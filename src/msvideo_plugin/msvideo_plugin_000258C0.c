/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_000259DC */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceAudiocodecReleaseEDRAM(void *);
extern u8 D_0004ED40[];
extern u8 D_0004ECC0[];

Class_00048EB0::~Class_00048EB0() {
    sce_paf_private_memset(D_0004ED40, 0, 0x4000);
    sceAudiocodecReleaseEDRAM(D_0004ECC0);
}

__asm__(".globl func_00025DA4\nfunc_00025DA4 = _ZThn56_N14Class_00048EB0D1Ev\n");
__asm__(".globl func_00025DC0\nfunc_00025DC0 = _ZThn56_N14Class_00048EB0D0Ev\n");
#endif
