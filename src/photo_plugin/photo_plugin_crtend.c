/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "photo_plugin_decls.h"

void func_0002D1F0(void) {
    func_ptr *p;

    for (p = D_0002E4E4 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_crtend", func_0002D7DC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_000250D0);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_000250E8);
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_000250E8\n_ZTV14Class_000250E8 = D_000250E8 - 8\n");
__asm__(".globl _ZTV14Class_000250D0\n_ZTV14Class_000250D0 = D_000250D0 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_000250E8_2\n_ZTV16Class_000250E8_2 = D_000250E8 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025100);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025118);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025130);

__asm__(".globl _ZTV14Class_00025100\n_ZTV14Class_00025100 = D_00025100 - 8\n"
        ".globl _ZTV14Class_00025118\n_ZTV14Class_00025118 = D_00025118 - 8\n"
        ".globl _ZTV14Class_00025130\n_ZTV14Class_00025130 = D_00025130 - 8\n");
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025020);

__asm__(".globl _ZTV16Class_00025020_2\n_ZTV16Class_00025020_2 = D_00025020 - 8\n");

__asm__(".globl _ZTV14Class_00025020\n_ZTV14Class_00025020 = D_00025020 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025148);
#endif
