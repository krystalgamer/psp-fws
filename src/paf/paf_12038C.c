/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_0012038C(s32 arg0) {
    sceCccIsValidUCS4(arg0);
}

INCLUDE_ASM("nonmatchings/paf_12038C", func_001203A8);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccDecodeUTF16);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccEncodeUTF16);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccDecodeUTF8);

INCLUDE_ASM("nonmatchings/paf_12038C", func_00120544);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccUTF16toUTF8);

s32 func_001207C0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_001A7DD8;
    D_001A7DD8 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION == 100
void sceCccSetTable(s32 a, s32 b) __asm__("sceCccSetTable");
void sceCccSetTable(s32 a, s32 b) { D_001A7DDC = a; D_001A7DE0 = b; }
#else
INCLUDE_ASM("nonmatchings/paf_12038C", sceCccSetTable);
#endif

void scePaf_8D3EAEA3(s32 arg0) {
    D_001A7DDC = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_001A7DE0 = arg0;
}

#if FW_VERSION == 100
extern "C" void g_15939BB8() __asm__("scePaf_15939BB8");
extern "C" void g_8D736C8F(s32) __asm__("scePaf_8D736C8F");
extern "C" void sceCccSetCTable_s203(s32 a, s32 b) __asm__("sceCccSetCTable");
extern "C" void sceCccSetCTable_s203(s32 a, s32 b) { g_15939BB8(); g_8D736C8F(b); }
#else
INCLUDE_ASM("nonmatchings/paf_12038C", sceCccSetCTable);
#endif

#if FW_VERSION == 100
extern u16 *D_001A7DE8;
extern u16 *D_001A7DEC;
extern u16 *D_001A7DF0;
extern s32 D_001A7DF4;
extern "C" void scePaf_15939BB8(u16 *p) {
    D_001A7DE8 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_001A7DEC = q;
        D_001A7DF0 = q + n * 3;
        D_001A7DF4 = n;
    } else {
        D_001A7DEC = 0;
        D_001A7DF0 = 0;
        D_001A7DF4 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_12038C", scePaf_15939BB8);
#endif

#if FW_VERSION == 100
extern u16 *D_001A7DF8;
extern u16 *D_001A7DFC;
extern u16 *D_001A7E00;
extern s32 D_001A7E04;
extern "C" void scePaf_8D736C8F(u16 *p) {
    D_001A7DF8 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_001A7DFC = q;
        D_001A7E00 = q + n * 3;
        D_001A7E04 = n;
    } else {
        D_001A7DFC = 0;
        D_001A7E00 = 0;
        D_001A7E04 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_12038C", scePaf_8D736C8F);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_12038C", sceCccStrlenSJIS);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_12038C", func_0011F274);

INCLUDE_ASM("nonmatchings/paf_12038C", func_000C6CDC);

INCLUDE_ASM("nonmatchings/paf_12038C", func_0011F374);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccJIStoUCS);

INCLUDE_ASM("nonmatchings/paf_12038C", func_0011F49C);

INCLUDE_ASM("nonmatchings/paf_12038C", func_0011F574);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_12038C", func_0012091C);

INCLUDE_ASM("nonmatchings/paf_12038C", func_001209AC);

INCLUDE_ASM("nonmatchings/paf_12038C", func_00120A1C);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccJIStoUCS);

INCLUDE_ASM("nonmatchings/paf_12038C", func_00120B44);

INCLUDE_ASM("nonmatchings/paf_12038C", func_00120C1C);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_12038C", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/paf_12038C", sceCccUTF16toSJIS);
#endif

s32 func_00120EB0(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_001A7DE4;
    D_001A7DE4 = (u16) arg0;
    return (s32) temp_v0;
}

#if FW_VERSION < 270
s32 func_000C6C0C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0013BAB8;
    D_0013BAB8 = arg0;
    return temp_v0;
}

s32 func_000C6C1C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0013BABC;
    D_0013BABC = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
u32 sceCccIsValidUCS4(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}
#endif

#if FW_VERSION < 200
u32 func_000C6C2C(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}
#endif

#if FW_VERSION < 270
s32 func_000C6C38(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000C6C48(s32 c_i) {
    u16 c = (u16) c_i;
    u32 hi = (c >> 8) & 0x7F;
    u32 lo = c & 0x7F;
    u32 b15 = c >> 15;
    if (hi < 0x21 || hi > 0x7E || lo < 0x21 || lo > 0x7E) {
        return 0;
    }
    if (b15 != 0) {
        if (hi == 0x22 || hi == 0x26 || hi == 0x27 || (hi >= 0x29 && hi <= 0x2B) || (hi >= 0x30 && hi <= 0x6D)) {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_12038C", func_000C6C48);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_12038C", func_000C6CDC);
#endif
