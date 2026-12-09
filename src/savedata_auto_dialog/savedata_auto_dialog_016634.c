/* cflags: -O0 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 201
s32 func_00016634(s32 x) {
    s32 ret;

    if (x != 0x101) {
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 150
SfFile *func_00016678(s32 a, s32 size) {
    SfFile *f;
    u32 total;
    u32 entSize;
    u32 idxSize;
    u32 nameSize;
    SfFile *g;
    u32 i;

    if (a != 0) {
        total = 0x14;
    } else {
        total = 0x3C;
        entSize = size << 4;
        idxSize = size << 4;
        nameSize = size << 5;
        total = total + (entSize + idxSize + nameSize);
    }
    f = (SfFile *) func_00013748(total);
    if (f != 0) {
        func_0001392C(f, 0, total);
        if (a != 0) {
            f->flags |= 2;
        } else {
            g = f;
            f->table = (u32) f + 0x20;
            g->count = size;
            g->entries = (u32) f + 0x3C;
            f->index = g->entries + entSize;
            for (i = 0; i < (u32) size; i++) {
                ((SfIndexEntry *) f->index)[i].keyOffset = 0xFFFF;
            }
            g->names = f->index + idxSize;
        }
    }
    return f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016678);
#endif

#if FW_VERSION < 152
void func_00016B74(SfFile *f) {
    u32 i;
    SfIndexEntry *ix;

    for (i = 0; i < ((SfTable *) f->table)->count; i++) {
        ix = (SfIndexEntry *) f->index + i;
        if (!(f->flags & 2)) {
            SfFile *h = f;
            SfEntry *e = (SfEntry *) h->entries + i;
            e->name = h->names + i * 0x20;
            e->unk0 = (u32) ix;
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016B74);
#endif

#if FW_VERSION < 201
void func_00016E0C(char *buf, SfIndexEntry *idx, s32 n) {
    s32 i;
    s32 off;

    for (i = n - 1; i > 0; i--) {
        off = idx[i].keyOffset;
        func_00013A74(buf + i * 32, buf + off);
    }
}

#if FW_VERSION < 152
s32 func_00016EB8(s32 fd, SfFile **out) {
    SfFile *f;
    u32 n;
    s32 err;
    u32 hdr[5];
    u8 pad[4];
    s32 ret;

    f = NULL;
    err = 0;
    if (out == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        *out = 0;
        n = 0x14;
        if ((u32) sceIoRead(fd, hdr, n) < n) {
            err = 0x80120002;
            goto fail;
        }
        if (func_000139A4((const char *) hdr, D_0001B0E4, 4) != 0) {
            err = 0x80120004;
            goto fail;
        }
        if ((n &= 3) != 0) {
            n = 4 - n;
            if ((u32) sceIoRead(fd, pad, n) < n) {
                err = 0x80120002;
                goto fail;
            }
        }
        if (func_00016634(hdr[1]) != 0) {
            err = 0x80120007;
            goto fail;
        }
        f = func_00016678(0, hdr[4]);
        if (f == NULL) {
            ret = 0x80120000;
            ret |= 0x1;
        } else {
            if (((SfTable *) f->table)->dataTable < ((SfTable *) f->table)->keyTable) {
                goto fail;
            }
            func_00013898((void *) f->table, hdr, 0x14);
            f->numEntries = ((SfTable *) f->table)->count;
            f->usedIndex = f->numEntries;
            f->usedNames = f->numEntries;
            n = ((SfTable *) f->table)->count * 0x10;
            if ((u32) sceIoRead(fd, (void *) f->index, n) < n) {
                err = 0x80120002;
                goto fail;
            }
            n = ((SfTable *) f->table)->dataTable - ((SfTable *) f->table)->keyTable;
            if ((u32) sceIoRead(fd, (void *) f->names, n) < n) {
                err = 0x80120002;
                goto fail;
            }
            func_00016E0C((char *) f->names, (SfIndexEntry *) f->index, ((SfTable *) f->table)->count);
            func_00016B74(f);
            f->unkC = fd;
            f->flags |= 1;
            f->flags |= 4;
            *out = f;
            ret = 0;
            goto end;
fail:
            func_00019028(f);
            ret = err;
        }
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016EB8);
#endif

#if FW_VERSION == 100
s32 func_000177EC(SfFile *f, SfEntryRef *e, void *out) {
    SfFile *sf;
    SfFile *mem;
    SfEntryRef *key;
    SfFile *p;
    register u32 ret;
    register s64 pos;

    sf = f;
    if (f == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (e == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        if ((sf->flags & 2) != 0) {
            mem = sf;
            key = e;
            p = (SfFile *) (mem->count + key->unkC);
            func_00013898(out, p, (u32) key->name);
            goto ok;
        }
        p = sf;
        key = e;
        if (key->idx == NULL) {
            ret = 0x80120000;
            ret |= 3;
        } else {
            if (key->data != NULL) {
                func_00013898(out, (void *) key->data, key->idx->size);
                goto ok;
            }
            if (p->unkC >= 0) {
                pos = sceIoLseek(p->unkC, ((SfTable *) p->table)->dataTable + key->idx->dataOffset, 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                } else if ((u32) sceIoRead(p->unkC, out, key->idx->size) < key->idx->size) {
                    ret = 0x80120000;
                    ret |= 2;
                } else {
                    goto ok;
                }
            } else {
                ret = 0x80120000;
                ret |= 3;
            }
        }
    }
    goto end;
ok:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000177EC);
#endif

#if FW_VERSION < 152
s32 func_00017D10(SfFile *f, SfEntryRef *e, void *data, u32 size) {
    SfFile *sf;
    SfEntryRef *ent;
    register u32 ret;
    register s64 pos;

    sf = f;
    ent = e;
    if (f == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (e == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((sf->flags & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if (ent->idx->maxSize < size) {
        ret = 0x80120000;
        ret |= 3;
    } else if (sf->unkC < 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        pos = sceIoLseek(sf->unkC, ((SfTable *) sf->table)->dataTable + ent->idx->dataOffset, 0);
        if (pos == -1) {
            ret = 0x80120000;
            ret |= 2;
        } else if ((u32) sceIoWrite(sf->unkC, data, size) < size) {
            ret = 0x80120000;
            ret |= 2;
        } else {
            ent->idx->size = size;
            ent->unkC |= 1;
            ret = 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00017D10);
#endif

#if FW_VERSION < 152
s32 func_000181B8(SfFile *f) {
    u32 i;
    SfFile *sf;
    SfEntryRef *ent;
    register u32 ret;
    register s64 pos;

    sf = f;
    if (f == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (sf->flags & 0x40) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((sf->flags & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        for (i = 0; i < ((SfTable *) sf->table)->count; i += 1) {
            ent = (SfEntryRef *) (sf->entries + i * 0x10);
            if (ent->unkC % 2) {
                pos = sceIoLseek(sf->unkC, i * 0x10 + 0x18, 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                if ((u32) sceIoWrite(sf->unkC, (void *) ((u32) ent->idx + 4), 4) < 4U) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                ent->unkC ^= 1;
            }
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000181B8);
#endif
#endif

#if FW_VERSION < 152
s32 func_00018578(void *buf, SfFile **out) {
    SfFile *f;
    u32 idxStart;
    u32 idxSize;
    u32 keyTable;
    s32 err;
    s32 ret;

    f = 0;
    if (out == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    *out = 0;
    f = func_00016678(1, 0);
    if (f == 0) {
        ret = 0x80120000;
        ret |= 1;
        goto end;
    }
    f->flags |= 4;
    f->table = (u32) buf;
    if (func_000139A4((const char *) f->table, D_0001B0E4, 4) != 0) {
        err = 0x80120004;
        goto fail;
    }
    if (func_00016634(((SfTable *) f->table)->version) != 0) {
        err = 0x80120007;
        goto fail;
    }
    if (((SfTable *) f->table)->dataTable < ((SfTable *) f->table)->keyTable) {
        goto fail;
    }
    idxStart = (u32) buf + 0x14;
    idxSize = ((SfTable *) f->table)->count << 4;
    keyTable = idxSize;
    keyTable += idxStart;
    f->unkC = keyTable;
    f->count = f->table + ((SfTable *) f->table)->dataTable;
    f->index = idxStart;
    func_00016B74(f);
    *out = f;
    ret = 0;
    goto end;
fail:
    func_00019028(f);
    ret = err;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00018578);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 152
s32 func_00018B90(SfFile *f, SfEntryRef *e, const void *data, u32 size) {
    SfFile *sp10;
    SfFile *sp14;
    SfEntryRef *sp18;
    void *sp1C;
    s32 ret;

    sp10 = f;
    if (f == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (e == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (!((sp10->flags & 1) == 0)) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        if (sp10->flags & 2) {
            sp14 = sp10;
            sp18 = e;
            if ((u32) sp18->data < size) {
                ret = 0x80120000;
                ret |= 3;
                goto end;
            }
            sp1C = (void *) (sp14->count + sp18->unkC);
            func_00013898(sp1C, data, size);
            sp18->name = (const char *) size;
        } else {
            sp1C = e;
            if (((SfEntryRef *) sp1C)->idx->maxSize < size) {
                ret = 0x80120000;
                ret |= 3;
                goto end;
            }
            func_00013898(((SfEntryRef *) sp1C)->data, data, size);
            ((SfEntryRef *) sp1C)->idx->size = size;
            ((SfEntryRef *) sp1C)->unkC |= 1;
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00018B90);
#endif
#endif

#if FW_VERSION < 150
s32 func_00019028(SfFile *f) {
    SfFile *h;
    SfFile *g;
    u32 i;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        if (!(h->flags & 2)) {
            g = f;
            for (i = 0; i < g->count; i++) {
                func_0001C894(g, (char *) g->entries + i * 16);
            }
        }
        func_00013804(h);
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019028);
#endif

#if FW_VERSION < 152
s32 func_00019168(SfFile **out) {
    SfFile *f;
    s32 ret;

    f = 0;
    if (out == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    f = func_00016678(0, 0x200);
    if (f == 0) {
        ret = 0x80120000;
        ret |= 1;
        goto end;
    }
    f->unkC = -1;
    f->flags |= 0x40;
    func_0001D25C(f, 0, 1, 1);
    *out = f;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019168);
#endif

#if FW_VERSION < 152
void func_00019304(SfFile *f, u32 *keySize) {
    u32 i;
    u32 dataOff;
    u32 keyOff;
    SfEntry *e;

    dataOff = 0;
    keyOff = 0;
    func_0001AB9C(f);
    for (i = 0; i < ((SfTable *) f->table)->count; i++) {
        e = (SfEntry *) f->entries + i;
        ((SfIndexEntry *) e->unk0)->keyOffset = keyOff;
        ((SfIndexEntry *) e->unk0)->dataOffset = dataOff;
        ((SfIndexEntry *) e->unk0)->maxSize = (((SfIndexEntry *) e->unk0)->maxSize + 3) / 4 * 4;
        dataOff += ((SfIndexEntry *) e->unk0)->maxSize;
        if (i + 1 < ((SfTable *) f->table)->count) {
            dataOff = (dataOff + (((SfIndexEntry *) ((SfEntry *) f->entries + i + 1)->unk0)->fmt & 0xFF) - 1)
                / (((SfIndexEntry *) ((SfEntry *) f->entries + i + 1)->unk0)->fmt & 0xFF)
                * (((SfIndexEntry *) ((SfEntry *) f->entries + i + 1)->unk0)->fmt & 0xFF);
        } else {
            dataOff = (dataOff + 3) / 4 * 4;
        }
        keyOff += func_00013AE8((const char *) e->name) + 1;
    }
    *keySize = keyOff;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019304);
#endif

#if FW_VERSION < 201
s32 func_000198F4(void *fd, void *data, u32 size) {
    return sceIoWrite(*(u16 *) fd, data, size);
}

s32 func_0001993C(void *ctx, void *data, u32 size) {
    SfMemBuf *b;
    u32 n;

    b = (SfMemBuf *) ctx;
    if (b->left == 0) {
        return -1;
    }
    if (b->left < size) {
        n = b->left;
    } else {
        n = size;
    }
    func_00013898(b->base + b->pos, data, n);
    b->left = b->left - n;
    b->pos = b->pos + n;
    return n;
}

s32 func_00019A20(SfWriter *w, s32 total, void *buf, s32 chunk) {
    s32 n;
    s32 ret;

    if (total <= 0) {
        ret = 0;
        goto end;
    }
    func_0001392C(buf, 0, chunk);
    n = total / chunk;
    while (n-- != 0) {
        if (w->write(w->ctx, buf, chunk) < chunk) {
            ret = 0x80120000;
            ret |= 2;
            goto end;
        }
    }
    n = total % chunk;
    if (n != 0) {
        if (w->write(w->ctx, buf, n) < n) {
            ret = 0x80120000;
            ret |= 2;
            goto end;
        }
    }
    ret = 0;
end:
    return ret;
}

#if FW_VERSION < 152
s32 func_00019B78(SfWriter *w, s32 a) {
    SfFile *f;
    s32 pad;
    u32 keySize;
    u32 i;
    u32 pos;
    u8 zero[0x20];
    u32 s40;
    u32 s44;
    s32 ret;

    f = (SfFile *) a;
    pad = 0x14;
    if (a == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if (f->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        func_00019304(f, &keySize);
        func_0001392C(zero, 0, 0x20);
        ((SfTable *) f->table)->keyTable = (((SfTable *) f->table)->count * 4 + (pad + 3) / 4) * 4;
        ((SfTable *) f->table)->dataTable = ((SfTable *) f->table)->keyTable + ((keySize + 3) >> 2) * 4;
        if (w->write(w->ctx, (void *) f->table, pad) < pad) {
            ret = 0x80120000;
            ret |= 2;
            goto end;
        }
        if (func_00019A20(w, (pad + 3) / 4 * 4 - pad, zero, 0x20) < 0) {
            ret = 0x80120000;
            ret |= 2;
            goto end;
        }
        for (i = 0; i < ((SfTable *) f->table)->count; i += 1) {
            s40 = f->entries + i * 0x10;
            if (w->write(w->ctx, ((SfEntryRef *) s40)->idx, 0x10) < (u32) 0x10) {
                ret = 0x80120000;
                ret |= 2;
                goto end;
            }
        }
        for (i = 0; i < ((SfTable *) f->table)->count; i += 1) {
            s40 = f->entries + i * 0x10;
            s44 = func_00013AE8(((SfEntryRef *) s40)->name) + 1;
            if (w->write(w->ctx, (void *) ((SfEntryRef *) s40)->name, s44) < s44) {
                ret = 0x80120000;
                ret |= 2;
                goto end;
            }
        }
        if (func_00019A20(w, ((keySize + 3) >> 2) * 4 - keySize, zero, 0x20) < 0) {
            ret = 0x80120000;
            ret |= 2;
            goto end;
        }
        pos = 0;
        for (i = 0; i < ((SfTable *) f->table)->count; i += 1) {
            s44 = f->entries + i * 0x10;
            if (pos < ((SfEntryRef *) s44)->idx->dataOffset) {
                if (func_00019A20(w, ((SfEntryRef *) s44)->idx->dataOffset - pos, zero, 0x20) < 0) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                pos = ((SfEntryRef *) s44)->idx->dataOffset;
            }
            s40 = ((SfEntryRef *) s44)->idx->size;
            if (((SfEntryRef *) s44)->data != 0) {
                if (w->write(w->ctx, ((SfEntryRef *) s44)->data, s40) < s40) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
            } else {
                s40 = 0;
            }
            pos += s40;
        }
        if (((SfTable *) f->table)->count != 0) {
            s44 = f->entries + ((SfTable *) f->table)->count * 0x10 - 0x10;
            s40 = ((SfEntryRef *) s44)->idx->dataOffset + ((SfEntryRef *) s44)->idx->maxSize;
            s40 = ((s40 + 3) >> 2) * 4;
            if (pos < s40) {
                if (func_00019A20(w, s40 - pos, zero, 0x20) < 0) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
            }
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019B78);
#endif

s32 func_0001A75C(char *buf, u32 size, s32 a) {
    SfWriter w;
    SfMemBuf b;

    b.base = buf;
    b.left = size;
    b.pos = 0;
    w.write = func_0001993C;
    w.ctx = &b;
    return func_00019B78(&w, a);
}

s32 func_0001A7C4(s32 fd, s32 a) {
    SfWriter w;
    u16 f;

    f = fd;
    w.write = func_000198F4;
    w.ctx = &f;
    return func_00019B78(&w, a);
}
#endif

#if FW_VERSION < 152
s32 func_0001A81C(SfFile *f, u32 *out) {
    SfFile *h;
    u32 size;
    u32 keySize;
    u32 dataSize;
    SfEntry *last;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    func_00019304(h, &keySize);
    size = 0x14;
    size += ((SfTable *) h->table)->count * 16;
    size += (keySize + 3) / 4 * 4;
    last = (SfEntry *) h->entries + ((SfTable *) h->table)->count - 1;
    dataSize = ((SfIndexEntry *) last->unk0)->dataOffset + ((SfIndexEntry *) last->unk0)->maxSize;
    size += (dataSize + 3) / 4 * 4;
    *out = size;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001A81C);
#endif

#if FW_VERSION < 152
s32 func_0001AACC(const void *a, const void *b) {
    const char *na;
    const char *nb;

    na = (const char *) ((const SfNamedEntry *) a)->name;
    nb = (const char *) ((const SfNamedEntry *) b)->name;
    if (na == 0) {
        return 1;
    }
    if (nb == 0) {
        return -1;
    }
    return func_00013B48(na, nb);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AACC);
#endif

#if FW_VERSION < 152
void func_0001AB9C(SfFile *f) {
    if (f->flags & 4) {
        return;
    }
    if (f->flags & 2) {
        return;
    }
    func_00013DD8((void *) f->entries, f->numEntries, 0x10, func_0001AACC);
    f->flags |= 4;
    f->numEntries = ((SfTable *) f->table)->count;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AB9C);
#endif

#if FW_VERSION < 152
s32 func_0001AE30(const void *key, const void *elem) {
    const char *k;
    const SfNamedEntry *e;

    k = (const char *) key;
    e = (const SfNamedEntry *) elem;
    return func_00013B48(k, (const char *) e->name);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AE30);
#endif

#if FW_VERSION < 152
void *func_0001AEA4(SfFile *f, const char *name) {
    func_0001AB9C(f);
    return func_00013BE4(name, (void *) f->entries, ((SfTable *) f->table)->count, 0x10, func_0001AE30);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AEA4);
#endif

#if FW_VERSION < 201
s32 func_0001AF70(const void *key, const void *elem) {
    const SfKeyCtx *c;
    const SfIndexEntry *e;

    c = (const SfKeyCtx *) key;
    e = (const SfIndexEntry *) elem;
    return func_00013B48(c->key, c->keyTable + e->keyOffset);
}
#endif

#if FW_VERSION < 152
void *func_0001AFE0(SfFile *f, const char *key) {
    SfKeyCtx ctx;

    ctx.key = key;
    ctx.keyTable = (const char *) f->unkC;
    return func_00013BE4(&ctx, (void *) f->index, ((SfTable *) f->table)->count, 0x10, func_0001AF70);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AFE0);
#endif

#if FW_VERSION < 152
SfEntry *func_0001B0E4(SfFile *f) {
    u32 i;
    SfEntry *e;

    if (f->numEntries >= f->count) {
        for (e = (SfEntry *) f->entries, i = 0; i < f->count; i++, e++) {
            if (e->unk0 == 0) {
                return e;
            }
        }
        return 0;
    }
    return (SfEntry *) f->entries + f->numEntries++;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B0E4);
#endif

#if FW_VERSION < 152
SfIndexEntry *func_0001B35C(SfFile *f) {
    u32 i;
    SfIndexEntry *e;

    if (f->usedIndex >= f->count) {
        for (e = (SfIndexEntry *) f->index, i = 0; i < f->count; i++, e++) {
            if (e->keyOffset == 0xFFFF) {
                return e;
            }
        }
        return 0;
    }
    return (SfIndexEntry *) f->index + f->usedIndex++;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B35C);
#endif

#if FW_VERSION < 152
char *func_0001B5C4(SfFile *f) {
    u32 i;
    char *p;

    if (f->usedNames >= f->count) {
        for (p = (char *) f->names, i = 0; i < f->count; i++, p += 0x20) {
            if (*p == 0) {
                return p;
            }
        }
        return 0;
    }
    return (char *) f->names + f->usedNames++ * 0x20;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B5C4);
#endif

#if FW_VERSION < 152
s32 func_0001B818(SfFile *f, void *entry, u32 size) {
    void *e;
    s32 ret;

    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (f->flags & 2) {
        e = entry;
        ((SfIndexEntry *) e)->size = size;
    } else {
        e = entry;
        if (((SfEntry *) e)->unk0 == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        ((SfIndexEntry *) ((SfEntry *) e)->unk0)->size = size;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B818);
#endif

#if FW_VERSION < 152
s32 func_0001BA68(SfFile *f, void *entry, void **out) {
    SfEntry *e;
    s32 ret;

    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    *out = 0;
    if (f->flags & 2) {
        *out = (void *) (f->count + ((SfEntry *) entry)->offset);
    } else {
        e = (SfEntry *) entry;
        if (e->value == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        *out = (void *) e->value;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BA68);
#endif

#if FW_VERSION < 152
s32 func_0001BC10(SfFile *f, const char *key, void **out) {
    void *x;
    void *y;
    s32 ret;

    *out = 0;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (f->flags & 2) {
        x = f;
        y = func_0001AFE0((SfFile *) x, key);
        if (y == 0) {
            ret = 0x80120000;
            ret |= 5;
            goto end;
        }
        *out = y;
    } else {
        y = f;
        x = func_0001AEA4((SfFile *) y, key);
        if (x == 0) {
            ret = 0x80120000;
            ret |= 5;
            goto end;
        }
        *out = x;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BC10);
#endif

#if FW_VERSION < 152
SfEntry *func_0001BD40(SfFile *f, const char *key, u32 flags, u32 n, s32 c) {
    SfEntry *e;
    SfIndexEntry *ix;
    char *name;
    SfEntry *ret;

    if (((SfTable *) f->table)->count + n > f->count) {
        ret = 0;
        goto end;
    }
    e = func_0001B0E4(f);
    name = func_0001B5C4(f);
    if (name == 0) {
        ret = 0;
        goto end;
    }
    ix = func_0001B35C(f);
    if (ix == 0) {
        *name = 0;
        ret = 0;
        goto end;
    }
    func_00013898(name, key, func_00013AE8(key));
    func_0001392C(ix, 0, 0x10);
    e->unk0 = (u32) ix;
    e->name = (u32) name;
    e->offset = 2;
    e->offset |= flags;
    if (f->flags & 4) {
        f->flags ^= 4;
    }
    ((SfTable *) f->table)->count = ((SfTable *) f->table)->count + 1;
    f->flags |= 0x40;
    ret = e;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BD40);
#endif

#if FW_VERSION < 152
s32 func_0001C328(SfFile *f, const char *key, void *value, u16 fmt, u32 size, u32 maxSize) {
    SfFile *h;
    SfEntry *e;
    u32 len;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    len = func_00013AE8(key);
    if (len >= 0x20 || len == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    e = (SfEntry *) func_0001AEA4(h, key);
    if (e != 0) {
        ret = 0x80120000;
        ret |= 6;
        goto end;
    }
    e = func_0001BD40(h, key, 1, 1, 0x100);
    if (e == 0) {
        ret = 0x80120000;
        ret |= 1;
        goto end;
    }
    ((SfIndexEntry *) e->unk0)->keyOffset = 0;
    ((SfIndexEntry *) e->unk0)->fmt = fmt;
    ((SfIndexEntry *) e->unk0)->size = size;
    ((SfIndexEntry *) e->unk0)->maxSize = (maxSize + 3) / 4 * 4;
    ((SfIndexEntry *) e->unk0)->dataOffset = 0;
    e->value = (u32) value;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C328);
#endif

#if FW_VERSION < 152
s32 func_0001C7A4(SfFile *f, const char *name) {
    SfFile *h;
    void *e;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        e = func_0001AEA4(h, name);
        if (e == 0) {
            ret = 0x80120000;
            ret |= 5;
        } else {
            func_0001C894(h, e);
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C7A4);
#endif

#if FW_VERSION < 152
void func_0001C894(SfFile *f, void *entry) {
    if (f == 0 || entry == 0) {
        return;
    }
    if (f->flags & 2) {
        return;
    }
    if (((SfEntry *) entry)->unk0 != 0 && (((SfEntry *) entry)->offset & 2)) {
        if (((SfEntry *) entry)->name != 0) {
            *(char *) ((SfEntry *) entry)->name = 0;
            ((SfEntry *) entry)->name = 0;
        }
        ((SfIndexEntry *) ((SfEntry *) entry)->unk0)->keyOffset = 0xFFFF;
        ((SfEntry *) entry)->unk0 = 0;
    }
    ((SfEntry *) entry)->value = 0;
    ((SfEntry *) entry)->offset = 0;
    ((SfTable *) f->table)->count = ((SfTable *) f->table)->count - 1;
    if (f->flags & 4) {
        f->flags ^= 4;
    }
    f->flags |= 0x40;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C894);
#endif

#if FW_VERSION < 152
s32 func_0001CD90(SfFile *f) {
    SfFile *h;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
    } else if (h->unkC < 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        ret = h->unkC;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001CD90);
#endif

#if FW_VERSION < 152
s32 func_0001CEAC(SfFile *f, void *entry, const char **name, u32 *size, u32 *maxSize) {
    SfFile *h;
    SfIndexEntry *e;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->flags & 2) {
        e = (SfIndexEntry *) entry;
        *name = (const char *) (h->unkC + e->keyOffset);
    } else {
        if ((e = (SfIndexEntry *) ((SfEntry *) entry)->unk0) == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        *name = (const char *) ((SfEntry *) entry)->name;
    }
    *size = e->size;
    *maxSize = e->maxSize;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001CEAC);
#endif

#if FW_VERSION < 152
s32 func_0001D0B0(SfFile *f, s32 *table, s32 *major, s32 *minor) {
    SfFile *h;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->table == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    *table = h->table;
    *major = (((SfTable *) h->table)->version >> 8) & 0xFFFFFF;
    *minor = ((SfTable *) h->table)->version & 0xFF;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001D0B0);
#endif

#if FW_VERSION < 152
s32 func_0001D25C(SfFile *f, const void *magic, s32 major, s32 minor) {
    SfFile *h;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->table == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (magic == 0) {
        func_00013898((void *) h->table, D_0001B0EC, 4);
    } else {
        func_00013898((void *) h->table, magic, 4);
    }
    ((SfTable *) h->table)->version = ((major & 0xFFFFFF) << 8) | (minor & 0xFF);
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001D25C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AF84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AF90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFA4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFBC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFCC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B000);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B020);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B028);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B038);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B048);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B058);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B064);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B078);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B08C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B09C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0B4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0EC);

char *func_00012FD8(char *buf, s32 type) {
    char *ret;

    switch (type) {
    case 0x204:
    case 0x304:
    case 0x404:
    case 0x504:
        buf[0] = 'V';
        buf[2] = 0;
        switch (type) {
        case 0x204:
        case 0x304:
            buf[1] = 's';
            ret = buf;
            goto end;
        case 0x404:
            buf[1] = 'i';
            ret = buf;
            goto end;
        case 0x504:
            buf[1] = 'f';
            ret = buf;
            goto end;
        }
        break;
    }
    if ((type & 0xFF00) == 0x100) {
        buf[0] = 'F';
    } else if ((type & 0xFF00) == 0) {
        buf[0] = 'R';
    } else {
        ret = 0;
        goto end;
    }
    switch (type & 0xFF) {
    case 4:
        func_00013A74(buf + 1, "4");
        ret = buf;
        break;
    case 8:
        func_00013A74(buf + 1, "8");
        ret = buf;
        break;
    case 0x10:
        func_00013A74(buf + 1, "16");
        ret = buf;
        break;
    case 0x20:
        func_00013A74(buf + 1, "32");
        ret = buf;
        break;
    default:
        ret = 0;
        break;
    }
end:
    return ret;
}

const char *func_00013290(const char *s, s32 *out) {
    const char *p;
    s32 v;

    p = s;
    v = 0;
    while (*p >= '0' && *p <= '9') {
        v *= 10;
        v = *p + v - '0';
        p++;
    }
    if (s == p) {
        return 0;
    }
    *out = v;
    return p;
}

const char *func_00013360(const char *s, s32 *out) {
    const char *p;
    s32 v;

    p = func_00013290(s, &v);
    if (p == 0) {
        *out = 0;
    } else {
        switch (v) {
        case 4:
        case 8:
        case 0x10:
        case 0x20:
            *out = v;
            break;
        default:
            *out = 0;
            break;
        }
    }
    return p;
}

#if FW_VERSION == 100
extern "C" s32 func_0001343C(const char *arg0) {
    char c;
    s32 val;
    register u32 ret;

    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg0[0] == '\0') {
        ret = 0x80120000;
        ret |= 3;
    } else {
        c = arg0[0];
        if (c == 'V') {
            if (arg0[2] != '\0') {
                ret = 0x80120000;
                ret |= 3;
            } else {
                switch (arg0[1]) {
                case 's':
                    ret = 0x204;
                    break;
                case 'i':
                    ret = 0x404;
                    break;
                case 'f':
                    ret = 0x504;
                    break;
                default:
                    ret = 0x80120000;
                    ret |= 3;
                    break;
                }
            }
        } else if (func_00013360((void *) (arg0 + 1), &val) == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (val == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (c == 'F') {
            ret = val | 0x100;
        } else if (c == 'R') {
            register u32 tmp = val;
            ret = tmp;
        } else {
            ret = 0x80120000;
            ret |= 3;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001343C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0000EBB4);
#endif

#if FW_VERSION < 201
s32 func_000136B8(s32 size) {
    s32 uid;

    uid = sceKernelCreateVpl("sceLibSysfile", 2, 0, size + 0x100, 0);
    return uid;
}

void func_0001370C(s32 vpl) {
    if (vpl > 0) {
        sceKernelDeleteVpl(vpl);
    }
}

void *func_00013748(s32 size) {
    s32 vpl;
    s32 ret;
    s32 total;
    void *p;
    SfBlockHeader *h;

    total = size + 0x20;
    vpl = func_000136B8(total);
    if (vpl < 0) {
        return 0;
    }
    ret = sceKernelTryAllocateVpl(vpl, total, &p);
    if (ret < 0) {
        p = 0;
    } else {
        h = (SfBlockHeader *) p;
        func_00013A74(h->magic, D_0001B114);
        h->vpl = vpl;
        p = (char *) p + 0x20;
    }
    return p;
}

s32 func_00013804(void *p) {
    s32 vpl;
    s32 ret;
    SfBlockHeader *h;

    h = (SfBlockHeader *) ((char *) p - 0x20);
    if (func_00013B48(h->magic, D_0001B114) != 0) {
        return -1;
    }
    vpl = h->vpl;
    p = (char *) p - 0x20;
    ret = sceKernelFreeVpl(vpl, p);
    func_0001370C(vpl);
    return ret;
}

void *func_00013898(void *dst, const void *src, u32 n) {
    u8 *d;
    const u8 *s;

    d = (u8 *) dst;
    s = (const u8 *) src;
    while (n-- != 0) {
        *d++ = *s++;
    }
    return dst;
}

void *func_0001392C(void *dst, s32 c, u32 n) {
    u8 *d;

    d = (u8 *) dst;
    while (n-- != 0) {
        *d++ = c;
    }
    return dst;
}

s32 func_000139A4(const char *a, const char *b, u32 n) {
    const char *p;
    const char *q;

    p = a;
    q = b;
    while (n-- != 0) {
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

char *func_00013A74(char *dst, const char *src) {
    char *d;

    d = dst;
    while ((*d++ = *src++) != 0) {
    }
    return dst;
}

s32 func_00013AE8(const char *s) {
    s32 n;

    n = 0;
    while (*s++ != 0) {
        n++;
    }
    return n;
}

s32 func_00013B48(const char *a, const char *b) {
    const u8 *p;
    const u8 *q;
    s32 d;

    p = (const u8 *) a;
    q = (const u8 *) b;
    for (;;) {
        d = *p - *q;
        if (d != 0) {
            return d;
        }
        if (*p == 0) {
            return 0;
        }
        p++;
        q++;
    }
}

void *func_00013BE4(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *)) {
    const char *base;
    s32 lim;
    s32 cmp;
    const void *p;


    lim = (s32)base0;
    base = (const char *)lim;
    for (lim = nmemb; lim != 0; lim >>= 1) {
        p = base + (lim >> 1) * size;
        cmp = (*compar)(key, p);
        if (cmp == 0)
            return (void *)p;
        if (cmp > 0) {
            base = (const char *)p + size;
            lim--;
        }
    }
    return 0;
}

void func_00013CD4(void *a, void *b, u32 n) {
    u8 *p;
    u8 *q;
    u32 i;

    p = (u8 *) a;
    q = (u8 *) b;
    for (i = 0; i < n; i++) {
        p[i] = p[i] ^ q[i];
        q[i] = q[i] ^ p[i];
        p[i] = p[i] ^ q[i];
    }
}

void func_00013DD8(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *)) {
    u32 i;
    s32 j;
    s32 k;
    u32 gap;
    char *b;

    b = (char *) base;
    for (gap = n >> 1; gap != 0; gap >>= 1) {
        for (i = gap; i < n; i++) {
            for (j = i - gap; j >= 0; j -= gap) {
                k = j + gap;
                if (compar(b + j * size, b + k * size) <= 0) {
                    break;
                }
                func_00013CD4(b + j * size, b + k * size, size);
            }
        }
    }
}

void func_00013F48(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *)) {
    char *b;
    char *last;
    char *p;
    u32 i;
    u32 cnt;

    b = (char *)base;
    p = b + size;
    cnt = 0;
    if (n < 2)
        return;
    if (n == 2) {
        if (compar(b, p) > 0)
            func_00013CD4(b, p, size);
        return;
    }
    func_00013CD4(b, b + (n >> 1) * size, size);
    last = b;
    for (i = 1; i < n; i++) {
        if (compar(p, b) < 0) {
            cnt++;
            last += size;
            if (p != last)
                func_00013CD4(p, last, size);
        }
        p += size;
    }
    if (last != b)
        func_00013CD4(b, last, size);
    func_00013F48(b, cnt, size, compar);
    func_00013F48(last + size, n - cnt - 1, size, compar);
}
#endif
