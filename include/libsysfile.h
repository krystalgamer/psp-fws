#ifndef LIBSYSFILE_H
#define LIBSYSFILE_H

/*
 * sceLibSysfile: reader and writer of PARAM.SFO files ("\0PSF"), linked statically into the savedata modules.
 * common_util exports the same library; the sceSystemFile* names come from its export table, all others are inferred.
 */
#include "common.h"

#define SYSFILE_ERROR_NO_MEMORY     ((s32) 0x80120001)
#define SYSFILE_ERROR_IO            ((s32) 0x80120002)
#define SYSFILE_ERROR_INVALID_ARG   ((s32) 0x80120003)
#define SYSFILE_ERROR_BAD_MAGIC     ((s32) 0x80120004)
#define SYSFILE_ERROR_NOT_FOUND     ((s32) 0x80120005)
#define SYSFILE_ERROR_EXISTS        ((s32) 0x80120006)
#define SYSFILE_ERROR_BAD_VERSION   ((s32) 0x80120007)

/* SysFile.flags */
#define SYSFILE_FROM_FD     1       /* the values are still in the open file */
#define SYSFILE_IN_MEMORY   2       /* a whole file in a caller's buffer; the handles are SysFileIndex pointers */
#define SYSFILE_SORTED      4
#define SYSFILE_CHANGED     0x40

/* SysFileEntry.flags */
#define SYSFILE_ENTRY_DIRTY 1       /* the index entry has to be written back */
#define SYSFILE_ENTRY_OWNED 2       /* uses a key and an index slot of the SysFile */

#define SYSFILE_KEY_SIZE    0x20

/* The structures are packed: their fields are read and written byte by byte. */

typedef struct __attribute__((packed)) SysFileHeader {
    char magic[4];
    s32 version;            /* (major << 8) | minor */
    u32 keyTable;           /* file offsets */
    u32 dataTable;
    u32 count;
} SysFileHeader;

typedef struct __attribute__((packed)) SysFileIndex {
    u16 keyOffset;          /* 0xFFFF: free slot */
    u16 type;               /* low byte: alignment of the value */
    u32 size;
    u32 maxSize;
    u32 dataOffset;
} SysFileIndex;

typedef struct __attribute__((packed)) SysFileEntry {
    SysFileIndex *index;
    char *key;
    void *value;
    u32 flags;
} SysFileEntry;

typedef struct __attribute__((packed)) SysFile {
    u32 flags;
    SysFileHeader *header;
    SysFileIndex *index;
    union __attribute__((packed)) {
        s32 fd;
        const char *keyTable;   /* SYSFILE_IN_MEMORY */
    };
    union __attribute__((packed)) {
        u32 maxEntries;
        u8 *dataTable;          /* SYSFILE_IN_MEMORY */
    };
    u32 numEntries;             /* used slots of entries, index and keys */
    u32 numIndex;
    u32 numKeys;
    SysFileHeader ownHeader;
    SysFileEntry *entries;
    char *keys;                 /* [maxEntries][SYSFILE_KEY_SIZE] */
} SysFile;

/* the context of a key search in the index of a file in memory */
typedef struct SysFileKeyContext {
    const char *key;
    const char *keyTable;
} SysFileKeyContext;

/* where sysFileSave() writes to */
typedef struct SysFileWriter {
    s32 (*write)(void *ctx, void *data, u32 size);
    void *ctx;
} SysFileWriter;

typedef struct SysFileMemBuf {
    char *base;
    s32 pos;
    u32 left;
} SysFileMemBuf;

/* in front of each block of sysFileMalloc() */
typedef struct SysFileBlock {
    char magic[4];
    s32 vpl;
    u8 unk8[0x18];
} SysFileBlock;

typedef s32 (*SysFileCompare)(const void *a, const void *b);

#ifdef __cplusplus
extern "C" {
#endif

extern const char sysFileMagic[];           /* "\0PSF" */
extern const char sysFileDefaultMagic[];    /* "\0PSF" */
extern const char sysFileBlockMagic[];      /* "\0PSF" */

s32 sceSystemFileLoadIndex(s32 fd, SysFile **out);
s32 sceSystemFileLoadAll(void *buf, SysFile **out);
s32 sceSystemFileGetValue(SysFile *f, void *handle, void *out);
s32 sceSystemFileGetValuePtr(SysFile *f, void *handle, void **out);
s32 sceSystemFileGetIndex(SysFile *f, const char *key, void **handle);
s32 sceSystemFileGetIndexInfo(SysFile *f, void *handle, const char **key, u32 *size, u32 *maxSize);
s32 sceSystemFileFree(SysFile *f);
s32 sceSystemFileInitFormatW(SysFile **out);
s32 sceSystemFileAddIndexW(SysFile *f, const char *key, void *value, u16 type, u32 size, u32 maxSize);
s32 sceSystemFileCalcSizeW(SysFile *f, u32 *size);
s32 sceSystemFileSaveToMemW(void *buf, u32 size, SysFile *f);

s32 sysFileWriteValue(SysFile *f, void *handle, void *value, u32 size);
s32 sysFileWriteIndex(SysFile *f);
s32 sysFileSetValue(SysFile *f, void *handle, const void *value, u32 size);
s32 sysFileSetValueSize(SysFile *f, void *handle, u32 size);
s32 sysFileSaveToFileW(s32 fd, SysFile *f);
s32 sysFileRemoveIndexW(SysFile *f, const char *key);
s32 sysFileGetFd(SysFile *f);
s32 sysFileGetFormat(SysFile *f, SysFileHeader **header, s32 *major, s32 *minor);
s32 sysFileSetFormatW(SysFile *f, const void *magic, s32 major, s32 minor);
char *sysFileTypeToString(char *buf, s32 type);
s32 sysFileStringToType(const char *str);

s32 sysFileCheckVersion(s32 version);
SysFile *sysFileNew(s32 inMemory, s32 maxEntries);
void sysFileLinkEntries(SysFile *f);
void sysFileSpreadKeys(char *keys, SysFileIndex *index, s32 count);
void sysFileLayout(SysFile *f, u32 *keySize);
s32 sysFileFdWrite(void *ctx, void *data, u32 size);
s32 sysFileMemWrite(void *ctx, void *data, u32 size);
s32 sysFileWriteZeros(SysFileWriter *w, s32 total, void *buf, s32 bufSize);
s32 sysFileSave(SysFileWriter *w, SysFile *f);
s32 sysFileCompareEntries(const void *a, const void *b);
void sysFileSortEntries(SysFile *f);
s32 sysFileCompareEntryKey(const void *key, const void *elem);
SysFileEntry *sysFileFindEntry(SysFile *f, const char *key);
s32 sysFileCompareIndexKey(const void *key, const void *elem);
SysFileIndex *sysFileFindIndex(SysFile *f, const char *key);
SysFileEntry *sysFileNewEntry(SysFile *f);
SysFileIndex *sysFileNewIndex(SysFile *f);
char *sysFileNewKey(SysFile *f);
SysFileEntry *sysFileAddEntry(SysFile *f, const char *key, u32 flags, u32 count, s32 unused);
void sysFileRemoveEntry(SysFile *f, SysFileEntry *entry);
const char *sysFileParseNumber(const char *str, s32 *out);
const char *sysFileParseBits(const char *str, s32 *out);

#if FW_VERSION >= 150
extern void *(*g_sysFileMalloc)(s32 size);
extern void (*g_sysFileFree)(void *p);
s32 sysFileSetAllocator(void *(*allocate)(s32 size), void (*release)(void *p));
#endif
s32 sysFileCreateVpl(s32 size);
void sysFileDeleteVpl(s32 vpl);
void *sysFileMalloc(s32 size);
s32 sysFileMfree(void *p);

void *sysFileMemcpy(void *dst, const void *src, u32 size);
void *sysFileMemset(void *dst, s32 c, u32 size);
s32 sysFileMemcmp(const char *a, const char *b, u32 size);
char *sysFileStrcpy(char *dst, const char *src);
s32 sysFileStrlen(const char *str);
s32 sysFileStrcmp(const char *a, const char *b);
void *sysFileBsearch(const void *key, const void *base, s32 count, s32 size, SysFileCompare compare);
void sysFileSwap(void *a, void *b, u32 size);
void sysFileShellSort(void *base, u32 count, s32 size, SysFileCompare compare);
void sysFileQuickSort(void *base, u32 count, s32 size, SysFileCompare compare);

#ifdef __cplusplus
}
#endif

#endif
