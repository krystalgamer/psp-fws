#ifndef MSAUDIO_HAND_H
#define MSAUDIO_HAND_H

/* 1.00-1.52 driver state (D_00003080 in 1.00) */
typedef struct {
    u8 unk0[8];
    u32 state;  /* 0x08 */
    u8 unkC[8];
    s32 id;     /* 0x14 */
    u8 unk18[0x110];
    u32 flags;  /* 0x128 */
} MsaudioState;

extern MsaudioState D_00003080;
s32 sceMgrGetInitialEKB(void *a, void *b);
s32 sceMgrMSDeauth(s32 id);
#endif
