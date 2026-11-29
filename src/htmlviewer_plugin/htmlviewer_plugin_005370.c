/* lang: c++ */
#include "common.h"
#include "htmlviewer_plugin_decls.h"

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005370);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007CAC);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007CCC);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007CDC);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_0000B358);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00009064);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_0000C4F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00003F6C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_000053D4);
#endif

#if FW_VERSION >= 350
void func_00005488(void) {
    func_000052C8(0);
    func_00005354();
    func_00005324();
    func_000002FC();
    if (D_00008E64 != 0) {
        sceKernelDeleteEventFlag(D_00008E64);
        D_00008E64 = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
void func_00005488(void) {
    func_000052C8(0);
    func_00005354();
    func_00005324();
    if (D_00008E64 != 0) {
        sceKernelDeleteEventFlag(D_00008E64);
        D_00008E64 = 0;
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_000054DC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00006F7C);
#endif

#if FW_VERSION >= 330
void func_000081F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_VFIELD(&D_0000CB70, s32, 0x24) = arg3;
    M2C_VFIELD(&D_0000CB70, s32, 0xC) = arg0;
    M2C_VFIELD(&D_0000CB70, s32, 0x10) = arg1;
    M2C_VFIELD(&D_0000CB70, s32, 0x14) = arg2;
    M2C_VFIELD(&D_0000CB70, s32, 0x18) = 0;
    M2C_VFIELD(&D_0000CB70, s32, 0x1C) = 0;
    M2C_VFIELD(&D_0000CB70, s32, 0x20) = 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_ACFA87C1);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_2030683A);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_B47198C1);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_DB68F04B);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_30534E9F);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_D2FC6A5A);

s32 sceHtmlViewerHelper_AB79D86C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    sceKernelWaitEventFlag(D_00008E64, 1U, 0x20, NULL, NULL);
    if (arg0 == 0) {
        M2C_VFIELD(&D_00008C00, s32, 0x25C) = arg2;
        M2C_VFIELD(&D_00008C00, s32, 0x258) = arg1;
        sceKernelSetEventFlag(D_00008E64, 1U);
        var_v0 = 0;
    } else {
        sceKernelSetEventFlag(D_00008E64, 1U);
        var_v0 = 0x80000100;
    }
    return var_v0;
}

s32 sceHtmlViewerHelper_787D9486(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 0) {
        var_v0 = M2C_FIELD(D_00008C00, s32 *, 4);
    }
    return var_v0;
}

void sceHtmlViewerHelper_8B77E777(s32 arg0) {
    func_000039C8((arg0 & 0xFF) ^ 1);
}

s32 sceHtmlViewerHelper_4FA8ECCA(s32 arg0) {
    func_000052EC(arg0, arg0 + 4);
    M2C_FIELD(arg0, s32 *, 8) = func_00005380();
    return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00009794);

void func_0000980C(s32 arg0) {
    func_00000334(arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_63715462);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_C92C71B7);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_232F5D22);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_E26BCED1);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_5F1A7733);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", sceHtmlViewerHelper_F27998C2);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceHtmlViewerHelper_47F988E6(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    sceKernelWaitEventFlag(D_00008E64, 1U, 0x20, NULL, NULL);
    if (arg0 == 0) {
        M2C_VFIELD(&D_00008C00, s32, 0x25C) = arg2;
        M2C_VFIELD(&D_00008C00, s32, 0x258) = arg1;
        sceKernelSetEventFlag(D_00008E64, 1U);
        var_v0 = 0;
    } else {
        sceKernelSetEventFlag(D_00008E64, 1U);
        var_v0 = 0x80000100;
    }
    return var_v0;
}

s32 sceHtmlViewerHelper_55732F91(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 0) {
        var_v0 = M2C_FIELD(D_00008C00, s32 *, 4);
    }
    return var_v0;
}

void sceHtmlViewerHelper_05E0C3D4(s32 arg0) {
    func_000039C8((arg0 & 0xFF) ^ 1);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceHtmlViewerHelper_B1B946C4(s32 arg0) {
    func_0000450C(arg0, arg0 + 4);
    M2C_FIELD(arg0, s32 *, 8) = func_000045A0();
    return 0;
}
#endif

#if FW_VERSION >= 330
void func_00008684(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) & (arg0 == 1)) {
        M2C_VFIELD(&D_0000CB70, s32, 0) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x24) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 4) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 8) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0xC) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x10) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x14) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x18) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x1C) = 0;
        M2C_VFIELD(&D_0000CB70, s32, 0x20) = 0;
    }
}

void func_000086D4(void) {
    func_00008684(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_000058D4);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005948);
#endif

#if FW_VERSION >= 310
s32 func_00007A9C(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(&D_00008E68, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(&D_00008E68, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(&D_00008E68, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_000059C0);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005B2C);

s32 func_00005BA0(M2C_UNK **arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        *arg1 = D_00009274;
        *arg0 = &D_000091F4;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005BDC);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005C28);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005C64);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005CC8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00007888);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005CDC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00007918);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005D24);

s8 *func_00005D6C(s8 *arg0) {
    s8 *temp_s0;
    s8 *var_a0;

    var_a0 = arg0;
    temp_s0 = var_a0;
    if (*var_a0 != 0) {
        do {
            var_a0 += 1;
        } while (*var_a0 != 0);
    }
    func_00005D24(var_a0);
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005DB0);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005E30);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005ECC);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005EF4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00004CBC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005F20);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00005FE0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00007C90);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00007E94);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00007F20);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_000061BC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007D38);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007D54);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007D68);

INCLUDE_RODATA("nonmatchings/htmlviewer_plugin_005370", D_00007D74);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00006044);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_005370", func_00006164);
#endif
