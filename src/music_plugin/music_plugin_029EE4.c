/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
extern M2C_UNK D_00061840;

extern "C" s32 func_00029EE4(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 *temp_v1;
    s32 temp_v0;
    s32 var_a1;
    void **s;

    var_a1 = 0x9619;
    s = (void **)&D_00061840 + arg0 * 7;
    if (arg0 < 4U) {
        if (*(s32 *)s[6] < 0) {
            temp_v0 = sceKernelCreateThread(s[0], (s32)s[1], (s32)s[2], (u32)s[3], (u32)s[4], s[5]);
            temp_v1 = (s32 *)s[6];
            var_a1 = 0;
            *temp_v1 = temp_v0;
            if (temp_v0 <= 0) {
                *temp_v1 = -1;
                var_a1 = temp_v0;
            }
        }
    }
    return var_a1;
}

extern "C" s32 func_00029F74(s32 arg0_) {
    u32 arg0 = arg0_;
    register s32 r __asm__("$5") = 0x9619;
    s32 **p = (s32 **)((void **)&D_00061840 + arg0 * 7);
    if (arg0 < 4U) {
        r = 0;
        if (*p[6] >= 0) {
            func_0002A740(*p[6]);
            register s32 *t __asm__("$2") = p[6];
            r = sceKernelTerminateDeleteThread(*t);
            if (r == 0) {
                *p[6] = -1;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00029FF4(u32 arg0) {
    s32 ret;
    MusicKObj10 *e;
    s32 id;

    ret = 0x9619;
    e = &D_000618CC[arg0];
    if (arg0 < 3) {
        if (*e->id < 0) {
            id = sceKernelCreateMbx((void *) e->pad[0], e->pad[1], (void *) e->pad[2]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}
#endif
