/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "video_plugin_decls.h"

void func_000020A0(void) {
    func_ptr *p;

    for (p = D_00002558 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/video_plugin_crtend", func_000020F8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00003194);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_crtend", func_0004CF24);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000450B0);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00045158);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
__asm__(".globl _ZTV16Class_00045158_5\n_ZTV16Class_00045158_5 = D_00045158 - 8\n");
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000451C0);
#endif

#if FW_VERSION < 260 || FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000451CC);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000451D8);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000451E4);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_000451F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_0004A13C);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_0004A148);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_0004A150);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_0004A154);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00045204);

INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00045218);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
__asm__(".globl _ZTV16Class_00045218_4\n_ZTV16Class_00045218_4 = D_00045218 - 8\n");
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00045238);

__asm__(".globl _ZTV14Class_00045238\n_ZTV14Class_00045238 = D_00045238 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_crtend", D_00045248);
#endif
