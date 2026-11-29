/* compiler[303,311,340]: 1.9.2 */
/* cflags[303,311,340]: -Os -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "libwww_decls.h"

void func_00052C24(s32 arg0) {
    sceHVNetfront_Module_88A1BF4E(arg0, 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00052C40);

void func_00052E50(s32 arg0, s32 arg1, s32 arg2, struct Unk_func_00052E50_3 *arg3) {
    if (arg3->unk8 >= D_000D73E8) {
        func_00052C40(arg0, arg1, arg2, (s32) arg3);
        return;
    }
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00052E94);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00052ED4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00052F1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00052FC8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005308C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005324C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000538F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00053B04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00053B74);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00053C6C);

#if FW_VERSION < 271
void func_00053E90(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    void *temp_v0;

    temp_v0 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg1, (func_0004DE30(*M2C_FIELD(arg1, s32 **, 0x18) + 0xBB80, arg2) & 0x3FFFFF) * 4) + M2C_FIELD(arg1, s16 *, 0x10)), void **, 0x18);
    func_0005D96C(arg0, arg5, M2C_FIELD(temp_v0, s32 *, 0), (s32) M2C_FIELD(temp_v0, s16 *, 0xA));
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00053E90);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00053FF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00054160);

s32 func_00054268(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_0005FD10(arg1, arg0, arg2, 2, (s32) &D_000DED00, 0, arg5) != 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000542A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00054400);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005466C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000549F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00054A80);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00054C34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00054D3C);

s32 func_0005545C(s32 arg0, struct Unk_func_0004BB8C_0 *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(func_0004BB8C(arg1, arg3), s32 *, 4);
    M2C_FIELD(arg5, s32 *, 0) = 4;
    M2C_FIELD(arg5, s32 *, 4) = temp_v1;
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005549C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000556E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00055894);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00055B68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00055E3C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056428);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005649C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000564D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056514);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056550);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005658C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000565C8);

s32 func_000566B0(s32 arg0, M2C_UNK arg1) {
    func_00060FE0(arg1, arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000566D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056760);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056B5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056BE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00056CC8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057198);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057324);

s32 func_000575C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_v0;

    var_v0 = 0;
    if (arg6 != 0) {
        var_v0 = func_0005FD10(arg1, arg0, arg2, 2, (s32) &D_000DE9E8, 0, arg5) != 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057614);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005767C);

s32 func_0005770C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6) {
    s32 var_v0;

    var_v0 = 0;
    if (arg6 != 0) {
        var_v0 = func_0004ECB4(arg1, arg0, arg2, (s32) arg4, 0, 0, M2C_FIELD(arg4, s32 *, 0x10), arg5) != 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057750);

s32 func_000578CC(s32 arg0, s32 arg1) {
    func_00060FE0(arg1, arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000578F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000579AC);

s32 func_00057A04(s32 arg0, s32 arg1) {
    func_00060FE0(arg1, arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057A2C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057A9C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057EDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057F84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00057FC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058078);

void func_00058180(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005819C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000581B8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000581D4(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000581F0(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005820C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058228(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058244(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058260(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005827C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058298);

void func_00058368(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058384(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000583A0(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000583BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000584D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058618);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000586FC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058838);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005891C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058A2C);

void func_00058B18(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058B34(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058B50);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058C54);

void func_00058D40(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058D5C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058D78(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058D94(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058DB0(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00058DCC(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00058DE8);

void func_00059114(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059130);

void func_0005929C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000592B8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000592D4(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000592F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059548);

void func_00059790(s32 arg0, s32 arg1, s32 arg2, struct Unk_func_00059790_3 *arg3) {
    if (arg3->unk8 >= D_000DAD60) {
        func_00059548(arg0, arg1, arg2, (s32) arg3);
        return;
    }
    sceHVNetfront_Module_EDDF1A9E();
}

void func_000597D4(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000597F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005999C);

void func_00059A38(s32 **arg0, s32 arg1, s32 arg2, void *arg3) {
    if ((M2C_FIELD(arg3, s32 *, 8) >= D_000DA640) && (sceHVWWW_Library_47A42DCC(func_0004E0E0(**arg0), 0, 0x80000) == 0)) {
        sceHVNetfront_Module_5D4D03A3((s32) arg0);
        return;
    }
    sceHVNetfront_Module_EDDF1A9E(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059AA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059B3C);

void func_00059BB0(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059BCC(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059BE8(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059C04(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059C20(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059C3C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059C58(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059C74(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059C90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059D7C);

void func_00059E4C(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_00059E68(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059E84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00059FB0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A1B8);

void func_0005A21C(s32 arg0, s32 arg1) {
    func_000506C4(arg0, arg1, 1);
}

void func_0005A238(s32 arg0, s32 arg1) {
    func_000506C4(arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A254);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A314);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A3D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A41C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A464);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A4D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A534);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A58C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A6B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A6E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A784);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A7BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005A918);

s32 func_0005A9C8(void **arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s3;
    s32 var_v0;

    var_v0 = 0;
    var_s3 = 0;
    if (arg0 != NULL) {
        temp_s1 = sceHVNetfront_Module_896E55F6(arg0) + 0xC;
        temp_v0 = sceHVNetfront_Module_5CA39435(sceHVNetfront_Module_15875ED4(temp_s1) + 6);
        if (temp_v0 != 0) {
            sceHVNetfront_Module_BB5E8F0E(temp_v0, (s32) &D_000CED94);
            sceHVNetfront_Module_56988A48(temp_v0, temp_s1);
            sceHVNetfront_Module_56988A48(temp_v0, (s32) &D_000CED9C);
            var_s3 = sceHVNetfront_Module_2E02B3E3(temp_v0);
            sceHVNetfront_Module_A2F4AC9E(temp_v0);
        }
        sceHVNetfront_Module_B29BE9CE(arg0);
        var_v0 = var_s3;
    }
    return var_v0;
}

s32 func_0005AA84(struct Unk_vt_func_0005AA84_arg0 **arg0) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_s0 = sceHVNetfront_Module_ABAE54FF(sceHVNetfront_Module_896E55F6(arg0) + 0xC, (*arg0)->unk4);
        sceHVNetfront_Module_B29BE9CE(arg0);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005AAE0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005AC64);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005AD0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005AD8C);

s32 func_0005AEAC(struct Unk_func_0005AEAC_0 *arg0) {
    s32 temp_a0;
    s32 temp_a1;

    if ((arg0->unk0 == 0) || (temp_a0 = arg0->unk4, (temp_a0 == 0)) || (arg0->unk8 == 0) || (temp_a1 = arg0->unkC, (temp_a1 == 0))) {
        func_0005A534(arg0, 4);
        return 0;
    }
    if (sceHVNetfront_Module_7C05902A(temp_a0, temp_a1) != 0) {
        sceHVNetfront_Module_D35CA859(arg0->unkC, -1);
        arg0->unkC = 0;
        if (sceHVNetfront_Module_7C05902A(arg0->unk0, arg0->unk8) != 0) {
            sceHVNetfront_Module_D35CA859(arg0->unk8, -1);
            arg0->unk8 = 0;
            if (sceHVNetfront_Module_7C05902A(arg0->unk0, arg0->unk4) != 0) {
                sceHVNetfront_Module_D35CA859(arg0->unk4, -1);
                arg0->unk4 = 0;
            }
        }
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005AF78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B028);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B0D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B188);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B25C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B2DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B38C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B43C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B4BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B548);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B630);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B844);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C768);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005B8D8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C128);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C1D8);

s32 func_0005C544(void) {
    return 0;
}

s32 func_0005C54C(void) {
    return 0;
}

s32 func_0005C554(void) {
    return 0;
}

s32 func_0005C55C(void) {
    return 0;
}

s32 func_0005C564(void) {
    return 0;
}

s32 func_0005C56C(void) {
    return 0;
}

void func_0005C574(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005C590(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005C5AC(void) {
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2, struct Unk_func_0005C5C8_3 *arg3) {
    if (arg3->unk8 >= D_000DC3C4) {
        func_00052C40(arg0, arg1, arg2, (s32) arg3);
        return;
    }
    sceHVNetfront_Module_EDDF1A9E();
}

void func_0005C60C(s32 arg0, s32 arg1, s32 arg2, struct Unk_func_0005C60C_3 *arg3) {
    if (arg3->unk8 >= D_000DC3DC) {
        func_00052C40(arg0, arg1, arg2, (s32) arg3);
        return;
    }
    sceHVNetfront_Module_EDDF1A9E();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C650);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C6C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C750);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C7C8);

s32 func_0005C82C(void) {
    return sceHVNetfront_Module_52564790() == (s32) &D_000CEF74;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C858);

M2C_UNK *func_0005C8D4(void) {
    return &D_000CF000;
}

void func_0005C8E0(s32 arg0, s32 arg1) {
    void *sp0;
    s32 sp4;

    func_0005C858(arg0, arg1, &sp0, (s32) &sp4);
    sceHVNetfront_Module_880239D0(sp4);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005C908);

#if FW_VERSION < 303
void func_0005CA08(s32 **arg0, s32 arg1) {
    void *sp0;
    void **sp4;

    if (func_0005C858(**arg0, arg1, &sp0, (s32) &sp4) != 0) {
        func_0005C908(M2C_FIELD(*sp4, s32 *, 8) + 0x278, (s32) arg0, arg1, 4);
    }
    sceHVNetfront_Module_EDDF1A9E(arg0);
}
#else
void func_0005CA08(s32 **arg0, s32 arg1) {
    void *sp0;
    struct Unk_vt_func_0005CA08_sp4 **sp4;

    if (func_0005C858(**arg0, arg1, &sp0, (s32) &sp4) != 0) {
        func_0005C908((*sp4)->unk8 + 0x280, (s32) arg0, arg1, 4);
    }
    sceHVNetfront_Module_EDDF1A9E(arg0);
}
#endif

#if FW_VERSION < 303
void func_0005CA74(s32 **arg0, s32 arg1) {
    void *sp0;
    void **sp4;

    if (func_0005C858(**arg0, arg1, &sp0, (s32) &sp4) != 0) {
        func_0005C908(M2C_FIELD(*sp4, s32 *, 8) + 0x278, (s32) arg0, arg1, 8);
    }
    sceHVNetfront_Module_EDDF1A9E(arg0);
}
#else
void func_0005CA74(s32 **arg0, s32 arg1) {
    void *sp0;
    struct Unk_vt_func_0005CA74_sp4 **sp4;

    if (func_0005C858(**arg0, arg1, &sp0, (s32) &sp4) != 0) {
        func_0005C908((*sp4)->unk8 + 0x280, (s32) arg0, arg1, 8);
    }
    sceHVNetfront_Module_EDDF1A9E(arg0);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005CAE0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005CBFC);

void func_0005CCE4(s32 arg0, s32 arg1, s32 arg2) {
    void *sp0;
    void **sp4;
    s32 *temp_v0;

    func_0005C858(arg0, arg1, &sp0, (s32) &sp4);
    temp_v0 = sceHVNetfront_Module_896E55F6(sp4);
    *temp_v0 |= arg2;
    sceHVNetfront_Module_B29BE9CE(sp4);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005CD2C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD0C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD18);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD90);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFDC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFE40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFE68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFEB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFF14);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF654);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF1B4_v271);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF234);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF25C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF2AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF308);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2338);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D23B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D258C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2430);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2638);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D23E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2430);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D248C_v201);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFF60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFF64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0038);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D00BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0138);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0168);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D01E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0214);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0254);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0294);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0310);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D038C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF950);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF4B0_v271);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF52C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF9FC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF55C_v271);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF5D8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFAA8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF608_v271);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF648);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF688);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF704);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CF780);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2634);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D285C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D288C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26E0_v201);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D275C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D278C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D27CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D280C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2888);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2904);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0408);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D040C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0490);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0498);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D04F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0500);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0508);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0510);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0518);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0520);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0528);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0530);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0538);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0540);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0548);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0550);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0558);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0560);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0568);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0570);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0578);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0580);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0588);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0590);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0598);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D05D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0624);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0694);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D070C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0768);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D079C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D07F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0808);

#if FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2D98);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFC28);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2DAC);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0820);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0834);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D08A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D08B4);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D08C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0940);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D095C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0980);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D09A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D09C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D09EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0A10);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFCB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD50);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD74);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFD98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFDBC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFDE0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFE04);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2E3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2EB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2ED4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2EF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2F1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2F40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2F64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2F88);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0A34);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0A38);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0AAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0B20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0B94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0C08);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0C74);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0C90);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFE2C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFEA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFF14);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFF88);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000CFFFC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0068);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0084);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2FB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3024);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3098);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D32B8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D310C_v201);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3180);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D31EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3208);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0CD8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0CE4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0CF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0CF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D0C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D14);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D50);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D74);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0D98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0DEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0DF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0E04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0E10);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0F30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0F44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D10CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1264);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3654);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0F44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3644);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0658);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D34A8);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0F44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3644);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D37DC);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D13F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D14F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1500);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D16F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D16F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D16FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1704);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D170C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1718);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1720);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1744);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1750);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1764);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1768);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0B5C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3E8C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3CE0);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1790);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D179C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D17FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1804);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1810);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D181C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1824);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D182C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1830);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1838);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1840);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1848);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1850);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1854);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1858);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1860);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1A04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BCC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BD4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BDC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BE4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BE8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1BF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1C00);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1C08);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D0FFC);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4180);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1C24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1C54);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1CB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D0C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D18);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D2C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D50);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D58);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D70);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D78);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D84);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D88);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1D94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DC4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DD4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1DD8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1E1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1E2C);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1E30);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1224);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4554);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D43A8);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1EE0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1EEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1EF4);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1EF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1F7C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D12EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D1370);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4470);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D46A0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D44F4_v201);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D202C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2030);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2034);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2038);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2040);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2048);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D143C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D45C0);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D206C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D20F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2104);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2110);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2118);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2124);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D213C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D214C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2164);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2170);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2188);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2198);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D21FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2208);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2214);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2220);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2228);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2238);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2248);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2258);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2290);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D22A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D230C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D231C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D243C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D247C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D248C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2498);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D24A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D24A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D24AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D24B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D24C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D25B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D25D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D25E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D25E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2608);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2618);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2650);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2678);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2680);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2690);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2694);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D26F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2700);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2710);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2720);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2730);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2740);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2750);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2760);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2770);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2774);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2794);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D27A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2814);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D28D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D28F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D28FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2958);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2964);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D297C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2984);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D29A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D29F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2A34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2A40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2AAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2AD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2B24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2B48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2B80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2B8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2BB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2BC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2BD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2BEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2C10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2C30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2C84);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2CA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2CC4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2CE8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2CF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2CFC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2D1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2D8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D2DFC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D310C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D325C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3CA4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D3E9C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D44F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D45F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4604);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4610);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4630);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4660);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D466C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D467C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D468C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D46AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D46CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D474C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D476C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D477C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D47A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4868);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D48B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D48C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D48D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D48DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4A9C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4ADC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4AEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4AF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4B10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4B40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4B68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4B98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C90);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4C9C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4CB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4CBC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4D08);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4D28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4D4C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E4C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E84);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4E90);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4EAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4EC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F58);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4F94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4FB4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4FD4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D4FF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5008);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D500C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5018);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5024);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5030);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5044);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5080);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5094);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D50B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D50B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D50D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D50E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5114);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D514C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5150);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5154);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5158);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D515C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5160);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5164);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5168);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D516C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5170);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D51A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D51B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D58D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D594C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D5FF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6000);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D60C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D61A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D63A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D63B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D63C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D63CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6408);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6430);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D643C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D645C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6468);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D647C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D64D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D64EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6548);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6568);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6590);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D65D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D65E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D65E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6608);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D66CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6774);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6784);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D67C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D67E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D688C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D68FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D69C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D69DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D69F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6A14);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6A84);
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6B2C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6B9C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6C44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6C60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6D08);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6D40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6D78);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6DD8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6DE8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6DEC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6DF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E58);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6E68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6F28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6F68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6F8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6FA4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6FB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6FC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D6FF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7008);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7018);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7038);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D705C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7064);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7088);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7118);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7124);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7190);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D71A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7244);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7280);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7298);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D72B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D73D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D73E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D73F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7440);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7450);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7454);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7474);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D74BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D74CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D74E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7524);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D752C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7534);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7544);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7554);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7584);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D758C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D75A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D75B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D75CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D75D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7600);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D767C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D76B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D76F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7700);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D770C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7728);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7734);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7744);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7780);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D77D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7800);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7818);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D78A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D78AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D78D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7910);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7920);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7928);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7938);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7964);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D796C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7984);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D79BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D79CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D79E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7A28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7A30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7A3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7A8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7B64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7C60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7CA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7D14);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7EA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7EC4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D7F54);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8194);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D81DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8248);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D82B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D82D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8368);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D83B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8614);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D865C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D87C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D87E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D889C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D88E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8950);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8A4C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8ADC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8B6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8B90);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8BB4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8BD8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8BFC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8C20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8C44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8C68);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8C8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8CB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8CF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8D1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8D40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8D64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8D88);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8DAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8DD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D8DF4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9154);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9178);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9208);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D922C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9298);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D92BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9370);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D93DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D94D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D95B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9650);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9660);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9674);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9688);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D969C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D96F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9700);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9708);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9710);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D971C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D972C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D973C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9748);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9750);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9760);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9778);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9788);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9798);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D97F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9808);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D981C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9830);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9840);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9850);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9864);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9878);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D988C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D98A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D98B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D98C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D98DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D98F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9904);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9918);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D992C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9940);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9958);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9968);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9978);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9990);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D99A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D99B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D99CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D99E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D99F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A14);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A58);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9A94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9AA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9AC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9ADC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9AF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B08);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B34);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B74);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B88);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000D9B9C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA274);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA278);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA2A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA2E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA300);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA398);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA3B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA3C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA3D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA3E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA438);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA490);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA4F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA504);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA548);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA574);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA594);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA640);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA6A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA940);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA960);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA980);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA994);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA9B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DA9E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAA00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAA20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAAC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAAE0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAB20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAB40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAC00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAC54);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAC80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAD20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAD40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAD60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAD80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAD94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DADA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DADB4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE14);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE2C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE4C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAE90);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAEA4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAEC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAF00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAF10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAF20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAF30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAF3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAFC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAFCC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAFF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DAFF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB02C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB050);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB058);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB0E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB10C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB12C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB140);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB174);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB1D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB1F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB1FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB284);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB290);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB2AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB2BC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB2D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB300);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB328);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB384);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB3B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB3D0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB424);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB68C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB6A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB6C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB6E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DB980);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DBAD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DBB5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DBC90);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DBD8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC144);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC208);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC224);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC2C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC2D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC2E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC2F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC300);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC30C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC34C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC368);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC370);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC3C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC3DC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC3E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC3F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC408);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC410);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC41C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC42C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC440);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC454);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC46C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC480);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC498);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC4AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC4C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC4D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC4EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC544);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC584);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC5CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC608);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC63C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC69C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC6D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC710);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC75C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC7AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC7F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC848);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC864);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC8CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC904);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DC914);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCA04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCA14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005CD6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005CFA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCAAC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D034);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D28C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D454);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D4F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D550);

s32 func_0005D6C8(struct Unk_vt_func_0005D6C8_arg0 **arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s5;

    var_s5 = 0;
    temp_s1 = sceHVNetfront_Module_CE95AE54(arg1);
    temp_s0 = sceHVNetfront_Module_2BD387F9(arg1);
    temp_v0 = sceHVNetfront_Module_08AC1E83((*arg0)->unk20, 0);
    if (temp_v0 != 0) {
        M2C_FIELD((*arg0)->unk24, M2C_UNK **, 0x1828) = &D_000CF064;
        var_s5 = sceHVNetfront_Module_EAB56A29(arg0, temp_s1, temp_s0, 1, 2, temp_v0, 0);
        M2C_FIELD((*arg0)->unk24, s32 *, 0x1828) = 0;
        sceHVNetfront_Module_46EF316E(temp_v0, -1);
    }
    sceHVNetfront_Module_08549708(arg1);
    return var_s5;
}

void func_0005D7A4(s32 **arg0) {
    s32 temp_s1;

    temp_s1 = **arg0;
    sceHVNetfront_Module_0ABF34A9((s32) arg0);
    sceHVNetfront_Module_4AE4E3A7((s32) arg0);
    sceHVNetfront_Module_63086D26(temp_s1, 0xFD);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D7EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D898);

s32 func_0005D96C(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceHVNetfront_Module_ABAE54FF(arg2, arg3);
    if (temp_v0 != 0) {
        sceHVNetfront_Module_D80A1B5C(arg1, temp_v0);
        var_v1 = 1;
    } else {
        sceHVNetfront_Module_5D4D03A3(arg0);
        *arg1 = 6;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D9D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005DB08);

#if FW_VERSION < 282
s32 func_0005DBAC(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s7;
    void *temp_v0_2;

    var_s7 = 0;
    temp_s4 = *M2C_FIELD(arg0, s32 **, 0x18) + 0xBB80;
    temp_v0 = sceHVNetfront_Module_7B120250(arg0, 8);
    if (temp_v0 != 0) {
        var_s7 = 1;
        M2C_FIELD(arg1, u16 *, 0x1C) = (u16) (M2C_FIELD(arg1, u16 *, 0x1C) + 1);
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg3;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        sceHVNetfront_Module_03D34A77(temp_s4, arg3, 1);
        temp_v0_3 = M2C_FIELD(arg1, s32 *, 0x24);
        if (temp_v0_3 != 0) {
            M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (temp_v0_3 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 4) = temp_v0;
        } else {
            M2C_FIELD(arg1, s32 *, 0x20) = temp_v0;
        }
        M2C_FIELD(arg1, s32 *, 0x24) = temp_v0;
    } else {
        sceHVNetfront_Module_03D34A77(temp_s4, arg3, -1);
        sceHVNetfront_Module_5D4D03A3(arg2);
    }
    return var_s7;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005DBAC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005D6F8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005EC28);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005DCC0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E180);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E3DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E61C);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E178);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005F660);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E740);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E910);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E9D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005EAFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005EBC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005EDEC);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005E924);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005EEEC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005F000);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005FA18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005FD10);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0005FEE4);

s32 func_0005FFC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_0004F184(arg0, arg1, arg2, 0, 0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = func_0005FEE4(arg0, arg1, temp_v0, 3, 0, arg3);
    }
    return var_v1;
}

#if FW_VERSION < 282
s32 func_0006003C(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (func_0004DE30(*M2C_FIELD(arg0, s32 **, 0x18) + 0xBB80, arg2) & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x18);
    if (arg3 != NULL) {
        M2C_FIELD(arg3, s32 *, 0) = 9;
        M2C_FIELD(arg3, s32 *, 4) = temp_s0;
        M2C_FIELD(arg3, s32 *, 8) = sceHVNetfront_Module_2BD387F9(temp_s0);
    }
    return temp_s0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006003C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000600C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006026C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060478);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060694);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060744);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060844);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060A00);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060C50);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060E44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060F1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00060FE0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000615E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000618C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00061AD8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00061F04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062014);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000621C4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062340);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062470);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062874);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000628D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006292C);

void func_00062974(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006297C);

void func_00062A00(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062A08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062AC8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062B1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062BA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062C34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062D04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062EB8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062F3C);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000629F8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063F40);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00062FC0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006324C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063358);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006341C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000634E4);

#if FW_VERSION < 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063550);
#else
s32 func_00063550(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C784(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000635BC);
#else
s32 func_000635BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C7F0(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063628);

#if FW_VERSION < 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063694);
#else
s32 func_00063694(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C8C8(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

s32 func_00063700(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C9E0(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00063770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C93C(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000637E0);

s32 func_00063868(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007CB0C();
    var_v0 = 0;
    if (temp_v0 != 0) {
        if (arg1 != 0) {
            sceHVNetfront_Module_6B15F29F(arg0, arg1, arg2, temp_v0);
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_000638D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_0007CD48(arg0, arg4, arg5);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0007CB80(arg0, arg3, arg4, arg5);
        if (temp_v0_2 == 0) {
            sceHVNetfront_Module_6DC3FDE4(arg0, temp_v0);
            return 0;
        }
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0_2);
        sceHVNetfront_Module_6B15F29F((void *) arg0, temp_v0_2, 0, temp_v0);
        var_v0 = temp_v0_2;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 func_000639B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_0007CD48(arg0, arg4, arg5);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0007CC18(arg0, arg3, arg4, arg5);
        if (temp_v0_2 == 0) {
            sceHVNetfront_Module_6DC3FDE4(arg0, temp_v0);
            return 0;
        }
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0_2);
        sceHVNetfront_Module_6B15F29F((void *) arg0, temp_v0_2, 0, temp_v0);
        var_v0 = temp_v0_2;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 func_00063A98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_0007CD48(arg0, arg4, arg5);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0007CCB0(arg0, arg3, arg4, arg5);
        if (temp_v0_2 == 0) {
            sceHVNetfront_Module_6DC3FDE4(arg0, temp_v0);
            return 0;
        }
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0_2);
        sceHVNetfront_Module_6B15F29F((void *) arg0, temp_v0_2, 0, temp_v0);
        var_v0 = temp_v0_2;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 func_00063B78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D274(arg0, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00063BEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D300(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION != 282
s32 func_00063C5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_a4;

    temp_v0 = func_0007D3A8(arg0, arg3);
    var_a4 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        M2C_FIELD((sceHVNetfront_Module_234F9191((void *) arg0, (M2C_FIELD((sceHVNetfront_Module_234F9191((void *) arg0, (arg3 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x1C) & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x18) = temp_v0;
        var_a4 = temp_v0;
    }
    return var_a4;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063C5C);
#endif

#if FW_VERSION < 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063D14);
#else
s32 func_00063D14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D548(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

s32 func_00063D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D5B4(arg0, arg3, arg4, arg5, arg6);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00063DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D680(arg0, arg3, arg4, arg5, arg6, arg7);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00063E7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007CDE4(arg0, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00063EF0(struct Unk_func_00063EF0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_0007D0B0(arg0, arg3, arg4);
    var_v1 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        if (arg0->unk4C == 0) {
            arg0->unk4C = temp_v0;
        }
        var_v1 = temp_v0;
        arg0->unk20 = (s32) (arg0->unk20 | 0x80);
    }
    return var_v1;
}

s32 func_00063F80(struct Unk_func_00063F80_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_0007D208();
    var_v1 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F(arg0, arg1, arg2, temp_v0);
        if (arg0->unk4C == 0) {
            arg0->unk4C = temp_v0;
        }
        var_v1 = temp_v0;
        arg0->unk20 = (s32) (arg0->unk20 | 0x80);
    }
    return var_v1;
}

s32 func_00064008(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007CFCC(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064078);

s32 func_000640E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007D874(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064154);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00063CEC);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00065274);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000642B4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006437C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064408);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064614);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006424C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00065804);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064814);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006497C);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064498);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00065A70);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064A60);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00064AD8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000653CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000654D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000657DC);

#if FW_VERSION < 282
void func_00065984(struct Unk_func_00065984_0 *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a4;
    s32 temp_s2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
    temp_s2 = M2C_FIELD(temp_s0, s32 *, 4);
    temp_v0 = sceHVWWW_Library_138615C3(arg0, temp_s2);
    temp_a4 = M2C_FIELD(temp_v0, s32 *, 0x3C) + M2C_FIELD(temp_v0, s32 *, 0x4C) + M2C_FIELD(temp_v0, s32 *, 0x5C);
    M2C_FIELD(temp_s0, s32 *, 0x18) = temp_a4;
    temp_a3 = M2C_FIELD(temp_v0, s32 *, 0x30) + M2C_FIELD(temp_v0, s32 *, 0x40) + M2C_FIELD(temp_v0, s32 *, 0x50);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_a3;
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x68);
    temp_v1_2 = (~temp_v1 == 0) ? 0 : temp_v1;
    M2C_FIELD(temp_s0, s32 *, 0x20) = temp_v1_2;
    temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0x6C);
    temp_v1_4 = (~temp_v1_3 == 0) ? 0 : temp_v1_3;
    M2C_FIELD(temp_s0, s32 *, 0x24) = temp_v1_4;
    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (temp_a4 + temp_v1_2 + M2C_FIELD(temp_v0, s32 *, 0x54) + M2C_FIELD(temp_v0, s32 *, 0x44) + M2C_FIELD(temp_v0, s32 *, 0x34));
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x48);
    temp_a3_2 = temp_a3 + temp_v1_4 + M2C_FIELD(temp_v0, s32 *, 0x58) + temp_a2 + M2C_FIELD(temp_v0, s32 *, 0x38);
    M2C_FIELD(temp_s0, s32 *, 0x14) = temp_a3_2;
    sceHVWWW_Library_C8A6043B(arg0, temp_s2, temp_a2, temp_a3_2);
}
#endif

#if FW_VERSION == 282
void func_00065984(struct Unk_func_00065984_0 *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a4;
    s32 temp_s2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_s2 = M2C_FIELD(temp_s0, s32 *, 4);
    temp_v0 = sceHVWWW_Library_138615C3(arg0, temp_s2);
    temp_a4 = M2C_FIELD(temp_v0, s32 *, 0x3C) + M2C_FIELD(temp_v0, s32 *, 0x4C) + M2C_FIELD(temp_v0, s32 *, 0x5C);
    M2C_FIELD(temp_s0, s32 *, 0x18) = temp_a4;
    temp_a3 = M2C_FIELD(temp_v0, s32 *, 0x30) + M2C_FIELD(temp_v0, s32 *, 0x40) + M2C_FIELD(temp_v0, s32 *, 0x50);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_a3;
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x68);
    temp_v1_2 = (~temp_v1 == 0) ? 0 : temp_v1;
    M2C_FIELD(temp_s0, s32 *, 0x20) = temp_v1_2;
    temp_v1_3 = M2C_FIELD(temp_v0, s32 *, 0x6C);
    temp_v1_4 = (~temp_v1_3 == 0) ? 0 : temp_v1_3;
    M2C_FIELD(temp_s0, s32 *, 0x24) = temp_v1_4;
    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (temp_a4 + temp_v1_2 + M2C_FIELD(temp_v0, s32 *, 0x54) + M2C_FIELD(temp_v0, s32 *, 0x44) + M2C_FIELD(temp_v0, s32 *, 0x34));
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x48);
    temp_a3_2 = temp_a3 + temp_v1_4 + M2C_FIELD(temp_v0, s32 *, 0x58) + temp_a2 + M2C_FIELD(temp_v0, s32 *, 0x38);
    M2C_FIELD(temp_s0, s32 *, 0x14) = temp_a3_2;
    sceHVWWW_Library_C8A6043B(arg0, temp_s2, temp_a2, temp_a3_2);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000654A8);
#endif

#if FW_VERSION >= 303
void func_00065984(struct Unk_func_00065984_0 *arg0, M2C_UNK arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    struct Unk_func_00065984_temp_s0 *temp_s0;
    struct Unk_func_00065984_temp_v0 *temp_v0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_s2 = temp_s0->unk4;
    temp_v0 = sceHVWWW_Library_138615C3(arg0, temp_s2);
    temp_t0 = temp_v0->unk3C + temp_v0->unk4C + temp_v0->unk5C;
    temp_s0->unk18 = temp_t0;
    temp_a3 = temp_v0->unk30 + temp_v0->unk40 + temp_v0->unk50;
    temp_s0->unk1C = temp_a3;
    temp_v1 = temp_v0->unk68;
    temp_v1_2 = (~temp_v1 == 0) ? 0 : temp_v1;
    temp_s0->unk20 = temp_v1_2;
    temp_v1_3 = temp_v0->unk6C;
    temp_v1_4 = (~temp_v1_3 == 0) ? 0 : temp_v1_3;
    temp_s0->unk24 = temp_v1_4;
    temp_s0->unk10 = (s32) (temp_t0 + temp_v1_2 + temp_v0->unk54 + temp_v0->unk44 + temp_v0->unk34);
    temp_a2 = temp_v0->unk48;
    temp_a3_2 = temp_a3 + temp_v1_4 + temp_v0->unk58 + temp_a2 + temp_v0->unk38;
    temp_s0->unk14 = temp_a3_2;
    sceHVWWW_Library_C8A6043B(arg0, temp_s2, temp_a2, temp_a3_2);
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066B38);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00065A78);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00065F64);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000660C4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066224);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066308);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066490);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066578);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006670C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000667D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066854);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066970);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066AD8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066C38);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066CD8);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066824);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066A94);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066CC0);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067F38);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000681C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068410);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00066DF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067064);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067290);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006745C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067514);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000675CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000677EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067A0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067B10);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067C3C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067D58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00067FC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000682A0);

s32 func_00068510(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00067C3C(arg0, arg1, arg2, arg3, 2) != 0) {
        var_v1 = func_00084098(arg0, arg2) != 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068564);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068650);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000686C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006873C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068844);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068A14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068B68);

#if FW_VERSION != 282
void func_00068D58(void *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_s3 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    temp_s2 = M2C_FIELD(temp_s3, s32 *, 4);
    sceHVNetfront_Module_234F9191(arg0, (temp_s2 & 0x3FFFFF) * 4);
    temp_v0 = sceHVWWW_Library_138615C3(arg0, temp_s2);
    M2C_FIELD(temp_s3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x3C) + M2C_FIELD(temp_v0, s32 *, 0x4C) + M2C_FIELD(temp_v0, s32 *, 0x5C));
    temp_a3 = M2C_FIELD(temp_v0, s32 *, 0x1C);
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x58);
    M2C_FIELD(temp_s3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x40) + M2C_FIELD(temp_v0, s32 *, 0x50) + temp_a3 + M2C_FIELD(temp_v0, s32 *, 0x20) + temp_a2 + M2C_FIELD(temp_v0, s32 *, 0x48));
    sceHVWWW_Library_C8A6043B(arg0, temp_s2, temp_a2, temp_a3);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068D58);
#endif

s32 func_00068E18(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000682A0(arg0, arg1, arg2, 6);
    var_v1 = 0;
    if (temp_v0 != 0) {
        func_000653CC(arg0, temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

#if FW_VERSION != 282
s32 func_00068E60(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_v0_2;

    temp_v0 = func_000682A0(arg0, arg1, arg2, 6);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 8) | 8);
        func_000653CC(arg0, temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068E60);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068ED8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00068FF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000690F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000691C4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069294);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069360);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006955C);

#if FW_VERSION != 282
s32 func_00069680(struct Unk_func_0007C170_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_v0_2;

    temp_v0 = func_00063628((s32) arg0, func_0007C170(arg0, arg1), 0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (arg2 & 0x3FFFFF) * 4) + arg0->unk10;
        M2C_FIELD(temp_v0_2, s32 *, 8) = 0x11;
        M2C_FIELD(temp_v0_2, s32 *, 4) = temp_v0;
        var_v0 = func_000667D0((s32) arg0, arg2) != 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069680);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069710);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006987C);

#if FW_VERSION != 282
s32 func_0006998C(struct Unk_func_0007C170_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_v0_2;

    temp_v0 = func_00063770((s32) arg0, func_0007C170(arg0, arg1), 0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (arg2 & 0x3FFFFF) * 4) + arg0->unk10;
        M2C_FIELD(temp_v0_2, s32 *, 8) = 0x14;
        M2C_FIELD(temp_v0_2, s32 *, 4) = temp_v0;
        M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 4) = arg2;
        var_v0 = func_000871FC((s32) arg0, arg2) != 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006998C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069A40);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069B44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069C48);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069D4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00069F68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A134);

void func_0006A364(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0006A134(arg0, arg1, arg2, arg3, 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A380);

#if FW_VERSION != 282
void func_0006A5E8(void *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_s3 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    temp_s2 = M2C_FIELD(temp_s3, s32 *, 4);
    sceHVNetfront_Module_234F9191(arg0, (temp_s2 & 0x3FFFFF) * 4);
    temp_v0 = sceHVWWW_Library_138615C3(arg0, temp_s2);
    M2C_FIELD(temp_s3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x34) + M2C_FIELD(temp_v0, s32 *, 0x44) + M2C_FIELD(temp_v0, s32 *, 0x54));
    temp_a3 = M2C_FIELD(temp_v0, s32 *, 0x1C);
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x58);
    M2C_FIELD(temp_s3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x40) + M2C_FIELD(temp_v0, s32 *, 0x50) + temp_a3 + M2C_FIELD(temp_v0, s32 *, 0x20) + temp_a2 + M2C_FIELD(temp_v0, s32 *, 0x48));
    sceHVWWW_Library_C8A6043B(arg0, temp_s2, temp_a2, temp_a3);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A5E8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A6A8);

void func_0006A790(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0006A134(arg0, arg1, 0, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A7B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A8EC);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A3B8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006BC4C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006A988);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AAFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AB9C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AC38);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AD58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AE24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AF00);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006AFDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B0B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B194);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B270);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B360);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B4B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B65C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B770);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B8D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006B9EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006BE48);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C124);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C228);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C408);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C0E8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D9A8);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C6B8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006C8B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006CAB4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006CCA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006CEA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D010);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D0F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D520);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D624);

s32 func_0006D7CC(void) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0_2 = sceHVNetfront_Module_9ED6914E(0x100) << 0x10;
    temp_s0 = temp_s0_2 | (sceHVNetfront_Module_9ED6914E(0x100) << 8);
    return temp_s0 | sceHVNetfront_Module_9ED6914E(0x100);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006D814);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006DAFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006DC08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006DF6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E15C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E238);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E31C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E41C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E480);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E694);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E74C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006E898);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006EE00);

s32 func_0006EF98(struct Unk_func_0006EF98_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk34;
    if (temp_v0 != 0) {
        var_a1 = 0;
        if (func_0007C0F4(arg0, temp_v0) == 3) {
            var_a1 = func_0006EE00((s32) arg0, arg0->unk34, arg1, arg2, arg3);
        }
        var_v1 = var_a1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006F024);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006F32C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006F494);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006F634);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006FB30);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006FCE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007022C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000702F4);

void func_0007057C(struct Unk_func_0007057C_0 *arg0) {
    M2C_UNK (*temp_v0)();

    temp_v0 = arg0->unk1C->unk14;
    if (temp_v0 != NULL) {
        temp_v0();
        return;
    }
    func_000702F4();
}

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0006FFE8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071A50);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000705B8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007106C);

void func_00071174(s32 arg0, s32 arg1, s32 arg2) {
    if (((arg2 & 0x28) == 0x28) && ((func_0007106C(arg0, arg1, 0, 1) & 0x28) == 8)) {
        func_0007106C(arg0, arg1, 0x20, 1);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000711E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007130C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071490);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007170C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000717C8);

s32 func_00071864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007CF2C(arg0, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000718D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071A98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071B58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071CE4);

void func_00071E1C(struct Unk_func_00063EF0_0 *arg0, s32 arg1, s32 arg2) {
    func_00063EF0(arg0, arg1, 0, arg2, 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071E40);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071F58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000720A8);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071D3C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000738E4);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007230C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_317876F7);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00071FF8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073C08);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000725C8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072740);

void func_0007288C(struct Unk_func_0007288C_0 *arg0, s32 arg1, struct Unk_func_0007288C_2 *arg2) {
    arg2->unk4 = arg1;
    func_00020B48(arg0->unk40, arg2);
}

void func_000728B0(struct Unk_func_000728B0_0 *arg0, s32 arg1, struct Unk_func_000728B0_2 *arg2) {
    arg2->unk4 = arg1;
    if (arg1 != 0) {
        func_00020B48(arg0->unk40, arg2);
        return;
    }
    func_00073E24((s32) arg0, (s32) arg2);
}

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007231C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073F50);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000728EC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072B4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072C68);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072724);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00074380);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072CF4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072D94);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00072E78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073238);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000733D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073514);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073574);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00073E24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00074670);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00074770);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007485C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000748E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_9A7688A5);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00074FD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007501C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075254);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000756E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075858);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075944);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075CD8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075EE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00075F68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076118);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076140);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000763D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000765B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000768C8);

void sceHVWWW_Library_9769C39C(struct Unk_sceHVWWW_Library_9769C39C_0 *arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_0D525122(temp_v0);
        arg0->unk10 = 0;
    }
    temp_a0 = arg0->unkC;
    if ((temp_a0 != 0) && (arg0->unk0 & 8)) {
        sceHVNetfront_Module_88977645(temp_a0, -1);
        arg0->unkC = 0;
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076A1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076AC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076B0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076BB0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076D5C);

#if FW_VERSION != 282
s32 func_00076E30(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    func_00076D5C(arg0, arg1, arg2, arg2);
    temp_v0 = func_00022120(M2C_FIELD(arg0, s32 *, 0x40), arg1);
    if (temp_v0 != 0) {
        M2C_FIELD((sceHVNetfront_Module_234F9191((void *) M2C_FIELD(arg0, s32 *, 0x40), (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x40), s16 *, 0x10)), s32 *, 0x10) = arg2;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076E30);
#endif

s32 func_00076EAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007CE8C(arg0, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00076F20);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077080);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007722C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000772D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000773F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077494);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000775E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077768);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000778DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077960);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077A64);

s32 func_00077AF8(struct Unk_func_00077AF8_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_v0;

    func_00076D5C(arg0, arg1, arg3, arg2);
    temp_v0 = func_00022C50(arg0->unk40, arg1);
    *arg4 = temp_v0;
    return temp_v0 != 0;
}

#if FW_VERSION != 282
s32 func_00077B58(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 4);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077B58);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077B9C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077D74);

#if FW_VERSION != 282
s32 func_00077ECC(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 1;
    if (arg1 != 0) {
        var_v0 = func_00079068((s32) arg0, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 4), arg2) != 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077ECC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077F28);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079918);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00077B5C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079A5C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00078000);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007812C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007839C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00078AC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00078DD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079068);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079644);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079D70);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00079E84);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_5C7AD1E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007A340);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007A758);

void func_0007A9C0(struct Unk_func_0007A9C0_0 *arg0) {
    arg0->unk20 = (s32) (arg0->unk20 | 0x40);
    func_000159E0(arg0->unk28, 0, 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007A9F4);

s32 func_0007ACB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C2D8(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        if (arg1 != 0) {
            sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_0007AD24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C388(arg0, arg3);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_0007AD94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0007C430(arg0, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_6B15F29F((void *) arg0, arg1, arg2, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007AE08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007AEAC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007AF70);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007B034);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007B5E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007B848);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007B9D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007BC60);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007BDA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007BFA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C0F4);

#if FW_VERSION < 282
void func_0007C130(struct Unk_func_0007C130_0 *arg0, s32 arg1) {
    func_0007C0F4(arg0, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 4));
}
#endif

#if FW_VERSION == 282
void func_0007C130(struct Unk_func_0007C130_0 *arg0, s32 arg1) {
    func_0007C0F4(arg0, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 4));
}
#endif

#if FW_VERSION >= 303
void func_0007C130(struct Unk_func_0007C130_0 *arg0, M2C_UNK arg1) {
    func_0007C0F4(arg0, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 4));
}
#endif

#if FW_VERSION < 282
s32 func_0007C170(struct Unk_func_0007C170_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 4);
}
#endif

#if FW_VERSION == 282
s32 func_0007C170(struct Unk_func_0007C170_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 4);
}
#endif

#if FW_VERSION >= 303
s32 func_0007C170(struct Unk_func_0007C170_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 4);
}
#endif

#if FW_VERSION < 282
s32 func_0007C1A8(struct Unk_func_0007C1A8_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 8);
}
#endif

#if FW_VERSION == 282
s32 func_0007C1A8(struct Unk_func_0007C1A8_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 8);
}
#endif

#if FW_VERSION >= 303
s32 func_0007C1A8(struct Unk_func_0007C1A8_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 8);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C1E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C248);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C2D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C388);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C430);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C500);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C58C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C5F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C680);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C71C);

#if FW_VERSION != 282
s32 func_0007C784(s32 arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x9C);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D04E0;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C784);
#endif

#if FW_VERSION != 282
s32 func_0007C7F0(s32 arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 8);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D04E8;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 3;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C7F0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C860);

#if FW_VERSION != 282
s32 func_0007C8C8(s32 arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x44);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D04F8;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = 1;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C8C8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C93C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007C9E0);

#if FW_VERSION != 282
s32 func_0007CA94(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x1C);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0510;
        M2C_FIELD(temp_v0_2, s32 *, 0x18) = arg1;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CA94);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CB0C);

#if FW_VERSION != 282
s32 func_0007CB80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x10);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0520;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg3;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CB80);
#endif

#if FW_VERSION != 282
s32 func_0007CC18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x10);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0528;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg3;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CC18);
#endif

#if FW_VERSION != 282
s32 func_0007CCB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x10);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0530;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg3;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CCB0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CD48);

#if FW_VERSION != 282
s32 func_0007CDE4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x34);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0540;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0;
        sceHVNetfront_Module_8AF2F499(temp_v0_2 + 8, 0, 0x80000000, 0, 0);
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CDE4);
#endif

#if FW_VERSION != 282
s32 func_0007CE8C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x2C);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0548;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = arg2;
        sceHVNetfront_Module_8AF2F499(temp_v0_2 + 8, 0, 0x80000000, 0, 0);
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CE8C);
#endif

#if FW_VERSION != 282
s32 func_0007CF2C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x2C);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0550;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = arg2;
        sceHVNetfront_Module_8AF2F499(temp_v0_2 + 8, 0, 0x80000000, 0, 0);
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CF2C);
#endif

#if FW_VERSION != 282
s32 func_0007CFCC(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x18);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0558;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007CFCC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D048);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D0B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D208);

#if FW_VERSION != 282
s32 func_0007D274(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0xC);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0568;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s16 *, 8) = (s16) arg2;
        M2C_FIELD(temp_v0_2, s16 *, 0xA) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D274);
#endif

#if FW_VERSION != 282
s32 func_0007D300(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x20);
    if (temp_v0 != 0) {
        temp_s0 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_s0, M2C_UNK **, 0) = &D_000D0570;
        M2C_FIELD(temp_s0, s32 *, 4) = arg1;
        sceHVNetfront_Module_8AF2F499(temp_s0 + 8, 0, 0, 0, 0);
        M2C_FIELD(temp_s0, s32 *, 0x1C) = 0x80000000;
        M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D300);
#endif

#if FW_VERSION != 282
s32 func_0007D3A8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x1C);
    if (temp_v0 != 0) {
        temp_s0 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_s0, M2C_UNK **, 0) = &D_000D0578;
        M2C_FIELD(temp_s0, s32 *, 4) = arg1;
        sceHVNetfront_Module_8AF2F499(temp_s0 + 8, 0, 0, 0, 0);
        M2C_FIELD(temp_s0, s32 *, 0x18) = 0x7FFFFFFF;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D3A8);
#endif

#if FW_VERSION != 282
s32 func_0007D450(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 8);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0580;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D450);
#endif

#if FW_VERSION != 282
s32 func_0007D4C8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x10);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0588;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D4C8);
#endif

#if FW_VERSION != 282
s32 func_0007D548(s32 arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x34);
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D0590;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D548);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D5B4);

#if FW_VERSION != 282
s32 func_0007D680(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, 0x28);
    if (temp_v0 != 0) {
        temp_s0 = sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_s0, M2C_UNK **, 0) = &D_000D05A0;
        M2C_FIELD(temp_s0, s32 *, 4) = arg1;
        sceHVNetfront_Module_8AF2F499(temp_s0 + 8, 0, 0, 0, 0);
        M2C_FIELD(temp_s0, s16 *, 0x18) = (s16) arg2;
        M2C_FIELD(temp_s0, s16 *, 0x1A) = (s16) arg3;
        M2C_FIELD(temp_s0, s32 *, 0x1C) = arg4;
        M2C_FIELD(temp_s0, s32 *, 0x24) = arg5;
        M2C_FIELD(temp_s0, s32 *, 0x20) = 0;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D680);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D760);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D7C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D874);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D354);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D3B4);
#endif

#if FW_VERSION < 271
M2C_UNK *func_0007F418(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x38);
    var_v0 = &D_000D05D0;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007F490);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D924);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D984);
#endif

#if FW_VERSION != 282
M2C_UNK *func_0007D9D8(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x38);
    var_v0 = &D_000D05D0;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D9D8);
#endif

#if FW_VERSION < 282
void func_0007DA34(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#endif

#if FW_VERSION == 282
void func_0007DA34(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION >= 303
void func_0007DA34(void *arg0, M2C_UNK arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION != 282
M2C_UNK *func_0007DA54(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 8);
    var_v0 = &D_000D0694;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DA54);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DAB4);

#if FW_VERSION != 282
void *sceHVWWW_Library_138615C3(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 8);
    var_v0 = &D_000D0694;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_138615C3);
#endif

#if FW_VERSION != 282
s32 sceHVWWW_Library_C8A6043B(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#else
s32 sceHVWWW_Library_C8A6043B(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION != 282
M2C_UNK *func_0007DB84(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x3C);
    var_v0 = &D_000D0624;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DB84);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DBE4);

#if FW_VERSION != 282
M2C_UNK *sceHVWWW_Library_63E5C01F(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x3C);
    var_v0 = &D_000D0624;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_63E5C01F);
#endif

#if FW_VERSION < 282
void sceHVWWW_Library_2D3A56C3(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#endif

#if FW_VERSION == 282
void sceHVWWW_Library_2D3A56C3(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION == 271
M2C_UNK *func_0007DCB4(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x18);
    var_v0 = &D_000D070C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DCB4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DD14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D798);
#endif

#if FW_VERSION >= 303
void sceHVWWW_Library_2D3A56C3(void *arg0, M2C_UNK arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION < 271 || FW_VERSION >= 303
M2C_UNK *func_0007DCB4(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x18);
    var_v0 = &D_000D070C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DD14);
#endif

#if FW_VERSION < 271
M2C_UNK *func_0007F96C(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x18);
    var_v0 = &D_000D070C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DD68);
#endif

#if FW_VERSION < 282
void func_0007DDC4(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#endif

#if FW_VERSION == 282
void func_0007DDC4(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D814);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D874_v282);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D874_v271);
#endif

#if FW_VERSION >= 303
void func_0007DDC4(void *arg0, M2C_UNK arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION < 271
M2C_UNK *func_0007FA08(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x38);
    var_v0 = &D_000D0768;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007FA80);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DDE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DE44);
#endif

#if FW_VERSION != 282
M2C_UNK *func_0007DE98(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x38);
    var_v0 = &D_000D0768;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DE98);
#endif

#if FW_VERSION < 282
void func_0007DEF4(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#endif

#if FW_VERSION == 282
void func_0007DEF4(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION == 271
M2C_UNK *func_0007DF14(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x3C);
    var_v0 = &D_000D079C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DF14);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DF74);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007D9F8);
#endif

#if FW_VERSION >= 303
void func_0007DEF4(void *arg0, M2C_UNK arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION < 271 || FW_VERSION >= 303
M2C_UNK *func_0007DF14(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x3C);
    var_v0 = &D_000D079C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_440B8F87(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DF74);
#endif

#if FW_VERSION < 271
M2C_UNK *func_0007FC64(void *arg0, s32 arg1) {
    M2C_UNK *var_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10)), s32 *, 0x3C);
    var_v0 = &D_000D079C;
    if (temp_v1 != 0) {
        var_v0 = sceHVNetfront_Module_234F9191(arg0 + 0x90, (temp_v1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0xA0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007DFC8);
#endif

#if FW_VERSION < 282
void func_0007E024(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4);
}
#endif

#if FW_VERSION == 282
void func_0007E024(void *arg0, s32 arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

#if FW_VERSION >= 303
void func_0007E024(void *arg0, M2C_UNK arg1) {
    sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E044);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E0B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E180);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E248);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E310);

#if FW_VERSION < 282
void func_0007E3D8(struct Unk_func_0007E3D8_0 *arg0, struct Unk_func_0007E3D8_1 *arg1, s32 arg2) {
    void *sp0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v1;

    temp_a0 = arg0->unk50;
    arg0->unk20 = arg0->unk20 & ~0x10;
    if ((((temp_a0 >= 0) && (temp_a0 != arg0->unk54)) || ((temp_v1 = arg1->unk0, (temp_v1 >= 0)) && (temp_v1 != arg1->unk4))) && ((temp_a3 = arg1->unk0, (temp_a0 != temp_a3)) || (arg0->unk54 != arg1->unk4))) {
        arg0->unk50 = temp_a3;
        arg0->unk54 = arg1->unk4;
        if (arg2 != 0) {
            temp_s0 = sceHVWWW_Library_9A92EA0C(arg0->unk3C);
            sceHVNetfront_Module_8AF2F499(&sp0, 0, 0, temp_s0, sceHVWWW_Library_A0414A6D(arg0->unk3C));
            func_00000804(arg0->unk28, &sp0);
            func_00000870((struct Unk_func_00000870_0 *) arg0->unk28);
        }
    }
}
#endif

#if FW_VERSION == 282
void func_0007E3D8(struct Unk_func_0007E3D8_0 *arg0, struct Unk_func_0007E3D8_1 *arg1, s32 arg2) {
    void *sp0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v1;

    temp_a0 = arg0->unk50;
    arg0->unk20 = __builtin_allegrex_ins(arg0->unk20, 0, 4, 1);
    if ((((temp_a0 >= 0) && (temp_a0 != arg0->unk54)) || ((temp_v1 = arg1->unk0, (temp_v1 >= 0)) && (temp_v1 != arg1->unk4))) && ((temp_a3 = arg1->unk0, (temp_a0 != temp_a3)) || (arg0->unk54 != arg1->unk4))) {
        arg0->unk50 = temp_a3;
        arg0->unk54 = arg1->unk4;
        if (arg2 != 0) {
            temp_s0 = sceHVWWW_Library_9A92EA0C(arg0->unk3C);
            sceHVNetfront_Module_8AF2F499(&sp0, 0, 0, temp_s0, sceHVWWW_Library_A0414A6D(arg0->unk3C));
            func_00000804(arg0->unk28, &sp0);
            func_00000870((struct Unk_func_00000870_0 *) arg0->unk28);
        }
    }
}
#endif

#if FW_VERSION >= 303
void func_0007E3D8(struct Unk_func_0007E3D8_0 *arg0, struct Unk_func_0007E3D8_1 *arg1, s32 arg2) {
    void *sp0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v1;

    temp_a0 = arg0->unk50;
    arg0->unk20 = __builtin_allegrex_ins(arg0->unk20, 0, 4, 1);
    if ((((temp_a0 >= 0) && (temp_a0 != arg0->unk54)) || ((temp_v1 = arg1->unk0, (temp_v1 >= 0)) && (temp_v1 != arg1->unk4))) && ((temp_a3 = arg1->unk0, (temp_a0 != temp_a3)) || (arg0->unk54 != arg1->unk4))) {
        arg0->unk50 = temp_a3;
        arg0->unk54 = (s32) arg1->unk4;
        if (arg2 != 0) {
            temp_s0 = sceHVWWW_Library_9A92EA0C(arg0->unk3C);
            sceHVNetfront_Module_8AF2F499(&sp0, 0, 0, temp_s0, sceHVWWW_Library_A0414A6D(arg0->unk3C));
            func_00000804(arg0->unk28, &sp0);
            func_00000870((void *) arg0->unk28);
        }
    }
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E4A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E4CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E508);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E5D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E644);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E698);

void func_0007E858(struct Unk_func_0007E858_0 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a4;
    s32 var_a5;

    var_a4 = 0;
    var_a5 = 0;
    if (*arg0->unk0 == 0x14) {
        temp_a0 = arg0->unk8;
        temp_v1 = arg0->unkC;
        if (arg1 < (temp_a0 + temp_v1)) {
            var_a5 = temp_v1;
            var_a4 = temp_a0;
            if (temp_a0 < arg1) {
                var_a5 -= arg1 - temp_a0;
                var_a4 = arg1;
            }
        }
    }
    *arg2 = var_a4;
    *arg3 = var_a5;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007E8B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007EBA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007EE50);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007EFD4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007F5A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007F998);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007FA58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007FB90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0007FD14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080474);

s32 func_000808F4(s32 arg0) {
    return arg0;
}

s32 func_000808FC(s32 arg0, void *arg1) {
    return M2C_FIELD(arg1, s32 *, 8);
}

s32 func_00080904(struct Unk_func_00080904_0 *arg0) {
    return arg0->unk8;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008090C);

#if FW_VERSION < 282
s32 func_0008096C(struct Unk_func_0008096C_0 *arg0, s32 arg1) {
    return sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
}
#endif

#if FW_VERSION == 282
s32 func_0008096C(struct Unk_func_0008096C_0 *arg0, s32 arg1) {
    return sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
}
#endif

#if FW_VERSION >= 303
s32 func_0008096C(struct Unk_func_0008096C_0 *arg0, M2C_UNK arg1) {
    return sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
}
#endif

void func_000809A0(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000809A8);

void func_00080A48(s32 arg0) {
    sceHVNetfront_Module_B8C28371(arg0 + 0x90);
    sceHVNetfront_Module_14411643(arg0 + 0xA8);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080A7C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080B18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080CBC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080D18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080E10);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080F5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080FA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00080FE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008129C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000813D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008150C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081610);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008180C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081A40);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081B6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081D3C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081EEC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00081FE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00082214);

void func_00082554(struct Unk_func_00082554_0 *arg0, struct Unk_func_00082554_1 *arg1) {
    arg1->unk18 = (s32) arg0->unkA0;
    arg1->unk1C = (s32) arg0->unkA4;
    arg1->unk0 = (s32) arg0->unk18;
    arg1->unk4 = (s32) arg0->unk1C;
    arg1->unk10 = (s32) arg0->unk70;
    arg1->unk14 = (s32) arg0->unk74;
    arg1->unk8 = (s32) arg0->unk8;
    arg1->unkC = (s32) arg0->unkC;
    arg1->unk20 = (s32) arg0->unkA8;
    arg1->unk24 = (s32) arg0->unkAC;
}

void func_000825A8(struct Unk_func_000825A8_0 *arg0, struct Unk_func_000825A8_1 *arg1) {
    arg1->unk18 = (s32) arg0->unkB0;
    arg1->unk1C = (s32) arg0->unkB4;
    arg1->unk0 = (s32) arg0->unk0;
    arg1->unk4 = (s32) arg0->unk4;
    arg1->unk10 = (s32) arg0->unk78;
    arg1->unk14 = (s32) arg0->unk7C;
    arg1->unk8 = (s32) arg0->unk10;
    arg1->unkC = (s32) arg0->unk14;
    arg1->unk20 = (s32) arg0->unkB8;
    arg1->unk24 = (s32) arg0->unkBC;
}

void func_000825FC(struct Unk_func_000825FC_0 *arg0, struct Unk_func_000825FC_1 *arg1, struct Unk_func_000825FC_2 *arg2) {
    arg2->unkA0 = (s32) arg0->unk18;
    arg2->unkA4 = (s32) arg0->unk1C;
    arg2->unk18 = (s32) arg0->unk0;
    arg2->unk1C = (s32) arg0->unk4;
    arg2->unk70 = (s32) arg0->unk10;
    arg2->unk74 = (s32) arg0->unk14;
    arg2->unk8 = (s32) arg0->unk8;
    arg2->unkC = (s32) arg0->unkC;
    arg2->unkA8 = (s32) arg0->unk20;
    arg2->unkAC = (s32) arg0->unk24;
    arg2->unkB0 = (s32) arg1->unk18;
    arg2->unkB4 = (s32) arg1->unk1C;
    arg2->unk0 = (s32) arg1->unk0;
    arg2->unk4 = (s32) arg1->unk4;
    arg2->unk78 = (s32) arg1->unk10;
    arg2->unk7C = (s32) arg1->unk14;
    arg2->unk10 = (s32) arg1->unk8;
    arg2->unk14 = (s32) arg1->unkC;
    arg2->unkB8 = (s32) arg1->unk20;
    arg2->unkBC = (s32) arg1->unk24;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000826A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00082808);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00082C24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00082E6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00082F04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083168);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083410);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083760);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000839DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083BF8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083E1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083E68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00083EB0);

s32 func_00083F40(struct Unk_func_00083F40_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, struct Unk_func_00083F40_3 *arg3) {
    arg3->unk10 = func_000ADFC4(arg2);
    arg3->unk18 = func_000AE050(arg2, 0, (u8 *)arg3 + 0x20);
    arg3->unk1C = func_000AE050(arg2, 1, (u8 *)arg3 + 0x24);
    arg3->unk28 = func_000ADF7C(arg2);
    func_000AE580(arg2, (u8 *)arg3 + 0x30);
    func_000AE650(arg2, (u8 *)arg3 + 0x40);
    arg3->unk50 = 0;
    arg3->unk54 = 0;
    arg3->unk58 = 0;
    arg3->unk5C = 0;
    arg3->unk60 = func_000AE9A4(arg2);
    arg3->unk64 = arg0->unk1C->unk1C(arg0, arg2);
    return func_0008150C(arg0, arg1, arg2, (u8 *)arg3 + 0x14) != -6;
}

void func_00084034(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    void *sp0;
    M2C_FIELD(arg4, s32 *, 0x68) = 0;
    M2C_FIELD(arg4, s32 *, 0x6C) = 0;
    if (M2C_FIELD(arg2, s32 *, 8) & 0x200) {
        M2C_FIELD(arg4, s32 *, 0x68) = func_000AE458(arg3, &sp0);
        M2C_FIELD(arg4, s32 *, 0x6C) = func_000AE4BC(arg3, &sp0);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084098);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084270);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000843B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084618);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000847EC);

void func_000848B4(void) {
    func_00084270();
}

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084300);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000866DC);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000848D0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084AD8);

s32 func_00084CB0(void) {
    return 1;
}

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000846E8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00086A90);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00084CB8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000850AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000854A8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00085628);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00085A44);

void func_00085B10(void) {
    func_00085A44();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00085B2C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00085E84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008630C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008665C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008692C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00086B80);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00086EBC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00087034);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00087148);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000871FC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000872B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008764C);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008735C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000898D0);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008792C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00087D5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00088080);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000881B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00088504);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000886E0);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000886CC);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008ACFC);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00088C9C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00089030);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00088FFC);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008B678);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000895CC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00089A44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00089B90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00089D80);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008A1A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008A438);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008A554);

void func_0008AD2C(s32 arg0, s32 arg1) {
    func_00089D80(arg0, arg1, 0x16);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008AD48);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008D320);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008B1A4);
#endif

void func_0008B98C(s32 arg0, s32 arg1) {
    func_00089D80(arg0, arg1, 0x17);
}

void func_0008B9A8(s32 arg0, s32 arg1) {
    func_0008A1A0(arg0, arg1, 0x17);
}

void func_0008B9C4(s32 arg0, s32 arg1) {
    func_0008A554(arg0, arg1, 0x17);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008B9E0);

s32 func_0008BC88(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008BC90);

void func_0008BEA0(s32 arg0, s32 arg1) {
    func_00089D80(arg0, arg1, 6);
}

void func_0008BEBC(s32 arg0, s32 arg1) {
    func_0008A1A0(arg0, arg1, 6);
}

void func_0008BED8(s32 arg0, s32 arg1) {
    func_0008A554(arg0, arg1, 6);
}

void func_0008BEF4(s32 arg0, s32 arg1) {
    func_00089D80(arg0, arg1, 0x18);
}

void func_0008BF10(s32 arg0, s32 arg1) {
    func_0008A1A0(arg0, arg1, 0x18);
}

void func_0008BF2C(s32 arg0, s32 arg1) {
    func_0008A554(arg0, arg1, 0x18);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008BF48);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008BA3C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008E1DC);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008C00C);
#endif

#if FW_VERSION != 282
void *func_0008C440(void *arg0, s32 arg1, void *arg2) {
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_440B8F87(arg0, (arg1 & 0x3FFFFF) * 4, 0) + M2C_FIELD(arg0, s16 *, 0x10);
    M2C_FIELD(arg2, void **, 0) = temp_s0;
    M2C_FIELD(arg2, s32 *, 0x10) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x10));
    M2C_FIELD(arg2, s32 *, 0x18) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x14));
    M2C_FIELD(arg2, s32 *, 0x1C) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x18));
    M2C_FIELD(arg2, s32 *, 0x20) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x1C));
    return temp_s0;
}
#else
void *func_0008C440(void *arg0, s32 arg1, void *arg2) {
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_440B8F87(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4, 0) + M2C_FIELD(arg0, s16 *, 0x10);
    M2C_FIELD(arg2, void **, 0) = temp_s0;
    M2C_FIELD(arg2, s32 *, 0x10) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x10));
    M2C_FIELD(arg2, s32 *, 0x18) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x14));
    M2C_FIELD(arg2, s32 *, 0x1C) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x18));
    M2C_FIELD(arg2, s32 *, 0x20) = sceHVNetfront_Module_896E55F6(M2C_FIELD(temp_s0, void ***, 0x1C));
    return temp_s0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008C4C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008C548);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008CA34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008CB28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008CC30);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008CD00);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008D490);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008D578);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008DA78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008DCE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008DFF8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008E134);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008E3F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008E590);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008E9D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008F408);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008F754);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008F7B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008F930);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008FAEC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008FCF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008FEC4);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0008FAC4);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00092408);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00090094);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00090F54);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00091078);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000911C4);

#if FW_VERSION < 282
void func_000920EC(struct Unk_func_000920EC_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x10);
    if (temp_v0 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0);
    }
    temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x14);
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_2);
    }
    temp_v0_3 = M2C_FIELD(temp_s0, s32 *, 0x18);
    if (temp_v0_3 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_3);
    }
    temp_v0_4 = M2C_FIELD(temp_s0, s32 *, 0x1C);
    if (temp_v0_4 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_4);
    }
    sceHVNetfront_Module_D611E938((s32) temp_s0, 0, 0x48);
}
#endif

#if FW_VERSION == 282
void func_000920EC(struct Unk_func_000920EC_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x10);
    if (temp_v0 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0);
    }
    temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x14);
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_2);
    }
    temp_v0_3 = M2C_FIELD(temp_s0, s32 *, 0x18);
    if (temp_v0_3 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_3);
    }
    temp_v0_4 = M2C_FIELD(temp_s0, s32 *, 0x1C);
    if (temp_v0_4 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_4);
    }
    sceHVNetfront_Module_D611E938((s32) temp_s0, 0, 0x48);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00091BB0);
#endif

#if FW_VERSION >= 303
void func_000920EC(struct Unk_func_000920EC_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    struct Unk_func_000920EC_temp_s0 *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_v0 = temp_s0->unk10;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0);
    }
    temp_v0_2 = temp_s0->unk14;
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_2);
    }
    temp_v0_3 = temp_s0->unk18;
    if (temp_v0_3 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_3);
    }
    temp_v0_4 = temp_s0->unk1C;
    if (temp_v0_4 != 0) {
        sceHVNetfront_Module_880239D0(temp_v0_4);
    }
    sceHVNetfront_Module_D611E938((s32) temp_s0, 0, 0x48);
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009457C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00092180);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000921AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000922A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000923F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009241C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00092524);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000928F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00092AD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00092F1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093014);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093310);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000958DC);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000934C0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093740);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093864);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009396C);

#if FW_VERSION < 271
void func_00093AD8(s32 arg0, void *arg1) {
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x3C), s32 *, 0xC) = 0x80000000;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093AD8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 311
void func_00093AD8(s32 arg0, void *arg1) {
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x40), s32 *, 0xC) = 0x80000000;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00093AE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00094164);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00094278);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000949B0);

void func_00094BDC(struct Unk_func_00094BDC_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = arg2;
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00094BE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00094DE0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000950F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000951D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000952B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095608);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095714);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095834);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095948);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000954C4);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095A94);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095C20);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00095F44);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098978);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096514);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096964);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096B7C);

void func_00096C90(struct Unk_func_00096C90_0 *arg0) {
    arg0->unk168 = 0xFFFFFF;
    arg0->unk180 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096CA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096CE0);

void func_00096D10(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096D18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096D94);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009923C);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096DC4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096DE0);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_9A92EA0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_A0414A6D);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096EB0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096F0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00096FFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097054);

s32 func_00097148(struct Unk_func_00097148_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0->unk4 & 1) {
        var_v1 = func_0007A9F4((u8 *)arg0 + 8);
    }
    return var_v1;
}

void func_00097180(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097188);

void func_0009724C(void) {
}

void func_00097254(struct Unk_func_00097254_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    if (arg0->unk4 & 1) {
        temp_v0 = arg0->unk1E8;
        if ((temp_v0 != arg1) || (arg0->unk1EC != arg2)) {
            func_00097464((s32) arg0, arg1 - temp_v0, arg2 - arg0->unk1EC, arg3);
        }
    }
}

void func_000972A4(struct Unk_func_000972A4_0 *arg0, s32 arg1, s32 *arg2) {
    s32 temp_a1;
    s32 temp_s0;

    if (arg1 != 0x7FFFFFFF) {
        temp_s0 = sceHVWWW_Library_9A92EA0C(arg0);
        sceHVNetfront_Module_8AF2F499(arg2, 0, 0, temp_s0, sceHVWWW_Library_A0414A6D(arg0));
        temp_a1 = -arg1;
        sceHVNetfront_Module_C04F6796(arg2, temp_a1, temp_a1);
        return;
    }
    sceHVNetfront_Module_8AF2F499(arg2, -arg0->unk1E8, -arg0->unk1EC, arg0->unk1FC, arg0->unk200);
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_1C0C5C44);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000997D0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097464);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000976C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097758);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097768);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097838);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097A5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097A78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097B08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097B98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097C08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00097C78);

void func_00098384(struct Unk_func_00098384_0 *arg0, s32 arg1, struct Unk_func_00098384_2 *arg2) {
    arg0->unk168 = arg1;
    sceHVNetfront_Module_1A02495A((u8 *)arg0 + 0x16C, arg2, 0x70);
    if (arg2->unk10 == 0x29) {
        arg0->unk4 = (s32) (arg0->unk4 | 0x200);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000983DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098538);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000986E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000987E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000988C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098958);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098A78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098B20);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098EEC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00098FE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099008);

void func_0009907C(void **arg0) {
    M2C_UNK (*temp_v0_2)();
    struct Unk_func_0009907C_temp_v0 *temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != NULL) {
        temp_v0_2 = temp_v0->unk4;
        if (temp_v0_2 != NULL) {
            temp_v0_2();
        }
    }
    *arg0 = NULL;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000990BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000990EC);

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B698);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009914C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000991D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099268);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000992E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000993EC);

#if FW_VERSION < 282
void func_000994A4(struct Unk_func_000994A4_0 *arg0, s32 arg1, s32 arg2) {
    func_000993EC(arg0, arg1, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, (arg1 & 0x3FFFFF) * 4) + arg0->unk8->unk10), s32 *, 0xC), arg2);
}
#endif

#if FW_VERSION == 282
void func_000994A4(struct Unk_func_000994A4_0 *arg0, s32 arg1, s32 arg2) {
    func_000993EC(arg0, arg1, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk8->unk10), s32 *, 0xC), arg2);
}
#endif

#if FW_VERSION >= 303
void func_000994A4(struct Unk_func_000994A4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000993EC(arg0, arg1, M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk8->unk10), s32 *, 0xC), arg2);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009950C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099530);

void func_00099554(struct Unk_func_00099554_0 *arg0) {
    s32 temp_s1;

    temp_s1 = arg0->unk8->unk18;
    sceHVNetfront_Module_81130A27((u8 *)arg0 + 0x28, temp_s1, 1);
    sceHVNetfront_Module_81130A27((u8 *)arg0 + 0x30, temp_s1, 1);
    sceHVNetfront_Module_81130A27((u8 *)arg0 + 0x38, temp_s1, 1);
    arg0->unk40 = 0;
    arg0->unk44 = 1;
    arg0->unk48 = 0;
    arg0->unk4C = 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000995C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099614);

s32 func_00099748(struct Unk_func_00099748_0 *arg0) {
    arg0->unk54 = 0;
    arg0->unk20 = (s32) (arg0->unk20 | 8);
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099760);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099A3C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_00099CFC);

s32 func_0009A054(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A05C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A178);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A348);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A54C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A6C4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A7C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009A9B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009AAE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009AC24);

#if FW_VERSION != 282
s32 func_0009B078(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg2, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0x200);
    }
    return 0;
}
#else
s32 func_0009B078(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg2, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = __builtin_allegrex_ins(M2C_FIELD(arg0, s32 *, 0x20), 0, 9, 1);
    }
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B098);

#if FW_VERSION != 282
s32 func_0009B158(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg2, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0x200);
    }
    return 0;
}
#else
s32 func_0009B158(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg2, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = __builtin_allegrex_ins(M2C_FIELD(arg0, s32 *, 0x20), 0, 9, 1);
    }
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B178);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B1FC);

s32 func_0009B46C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s16 temp_v1;

    temp_v1 = func_000B4E08(arg2)->unk8;
    switch (temp_v1) {                              /* irregular */
    case 0x3B:
        return func_00099760(arg0, arg1, arg2, 1);
    case 0x55:
        return func_0009A348(arg0, arg1, arg2);
    case 0x44:
        return func_0009B078(arg0, arg1, arg2);
    case 0x4:
        return func_0009B158(arg0, arg1, arg2);
    default:
        return 0;
    }
}

s32 func_0009B544(struct Unk_func_0009B544_0 *arg0) {
    arg0->unk50 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B550);

s32 func_0009B6D0(struct Unk_func_0009B6D0_0 *arg0) {
    func_00066C38(arg0->unk1C);
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B6F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B82C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B924);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B9F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BAA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BC68);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009B714);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E39C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BCE4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BD5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BE78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009BF7C);

void func_0009C134(struct Unk_func_0009C134_0 *arg0) {
    arg0->unk20 = (s32) (arg0->unk20 | 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C144);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C290);

void func_0009C3D8(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C3E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C41C);

#if FW_VERSION < 303
void func_0009C498(struct Unk_func_0009C498_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        func_00035444(arg0->unkC + 0x278, arg1, arg2, arg3);
    }
}
#else
void func_0009C498(struct Unk_func_0009C498_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        func_00035444(arg0->unkC + 0x280, arg1, arg2, arg3);
    }
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C4BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C588);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009C66C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009CD18);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009CA54);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F6EC);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009D024);
#endif

s32 func_0009D154(struct Unk_func_0009D154_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk20;
    if (!(temp_v1 & 0x40)) {
        arg0->unk20 = (s32) (temp_v1 | 0x80);
    }
    return 1;
}

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009CBA4);
#endif

#if FW_VERSION < 271
s32 func_0009F854(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (!(temp_v1 & 0x40)) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_v1 & ~0x80);
    }
    return 1;
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009D174);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009D194);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009D2F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009DA58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009DBB0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E1B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E2B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E570);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E788);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E7F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009E860);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009EA0C);

s32 func_0009EFD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00098EEC(arg0, arg3) != 0) {
        var_v1 = func_00098B20(arg0, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F02C);

void func_0009F140(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    func_00069F68(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg4, s32 *, 0x10));
}

void func_0009F160(s32 arg0) {
    sceHVNetfront_Module_D611E938(arg0, 0, 0x38);
}

void func_0009F180(struct Unk_func_0009F180_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_A2F4AC9E(temp_v0);
    }
    temp_v0_2 = arg0->unk2C;
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_A2F4AC9E(temp_v0_2);
    }
    temp_v0_3 = arg0->unk28;
    if (temp_v0_3 != 0) {
        sceHVNetfront_Module_A2F4AC9E(temp_v0_3);
    }
    sceHVNetfront_Module_D611E938((s32) arg0, 0, 0x38);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F1EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F274);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F46C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F758);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009F83C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009FACC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009FB08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_0009FDD4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A01DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0390);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0478);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A057C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A06A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A06F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A07F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A08C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0980);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A09F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0A74);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0BF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0C30);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0DA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0DEC);

void func_000A0E88(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0E90);

#if FW_VERSION < 303
void func_000A0F74(struct Unk_func_000A0F74_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE204) = (s32) (M2C_FIELD(arg0, s32 *, 0xE204) | 4);
}
#else
void func_000A0F74(struct Unk_func_000A0F74_0 *arg0) {
    arg0->unkE234 = (s32) (arg0->unkE234 | 4);
}
#endif

#if FW_VERSION < 282
void func_000A0F8C(struct Unk_func_000A0F8C_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE204) = (s32) (M2C_FIELD(arg0, s32 *, 0xE204) & ~4);
}
#endif

#if FW_VERSION == 282
void func_000A0F8C(struct Unk_func_000A0F8C_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE204) = __builtin_allegrex_ins(M2C_FIELD(arg0, s32 *, 0xE204), 0, 2, 1);
}
#endif

#if FW_VERSION >= 303
void func_000A0F8C(struct Unk_func_000A0F8C_0 *arg0) {
    arg0->unkE234 = __builtin_allegrex_ins(arg0->unkE234, 0, 2, 1);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A0FA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1054);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A11E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A12DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A151C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A17AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1934);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1A24);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A42F0);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1ACC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1F50);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A1FA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A20F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A25E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2694);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2890);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A293C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2A6C);

s32 func_000A2C1C(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 temp_v0;

    temp_v0 = func_000778DC(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg2, s32 *, 0x10), arg5);
    M2C_FIELD(arg4, s32 *, 0x10) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2C58);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2D70);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A2E1C);

#if FW_VERSION < 282
s32 func_000A30C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_s0;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0x880);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0xC) + 0x278;
    if (func_000227DC(temp_s0, M2C_FIELD(arg4, s32 *, 0x1C), M2C_FIELD(arg4, s32 *, 0x10)) != 0) {
        func_0002291C(temp_s0, M2C_FIELD(arg4, s32 *, 0x1C));
    }
    temp_v0 = sceHVNetfront_Module_234F9191((void *) temp_s0, (M2C_FIELD(arg4, s32 *, 0x1C) & 0x3FFFFF) * 4) + M2C_FIELD(temp_s0, s16 *, 0x10);
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) | 0x2000);
    func_00024C00(temp_s0, M2C_FIELD(arg4, s32 *, 0x1C));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A30C0);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A3158);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A33B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A3584);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A3928);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A3A98);

void func_000A3C14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000ACCBC(arg0, 0x2F, 0, 0x9E, arg1);
    func_000ACCBC(arg0, 0x30, 0, 0x9E, arg2);
    func_000ACCBC(arg0, 0x31, 0, 0x9E, arg3);
    func_000ACCBC(arg0, 0x32, 0, 0x9E, arg4);
}

void func_000A3CB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == 0) {
        func_000ACCBC(arg0, 0xF, 0, 0x9E, 0);
        func_000ACC98(arg0, 0xB, 0, 0x52);
    }
    if (arg2 == 0) {
        func_000ACCBC(arg0, 0x10, 0, 0x9E, 0);
        func_000ACC98(arg0, 0xC, 0, 0x52);
    }
    if (arg3 == 0) {
        func_000ACCBC(arg0, 0x11, 0, 0x9E, 0);
        func_000ACC98(arg0, 0xD, 0, 0x52);
    }
    if (arg4 == 0) {
        func_000ACCBC(arg0, 0x12, 0, 0x9E, 0);
        func_000ACC98(arg0, 0xE, 0, 0x52);
    }
}

void func_000A3DC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000ACCBC(arg0, 0xF, 0, 0x9E, arg2);
    func_000ACCBC(arg0, 0x10, 0, 0x9E, arg3);
    func_000ACCBC(arg0, 0x11, 0, 0x9E, arg4);
    func_000ACCBC(arg0, 0x12, 0, 0x9E, arg5);
    func_000ACC98(arg0, 0xB, 0, arg1);
    func_000ACC98(arg0, 0xC, 0, arg1);
    func_000ACC98(arg0, 0xD, 0, arg1);
    func_000ACC98(arg0, 0xE, 0, arg1);
}

void func_000A3EC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000ACCBC(arg0, 0xF, 0, 0x9E, arg2);
    func_000ACCBC(arg0, 0x10, 0, 0x9E, arg3);
    func_000ACCBC(arg0, 0x11, 0, 0x9E, arg4);
    func_000ACCBC(arg0, 0x12, 0, 0x9E, arg5);
    func_000ACC98(arg0, 0xB, 0, arg1);
    func_000ACC98(arg0, 0xC, 0, arg1);
    func_000ACC98(arg0, 0xD, 0, arg1);
    func_000ACC98(arg0, 0xE, 0, arg1);
    func_000ACE50(arg0, 7, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg0, 8, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg0, 9, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg0, 0xA, 0, 0x9E, 0xC0C0C0);
}

void func_000A4030(void) {
}

s32 func_000A4038(s32 arg0, s32 arg1) {
    return func_000ACC98(arg1, 0x1D, 0, 0xF);
}

void func_000A4060(void) {
}

s32 func_000A4068(s32 arg0, s32 arg1) {
    return func_000ACC98(arg1, 0x1D, 0x10, 0x52);
}

#if FW_VERSION < 303
void func_000A4090(struct Unk_func_000A4090_0 *arg0, s32 arg1) {
    s32 temp_v0;

    func_000A4038((s32) arg0, arg1);
    func_000ACC98(arg1, 0x4D, 0x10, 0x5B);
    temp_v0 = func_000313D4(arg0->unkC + 0x278, (s32) &D_000D1790, 9);
    if (temp_v0 != 0) {
        func_000ACE8C(arg1, 0x20, 0, 0x9E, temp_v0);
    }
}
#else
void func_000A4090(struct Unk_func_000A4090_0 *arg0, s32 arg1) {
    s32 temp_v0;

    func_000A4038(arg0, arg1);
    func_000ACC98(arg1, 0x4D, 0x10, 0x5B);
    temp_v0 = func_000313D4(arg0->unkC + 0x280, (s32) &D_000D1790, 9);
    if (temp_v0 != 0) {
        func_000ACE8C(arg1, 0x20, 0, 0x9E, temp_v0);
    }
}
#endif

s32 func_000A410C(s32 arg0, s32 arg1) {
    return func_000ACD70(arg1, 0x45, 0, 4, 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4138);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4190);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4268);

s32 func_000A4284(void) {
    return 1;
}

s32 func_000A428C(void) {
    return 1;
}

s32 func_000A4294(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A42D4);

s32 func_000A43FC(void) {
    return 1;
}

s32 func_000A4404(void) {
    return 1;
}

s32 func_000A440C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x26, 0, 6);
    return 1;
}

s32 func_000A4438(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4440);

s32 func_000A450C(void) {
    return 1;
}

s32 func_000A4514(void) {
    return 1;
}

s32 func_000A451C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x21, 0, 0x3E, 0);
    return 1;
}

s32 func_000A454C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACD70(arg3, 0x45, 0, 8, 1);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A457C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A45D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A49A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4D38);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4E24);

#if FW_VERSION < 282
s32 func_000A4E44(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_s3;

    var_s3 = 0x58;
    temp_a1 = M2C_FIELD(arg2, s32 *, 0x10);
    if (temp_a1 != 0) {
        temp_a1_2 = M2C_FIELD((sceHVNetfront_Module_234F9191(M2C_FIELD(arg0, void **, 0x1C), (temp_a1 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10)), s32 *, 0xC);
        if (temp_a1_2 != 0) {
            var_s3 = (M2C_FIELD((sceHVNetfront_Module_234F9191(M2C_FIELD(arg0, void **, 0xC) + 0x278, (temp_a1_2 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 0x288)), s32 *, 8) & 0x200000) ? 0x36 : 0x58;
        }
    }
    func_000A3EC4(arg3, var_s3, 2, 2, 2, 2);
    func_000ACE50(arg3, 1, 0, 0x9E, func_000A4138((s32) arg0, (s32) &D_000D17A4, 0xA));
    func_000ACCBC(arg3, 0x3C, 0, 0x9E, 2);
    func_000ACCBC(arg3, 0x3D, 0, 0x9E, 0x10);
    func_000ACCBC(arg3, 0x3E, 0, 0x9E, 2);
    func_000ACCBC(arg3, 0x3F, 0, 0x9E, 0x10);
    func_000ACC98(arg3, 0x44, 0, 0x14);
    func_000ACCBC(arg3, 0x21, 0, 0x9E, -6);
    func_000ACC98(arg3, 0x24, 0, 0x53);
    func_000ACC98(arg3, 0x26, 0, 3);
    func_000ACE8C(arg3, 0x20, 0, 0x9E, 0);
    func_000ACC98(arg3, 0x3B, 0, 0x2F);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A4E44);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5008);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A50E4);

s32 func_000A51F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACC98(arg3, 0x44, 0, 0x14);
    return 1;
}

s32 func_000A5238(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACC98(arg3, 0x44, 0, 0x3F);
    return 1;
}

s32 func_000A5278(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACC98(arg3, 0x44, 0, 0x14);
    return 1;
}

s32 func_000A52B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A52E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5348);

s32 func_000A5688(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACCBC(arg3, 0x4B, 0, 0x33, 0);
    func_000ACE50(arg3, 1, 0, 0x33, -0x01000000);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A56E4);

s32 func_000A5870(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    return 1;
}

s32 func_000A5890(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    return 1;
}

s32 func_000A58B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACD70(arg3, 0x45, 0, 4, 1);
    return 1;
}

s32 func_000A58E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

s32 func_000A590C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A592C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A59D0);

s32 func_000A5A40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    return 1;
}

s32 func_000A5A60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

s32 func_000A5A8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x4E, 0, 0x9E, 0xC8);
    func_000ACCBC(arg3, 0x28, 0, 0x9E, 0xC8);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5AE0);

s32 func_000A5CC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000A3EC4(arg3, 0x36, 1, 1, 1, 1);
    return 1;
}

s32 func_000A5D0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACD34(arg3, 0x45, 0, 0x33, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5D3C);

s32 func_000A5EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    return 1;
}

s32 func_000A5EC0(void) {
    return 1;
}

s32 func_000A5EC8(void) {
    return 1;
}

s32 func_000A5ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4068(arg0, arg3);
    return 1;
}

void func_000A5EF0(void) {
    func_000A592C();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5F0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A5FA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6044);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A60E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A617C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6218);

s32 func_000A62B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4068(arg0, arg3);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A62D4);

s32 func_000A65D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACCBC(arg3, 0x4E, 4, 0x9E, 0x64);
    func_000ACCBC(arg3, 0x28, 0, 0x9E, 0);
    func_000A3EC4(arg3, 0x36, 1, 1, 1, 1);
    func_000ACCF8(arg3, 0x2F, 1, 0x9E, 0x80);
    func_000ACCF8(arg3, 0x31, 1, 0x9E, 0x80);
    return 1;
}

s32 func_000A6678(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0x10, 0xF);
    return 1;
}

s32 func_000A66A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A66D0);

s32 func_000A6940(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x4E, 0, 0x9E, 0x12C);
    func_000ACCBC(arg3, 0x28, 0, 0x9E, 0x96);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6994);

s32 func_000A6CB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACE50(arg3, 1, 0, 0x9E, -0x01000000);
    func_000ACCBC(arg3, 0x21, 0, 0x9E, -6);
    func_000ACC98(arg3, 0x24, 0, 0x53);
    func_000ACC98(arg3, 0x26, 0, 3);
    func_000ACE8C(arg3, 0x20, 0, 0x9E, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6D4C);

s32 func_000A6EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACD70(arg3, 0x45, 0, 1, 1);
    return 1;
}

s32 func_000A6F2C(void) {
    return 1;
}

#if FW_VERSION < 303
s32 func_000A6F34(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x278, (s32) &D_000D1790, 9);
    var_v1 = 0;
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6F34);
#endif

#if FW_VERSION == 303
s32 func_000A6F34(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x280, (s32) &D_000D1790, 9);
    var_v1 = 0;
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

s32 func_000A6F98(void) {
    return 1;
}

s32 func_000A6FA0(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A6FA8);

s32 func_000A7164(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0, 0x41);
    if (func_000A0390(arg0, arg1) == 0) {
        func_000ACC98(arg3, 0x2D, 0, 0x37);
    }
    return 1;
}

s32 func_000A71DC(void) {
    return 1;
}

s32 func_000A71E4(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A71EC);

s32 func_000A766C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0, 0x92);
    func_000ACCBC(arg3, 0x53, 0, 0x95, 0);
    return 1;
}

s32 func_000A76BC(void) {
    return 1;
}

s32 func_000A76C4(void) {
    return 1;
}

#if FW_VERSION < 303
s32 func_000A76CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xB4C), s32 *, 4) & 0x10)) {
        func_000A4068((s32) arg0, arg3);
    }
    return 1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A76CC);
#endif

#if FW_VERSION == 303
s32 func_000A76CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xB54), s32 *, 4) & 0x10)) {
        func_000A4068((s32) arg0, arg3);
    }
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A7704);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A7744);

s32 func_000A7794(void) {
    func_000A6994();
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A77B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A7970);

s32 func_000A7A54(void) {
    return 1;
}

s32 func_000A7A5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0, 0x52);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A7A88);

s32 func_000A7B2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4038(arg0, arg3);
    func_000ACCBC(arg3, 0x2F, 0, 0x9E, 0x13);
    func_000ACCBC(arg3, 0x31, 0, 0x9E, 0x13);
    return 1;
}

s32 func_000A7B88(void) {
    return 1;
}

s32 func_000A7B90(struct Unk_func_000A4090_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4090(arg0, arg3);
    return 1;
}

s32 func_000A7BB0(struct Unk_func_000A4090_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4090(arg0, arg3);
    return 1;
}

s32 func_000A7BD0(void) {
    return 1;
}

s32 func_000A7BD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A410C(arg0, arg3);
    return 1;
}

void func_000A7BF8(void) {
    func_000A52E4();
}

s32 func_000A7C14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0x10, 0x52);
    return 1;
}

s32 func_000A7C40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACE50(arg3, 1, 0, 0x9E, -0x01000000);
    func_000ACCBC(arg3, 0x21, 0, 0x9E, -6);
    func_000ACC98(arg3, 0x24, 0, 0x53);
    func_000ACC98(arg3, 0x26, 0, 3);
    func_000ACE8C(arg3, 0x20, 0, 0x9E, 0);
    return 1;
}

s32 func_000A7CD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x21, 0, 0x6E, 0);
    return 1;
}

s32 func_000A7D04(void) {
    return 1;
}

s32 func_000A7D0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A410C(arg0, arg3);
    return 1;
}

s32 func_000A7D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x26, 0, 6);
    return 1;
}

s32 func_000A7D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0x10, 0x52);
    return 1;
}

s32 func_000A7D84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x4B, 0, 0x72, 0);
    func_000ACCBC(arg3, 0x21, 0, 0x6E, 0);
    return 1;
}

s32 func_000A7DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACCBC(arg3, 0x4B, 0, 0x73, 0);
    func_000ACCBC(arg3, 0x21, 0, 0x6E, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A7E2C);

#if FW_VERSION < 303
s32 func_000A8390(s32 arg0, s32 arg1, s32 arg2, void **arg3) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(*arg3, void **, 0xA0);
    func_000A4038(arg0, (s32) arg3);
    func_000ACE50((s32) arg3, 0x17, 0, 0x9E, M2C_FIELD(arg0, s32 *, 0x6C));
    func_000ACCBC((s32) arg3, 0x21, 0, 0x9E, M2C_FIELD(temp_s1, s32 *, 0x4C));
    func_000ACC98((s32) arg3, 0x24, 0, 0x53);
    func_000ACC98((s32) arg3, 0x26, 0, 3);
    func_000ACC98((s32) arg3, 0x4D, 0, M2C_FIELD(temp_s1, s32 *, 0x2C));
    func_000ACCF8((s32) arg3, 0x2B, 5, 0x9E, (M2C_FIELD(temp_s1, s32 *, 0xC) << 8) / 100);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xB4C), s32 *, 0x88) == 1) {
        func_000ACE50((s32) arg3, 1, 0, 0x33, -0x01000000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A8390);
#endif

#if FW_VERSION == 303
s32 func_000A8390(s32 arg0, s32 arg1, s32 arg2, void **arg3) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(*arg3, void **, 0xA0);
    func_000A4038(arg0, (s32) arg3);
    func_000ACE50((s32) arg3, 0x17, 0, 0x9E, M2C_FIELD(arg0, s32 *, 0x6C));
    func_000ACCBC((s32) arg3, 0x21, 0, 0x9E, M2C_FIELD(temp_s1, s32 *, 0x4C));
    func_000ACC98((s32) arg3, 0x24, 0, 0x53);
    func_000ACC98((s32) arg3, 0x26, 0, 3);
    func_000ACC98((s32) arg3, 0x4D, 0, M2C_FIELD(temp_s1, s32 *, 0x2C));
    func_000ACCF8((s32) arg3, 0x2B, 5, 0x9E, (M2C_FIELD(temp_s1, s32 *, 0xC) << 8) / 100);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0xB54), s32 *, 0x88) == 1) {
        func_000ACE50((s32) arg3, 1, 0, 0x33, -0x01000000);
    }
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A84AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A86A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A86C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A883C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A8908);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A8A7C);

s32 func_000A904C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0, 0xF);
    func_000ACE50(arg3, 7, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg3, 8, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg3, 9, 0, 0x9E, 0xC0C0C0);
    func_000ACE50(arg3, 0xA, 0, 0x9E, 0xC0C0C0);
    func_000ACCBC(arg3, 0x3C, 0, 0x9E, 1);
    func_000ACCBC(arg3, 0x3D, 0, 0x9E, 1);
    func_000ACCBC(arg3, 0x3E, 0, 0x9E, 1);
    func_000ACCBC(arg3, 0x3F, 0, 0x9E, 1);
    func_000ACCBC(arg3, 0x28, 0, 0x33, 0);
    func_000ACE50(arg3, 1, 0, 0x33, -0x01000000);
    func_000ACCBC(arg3, 0x4B, 0, 0x33, 0);
    func_000ACEC8(arg3, 2, 0, 0x33, 0);
    func_000ACC98(arg3, 0x1E, 0, 0x30);
    return 1;
}

#if FW_VERSION < 303
s32 func_000A91C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_000ACE50(arg3, 1, 0, 0x9E, -0x01000000);
    func_000ACCBC(arg3, 0x21, 0, 0x9E, -6);
    func_000ACC98(arg3, 0x24, 0, 0x53);
    func_000ACC98(arg3, 0x26, 0, 3);
    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x278, (s32) &D_000D1790, 9);
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
    }
    return 1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A91C8);
#endif

#if FW_VERSION == 303
s32 func_000A91C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_000ACE50(arg3, 1, 0, 0x9E, -0x01000000);
    func_000ACCBC(arg3, 0x21, 0, 0x9E, -6);
    func_000ACC98(arg3, 0x24, 0, 0x53);
    func_000ACC98(arg3, 0x26, 0, 3);
    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x280, (s32) &D_000D1790, 9);
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
    }
    return 1;
}
#endif

void func_000A9288(void) {
    func_000A86A0();
}

s32 func_000A92A4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_000ACC98(arg3, 0x26, 0, 6);
    func_000ACC98(arg3, 0x44, 0, 0x14);
    func_000A904C(arg0, arg1, arg2, arg3);
    return 1;
}

void func_000A9328(void) {
    func_000A86A0();
}

s32 func_000A9344(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A934C);

s32 func_000A95E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x1D, 0, 0xF);
    func_000ACCBC(arg3, 0x28, 0, 0x33, 0);
    func_000ACE50(arg3, 1, 0, 0x33, -0x01000000);
    func_000ACEC8(arg3, 2, 0, 0x33, 0);
    func_000ACCBC(arg3, 0x4B, 0, 0x33, 0);
    return 1;
}

#if FW_VERSION < 303
s32 func_000A9678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x278, (s32) &D_000D1790, 9);
    var_v1 = 0;
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9678);
#endif

#if FW_VERSION == 303
s32 func_000A9678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000313D4(M2C_FIELD(arg0, s32 *, 0xC) + 0x280, (s32) &D_000D1790, 9);
    var_v1 = 0;
    if (temp_v0 != 0) {
        func_000ACE8C(arg3, 0x20, 0, 0x9E, temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

s32 func_000A96DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACD70(arg3, 0x45, 0, 1, 1);
    return 1;
}

s32 func_000A970C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000ACC98(arg3, 0x24, 0, 0x39);
    return 1;
}

s32 func_000A9738(void) {
    return 1;
}

s32 func_000A9740(struct Unk_func_000A4090_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000A4090(arg0, arg3);
    return 1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9760);

s32 func_000A97B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    struct Unk_func_000A97B0_temp_v0 *temp_v0;

    temp_v0 = func_000B4E08(arg2);
    var_v0 = 1;
    if (temp_v0 != NULL) {
        var_v0 = func_000A9760(arg0, arg1, arg2, arg3, (s32) &D_000D1860, 0x69, (s32) temp_v0->unk8);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A982C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A98CC);

void func_000A9BC8(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9BD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9D0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9E14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000A9FD8);

s32 func_000AA070(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 temp_v0;

    temp_v0 = func_0006AD58(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg2, s32 *, 0x10), arg5);
    M2C_FIELD(arg4, s32 *, 0x10) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA0AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA158);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA1E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA27C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA59C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA634);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA6F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA734);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA76C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA7AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA7E4);

void func_000AA820(struct Unk_func_000AA820_0 *arg0) {
    arg0->unk0 = &func_000AA7E4;
    arg0->unk4 = &func_0009C41C;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA83C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AA94C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AAB84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AAD34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AAE88);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AAF94);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB094);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB0F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB33C);

void func_000AB554(struct Unk_func_000AB554_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_88977645(temp_v0, -1);
    }
    temp_v0_2 = arg0->unk14;
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_88977645(temp_v0_2, -1);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB5A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB650);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB7AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB928);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AB9D4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ABC4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ABD08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ABECC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ABF90);

void func_000AC00C(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (func_000B4E08(arg2)->unk8 - 0x6D) < 2U) {
        func_000AA83C(arg0, arg1, arg2, 1, 2);
        func_000AA94C(arg0, arg1, arg2);
    }
    func_0009B1FC(arg0, arg1, arg2);
}

void func_000AC098(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (func_000B4E08(arg2)->unk8 - 0x6D) < 2U) {
        func_000AA83C(arg0, arg1, arg2, 0, 2);
    }
    func_0009B46C(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC114);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC220);

s32 func_000AC2F8(struct Unk_func_000AC2F8_0 *arg0, s32 arg1) {
    func_000995C8(arg0, arg1);
    arg0->unk78 = -1;
    arg0->unk74 = -1;
    arg0->unk70 = -1;
    return 1;
}

s32 func_000AC330(void) {
    return 0;
}

void func_000AC338(void) {
    func_0009BF7C();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC354);

void func_000AC3F4(void) {
    func_0009C3D8();
}

s32 func_000AC410(s32 arg0) {
    return arg0;
}

s32 func_000AC418(s32 arg0, void *arg1) {
    return M2C_FIELD(arg1, s32 *, 8);
}

s32 func_000AC420(struct Unk_func_000AC420_0 *arg0) {
    return arg0->unk8;
}

s32 func_000AC428(s32 arg0, void *arg1, void *arg2) {
    s32 var_a4;

    var_a4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0xC) == M2C_FIELD(arg2, s32 *, 0xC)) {
        if ((M2C_FIELD(arg1, s32 *, 0x10) == M2C_FIELD(arg2, s32 *, 0x10)) && (M2C_FIELD(arg1, s32 *, 8) == M2C_FIELD(arg2, s32 *, 8))) {
            var_a4 = sceHVNetfront_Module_5D1D77DA((s32) (arg1 + 0x18), (s32) (arg2 + 0x18), M2C_FIELD(arg1, s32 *, 0x14)) == 0;
        }
    }
    return var_a4;
}

#if FW_VERSION < 282
s32 func_000AC484(struct Unk_func_000AC484_0 *arg0, s32 arg1) {
    return sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
}
#endif

#if FW_VERSION == 282
s32 func_000AC484(struct Unk_func_000AC484_0 *arg0, s32 arg1) {
    return sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
}
#endif

#if FW_VERSION >= 303
s32 func_000AC484(struct Unk_func_000AC484_0 *arg0, M2C_UNK arg1) {
    return sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
}
#endif

void func_000AC4B8(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC4C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC60C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC684);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC790);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC7C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC8B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC910);

void func_000AC9C4(s32 arg0) {
    sceHVNetfront_Module_14411643(arg0 + 0x18);
    sceHVNetfront_Module_B8C28371(arg0);
}

void func_000AC9F4(s32 *arg0) {
    *arg0 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AC9FC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACA80);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACB08);

s32 func_000ACBEC(struct Unk_func_000ACBEC_0 *arg0) {
    struct Unk_func_000ACBEC_temp_v1 *temp_v1;

    func_000AC790(arg0);
    func_000AD510((u8 *)arg0 + 8);
    temp_v1 = arg0->unk28;
    if ((temp_v1->unkC == 0) && (temp_v1->unk14 == 4)) {
        func_000AC9FC(arg0->unk4, arg0->unk0);
    } else {
        func_000AC4C0(arg0->unk0, arg0->unk4, (s32) temp_v1, temp_v1->unkC);
    }
    sceHVNetfront_Module_A2F4AC9E((s32) arg0->unk28);
    return 1;
}

void func_000ACC68(struct Unk_func_000ACC68_0 *arg0) {
    func_000AD510((u8 *)arg0 + 8);
    sceHVNetfront_Module_A2F4AC9E(arg0->unk28);
}

s32 func_000ACC98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_000AC684(arg0, arg1, 1, arg2, arg3);
}

s32 func_000ACCBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 2, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
    return temp_v0;
}

void func_000ACCF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 3, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
}

void func_000ACD34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 4, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACD70);

void func_000ACE14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 5, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
}

s32 func_000ACE50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 6, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
    return temp_v0;
}

s32 func_000ACE8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 7, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
    return temp_v0;
}

void func_000ACEC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_000AC684(arg0, arg1, 8, arg2, arg3);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = arg4;
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACF04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACF70);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ACFDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD084);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD12C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD18C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD33C);

void func_000AD3B8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000AD70C(arg0 + 8);
    if (temp_v0 != 0) {
        func_000AC7C8(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD3F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD48C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD510);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD554);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD5D4);

void func_000AD6B0(struct Unk_func_000AD6B0_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk8;
    if ((temp_v0 != 0) || (arg0->unkC != 0)) {
        func_000AC4C0(arg0->unk0, arg0->unk4, temp_v0, arg0->unkC);
        temp_v0_2 = arg0->unk8;
        if (temp_v0_2 != 0) {
            sceHVNetfront_Module_A2F4AC9E(temp_v0_2);
        }
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD70C);

s32 func_000AD774(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000AD70C(arg0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = 1;
        *arg2 = (s32) M2C_FIELD(temp_v0, u8 *, 3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD7B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD80C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD87C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AD90C);

s32 func_000AD96C(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000AD70C(arg0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = 1;
        *arg2 = M2C_FIELD(temp_v0, s32 *, 4);
    }
    return var_v1;
}

s32 func_000AD9A8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_000AD70C(arg0);
    var_a0 = 0;
    if (temp_v0 != 0) {
        var_a0 = 1;
        *arg2 = (s32) M2C_FIELD(temp_v0, u8 *, 3);
        *arg3 = M2C_FIELD(temp_v0, s32 *, 4);
    }
    return var_a0;
}

s32 func_000AD9FC(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000AD70C(arg0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = 1;
        *arg2 = M2C_FIELD(temp_v0, s32 *, 4);
    }
    return var_v1;
}

s32 func_000ADA38(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000AD70C(arg0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = 1;
        *arg2 = M2C_FIELD(temp_v0, s32 *, 4);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADA74);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADBA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADBDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADC24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADC6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADCB4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADCE8);

#if FW_VERSION < 271 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADD24);
#else
void func_000ADD24(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    func_000ADA38(arg0, 0x57, arg1);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADD48);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADE04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADEA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADF34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADF7C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000ADFC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE00C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE050);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE0BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE104);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE168);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE1CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE230);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE294);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE2F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE35C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE3A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE3EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE458);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE4BC);

#if FW_VERSION < 271 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE520);
#else
s32 func_000AE520(s32 arg0) {
    void *sp0;
    return (func_000AD96C(arg0, 0x45, &sp0) == 0) ? 0 : sp0;
}
#endif

s32 func_000AE54C(s32 arg0) {
    void *sp0;
    s32 sp4;

    return (func_000AD80C(arg0, 0x51, &sp0, (s32) &sp4, 0) == 0) ? 0 : sp4;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE580);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE650);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE6E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE80C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE854);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE89C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE8E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE92C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE960);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE9A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AE9D8);

s32 func_000AEA0C(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;

    func_000AD80C(arg0, 0x2A, &sp0, (s32) &sp4, 0);
    return 0;
}

s32 func_000AEA38(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;

    func_000AD80C(arg0, 0x4F, &sp0, (s32) &sp4, 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEA64);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEA98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEAF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEB28);

void func_000AEBC8(s32 arg0, s32 *arg1, s32 *arg2) {
    if (func_000AE80C() == 0x18) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    if (func_000AD90C(arg0, 6, arg1, arg2) == 0) {
        *arg1 = 2;
        *arg2 = 2;
    }
}

#if FW_VERSION < 271
s32 func_000AEC40(s32 arg0, s32 *arg1) {
    void *sp0;
    s32 sp4;
    s32 temp_v0;

    temp_v0 = (func_000AD7B0(arg0, 0x46, &sp0, (s32) &sp4) == 0) ? 0 : sp0;
    *arg1 = sp4;
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEC40);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEC8C);

s32 func_000AECE8(void) {
    return 0x47;
}

s32 func_000AECF0(void) {
    return 0x53;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AECF8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEDFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEE68);

s32 func_000AEF4C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (func_000AEE68(arg0, arg1, arg2) != 0) {
        var_v1 = func_000AEE68(arg1, arg0, arg2) != 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AEFAC);

void func_000AF04C(struct Unk_func_000AF04C_0 *arg0) {
    arg0->unk0 = 0x59;
    arg0->unk3 = -0x62;
    arg0->unk1 = 0;
    arg0->unk2 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF068);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF164);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF338);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF3CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF574);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF63C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF6FC);

void func_000AF7C8(s32 arg0) {
    func_000AF6FC(arg0, 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF7E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF824);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF8A8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF908);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AF99C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFA0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFB24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFB78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFD00);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFD24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFD50);

#if FW_VERSION != 282
s32 func_000AFD84(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_000AFA0C(arg0, arg1);
    var_a0 = 0;
    if (temp_v0 != 0) {
        var_a0 = M2C_FIELD((sceHVNetfront_Module_234F9191(M2C_FIELD(arg0, void **, 4), (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x10)), s32 *, 4);
    }
    return var_a0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFD84);
#endif

#if FW_VERSION != 282
s32 func_000AFDD4(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_000AFB24(arg0, arg1);
    var_a0 = 0;
    if (temp_v0 != 0) {
        var_a0 = M2C_FIELD((sceHVNetfront_Module_234F9191(M2C_FIELD(arg0, void **, 4), (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x10)), s32 *, 4);
    }
    return var_a0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFDD4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFE24);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000AFE9C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B005C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0134);

s32 func_000B024C(s32 arg0) {
    func_000B0134(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    func_000B0134(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    func_000B0134(arg0, M2C_FIELD(arg0, s32 *, 0x14));
    return sceHVNetfront_Module_6DC3FDE4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18));
}

s32 func_000B0298(s32 arg0, s32 arg1, struct Unk_func_000B0298_2 *arg2) {
    if ((arg2 == NULL) || (arg1 != arg2->unk14)) {
        if (arg1 != 0) {
            sceHVNetfront_Module_092E2C73(arg1);
            sceHVNetfront_Module_F55329EF(arg1);
        }
        return -8;
    }
    return func_00014A08(arg2, arg0 + 8);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B02F4);

void func_000B038C(struct Unk_func_000B038C_0 *arg0, void ****arg1, struct Unk_func_000B038C_2 *arg2) {
    s32 temp_s2;
    struct Unk_func_000B038C_temp_v0 *temp_v0;

    temp_s2 = arg0->unk8;
    if ((arg2 != NULL) && (arg1 == arg2->unk14)) {
        func_000095E0(temp_s2, 2, (s32) arg2, 5, M2C_FIELD(***arg1, s32 *, 0x1C), 0);
        temp_v0 = ***arg1;
        func_000097E4(temp_s2, (s32) arg2, -0x254, -1, temp_v0->unk1C, temp_v0->unk8 & 0x3FE000, 0, 1);
        func_00013CE4(arg2, 0);
        return;
    }
    sceHVNetfront_Module_092E2C73((s32) arg1);
    sceHVNetfront_Module_F55329EF((s32) arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B045C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B052C);

s32 func_000B05CC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 var_v0;

    var_v0 = func_000AFD84(arg0, arg1);
    if (var_v0 == 0) {
        var_v0 = func_000AFD84(arg0, -1);
        if (var_v0 == 0) {
            func_000B038C((struct Unk_func_000B038C_0 *) arg0, (void ****) arg2, (struct Unk_func_000B038C_2 *) arg3);
            return -5;
        }
    }
    return func_000B052C(arg0, var_v0, arg2, (s32) arg3);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B064C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B06BC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0704);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0884);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B09B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0A10);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0A64);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0A98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0AC0);

void func_000B0B00(struct Unk_func_000B0B00_0 *arg0) {
    struct Unk_func_000B0B00_temp_v1 *temp_v1;

    if (!(arg0->unk10->unk24 & 1)) {
        func_000B0AC0();
        temp_v1 = arg0->unk10;
        temp_v1->unk24 = (s32) (temp_v1->unk24 | 1);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0B48);

void func_000B0B84(struct Unk_func_000B0B84_0 *arg0, struct Unk_func_000B0B84_1 *arg1) {
    arg0->unk14 = (s32) arg1->unk0;
    arg0->unk18 = (s32) arg1->unk4;
    arg0->unk1C = (s32) arg1->unk8;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0BA0);

s32 func_000B0CDC(struct Unk_func_000B0CDC_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk0 != NULL) {
        if (arg0->unk10->unk34 < 0) {
            func_000B0AC0();
        }
        var_v1 = arg0->unk0->unk14(arg0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

void func_000B0D78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    sceHVNetfront_Module_FA035F7C(arg0 + 0x20, arg1, arg2, arg3, M2C_FIELD(((arg4 * 4) + arg0), s32 *, 0x24));
}

void func_000B0DA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sceHVNetfront_Module_6586506B(arg0 + 0x20, arg1, arg2, arg3, arg4, M2C_FIELD(((arg5 * 4) + arg0), s32 *, 0x24));
}

void func_000B0DC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    sceHVNetfront_Module_E42E1A51(arg0 + 0x20, arg1, arg2, arg3, arg4, arg5, M2C_FIELD(((arg6 * 4) + arg0), s32 *, 0x24));
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0DF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0ED8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B0F68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1018);

void func_000B1064(void) {
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3C14);
#endif

#if FW_VERSION == 282
s32 func_000B3C14(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    sceHVNetfront_Module_88977645(M2C_FIELD(arg0, s32 *, 0x14), -1);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_88977645(temp_v0, -1);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x220);
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_0D525122(temp_v0_2);
        M2C_FIELD(arg0, s32 *, 0x220) = 0;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x22C);
    if (var_v0 != 0) {
        var_v0 = sceHVNetfront_Module_88977645(var_v0, -1);
        M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    return var_v0;
}
#endif

#if FW_VERSION >= 303
void func_000B106C(struct Unk_func_000B106C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    sceHVNetfront_Module_88977645(arg0->unk14, -1);
    temp_v0 = arg0->unk18;
    arg0->unk14 = 0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_88977645(temp_v0, -1);
        arg0->unk18 = 0;
    }
    temp_v0_2 = arg0->unk228;
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_0D525122(temp_v0_2);
        arg0->unk228 = 0;
    }
    temp_v0_3 = arg0->unk234;
    if (temp_v0_3 != 0) {
        sceHVNetfront_Module_88977645(temp_v0_3, -1);
        arg0->unk234 = 0;
    }
    arg0->unk238 = 0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B10F0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1170);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B11C4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B12C0);

void func_000B12F8(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1300);

s32 func_000B137C(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_000B10F0();
    var_v0 = 0;
    if (temp_v0 != 0) {
        func_000B1300(temp_v0, arg0, arg1);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B13D8);

void func_000B13F8(s32 arg0) {
    func_000B13D8();
    func_000B1170(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1424);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B158C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4010);
#endif

#if FW_VERSION == 282
s32 func_000B4010(s32 arg0) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_000B09B0(arg0 + 0x1C);
        func_000B356C(arg0 + 0x1D4);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_000B1F04(arg0);
    func_000B3C14(arg0);
    temp_v0 = __builtin_allegrex_ins(M2C_FIELD(arg0, s32 *, 8), 0, 2, 2);
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 303
void func_000B16A4(struct Unk_func_000B16A4_0 *arg0) {
    func_000B1A78(arg0);
    if (arg0->unkC != 0) {
        func_000B09B0((u8 *)arg0 + 0x1C);
        func_000B356C((u8 *)arg0 + 0x1D4);
        arg0->unkC = 0;
    }
    func_000B1F04(arg0);
    func_000B106C((void *) arg0);
    arg0->unk8 = __builtin_allegrex_ins(arg0->unk8, 0, 2, 2);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1704);
#endif

#if FW_VERSION >= 303
void func_000B1704(struct Unk_func_000B1704_0 *arg0) {
    func_000B1A78(arg0);
    if (arg0->unkC != 0) {
        func_000B0A10((u8 *)arg0 + 0x1C);
        func_000B356C((u8 *)arg0 + 0x1D4);
    }
    func_000B106C((void *) arg0);
    arg0->unk8 = (s32) (arg0->unk8 & 0xC);
}
#endif

void func_000B1758(s32 arg0, struct Unk_func_000B0B84_1 *arg1) {
    func_000B0B84(arg0 + 0x1C, arg1);
}

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B415C);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1774);
#endif

void func_000B1970(struct Unk_func_000B1970_0 *arg0) {
    if (!(arg0->unk8 & 1)) {
        func_000B0A98((u8 *)arg0 + 0x1C);
        arg0->unk8 = (s32) (arg0->unk8 | 1);
    }
}

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4338);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B43E8);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B19B4);
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1A78);
#endif

#if FW_VERSION == 303
s32 func_000B1A78(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    void **temp_v1;

    var_v0 = M2C_FIELD(arg0, s32 *, 8) & 0x10;
    if (var_v0 != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x224);
        temp_v1 = M2C_FIELD(arg0, void ***, 0x220);
        if (temp_v0 != 0) {
            M2C_FIELD(*temp_v1, M2C_UNK (**)(void **, s32), 0x114)(temp_v1, temp_v0);
            M2C_FIELD(arg0, s32 *, 0x224) = 0;
        }
        M2C_FIELD(arg0, void ***, 0x220) = NULL;
        var_v0 = __builtin_allegrex_ins(M2C_FIELD(arg0, s32 *, 8), 0, 4, 1);
        M2C_FIELD(arg0, s32 *, 8) = var_v0;
    }
    return var_v0;
}
#endif

s32 func_000B1ADC(struct Unk_func_000B1ADC_0 *arg0) {
    s32 var_v1;

    var_v1 = -8;
    if ((arg0->unkC != 0) && (arg0->unk10 != 0)) {
        var_v1 = func_000B0B48((u8 *)arg0 + 0x1C);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1B18);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1D18);
#else
s32 func_000B1D18(struct Unk_func_000B1D18_0 *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    if (!(arg0->unk8 & 0x10) || (var_v1 = 1, (arg1 != arg0->unk224))) {
        var_v1 = 0;
        if (func_000B1D78() != 0) {
            arg0->unk238 = arg2;
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1D78);

s32 func_000B1E24(void) {
    return -2;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1E2C);

#if FW_VERSION < 303
s32 func_000B1F04(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x238);
    if (var_v0 != 0) {
        var_v0 = sceHVNetfront_Module_C40D454A(var_v0);
    }
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    return var_v0;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1F04);
#endif

#if FW_VERSION == 303
s32 func_000B1F04(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x240);
    if (var_v0 != 0) {
        var_v0 = sceHVNetfront_Module_C40D454A(var_v0);
    }
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    return var_v0;
}
#endif

void func_000B1F40(struct Unk_func_000B1F40_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v1;
    struct Unk_func_000B1F40_temp_v1_2 *temp_v1_2;

    temp_v1 = arg0->unkC;
    if (temp_v1 != NULL) {
        temp_v1_2 = *temp_v1;
        temp_v1_2->unk1C = arg1;
        temp_v1_2->unk20 = (s32) ((temp_v1_2->unk20 | arg2) != 0);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B1F6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B21BC);

#if FW_VERSION < 303
void func_000B22A8(struct Unk_func_000B1F40_0 *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x238);
    if (temp_a0 != 0) {
        if (arg1 == 0xB) {
            M2C_FIELD(arg0, s32 *, 0x234) = (s32) (M2C_FIELD(arg0, s32 *, 0x234) | 2);
            return;
        }
        sceHVNetfront_Module_E2C79DAF(temp_a0);
        func_000B1F40(arg0, sceHVNetfront_Module_9E9146BE(M2C_FIELD(arg0, s32 *, 0x238)), 0);
    }
}
#else
void func_000B22A8(struct Unk_func_000B1F40_0 *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0->unk240;
    if (temp_a0 != 0) {
        if (arg1 == 0xB) {
            arg0->unk23C = (s32) (arg0->unk23C | 2);
            return;
        }
        sceHVNetfront_Module_E2C79DAF(temp_a0);
        func_000B1F40(arg0, sceHVNetfront_Module_9E9146BE(arg0->unk240), 0);
    }
}
#endif

void func_000B2310(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_000B2318(void) {
}

#if FW_VERSION < 303
void func_000B2320(struct Unk_func_000B2320_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
}
#else
void func_000B2320(struct Unk_func_000B2320_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk248 = 0;
    arg0->unk24C = 0;
}
#endif

void func_000B2330(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2338);

s32 func_000B23EC(s32 arg0) {
    return func_000B158C(arg0 + 4) != 0;
}

void func_000B240C(s32 arg0, struct Unk_func_000B0B84_1 *arg1) {
    func_000B1758(arg0 + 4, arg1);
}

#if FW_VERSION < 303
void func_000B2428(struct Unk_func_000B2428_0 *arg0) {
    u8 *temp_s2;
    u8 *var_s0;

    if (M2C_FIELD(arg0, s32 *, 0x240) != 0) {
        var_s0 = &arg0->pad0[4];
        temp_s2 = var_s0;
        do {
            func_000B4010((s32) var_s0);
            if (var_s0 == temp_s2) {
                func_000B13D8((s32) var_s0);
                M2C_FIELD(var_s0, s32 *, 8) = 0;
            } else {
                func_000B13F8((s32) var_s0);
            }
            var_s0 = M2C_FIELD(var_s0, u8 **, 0x218);
        } while (var_s0 != NULL);
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
    }
}
#else
void func_000B2428(struct Unk_func_000B2428_0 *arg0) {
    void *temp_s2;
    struct Unk_func_000B2428_var_s0 *var_s0;

    if (arg0->unk248 != 0) {
        var_s0 = (u8 *)arg0 + 4;
        temp_s2 = var_s0;
        do {
            func_000B16A4((s32) var_s0);
            if (var_s0 == temp_s2) {
                func_000B13D8((s32) var_s0);
                var_s0->unk8 = 0;
            } else {
                func_000B13F8((s32) var_s0);
            }
            var_s0 = var_s0->unk218;
        } while (var_s0 != NULL);
        arg0->unk248 = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B24A0);

#if FW_VERSION < 303
s32 func_000B2504(struct Unk_func_000B2504_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s1;
    u8 *var_s0;

    var_s1 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x240) != 0) {
        var_s0 = &arg0->pad0[4];
        do {
            temp_v0 = func_000B415C((s32) var_s0, arg1);
            var_s0 = M2C_FIELD(var_s0, u8 **, 0x218);
            var_s1 &= temp_v0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}
#else
s32 func_000B2504(struct Unk_func_000B2504_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_s1;
    struct Unk_func_000B2504_var_s0 *var_s0;

    var_s1 = 1;
    if (arg0->unk248 != 0) {
        var_s0 = (u8 *)arg0 + 4;
        do {
            temp_v0 = func_000B1774(var_s0, arg1);
            var_s0 = var_s0->unk218;
            var_s1 &= temp_v0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}
#endif

#if FW_VERSION < 303
void func_000B2560(struct Unk_func_000B2560_0 *arg0) {
    u8 *var_s0;

    if (M2C_FIELD(arg0, s32 *, 0x240) != 0) {
        var_s0 = &arg0->pad0[4];
        do {
            func_000B1970((struct Unk_func_000B1970_0 *) var_s0);
            var_s0 = M2C_FIELD(var_s0, u8 **, 0x218);
        } while (var_s0 != NULL);
    }
}
#else
void func_000B2560(struct Unk_func_000B2560_0 *arg0) {
    struct Unk_func_000B2560_var_s0 *var_s0;

    if (arg0->unk248 != 0) {
        var_s0 = (u8 *)arg0 + 4;
        do {
            func_000B1970(var_s0);
            var_s0 = var_s0->unk218;
        } while (var_s0 != NULL);
    }
}
#endif

s32 func_000B259C(struct Unk_func_000B259C_0 *arg0) {
    return arg0->unk4 != 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B25A8);

void func_000B263C(struct Unk_func_000B263C_0 *arg0) {
    void **temp_v0;

    if (arg0->unk0->unk4 & 2) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != NULL) {
            sceHVNetfront_Module_B29BE9CE(temp_v0);
        }
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2678);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2778);

s32 func_000B28C0(struct Unk_func_000B28C0_0 *arg0, struct Unk_func_000B28C0_1 *arg1, s32 arg2) {
    s32 var_v1;

    arg0->unk0 = arg1;
    var_v1 = 0;
    if (!(arg1->unk4 & 2)) {
        arg0->unk4 = arg2;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_000B28E4(struct Unk_func_000B28E4_0 *arg0, struct Unk_func_000B28E4_1 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_v0;
    s32 var_v1;

    arg0->unk0 = arg1;
    var_v1 = 0;
    if (arg1->unk4 & 2) {
        temp_v0 = sceHVNetfront_Module_CF3077BE(arg2, arg3);
        arg0->unk4 = temp_v0;
        var_v1 = temp_v0 != 0;
    }
    return var_v1;
}

s32 func_000B2938(struct Unk_func_000B2938_0 *arg0, struct Unk_func_000B2938_1 *arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 1;
    arg0->unk0 = (void *) arg1->unk0;
    if (M2C_FIELD(arg1->unk0, s32 *, 4) & 2) {
        var_v0 = sceHVNetfront_Module_EE835D7A(arg1->unk4);
        var_v1 = var_v0 != 0;
    } else {
        var_v0 = arg1->unk4;
    }
    arg0->unk4 = var_v0;
    return var_v1;
}

void func_000B2990(struct Unk_func_000B2990_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0->unk4 & 2) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != 0) {
            sceHVNetfront_Module_88977645(temp_v0, -1);
        }
    }
    arg0->unk4 = 0;
}

s32 func_000B29DC(s32 arg0) {
    return (arg0 * 0x10) + 4;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B29E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2B8C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2C2C);

void func_000B2D6C(s32 *arg0) {
    *arg0 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2D74);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2DD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2E68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2EC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2F44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B2FC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B30B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B319C);

#if FW_VERSION != 282
s32 func_000B3218(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg0, func_000B29DC(arg1));
    var_v0 = 0;
    if (temp_v0 != 0) {
        func_000B2D6C(sceHVNetfront_Module_234F9191((void *) arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10));
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3218);
#endif

#if FW_VERSION != 282
s32 func_000B328C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0((s32) arg0, M2C_FIELD(arg0, s32 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(3, 0, 0xC));
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D1D60;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B328C);
#endif

#if FW_VERSION != 282
s32 func_000B332C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0((s32) arg0, M2C_FIELD(arg0, s32 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(3, 0, 0xC));
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D1D68;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B332C);
#endif

#if FW_VERSION != 282
s32 func_000B33CC(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = sceHVNetfront_Module_24614BB0((s32) arg0, M2C_FIELD(arg0, s32 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(3, 0, 0xC));
    if (temp_v0 != 0) {
        temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0) = &D_000D1D70;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B33CC);
#endif

void func_000B346C(s32 *arg0) {
    *arg0 = 1;
}

void func_000B3478(void) {
}

void func_000B3480(struct Unk_func_000B3480_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

void func_000B3488(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3490);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3528);

s32 func_000B356C(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) & 0x10) {
        sceHVNetfront_Module_C6B5460E(arg0, 1, 0, (s32) &func_000B3528, arg0, 0);
    }
    sceHVNetfront_Module_B8C28371(arg0);
    return sceHVNetfront_Module_0D525122(M2C_FIELD(arg0, s32 *, 0x2C));
}

void func_000B35C8(struct Unk_func_000B35C8_0 *arg0) {
    func_000B356C(arg0);
    func_000B3490(arg0, arg0->unk20);
}

s32 func_000B35F8(struct Unk_func_000B35F8_0 *arg0, s32 arg1) {
    arg0->unk28 = arg1;
    return arg0->unk18;
}

void func_000B3604(struct Unk_func_000B3604_0 *arg0) {
    sceHVNetfront_Module_86AB5444(arg0->unk2C, arg0->unk30);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3624);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B37B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B399C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3A28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3A9C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3B1C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3B90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3BFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3C68);

#if FW_VERSION < 282
s32 func_000B3CA4(struct Unk_func_000B3CA4_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 0xC);
}
#endif

#if FW_VERSION == 282
s32 func_000B3CA4(struct Unk_func_000B3CA4_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0xC);
}
#endif

#if FW_VERSION >= 303
s32 func_000B3CA4(struct Unk_func_000B3CA4_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0xC);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3CDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B3E04);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6A98);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B409C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B41AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_7799477E);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4264);

#if FW_VERSION < 271
s32 sceHVWWW_Library_80A9D3D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_a1;
    s32 var_v0;
    void *temp_v1;

    var_v0 = 0;
    if (arg1 != 0) {
        var_a1 = 0;
        temp_v1 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        if ((u32) (*M2C_FIELD(temp_v1, s32 **, 0) - 1) < 2U) {
            var_a1 = M2C_FIELD(temp_v1, s32 *, 0xC);
        }
        var_v0 = func_000B4264((s32) arg0, var_a1, arg2, arg3, arg4, arg5, arg6);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_80A9D3D0);
#endif

#if FW_VERSION != 282
void func_000B43FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;
    s32 temp_v0;
    void *temp_s0_2;

    if (arg1 != 0) {
        temp_s0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
        temp_v0 = func_000B2B8C(temp_s0, arg2, arg3, arg4);
        temp_s0_2 = temp_s0 + (temp_v0 * 0x10);
        if (temp_v0 >= 0) {
            func_000B2990(temp_s0_2 + 4);
            M2C_FIELD(temp_s0_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_s0_2, s32 *, 0xC) = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B43FC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4498);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4724);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4394);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4424);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B7440);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B74D4);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B49CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4A5C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4AF4);

s32 func_000B4B88(struct Unk_func_000B4B88_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceHVNetfront_Module_24614BB0(arg1, 1);
    var_v1 = 0;
    arg0->unk4 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk8 = arg1;
        var_v1 = 1;
        arg0->unk0 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4BDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4C98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4D00);

void func_000B4D50(s32 arg0) {
    func_000B4BDC();
    sceHVNetfront_Module_A2F4AC9E(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4D7C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4E08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4E6C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4EC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4F4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B4FC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B50B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5108);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B515C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5194);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B51D0);

void func_000B520C(struct Unk_func_000B2990_0 *arg0) {
    func_000B2990(arg0);
}

void func_000B5228(struct Unk_func_000B5228_0 *arg0, s32 arg1) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191((u8 *)arg0 + 8, arg1 << arg0->unk16);
    if (func_000B259C(temp_v0) != 0) {
        temp_v0_2 = func_000B4EC0((s32) temp_v0);
        if (temp_v0_2 != &D_000D1DAC) {
            sceHVNetfront_Module_03D27BCE((u8 *)arg0 + 0x1C, M2C_FIELD(temp_v0_2, s16 *, 8), 2);
        }
        func_000B2990(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B52A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B53DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B54EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B55D0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5604);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B57C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5810);

void func_000B58E0(struct Unk_func_000B58E0_0 *arg0) {
    func_000B5810(arg0, 1);
    arg0->unk4 = 0;
    sceHVNetfront_Module_4C96FA60((u8 *)arg0 + 0x1C, (u8 *)arg0 + 0x24, 0x20);
}

void func_000B5920(struct Unk_func_000B5920_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
    arg0->unk0 = 0;
}

void func_000B592C(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5934);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5C08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5CC8);

#if FW_VERSION != 282
void func_000B5D60(void *arg0) {
    func_000B4E08(sceHVNetfront_Module_234F9191(M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(arg0, s32 *, 0xD8) & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x10));
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5D60);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5DA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5E28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5E90);

s32 func_000B5EF8(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_000B5C08() != 0) {
        func_000B5CC8(arg0);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5F38);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B5F78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B60B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6118);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B61B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6328);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B639C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B643C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B65A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6720);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B68B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6A88);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6B18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6BBC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B6D98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B726C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8084);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8164);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B81B4);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8030);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB1D0);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8668);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8718);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B87E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8844);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8D80);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8E68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B8FFC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B90A8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9198);

#if FW_VERSION < 271
void func_000B92E8(struct Unk_func_000B92E8_0 *arg0) {
    func_0009B698(M2C_FIELD(arg0->unkC->unk4, s32 *, 0x244) + 0x8C4);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
void func_000B92E8(struct Unk_func_000B92E8_0 *arg0) {
    func_00014384(M2C_FIELD(arg0->unkC->unk4, s32 *, 0x244));
}
#endif

#if FW_VERSION >= 303
void func_000B92E8(struct Unk_func_000B92E8_0 *arg0) {
    func_000143AC(arg0->unkC->unk4->unk24C);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B930C);

void func_000B94A4(void *arg0) {
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    M2C_FIELD(var_a0, M2C_UNK **, 0x50) = &func_000B999C;
    var_v1 = 0xA;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x24) = (s32) (M2C_FIELD(var_a0, s32 *, 0x24) | 1);
        var_a0 += 4;
    } while (var_v1 >= 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B94D4);

void func_000B963C(struct Unk_func_000B963C_0 *arg0) {
    arg0->unkE8 = 0;
    func_000B5810((u8 *)arg0 + 0x158, 0);
    func_000BA510(arg0);
    arg0->unk0 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9678);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9704);

void func_000B9740(struct Unk_func_000B9740_0 *arg0) {
    arg0->unkE8 = 0;
    func_000B5810((u8 *)arg0 + 0x158, 0);
    func_000BA510(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9778);

void func_000B982C(struct Unk_func_000B982C_0 *arg0) {
    arg0->unkE8 = 0;
    func_000B8D80();
}

s32 func_000B984C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_v0;
    s32 var_a4;
    s32 var_v1;

    var_a4 = 0;
    if (arg1 != 0) {
        var_a4 = func_000B0ED8(arg0, 0, arg1, arg2);
    }
    var_v1 = -8;
    if (var_a4 != 0) {
        temp_v0 = func_000B4E6C(M2C_FIELD(arg0, s32 *, 0x10), var_a4, 0);
        var_v1 = -6;
        if (temp_v0 != 0) {
            *arg4 = temp_v0;
            var_v1 = 0;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B98C8);

void func_000B9994(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B999C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9A20);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9AB0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9C0C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9D40);

#if FW_VERSION != 282
s32 func_000B9E64(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) & 0xFFFF1FFF);
    return (func_000B8FFC((s32) arg0, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, s32 *, 4), 0) != 0) ? 0 : 3;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9E64);
#endif

#if FW_VERSION < 282
s32 func_000B9EA8(struct Unk_func_000B9EA8_0 *arg0) {
    arg0->unkD4 &= 0xFFFF1FFF;
    return 0;
}
#else
s32 func_000B9EA8(struct Unk_func_000B9EA8_0 *arg0) {
    arg0->unkD4 = __builtin_allegrex_ins(arg0->unkD4, 0, 0xD, 3);
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9EBC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9F14);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000B9F88);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA168);

#if FW_VERSION < 282
void func_000BA248(struct Unk_func_000BA248_0 *arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
    sceHVNetfront_Module_88977645(M2C_FIELD(temp_s0, s32 *, 4), -1);
    sceHVNetfront_Module_88977645(M2C_FIELD(temp_s0, s32 *, 8), -1);
    sceHVNetfront_Module_6DC3FDE4((s32) arg0, arg1);
}
#endif

#if FW_VERSION == 282
void func_000BA248(struct Unk_func_000BA248_0 *arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    sceHVNetfront_Module_88977645(M2C_FIELD(temp_s0, s32 *, 4), -1);
    sceHVNetfront_Module_88977645(M2C_FIELD(temp_s0, s32 *, 8), -1);
    sceHVNetfront_Module_6DC3FDE4((s32) arg0, arg1);
}
#endif

#if FW_VERSION >= 303
void func_000BA248(struct Unk_func_000BA248_0 *arg0, s32 arg1) {
    struct Unk_func_000BA248_temp_s0 *temp_s0;

    temp_s0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    sceHVNetfront_Module_88977645(temp_s0->unk4, -1);
    sceHVNetfront_Module_88977645(temp_s0->unk8, -1);
    sceHVNetfront_Module_6DC3FDE4((s32) arg0, arg1);
}
#endif

s32 func_000BA2B8(struct Unk_func_000BA2B8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v1;

    temp_s0 = arg0->unk10;
    temp_v0 = func_000BA168(temp_s0, arg1, arg2, arg0->unkD8);
    var_v1 = 3;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_1B83D569(temp_s0, arg0->unk1A8, 0, temp_v0);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA314);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA3E4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA4C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA510);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA5EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA6CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA7B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA848);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BA8D8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BAA18);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BAB44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BACF0);

void func_000BB0A0(void) {
    sceHVNetfront_Module_2594578F();
}

void func_000BB0BC(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB0C4);

void func_000BB110(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB118);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB374);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB3F4);

void func_000BB4A0(struct Unk_func_000BB4A0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1B0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_0D525122(temp_v0);
        arg0->unk1B0 = 0;
    }
    func_000B963C(arg0);
}

void func_000BB4E0(struct Unk_func_000BB4E0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000B98C8(arg0, arg1, arg2, arg3, arg4, arg5);
    arg0->unk18 = func_000BB4A0;
    arg0->unk10 = &func_000BB374;
    arg0->unk1C = &func_000BB3F4;
    arg0->unk24 = 0;
}

void func_000BB52C(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB534);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB5C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB5DC);

s32 func_000BB6B0(struct Unk_func_000BB6B0_0 *arg0) {
    arg0->unkD4 = 0;
    sceHVNetfront_Module_5DF595A9((u8 *)arg0 + 0xA8, &func_000BB5DC, arg0);
    return func_000BB534((s32) arg0) != 0;
}

void func_000BB6F4(s32 arg0) {
    sceHVNetfront_Module_8F9488F9(arg0 + 0xA8);
}

void func_000BB710(struct Unk_func_000BB710_0 *arg0) {
    struct Unk_func_000BB710_temp_v1 *temp_v1;

    func_000BB5C8();
    temp_v1 = arg0->unk10;
    temp_v1->unk24 = (s32) (temp_v1->unk24 | 2);
}

void func_000BB744(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB74C);

void func_000BB7AC(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB7B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BB8B8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBA5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBAE8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBB90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBBE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBE8C);

void func_000BBEF0(s32 arg0) {
    func_000BB7B4(arg0, 0, 0, 1);
}

void func_000BBF14(struct Unk_func_000BBF14_0 *arg0) {
    sceHVNetfront_Module_880239D0(arg0->unk20);
}

void func_000BBF30(struct Unk_func_000BBF30_0 *arg0) {
    func_00098FE4(arg0);
    arg0->unk10 = func_000BBEF0;
    arg0->unk8 = &func_000BBE8C;
    arg0->unk4 = func_000BBF14;
    arg0->unkC = &func_000BBBE4;
    arg0->unk0 = 0;
}

void func_000BBF88(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBF90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BBFC8);

void func_000BBFD0(struct Unk_func_000BBFD0_0 *arg0) {
    arg0->unk0 = &func_000BBF90;
    arg0->unk4 = &func_000BBFC8;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_CB4942DD);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_29863F54);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC0E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC28C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC2FC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC4EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC588);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC744);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC768);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BC8A0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BCC80);

void func_000BCDE0(struct Unk_func_000BCDE0_0 *arg0) {
    s32 temp_v0;

    if (arg0->unkD8 != 0) {
        func_000B09B0(arg0->unkDC);
    }
    temp_v0 = arg0->unkDC;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_A2F4AC9E(temp_v0);
        arg0->unkDC = 0;
    }
}

void func_000BCE28(s32 arg0) {
    func_000BC8A0();
    func_000BC768(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BCE54);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BCEC8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BCF5C);

void func_000BCFE8(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BCFF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD088);

s32 func_000BD0D4(struct Unk_func_000BD0D4_0 *arg0, s32 arg1, s32 arg2) {
    return func_000B3B1C(arg0->unk10, arg0->unk15C, arg1, arg2, 1, 0) != 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD10C);

void func_000BD218(struct Unk_func_000BD218_0 *arg0) {
    s32 temp_s1;
    struct Unk_func_000BD218_temp_v0 *temp_v0;

    temp_s1 = arg0->unk10->unk18;
    if (arg0->unk15C != temp_s1) {
        do {
            func_000BD088(arg0);
        } while (arg0->unk15C != temp_s1);
    }
    temp_v0 = arg0->unk10;
    temp_v0->unk3C = temp_s1;
    temp_v0->unk40 = 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD270);

s32 func_000BD2F8(struct Unk_func_000BD0D4_0 *arg0, struct Unk_func_000BD2F8_1 *arg1) {
    return (func_000BD0D4(arg0, arg1->unk8, arg1->unkC) != 0) ? 0 : 3;
}

s32 func_000BD324(s32 arg0, struct Unk_func_000BD324_1 *arg1) {
    s32 temp_a1;
    s32 temp_a2;

    temp_a1 = arg1->unk8;
    temp_a2 = arg1->unkC;
    return (func_000BD270(arg0, temp_a1, temp_a2, temp_a1, temp_a2) != 0) ? 0 : 3;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD358);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD51C);

s32 func_000BD644(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_s0 = *arg0;
    temp_v0 = func_000BD6C0(temp_s0, *arg1);
    var_v1 = 1;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_000BD75C(temp_s0, temp_v0);
        var_v1 = 4;
        if (temp_v0_2 != 0) {
            var_v1 = ((s32 (*)(s32, s32 *)) temp_v0_2)(arg2, arg1);
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD6C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD75C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD7B0);

void func_000BD838(s32 arg0) {
    sceHVNetfront_Module_9C5ACD64(arg0, (s32) func_000BD644);
    sceHVNetfront_Module_0F5AA1D5(arg0 + 4, 8);
}

void func_000BD874(s32 arg0) {
    sceHVNetfront_Module_2A34EDF3(arg0 + 4);
}

void func_000BD890(struct Unk_func_000B0B00_0 *arg0) {
    func_000B0B00(arg0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD8AC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BD9B4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BDA84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BDB78);

void func_000BDBE0(s32 arg0) {
    sceHVNetfront_Module_8F9488F9(arg0 + 0xA8);
}

void func_000BDBFC(struct Unk_func_000BD218_0 *arg0) {
    func_000BD218(arg0);
    arg0->unkD4 = (s32) (arg0->unkD4 | 1);
}

void func_000BDC2C(s32 arg0) {
    sceHVNetfront_Module_7B63B90F(arg0 + 0x13C);
    sceHVNetfront_Module_38FB998B(arg0 + 0xE0);
    sceHVNetfront_Module_7F17DC79(arg0 + 0x138);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BDC68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BDD18);

void func_000BDE60(s32 arg0) {
    sceHVNetfront_Module_31827CC9(arg0 + 0x44);
    func_000BD874(arg0 + 0x8C);
}

void func_000BDE94(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D2228, arg0, arg1);
}

void func_000BDEC0(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D247C, arg0, arg1);
}

void func_000BDEEC(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D25D0, arg0, arg1);
}

void func_000BDF18(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D2680, arg0, arg1);
}

void func_000BDF44(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D2794, arg0, arg1);
}

void func_000BDF70(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D45F4, arg0, arg1);
}

void func_000BDF9C(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D476C, arg0, arg1);
}

void func_000BDFC8(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D4ADC, arg0, arg1);
}

void func_000BDFF4(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000D63A8, arg0, arg1);
}

void func_000BE020(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000D6DD8, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE04C);

void func_000BE070(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000D7440, arg0, arg1);
}

void func_000BE09C(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000D9650, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE0C8);

void func_000BE0EC(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000DAE14, arg0, arg1);
}

void func_000BE118(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000DC2C4, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE144);

void func_000BE168(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000DC3F8, arg0, arg1);
}

void func_000BE194(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000DCA14, arg0, arg1);
}

void func_000BE1C0(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000DD6E4, arg0, arg1);
}

void func_000BE1EC(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000DE654, arg0, arg1);
}

void func_000BE218(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_14A6B003(&D_000DF370, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE244);

void func_000BE294(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_BA5A2E8A(&D_000E100C, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE2C0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE318);

#if FW_VERSION != 282
s32 func_000BE4E8(void *arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = sceHVNetfront_Module_24614BB0(M2C_FIELD(arg0, s32 *, 8), *arg1);
    if (temp_v0 != 0) {
        sceHVNetfront_Module_1A02495A(sceHVNetfront_Module_234F9191((void *) M2C_FIELD(arg0, s32 *, 8), (temp_v0 & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s16 *, 0x10), arg1, *arg1);
        sceHVNetfront_Module_6B15F29F((void *) M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), 0, temp_v0);
    }
    return temp_v0 != 0;
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE4E8);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE578);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE768);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE948);

s32 func_000BEA74(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000BE768();
    var_v1 = -5;
    if (temp_v0 != 0) {
        var_v1 = (func_000BE948(arg0, temp_v0, arg1) != 0) ? 0 : -6;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BEACC);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_6594FC93);

#if FW_VERSION < 282
s32 sceHVWWW_Library_BF5437BC(struct Unk_sceHVWWW_Library_BF5437BC_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, (arg1 & 0x3FFFFF) * 4) + arg0->unk8->unk10), s32 *, 4);
}
#endif

#if FW_VERSION == 282
s32 sceHVWWW_Library_BF5437BC(struct Unk_sceHVWWW_Library_BF5437BC_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk8->unk10), s32 *, 4);
}
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1B04);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BE838);
#endif

#if FW_VERSION >= 303
s32 sceHVWWW_Library_BF5437BC(struct Unk_sceHVWWW_Library_BF5437BC_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0->unk8, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk8->unk10), s32 *, 4);
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1C1C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BED78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BEE70);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF068);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF094);

void func_000BF0C0(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF0C8);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF1CC);
#endif

#if FW_VERSION == 282
void *func_000BF1CC(void) {
    s32 temp_s2;
    void **temp_v0_2;
    void *temp_v0;

    temp_v0_2 = func_000BFE78();
    temp_s2 = M2C_FIELD(*temp_v0_2, s32 *, 4) + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_v0_2) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_v0_2);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 303
void *func_000BF1CC(void) {
    s32 temp_s2;
    struct Unk_vt_func_000BF1CC_temp_v0_2 **temp_v0_2;
    void *temp_v0;

    temp_v0_2 = func_000BFE78();
    temp_s2 = (*temp_v0_2)->unk4 + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_v0_2) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_v0_2);
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF248);
#endif

#if FW_VERSION == 282
void *func_000BF248(void) {
    s32 temp_s2;
    void **temp_v0_2;
    void *temp_v0;

    temp_v0_2 = func_000BFE98();
    temp_s2 = M2C_FIELD(*temp_v0_2, s32 *, 4) + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_v0_2) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_v0_2);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 303
void *func_000BF248(void) {
    s32 temp_s2;
    struct Unk_vt_func_000BF248_temp_v0_2 **temp_v0_2;
    void *temp_v0;

    temp_v0_2 = func_000BFE98();
    temp_s2 = (*temp_v0_2)->unk4 + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_v0_2) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_v0_2);
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF2C4);
#endif

#if FW_VERSION == 282
void *func_000BF2C4(void) {
    s32 temp_s2;
    void **temp_s1;
    void *temp_v0;

    temp_s1 = func_000BFECC()->unk1C4;
    temp_s2 = M2C_FIELD(*temp_s1, s32 *, 4) + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_s1) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_s1);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 303
void *func_000BF2C4(void) {
    s32 temp_s2;
    struct Unk_vt_func_000BF2C4_temp_s1 **temp_s1;
    void *temp_v0;

    temp_s1 = func_000BFECC()->unk1C4;
    temp_s2 = (*temp_s1)->unk4 + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_896E55F6(temp_s1) + 0xC, temp_s2);
        sceHVNetfront_Module_B29BE9CE(temp_s1);
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF340);
#else
void *func_000BF340(void) {
    s32 temp_s1;
    s32 temp_s2;
    void *temp_v0;

    temp_s1 = func_000BFECC()->unk194;
    temp_s2 = sceHVNetfront_Module_3EDA77E7(temp_s1) + 1;
    temp_v0 = sceHVWWW_Library_27C4AC1F(temp_s2);
    if (temp_v0 != NULL) {
        sceHVNetfront_Module_1A02495A(temp_v0, sceHVNetfront_Module_E459881C(temp_s1), temp_s2);
        sceHVNetfront_Module_08549708(temp_s1);
    }
    return temp_v0;
}
#endif

u8 func_000BF3B8(void) {
    return func_000BFECC()->unk218;
}

s32 func_000BF3D8(void) {
    return func_000BFECC()->unk1BC;
}

s32 func_000BF3F8(void) {
    return func_000BFECC()->unk1C0;
}

u8 func_000BF418(void) {
    return func_000BFECC()->unk210;
}

#if FW_VERSION < 271
s32 func_000BF438(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(func_000C2CEC(arg0), s32 *, 0x74);
    func_000C2D68(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 func_000BF438(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(sceHVWWW_Library_B6D816EE(arg0), s32 *, 0x74);
    sceHVWWW_Library_FED7C11F(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 303
s32 func_000BF438(s32 arg0) {
    s32 temp_s1;

    temp_s1 = sceHVWWW_Library_B6D816EE()->unk74;
    sceHVWWW_Library_FED7C11F(arg0);
    return temp_s1;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF474);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_27C4AC1F);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 311
void *sceHVWWW_Library_27C4AC1F(s32 arg0) {
    return sceHVNetfront_Module_5CA39435(arg0);
}
#endif

#if FW_VERSION >= 271
void sceHVWWW_Library_2E58A543(s32 arg0) {
    if (arg0 != 0) {
        sceHVNetfront_Module_A2F4AC9E(arg0);
    }
}
#else
void func_000C226C(s32 arg0) {
    sceHVNetfront_Module_5CA39435(arg0);
}

void func_000C2288(s32 arg0) {
    if (arg0 != 0) {
        sceHVNetfront_Module_A2F4AC9E(arg0);
    }
}
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB3C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB54);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB7C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB84);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCB98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCBA4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC1C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCC94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCCB0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCCF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD0C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD18);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD38);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD44);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCD5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCDA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCE0C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCE64);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCE84);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCE94);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCE98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCEA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCEAC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCEB4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCED8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCF20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCF38);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCF5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DCF60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD1AC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD248);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD290);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD494);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD578);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD5E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD6E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD6F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD710);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD734);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD748);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD778);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD788);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD7B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD7D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD810);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD854);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD870);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD884);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD890);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD898);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD8FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD908);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD930);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD964);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD998);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DD9E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDA6C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDAD4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDAF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB5C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDB80);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDBA0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDBC8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDBE8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDBF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC04);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC54);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DDC74);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE554);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE654);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE664);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE6B8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE6C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE6F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE714);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE728);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE74C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE758);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE760);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE774);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE778);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE794);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE7B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE7D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE7F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE804);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE808);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE80C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE818);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE838);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE84C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE864);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE87C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE898);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE8F8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE910);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE988);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DE9E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEA18);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEA30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEA48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEAC0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEB98);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEBE0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEBF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEC10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEC28);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DECD0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DED00);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DED30);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DED48);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DED60);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DED78);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEDF0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEE08);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEE20);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEEF8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEF10);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEF40);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEF58);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DEFB8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF000);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF018);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF0D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF0F0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF108);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF150);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF180);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF198);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF1B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF210);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF270);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF370);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF380);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF3A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF3A8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF3C0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF424);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF448);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF464);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF478);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF490);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF4A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF4B0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF4D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF4E8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF508);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF520);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF534);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF54C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF560);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF580);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF5A4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF5C4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF5D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF5E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF618);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF624);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF64C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF664);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF67C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF680);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF688);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF68C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF690);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF694);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF6A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF6C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF6E0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF72C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF730);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF73C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF748);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF754);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF77C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF788);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF794);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF7A0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF7B4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF7D8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF7FC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF820);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF824);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF830);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF848);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF854);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF860);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF874);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF890);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF8C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF8D4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF8E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF8F4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF900);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF90C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000DF92C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0D7C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0E7C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0E8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0EA8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0EE0);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0F8C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0FFC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E100C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E101C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF4DC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF55C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF5FC);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_0D438DC5);

void sceHVWWW_Library_FC93BCB3(s32 arg0, s32 arg1, s32 arg2) {
    sceHVWWW_Library_0D438DC5(arg0, arg1, arg2, 0);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2574);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2624);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BF868);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_AECF3E2D);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_3D690F27);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_E4A7EBE6);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
void sceHVWWW_Library_D4BBE8DC(s32 *arg0, s32 *arg1, u32 *arg2, s32 *arg3) {
    *arg0 = 0;
    *arg1 = 0xB;
    *arg2 = (u16) D_000E0452 >> 8;
    *arg3 = D_000E0452 & 0xFF;
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2764);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2854);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2AF8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C293C_v201);
#endif

#if FW_VERSION < 271
void func_000C296C(s32 *arg0, s32 *arg1, u32 *arg2, s32 *arg3) {
    *arg0 = 0;
    *arg1 = 0xB;
    *arg2 = (u16) D_000E35D6 >> 8;
    *arg3 = D_000E35D6 & 0xFF;
}
#endif

#if FW_VERSION >= 303
void sceHVWWW_Library_D4BBE8DC(s32 *arg0, s32 *arg1, u32 *arg2, s32 *arg3) {
    *arg0 = 0;
    *arg1 = 0xB;
    *arg2 = (u16) D_000E105E >> 8;
    *arg3 = D_000E105E & 0xFF;
}
#endif

s32 func_000BFBBC(void) {
    return 1;
}

s32 func_000BFBC4(void) {
    return 1;
}

s32 func_000BFBCC(void) {
    return 1;
}

void func_000BFBD4(s32 arg0, s32 arg1) {
    sceHVNetfront_Module_15875ED4(arg1);
}

s32 func_000BFBF0(void) {
    return 0;
}

void func_000BFBF8(void) {
}

s32 func_000BFC00(void) {
    return 0;
}

s32 func_000BFC08(void) {
    return 0;
}

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_33073B0A);
#endif

#if FW_VERSION == 271 || FW_VERSION == 303
s32 sceHVWWW_Library_33073B0A(s32 arg0, s32 arg1, s32 **arg2) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 == 0x4D3) {
        *arg2 = &D_000E101C;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 sceHVWWW_Library_33073B0A(s32 arg0, s32 arg1, M2C_UNK **arg2) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 == 0x4D3) {
        *arg2 = &D_000E101C;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 271
s32 func_000C29E8(s32 arg0, s32 arg1, M2C_UNK **arg2) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 == 0x4D3) {
        *arg2 = &D_000E101C;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
s32 func_000BFC34(struct Unk_func_000BFC34_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;
    struct Unk_func_000BFC34_temp_a0 *temp_a0;

    var_v1 = 1;
    if (arg1 == 0x4D4) {
        temp_a0 = arg0->unk4;
        temp_v0 = temp_a0->unk4 & ~3;
        temp_a0->unk4 = temp_v0;
        if (arg2 != 0) {
            temp_a0->unk4 = temp_v0 | 1;
        } else {
            temp_a0->unk4 = temp_v0 | 2;
        }
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_000BFC34(struct Unk_func_000BFC34_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;
    struct Unk_func_000BFC34_temp_a0 *temp_a0;

    var_v1 = 1;
    if (arg1 == 0x4D4) {
        temp_a0 = arg0->unk4;
        temp_v0 = __builtin_allegrex_ins(temp_a0->unk4, 0, 0, 2);
        temp_a0->unk4 = temp_v0;
        if (arg2 != 0) {
            temp_a0->unk4 = temp_v0 | 1;
        } else {
            temp_a0->unk4 = temp_v0 | 2;
        }
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 303
s32 func_000BFC34(struct Unk_func_000BFC34_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;
    struct Unk_func_000BFC34_temp_a0 *temp_a0;

    var_v1 = 1;
    if (arg1 == 0x4D4) {
        temp_a0 = arg0->unk4;
        temp_v0 = __builtin_allegrex_ins(temp_a0->unk4, 0, 0, 2);
        temp_a0->unk4 = temp_v0;
        if (arg2 != 0) {
            temp_a0->unk4 = (s32) (temp_v0 | 1);
        } else {
            temp_a0->unk4 = (s32) (temp_v0 | 2);
        }
        var_v1 = 0;
    }
    return var_v1;
}
#endif

void func_000BFC74(void) {
}

void func_000BFC7C(void) {
}

void func_000BFC84(void) {
}

#if FW_VERSION >= 271 && FW_VERSION < 303
struct Unk_ret_sceHVWWW_Library_AFE281B5 *sceHVWWW_Library_AFE281B5(struct Unk_func_000C00C0_0 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0->unk4->unk14, void **, 0xB4C), struct Unk_ret_sceHVWWW_Library_AFE281B5 **, 0x10);
}
#endif

#if FW_VERSION < 271
s32 func_000C2A68(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x14), void **, 0xB4C), s32 *, 0x10);
}
#endif

#if FW_VERSION >= 303
struct Unk_ret_sceHVWWW_Library_AFE281B5 *sceHVWWW_Library_AFE281B5(struct Unk_func_000C00C0_0 *arg0) {
    return arg0->unk4->unk14->unkB54->unk10;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFCA0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFD5C);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_53916AC5);
#endif

#if FW_VERSION == 282
void sceHVWWW_Library_53916AC5(struct Unk_sceHVWWW_Library_53916AC5_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_sceHVWWW_Library_53916AC5_temp_s0 *temp_s0;

    temp_s0 = arg0->unk4;
    temp_s0->unk1C = arg2;
    temp_s0->unk20 = arg1;
    temp_s0->unk24 = sceHVNetfront_Module_00A9596D() + arg1;
}
#endif

#if FW_VERSION < 271
void func_000C2BD4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x24) = (s32) (sceHVNetfront_Module_00A9596D() + arg1);
}

void func_000C2C14(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x1C) = 0;
}

s32 func_000C2C20(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14);
}
#endif

#if FW_VERSION >= 303
void sceHVWWW_Library_53916AC5(struct Unk_sceHVWWW_Library_53916AC5_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_sceHVWWW_Library_53916AC5_temp_s0 *temp_s0;

    temp_s0 = arg0->unk4;
    temp_s0->unk1C = arg2;
    temp_s0->unk20 = arg1;
    temp_s0->unk24 = (s32) (sceHVNetfront_Module_00A9596D() + arg1);
}
#endif

#if FW_VERSION >= 271
void sceHVWWW_Library_284DC37B(struct Unk_sceHVWWW_Library_284DC37B_0 *arg0) {
    arg0->unk4->unk1C = 0;
}

s32 sceHVWWW_Library_6E00402C(struct Unk_sceHVWWW_Library_6E00402C_0 *arg0) {
    return arg0->unk4->unk14;
}
#endif

#if FW_VERSION != 282
s32 func_000BFE34(s32 arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg1, void **, 4);
    return M2C_FIELD((sceHVNetfront_Module_234F9191(M2C_FIELD(temp_s0, void **, 0x18), (M2C_FIELD(temp_s0, s32 *, 0x1C) & 0x3FFFFF) * 4) + M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x18), s16 *, 0x10)), s32 *, 8);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFE34);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFE78);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFE98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFECC);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_B6D816EE);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_FED7C11F);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_0DBCA9CE);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2CEC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2D68);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2DD8);
#endif

s32 func_000BFFE8(struct Unk_func_000BFFE8_0 *arg0) {
    return arg0->unk4->unk8;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000BFFF4);

#if FW_VERSION < 271
void func_000C00C0(struct Unk_func_000C00C0_0 *arg0, s32 arg1) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32), 0x24)(arg1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
void func_000C00C0(struct Unk_func_000C00C0_0 *arg0, s32 arg1) {
    M2C_FIELD(sceHVWWW_Library_AFE281B5(arg0), M2C_UNK (**)(s32), 0x24)(arg1);
}
#endif

#if FW_VERSION >= 303
void func_000C00C0(struct Unk_func_000C00C0_0 *arg0, M2C_UNK arg1) {
    sceHVWWW_Library_AFE281B5(arg0)->unk24(arg1);
}
#endif

#if FW_VERSION < 271
void func_000C00F0(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, s32 arg_spC) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32), 0x28)(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, arg_spC);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
void func_000C00F0(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, s32 arg_spC) {
    M2C_FIELD(sceHVWWW_Library_AFE281B5(arg0), M2C_UNK (**)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32), 0x28)(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, arg_spC);
}
#endif

#if FW_VERSION >= 303
void func_000C00F0(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, s32 arg_spC) {
    sceHVWWW_Library_AFE281B5(arg0)->unk28(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, arg_spC);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_853AF853);
#endif

#if FW_VERSION >= 282
void sceHVWWW_Library_853AF853(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    sceHVWWW_Library_AFE281B5(arg0)->unk2C(arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_8E3D33E7);
#endif

#if FW_VERSION >= 282
void sceHVWWW_Library_8E3D33E7(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    sceHVWWW_Library_AFE281B5(arg0)->unk30(arg1, arg2, arg3, arg4, arg5, arg6);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_6E222D75);
#endif

#if FW_VERSION == 282
void sceHVWWW_Library_6E222D75(struct Unk_func_000C00C0_0 *arg0, s32 arg1, s32 arg2) {
    sceHVWWW_Library_AFE281B5(arg0)->unk34(arg1, arg2);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
void sceHVWWW_Library_24AAD78B(struct Unk_func_000C00C0_0 *arg0, s32 arg1) {
    sceHVWWW_Library_AFE281B5(arg0)->unk38(arg1);
}
#endif

#if FW_VERSION < 271
void func_000C2FB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32, s32, s32, s32), 0x2C)(arg1, arg2, arg3, arg4);
}

void func_000C3010(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32, s32, s32, s32, s32, s32), 0x30)(arg1, arg2, arg3, arg4, arg5, arg6);
}

void func_000C3090(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32, s32), 0x34)(arg1, arg2);
}

void func_000C30D0(void *arg0, s32 arg1) {
    M2C_FIELD(func_000C2A68(arg0), M2C_UNK (**)(s32), 0x38)(arg1);
}
#endif

#if FW_VERSION >= 303
void sceHVWWW_Library_6E222D75(struct Unk_func_000C00C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    sceHVWWW_Library_AFE281B5(arg0)->unk34(arg1, arg2);
}

void sceHVWWW_Library_24AAD78B(struct Unk_func_000C00C0_0 *arg0, M2C_UNK arg1) {
    sceHVWWW_Library_AFE281B5(arg0)->unk38(arg1);
}
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E10E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C02EC);

void func_000C0508(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_0D525122(temp_v0);
    }
    *arg0 = 0;
}

#if FW_VERSION >= 271
void func_000C0540(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        sceHVWWW_Library_FC93BCB3(arg1, sceHVNetfront_Module_E459881C(temp_v0), (s32) "_self");
        sceHVNetfront_Module_08549708(*arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0540);
#endif

s32 func_000C059C(void) {
    return 0;
}

void func_000C05A4(void) {
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C05AC);

#if FW_VERSION < 271
s32 func_000C0668(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    func_000C0508(temp_s0 + 0x18);
    func_000C2288(temp_s0);
    return 0;
}
#else
s32 func_000C0668(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    func_000C0508(temp_s0 + 0x18);
    sceHVWWW_Library_2E58A543(temp_s0);
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1148);

#if FW_VERSION >= 271
void func_000C069C(void **arg0) {
    void *sp0;
    struct Unk_func_000C069C_temp_s0 *temp_s0;
    struct Unk_func_000C069C_temp_v1 *temp_v1;

    temp_s0 = *arg0;
    temp_v1 = temp_s0->unk0;
    temp_s0->unk14 = "progress";
    if ((temp_v1 != NULL) && (temp_v1->unk0 != 0)) {
        sceHVNetfront_Module_8AF2F499(&sp0, 0, 0, temp_v1->unkC, temp_v1->unk10);
        sceHVWWW_Library_6E222D75(arg0, temp_s0->unk0->unk0, &sp0);
        sceHVWWW_Library_24AAD78B(arg0, temp_s0->unk0->unk0);
    }
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C069C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0720);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0774);

s32 func_000C078C(struct Unk_vt_func_000C078C_arg0 **arg0) {
    (*arg0)->unk10 = 0;
    return 0;
}

s32 func_000C079C(void) {
    return 0x10000;
}

s32 func_000C07A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg3;
}

void func_000C07AC(s32 arg0, s32 arg1) {
    void *sp0;
    func_000BFCA0(arg0, arg1, &sp0);
    func_000BFD5C(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C07EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C09EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0AE4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0BBC);

s32 func_000C0BD4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0BDC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0CBC);

s32 func_000C0CF8(void) {
    return 0;
}

s32 func_000C0D00(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0) = 1;
    M2C_FIELD(arg3, s32 *, 4) = sceHVNetfront_Module_00A9596D();
    return 0;
}

s32 func_000C0D34(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0D3C);

s32 func_000C0E94(void) {
    return func_000C059C() == 0;
}

void func_000C0EB4(void) {
    func_000C05A4();
}

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_B46B8FD9);

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 func_000C0A70(void) {
    return 0;
}

void func_000C0A78(void) {

}
#endif

#if FW_VERSION == 271
s32 func_000C0A80(s32 arg0, struct Unk_func_000BFC34_0 *arg1) {
    func_000BFC34(arg1, 0x4D4, 1);
    return 0;
}

s32 func_000C0AA8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 func_000C0AB0(void) {
    return 0;
}

s32 func_000C0AB8(void) {
    return 0;
}

s32 func_000C0AC0(void) {
    return 0;
}

s32 func_000C0AC8(void) {
    return 0x10000;
}

s32 func_000C0AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg3;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0AD8);
#endif

#if FW_VERSION == 282
void func_000C0AD8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000BFCA0(arg0, arg1, &sp0);
    func_000BFD5C(arg0, arg1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 func_000C0B18(void) {
    return 1;
}
#endif

#if FW_VERSION == 282
s32 func_000C0AF0(s32 arg0, struct Unk_func_000BFC34_0 *arg1) {
    func_000BFC34(arg1, 0x4D4, 1);
    return 0;
}

s32 func_000C0B18_v282(void) {
    return 0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0B20);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0B54);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0B90);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0B24);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E0B34);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0C6C_v282);

s32 func_000C0D64(void **arg0) {
    void *temp_s1;

    temp_s1 = *arg0;
    sceHVNetfront_Module_B5E28668(*M2C_FIELD(temp_s1, s32 **, 4), M2C_FIELD(temp_s1, s32 *, 0));
    sceHVNetfront_Module_0D525122((s32) M2C_FIELD(temp_s1, s32 **, 4));
    sceHVNetfront_Module_A2F4AC9E((s32) *arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0DB4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C0E5C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 func_000C0C6C(void) {
    return func_000C0A70() == 0;
}

void func_000C0C8C(void) {
    func_000C0A78();
}
#endif

#if FW_VERSION >= 303
s32 func_000C10A8(void) {
    return 0;
}

void func_000C10B0(void) {
}

s32 func_000C10B8(void) {
    return 0;
}

s32 func_000C10C0(void) {
    return 0;
}

s32 func_000C10C8(void) {
    return 0;
}

s32 func_000C10D0(void) {
    return 0x10000;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C10D8);
#endif

#if FW_VERSION == 303
s32 func_000C10D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg3;
}
#endif

#if FW_VERSION >= 303
void func_000C10E0(s32 arg0, s32 arg1) {
    void *sp0;
    func_000BFCA0(arg0, arg1, &sp0);
    func_000BFD5C(arg0, arg1);
}

s32 func_000C1120(void) {
    return 1;
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1128);
#endif

#if FW_VERSION == 303
s32 func_000C1128(s32 arg0, struct Unk_func_000BFC34_0 *arg1) {
    func_000BFC34(arg1, 0x4D4, 1);
    return 0;
}
#endif

#if FW_VERSION >= 303
s32 func_000C1150(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1158);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C118C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C11C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C12A4);

s32 func_000C139C(void **arg0) {
    struct Unk_func_000C139C_temp_s1 *temp_s1;

    temp_s1 = *arg0;
    sceHVNetfront_Module_B5E28668(*temp_s1->unk4, temp_s1->unk0);
    sceHVNetfront_Module_0D525122((s32) temp_s1->unk4);
    sceHVNetfront_Module_A2F4AC9E((s32) *arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C13EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1494);

s32 func_000C15B0(void) {
    return func_000C10A8() == 0;
}

void func_000C15D0(void) {
    func_000C10B0();
}

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1290);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E12A0);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_359BD6EF);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_9F44CA25);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1A2C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1A90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1AF8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1BD8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1C90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1E5C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1F30);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C1FC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C20B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2220);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C22BC);

#if FW_VERSION < 282
void func_000C2360(struct Unk_func_000C2360_0 *arg0, s32 arg1) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), M2C_UNK (**)(struct Unk_func_000C2360_0 *, s32), 4)(arg0, arg1);
}
#endif

#if FW_VERSION == 282
void func_000C2360(struct Unk_func_000C2360_0 *arg0, s32 arg1) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), M2C_UNK (**)(struct Unk_func_000C2360_0 *, s32), 4)(arg0, arg1);
}
#endif

#if FW_VERSION >= 303
void func_000C2360(struct Unk_func_000C2360_0 *arg0, M2C_UNK arg1) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), M2C_UNK (**)(void *, M2C_UNK), 4)(arg0, arg1);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C23B0);

s32 func_000C24F8(struct Unk_func_000C24F8_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        sceHVNetfront_Module_A2F4AC9E(temp_v0);
    }
    temp_v0_2 = sceHVNetfront_Module_5CA39435(sceHVNetfront_Module_15875ED4(arg1) + 1);
    arg0->unk1C = temp_v0_2;
    var_v1 = 0;
    if (temp_v0_2 != 0) {
        sceHVNetfront_Module_BB5E8F0E(temp_v0_2, arg1);
        var_v1 = 1;
    }
    return var_v1;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_88D97A6B);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_D744103A);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4AA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4CE4);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C293C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2AA8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2BF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2CA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C2D48);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3030);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3230);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3368);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3508);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3690);

#if FW_VERSION < 282
s32 func_000C380C(struct Unk_func_000C380C_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 8);
}
#endif

#if FW_VERSION == 282
s32 func_000C380C(struct Unk_func_000C380C_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 8);
}
#endif

#if FW_VERSION >= 303
s32 func_000C380C(struct Unk_func_000C380C_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 8);
}
#endif

#if FW_VERSION < 282
void func_000C3844(struct Unk_func_000C3844_0 *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) | 4);
}
#endif

#if FW_VERSION == 282
void func_000C3844(struct Unk_func_000C3844_0 *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) | 4);
}
#endif

#if FW_VERSION >= 303
void func_000C3844(struct Unk_func_000C3844_0 *arg0, M2C_UNK arg1) {
    struct Unk_func_000C3844_temp_v0 *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_v0->unk4 = (s32) (temp_v0->unk4 | 4);
}
#endif

#if FW_VERSION < 282
void func_000C3884(struct Unk_func_000C3884_0 *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) | arg2);
}
#endif

#if FW_VERSION == 282
void func_000C3884(struct Unk_func_000C3884_0 *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) | arg2);
}
#endif

#if FW_VERSION >= 303
void func_000C3884(struct Unk_func_000C3884_0 *arg0, M2C_UNK arg1, s32 arg2) {
    struct Unk_func_000C3884_temp_v0 *temp_v0;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    temp_v0->unk4 = (s32) (temp_v0->unk4 | arg2);
}
#endif

#if FW_VERSION != 282
void func_000C38D0(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *temp_v0;

    if (arg1 == 0) {
        *arg2 = 0;
        *arg3 = 0;
        return;
    }
    temp_v0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    *arg2 = M2C_FIELD(temp_v0, s32 *, 0x40);
    *arg3 = M2C_FIELD(temp_v0, s32 *, 0x44);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C38D0);
#endif

#if FW_VERSION < 282
void func_000C5F20(void *arg0, s32 arg1, void *arg2) {
    s32 temp_s3;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    temp_s3 = M2C_FIELD(temp_v0, s32 *, 0x48);
    temp_s2 = M2C_FIELD(temp_v0, s32 *, 0x14) + 0x948;
    temp_v0_2 = sceHVNetfront_Module_234F9191(temp_s2, (temp_s3 & 0x3FFFFF) * 4) + M2C_FIELD(temp_s2, s16 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x18);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x20);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(temp_v0_2, s32 *, 0x24);
    sceHVNetfront_Module_B0FF9AC6((s32) arg2, M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, s32 *, 0xC));
    sceHVWWW_Library_5C7AD1E0((s32) temp_s2, temp_s3, (s32) arg2, (s32) (arg2 + 4));
    temp_v0_3 = M2C_FIELD(temp_s2, void **, 0x3C);
    sceHVNetfront_Module_B0FF9AC6((s32) arg2, -M2C_FIELD(temp_v0_3, s32 *, 0x1E8), -M2C_FIELD(temp_v0_3, s32 *, 0x1EC));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5F20);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C393C);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3A0C);

#if FW_VERSION < 282
void func_000C3A68(struct Unk_func_000C3A68_0 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 0x48) = arg2;
}
#endif

#if FW_VERSION == 282
void func_000C3A68(struct Unk_func_000C3A68_0 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0x48) = arg2;
}
#endif

#if FW_VERSION >= 303
void func_000C3A68(struct Unk_func_000C3A68_0 *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0x48) = arg2;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3AAC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3B90);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3E08);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C3EAC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4094);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C41CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C43E0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C447C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4518);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E12C8);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E12E4);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E12EC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1308);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1310);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4584);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4DF0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4E94);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4F70);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5060);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C50EC);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7850);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C51BC);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5338);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C48EC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4964);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7B60);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5498);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5510);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C559C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5634);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C56F8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5760);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C57F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C58B0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C593C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5A0C);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4F08);
#endif

#if FW_VERSION == 282
s32 func_000C4F08(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;
    void *temp_v1;

    temp_v1 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    var_a2 = 0;
    if (!(M2C_FIELD(temp_v1, s32 *, 0) & 1)) {
        var_a2 = M2C_FIELD(temp_v1, s32 *, 0x14);
    }
    if (arg2 != 0) {
        var_a2 = func_000C48EC((s32) arg0, var_a2);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C4F78);
#endif

#if FW_VERSION == 271
void func_000C4F78(void *arg0, s32 arg1) {
    func_000C4F08(arg0, arg1, 1);
}
#endif

#if FW_VERSION < 271
s32 func_000C8114(void *arg0, s32 arg1) {
    s32 var_a0;
    void *temp_v1;

    temp_v1 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    var_a0 = 0;
    if (!(M2C_FIELD(temp_v1, s32 *, 0) & 1)) {
        var_a0 = M2C_FIELD(temp_v1, s32 *, 0x14);
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 303
s32 func_000C5AB4(struct Unk_func_000C5AB4_0 *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_a2;
    struct Unk_func_000C5AB4_temp_v1 *temp_v1;

    temp_v1 = sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10;
    var_a2 = 0;
    if (!(temp_v1->unk0 & 1)) {
        var_a2 = temp_v1->unk14;
    }
    if (arg2 != 0) {
        var_a2 = func_000C5498(arg0, var_a2, var_a2);
    }
    return var_a2;
}

void func_000C5B24(struct Unk_func_000C5AB4_0 *arg0, s32 arg1) {
    func_000C5AB4(arg0, arg1, 1);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5B40);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5CC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5D4C);

#if FW_VERSION < 282
s32 func_000C5DE4(void *arg0, s32 arg1, void **arg2) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;

    temp_v0_2 = sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + M2C_FIELD(arg0, s16 *, 0x10);
    temp_s0 = M2C_FIELD(temp_v0_2, s32 *, 0x14) + 0x948;
    temp_v0 = sceHVNetfront_Module_234F9191(temp_s0, (M2C_FIELD((sceHVNetfront_Module_234F9191(temp_s0, (M2C_FIELD(temp_v0_2, s32 *, 0x48) & 0x3FFFFF) * 4) + M2C_FIELD(temp_s0, s16 *, 0x10)), s32 *, 4) & 0x3FFFFF) * 4);
    *arg2 = temp_s0;
    return M2C_FIELD((temp_v0 + M2C_FIELD(temp_s0, s16 *, 0x10)), s32 *, 4);
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5DE4);
#endif

#if FW_VERSION < 282
s32 func_000C5E6C(struct Unk_func_000C5E6C_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, (arg1 & 0x3FFFFF) * 4) + arg0->unk10), s32 *, 0x48);
}
#endif

#if FW_VERSION == 282
s32 func_000C5E6C(struct Unk_func_000C5E6C_0 *arg0, s32 arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0x48);
}
#endif

#if FW_VERSION >= 303
s32 func_000C5E6C(struct Unk_func_000C5E6C_0 *arg0, M2C_UNK arg1) {
    return M2C_FIELD((sceHVNetfront_Module_234F9191(arg0, __builtin_allegrex_ins(arg1, 0, 0x16, 0xA) * 4) + arg0->unk10), s32 *, 0x48);
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5EA4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5F28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C5FB8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6048);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6108);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C61CC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6380);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C64CC);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_88A5B88D);
#endif

#if FW_VERSION >= 282
s32 sceHVWWW_Library_88A5B88D(struct Unk_sceHVWWW_Library_88A5B88D_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    struct Unk_sceHVWWW_Library_88A5B88D_temp_s0 *temp_s0;

    temp_s0 = arg0->unk4;
    temp_v0 = func_000C6380(temp_s0->unk10, arg1, temp_s0->unk18);
    var_v1 = 5;
    if (temp_v0 != 0) {
        temp_s0->unk4C = temp_v0;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 271
s32 func_000C8CB8(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    temp_v0 = func_000C6380(M2C_FIELD(temp_s0, s32 *, 0x10), arg1, M2C_FIELD(temp_s0, s32 *, 0x18));
    var_v1 = 5;
    if (temp_v0 != 0) {
        M2C_FIELD(temp_s0, s32 *, 0x4C) = temp_v0;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6668);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6704);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6B4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6CD0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7024);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C70E8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7200);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7438);

M2C_UNK *func_000C750C(void) {
    return "Object";
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7518);

void func_000C75AC(s32 arg0, s32 arg1, s32 arg2) {
    func_000C7518(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C75C8);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7670);

#if FW_VERSION != 282
void func_000C7704(s32 arg0, s32 arg1) {
    void *sp0;
    s32 sp4;
    void *temp_v0;
    void *temp_v0_2;

    if (func_000C7780(arg0, arg1, &sp0, (s32) &sp4) != 0) {
        temp_v0 = sceHVNetfront_Module_234F9191(sp0, (sp4 & 0x3FFFFF) * 4) + M2C_FIELD(sp0, s16 *, 0x10);
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) | 1);
        temp_v0_2 = sceHVNetfront_Module_234F9191(sp0, (M2C_FIELD(temp_v0, s32 *, 8) & 0x3FFFFF) * 4) + M2C_FIELD(sp0, s16 *, 0x10);
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 4) | 8);
    }
}
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7704);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7780);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7814);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C6D78);
#else
INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7924);
#endif

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C79EC);

void func_000C7A70(s32 arg0, void *arg1) {
    func_000C79EC(arg0, 0);
    sceHVNetfront_Module_1A02495A((void *) arg0, arg1, 0x1C);
    func_000C79EC((s32) arg1, 1);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7AC0);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7BB4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7BF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7C28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7D28);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7DF4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C7F7C);

void func_000C7FF8(s32 arg0, s32 arg1, struct Unk_func_000C7FF8_2 *arg2) {
    arg2->unk0 = arg0;
    arg2->unk4 = arg1;
    sceHVNetfront_Module_38C38C7D(arg2, 0x204, 3);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8028);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C80BC);

void sceHVWWW_Library_E3F3621E(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000C80BC(arg0, arg1, arg2, arg3, arg4, arg5, 1);
}

void func_000C820C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000C80BC(arg0, arg1, arg2, arg3, arg4, arg5, 0);
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8228);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C831C);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E13A4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C840C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8558);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C85CC);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1434);

INCLUDE_RODATA("nonmatchings/libwww_052C24", D_000E1438);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C866C);

s32 func_000C8718(s32 arg0, s32 arg1) {
    return ((arg0 + arg1) * 0x18) + 0x10;
}

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_0E71B25C);

void func_000C8750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_lo;
    s32 var_a6;
    s32 var_a7;
    s32 var_t4;
    struct Unk_func_000C8750_temp_v1 *temp_v1;
    void *var_v1;

    var_a6 = arg3;
    var_t4 = -1;
    var_a7 = 0;
    if (arg2 > 0) {
        var_v1 = (arg1 * 0x18) + arg0;
        do {
            if (M2C_FIELD(var_v1, s32 *, 0x14) == arg4) {
                var_t4 = var_a7;
                temp_lo = (s32) (arg3 * M2C_FIELD(var_v1, s32 *, 0x10)) / arg5;
                M2C_FIELD(var_v1, s32 *, 0x24) = temp_lo;
                var_a6 -= temp_lo;
            }
            var_a7 += 1;
            var_v1 += 0x18;
        } while (var_a7 < arg2);
    }
    if (var_a6 != 0) {
        temp_v1 = ((arg1 + var_t4) * 0x18) + arg0;
        temp_v1->unk24 = (s32) (temp_v1->unk24 + var_a6);
    }
}

void func_000C87E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_lo;
    s32 var_a6;
    s32 var_a7;
    s32 var_t4;
    struct Unk_func_000C87E0_temp_v1 *temp_v1;
    void *var_v1;

    var_a6 = arg3;
    var_t4 = -1;
    var_a7 = 0;
    if (arg2 > 0) {
        var_v1 = (arg1 * 0x18) + arg0 + 0x10;
        do {
            if (M2C_FIELD(var_v1, s32 *, 4) == arg4) {
                temp_lo = arg3 / arg5;
                var_t4 = var_a7;
                M2C_FIELD(var_v1, s32 *, 0x14) = temp_lo;
                var_a6 -= temp_lo;
            }
            var_a7 += 1;
            var_v1 += 0x18;
        } while (var_a7 < arg2);
    }
    if (var_a6 != 0) {
        temp_v1 = ((arg1 + var_t4) * 0x18) + arg0;
        temp_v1->unk24 = (s32) (temp_v1->unk24 + var_a6);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8868);

INCLUDE_ASM("nonmatchings/libwww_052C24", sceHVWWW_Library_20A4D70C);

void sceHVWWW_Library_3A60593D(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_v1;
    void *var_a0;
    void *var_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    var_v0 = arg0 + 0x10;
    var_a1 = temp_v1;
    if (arg2 == 0) {
        var_a1 = M2C_FIELD(arg0, s32 *, 8);
        var_v0 = arg0 + (temp_v1 * 0x18) + 0x10;
    }
    if (var_a1 > 0) {
        var_a0 = var_v0;
        var_v1 = var_a1;
        do {
            var_v1 -= 1;
            M2C_FIELD(var_a0, s32 *, 4) = 0;
            M2C_FIELD(var_a0, s32 *, 0) = (s32) M2C_FIELD(var_a0, s32 *, 0x14);
            var_a0 += 0x18;
        } while (var_v1 != 0);
    }
}

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8C30);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8D4C);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8D84);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8DC4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8E04);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8E44);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8E98);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C8EEC);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C9078);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C9448);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C95F4);

INCLUDE_ASM("nonmatchings/libwww_052C24", func_000C9788);

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
