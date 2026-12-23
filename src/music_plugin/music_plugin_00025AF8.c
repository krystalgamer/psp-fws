/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

extern "C" {
extern M2C_UNK D_0005D7E0;
s32 func_0002A5E4(u8 **, s32, M2C_UNK *, s32);
s32 vshMSAudioGetInitialEKB(void *, s32);
s32 func_000258F0(u32);
s32 func_0002525C(s32 *);
s32 vshMSAudioAuth(void *);
s32 vshMSAudioCheckICV(void *);
}
extern "C" s32 func_00025B28(u32 *outId) {
    u8 *buf;
    s32 st;
    s32 ret = func_0002A5E4(&buf, 0x4000, &D_0005D7E0, 0x30C);
    if (ret == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        s32 ekbLen = vshMSAudioGetInitialEKB(buf + 0x20, 0x3FE0);
        if (ekbLen <= 0x3FE0) {
            u32 id = ((u32) buf[0x20] << 24) | ((u32) buf[0x21] << 16) | ((u32) buf[0x22] << 8) | buf[0x23];
            *outId = id;
            if (func_00025AF8(id) == 0) {
                if (func_0002525C(&st) == 0 && st == 0) {
                    sce_paf_private_memset(buf, 0, 0x20);
                    buf[0] = 'E';
                    buf[1] = 'K';
                    buf[2] = 'B';
                    buf[3] = ' ';
                    buf[6] = 0x23;
                    buf[7] = 0;
                    buf[11] = 0x40;
                    buf[12] = 0;
                    buf[13] = 0;
                    buf[14] = 0;
                    buf[15] = 0;
                    func_000253BC((s32) *outId, (s32) buf, ekbLen + 0x20);
                }
            }
            ret = func_000258F0(*outId);
            if (ret != 0) {
                ret = 0x9616;
            }
        }
        func_0002A6A8((void *)((s32) buf), &D_0005D7E0, 0x349);
    }
    return ret;
}

struct IcvBuf25CC8 {
    u8 *ptr;
    s32 len;
};
extern "C" s32 func_00025CC8(s32 arg0, u32 *arg1, s32 *outAuth) {
    IcvBuf25CC8 icv;
    u8 *buf;
    s32 size;
    s32 hasIcv = 0;
    s32 ret = 1;
    if (func_0002A5E4(&buf, 0x4000, &D_0005D7E0, 0x36B) == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        s32 auth = vshMSAudioAuth(arg1);
        if (auth >= 0) {
            u32 id = *arg1;
            *outAuth = auth;
            ret = 2;
            if (id != 0 && id != 0xFFFFFFFFU) {
                size = 0x4000;
                if (func_00025300((s32) id, (s32) buf, (s32) &size) == 0) {
                    hasIcv = 1;
                    icv.ptr = buf + 0x20;
                    icv.len = size - 0x20;
                } else {
                    icv.ptr = 0;
                    icv.len = 0;
                }
            } else {
                icv.ptr = 0;
                icv.len = 0;
            }
            if (((((u32) auth >> 2) ^ 1) & 1) != 0) {
                if (vshMSAudioCheckICV(hasIcv ? &icv : 0) == 0) {
                    ret = 3;
                }
            }
        }
        func_0002A6A8((void *)((s32) buf), &D_0005D7E0, 0x399);
    }
    return ret;
}
#endif
