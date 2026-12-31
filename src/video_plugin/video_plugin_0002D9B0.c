/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 sceKernelResumeThread(s32);
extern "C" s32 func_0002D4DC(s32 obj, s32 outp);
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 sceKernelWakeupThread(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D9B0(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        if (*(u8 *) (obj + 0x38) == 0) { r = -5; goto done; }
        if (sceKernelResumeThread(*(s32 *) (obj + 0x34)) != 0) { r = -5; goto done; }
#if FW_VERSION >= 103 && FW_VERSION < 201
        r = -5;
        if (sceKernelWakeupThread(*(s32 *) (obj + 0x34)) == 0) r = 0;
#else
        if (sceKernelWakeupThread(*(s32 *) (obj + 0x34)) != 0) { r = -5; goto done; }
        r = 0;
#endif
    } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0002C76C((s32 *) "OSW_ER osw_task_release(long unsigned int)", D_0004432C, 0x10B, D_00044388);
#else
        func_0002C76C((s32 *) "OSW_ER osw_task_release(long unsigned int)", D_0004432C, 0x109, D_00044388);
#endif
        r = 0;
    }
    done:
    return r;
}

s32 func_0002DA3C(void) { sceKernelDelayThread(1); return 0; }
#endif
