/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "video_main_plugin_decls.h"

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000138B8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00013990);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D2Ev);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D1Ev);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D0Ev);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00013B08);

#if FW_VERSION >= 300
void func_00013DF0(s32 arg0) {
    ((Class_00052BC0 *) (arg0 - 0x3C))->Class_00052BC0::~Class_00052BC0();
}
#else
void func_00013DF0(s32 arg0) {
    ((Class_00052CC0 *) (arg0 - 0x3C))->Class_00052CC0::~Class_00052CC0();
}
#endif

#if FW_VERSION >= 300
void func_00013E0C(s32 arg0) {
    _ZN14Class_00052BC0D0Ev(arg0 - 0x3C);
}
#else
void func_00013E0C(s32 arg0) {
    _ZN14Class_00052CC0D0Ev(arg0 - 0x3C);
}
#endif
