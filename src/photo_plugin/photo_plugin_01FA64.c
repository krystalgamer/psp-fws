/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the D2/D1 pair */
PhOwnedMap::~PhOwnedMap() {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) this));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(this);
}

u32 func_00020738(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}

/* two path strings, constructed and destroyed by this TU's static initialization (func_000216C4, called by
   _GLOBAL__I/_D func_00021790/func_000217B0 from .ctors/.dtors) */
Str_0000389C D_00025728(D_00024240);
Str_0000389C D_00024904(D_00024244);
#endif

/* the static initialization's strings, at the end of this TU's rodata with zero words after them */
__asm__(".section .rodata\n.align 2\nD_00024240: .asciz \"/\"\n.align 2\nD_00024244: .asciz \"DCIM\"\n.align 2\n.space 12\n.previous");
