/* lang: c++ */
#include "common.h"
#include "htmlviewer_plugin_decls.h"

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002828);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000022E8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0000398C() == 2) {
        ((paf::View *) (D_000080A4))->paf::View::PageActivate((char const*) (D_00007E48));
    }
    if (arg2 == 0) {
        if (arg0 != 0) {
            paf::View::Unload((paf::View *)arg0, (void (*)(const char *))func_0000280C);
        } else {
            paf::View::Unload((const char *)arg1, (void (*)(const char *))func_0000280C);
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002380);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00001DB8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00002930(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0000398C() == 2) {
        ((paf::View *) (D_000080A4))->paf::View::PageActivate((char const*) (D_00007E48));
    }
    if (arg2 == 0) {
        if (arg0 != 0) {
            paf::View::Unload((paf::View *)arg0, (void (*)(const char *))func_0000280C);
        } else {
            paf::View::Unload((const char *)arg1, (void (*)(const char *))func_0000280C);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000036E4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000029C8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_0000378C);

void func_000037C8(void) {

}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000037D0);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000042E8);

s32 func_000044F8(void) {
    return D_0000A9AC == 4;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_0000450C);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000045A0);

void func_0000462C(s32 arg0) {
    func_00002EB4((s32) &D_0000BB0C, arg0);
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00004650);

s32 func_0000465C(void) {
    s32 var_v0;

    var_v0 = func_000044F8();
    if (var_v0 != 0) {
        if (D_0000BB18 != 0) {
            var_v0 = func_00001F20(0x384);
            D_0000BB18 = 0;
        } else {
            var_v0 = func_00000408((s32) &D_000081E4, 1);
        }
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_000046B8);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_0000476C);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00004554);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002A28);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00001EEC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00001EEC(void) {
    void *sp0;
    s32 temp_v0;

    D_0000716C = func_00001840();
    temp_v0 = sceKernelCreateCallback(&D_00005BF0, (s32) &func_00002380, NULL);
    D_00006700 = temp_v0;
    if (temp_v0 > 0) {
        vshRegisterPowerCallback(2, temp_v0);
    }
    func_00003F6C();
    func_00004008((s32) &D_0000513C, (s32) &D_0000512C, &sp0);
    if (sp0 != 0) {
        func_000024FC();
    } else {
        func_000039B0(4);
        func_000024AC();
    }
}
#endif

#if FW_VERSION == 260
void func_00001EEC(void) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = sceKernelCreateCallback(&D_00005BF0, (s32) &func_00002380, NULL);
    D_00006700 = temp_v0;
    if (temp_v0 > 0) {
        vshRegisterPowerCallback(2, temp_v0);
    }
    func_00003F6C();
    func_00004008((s32) &D_0000513C, (s32) &D_0000512C, &sp0);
    if (sp0 != 0) {
        func_000024FC();
    } else {
        func_000039B0(4);
        func_000024AC();
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00001F4C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00001F4C(void) {
    if (D_000066F9 != 0) {
        func_00000678(0);
    }
    if (func_0000398C() >= 2) {
        func_00001478(1, D_00006DFC != 0, D_00006E00 != 0, (s32) (u8) D_0000716C);
    }
    func_000052C8(0);
    func_00005354();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002B08);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_00002B08(s32 arg0) {
    s32 temp_v0;

    func_00001890(1);
    D_000081CC = func_00001840();
    temp_v0 = sceKernelCreateCallback(&D_0000916C, (s32) &func_000029C8, NULL);
    D_0000B868 = temp_v0;
    if (temp_v0 > 0) {
        sceVshBridge_5434B104(2, temp_v0);
    }
    func_000053D4();
    func_00002E78(arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
void func_00002B08(s32 arg0) {
    s32 temp_v0;

    func_00001890(1);
    D_000081CC = func_00001840();
    temp_v0 = sceKernelCreateCallback(&D_0000916C, (s32) &func_000029C8, NULL);
    D_0000A364 = temp_v0;
    if (temp_v0 > 0) {
        vshRegisterPowerCallback(2, temp_v0);
    }
    func_000053D4();
    func_00002E78(arg0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002BF4(void) {
    if (D_000081CD != 0) {
        func_00000660(0);
    }
    if (func_0000398C() >= 2) {
        func_00001418(1, D_00007E4C != 0, D_00007E50 != 0, (s32) D_000081CC);
    }
    func_000052C8(0);
    func_00005354();
    func_00001890(0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00003C10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002C80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002D4C);

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002D70);

void func_00002E44(void) {
    func_00002D70(1, 0xFFFF);
}

void func_00002E64(void) {
    func_00002D70(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/htmlviewer_plugin_002828", func_00002E84);
#endif
