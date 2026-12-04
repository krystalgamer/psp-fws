/* lang: c++ */
/* cflags[100]: -O0 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

struct Q88V { s16 p[5]; u16 a; };
extern s16 Q88_BA __asm__("D_001360BA");
extern s16 Q88_E8 __asm__("D_001360E8");
extern s16 Q88_7E22 __asm__("D_00137E22");
extern u16 Q88_7E22u __asm__("D_00137E22");
extern s16 Q88_7E24 __asm__("D_00137E24");
extern u16 Q88_628C __asm__("D_0013628C");
extern s16 Q88_7E1C[] __asm__("D_00137E1C");
extern "C" s16 func_000DFF04_h(s32, s32, s32) __asm__("func_000DFF04");
extern "C" void func_000D5B74_h(void) __asm__("func_000D5B74");
extern "C" void func_000D4A24_h(s32) __asm__("func_000D4A24");
extern "C" void func_000CF7DC_v100(s16) __asm__("func_000CF7DC");

extern s16 Q88_D4 __asm__("D_001360D4");
extern u16 Q88_108u __asm__("D_00136108");
extern "C" void func_000D16AC_h(s32) __asm__("func_000D16AC");
extern "C" void func_000CF140_v100(s16) __asm__("func_000CF140");

extern s16 Q88_108 __asm__("D_00136108");
extern "C" void func_000D8CB4_h(s32) __asm__("func_000D8CB4");
extern "C" s32 func_000CF8FC_v100(s16) __asm__("func_000CF8FC");

extern s16 Q88_106 __asm__("D_00136106");
extern "C" void func_000B36C8_h(void) __asm__("func_000B36C8");
extern "C" void func_000CE844_v100(void) __asm__("func_000CE844");

extern u16 Q88_D2u __asm__("D_001360D2");
extern s16 Q88_D2 __asm__("D_001360D2");
extern "C" void func_000AACA4_h(void) __asm__("func_000AACA4");
extern "C" void func_000CFF6C_v100(void) __asm__("func_000CFF6C");

extern "C" s16 func_000CF8FC_h(s32) __asm__("func_000CF8FC");
extern "C" void func_000D7410_h(void) __asm__("func_000D7410");
extern "C" void func_000CF9A0_v100(void) __asm__("func_000CF9A0");

extern "C" s16 func_000CE3E4_h(s32, s32) __asm__("func_000CE3E4");
extern "C" void func_000CE38C_v100(void) __asm__("func_000CE38C");

extern "C" void func_000D0310_v100(void) __asm__("func_000D0310");

extern "C" void func_000D02BC_v100(void) __asm__("func_000D02BC");

extern "C" void func_000CF3BC_hx(s16) __asm__("func_000CF3BC");
extern "C" void func_000CFFD8_hx(s16, s32) __asm__("func_000CFFD8");
extern "C" void func_000DFA40_hx(void) __asm__("func_000DFA40");
extern "C" void func_000CF37C_v100(s16) __asm__("func_000CF37C");

struct Q88S { u8 p[4]; s16 h4; u8 q[0x22]; s16 h28; u8 r[2]; s32 w2C; u8 t0[4]; s16 h34; s16 h36; u8 t1[4]; u16 h3C; };
extern Q88S *Q88_B8 __asm__("D_001362B8");
extern u8 Q88_15 __asm__("D_00136115");
extern "C" void func_000CEB14_v100(u16) __asm__("func_000CEB14");

#if FW_VERSION == 282
void func_000ABE50(void) {
    func_000AEF78();
    D_00108846 = 0;
    func_000B5810();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ABE78);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ABFA8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC0B0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC224);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC280);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC42C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC470);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC4B4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC5DC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC6F0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC918);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACCA0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACDC4);
#endif

#if FW_VERSION == 100
void func_000ACED4(void) {
    func_000D1904(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000ACED4(void) {
    func_000C9458(0);
}
#endif

#if FW_VERSION == 282
void func_000ACED4(void) {
    func_000ACDC4(0);
}
#endif

#if FW_VERSION == 100
void func_000ACEF0(void) {
    func_000D1904(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000ACEF0(void) {
    func_000C9458(1);
}

void func_000C95A0(void) {
    func_000CDBFC(0);
    func_000D1EA4();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C95C4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C96F8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9854);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9934);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9A04);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9B40);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9B9C);
#endif

#if FW_VERSION == 282
void func_000ACEF0(void) {
    func_000ACDC4(1);
}
#endif

#if FW_VERSION == 100
void func_000CE38C_v100(void) {
    Q88_B8->h28 = func_000CE3E4_h(Q88_B8->w2C, Q88_B8->h4);
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE3E4);

void func_000CE844_v100(void) {
    if (Q88_B8->h4 == 0) {
        Q88_D2 = 3;
        Q88_106 = 0, func_000B36C8_h();
    } else {
        func_000CF8FC_h(Q88_B8->h4);
        Q88_B8->h36 = Q88_106;
    }
    func_000DFA40_hx();
}

void func_000CE8CC(void) {
    D_001360CE = 0;
    D_001360D0 = 0;
    if (D_00138088 == 1) {
        D_001360D0 = 1;
    }
    if (D_001360CA == -1) {
        if (D_001360CC & 0x200) {
            D_001360CE = 1;
        }
        D_001360CC &= 0xFF;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE960);

void func_000CEA9C(void) {
    func_000C67B8(0);
    D_0013AC34 = 0;
    D_00137E24 = 0;
    D_001360B6 = 0;
    D_001360B8 = 0;
    D_001360D8 = 0;
    D_001360D2 = 0;
    D_001360EA = 0;
    D_001360BC = 0;
    D_001360F6 = 1;
}

void func_000CEB14_v100(u16 a) {
    Q88_B8->h3C = a;
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB48);

void func_000CEE68(void) {
    if (D_001360B8 < D_001360B6) {
        func_000D5AD4((s32) (s16) ((u16) D_001360B8 + 1), (s32) D_001360B8, (s32) (s16) ((u16) D_001360B6 - (u16) D_001360B8));
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEEE8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF014);

void func_000CF140_v100(s16 a) {
    if (Q88_D4 == 0 && a == 0) return;
    func_000D16AC_h(a);
    if (Q88_108 != 0 && Q88_D2 == 7) {
        Q88_B8->h34 = Q88_108u;
        if (a == 0) {
            Q88_B8->h36 = Q88_106 = 0;
        } else {
            Q88_B8->h36 = Q88_106 = Q88_108u - 1;
        }
        func_000CF8FC_h(Q88_B8->h4);
    } else if (Q88_D2 == 3) {
        func_000D16AC_h(a);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF254);

void func_000CF37C_v100(s16 a) {
    func_000CF3BC_hx(a);
    func_000DFA40_hx();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF3BC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF540);

void func_000CF7DC_v100(s16 a) {
    s16 t;
    a = 0;
    t = func_000DFF04_h(0, Q88_7E22, Q88_628C);
    if (t != 0) {
        Q88_BA = Q88_7E22 = t;
        Q88_7E24 = ((Q88V *)(Q88_7E22 * 2 + (s32)Q88_7E1C))->a;
    }
    func_000D5B74_h();
    Q88_E8 = 1;
    if (Q88_D2 == 2 && Q88_106 == 0) {
        Q88_BA = Q88_7E22u;
    } else if (Q88_D2 != 1) {
        func_000D4A24_h(0);
    }
    Q88_106 = 0;
    Q88_108 = 0;
    Q88_D2 = 1, func_000DFA40_hx();
}

s32 func_000CF8FC_v100(s16 a) {
    s32 r;
    if (Q88_D2 == 7) {
        if (a > 0 && a <= Q88_108) {
            Q88_106 = a - 1;
            func_000D8CB4_h(0);
            r = 1;
        } else {
            func_000D8CB4_h(0);
            r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}

void func_000CF9A0_v100(void) {
    if (func_000CF8FC_h(Q88_B8->h4) == -1) return;
    func_000D7410_h();
    func_000DFA40_hx();
}
#endif

#if FW_VERSION == 282
void func_000ACF0C(void) {
    func_000B1568(0);
    func_000B5810();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACF30);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD064);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD1C0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD2A0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD370);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD4AC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD508);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AD548(void) {
    func_000C7A70();
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD548);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9BF8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C54);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C78);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C9C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9E24);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA010);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA1F4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA278);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA4C0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA54C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA778);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAB44);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAB8C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAE24);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAF5C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAFC0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB038);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB09C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB504);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB60C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB6BC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBB78);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBDFC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBE8C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBF0C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBF8C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC290);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC360);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC4BC);

void func_000CC4E4(void) {

}

void func_000CC4EC(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC4F4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC510);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC568);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC5D4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC754);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CCDB4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD2C4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD318);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD374);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD78C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDA60);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDA94);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDBFC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDEAC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDF44);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE038);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE2A0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE328);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE454);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE58C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE6D4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE790);

void func_000CE7D8(void) {
    M2C_VFIELD(&D_00122258, s16, 0x190C) = 0;
    M2C_VFIELD(&D_00122258, s16, 0x190A) = 0;
    M2C_VFIELD(&D_00122258, s16, 0x18EA) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE7F0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE95C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB10);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB30);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB68);

s16 func_000CEB9C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEBC0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEC1C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEC98);

s32 func_000CECD8(s32 arg0) {
    return (u32) ((arg0 + 0x36) & 0xFF) < 5U;
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CECE8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CED08);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CED78);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEDBC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEDE4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEE2C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF08C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF0A4);

void func_000CF244(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF24C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF354);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF3B4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF464);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF538);
#endif

#if FW_VERSION == 282
void func_000AD548(void) {
    func_000AB3DC();
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CFA38);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CFC04);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CFD58);

void func_000CFF6C_v100(void) {
    u16 t;
    if (Q88_D2 >= 2 && Q88_D2 < 8) {
        t = Q88_D2u, func_000D7410_h();
        Q88_D2u = t, func_000AACA4_h();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CFFD8);

void func_000D02BC_v100(void) {
    Q88_15 = 1;
    func_000CFFD8_hx(Q88_B8->h4, 0);
    Q88_15 = 0, func_000DFA40_hx();
}

void func_000D0310_v100(void) {
    Q88_15 = 1;
    func_000CFFD8_hx(Q88_B8->h4, 1);
    Q88_15 = 0, func_000DFA40_hx();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D0364);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D04F8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D0694);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D0BE4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D11CC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000D134C);
#endif
