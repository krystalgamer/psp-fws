/* cflags: -O2 -fno-schedule-insns -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_000130D8(s32 *, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 *func_00015ACC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp = arg2;
    func_00016CEC(arg1, arg2);
    s32 *r = (s32 *)func_000183F0((u8 *)arg1 + 0xC, &sp);
    arg0[0] = (s32)&PRX_ZERO;
    arg0[1] = 0;
    func_000130D8(arg0, r + 1);
    return arg0;
}

extern "C" s32 *func_00015B3C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp = arg2;
    func_00016CEC(arg1, arg2);
    s32 *r = (s32 *)func_000183F0((u8 *)arg1 + 0xC, &sp);
    arg0[0] = (s32)&PRX_ZERO;
    arg0[1] = 0;
    func_000130D8(arg0, r + 4);
    return arg0;
}
#endif
