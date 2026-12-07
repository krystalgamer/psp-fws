/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void *func_0002C564(u8 *, s32);
extern "C" void *func_0002C5C8(u8 *, s32);
extern "C" void *func_0002C62C(u8 *, s32);
extern "C" void *func_0002C690(s32 *, s32);
extern "C" void *func_0002C71C(s32 *, s32);

extern "C" void *func_0002C4D8(u8 *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 1: return func_0002C564(arg0, arg1);
    case 3: return func_0002C5C8(arg0, arg1);
    case 4: return func_0002C62C(arg0, arg1);
    case 8: return func_0002C690((s32 *)arg0, arg1);
    case 15: return func_0002C71C((s32 *)arg0, arg1);
    }
    return 0;
}

__asm__(".pushsection .rodata\n.word 0,0\n.popsection");
#endif
