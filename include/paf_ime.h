/* ATOK/IME library structures shared by the paf and pafmini copies (field names by offset; roles from the code). */
#ifndef PAF_IME_H
#define PAF_IME_H

/* one index entry of a dictionary file */
struct ImeDictIndex {
    u32 offset;
    u32 unk4;
    u32 unk8;
};

/* dictionary image in memory */
struct ImeDictImage {
    u8 unk0[0x10];
    struct ImeDictIndex index[1];
};

/* 8-byte header in front of a dictionary table */
struct ImeDictTableHdr {
    u16 id;
    u16 count;
    u32 unk4;
};

struct ImeDictNode {
    u32 childOff : 24;
    u32 key : 8;
};

struct ImeDictByteCache {
    u32 base;
    u32 lo;
    u32 hi;
    u8 data[0x14];
};

struct ImeDictWordCache {
    u32 base;
    s32 pos;
    u32 lo;
    u32 hi;
    u32 data[0x3C];
};

/* a dictionary: either an image in memory (fd == -1) or an open file with caches */
struct ImeDictFile {
    struct ImeDictImage *image;
    s32 fd;
    s32 unk8;
    s32 unkC;
    s32 (*close)(s32);
    s32 (*seek)(s32, s32, s32);
    s32 (*read)(s32, void *, s32);
    u32 size;
    struct ImeDictIndex index[0x262];
    u16 indexCount;
    u8 unk1CBA[0x2A2];
    struct ImeDictByteCache byteCache; /* 0x1F5C */
    struct ImeDictWordCache wordCache; /* 0x1F7C */
    u32 headKey; /* 0x207C */
    u32 head[3];
};

/* learning-data ring buffer */
struct ImeRing {
    u32 size;
    u32 head;
    u32 tail;
};

struct ImeRingEntry {
    u8 prevLen;
    u8 key[3];
    u8 tag[2];
    u8 valLen;
    u8 flags;
    u8 data[1];
};

/* inflection state of one candidate word */
struct ImeMorph {
    u8 unk00[2];
    u8 unk02;
    u8 unk03[4];
    u8 unk07;
    u8 unk08;
    u8 unk09[4];
    s8 unk0D;
    u8 unk0E;
    u8 unk0F;
};

#endif
