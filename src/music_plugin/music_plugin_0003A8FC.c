/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void *func_0003A9E8(void *, s32);
extern "C" void *func_0003AA4C(void *, s32);
extern "C" void *func_0003AAB0(void *, s32);
extern "C" void *func_0003AB14(void *, s32);
extern "C" void *func_0003AB78(void *, s32);
extern "C" void *func_0003ADC0(void *, s32);
extern "C" void *func_0003AD54(void *, s32);
extern "C" void *func_0003ACE8(void *, s32);
extern "C" void *func_0003AE4C(void *, s32);
extern "C" void *func_0003ABD8(void *, s32);
extern "C" void *func_0003AEB0(void *, s32);

extern "C" void *func_0003A8FC(void *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003A9E8(a0, a1);
        case 2: return func_0003AA4C(a0, a1);
        case 3: return func_0003AAB0(a0, a1);
        case 4: return func_0003AB14(a0, a1);
        case 5: return func_0003AB78(a0, a1);
        case 8: return func_0003ADC0(a0, a1);
        case 9: return func_0003AD54(a0, a1);
        case 10: return func_0003ACE8(a0, a1);
        case 12: return func_0003AE4C(a0, a1);
        case 13: return func_0003ABD8(a0, a1);
        case 14: return func_0003AEB0(a0, a1);
        default: return 0;
    }
}
#endif
