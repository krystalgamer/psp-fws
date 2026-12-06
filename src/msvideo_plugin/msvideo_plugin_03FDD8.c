/* cflags: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_000657B8;
struct O3FDD8 { s32 f0; s32 f4; s32 f8; s32 fC; };

extern "C" void func_0003FDD8(O3FDD8 *o, s32 b) {
    func_0003F09C((s32)&D_000657B8, (s32)o, b);
    if (o->fC != 0) func_00059450((void *)o->fC, (s32)(o->f0 - 0xC), b);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_0005024C);

extern s32 D_00049280;
extern "C" void func_000503E4(s32, s32, s32, s32);
struct O50330 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; };

extern "C" void func_00050330(O50330 *o, s32 b) {
    func_0003F09C((s32)&D_00049280, (s32)o, b);
    if (o->fC != 0) return;
    if (o->f10 != 0 && o->f14 != 0) func_000503E4(o->f14, 1, o->f10, b);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_000503E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_0004008C);
#endif
