/* lang: c++ */
/* cflags[100,102,103,150,152,201]: -O2 -ffunction-sections */
/* cflags: -O2 */
#if FW_VERSION < 250
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define OPENING_MICONPOINTEE_DTOR 1
#endif
#include "common.h"
#include "opening_plugin_decls.h"

#if FW_VERSION < 250
paf::MiconPointee::~MiconPointee() {
}
#endif

void func_00001024(void) {
    func_ptr *p;

    for (p = D_000013D4 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin_crtend", func_0000107C);
#endif

#if FW_VERSION < 250
#if FW_VERSION <= 150
#if FW_VERSION == 100
/* the vtables are 16-byte aligned (psp-gcc aligns 16-byte objects to 16); the build forces .rodata to
   4-byte alignment, so the padding before them is explicit */
__asm__(".section .rodata\n.space 4\n.previous");
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", _ZTVN3paf13MovieResourceE);

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", _ZTVN3paf12MiconPointeeE);
#else
INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", D_00001638);

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", D_00001648);

#endif
#endif
