/* compiler[152]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "libsysfile.h"

s32 sceIoRead(s32 fd, void *data, u32 size);
s32 sceIoWrite(s32 fd, const void *data, u32 size);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceKernelCreateVpl(const char *name, s32 partition, s32 attr, u32 size, void *option);
s32 sceKernelDeleteVpl(s32 uid);
s32 sceKernelTryAllocateVpl(s32 uid, u32 size, void **data);
s32 sceKernelFreeVpl(s32 uid, void *data);

#if FW_VERSION < 201
s32 sysFileCheckVersion(s32 version) {
    if (version != 0x101) {
        return -1;
    }
    return 0;
}

SysFile *sysFileNew(s32 inMemory, s32 maxEntries) {
    SysFile *f;
    u32 total;
    u32 entriesSize;
    u32 indexSize;
    u32 keysSize;

    if (inMemory != 0) {
        total = 0x14;           /* up to dataTable */
    } else {
        total = sizeof(SysFile);
        entriesSize = maxEntries * sizeof(SysFileEntry);
        indexSize = maxEntries * sizeof(SysFileIndex);
        keysSize = maxEntries * SYSFILE_KEY_SIZE;
        total += entriesSize + indexSize + keysSize;
    }
#if FW_VERSION >= 150
    f = g_sysFileMalloc(total);
#else
    f = sysFileMalloc(total);
#endif
    if (f != NULL) {
        sysFileMemset(f, 0, total);
        if (inMemory != 0) {
            f->flags |= SYSFILE_IN_MEMORY;
        } else {
            SysFile *file = f;
            u32 i;

            f->header = &f->ownHeader;
            file->maxEntries = maxEntries;
            file->entries = (SysFileEntry *) (f + 1);
            f->index = (SysFileIndex *) ((u32) file->entries + entriesSize);
            for (i = 0; i < (u32) maxEntries; i++) {
                f->index[i].keyOffset = 0xFFFF;
            }
            file->keys = (char *) f->index + indexSize;
        }
    }
    return f;
}

/* connect the entries of a file with their index entries and keys */
void sysFileLinkEntries(SysFile *f) {
    u32 i;

    for (i = 0; i < f->header->count; i++) {
        SysFileIndex *index = f->index + i;

        if (!(f->flags & SYSFILE_IN_MEMORY)) {
            SysFile *file = f;
            SysFileEntry *entry = file->entries + i;

            entry->key = file->keys + i * SYSFILE_KEY_SIZE;
            entry->index = index;
        }
    }
}

/* move the keys of a key table to slots of SYSFILE_KEY_SIZE bytes */
void sysFileSpreadKeys(char *keys, SysFileIndex *index, s32 count) {
    s32 i;

    for (i = count - 1; i > 0; i--) {
        s32 offset = index[i].keyOffset;

        sysFileStrcpy(keys + i * SYSFILE_KEY_SIZE, keys + offset);
    }
}

s32 sceSystemFileLoadIndex(s32 fd, SysFile **out) {
    SysFile *f = NULL;
    u32 size;
    s32 err = 0;
    SysFileHeader header;
    u8 pad[4];

    if (out == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    *out = NULL;
    size = sizeof(header);
    if ((u32) sceIoRead(fd, &header, size) < size) {
        err = SYSFILE_ERROR_IO;
        goto fail;
    }
    if (sysFileMemcmp(header.magic, sysFileMagic, 4) != 0) {
        err = SYSFILE_ERROR_BAD_MAGIC;
        goto fail;
    }
    if ((size &= 3) != 0) {
        size = 4 - size;
        if ((u32) sceIoRead(fd, pad, size) < size) {
            err = SYSFILE_ERROR_IO;
            goto fail;
        }
    }
    if (sysFileCheckVersion(header.version) != 0) {
        err = SYSFILE_ERROR_BAD_VERSION;
        goto fail;
    }
    f = sysFileNew(0, header.count);
    if (f == NULL) {
        return SYSFILE_ERROR_NO_MEMORY;
    }
    if (f->header->dataTable < f->header->keyTable) {
        goto fail;
    }
    sysFileMemcpy(f->header, &header, sizeof(header));
    f->numEntries = f->header->count;
    f->numIndex = f->numEntries;
    f->numKeys = f->numEntries;
    size = f->header->count * sizeof(SysFileIndex);
    if ((u32) sceIoRead(fd, f->index, size) < size) {
        err = SYSFILE_ERROR_IO;
        goto fail;
    }
    size = f->header->dataTable - f->header->keyTable;
    if ((u32) sceIoRead(fd, f->keys, size) < size) {
        err = SYSFILE_ERROR_IO;
        goto fail;
    }
    sysFileSpreadKeys(f->keys, f->index, f->header->count);
    sysFileLinkEntries(f);
    f->fd = fd;
    f->flags |= SYSFILE_FROM_FD;
    f->flags |= SYSFILE_SORTED;
    *out = f;
    return 0;

fail:
    sceSystemFileFree(f);
    return err;
}

s32 sceSystemFileGetValue(SysFile *f, void *handle, void *out) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        SysFile *mem = file;
        SysFileIndex *index = handle;
        u8 *value = mem->dataTable + index->dataOffset;

        sysFileMemcpy(out, value, index->size);
    } else {
        SysFile *open = file;
        SysFileEntry *entry = handle;

        if (entry->index == NULL) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        if (entry->value != NULL) {
            sysFileMemcpy(out, entry->value, entry->index->size);
        } else if (open->fd >= 0) {
            if (sceIoLseek(open->fd, open->header->dataTable + entry->index->dataOffset, 0) == -1) {
                return SYSFILE_ERROR_IO;
            }
            if ((u32) sceIoRead(open->fd, out, entry->index->size) < entry->index->size) {
                return SYSFILE_ERROR_IO;
            }
        } else {
            return SYSFILE_ERROR_INVALID_ARG;
        }
    }
    return 0;
}

/* write a value to its place in the open file */
s32 sysFileWriteValue(SysFile *f, void *handle, void *value, u32 size) {
    SysFile *file = f;
    SysFileEntry *entry = handle;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (!(file->flags & SYSFILE_FROM_FD)) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (entry->index->maxSize < size) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->fd < 0) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (sceIoLseek(file->fd, file->header->dataTable + entry->index->dataOffset, 0) == -1) {
        return SYSFILE_ERROR_IO;
    }
    if ((u32) sceIoWrite(file->fd, value, size) < size) {
        return SYSFILE_ERROR_IO;
    }
    entry->index->size = size;
    entry->flags |= SYSFILE_ENTRY_DIRTY;
    return 0;
}

/* write the sizes of the changed values to the index in the open file */
s32 sysFileWriteIndex(SysFile *f) {
    u32 i;
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_CHANGED) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (!(file->flags & SYSFILE_FROM_FD)) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    for (i = 0; i < file->header->count; i++) {
        SysFileEntry *entry = file->entries + i;

        if (entry->flags % 2) {
            if (sceIoLseek(file->fd, i * sizeof(SysFileIndex) + sizeof(SysFileHeader) + 4, 0) == -1) {
                return SYSFILE_ERROR_IO;
            }
            if ((u32) sceIoWrite(file->fd, &entry->index->size, sizeof(u32)) < sizeof(u32)) {
                return SYSFILE_ERROR_IO;
            }
            entry->flags ^= SYSFILE_ENTRY_DIRTY;
        }
    }
    return 0;
}

s32 sceSystemFileLoadAll(void *buf, SysFile **out) {
    SysFile *f = NULL;
    u32 indexStart;
    u32 indexSize;
    u32 keyTable;
    s32 err;

    if (out == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    *out = NULL;
    f = sysFileNew(1, 0);
    if (f == NULL) {
        return SYSFILE_ERROR_NO_MEMORY;
    }
    f->flags |= SYSFILE_SORTED;
    f->header = buf;
    if (sysFileMemcmp(f->header->magic, sysFileMagic, 4) != 0) {
        err = SYSFILE_ERROR_BAD_MAGIC;
        goto fail;
    }
    if (sysFileCheckVersion(f->header->version) != 0) {
        err = SYSFILE_ERROR_BAD_VERSION;
        goto fail;
    }
    if (f->header->dataTable < f->header->keyTable) {
        goto fail;
    }
    indexStart = (u32) ((SysFileHeader *) buf + 1);
    indexSize = f->header->count * sizeof(SysFileIndex);
    keyTable = indexSize;
    keyTable += indexStart;
    f->keyTable = (const char *) keyTable;
    f->dataTable = (u8 *) f->header + f->header->dataTable;
    f->index = (SysFileIndex *) indexStart;
    sysFileLinkEntries(f);
    *out = f;
    return 0;

fail:
    sceSystemFileFree(f);
    return err;
}

/* change a value in memory */
s32 sysFileSetValue(SysFile *f, void *handle, const void *value, u32 size) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_FROM_FD) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        SysFile *mem = file;
        SysFileIndex *index = handle;
        u8 *dst;

        if (index->maxSize < size) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        dst = mem->dataTable + index->dataOffset;
        sysFileMemcpy(dst, value, size);
        index->size = size;
    } else {
        SysFileEntry *entry = handle;

        if (entry->index->maxSize < size) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        sysFileMemcpy(entry->value, value, size);
        entry->index->size = size;
        entry->flags |= SYSFILE_ENTRY_DIRTY;
    }
    return 0;
}

s32 sceSystemFileFree(SysFile *f) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (!(file->flags & SYSFILE_IN_MEMORY)) {
        SysFile *open = f;
        u32 i;

        for (i = 0; i < open->maxEntries; i++) {
            sysFileRemoveEntry(open, open->entries + i);
        }
    }
#if FW_VERSION >= 150
    g_sysFileFree(file);
#else
    sysFileMfree(file);
#endif
    return 0;
}

s32 sceSystemFileInitFormatW(SysFile **out) {
    SysFile *f = NULL;

    if (out == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    f = sysFileNew(0, 0x200);
    if (f == NULL) {
        return SYSFILE_ERROR_NO_MEMORY;
    }
    f->fd = -1;
    f->flags |= SYSFILE_CHANGED;
    sysFileSetFormatW(f, NULL, 1, 1);
    *out = f;
    return 0;
}

/* give every key and value its place in the written file */
void sysFileLayout(SysFile *f, u32 *keySize) {
    u32 i;
    u32 dataOffset = 0;
    u32 keyOffset = 0;

    sysFileSortEntries(f);
    for (i = 0; i < f->header->count; i++) {
        SysFileEntry *entry = f->entries + i;

        entry->index->keyOffset = keyOffset;
        entry->index->dataOffset = dataOffset;
        entry->index->maxSize = (entry->index->maxSize + 3) / 4 * 4;
        dataOffset += entry->index->maxSize;
        if (i + 1 < f->header->count) {
            dataOffset = (dataOffset + ((f->entries + i + 1)->index->type & 0xFF) - 1)
                / ((f->entries + i + 1)->index->type & 0xFF)
                * ((f->entries + i + 1)->index->type & 0xFF);
        } else {
            dataOffset = (dataOffset + 3) / 4 * 4;
        }
        keyOffset += sysFileStrlen(entry->key) + 1;
    }
    *keySize = keyOffset;
}

s32 sysFileFdWrite(void *ctx, void *data, u32 size) {
    return sceIoWrite(*(u16 *) ctx, data, size);
}

s32 sysFileMemWrite(void *ctx, void *data, u32 size) {
    SysFileMemBuf *buf = ctx;
    u32 n;

    if (buf->left == 0) {
        return -1;
    }
    if (buf->left < size) {
        n = buf->left;
    } else {
        n = size;
    }
    sysFileMemcpy(buf->base + buf->pos, data, n);
    buf->left -= n;
    buf->pos += n;
    return n;
}

s32 sysFileWriteZeros(SysFileWriter *w, s32 total, void *buf, s32 bufSize) {
    s32 n;

    if (total <= 0) {
        return 0;
    }
    sysFileMemset(buf, 0, bufSize);
    n = total / bufSize;
    while (n-- != 0) {
        if (w->write(w->ctx, buf, bufSize) < bufSize) {
            return SYSFILE_ERROR_IO;
        }
    }
    n = total % bufSize;
    if (n != 0) {
        if (w->write(w->ctx, buf, n) < n) {
            return SYSFILE_ERROR_IO;
        }
    }
    return 0;
}

s32 sysFileSave(SysFileWriter *w, SysFile *f) {
    SysFile *file = f;
    s32 headerSize = sizeof(SysFileHeader);
    u32 keySize;
    u32 i;
    u32 pos;
    u8 zeros[0x20];

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    sysFileLayout(file, &keySize);
    sysFileMemset(zeros, 0, sizeof(zeros));
    file->header->keyTable = (file->header->count * 4 + (headerSize + 3) / 4) * 4;
    file->header->dataTable = file->header->keyTable + (keySize + 3) / 4 * 4;
    if (w->write(w->ctx, file->header, headerSize) < headerSize) {
        return SYSFILE_ERROR_IO;
    }
    if (sysFileWriteZeros(w, (headerSize + 3) / 4 * 4 - headerSize, zeros, sizeof(zeros)) < 0) {
        return SYSFILE_ERROR_IO;
    }
    for (i = 0; i < file->header->count; i++) {
        SysFileEntry *entry = file->entries + i;

        if (w->write(w->ctx, entry->index, sizeof(SysFileIndex)) < sizeof(SysFileIndex)) {
            return SYSFILE_ERROR_IO;
        }
    }
    for (i = 0; i < file->header->count; i++) {
        SysFileEntry *entry = file->entries + i;
        u32 size = sysFileStrlen(entry->key) + 1;

        if (w->write(w->ctx, entry->key, size) < size) {
            return SYSFILE_ERROR_IO;
        }
    }
    if (sysFileWriteZeros(w, (keySize + 3) / 4 * 4 - keySize, zeros, sizeof(zeros)) < 0) {
        return SYSFILE_ERROR_IO;
    }
    pos = 0;
    for (i = 0; i < file->header->count; i++) {
        SysFileEntry *entry = file->entries + i;
        u32 size;

        if (pos < entry->index->dataOffset) {
            if (sysFileWriteZeros(w, entry->index->dataOffset - pos, zeros, sizeof(zeros)) < 0) {
                return SYSFILE_ERROR_IO;
            }
            pos = entry->index->dataOffset;
        }
        size = entry->index->size;
        if (entry->value != NULL) {
            if (w->write(w->ctx, entry->value, size) < size) {
                return SYSFILE_ERROR_IO;
            }
        } else {
            size = 0;
        }
        pos += size;
    }
    if (file->header->count != 0) {
        SysFileEntry *last = file->entries + file->header->count - 1;
        u32 end;

        end = last->index->dataOffset + last->index->maxSize;
        end = (end + 3) / 4 * 4;
        if (pos < end) {
            if (sysFileWriteZeros(w, end - pos, zeros, sizeof(zeros)) < 0) {
                return SYSFILE_ERROR_IO;
            }
        }
    }
    return 0;
}

s32 sceSystemFileSaveToMemW(void *buf, u32 size, SysFile *f) {
    SysFileWriter w;
    SysFileMemBuf mem;

    mem.base = buf;
    mem.left = size;
    mem.pos = 0;
    w.write = sysFileMemWrite;
    w.ctx = &mem;
    return sysFileSave(&w, f);
}

s32 sysFileSaveToFileW(s32 fd, SysFile *f) {
    SysFileWriter w;
    u16 ctx = fd;

    w.write = sysFileFdWrite;
    w.ctx = &ctx;
    return sysFileSave(&w, f);
}

s32 sceSystemFileCalcSizeW(SysFile *f, u32 *size) {
    SysFile *file = f;
    u32 total;
    u32 keySize;
    u32 dataSize;
    SysFileEntry *last;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    sysFileLayout(file, &keySize);
    total = sizeof(SysFileHeader);
    total += file->header->count * sizeof(SysFileIndex);
    total += (keySize + 3) / 4 * 4;
    last = file->entries + file->header->count - 1;
    dataSize = last->index->dataOffset + last->index->maxSize;
    total += (dataSize + 3) / 4 * 4;
    *size = total;
    return 0;
}

/* order of the entries: by key, unused ones at the end */
s32 sysFileCompareEntries(const void *a, const void *b) {
    const char *keyA = ((const SysFileEntry *) a)->key;
    const char *keyB = ((const SysFileEntry *) b)->key;

    if (keyA == NULL) {
        return 1;
    }
    if (keyB == NULL) {
        return -1;
    }
    return sysFileStrcmp(keyA, keyB);
}

void sysFileSortEntries(SysFile *f) {
    if (f->flags & SYSFILE_SORTED) {
        return;
    }
    if (f->flags & SYSFILE_IN_MEMORY) {
        return;
    }
    sysFileShellSort(f->entries, f->numEntries, sizeof(SysFileEntry), sysFileCompareEntries);
    f->flags |= SYSFILE_SORTED;
    f->numEntries = f->header->count;
}

s32 sysFileCompareEntryKey(const void *key, const void *elem) {
    const char *name = key;
    const SysFileEntry *entry = elem;

    return sysFileStrcmp(name, entry->key);
}

SysFileEntry *sysFileFindEntry(SysFile *f, const char *key) {
    sysFileSortEntries(f);
    return sysFileBsearch(key, f->entries, f->header->count, sizeof(SysFileEntry), sysFileCompareEntryKey);
}

s32 sysFileCompareIndexKey(const void *key, const void *elem) {
    const SysFileKeyContext *ctx = key;
    const SysFileIndex *index = elem;

    return sysFileStrcmp(ctx->key, ctx->keyTable + index->keyOffset);
}

SysFileIndex *sysFileFindIndex(SysFile *f, const char *key) {
    SysFileKeyContext ctx;

    ctx.key = key;
    ctx.keyTable = f->keyTable;
    return sysFileBsearch(&ctx, f->index, f->header->count, sizeof(SysFileIndex), sysFileCompareIndexKey);
}

SysFileEntry *sysFileNewEntry(SysFile *f) {
    if (f->numEntries >= f->maxEntries) {
        u32 i;
        SysFileEntry *entry;

        for (entry = f->entries, i = 0; i < f->maxEntries; i++, entry++) {
            if (entry->index == NULL) {
                return entry;
            }
        }
        return NULL;
    }
    return f->entries + f->numEntries++;
}

SysFileIndex *sysFileNewIndex(SysFile *f) {
    if (f->numIndex >= f->maxEntries) {
        u32 i;
        SysFileIndex *index;

        for (index = f->index, i = 0; i < f->maxEntries; i++, index++) {
            if (index->keyOffset == 0xFFFF) {
                return index;
            }
        }
        return NULL;
    }
    return f->index + f->numIndex++;
}

char *sysFileNewKey(SysFile *f) {
    if (f->numKeys >= f->maxEntries) {
        u32 i;
        char *key;

        for (key = f->keys, i = 0; i < f->maxEntries; i++, key += SYSFILE_KEY_SIZE) {
            if (*key == '\0') {
                return key;
            }
        }
        return NULL;
    }
    return f->keys + f->numKeys++ * SYSFILE_KEY_SIZE;
}

s32 sysFileSetValueSize(SysFile *f, void *handle, u32 size) {
    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (f->flags & SYSFILE_IN_MEMORY) {
        SysFileIndex *index = handle;

        index->size = size;
    } else {
        SysFileEntry *entry = handle;

        if (entry->index == NULL) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        entry->index->size = size;
    }
    return 0;
}

s32 sceSystemFileGetValuePtr(SysFile *f, void *handle, void **out) {
    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    *out = NULL;
    if (f->flags & SYSFILE_IN_MEMORY) {
        *out = f->dataTable + ((SysFileIndex *) handle)->dataOffset;
    } else {
        SysFileEntry *entry = handle;

        if (entry->value == NULL) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        *out = entry->value;
    }
    return 0;
}

s32 sceSystemFileGetIndex(SysFile *f, const char *key, void **handle) {
    *handle = NULL;
    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (f->flags & SYSFILE_IN_MEMORY) {
        SysFile *mem = f;
        SysFileIndex *index = sysFileFindIndex(mem, key);

        if (index == NULL) {
            return SYSFILE_ERROR_NOT_FOUND;
        }
        *handle = index;
    } else {
        SysFile *file = f;
        SysFileEntry *entry = sysFileFindEntry(file, key);

        if (entry == NULL) {
            return SYSFILE_ERROR_NOT_FOUND;
        }
        *handle = entry;
    }
    return 0;
}

SysFileEntry *sysFileAddEntry(SysFile *f, const char *key, u32 flags, u32 count, s32 unused) {
    SysFileEntry *entry;
    SysFileIndex *index;
    char *name;

    if (f->header->count + count > f->maxEntries) {
        return NULL;
    }
    entry = sysFileNewEntry(f);
    name = sysFileNewKey(f);
    if (name == NULL) {
        return NULL;
    }
    index = sysFileNewIndex(f);
    if (index == NULL) {
        *name = '\0';
        return NULL;
    }
    sysFileMemcpy(name, key, sysFileStrlen(key));
    sysFileMemset(index, 0, sizeof(*index));
    entry->index = index;
    entry->key = name;
    entry->flags = SYSFILE_ENTRY_OWNED;
    entry->flags |= flags;
    if (f->flags & SYSFILE_SORTED) {
        f->flags ^= SYSFILE_SORTED;
    }
    f->header->count++;
    f->flags |= SYSFILE_CHANGED;
    return entry;
}

s32 sceSystemFileAddIndexW(SysFile *f, const char *key, void *value, u16 type, u32 size, u32 maxSize) {
    SysFile *file = f;
    SysFileEntry *entry;
    u32 len;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    len = sysFileStrlen(key);
    if (len >= SYSFILE_KEY_SIZE || len == 0) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    entry = sysFileFindEntry(file, key);
    if (entry != NULL) {
        return SYSFILE_ERROR_EXISTS;
    }
    entry = sysFileAddEntry(file, key, SYSFILE_ENTRY_DIRTY, 1, 0x100);
    if (entry == NULL) {
        return SYSFILE_ERROR_NO_MEMORY;
    }
    entry->index->keyOffset = 0;
    entry->index->type = type;
    entry->index->size = size;
    entry->index->maxSize = (maxSize + 3) / 4 * 4;
    entry->index->dataOffset = 0;
    entry->value = value;
    return 0;
}

s32 sysFileRemoveIndexW(SysFile *f, const char *key) {
    SysFile *file = f;
    SysFileEntry *entry;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    entry = sysFileFindEntry(file, key);
    if (entry == NULL) {
        return SYSFILE_ERROR_NOT_FOUND;
    }
    sysFileRemoveEntry(file, entry);
    return 0;
}

void sysFileRemoveEntry(SysFile *f, SysFileEntry *entry) {
    if (f == NULL || entry == NULL) {
        return;
    }
    if (f->flags & SYSFILE_IN_MEMORY) {
        return;
    }
    if (entry->index != NULL && (entry->flags & SYSFILE_ENTRY_OWNED)) {
        if (entry->key != NULL) {
            *entry->key = '\0';
            entry->key = NULL;
        }
        entry->index->keyOffset = 0xFFFF;
        entry->index = NULL;
    }
    entry->value = NULL;
    entry->flags = 0;
    f->header->count--;
    if (f->flags & SYSFILE_SORTED) {
        f->flags ^= SYSFILE_SORTED;
    }
    f->flags |= SYSFILE_CHANGED;
}

s32 sysFileGetFd(SysFile *f) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->fd < 0) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    return file->fd;
}

s32 sceSystemFileGetIndexInfo(SysFile *f, void *handle, const char **key, u32 *size, u32 *maxSize) {
    SysFile *file = f;
    SysFileIndex *index;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (handle == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        index = (SysFileIndex *) handle;
        *key = file->keyTable + index->keyOffset;
    } else {
        if ((index = ((SysFileEntry *) handle)->index) == NULL) {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        *key = ((SysFileEntry *) handle)->key;
    }
    *size = index->size;
    *maxSize = index->maxSize;
    return 0;
}

s32 sysFileGetFormat(SysFile *f, SysFileHeader **header, s32 *major, s32 *minor) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->header == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    *header = file->header;
    *major = (file->header->version >> 8) & 0xFFFFFF;
    *minor = file->header->version & 0xFF;
    return 0;
}

s32 sysFileSetFormatW(SysFile *f, const void *magic, s32 major, s32 minor) {
    SysFile *file = f;

    if (f == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->header == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (file->flags & SYSFILE_IN_MEMORY) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (magic == NULL) {
        sysFileMemcpy(file->header, sysFileDefaultMagic, 4);
    } else {
        sysFileMemcpy(file->header, magic, 4);
    }
    file->header->version = ((major & 0xFFFFFF) << 8) | (minor & 0xFF);
    return 0;
}

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA3C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA40);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA54);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA60);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA70);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA7C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA90);
#endif

INCLUDE_RODATA("nonmatchings/common_util_o0", sysFileMagic);

INCLUDE_RODATA("nonmatchings/common_util_o0", sysFileDefaultMagic);

/* "Vs", "Vi", "Vf", or 'F'/'R' and the number of bits */
char *sysFileTypeToString(char *buf, s32 type) {
    switch (type) {
    case 0x204:
    case 0x304:
    case 0x404:
    case 0x504:
        buf[0] = 'V';
        buf[2] = '\0';
        switch (type) {
        case 0x204:
        case 0x304:
            buf[1] = 's';
            return buf;
        case 0x404:
            buf[1] = 'i';
            return buf;
        case 0x504:
            buf[1] = 'f';
            return buf;
        }
        break;
    }
    if ((type & 0xFF00) == 0x100) {
        buf[0] = 'F';
    } else if ((type & 0xFF00) == 0) {
        buf[0] = 'R';
    } else {
        return NULL;
    }
    switch (type & 0xFF) {
    case 4:
        sysFileStrcpy(buf + 1, "4");
        return buf;
    case 8:
        sysFileStrcpy(buf + 1, "8");
        return buf;
    case 0x10:
        sysFileStrcpy(buf + 1, "16");
        return buf;
    case 0x20:
        sysFileStrcpy(buf + 1, "32");
        return buf;
    default:
        return NULL;
    }
}

const char *sysFileParseNumber(const char *str, s32 *out) {
    const char *p = str;
    s32 value = 0;

    while (*p >= '0' && *p <= '9') {
        value *= 10;
        value = *p + value - '0';
        p++;
    }
    if (str == p) {
        return NULL;
    }
    *out = value;
    return p;
}

const char *sysFileParseBits(const char *str, s32 *out) {
    const char *end;
    s32 bits;

    end = sysFileParseNumber(str, &bits);
    if (end == NULL) {
        *out = 0;
    } else {
        switch (bits) {
        case 4:
        case 8:
        case 0x10:
        case 0x20:
            *out = bits;
            break;
        default:
            *out = 0;
            break;
        }
    }
    return end;
}

s32 sysFileStringToType(const char *str) {
    char c;
    s32 bits;

    if (str == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (str[0] == '\0') {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    c = str[0];
    if (c == 'V') {
        if (str[2] != '\0') {
            return SYSFILE_ERROR_INVALID_ARG;
        }
        switch (str[1]) {
        case 's':
            return 0x204;
        case 'i':
            return 0x404;
        case 'f':
            return 0x504;
        default:
            return SYSFILE_ERROR_INVALID_ARG;
        }
    }
    if (sysFileParseBits(str + 1, &bits) == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (bits == 0) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    if (c == 'F') {
        return bits | 0x100;
    }
    if (c == 'R') {
        return bits;
    }
    return SYSFILE_ERROR_INVALID_ARG;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sysFileSetAllocator(void *(*allocate)(s32 size), void (*release)(void *p)) {
    if (allocate == NULL || release == NULL) {
        return SYSFILE_ERROR_INVALID_ARG;
    }
    g_sysFileMalloc = allocate;
    g_sysFileFree = release;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sysFileCreateVpl(s32 size) {
    s32 uid = sceKernelCreateVpl("sceLibSysfile", 2, 0, size + 0x100, 0);

    return uid;
}

void sysFileDeleteVpl(s32 vpl) {
    if (vpl > 0) {
        sceKernelDeleteVpl(vpl);
    }
}

/* a block in a pool of its own */
void *sysFileMalloc(s32 size) {
    s32 vpl;
    s32 ret;
    s32 total = size + sizeof(SysFileBlock);
    void *p;

    vpl = sysFileCreateVpl(total);
    if (vpl < 0) {
        return NULL;
    }
    ret = sceKernelTryAllocateVpl(vpl, total, &p);
    if (ret < 0) {
        p = NULL;
    } else {
        SysFileBlock *block = p;

        sysFileStrcpy(block->magic, sysFileBlockMagic);
        block->vpl = vpl;
        p = (char *) p + sizeof(SysFileBlock);
    }
    return p;
}

s32 sysFileMfree(void *p) {
    s32 vpl;
    s32 ret;
    SysFileBlock *block = (SysFileBlock *) ((char *) p - sizeof(SysFileBlock));

    if (sysFileStrcmp(block->magic, sysFileBlockMagic) != 0) {
        return -1;
    }
    vpl = block->vpl;
    p = (char *) p - sizeof(SysFileBlock);
    ret = sceKernelFreeVpl(vpl, p);
    sysFileDeleteVpl(vpl);
    return ret;
}

void *sysFileMemcpy(void *dst, const void *src, u32 size) {
    u8 *d = dst;
    const u8 *s = src;

    while (size-- != 0) {
        *d++ = *s++;
    }
    return dst;
}

void *sysFileMemset(void *dst, s32 c, u32 size) {
    u8 *d = dst;

    while (size-- != 0) {
        *d++ = c;
    }
    return dst;
}

s32 sysFileMemcmp(const char *a, const char *b, u32 size) {
    const char *p = a;
    const char *q = b;

    while (size-- != 0) {
        if (*p > *q) {
            return 1;
        }
        if (*p < *q) {
            return -1;
        }
        p++;
        q++;
    }
    return 0;
}

char *sysFileStrcpy(char *dst, const char *src) {
    char *d = dst;

    while ((*d++ = *src++) != '\0') {
    }
    return dst;
}

s32 sysFileStrlen(const char *str) {
    s32 len = 0;

    while (*str++ != '\0') {
        len++;
    }
    return len;
}

s32 sysFileStrcmp(const char *a, const char *b) {
    const u8 *p = a;
    const u8 *q = b;

    for (;;) {
        s32 diff = *p - *q;

        if (diff != 0) {
            return diff;
        }
        if (*p == 0) {
            return 0;
        }
        p++;
        q++;
    }
}

void *sysFileBsearch(const void *key, const void *base, s32 count, s32 size, SysFileCompare compare) {
    const char *first;
    {
        const void *start = base;
        first = start;
    }
    s32 left;
    s32 cmp;
    const char *middle;

    for (left = count; left != 0; left >>= 1) {
        middle = first + (left >> 1) * size;
        cmp = compare(key, middle);
        if (cmp == 0) {
            return (void *) middle;
        }
        if (cmp > 0) {
            first = middle + size;
            left--;
        }
    }
    return NULL;
}

void sysFileSwap(void *a, void *b, u32 size) {
    u8 *p = a;
    u8 *q = b;
    u32 i;

    for (i = 0; i < size; i++) {
        p[i] = p[i] ^ q[i];
        q[i] = q[i] ^ p[i];
        p[i] = p[i] ^ q[i];
    }
}

void sysFileShellSort(void *base, u32 count, s32 size, SysFileCompare compare) {
    u32 i;
    s32 j;
    s32 k;
    u32 gap;
    char *array = base;

    for (gap = count >> 1; gap != 0; gap >>= 1) {
        for (i = gap; i < count; i++) {
            for (j = i - gap; j >= 0; j -= gap) {
                k = j + gap;
                if (compare(array + j * size, array + k * size) <= 0) {
                    break;
                }
                sysFileSwap(array + j * size, array + k * size, size);
            }
        }
    }
}

void sysFileQuickSort(void *base, u32 count, s32 size, SysFileCompare compare) {
    char *pivot = base;
    char *last;
    char *elem = pivot + size;
    u32 i;
    u32 smaller = 0;

    if (count < 2) {
        return;
    }
    if (count == 2) {
        if (compare(pivot, elem) > 0) {
            sysFileSwap(pivot, elem, size);
        }
        return;
    }
    sysFileSwap(pivot, pivot + (count >> 1) * size, size);
    last = pivot;
    for (i = 1; i < count; i++) {
        if (compare(elem, pivot) < 0) {
            smaller++;
            last += size;
            if (elem != last) {
                sysFileSwap(elem, last, size);
            }
        }
        elem += size;
    }
    if (last != pivot) {
        sysFileSwap(pivot, last, size);
    }
    sysFileQuickSort(pivot, smaller, size, compare);
    sysFileQuickSort(last + size, count - smaller - 1, size, compare);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA3C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA40);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA54);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA60);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA70);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA7C);

INCLUDE_RODATA("nonmatchings/common_util_o0", D_0000BA90);

INCLUDE_RODATA("nonmatchings/common_util_o0", sysFileMagic);

INCLUDE_RODATA("nonmatchings/common_util_o0", sysFileDefaultMagic);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sysFileCheckVersion);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileNew);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileLinkEntries);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSpreadKeys);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001848);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_00001A00);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001B88);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001CF8);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00001F74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadIndex);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetValue);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", func_000030C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_util_o0", sysFileWriteValue);

INCLUDE_ASM("nonmatchings/common_util_o0", func_000026A0);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadAll);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileLoadAll2);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSetValue);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileFree);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileInitFormatW);

INCLUDE_ASM("nonmatchings/common_util_o0", func_000038BC);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileFdWrite);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMemWrite);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileWriteZeros);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSave);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileSaveToMemW);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSaveToFileW);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileCalcSizeW);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileCompareEntries);

INCLUDE_ASM("nonmatchings/common_util_o0", func_0000493C);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileCompareEntryKey);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00004B5C);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileCompareIndexKey);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00004C44);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00004CD0);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileNewIndex);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00004FEC);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSetValueSize);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetValuePtr);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetIndex);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileAddEntry);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileAddIndexW);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileRemoveIndexW);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileRemoveEntry);

INCLUDE_ASM("nonmatchings/common_util_o0", func_00006290);

INCLUDE_ASM("nonmatchings/common_util_o0", sceSystemFileGetIndexInfo);

INCLUDE_ASM("nonmatchings/common_util_o0", func_000064B0);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSetFormatW);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileTypeToString);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileParseNumber);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileParseBits);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileStringToType);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSetAllocator);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileCreateVpl);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileDeleteVpl);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMalloc);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMfree);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMemcpy);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMemset);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileMemcmp);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileStrcpy);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileStrlen);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileStrcmp);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileBsearch);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileSwap);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileShellSort);

INCLUDE_ASM("nonmatchings/common_util_o0", sysFileQuickSort);
#endif
