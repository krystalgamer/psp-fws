#ifndef MG_PAGE_H
#define MG_PAGE_H

/* MagicGate pages of a Memory Stick (layout recovered from usbstormgr and msaudio, field names inferred) */

/* big endian counter, used as a word and as bytes */
typedef union MgBe32 {
    u32 w;
    u8 b[4];
} MgBe32;

/* sequence page */
typedef struct MgSeqPage {
    u8 unk0[8];                 /* 0x000 random, input of the MAC key */
    u8 unk8[8];                 /* 0x008 */
    u8 mediaId[0x10];           /* 0x010 */
    u8 macList[0xFD8];          /* 0x020 */
    u8 unkFF8[4];               /* 0xFF8 */
    MgBe32 seqNum;              /* 0xFFC */
} MgSeqPage;

/* entry of the pool page (16 entries) */
typedef struct MgPoolEntry {
    u32 seqNum;                 /* 0x00 big endian, MgSeqPage.seqNum when it was written */
    u32 ekbVersion;             /* 0x04 big endian, 0: unused */
    u8 key[0x10];               /* 0x08 encrypted ICV key */
    u32 icv[2];                 /* 0x18 */
} MgPoolEntry;

#endif
