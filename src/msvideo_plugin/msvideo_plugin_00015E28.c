/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Blk28 { s32 w[10]; };
extern "C" void func_000228E0(void *, s32);
extern "C" void q_15E28(void *a0, Blk28 b) __asm__("func_00015E28");
#endif

#if FW_VERSION == 100
extern "C" void q_15E28(void *a0, Blk28 b) {
    if (b.w[8] != -1) func_000228E0((char *)a0 + 0x178, b.w[8] != 0);
    register void **vt __asm__("$3") = *(void ***)a0; /* stand-in */
    ((void (*)(void *, s32, s32, s32, s32, Blk28 *))vt[26])(a0, -1, b.w[9], 0, 2, &b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00015E28", func_00015E28);
#endif
