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

#if FW_VERSION < 201
s32 func_00012524(s32 arg0) {
    return 0;
}

s32 func_0001252C(s32 arg0, s32 arg1, s8 arg2) {
    return 0;
}

s32 func_00012534(s32 arg0) {
    return 0;
}

s32 func_0001253C(s32 arg0) {
    return 0;
}

s32 func_00012544(s32 arg0) {
    return 0;
}

s32 func_0001254C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00012524", func_00013C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00012524", func_0001452C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00016D1C_v100(s32 a0, void *a1, u32 a2) __asm__("func_00016D1C");

s32 func_00016D1C_v100(s32 a0, void *a1, u32 a2) {
    s32 r = 1;
    if (a2 < 0x41) {
        *(s32 *)(a0 + 0x84C) = a2;
        sce_paf_private_memcpy((void *)(a0 + 0x850), a1, a2 << 2);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00012524", func_00016D1C);
#endif

#if FW_VERSION == 100
extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);
extern "C" s32 func_00016D60_v100(s32 a0, void *a1, s32 *a2) __asm__("func_00016D60");

s32 func_00016D60_v100(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x84C);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x850), *(s32 *)(a0 + 0x84C) << 2);
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00012524", func_00016D60);
#endif
