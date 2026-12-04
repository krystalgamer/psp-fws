/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void *_Znwj(u32);
extern "C" void func_0003221C(void *, void *);
extern "C" void *func_0002C690(s32 *arg0, s32 arg1) {
    register s32 *self __asm__("$16") = arg0;
    s32 *r = 0;
    if (self[0x28] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)_Znwj(0x24);
            r = n;
            s32 *src = (s32 *)self[0x28];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void *func_0002C71C(s32 *arg0, s32 arg1) {
    register s32 *self __asm__("$16") = arg0;
    s32 *r = 0;
    if (self[0x29] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)_Znwj(0x24);
            r = n;
            s32 *src = (s32 *)self[0x29];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}
#endif
