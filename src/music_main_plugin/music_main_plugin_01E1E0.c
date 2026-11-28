/* lang: c++ */
#include "common.h"
#include "music_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E1E0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E2E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E3EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E550);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E690);

void func_0001E774(struct Unk_func_0001E774_0 *arg0) {
    func_00013F9C(arg0->unk4, arg0->unk20, 3);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E798);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E860);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E870);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E95C);
#else
s32 func_0001E95C(struct Unk_func_0001E95C_0 *arg0) {
    return __builtin_allegrex_ext(arg0->unk8->unk1B, 1, 1);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001E96C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EA1C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EA7C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EAD8);
#else
s32 func_0001EAD8(struct Unk_func_0001EAD8_0 *arg0) {
    return __builtin_allegrex_ext(arg0->unk8->unk1B, 3, 1);
}
#endif

#if FW_VERSION >= 300
void func_00022E04(void) {
    func_0002E21C();
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EAE8);
#else
s32 func_0001EAE8(s32 arg0, s32 arg1) {
    D_000A43EC = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EAF8);
#else
s32 func_0001EAF8(s32 arg0, s32 arg1) {
    D_000A43DC = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EB08);
#else
s32 func_0001EB08(s32 arg0, s32 arg1) {
    D_000A43E0 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EB18);
#else
s32 func_0001EB18(s32 arg0, s32 arg1) {
    D_000A43E4 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EB28);
#else
s32 func_0001EB28(s32 arg0, s32 arg1) {
    D_000A43E8 = arg1;
    return 0;
}
#endif

void func_0001EB38(void) {
    func_0002975C();
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EB54);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EEC4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001EF98);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F09C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F18C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F218);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F334);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F450);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F520);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F5F8);

s32 func_0001F690(struct Unk_func_0001F690_0 *arg0, s32 *arg1, M2C_UNK arg2) {
    *arg1 = func_0001315C(arg0->unk4, func_00013310(arg0->unk4, *arg1), arg2);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F6EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F754);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F7C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001F860);

s32 func_0001FA8C(s32 arg0) {
    if (D_000A4404 != 3) {
        if (D_000A4404 < 4) {
            if (D_000A4404 >= 0) {
                func_0001DEC0(arg0);
            }
        }
    } else {
        func_0001DFF0(arg0);
    }
    D_000A43F2 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001FAE8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001FE4C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001FEE0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001FFCC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0001FFF4);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0000E530);
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020020);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000203D8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020924);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C058);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020E20);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020E88);

void func_00020F08(struct Unk_func_00020F08_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = arg1;
    arg0->unk4 = arg2;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020F14);

s32 func_00020F74(struct Unk_func_00020F74_0 *arg0) {
    return *arg0->unk4;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00020F80);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002114C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021204);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021268);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000212CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002137C);

s32 func_00021474(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_000214D4(arg0, arg2);
    if (temp_v0 != 0) {

    } else {
        func_00021600((void *) arg0, arg1);
    }
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000214D4);

s32 func_00021600(struct Unk_func_00021600_0 *arg0, s32 arg1) {
    *arg0->unk4 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021610);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000216B0);

void func_0002177C(struct Unk_func_0002177C_0 *arg0) {
    func_0004E4B8(arg0);
    arg0->unk0 = &D_0009C068;
    arg0->unk4 = 5;
}

void func_000217B4(struct Unk_func_000217B4_0 *arg0) {
    func_0004E4B8(arg0);
    arg0->unk0 = &D_0009C068;
    arg0->unk4 = 5;
}

void func_000217EC(M2C_UNK **arg0) {
    *arg0 = &D_0009C068;
    func_0004E500((s32) arg0);
}

void func_00021814(M2C_UNK **arg0) {
    *arg0 = &D_0009C068;
    func_0004E500((s32) arg0);
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002183C);
#else
void func_0002183C(M2C_UNK **arg0) {
    *arg0 = &D_0009C068;
    func_0004E500((s32) arg0);
    _ZdlPv(arg0);
}
#endif

s32 func_00021874(struct Unk_func_00021874_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk18;
    return (temp_v1 == 0) ? 0 : (temp_v1 + 1);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021884);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000218E8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021998);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021A98);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021BA8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021CD4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021DF0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021F44);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00021F68);

void _ZN14Class_0009C078D2Ev(M2C_UNK **arg0) {
    *arg0 = &D_0009C078;
    func_00022120((s32) arg0);
    func_0002232C(arg0);
}

void _ZN14Class_0009C078D1Ev(M2C_UNK **arg0) {
    *arg0 = &D_0009C078;
    func_00022120((s32) arg0);
    func_0002232C(arg0);
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", _ZN14Class_0009C078D0Ev);
#else
void _ZN14Class_0009C078D0Ev(M2C_UNK **arg0) {
    *arg0 = &D_0009C078;
    func_00022120((s32) arg0);
    func_0002232C(arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002203C);
#endif

#if FW_VERSION == 260
s32 func_0002203C(Class_0009C078 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80070057;
    if (arg1 != 0) {
        var_v1 = 0x8000FFFF;
        if (arg0->unk4 == 0) {
            temp_v0 = sceIoOpen(arg1, 1, 0);
            arg0->unk8 = temp_v0;
            var_v1 = 0x80070005;
            if (temp_v0 >= 0) {
                arg0->unk4 = 1;
                var_v1 = 0;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
s32 func_0002203C(Class_0009C078 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80108F0E;
    if (arg1 != 0) {
        var_v1 = 0x8000FFFF;
        if (arg0->unk4 == 0) {
            temp_v0 = sceIoOpen(arg1, 1, 0);
            arg0->unk8 = temp_v0;
            var_v1 = 0x80108F0F;
            if (temp_v0 >= 0) {
                arg0->unk4 = 1U;
                var_v1 = 0;
            }
        }
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000220B0);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022120);
#else
s32 func_00022120(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        sceIoClose(M2C_FIELD(arg0, s32 *, 8));
        var_v1 = 0;
        M2C_FIELD(arg0, u8 *, 4) = 0U;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002216C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022210);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022280);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000222BC);
#else
s32 func_000222BC(struct Unk_func_000222BC_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    func_0002232C();
    temp_v0 = sce_paf_private_memalign(0x40, arg1);
    arg0->unkC = temp_v0;
    var_v1 = 0x8007000E;
    if (temp_v0 != 0) {
        sce_paf_private_memset(temp_v0, 0, arg1);
        arg0->unk10 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002232C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022374);

s32 func_000223A4(struct Unk_func_000223A4_0 *arg0, s32 arg1) {
    s32 var_v1;
    struct Unk_func_000223A4_temp_v0 *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unkC + arg1;
        var_v1 = (temp_v0->unk0 << 8) | temp_v0->unk1;
    }
    return var_v1;
}

s32 func_000223E0(struct Unk_func_000223E0_0 *arg0, s32 arg1) {
    s32 var_a2;
    struct Unk_func_000223E0_temp_v1 *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unkC + arg1;
        var_a2 = (temp_v1->unk0 << 0x18) | (temp_v1->unk1 << 0x10) | (temp_v1->unk2 << 8) | temp_v1->unk3;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022434);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002246C);

Class_0009C098::~Class_0009C098() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002252C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002260C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022828);
#else
s32 func_00022828(struct Unk_func_00022828_0 *arg0, struct Unk_func_00022828_1 *arg1) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;
    struct Unk_func_00022828_temp_a1 *temp_a1;

    var_v1 = 0x80108F0E;
    if (arg1 != NULL) {
        temp_v0 = arg1->unk8;
        var_v1 = 0x8000FFFF;
        if (temp_v0 >= 0) {
            temp_v0_2 = func_00022280(arg0, temp_v0 + 0xA, 0);
            var_v1 = temp_v0_2;
            temp_a1 = (Unk_func_00022828_temp_a1*) (((u8 *)arg1 + 0xC));
            if (temp_v0_2 >= 0) {
                temp_s0 = (((((temp_a1->unk4 << 8) | temp_a1->unk5) << 8) | temp_a1->unk6) << 8) | temp_a1->unk7;
                var_v1 = 0x8000FFFF;
                if (temp_s0 > 0) {
                    temp_v0_3 = func_0002216C(arg0, temp_s0);
                    var_v1 = temp_v0_3;
                    if (temp_v0_3 >= 0) {
                        func_0004E63C((s32) arg1, arg0->unkC, temp_s0);
                        var_v1 = 0;
                    }
                }
            }
        }
    }
    return var_v1;
}
#endif

void func_000228F8(M2C_UNK **arg0) {
    *arg0 = &D_0009C0B8;
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022908);
#else
void func_00022908(M2C_UNK **arg0) {
    *arg0 = &D_0009C0B8;
    _ZdlPv(arg0);
}
#endif

s32 func_00022930(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022944);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000229A8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022A0C);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000225EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022648);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000226A4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000226E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022724);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022C04);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022774);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000227C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022CC8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022D14);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022D60);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022950);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000229CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000229EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022A70);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022AD8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022B40);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022B80);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022BC0);

M2C_UNK *func_00022C04(void) {
    return &D_000A44A0;
}

void func_00022C10(struct Unk_func_00022C10_0 *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = (u8 *)arg0 + 0x10;
    func_000535E8(temp_s2);
    arg0->unk4 = arg1;
    func_00053624(temp_s2);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022C5C);

void func_00022CC8(struct Unk_func_00022CC8_0 *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = (u8 *)arg0 + 0x18;
    func_000535E8(temp_s2);
    arg0->unk8 = arg1;
    func_00053624(temp_s2);
}

void func_00022D14(struct Unk_func_00022D14_0 *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = (u8 *)arg0 + 0x18;
    func_000535E8(temp_s2);
    arg0->unkC = arg1;
    func_00053624(temp_s2);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022D60);

void func_00022DEC(struct Unk_func_00022DEC_0 *arg0, s32 arg1) {
    arg0->unk20 = arg1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022DF4);

void func_00022E2C(struct Unk_func_00022E2C_0 *arg0, s32 arg1) {
    arg0->unk24 = arg1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022E34);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022EBC);

void func_00022F38(void) {
    func_00022EBC(1, 0xFFFF);
}

void func_00022F58(void) {
    func_00022EBC(0, 0xFFFF);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022F78);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00022F9C);

Class_0009C140::~Class_0009C140() {
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023008);
#else
void func_00023008(void) {
    s32 temp_v0;

    if (D_000A44CC == 0) {
        temp_v0 = _Znwj(0x10);
        func_00022F9C(temp_v0);
        D_000A44CC = temp_v0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023058);

s32 func_0002309C(void) {
    return D_000A44CC;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000230A8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000230DC);

void func_00023110(void) {
    vshIoDevctl(&D_0009C130, 0x01E080D4, 0, 0, 0, 0);
}

void func_00023148(void) {
    vshIoDevctl(&D_0009C130, 0x01E000D5, 0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023180);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000231E8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000231F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023268);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000232C8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023330);

void func_0002336C(void) {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023374);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023380);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023394);

s32 func_00023434(struct Unk_func_00023434_0 *arg0) {
    return arg0->unk8;
}

s32 func_0002343C(struct Unk_func_0002343C_0 *arg0) {
    return arg0->unkC;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023444);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023484);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000235D0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002368C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023748);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023804);

s32 func_000238C8(struct Unk_func_000238C8_0 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if ((arg0->unk14 >= 0) && (func_000535DC((u8 *)arg0 + 0xC) != 0)) {
        if ((func_00052AC4((u8 *)arg0 + 4) != 0) && (func_000535DC((u8 *)arg0 + 0x2C) != 0)) {
            var_s1 = func_00052AC4((u8 *)arg0 + 0x24) != 0;
        }
    }
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023944);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023984);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023A94);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023C10);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023C94);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023CC8);
#else
void func_00023CC8(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A44E4);
    D_000A44F4 = D_000A3484;
    D_000A3490 = arg1;
    D_000A3494 = arg2;
    func_00052B7C((s32) &D_000A44EC, D_000A349C);
    func_00053624((s32) &D_000A44E4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023D48);
#else
void func_00023D48(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A44E4);
    D_000A44F4 = D_000A3485;
    D_000A3490 = arg1;
    func_00052B7C((s32) &D_000A44EC, D_000A34A0);
    func_00053624((s32) &D_000A44E4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023DB4);
#else
void func_00023DB4(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A44E4);
    D_000A44F4 = D_000A3486;
    D_000A3490 = arg1;
    func_00052B7C((s32) &D_000A44EC, D_000A34A4);
    func_00053624((s32) &D_000A44E4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023E20);
#else
void func_00023E20(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A44E4);
    D_000A44F4 = D_000A3487;
    D_000A3490 = arg1;
    func_00052B7C((s32) &D_000A44EC, D_000A34A8);
    func_00053624((s32) &D_000A44E4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023E8C);
#else
void func_00023E8C(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A44E4);
    D_000A44F4 = D_000A3488;
    D_000A348C = arg1;
    D_000A3490 = arg2;
    func_00052B7C((s32) &D_000A44EC, D_000A34AC);
    func_00053624((s32) &D_000A44E4);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00023F0C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024020);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024260);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000245C4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024870);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024A0C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024D00);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024EE4);

s32 func_00024F04(void) {
    return 0x8010961F;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024F10);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025048);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000250D8);
#else
s32 func_000250D8(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00024B78);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000250E4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C04C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C058);
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C068);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C078);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C098);

__asm__(".globl _ZTV14Class_0009C098\n_ZTV14Class_0009C098 = D_0009C098 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C0B8);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_000994E4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_00099514);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_00099548);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C0C4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C0F4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C128);
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C130);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C140);

__asm__(".globl _ZTV14Class_0009C140\n_ZTV14Class_0009C140 = D_0009C140 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C148);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C164);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C17C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C1A0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C1C0);

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C1E0);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002517C);

void func_00025230(void) {
    func_0002517C(1, 0xFFFF);
}

void func_00025250(void) {
    func_0002517C(0, 0xFFFF);
}

#if FW_VERSION >= 271
Class_0009C278::Class_0009C278() {
    this->unk4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00008B64);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000130C4);

void func_00025284(struct Unk_func_00025284_0 *arg0) {
    arg0->unk0 = &D_0009C278;
    arg0->unk4 = 0;
}
#endif

Class_0009C278::~Class_0009C278() {
}

M2C_UNK *func_000252E0(void) {
    return &D_000A4504;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000252EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000256E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000257EC);

void func_00025868(void) {
    func_000257EC(1, 0xFFFF);
}

void func_00025888(void) {
    func_000257EC(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000258A8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025958);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025A08);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025AA4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025B40);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C238);

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C278);

__asm__(".globl _ZTV14Class_0009C278\n_ZTV14Class_0009C278 = D_0009C278 - 8\n");

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025BF4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025EA4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00025FA4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026120);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000261EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000262F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000263D4);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000263E4);
#else
void func_000263E4(s32 arg0, s32 arg1) {
    vshMSAudioEndTrack(arg1);
}
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_01E1E0", D_0009C2D4);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00008BB4);
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026400);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026470);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000264E0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026550);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000265C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002665C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_000266F8);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_0002679C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026960);

s32 func_00026B34(struct Unk_func_00026B34_0 *arg0, M2C_UNK arg1) {
    s32 temp_s1;

    func_00027840(arg0->unk5C);
    temp_s1 = func_000280A0(arg0->unk5C, arg1);
    func_00027864(arg0->unk5C);
    return temp_s1;
}

void func_00026B84(struct Unk_func_00026B84_0 *arg0, s32 arg1) {
    arg0->unk3C = arg1;
}

s32 func_00026B8C(struct Unk_func_00026B8C_0 *arg0) {
    return arg0->unk3C;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026B94);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026C10);

s32 func_00026C8C(struct Unk_func_00026C8C_0 *arg0) {
    return arg0->unk40;
}

s32 func_00026C94(struct Unk_func_00026C94_0 *arg0) {
    return arg0->unk44;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026C9C);

INCLUDE_ASM("nonmatchings/music_main_plugin_01E1E0", func_00026D50);
