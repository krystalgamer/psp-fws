/* lang: c++ */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msvideo_main_plugin_decls.h"

#if FW_VERSION < 350
Class_000AF5E8::Class_000AF5E8(s32 arg1, s32 arg2, s32 arg3) : Class_000AF408(arg1), unk18(arg2), unk1C(arg3) {
}
#else
Class_000AF5E8_b2::Class_000AF5E8_b2(s32 arg1, s32 arg2, s32 arg3) : Class_000AF408_2(arg1), unk18(arg2), unk1C(arg3) {
}
#endif

#if FW_VERSION < 350
Class_000AF5E8::~Class_000AF5E8() {
}
#else
Class_000AF5E8_b2::~Class_000AF5E8_b2() {
}
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF330);

__asm__(".globl _ZTV14Class_000AF330\n_ZTV14Class_000AF330 = D_000AF330 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF3B8);

__asm__(".globl _ZTV14Class_000AF3B8\n_ZTV14Class_000AF3B8 = D_000AF3B8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF3D0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF3E8);

__asm__(".globl _ZTV14Class_000AF3E8\n_ZTV14Class_000AF3E8 = D_000AF3E8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF3F0);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF408);

#if FW_VERSION >= 350
__asm__(".globl _ZTV16Class_000AF408_2\n_ZTV16Class_000AF408_2 = D_000AF408 - 8\n");
#else
__asm__(".globl _ZTV14Class_000AF408\n_ZTV14Class_000AF408 = D_000AF408 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF418);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF424);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF430);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF43C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF440);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF44C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF458);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000B16CC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF464);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF470);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF474);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF480);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF48C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF498);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF49C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF4A8);

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AFD80);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF4B4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF4C0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_010508", D_000AF4C4);
