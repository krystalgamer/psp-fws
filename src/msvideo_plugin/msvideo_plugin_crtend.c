/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

void func_0005ECE0(void) {
    func_ptr *p;

    for (p = D_0006124C - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FF5C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099538);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000953AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099690);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009970C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00073B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074078);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009AE1C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005ED38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005EDBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F16C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F1E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000966EC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B828);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096998);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B9C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F558);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F77C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F88C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096AFC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BC3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F24);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BCE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BE74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F9C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FA3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FCDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FDF8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009C448);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000754EC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_0007BD10);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A6528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A652C);
#endif
