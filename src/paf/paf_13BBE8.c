/* lang: c++ */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BBE8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC44);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC8C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BE14);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C000);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C1E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C268);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C4B0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C53C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C768);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CB34);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CB7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CE14);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CF4C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CFB0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D028);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D08C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D4F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D5FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D6AC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DB68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DDEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DE7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DEFC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DF7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E280);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E350);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E4AC);

void func_0013E4D4(void) {
}

void func_0013E4DC(void) {
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E4E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E500);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E558);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E5C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E744);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013EDA4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F2B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F308);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F364);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F77C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FA50);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FA84);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FBEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FE9C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FF34);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140028);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140290);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140318);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140444);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014057C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001406C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140780);

void func_001407C8(void) {
    D_001E0ECC.unk190C = 0;
    D_001E0ECC.unk190A = 0;
    D_001E0ECC.unk18EA = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001407E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014094C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B00);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B58);

s16 func_00140B8C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140BB0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140C0C);

s32 func_00140C88(s32 arg0) {
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = arg0 & 0xFF;
    var_v1 = 1;
    if ((u32) ((temp_a0 + 0x4A) & 0xFF) >= 0xFU) {
        var_v1 = func_00140CC8(temp_a0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140CC8);

s32 func_00140CD8(s16 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if (arg0 != 0xDE) {
        var_a1 = arg0 == 0xDF;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140CF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140D68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140DAC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140DD4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140E1C);

s32 func_0014107C(void) {
    return D_001E0ECC.unkA820;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141094);

void func_00141234(void) {
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014123C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141344);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001413A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141454);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141528);

void func_001415A8(s32 arg0, s16 arg1, s32 arg2) {
    func_00141454(arg0, (s32) arg1, arg2);
}

s32 func_001415C4(s32 arg0, s16 arg1, s32 arg2) {
    return func_001416CC(arg0, (s32) arg1, (s32) &D_001E7BE8, arg2) == 1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001415F4);

void func_00141630(s32 arg0, s16 arg1, s32 arg2) {
    func_001415C4(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014164C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141668);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001416CC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D14);
#endif

#if FW_VERSION == 100
void func_00141D14(void) {
    func_000EBE00(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D14(void) {
    func_000E4118(0);
}
#endif

#if FW_VERSION == 282
void func_00141D14(void) {
    func_001433F0();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D30);
#endif

#if FW_VERSION == 100
void func_00141D30(void) {
    func_000EBE00(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D30(void) {
    func_000E4118(1);
}
#endif

#if FW_VERSION == 282
void func_00141D30(void) {
    func_00143490();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D4C);
#endif

#if FW_VERSION == 100
void func_00141D4C(void) {
    func_000F3768(0);
    func_000FA4F4();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D4C(void) {
    func_000E88BC(0);
    func_000ECB64();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4284);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E43B8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4514);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E45F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E46C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4800);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E485C);

void func_000E489C(void) {
    func_000E2730();
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E48B8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4914);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4938);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E495C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4AE4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4CD0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4EB4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4F38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5180);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E520C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5438);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5804);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E584C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5AE4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5C1C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5C80);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5CF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5D5C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E61C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E62CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E637C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6838);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6ABC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6B4C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6BCC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6C4C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6F50);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7020);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E717C);

void func_000E71A4(void) {

}

void func_000E71AC(void) {

}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E71B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E71D0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7228);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7294);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7414);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7A74);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7F84);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7FD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8034);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E844C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8720);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8754);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E88BC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8B6C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8C04);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8CF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8F60);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8FE8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9114);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E924C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9394);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9450);

void func_000E9498(void) {
    M2C_VFIELD(&D_00162460, s16, 0x190C) = 0;
    M2C_VFIELD(&D_00162460, s16, 0x190A) = 0;
    M2C_VFIELD(&D_00162460, s16, 0x18EA) = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E94B0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E961C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E97D0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E97F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9828);

s16 func_000E985C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9880);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E98DC);

s32 func_000E9958(s32 arg0) {
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = arg0 & 0xFF;
    var_v1 = 1;
    if ((u32) ((temp_a0 + 0x4A) & 0xFF) >= 0xFU) {
        var_v1 = func_000E9998(temp_a0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9998);

s32 func_000E99A8(s16 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if (arg0 != 0xDE) {
        var_a1 = arg0 == 0xDF;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E99C8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9A38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9A7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9AA4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9AEC);

s32 func_000E9D4C(void) {
    return M2C_VFIELD(&D_00162460, s32, 0xA820);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9D64);

void func_000E9F04(void) {

}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9F0C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA014);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA074);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA124);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA1F8);

void func_000EA278(s32 arg0, s16 arg1, s32 arg2) {
    func_000EA124(arg0, (s32) arg1, arg2);
}

s32 func_000EA294(s32 arg0, s16 arg1, s32 arg2) {
    return func_000EA39C(arg0, (s32) arg1, (s32) &D_0016917C, arg2) == 1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA2C4);

void func_000EA300(s32 arg0, s16 arg1, s32 arg2) {
    func_000EA294(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA31C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA338);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA39C);

void func_000EA9E4(s32 arg0, s32 arg1) {
    func_000EC0C0(arg0, arg1);
}

void func_000EAA00(s32 arg0, s32 arg1, s32 arg2) {
    func_000EC160(arg0, arg1, arg2);
}

void func_000EAA1C(void) {
    func_000EC270();
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAA38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EABBC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EABC8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAC28);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAC54);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EADE4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAF64);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAF7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB170);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB194);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB250);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB298);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBA90);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBC40);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBD94);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBE10);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBEEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBF38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC040);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC0C0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC160);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC270);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC4D8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC5C8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECAEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECB08);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECB64);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECDFC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED074);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED0DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED164);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED210);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED2A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED2D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED370);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED448);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED4CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED534);
#endif

#if FW_VERSION == 282
void func_00141D4C(void) {
    func_001435A0();
}
#endif

#if FW_VERSION == 100
void func_000EBFBC(void) {
    if (D_0017618C == 0) {
        D_00176D60 = 1;
        func_000F42B8();
        func_000E126C(0);
        if (D_00176140 < 0xA) {
            func_000CA3D0(&D_00175EB2, &D_00177C6E);
            func_000E126C(1);
        }
        func_000CA290(&D_001761DB, 0x1F);
        func_000CA290(&D_001761FA, 0x20);
        D_00177C72 = 2;
        D_00176D5E = (s16) D_00176C45;
        func_000E1498();
        if (D_00176C45 == (u8) D_00176160) {
            D_00176162 = D_00177E9E;
            D_00176166 = D_00177EA0;
            if (((s16) D_00177EA0 > 0) && ((s16) D_00177EA0 < 0x11) && ((s16) D_00177E9E <= (s16) D_00177EA0)) {
                if (*(s16 *) &D_00177E9E == 0) {
                    D_00177E9E = 1;
                }
                D_00176CE7 = (((u8) D_00177EA0 - 1) << 4) | ((u8) D_00177E9E - 1);
            } else {
                D_00176CE7 = 0;
            }
        }
        D_0017618C = (s16) D_00176D60;
        func_000E126C(0);
        D_0017618A = 0;
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC160);

void func_000EC3B8(s16 arg0) {
    if ((s16) D_00176156 != 8) {
        func_000EC8E0(0);
        func_001454B4();
        D_0017613E = D_00176C45;
        D_00176148 = 0;
        func_000EC630(D_00176140);
    }
    if (arg0 == 0) {
        if (D_0017613E == D_00176148) {
            func_000EC630(1);
            if (D_0017613E == D_00176148) {
                D_0017613E = 0;
            }
        }
        D_0017613E = func_000F1064(D_0017613E);
    } else {
        D_0017613E = func_000F0FCC(D_0017613E);
        if (D_0017613E == 0) {
            D_0017613E = D_00176148;
        }
    }
    func_000EC4D8();
}

void func_000EC4D8(void) {
    s16 sp0;

    D_00176156 = 8;
    sp0 = -1;
    if ((s16) D_00176310 > (s16) D_00176142) {
        sp0 = func_000FA9B8(0, D_00176148, ((u16) D_00176310 - (u16) D_00176142) & 0xFFFF);
    }
    if (sp0 != 0) {
        D_00176140 = 0;
        D_00176142 = 0;
        D_00176148 = (s16) D_00177EA6;
        D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
        sp0 = func_000FA9B8(0, D_00176148, (u16) D_00176310);
        if (sp0 != 0) {
            D_0017613E = D_00177EA6 = D_00176148 = sp0;
            D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
        }
    }
    D_0017618C = 0;
    D_0017618A = 0;
    func_000FA4F4();
}

#if FW_VERSION == 100
typedef struct Q88X Q88X; struct Q88X { s32 a, b, c; };
typedef struct Q88Z4 Q88Z4; struct Q88Z4 { u8 p[4]; u8 a; };
typedef struct Q88Z7 Q88Z7; struct Q88Z7 { u8 p[7]; u8 a; };
extern u8 D_00176C40[];
extern u8 D_00176C70[];
void func_000EC630(s16 a) {
    u8 x;
    s16 y;
    s16 i;
    if (D_00176140 != 0) {
        x = ((u8 *) &D_00176C44)[a];
        y = ((u8 *) &D_00176C77)[a];
        if (D_00176140 > a) {
            D_00176148 = D_00176148 + x;
        } else {
            D_00176148 = D_00177EA6;
        }
        if (D_00176140 <= a) {
            D_00176140 = 0;
            (*(s16*)&D_00176142) = 0;
            return;
        }
        D_00176140 = (*(u16*)&D_00176140) - a;
        func_000CA2D4(D_00176140 * 12, &((Q88X*)&D_0017664C)[a], ((Q88X*)&D_0017664C));
        func_000CA2D4(D_00176140, &((s8 *) &D_00176CE7)[a], ((s8 *) &D_00176CE7));
        (*(s16*)&D_00176142) = D_00176142 - y;
        func_000CA2D4((*(s16*)&D_00176142), &((u8 *) &D_001765E4)[y], ((u8 *) &D_001765E4));
        for (i = 1;; i++) {
            if (i > D_00176140) break;
            ((u8 *) &D_00176C44)[i] = ((Q88Z4 *)(i + a + (s32)D_00176C40))->a - x;
            ((u8 *) &D_00176C77)[i] = ((Q88Z7 *)(i + a + (s32)D_00176C70))->a - y;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC630);
#endif

void func_000EC86C(s16 arg0) {
    D_00176148 = 0;
    D_0017618C = 0;
    D_0017618A = 0;
    D_0017613E = (s16) D_00176C45;
    func_000EC630(1);
    D_00176156 = 8;
    func_000E9E30(arg0);
}

void func_000EC8E0(s16 arg0) {
    s16 i;

    for (i = arg0; i < 0x1E; i++) {
        M2C_AT(&D_00178110[i], u16, 0xA) = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141EEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141EF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141F58);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141F84);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142114);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142294);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001422AC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001424A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001424C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142580);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001425C8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142DC0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142F70);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001430C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143140);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014321C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143268);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143370);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001433F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143490);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001435A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143808);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001438F8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E1C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E94);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014412C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001443A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014440C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144494);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144540);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001445D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144604);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001446A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144778);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001447FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144864);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 282)
#if FW_VERSION == 100
void func_001448F8(void) {
    func_000E9414();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001448F8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_001448F8(s32 arg0) {
    func_000ED5F4(arg0);
    func_000F0218(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED5F4);

void func_000ED69C(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    func_000F21CC(M2C_FIELD(temp_s0, s32 *, 0x3A74));
    M2C_FIELD(temp_s0, s32 *, 0x3A74) = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED6C8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED79C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EDE48);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE118);
#endif

#if FW_VERSION == 282
void func_001448F8(s32 arg0) {
    func_00144924();
    func_00147548(arg0);
}
#endif

#if FW_VERSION == 100
s16 func_000EC978(void) {
    D_00178104 = func_000ECA10(D_00178106);
    func_001449CC();
    if (D_00178106 == 1) {
        func_000FA4F4();
    }
    return D_00178104;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144924);
#endif

#if FW_VERSION == 100
void func_001449CC(void) {
    func_000EF684_v100();
    D_00176156 = 0;
}
#endif

#if FW_VERSION == 282
void func_001449CC(struct Unk_func_001449CC_0 *arg0) {
    struct Unk_func_001449CC_temp_s0 *temp_s0;

    temp_s0 = arg0->unk4;
    func_001494FC(temp_s0->unk3A74);
    temp_s0->unk3A74 = 0;
}
#endif

#if FW_VERSION == 100
s32 func_000ECA10(u8 arg0) {
    s32 sp4;

    if ((arg0 != 0) && (arg0 < 3U)) {

    } else {
        arg0 = 1;
    }
    if (arg0 == 1) {
        sp4 = 1;
    } else {
        sp4 = 3;
    }
    return sp4;
}

s32 func_000ECA88(void *arg0) {
    u8 sp4;
    u8 sp5;
    u8 sp6;
    u8 sp7;
    s32 sp8;
    sp4 = *((u8 *) arg0);
    sp5 = *((u8 *) arg0 + 1);
    sp6 = *((u8 *) arg0 + 2);
    sp7 = *((u8 *) arg0 + 3);
    if (sp4 & 8) {
        if (sp7 & 0x10) {
            if (sp7 & 8) {
                sp8 = 2;
            } else if (sp7 & 4) {
                sp8 = 3;
            } else if (sp7 & 2) {
                sp8 = 4;
            } else {
                sp8 = 5;
            }
        } else {
            sp8 = 1;
        }
    } else switch (sp4 & 1) {
    default:
        sp8 = 0xF;
        break;
    case 0:
    if (sp4 & 2) {
        sp8 = 0x21;
    } else if (sp4 & 4) {
        sp8 = 0x10;
    } else if (sp4 & 0x10) {
        sp8 = 0xE;
    } else if (sp4 & 0x20) {
        sp8 = 0xA;
    } else if (sp4 & 0x40) {
        sp8 = 9;
    } else if ((s8) sp4 < 0) {
        sp8 = 0xB;
    } else switch (sp5 & 1) {
    default:
        sp8 = 0x20;
        break;
    case 0:
    if (sp5 & 2) {
        sp8 = 0x1F;
    } else if (sp5 & 4) {
        sp8 = 0x1E;
    } else if (sp5 & 0x88) {
        sp8 = 0x1D;
    } else if (sp5 & 0x10) {
        sp8 = 0x1C;
    } else if (sp5 & 0x20) {
        sp8 = 0x1B;
    } else if (sp5 & 0x40) {
        switch (sp6 & 1) {
        default:
            goto block_59;
        case 0:
            break;
        }
        if (sp6 & 8) {
            sp8 = 0x13;
        } else if (sp6 & 2) {
            sp8 = 0x14;
        } else if (sp6 & 0x10) {
            sp8 = 0x12;
        } else if (sp6 & 0x20) {
            sp8 = 0x11;
        } else if (sp6 & 0x40) {
            sp8 = 0x1A;
        } else if (sp7 & 0x84) {
            sp8 = 0x19;
        } else if (sp7 & 8) {
            sp8 = 0x18;
        } else if (sp7 & 0x10) {
            sp8 = 0x17;
        } else if (sp7 & 0x20) {
            sp8 = 0x16;
        } else if (sp7 & 0x40) {
            sp8 = 0x15;
        } else {
            goto block_59;
        }
    } else {
block_59:
        sp8 = 0;
    }
    break;
    }
    break;
    }
    return sp8;
}

u8 func_000ECE20(s16 arg0) {
    u16 sp2;
    s16 sp4;
    s16 sp6;
    s16 sp8;
    sp8 = 0;
    D_00178118 = 0;
    if (D_00178116 == 0) {
    } else if (D_00178119 != 0) {
        if ((*(s16 *) &D_00176156 != 2) && (*(s16 *) &D_00176156 != 7)) {
        } else {
            if ((D_0017618A != 0) && (arg0 == 0)) {
                sp2 = M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), u16, 0xC);
                sp6 = D_00176C45 - M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), u8, 0xB);
                sp4 = 0;
            } else {
                sp2 = M2C_AT(((arg0 * 0xC) + (u8 *) &D_00176640), u16, 0xE);
                sp6 = ((&D_00176C45)[arg0] - *((u8 *) &D_00176C44 + arg0)) - M2C_AT(((arg0 * 0xC) + (u8 *) &D_00176640), u8, 0xD);
                sp4 = (s16) *((u8 *) &D_00176C44 + arg0);
            }
            if (sp2 & 0x400) {
            } else if (sp6 >= 0x11) {
            } else {
                switch (D_00178119 & 1) {
                default:
                if ((D_0017618A == 0) && (D_00178119 != 3)) {
                        goto block_20;
                    }
                    D_00177E96 = sp2;
                    func_000CA2D4(sp6, sp4 + (u8 *) &D_00177C74, &D_0017809E);
                    *((u8 *) &D_0017809E + sp6) = 0;
                    if (func_000D324C(1) == 0) {
                        D_00178118 = 1;
                    }
                    break;
                case 0:
block_20:
                if (arg0 == 0) {
                    if (D_0017618A == 0) {
                    } else if (D_00178119 & 0xC0) {
                    } else {
                        if (D_00178119 & 4) {
                            sp8 = 4;
                        }
                        if (D_00178119 & 8) {
                            sp8 = 3;
                        }
                        if (func_000D324C(sp8) == 0) {
                        } else {
                            sp6 = D_00176C45 - D_0017755B;
                            D_00177E96 = D_0017755C;
                            func_000CA2D4(sp6, &D_00177C74, &D_0017809E);
                            *((u8 *) &D_0017809E + sp6) = 0;
                            if (func_000D324C(sp8) == 0) {
                                D_00178118 = 1;
                            }
                        }
                    }
                }
                    break;
                }
            }
        }
    }
    D_00178119 = 0;
    return D_00178118;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED1B0);

void func_000ED4BC(s16 arg0) {
    s16 saved615A;
    u8 saved8118;

    if (arg0 > 0x1E) {
        arg0 = 0x1E;
    }
    saved615A = D_0017615A;
    saved8118 = D_00178118;
    func_000ED560(arg0, 0);
    if (D_00178116 != 0) {
        func_000ED560(arg0, 1);
    }
    D_0017615A = saved615A;
    D_00178118 = saved8118;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED560);

void func_000EDA7C(void) {
    if ((D_00178117 & 4) && (D_00178192 & 0x40)) {
        D_00178022 = 6;
        func_000EDB10();
    }
    if (D_00178192 & 0x20) {
        func_000EDE60();
    }
    if (D_00178192 & 0x10) {
        func_000EE510();
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EDB10);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EDE60);

s32 func_000EE4B0(void) {
    s32 sp0;

    func_000CA290((s32) &D_0017802C, 4);
    D_0017802E = 4;
    if (func_000D3968() != 0) {
        sp0 = -1;
    } else {
        sp0 = 0;
    }
    return sp0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE510);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE910);

s32 func_000EEB64(u16 arg0) {
    u8 sp2;
    s32 sp4;
    sp2 = (u8) arg0;
    if ((arg0 & 0xFF00) != 0x2300) {
        sp4 = -1;
    } else if (sp2 < 0x30U) {
        sp4 = -1;
    } else if (sp2 < 0x3AU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else if (sp2 < 0x41U) {
        sp4 = -1;
    } else if (sp2 < 0x5BU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else if (sp2 < 0x61U) {
        sp4 = -1;
    } else if (sp2 < 0x7BU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else {
        sp4 = -1;
    }
    return sp4;
}

void func_000EEC88(void) {
    D_00176D5E = D_00177EA6;
    do {
        D_00177C72 = 1;
        D_0017617E = func_000E1498();
        if (D_0017617E & 2) {
            func_000EEDA8();
        }
    } while (!(D_0017617E & 0x20));
    func_000E126C(0);
}

void func_000EED0C(void) {
    u16 sp0;

    D_0017613E = D_00177EA6;
    D_00176D5C = 0;
    D_00176D5A = 0;
    D_00177C62 = 0;
    D_0017618A = 0;
    D_0017618C = 0;
    func_000E126C(0);
    func_000EEC88();
    if (D_00176140 != 0) {
        sp0 = 2;
    } else {
        sp0 = 1;
    }
    D_00176156 = sp0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EEDA8);

void func_000EF4D8(s16 arg0) {
    s16 t;

    if (D_0017613E < 0x15) {
        arg0 = 0;
    }
    if (arg0 != 0) {
        while (D_00176140 > 0) {
            if (arg0 >= ((u8 *) &D_00176C44)[D_00176140]) {
                break;
            }
            D_00176140--;
        }
        if (D_00176140 > 0) {
            D_00176140--;
        }
        if (D_00176140 > 0) {
            D_00176140--;
        }
    }
    D_00176140 = 0;
    func_000EC8E0(D_00176140);
    D_00176D5C = ((u8 *) &D_00176C44)[D_00176140];
    D_00176D5A = D_00176D5C;
    D_00176142 = ((u8 *) &D_00176C77)[D_00176140];
    func_000E126C(0);
    t = D_00176140;
    if (t < 0xB) {
        func_000CA3D0((M2C_UNK *) ((u8 *) &D_00175EAE + t * 4), &D_00177C6E);
        func_000E126C(1);
    }
    D_0017616C = 0;
}

void func_000EF684_v100(void) {
    s16 i;

    D_00176D5C = 0;
    D_00176D5A = 0;
    D_00176142 = 0;
    D_00176140 = 0;
    D_0017616A = 0;
    D_0017618A = 0;
    D_0017618C = 0;
    D_00176168 = 0;
    D_00176164 = 0;
    D_00176166 = 0;
    D_00176162 = 0;
    D_00176160 = 0;
    D_0017613C = 0;
    D_0017613E = 0;
    D_0017613A = 0;
    D_00177EA6 = 0;
    D_00177EA8 = 0;
    D_0017615A = 0;
    D_00178118 = 0;
    D_00178119 = 0;
    D_00176148 = 0;
    for (i = 0; i < 4; i++) {
        ((u8 *) &D_00177C6E)[i] = ((u8 *) &D_00177C66)[i] = ((u8 *) &D_00175EAE)[i] = 0;
    }
    func_000EC8E0(0);
    D_00177DA8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF7BC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0008);

void func_000F0420(s16 arg0, u16 arg1, s16 arg2, void *arg3) {
    D_00176190 += arg1;
    D_00176194 += arg1;
    func_000CA2D4(arg2, D_0017618E + (u8 *) &D_00176514, (s16) D_00176190 + (u8 *) &D_00176514);
    func_000CA2D4((s16) arg1, arg3, D_0017618E + (u8 *) &D_00176514);
}

void func_000F04E8(s16 arg0, s16 arg1, s16 arg2) {
    func_000CA2D4(arg2, arg1 + (u8 *) &D_00177C74, arg0 + (u8 *) &D_00177C74);
    func_000CA2D4(arg2 * 2, (arg1 * 2) + (u8 *) &D_00177CDA, (arg0 * 2) + (u8 *) &D_00177CDA);
}

void func_000F0588(s16 arg0, s16 arg1, s16 arg2) {
    func_000CA2D4(arg2, arg1 + (u8 *) &D_00176B14, arg0 + (u8 *) &D_00176B14);
    func_000CA2D4(arg2 * 2, (arg1 * 2) + (u8 *) &D_00176B7A, (arg0 * 2) + (u8 *) &D_00176B7A);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0628);

s16 func_000F0B44(void) {
    s16 ret = 0;
    u8 c;
    s16 saved;

    if (D_00177EA6 != 0 && D_0017613A == 0 && !(D_00177CDA & 0xC00)
        && (!(D_00177CDA & 0x80) || !(D_00177CDA & 4)) && D_00178107 != 1) {
        c = *(u8 *) &D_00177C74;
        if ((c >= 0x41 && c < 0x5B) || (c >= 0x61 && c < 0x7B)) {
            saved = D_0017613E;
            D_0017613E = 1;
            func_000F0628();
            func_001454B4();
            if (c != *(u8 *) &D_00177C74) {
                D_00176140 = 0;
                D_00176142 = 0;
                ret = 1;
            } else {
                D_0017613E = saved;
            }
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0C94);

void func_000F0F10(void) {
    if ((s16) D_0017613E > (s16) D_00177EA6) {
        D_0017613E = D_00177EA6;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001449F8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144ACC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145178);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145448);
#endif

#if FW_VERSION == 100
void func_001454B4(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454B4);
#endif

#if FW_VERSION == 282
void func_001454B4(s32 arg0) {
    func_00147650();
}
#endif

#if FW_VERSION == 100
void func_001454D0(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_001454D0(s32 arg0) {
    func_000F0218(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE1BC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE2B0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE338);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE484);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE5A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EEC7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EEECC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
void func_000ED27C(s32 arg0, s32 arg1, s32 arg2) {
    func_000EF01C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION == 150
void func_000EEFFC_v150(s32 arg0, s32 arg1, s32 arg2) {
    func_000EF01C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF01C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF2A8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF394);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF544);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF6F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF810);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0218);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F025C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F02AC);

s32 func_000F0320(void *arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x14);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, u8 *, 0x88) != 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F033C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F03C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0460);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F04E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F05A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F05FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0738);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0790);
#endif

#if FW_VERSION == 282
void func_001454D0(s32 arg0) {
    func_00147548(arg0);
}
#endif

#if FW_VERSION == 100
void func_000F0F90(void) {
    D_0017613E = D_00177EA6;
    D_0017613C = 0;
    D_0017613A = 0;
}

s16 func_000F0FCC(s16 arg0) {
    s16 i;

    i = arg0;
    if (i > 0) {
        for (i--; i > 0; i--) {
            if (M2C_AT((s16 *) &D_00177EA0 + i, s16, 0xA) != -1) {
                break;
            }
        }
    }
    return i;
}

s16 func_000F1064(s16 arg0) {
    u16 sp2;
    sp2 = arg0;
    if ((s16) sp2 < D_00177EA6) {
        sp2 += 1;
loop_2:
        if ((s16) sp2 >= D_00177EA6) {
        } else if (M2C_AT((((s16) sp2 * 2) + (u8 *) &D_00177EA0), s16, 0xA) != -1) {
        } else {
            sp2 += 1;
            goto loop_2;
        }
    } else {
        sp2 = (u16) D_00177EA6;
    }
    return (s16) sp2;
}

void func_000F1120(s16 arg0) {
    s32 sp4;
    u8 sp8;
    if (arg0 < 0x3D) {
        sp4 = (s32) arg0;
    } else {
        sp4 = 0x3C;
    }
    func_000CA2D4(sp4, &D_00177C74, &D_001763E5);
    D_00176146 = (u16) arg0;
    if ((s16) D_00176146 < 0x3D) {
        sp8 = (u8) D_00176146;
    } else {
        sp8 = 0x3C;
    }
    D_00175F0E = sp8;
    D_00175F42 = D_00177CDA;
    func_000CA804(0, 0, arg0, &D_0017657C, &D_00176144);
    D_00175EDB = D_00176144;
    D_00176174 = 1;
    func_000FCB50(D_0017E870, &D_00177C74, D_00177EA6);
    func_000F6018(&D_00177C74, D_00175F0E, D_00175F0E, &D_0017657C, D_00175EDB, D_00175EDB, 0);
    D_00176178 = M2C_AT((u8 *) &D_00177EA0 + arg0 * 2, u16, 0xA);
    if ((s16) D_00176156 == 8) {
        D_0017ACCA = D_0017613E;
    }
    func_000F47C0(arg0);
    D_0017ACCC = D_00176178;
    func_000F4B78();
    D_00177DA6 = 0;
    if ((s16) D_00176146 < 0x15) {
        D_00177DA6 = 2;
        D_00177DB2 = (u8) D_00176146;
        func_000CA2D4((s32) (s16) D_00176146, &D_001763E5, &D_00177DB3);
        func_000CA2D4((s16) D_00176146 * 2, &D_0017644A, &D_00177DC8);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F135C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1EC4);

s32 func_000F2800(s16 arg0, u8 *arg1) {
    if (arg0 >= 3 && func_000DE8D0(arg1[arg0 - 1]) && !func_000DE8D0(arg1[arg0 - 2])) {
        return 1;
    }
    return 0;
}

void func_000F289C(void) {
    if ((*(s16 *) &D_00177EA6 == 0) && (D_0017613A == 0)) {
        func_000EF684_v100();
        D_00176156 = 0;
    }
    D_00178114 = 5;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F28FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F307C);

void func_000F34BC(void) {
    s16 sp0;

    sp0 = 0;
    while (sp0 < 4) {
        ((u8 *) &D_00177C6E)[sp0] = ((u8 *) &D_00177C66)[sp0] = ((u8 *) &D_00175EAE)[sp0] = 0;
        sp0 = (u16) sp0 + 1;
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3534);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3768);

void func_000F3C08(s16 arg0, s16 arg1) {
loop_1:
    if (D_00176140 == 0) {
        return;
    }
    if ((((s16) D_00176140 + arg0) < 0x32) && (((s16) D_00176142 + arg1) < 0x65)) {
        return;
    }
    D_00176142 = (u16) D_00176142 - (*((u8 *) &D_00176C77 + D_00176140) - *((u8 *) &D_00176C76 + D_00176140));
    D_00177EA6 -= *((u8 *) &D_00176C44 + D_00176140) - *((u8 *) &D_00176C43 + D_00176140);
    D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
    D_00176140 = (u16) D_00176140 - 1;
    goto loop_1;
}

void func_000F3D48(void) {
    s16 sp0;
    u16 sp2;

    sp0 = 0;
    sp2 = 0;
    do {
        if (func_000F5210((s16) (*((u8 *) &D_001765E4 + sp0) << 8)) != 0) {
            sp0 = (u16) sp0 + 1;
            sp2 += 1;
        }
        sp0 = (u16) sp0 + 1;
        sp2 += 1;
    } while ((s16) sp2 < 0x64);
    if ((s16) sp2 >= 0x65) {
        sp0 = (u16) sp0 - 1;
        *((u8 *) &D_001765E3 + sp0) = 0x20;
    }
    D_00176142 = (u16) sp0;
    D_00176C78 = (u8) D_00176142;
    D_0017664E |= 0x400;
    D_00176CE7 = 0;
    if (D_0017618A != 0) {
        M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), s16, 0xC) = (s16) (M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), u16, 0xC) | 0x400);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3EAC);

void func_000F42B8(void) {
    if ((s16) D_00176156 == 2) {
        D_0017615E = D_00176C78;
        /* lhu + sll/sra: the conversion is done on a register value */
        func_000CA2D4((s16) (D_0017615E + 0), &D_001765E4, &D_00176CAA);
    }
    func_000CA2D4(D_00177C62 = D_0017615E, &D_00176CAA, &D_00176D62);
    func_000CA2D4(0xC, &D_0017664C, &D_0017755A);
    D_00177564 = 0;
}

void func_000F4378(void) {
    /* volatile: keeps the word load of v for the 16-bit store below (cc1plus narrows it to lhu) */
    volatile s32 v;

    if (D_00176140 != 0) {
        if ((s16) D_00176156 == 1) {
            func_000EC8E0(0);
        }
        v = D_0017615A;
        if (D_00176160 != 0 && D_00176C45 != (u8) D_00176160) {
            v |= 2;
        }
        D_0017615A = v;
        if (D_00176140 == 1) {
            D_0017615A &= 1;
        }
        if (D_00176140 == 1 || D_00178119 != 0) {
            if (func_000ECE20(0)) {
                D_0017615A = 1;
            }
        } else if (func_000ED1B0()) {
            D_0017615A = 2;
        } else if (func_000ECE20(1)) {
            D_0017615A = 2;
        }
        func_000F3EAC(0);
        if ((s16) D_00176156 == 3) {
            D_0017664E |= 0x400;
            D_00176CE7 = 0;
        }
        func_000ED4BC(D_00176140);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F450C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F47C0);

void func_000F4A50(void) {
    if (D_00177EA6 != 0) {
        func_000CA2D4((s16) D_00176178, &D_00177F74, &D_0017AD98);
        func_000CA2D4(D_00176146 * 2, &D_00177CDA, &D_0017644A);
    } else {
        D_0017ACBC = D_00177EA8;
        D_0017ACBE = D_00176140;
        D_0017ACC0 = D_00176D5A;
        D_0017ACC2 = D_00176D5C;
        D_0017ACC4 = D_00176142;
        D_0017ACC6 = D_0017616C;
        D_0017ACC8 = (u16) D_00176146;
    }
    D_0017ACBA = D_00176156;
    D_0017ACB8 = 1;
    D_00177EA8 -= (u16) D_00176178;
}

void func_000F4B78(void) {
    if ((D_0017ACCC < 0x65) && (D_00176146 < 0x3D)) {

    } else {
        D_0017ACB8 = 0;
    }
    if (D_00176146 >= 0x3D) {
        D_00176146 = 0x3C;
    }
}

void func_000F4BEC(void) {
    D_0017618A = 0;
    D_0017616A = 0;
    D_0017618C = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F4C20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F4E50);

void func_000F514C(s32 arg0, s16 arg1) {
    func_000F5190(arg0, (u8) arg1, 0);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F5190);

s32 func_000F5210(s16 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u16) arg0 <= 0x9FFFU) {
        sp4 = 1;
    } else if ((u16) arg0 <= 0xDFFFU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s16 func_000F5290(u16 arg0) {
    arg0 = arg0 & 0xFF;
    if (((s16) arg0 >= 0x61) && ((s16) arg0 < 0x7B)) {
        arg0 -= 0x20;
    }
    return (s16) arg0;
}

s32 func_000F52F0(s16 arg0, u8 arg1, u8 arg2) {
    s32 sp4;
    if ((arg0 == 0) && (arg2 == 0xDE) && (arg1 == 0xB3)) {
        sp4 = 1;
    } else {
        sp4 = func_000F5380(arg1, arg2);
    }
    return sp4;
}

s32 func_000F5380(u8 arg0, u8 arg1) {
    s32 sp4;
    if ((arg1 == 0xDE) && (func_000F5420(arg0) != 0)) {
        sp4 = 1;
    } else if ((arg1 != 0xDE) && (arg1 != 0xDF)) {
        sp4 = 0;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F5420(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xB6U) && (arg0 < 0xC5U)) {
        sp4 = 1;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F548C(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xCAU) && (arg0 < 0xCFU)) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

s32 func_000F54E4(s16 arg0) {
    s32 sp4;
    if (arg0 == 0xDE) {
        sp4 = 1;
    } else if (arg0 == 0xDF) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

u16 func_000F5548(u16 arg0) {
    u16 lo;

    if (arg0 > 0x9FFF) {
        arg0 -= 0xB100;
    } else {
        arg0 -= 0x7100;
    }
    lo = arg0 & 0xFF;
    arg0 = (arg0 & 0xFF00) * 2 + lo + 0x100;
    if ((arg0 & 0xFF) >= 0x80) {
        arg0--;
    }
    if ((arg0 & 0xFF) >= 0x9E) {
        arg0 -= 0x7D;
        arg0 += 0x100;
    } else {
        arg0 -= 0x1F;
    }
    return arg0;
}

s32 func_000F562C(u16 arg0) {
    s32 sp4;
    if ((arg0 > 0xE03FU) && (arg0 <= 0xEB9EU)) {
        sp4 = 1;
    } else if (arg0 <= 0x989EU) {
        sp4 = 0;
    } else if (arg0 > 0x9FFCU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F56C8(u8 arg0) {
    s32 sp4;
    if (arg0 == 0x7F) {
        sp4 = -1;
    } else if (arg0 < 0x40U) {
        sp4 = -1;
    } else if (arg0 >= 0xFDU) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

void func_000F5748(s32 arg0, s32 arg1) {
    D_0017E740 = 0;
    D_0017E744 = arg0;
    D_0017E748 = arg1;
    func_000CA290(&D_0017E74C, 0x100);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F57A4);

s32 func_000F5BA4(void) {
    return D_0017E740;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F5BC8);

void func_000F5E18(s32 arg0) {
}

void func_000F5E38(void *arg0) {
    s16 sp4;
    s16 sp6;
    u16 sp8;
    if (arg0 == NULL) {
        return;
    }
    func_000E6E18();
    func_000FCB50(D_0017E870, &D_00177C74, D_00177EA6);
    func_000CA2D4(D_00177EA6, &D_00177C74, &D_001842A0);
    *((u8 *) &D_001842A0 + D_00177EA6) = 0;
    if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
        sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
        func_000FC458(D_0017E870, sp8);
        func_000F5E18(arg0);
        return;
    }
    sp4 = func_000CA04C(arg0);
    sp6 = func_000CA04C(arg0 + 0x1F);
    func_000F6018(arg0, sp4, sp4, arg0 + 0x1F, sp6, sp6, 0);
    func_000F5E18(arg0);
}

s32 func_000F5F80(void *arg0) {
    s32 sp4;
    u16 sp8;
    s32 spC;
    sp4 = 0;
    if (arg0 == NULL) {
        spC = 0;
    } else {
        if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
            sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
            sp4 = func_00103160(D_0017E870, sp8);
        }
        spC = 0;
    }
    return spC;
}

void func_000F6018(void *arg0, s16 arg1, s16 arg2, void *arg3, s16 arg4, s16 arg5, s16 arg6) {
    struct {
        s32 w0;
        s32 w1;
        s32 h0;
        s32 h1;
        s32 unk10;
        void *src;
        void *dst;
    } args;

    if ((D_00185028 & 1) == 0) {
        return;
    }
    if (arg0 != 0 && arg3 != 0 && arg1 > 0 && arg4 > 0 && arg2 > 0 && arg5 > 0) {
        args.w0 = arg1;
        args.w1 = arg4;
        args.h0 = arg2;
        args.h1 = arg5;
        args.unk10 = arg6;
        args.src = arg0;
        args.dst = arg3;
        func_00100D80(D_0017E870, &args);
    }
}

M2C_UNK func_000F6114(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    while (D_001781DE < D_001781DC) {
        spC = func_000F6580(arg0, arg1, (M2C_UNK *) ((D_001781DE * 0x78) + (u8 *) &D_001781E4), arg2);
        if (spC == 1) {
            return 1;
        }
        if (D_001781DE == (D_001781DC - 1)) {
            break;
        }
        D_001781DE = (u16) D_001781DE + 1;
    }
    return 0;
}

void func_000F6208(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 sp10;
    void *sp14;
    D_00185026 = (u16) arg3;
    D_001781DE = 0;
    sp10 = 0;
    while (sp10 < D_001781DC) {
        sp14 = (void *) ((sp10 * 0x78) + (s32) &D_001781E4);
        M2C_AT(sp14, s16, 0x1E) = 0;
        M2C_AT(sp14, s16, 0x20) = 0;
        M2C_AT(sp14, s32, 0x3C) = 0;
        M2C_AT(sp14, s16, 0x40) = 0;
        M2C_AT(sp14, s16, 0x42) = -1;
        M2C_AT(sp14, s16, 0x1C) = 0;
        M2C_AT(sp14, s32, 0x74) = 0;
        sp10 = (u16) sp10 + 1;
    }
    func_000F6114(arg0, (s16) arg1, arg2);
}

void func_000F62F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000F6114(arg0, (s16) arg1, arg2);
}

s32 func_000F633C(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    s32 sp10;
    spC = func_000F6580(arg0, arg1, &D_0017AC3C, arg2);
    if (spC == 1) {
        sp10 = 1;
    } else {
        sp10 = 0;
    }
    return sp10;
}

void func_000F63B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0017AC5A = 0;
    D_0017AC5C = 0;
    D_0017AC58 = 0;
    D_00185026 = (u16) arg3;
    func_000F633C(arg0, (s16) arg1, arg2);
}

void func_000F6420(s32 arg0, s32 arg1, s32 arg2) {
    func_000F633C(arg0, (s16) arg1, arg2);
}

s16 func_000F6464(s32 arg0) {
    u16 sp4;
    sp4 = D_00185028;
    D_00185028 = (u16) arg0;
    return (s16) sp4;
}

s32 func_000F64A0(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    s16 spC;
    for (spC = 0; ; spC++) {
        if (spC >= arg2) {
            break;
        }
        if (spC >= arg3) {
            return 1;
        }
        if (*arg0 != *arg1) {
            return (s16) (*arg0 - *arg1);
        }
        arg0 += 1;
        arg1 += 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F6580);

void func_000F70A4(s32 arg0, s32 arg1) {
    func_000F9558(arg0, arg1);
}

void func_000F70DC(s32 arg0, s32 arg1, s32 arg2) {
    func_000F9650(arg0, arg1, arg2);
}

void func_000F711C(s32 arg0, s32 arg1) {
    func_000F97C0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F7154);

s32 func_000F738C(void) {
    return D_0017AC48;
}

s32 func_000F73B0(s32 arg0) {
    if ((D_0017AC4C == 0) || (D_0017AC40 == 0) || (arg0 < 0)) {
        return -1;
    }
    D_0017AC54 = 0;
    return func_000F7938(arg0, 1, 0, 0, 0);
}

void func_000F7440(s32 arg0, s32 arg1) {
    func_000F7938(-1, 1, arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F7484);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F76A8);

s32 func_000F7908(void) {
    return D_0017AC44 - D_0017AC4C;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F7938);

s32 func_000F7CC4(s16 arg0) {
    s32 sp4;
    if ((u32) (D_0017AC44 - D_0017AC4C) < (u32) arg0) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F7D20(void) {
    u32 i;
    u8 *buf;
    u32 len;
    s32 n;
    s16 a;
    s16 b;

    buf = (u8 *) D_0017AC40;
    len = D_0017AC4C;
    i = 0;
    do {
        a = buf[i] & ~0x80;
        b = buf[i + 1];
        if (b == 0) {
            n = a + i + 1;
            func_000CA2D4(len - n, buf + n, buf + i);
            len = len - a - 1;
        } else {
            i = a + i + 1;
        }
    } while (i < len);
    D_0017AC4C = len;
    return D_0017AC44 - D_0017AC4C;
}

s16 func_000F7E40(s16 arg0, s32 arg1) {
    s16 sp8;
    sp8 = -1;
    if (D_0017AC40 != 0) {
        sp8 = func_000F7EAC(arg0, arg1, &D_0017AC3C, 1);
    }
    return sp8;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F7EAC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F8B84);

extern "C" u8 *func_000F8E64(u8 *arg0, s16 arg1, u16 *arg2) {
    u32 i;
    s16 sp10;
    u16 cnt;
    u8 *tbl;

    i = 0;
    sp10 = func_000CA04C(arg0);
    cnt = 0;
    tbl = (u8 *) D_0017AC40;
    while (i < (u32) D_0017AC4C) {
        s16 flags;
        s16 len;
        s16 r;

        flags = tbl[i] & ~0x80;
        len = *(tbl + i + 1) & 0x1F;
        r = func_000F9020(arg0, tbl + i + 2, sp10, len);
        if (r <= 0) {
            u32 j;
            u32 n;

            n = D_0017AC4C - i;
            for (j = 0; j < n; j++) {
                tbl[arg1 + D_0017AC4C - j - 1] = tbl[D_0017AC4C - j - 1];
            }
            break;
        }
        i = flags + i + 1;
        if (len != 0) {
            cnt++;
        }
    }
    *arg2 = cnt;
    return tbl + i;
}

s32 func_000F9020(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    u16 spC;
    s32 sp10;
    spC = 0;
loop_1:
    if (*arg0 != *arg1) {
        sp10 = (s32) (s16) (*arg0 - *arg1);
    } else {
        spC += 1;
        if (((s16) spC >= arg2) && ((s16) spC < arg3)) {
            sp10 = 0;
        } else if (((s16) spC >= arg3) && ((s16) spC < arg2)) {
            sp10 = 1;
        } else if (((s16) spC >= arg2) && (arg2 == (s16) spC)) {
            sp10 = 0;
        } else {
            arg0 += 1;
            arg1 += 1;
            goto loop_1;
        }
    }
    return sp10;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F9150);

void func_000F9294(void) {
    struct {
        u16 a;
        u16 b;
    } r;
    s16 v;

    if (D_0017AC40 != 0) {
        v = 4;
        v += 0x200;
        r.a = D_0017AC4C;
        r.b = D_0017AC48;
        func_000CC658(D_0017AC40 - v, 2, &r);
    }
}

extern "C" void func_000F9314(void) {
    u16 pos;
    u8 last;
    u8 *tbl;
    u16 *idx;

    pos = 0;
    last = 0xFF;
    tbl = (u8 *) D_0017AC40;
    idx = (u16 *) D_0017AC50;
    if (D_0017AC3C != 0) {
        return;
    }
    {
        func_000CA168((u8 *) idx, 0x200, 0xFF);
        D_0017AC48 = 0;
        while (pos < (u32) D_0017AC4C) {
            s16 flags;
            s16 len;
            u16 start;

            start = pos;
            flags = tbl[pos++] & ~0x80;
            if (flags <= 0) {
                break;
            }
            len = tbl[pos++] & 0x1F;
            if (len < 0) {
                break;
            }
            if (len == 0) {
            } else {
                if (tbl[pos] != last) {
                    idx[tbl[pos]] = start;
                    last = tbl[pos];
                }
                D_0017AC48++;
            }
            pos = start + flags + 1;
        }
    }
}

void func_000F94C0(void) {
    func_000CA2D4(4, (D_00178022 * 6) + ((u8 *) &D_001A0E34 - 6), &D_0017802C);
    func_000CA2D4(2, (D_00178022 * 6) + (u8 *) &D_001353F2, &D_00178030);
}

s32 func_000F9558(s32 arg0, s32 arg1) {
    s16 len;
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -5;
    }
    len = func_000CA04C((void *) arg0);
    if (len >= 0x33) {
        return -4;
    }
    if (len == 0) {
        return -5;
    }
    if (func_000FB448(arg0, len, (s16 *) arg1)) {
        *(s16 *) arg1 = func_000FB580((u8 *) arg0, len, *(s16 *) arg1);
        return -5;
    }
    return 0;
}

s32 func_000F9650(s32 arg0, s32 arg1, s32 arg2) {
    s16 n;
    u8 buf[0x21];
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -3;
    }
    n = func_000CB4BC((u8 *) arg0, func_000CA04C((u8 *) arg0), buf, 0x20, 0);
    if (n == -1) {
        *(s16 *) arg1 = D_0017E84C;
        return -3;
    }
    buf[n] = 0;
    if (n > 0x10) {
        return -2;
    }
    if (n == 0 || func_000FB18C(buf, n, 1)) {
        *(s16 *) arg1 = func_000FB580(buf, n, D_0017E84C);
        return -3;
    }
    if (arg2 != 0) {
        func_000CA0A8(arg2, buf);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F97C0);

s16 func_000F9B08(u8 arg0, s16 arg1) {
    s16 ret = 2;

    if (arg1 >= 4) {
        goto end;
    }
    if (arg1 == 0) {
        D_001762FC = 0;
        D_001762FE = 0;
        D_001762FF = 0;
        D_00176300 = 0;
        func_000CA290((s32) &D_00176184, 5);
    }
    if (arg0 >= 0x41 && arg0 < 0x5B) {
        goto end;
    }
    D_00176184 = arg0;
    if (arg1 == 0) {
        ret = 1;
    } else if (arg1 == 1 && (D_001762FC & 0x7C00) == 0x3800) {
        D_00176184 = 0xDD;
        if (arg0 == 0x27) {
            ret = 1;
        } else {
            ret = 5;
        }
    }
end:
    if (D_001762FF != 0) {
        ret |= 0x8000;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F9C60);

void func_000FA42C(void) {
    *((u8 *) &D_001760D2 + D_00176314) = D_00176318;
}

void func_000FA464(void) {
    s16 sp0;
    u8 *sp4;

    sp4 = (u8 *) (D_00176314 + (s32) &D_001760D2);
    *sp4 = D_00176318;
    sp0 = (D_00176312 - (u16) D_00176314) - 1;
    if (sp0 > 0) {
        func_000CA168(sp4 + 1, sp0, 0xFF);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FA4F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FA9B8);

s16 func_000FAE58(s16 arg0, s16 arg1, s16 arg2) {
    s16 i;
    u16 v;

    arg1 -= arg0;
    for (i = arg1;; i++) {
        v = M2C_AT((s16 *) &D_00177EA0 + arg1, u16, 0xA);
        if (v != 0xFFFF) {
            if (!(D_0017810E & 8)) {
                v <<= 1;
            }
            if ((s16) v > arg2) {
                break;
            }
            arg1 = i;
        }
    }
    return arg1;
}

s16 func_000FAF28(u8 arg0) {
    s16 sp2;
    if (arg0 < 0x20U) {
        sp2 = 0;
    } else if (arg0 < 0x30U) {
        sp2 = 8;
    } else if (arg0 < 0x3AU) {
        sp2 = 4;
    } else if (arg0 < 0x41U) {
        sp2 = 8;
    } else if (arg0 < 0x5BU) {
        sp2 = 0x42;
    } else if (arg0 < 0x61U) {
        sp2 = 8;
    } else if (arg0 < 0x7BU) {
        sp2 = 2;
    } else if (arg0 < 0x7FU) {
        sp2 = 8;
    } else if (arg0 < 0xA1U) {
        sp2 = 0;
    } else if (arg0 < 0xA6U) {
        sp2 = 0x28;
    } else if (arg0 < 0xE0U) {
        sp2 = 1;
    } else {
        sp2 = 0;
    }
    return sp2;
}

void func_000FB080(u8 *arg0) {
    s16 c;

    if (D_0017631C == 1) {
        return;
    }
    while (*arg0 != 0) {
        c = *arg0++ << 8;
        if (func_000F5210(c) && func_000F562C(*arg0++ + c)) {
            arg0--;
            arg0--;
            *arg0++ = 0x81;
            *arg0++ = 0xA1;
        }
    }
}

s32 func_000FB18C(u8 *arg0, s16 arg1, s16 arg2) {
    u8 c;
    u8 lo;
    u8 hi;
    const u8 *tbl;
    s16 off;
    u8 *start;

    off = arg2 ? 2 : 0;
    start = arg0;
    tbl = D_00135372;
    do {
        c = *arg0++;
        do {
            if (*tbl == 0xFF) {
                D_0017E84C = (s16) ((s32) arg0 - (s32) start - 1);
                return 1;
            }
            lo = *tbl++;
            hi = *tbl++;
        } while (c < lo || c > hi);
        tbl = D_001A0DAC + off;
    } while (--arg1 > 0);
    return 0;
}

s32 func_000FB2DC(s8 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u8) arg0 < 0xA0U) {
        sp4 = 1;
    } else if ((u8) arg0 < 0xE0U) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000FB354(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i;

    if (arg2 >= arg1) {
        return -1;
    }
    for (i = 0; i < arg1; i++) {
        if (func_000FB2DC_kr(arg0[i])) {
            i++;
            if (i == arg2) {
                return 1;
            }
        }
        if (i >= arg2) {
            return 0;
        }
    }
    return 0;
}

s32 func_000FB448(s32 arg0, s16 arg1, s16 *arg2) {
    u8 *p = (u8 *) arg0;

    if (arg1 > 0x32) {
        *arg2 = 0x32;
        return 1;
    }
    do {
        switch (func_000FB634(*p++)) {
        case 1:
            arg1--;
            if (func_000F56C8(*p++)) {
                goto found;
            }
            break;
        case 2:
            goto found;
        }
    } while (--arg1 > 0);
    return 0;
found:
    *arg2 = (s16) ((s32) p - arg0 - 1);
    return 1;
}

s16 func_000FB580(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i = 0;
    s16 n = 0;

    for (; i <= arg2; i++) {
        if (func_000FB2DC_kr(arg0[i])) {
            i++;
        }
        n++;
    }
    return n - 1;
}

s32 func_000FB634(u8 arg0) {
    s32 sp4;
    if (arg0 < 0x20U) {
        sp4 = 2;
    } else if ((s8) arg0 >= 0) {
        sp4 = 0;
    } else if (arg0 == 0x80) {
        sp4 = 2;
    } else if (arg0 < 0xA0U) {
        sp4 = 1;
    } else if (arg0 == 0xA0) {
        sp4 = 2;
    } else if (arg0 < 0xE0U) {
        sp4 = 0;
    } else if (arg0 < 0xFDU) {
        sp4 = 1;
    } else {
        sp4 = 2;
    }
    return sp4;
}

s32 func_000FB71C(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;

    p = (u8 *) M2C_AT(arg2, s32, 4);
    if (M2C_AT(arg2, s32, 4) == 0 || M2C_AT(arg2, s32, 0) == 0) {
        return 0;
    }
    func_00105860((void *) M2C_AT(arg2, s32, 4), 0, M2C_AT(arg2, s32, 0));
    func_001056C4((s32) &D_0018502C, (s32) arg2, 0x20);
    func_00100978(arg2);
    func_001003B8(arg2);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, s32, 0x39F0) = func_001036EC(arg0, p + 0x1964);
    if (M2C_AT(p, s32, 0x39F0) == 0) {
        return 0;
    }
    arg1 = 0;
    return (s32) &D_0018502C;
}

void func_000FB818(s32 arg0) {
    func_000FB850(arg0);
    func_001003B8(arg0);
}

void func_000FB850(s32 arg0) {
    u8 *p;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    p = M2C_AT(arg0, u8 *, 4);
    v.h = 0;
    func_00105860(p + 0x39F4, 0, 0x84);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, u16, 0x3BDC) = 0;
    q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
    if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
        func_00100B0C((void *) arg0, 0, 0, 0, 0, 0, 0);
    }
}

void func_000FB92C(void *arg0) {
    void *sp4;
    sp4 = M2C_AT(arg0, void *, 0x4);
    func_00103A08(M2C_AT(sp4, s32, 0x39F0));
    M2C_AT(sp4, s32, 0x39F0) = 0;
}

typedef struct {
    u8 unk0[0x3C];
    u8 *ptr;
} PafO0Sub40;

void func_000FB974(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *t;
    PafO0Sub40 *tb;
    PafO0Sub40 *ta;
    u8 *pb;
    u8 *pa;
    u8 tmp[0x41];
    u32 i;

    t = arg0 + 0x3BE0;
    ta = (PafO0Sub40 *) (t + arg1 * 0x84);
    tb = (PafO0Sub40 *) (t + arg2 * 0x84);
    for (i = 0; i < 2; i++) {
        pb = arg0 + (i * 0x32 + arg2) * 0x41;
        pa = arg0 + (i * 0x32 + arg1) * 0x41;
        func_001056C4((s32) tmp, (s32) pa, 0x41);
        func_001056C4((s32) pa, (s32) pb, 0x41);
        func_001056C4((s32) pb, (s32) tmp, 0x41);
        tb[i].ptr = pb;
        ta[i].ptr = pa;
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FBAE4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FC458);

void func_000FC920(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0;
    temp_s0 = func_0010566C(arg1);
    func_001022D4(arg0, arg1, temp_s0, arg2, func_0010566C(arg2));
}

void func_000FC984(s32 arg0) {
    func_001005CC(arg0);
}

void func_000FC9B4(s32 arg0) {
    func_001003B8(arg0);
}

void *func_000FC9E4(void *arg0) {
    void *sp4;
    s32 sp8;
    s32 spC;
    u32 sp10;
    s32 sp14;
    void *sp18;
    sp8 = M2C_AT(arg0, s32, 0x4);
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp18 = NULL;
    } else if (func_001005CC(arg0) == 0) {
        sp18 = NULL;
    } else {
        spC = sp8 + 0x39F4;
        M2C_AT(sp4, void *, 0x12C) = (void *) (sp4 + 0x130);
        func_000FCE90((W86C *) sp4, (W86B *) spC);
        sp8 = M2C_AT(arg0, s32, 0x4);
        sp10 = 0;
loop_5:
        if (sp10 >= (u16) M2C_AT(sp4, u16, 0x126)) {
        } else {
            sp14 = func_00100C70(arg0);
            if (sp14 == 0) {
            } else {
                sp10 += 1;
                goto loop_5;
            }
        }
        sp14 = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
        if (sp14 == 0) {
            func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
        }
        M2C_AT(sp4, s8, 0x88) = 0;
        M2C_AT(sp4, u16, 0x126) = 0U;
        func_00105860(sp4 + 0x8C, 0, 0x98);
        sp18 = sp4 + 0x128;
    }
    return sp18;
}

s32 func_000FCB50(void *arg0, s32 arg1, u32 arg2) {
    s32 spC;
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    spC = M2C_AT(arg0, s32, 0x4);
    if ((sp10 == NULL) || (spC == 0) || (arg1 == 0) || (arg2 >= 0x65U)) {
        return 0;
    }
    {
        sp14 = spC + 0x39F4;
        M2C_AT(sp10, s16, 0x128) = 0;
        M2C_AT(sp10, s16, 0x12A) = 0;
        M2C_AT(sp10, s16, 0x126) = 0;
        func_0010042C(arg0, arg1, arg2);
        M2C_AT(sp10, s8, 0x124) = 1;
        func_000FCC34(sp14, sp10);
        return 1;
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FCC34);

#if FW_VERSION == 100
struct W86S { u16 h0; u16 pad; u8 b4; u8 b5; u8 b6; };
extern "C" s32 func_000FCE90(W86C *a, W86B *b) {
    W86D *dst;
    W86S *src;
    u8 *ptr;
    s32 n;
    u32 i;
    b->n = a->n;
    for (i = 0; i < b->n; i++) {
        src = (W86S *)(i * 0x4C + (s32)a + 0x8C);
        dst = &b->ec[i];
        func_00105860(&b->ec[i], 0, 0x40);
        dst->h0 = src->h0;
        dst->n7 = func_0010566C((u8 *)src + 0x18);
        dst->h2 = 0xFF;
        dst->b4 = src->b4;
        dst->b5 = src->b5;
        dst->b6 = src->b6;
        ptr = (u8 *)a + i * 66;
        dst->f = ptr;
        n = func_0010566C((u8 *)src + 4) - 3;
        if (n < 0) n = 0;
        *ptr = n;
        if (n > 0) func_001056C4(ptr + 1, (u8 *)src + 7, n);
        func_001057F0(ptr + n + 1, (u8 *)src + 0x18);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FCE90);
#endif

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FD074);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FDB20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FDF20);

void func_000FE0E8(s32 arg0, u16 arg1, u16 arg2) {
    func_000FE138(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FE138);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FE518);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FE6C0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FEB9C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FF03C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000FF294);

void func_001003B8(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if ((sp4 != NULL) && (M2C_AT(sp4, s32, 0x10) != 0) && (M2C_AT(sp4, s32, 0x14) != 0)) {
        func_00105860(M2C_AT(sp4, s32, 0x14), 0, M2C_AT(sp4, s32, 0x10));
    }
}

s32 func_0010042C(void *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    spC = M2C_AT(arg0, s32, 0x14);
    if (spC == 0) {
        sp10 = 0;
    } else {
        func_001056C4(spC + 0x130, arg1, arg2);
        M2C_FIELD((spC + arg2), s8 *, 0x130) = 0;
        sp10 = 1;
    }
    return sp10;
}

s32 func_001004B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    if (sp10 == NULL) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x128) + arg1) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x12A) + arg2) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x126) + arg3) > 0xFFFFU) {
        sp14 = 0;
    } else {
        M2C_AT(sp10, u16, 0x128) = (u16) (M2C_AT(sp10, u16, 0x128) + (u16) arg1);
        M2C_AT(sp10, u16, 0x12A) = (u16) (M2C_AT(sp10, u16, 0x12A) + (u16) arg2);
        M2C_AT(sp10, u16, 0x126) = (u16) (M2C_AT(sp10, u16, 0x126) + (u16) arg3);
        sp14 = 1;
    }
    return sp14;
}

s32 func_001005CC(void *arg0) {
    void *sp4;
    s32 sp8;
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp8 = 0;
    } else {
        sp8 = M2C_AT(sp4, u8, 0x88) != 0;
    }
    return sp8;
}

u8 func_00100620(s32 arg0, u32 arg1) {
    u32 sp8;
    u8 spC;
    s32 sp10;
    sp8 = 0;
    spC = 0;
    while (sp8 < arg1) {
        sp10 = func_001006C0((u8 *) arg0, sp8);
        if (sp10 == 1) {
            sp8 += 2;
        } else {
            sp8 += 1;
        }
        spC += 1;
    }
    return spC;
}

s32 func_001006C0(u8 *arg0, s32 arg1) {
    if (arg1 > 0 && func_0010082C(arg0, arg1 - 1)) {
        if ((arg0[arg1] >= 0x40 && arg0[arg1] < 0x7F) || (arg0[arg1] >= 0x80 && arg0[arg1] < 0xFD)) {
            return 2;
        }
        return 3;
    }
    if ((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD)) {
        return 1;
    }
    return 0;
}

s32 func_0010082C(u8 *arg0, s32 arg1) {
    s32 i;

    if (!((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD))) {
        return 0;
    }
    i = arg1;
    while (--i >= 0 && ((arg0[i] >= 0x81 && arg0[i] < 0xA0) || (arg0[i] >= 0xE0 && arg0[i] < 0xFD))) {
    }
    return (arg1 - i) & 1;
}

void func_00100978(void *arg0) {
    void *h = arg0;
    s32 b;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    if (M2C_AT(h, s32, 8) != 0) {
        b = M2C_AT(h, s32, 0xC);
        if (b != 0) {
            if (M2C_AT(b, s32, 0) == 0) {
                func_001021DC(M2C_AT(h, void *, 0xC), M2C_AT(h, u32, 8));
                func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
            } else {
                v.h = 0;
                q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
                if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
                    func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
                }
            }
        }
    }
}

void func_00100A98(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if (M2C_AT(sp4, s32, 0x8) != 0) {
        func_001021DC(M2C_AT(sp4, s32, 0xC), M2C_AT(sp4, s32, 0x8));
        func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
    }
}

s32 func_00100B0C(void *arg0, u16 arg1, u16 arg2, u8 *arg3, u32 arg4, s32 arg5, s32 arg6) {
    u8 buf[4];
    s32 r;
    u8 *p;

    func_00105860(buf, 0, 4);
    if (arg1 == 0) {
        r = func_001019E0(M2C_AT(arg0, s32, 0xC), arg1, arg2, buf, buf, 0, (s32) buf, 0);
    } else {
        if (arg4 < 4) {
            func_001056C4((s32) buf, (s32) arg3, arg4);
            arg4 = 0;
            p = (u8 *) D_001A102C;
        } else {
            func_001056C4((s32) buf, (s32) arg3, 3);
            p = arg3 + 3;
            arg4 -= 3;
        }
        r = func_001019E0(M2C_AT(arg0, s32, 0xC), arg1, arg2, buf, p, arg4, arg5, arg6);
    }
    if (r != 0 && func_001004B4(arg0, 0, 0, 1) == 0) {
        func_001003B8(arg0);
    }
    return r;
}

s32 func_00100C70(void *arg0) {
    s32 b = M2C_AT(arg0, s32, 0xC);
    s32 c;
    s32 p = 0;

    if (b == 0) {
        return 0;
    }
    if (M2C_AT(b, s32, 8) == 0) {
        return 0;
    }
    p = b + M2C_AT(b, s32, 8);
    c = *(u8 *) p;
    if (c <= 0) {
        return 0;
    }
    if (p == b + 0xC) {
        p = b + M2C_AT(b, s32, 0);
    }
    p -= c;
    if (M2C_AT(b, s32, 4) == p - b) {
        M2C_AT(b, s32, 8) = 0;
    } else {
        M2C_AT(b, s32, 8) = p - b;
    }
    return p;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00100D80);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454EC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001455E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145668);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001457B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001458D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145FAC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001461FC);

void func_0014632C(s32 arg0, s32 arg1, s32 arg2) {
    func_0014634C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014634C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001465D8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001466C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146874);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146A20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146B40);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147548);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014758C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001475DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147650);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014766C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001476F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147790);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147810);

void func_001478D0(struct Unk_func_001478D0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        func_00148634(arg0->unkC, temp_v0);
        func_0014792C((s32) arg0, 0, 0, 0, 0, 0, 0);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014792C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147A68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147AC0);
#endif

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DAC);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DE0);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DEC);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0E20);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0E34);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122E3C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122E74);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001354EC);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00135524);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F2C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F64);
#endif

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F78);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122EF8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001355A8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0FE8);
#endif

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A100C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A1014);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A1020);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A102C);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147FF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0CC0);

s32 func_000F0D8C(void) {
    return 0x62;
}

s32 func_000F0D94(void) {
    return 0x63;
}

s32 func_000F0D9C(void) {
    return 0x64;
}

s32 func_000F0DA4(void) {
    return 0x5A;
}

s32 func_000F0DAC(void) {
    return 0x67;
}

s32 func_000F0DB4(void) {
    return 0x6E;
}

s32 func_000F0DBC(void) {
    return 0x72;
}

s32 func_000F0DC4(void) {
    return 0x73;
}

s32 func_000F0DCC(void) {
    return 0x80;
}

s32 func_000F0DD4(void) {
    return 0x87;
}

s32 func_000F0DDC(void) {
    return 0x2F;
}

s32 func_000F0DE4(void) {
    return 0x187;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0DEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0EC0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F11D8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1234);

s32 func_000F12EC(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 8) & 0xF) + M2C_FIELD(arg0, u8 *, 6) + 9;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1304);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F136C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F139C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F16DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1930);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1CD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1EA4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1EC0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2020);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F21CC);

u16 func_000F2224(void *arg0) {
    u16 var_a1;
    void *temp_a0;

    var_a1 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != -1) {
        var_a1 = M2C_FIELD(arg0, u16 *, 0x1CB8);
    } else {
        temp_a0 = M2C_FIELD(arg0, void **, 0);
        if (temp_a0 != NULL) {
            var_a1 = M2C_FIELD(temp_a0, u16 *, 0xE);
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2254);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2308);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2344);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F23CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F23EC);

s32 func_000F24AC(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 8) + 4;
}

s32 func_000F24BC(s32 *arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = *arg0;
    return (temp_v1 == 0) ? 0 : (temp_v1 + arg1);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F24CC);

s32 func_000F24EC(void *arg0) {
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 (**)(s32, M2C_UNK), 0xC)(M2C_FIELD(arg0, s32 *, 0), 1);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F251C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2550);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F25E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2630);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F266C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2690);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F26B0);

s32 func_000F2714(s32 arg0, s32 arg1, s32 arg2) {
    return func_000F2550(arg0, arg1, 0x41, arg2) != 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2738);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F27E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F28DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F29F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2B08);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2BE0);

void func_000F2CD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1F80) = 0;
    func_000F2BE0((s32) arg0, arg1, 0);
}

void func_000F2CF0(void *arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s32 *, 0x1F80) + 1;
    M2C_FIELD(arg0, s32 *, 0x1F80) = temp_a2;
    func_000F2BE0((s32) arg0, arg1, temp_a2);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2D14);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3000);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_000F305C(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (arg0[var_a1] != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION == 150
s32 func_000F305C(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (*(arg0 + var_a1) != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3084);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F30B8);

u8 *func_000F312C(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;

    var_a1 = arg1;
    var_v1 = arg0;
    do {
        temp_v0 = *var_a1;
        var_a1 += 1;
        *var_v1 = temp_v0;
        var_v1 += 1;
    } while (temp_v0 != 0);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F314C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3174);

u32 func_000F31B8(void *arg0) {
    u16 temp_a3;
    u16 temp_v1;
    u16 var_a4;
    u32 var_a1;
    u32 var_a5;
    void *var_a0;

    temp_a3 = M2C_FIELD(arg0, u16 *, 0x3C60);
    var_a4 = 0;
    var_a0 = arg0 + 0x3C64;
    var_a5 = 0;
    var_a1 = 0;
    if (temp_a3 != 0) {
        do {
            temp_v1 = M2C_FIELD(var_a0, u16 *, 0x82);
            var_a0 += 0x84;
            if (var_a4 < temp_v1) {
                var_a4 = temp_v1;
                var_a5 = var_a1;
            }
            var_a1 = (var_a1 + 1) & 0xFFFF;
        } while (var_a1 < temp_a3);
    }
    return var_a5;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3204);

s32 func_000F323C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 4) {
        var_v1 = func_000F32E4(arg0, arg1, arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3270);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F32E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3338);

s32 func_000F33A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 == arg3) {
        var_v1 = func_000F30B8(arg0, arg2, arg1) == 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F33DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F34F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F38AC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F39A8);
#endif

#if FW_VERSION == 100
u16 func_0010164C(u32 arg0) {
    u16 ret;

    switch (arg0) {
    default:
        ret = 0;
        break;
    case 1:
        ret = 0x2;
        break;
    case 2:
        ret = 0x12;
        break;
    case 3:
        ret = 0x10;
        break;
    case 4:
        ret = 0xF;
        break;
    case 5:
        ret = 0xD;
        break;
    case 6:
        ret = 0x1C;
        break;
    case 7:
        ret = 0x25;
        break;
    case 8:
        ret = 0x26;
        break;
    case 9:
        ret = 0x37;
        break;
    case 10:
        ret = 0x2;
        break;
    case 11:
        ret = 0x33;
        break;
    case 12:
        ret = 0x35;
        break;
    case 13:
        ret = 0x36;
        break;
    case 14:
        ret = 0x3A;
        break;
    case 15:
        ret = 0x47;
        break;
    case 16:
        ret = 0x28;
        break;
    case 17:
        ret = 0x5B;
        break;
    case 18:
        ret = 0x5D;
        break;
    case 19:
        ret = 0x5E;
        break;
    case 20:
        ret = 0x5F;
        break;
    case 21:
        ret = 0x61;
        break;
    case 22:
        ret = 0;
        break;
    case 23:
        ret = 0x62;
        break;
    case 24:
        ret = 0x63;
        break;
    case 25:
        ret = 0x64;
        break;
    case 26:
        ret = 0x5A;
        break;
    case 27:
        ret = 0x67;
        break;
    case 28:
        ret = 0x6E;
        break;
    case 29:
        ret = 0x72;
        break;
    case 30:
        ret = 0x73;
        break;
    case 31:
        ret = 0x80;
        break;
    case 32:
        ret = 0x87;
        break;
    case 33:
        ret = 0x2F;
        break;
    case 200:
        ret = 0x187;
        break;
    }
    return ret;
}

/* func_00105008 indexes the second part of the jump table above as its own table */
__asm__(".globl D_00135824\nD_00135824 = 0x00135824\n");

#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106A80);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106BD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106DB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480BC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480EC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148104);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014810C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148114);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014811C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001481F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148508);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148564);

s32 func_0014861C(struct Unk_func_0014861C_0 *arg0) {
    return (arg0->unk8 & 0xF) + arg0->unk6 + 9;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148634);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014869C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001486CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148A0C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148C60);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149008);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001491D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001491F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149350);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001494FC);

u16 func_00149554(struct Unk_func_00149554_0 *arg0) {
    u16 var_a1;
    struct Unk_func_00149554_temp_a0 *temp_a0;

    var_a1 = 0;
    if (arg0->unk4 != -1) {
        var_a1 = arg0->unk1CB8;
    } else {
        temp_a0 = arg0->unk0;
        if (temp_a0 != NULL) {
            var_a1 = temp_a0->unkE;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149584);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149638);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149674);
#endif
