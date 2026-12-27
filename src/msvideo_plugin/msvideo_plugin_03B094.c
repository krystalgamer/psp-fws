/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00042330(void *, s32, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003AFC4(void **a0, s32 a1, s32 *a2) {
    s32 buf[4];
    void *o = *a0;
    if (*(s32 *) o == 0) {
        return 0x2003;
    }
    if (a1 == 0) {
        return 6;
    }
    if (func_00042330(o, a1, buf) != 0) {
        return 0x2002;
    }
    *a2 = buf[0];
    return 0;
}
#endif

#if FW_VERSION < 201
struct Track3B020 {
    u8 pad00[0xC];
    s32 unk0C;
    u8 pad10[7];
    u8 flags;           /* 0x17 */
    u8 pad18[8];
    s32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[8];
    u16 unk34;
    s16 unk36;
    u8 pad38[0x28];
    u32 width;          /* 0x60: 16.16 fixed point */
    u32 height;         /* 0x64: 16.16 fixed point */
    u8 pad68[0x38];
    s32 unkA0;
    u8 padA4[0x18];
    u16 unkBC;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003B020(Track3B020 *track, TrackInfo *out) {
    s32 ret = 0x2003;
    if (track->unk0C != 0 && track->unkA0 != 0) {
        out->w0 = track->unk20;
        out->w4 = track->unk28;
        if (track->flags & 1) {
            out->w8 = 1;
        } else {
            out->w8 = 0;
        }
        out->width = track->width >> 16;
        out->unk14 = track->unk34;
        out->height = track->height >> 16;
        out->unk18 = track->unk36;
        out->unk1C = track->unkBC;
        ret = 0;
    }
    return ret;
}

extern "C" s32 func_0003B094(s32 **a0, u8 *a1, s32 *a2) {
    u32 i, j;
    if (a1 != 0) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                a2[i * 3 + j] = ((s32 *)(a1 + 0x3C))[i * 3 + j];
            }
        }
    } else if (a0 != 0) {
        u8 *s = (u8 *) *a0;
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 3; j++) {
                a2[i * 3 + j] = ((s32 *)(s + 0x38))[i * 3 + j];
            }
        }
    }
    return 0;
}
#endif
