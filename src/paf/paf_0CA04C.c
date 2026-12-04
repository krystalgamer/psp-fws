/* cflags: -O0 -gstabs */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" {
extern u8 D_00131BA8[];
extern u32 D_0019D658[];
extern u16 D_0017495C;
extern u16 D_0017495E;
extern u8 D_001780E2;
extern u8 D_00175E74[];
extern u16 D_00174958;
extern u16 D_00174962;
extern u16 D_001348FA, D_00174980;
extern u8 D_00135928, D_00135929, D_001759AE;
extern u8 D_0013592A, D_001759D3;
extern u8 D_00131BDA;
extern u8 D_00131BDB;
}
extern "C" {
s16 func_000CA04C(u8 *arg0) {
    u16 n = 0;
    while (*arg0 != 0) {
        n++;
        arg0++;
    }
    return n;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA0A8);

extern "C" {
s16 func_000CA0E4(s32 arg0, s32 arg1, u8 arg2) {
    u16 n = 0;
    while (1) {
        if ((*(u8 *)arg0 = *(u8 *)arg1) == arg2) {
            break;
        }
        arg0++;
        arg1++;
        n++;
    }
    return n;
}
}

extern "C" {
void func_000CA168(s32 arg0, s16 arg1, u8 arg2) {
    if ((u16)arg1 > 0x8000) {
        return;
    }
    while (--arg1 != -1) {
        *(u8 *)(arg0++) = arg2;
    }
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA1FC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA290);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA2D4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA3D0);

extern "C" {
s32 func_000CA40C(u8 *arg0, u8 *arg1) {
    while (*arg0 != 0 && *arg0 == *arg1) {
        arg0++;
        arg1++;
    }
    if (*arg0 == *arg1) {
        return 0;
    }
    if (*arg0 > *arg1) {
        return 1;
    }
    return -1;
}
}

extern "C" {
s32 func_000CA4D0(u8 *arg0, u8 *arg1, s16 arg2) {
    s16 i;
    for (i = 0; i < arg2; i++) {
        if (arg0[i] != arg1[i]) {
            return (s16)(arg0[i] - arg1[i]);
        }
    }
    return 0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA590);

extern "C" {
s32 func_000CA64C(u8 *arg0, u8 *arg1, s16 arg2) {
    s16 i;
    s32 r;
    i = 0;
    while (*arg0 != 0 && *arg0 == *arg1 && i < arg2) {
        arg0++;
        arg1++;
        i++;
    }
    if (i == arg2) {
        r = 0;
    } else if (*arg0 > *arg1) {
        r = 1;
    } else {
        r = -1;
    }
    return r;
}
}

extern "C" {
s16 func_000CA734(u8 *arg0, u8 *arg1) {
    s16 r;
    while (*arg0 != 0) {
        arg0++;
    }
    r = *arg0 << 8;
    while (*arg1 != 0) {
        r = ((u16)r & 0xFF00) + *arg0;
        *arg0++ = *arg1++;
    }
    *arg0 = 0;
    return r;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CA804);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CABF4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CAC50);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CAE34);

extern "C" {
u16 func_000CAE90(u16 arg0) {
    if (arg0 & 0x100) {
        arg0 += 0x1F;
    } else {
        arg0 += 0x7D;
    }
    if ((arg0 & 0xFF) >= 0x7F) {
        arg0 += 1;
    }
    arg0 -= 0x2100;
    arg0 = (((arg0 >> 1) & 0x7F00) | (arg0 & 0xFF)) + 0x8100;
    if (arg0 > 0x9FFF) {
        arg0 += 0x4000;
    }
    return arg0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CAF54);

extern "C" {
s32 func_000CAFE4(u8 arg0, u8 arg1) {
    if (arg1 == 0xDE && arg0 >= 0xB6 && arg0 < 0xC5) {
        return 1;
    }
    if (arg1 != 0xDE && arg1 != 0xDF) {
        return 0;
    }
    if (arg0 >= 0xCA && arg0 < 0xCF) {
        return 1;
    }
    return 0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CB0A8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CB3A8);

extern "C" {
s32 func_000CB448(u8 arg0) {
    if (arg0 < 0x18) {
        return arg0;
    }
    if (arg0 >= 0x1D) {
        return arg0;
    }
    return D_00131BA8[arg0];
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CB4BC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CB778);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_0012698C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_001269B8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CB86C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CBA28);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CBA78);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CBC50);

extern "C" {
u8 *func_000CBCB4(u8 *arg0, s16 arg1, u16 **arg2) {
    s16 i;
    for (i = 0; i < arg1; i++) {
        if (arg2[i]) {
            *arg2[i] = (arg0[1] << 8) + arg0[0];
        }
        arg0 += 2;
    }
    return arg0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CBD74);

extern "C" {
void func_000CC63C(void) {
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CC658);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00127218);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CC7A0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCA28);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCADC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCBC0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCC60);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCCF4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CCDD0);

extern "C" {
s32 func_000CD168(s32 arg0, s32 arg1, s32 arg2) {
    u32 crc = arg0;
    s32 i;
    for (i = 0; i < arg2; i++) {
        crc = D_0019D658[(((u8 *)arg1)[i] ^ crc) & 0xFF] ^ (crc >> 8);
    }
    return crc;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CD20C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CD250);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CD478);

extern "C" {
void func_000CD6A0(u32 arg0, u8 *arg1) {
    *arg1 = arg0 >> 24;
    *(arg1 + 1) = arg0 >> 16;
    *(arg1 + 2) = arg0 >> 8;
    *(arg1 + 3) = arg0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CD70C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CED48);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CEEFC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF054);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF240);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF374);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF43C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF5C8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF66C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF730);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D4CC);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00131AAC);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00131BA8);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D5F4);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D5F8);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D608);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D614);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D618);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019D658);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CF960);

extern "C" {
void func_000CFEF8(void) {
    D_0017495E = 0;
    D_0017495C = 0;
    D_001780E2 = 0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000CFF2C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0010);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0088);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0124);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D02DC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0320);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D036C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D045C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0534);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0604);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0704);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D08D4);

extern "C" {
void func_000D095C(u8 *arg0, u8 *arg1) {
    s16 i;
    for (i = 0; i < 4; i++) {
        arg1[i] = arg1[i] | arg0[i];
    }
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D09E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D0BB8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1034);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D11A0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D12AC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1340);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1AD0);

extern "C" {
s16 func_000D1B90(void) {
    s16 i = 0;
    for (i = 0; D_00175E74[i] != 0xFF; i++) {
    }
    if (D_00175E74[0] & 8) {
        i--;
    }
    D_00175E74[i++] = 0;
    D_00175E74[i] = 0xFF;
    return i;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1C40);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1D04);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D1EE8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2040);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D20BC);

extern "C" {
void func_000D21B4(void) {
    D_00174980 = -1;
    D_00174962 = -1;
    D_00174958 = -1;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D21F4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D24B4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2658);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D26EC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2790);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2888);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2920);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D29B8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2A54);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2AF4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2B68);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D2DE4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D31B8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D324C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D354C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D35C8);

extern "C" {
s16 func_000D36F4(u8 *arg0, u8 *arg1) {
    s16 i = 0;
    while (1) {
        if (*arg0 == 0xFD) {
            break;
        }
        if (i >= 0x11) {
            i = 0; break;
        }
        arg1[i] = *arg0++;
        i++;
    }
    arg1[i] = 0;
    return i;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D3798);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D382C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D3968);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D3BE4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4018);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4124);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D41DC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D429C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D42F4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D43E8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4584);

extern "C" {
s32 func_000D47B4(u8 *arg0, u8 *arg1) {
    s16 i = 0;
    while (*arg0 >= 0x20) {
        if (i >= 0x11) {
            return -1;
        }
        arg1[i] = *arg0;
        i++;
        arg0++;
    }
    arg1[i] = 0;
    return i;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4864);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D48D8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D49F0_v100);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4AB0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4C58);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D4FB8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D5190);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D52C4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D59C0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D5C5C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D5E88);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D5F24);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D6084);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D6178);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D62C8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D63E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D64D8);

extern "C" {
void func_000D65A8(s32 arg0) {
    func_000CA290(arg0, 0x24);
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D65DC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D679C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D6870);

extern "C" {
s32 func_000D6968(u8 *arg0, u8 *arg1, u16 *arg2) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = 1; break;
        }
        if (arg0[i] < c) {
            r = -1; break;
        }
        if (c == 0) {
            *arg2 = i;
            r = 0; break;
        }
    }
    return r;
}
}

extern "C" {
s32 func_000D6A68(u8 *arg0, u8 *arg1) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = -1; break;
        }
        if (arg0[i] < c) {
            if (arg0[i] == 0) {
                r = 0; break;
            }
            r = -1; break;
        }
        if (c == 0) {
            r = 1; break;
        }
    }
    return r;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D6B7C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D6E4C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D70C4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D7150);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D7274);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D746C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D75D4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D7794);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D79C0);

extern "C" {
s16 func_000D7CD8(u8 arg0, u8 arg1) {
    s16 r = 0;
    if (arg0) {
        r = 1;
    } else if (arg1) {
        if ((u8)(D_001759AE & D_001759D3) & 0xFD) {
            if (arg1 & 0xBC) {
                r = 1;
            } else if ((D_001759AE & 2) == (D_001759D3 & 2)) {
                r = 1;
            }
        }
    }
    return r;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D7D98);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D8434);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D8F40);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D927C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000D94E8);

extern "C" {
s32 func_000DA154(u8 *arg0, s16 arg1) {
    if ((u8)((&D_00131BDA)[arg1 * 4] & arg0[2]) || (u8)((&D_00131BDB)[arg1 * 4] & arg0[3])) {
        return 1;
    }
    return 0;
}
}

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA200);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA450);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA6B0_v100);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA720);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA784);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA7E8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DA854);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DAB90);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DAD7C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DAF9C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DB494);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DB9AC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DBEE8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DBFFC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DC53C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DC89C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DCB58);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DCB8C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DCC70);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DD6D0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DD974);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DDAC8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DDC48);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DDEF4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE2E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE3B8_v100);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE488);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE63C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE768);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE8D0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE950);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DE9C0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DEB34);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DEF48);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DF11C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DF234);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DF48C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DF52C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DF8E8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DFCAC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000DFD98);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E03C8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0484);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0864);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0A84);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0C7C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0D14);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E0FE4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1070);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E11E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E126C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00134730);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E13F0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E143C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1498);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E14E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E17FC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1954);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1A00);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1B60);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1CFC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1EBC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E1F10);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E20A0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E225C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E2354);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E23D8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E25E8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E33B8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E4104);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E423C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E487C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E4DDC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E4E94);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5400);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E547C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5518);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E572C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5910);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5B58);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5BC8);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DAF0);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DAF8);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DB2C);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DB70);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DBB4);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DBD8);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DBE4);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DBEC);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DC00);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DC10);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001321DC);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DC24);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DC44);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019DE38);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019E02C);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_0019E414);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00133970);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00134B00);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00134B70);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00134B90);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00134BD0);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0614);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_00135080);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0B08);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0B10);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0B20);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0B3C);

INCLUDE_RODATA("nonmatchings/paf_0CA04C", D_001A0B78);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5C34);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5D5C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5DD4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5E7C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5F28);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E5FD4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E610C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E629C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6378);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E63E8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6630);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E66C8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6A2C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6C2C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6C60);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6CD4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6D88);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6E18);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6E60);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6EA8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6ECC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6EF8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E6F68);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7080);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E71F8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E727C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E72F0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7348);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E73A0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7444);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E756C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7614);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E76AC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7750);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E77A8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_001382A4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7808);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00138908);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7988);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7A54);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7B58);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7BD8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7C4C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7D8C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7EAC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7F6C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E7FD0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00138E10);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E80F8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E81E0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8254);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8298);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00138FA8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8340);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00139170);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_0013918C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_001391B8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8620);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8754);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8784);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8800);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00139328);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E88E4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E89B0);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8A38);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8AA8);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00139518);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8B7C);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_001396EC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00139708);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8CC4);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8CFC);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_00139724);

INCLUDE_ASM("nonmatchings/paf_0CA04C", func_000E8DA8);
#endif
