#ifndef MSAUDIO_HAND_H
#define MSAUDIO_HAND_H

/* 1.00-1.52 driver state (D_00003080 in 1.00) */
typedef struct {
    s32 unk0;
    s32 id;     /* 0x04 */
    s32 used;   /* 0x08 */
    s32 keyreg; /* 0x0C */
    u8 unk10[0x48];
} MsaudioSlot;

typedef struct {
    u8 unk0[8];
    u32 state;            /* 0x008 */
    s32 sema;             /* 0x00C */
    MsaudioSlot slots[3]; /* 0x010 */
    u8 unk118[0x10];
    s32 flags;            /* 0x128 */
    s32 unk12C;           /* 0x12C */
} MsaudioState;

extern MsaudioState D_00003080;
s32 sceMgrGetInitialEKB(void *a, void *b);
s32 sceMgrMSDeauth(s32 id);
#endif
