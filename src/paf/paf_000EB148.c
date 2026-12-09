/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s16 func_000EB148(s16 mode, u8 c1, u8 c2, s16 attr) {
    s16 ret;
    s16 cls;
    s16 flag;
    flag = attr & 8;
    ret = -1;
    switch (c1) {
    case 0xB6: case 0xB7: case 0xB8: case 0xB9: case 0xBA:
    case 0xBB: case 0xBC: case 0xBD: case 0xBE: case 0xBF:
    case 0xC0: case 0xC1: case 0xC2: case 0xC3: case 0xC4:
        if (c2 == 0xDE && (mode == 0x64 || mode == 0x67)) {
            ret = 0;
        } else if (c1 == 0xC2 && c2 != 0xDE && (mode == 0x65 || mode == 0x67)) {
            ret = 3;
        } else if (mode == 0x64 || mode == 0x67) {
            ret = 1;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xCA: case 0xCB: case 0xCC: case 0xCD: case 0xCE:
        if (mode == 0x64 || mode == 0x67) {
            if (c2 == 0xDE) {
                ret = 2;
            } else if (c2 == 0xDF) {
                ret = 0;
            } else {
                ret = 1;
            }
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xB1: case 0xB2: case 0xB3: case 0xB4: case 0xB5:
    case 0xD4: case 0xD5: case 0xD6:
        if (mode == 0x65 || mode == 0x67) {
            ret = 3;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xA7: case 0xA8: case 0xA9: case 0xAA: case 0xAB:
    case 0xAC: case 0xAD: case 0xAE:
        if (mode == 0x65 || mode == 0x67) {
            ret = 4;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xAF:
        if (mode == 0x67) {
            ret = 1;
        } else if (mode == 0x65) {
            ret = 4;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    default:
        cls = func_000FAF28(c1);
        if ((cls & 0xC) && !(cls & 0x20)) {
            if (mode == 0x66) {
                ret = flag ? 5 : 6;
            }
        } else if (cls & 0x21) {
            if (mode == 0x66) {
                ret = flag ? 5 : 6;
            }
        } else if (cls == 2) {
            if (mode == 0x65) {
                ret = 4;
            } else if (mode == 0x66) {
                ret = flag ? 5 : 6;
            } else if (mode == 0x67) {
                ret = 4;
            }
        } else if (cls == 0x42) {
            if (mode == 0x65) {
                ret = 3;
            } else if (mode == 0x66) {
                ret = flag ? 5 : 6;
            } else if (mode == 0x67) {
                ret = 3;
            }
        }
        break;
    }
    return ret;
}

extern s16 D_00177CD0[];
extern s16 D_00177CD2[];
extern u8 D_00177C75[];
extern u16 D_0017810A;
extern u8 D_001A0E20[];
extern u8 D_001353E1[];
extern u16 D_00176150;
extern u8 D_00176199;
extern s32 func_000EAFAC(u8, u8, u8, u8 *);
extern void func_000E8A38(void);
extern void func_000EA6B8(void);
struct S_EB6 { u8 pad[10]; u16 val; };
struct S_EB6_CTX { u8 pad[4]; u16 f4; u8 pad2[2]; s16 f8; };
extern struct S_EB6_CTX *D_0017633C;
void func_000EB698(void) {
    u8 c2;
    u8 c1;
    s16 changed;
    s16 i;
    s16 cls;
    u8 out[16];
    s16 flag;
    s16 mode;
    u16 saved8A;
    u16 attr;
    u16 saved86;
    u16 tmp_attr;
    changed = 0;
    *(u16 *)out = 0;
    if ((*(s16 *)&D_0017613E) != *(s16 *)&D_00177EA6 &&
        !(((struct S_EB6 *)(D_00177CD0 + (*(s16 *)&D_0017613E)))->val & 0x80)) {
        c1 = D_00177C74[(*(s16 *)&D_0017613E)];
        attr = ((struct S_EB6 *)(D_00177CD0 + (*(s16 *)&D_0017613E)))->val;
        if ((*(s16 *)&D_0017613E) < *(s16 *)&D_00177EA6 - 1) {
            c2 = D_00177C75[(*(s16 *)&D_0017613E)];
        } else {
            c2 = 0;
        }
        flag = attr & 8;
        mode = D_0017633C->f4;
        saved8A = D_0017810E;
        if (mode >= 0x64 && mode <= 0x67) {
            mode = func_000EB148(mode, c1, c2, attr);
        }
        switch (mode) {
        case -1:
            return;
        case 0:
            if (func_000F5380(c1, c2) != 0) {
                changed = 1;
                out[1] = c1;
            }
            break;
        case 1:
            changed = func_000EAFAC(0xDE, c1, c2, out);
            break;
        case 2:
            changed = func_000EAFAC(0xDF, c1, c2, out);
            break;
        case 3:
            cls = func_000FAF28(c1);
            if (cls == 0x42) {
                changed = 1;
                out[1] = c1 + 0x20;
            } else if (cls == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_001353E1[i * 2] == c1) {
                        out[1] = D_001A0E20[i * 2];
                        changed = 1;
                        break;
                    }
                }
            } else if (flag == 0 && c1 == 0xC2 && c2 == 0xDE) {
                changed = 1;
                out[1] = 0xAF;
            }
            break;
        case 4:
            cls = func_000FAF28(c1);
            if (cls == 2) {
                changed = 1;
                out[1] = c1 - 0x20;
            } else if (cls == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_001A0E20[i * 2] == c1) {
                        out[1] = D_001353E1[i * 2];
                        changed = 1;
                        break;
                    }
                }
            }
            break;
        case 5:
        case 6:
            cls = func_000FAF28(c1);
            if (cls & 0xE) {
                if (mode == 5) {
                    ((struct S_EB6 *)(D_00177CD0 + (*(s16 *)&D_0017613E)))->val &= ~8;
                } else {
                    ((struct S_EB6 *)(D_00177CD0 + (*(s16 *)&D_0017613E)))->val |= 8;
                }
            } else if ((cls & 1) && (attr & 2)) {
                tmp_attr = attr;
                if (mode == 5) {
                    tmp_attr &= ~8;
                } else {
                    tmp_attr |= 8;
                }
                ((struct S_EB6 *)(D_00177CD0 + (*(s16 *)&D_0017613E)))->val = tmp_attr;
                if (func_000F5380(c1, c2) != 0) {
                    ((struct S_EB6 *)(D_00177CD2 + (*(s16 *)&D_0017613E)))->val = tmp_attr;
                }
            }
            L_brk:
            break;
        default:
            D_0017633C->f8 = -1;
            return;
        }
        if (changed != 0) {
            D_0017810E = attr;
            saved86 = D_0017810A;
            D_0017810A = 0;
            func_00141D14();
            if (out[0] != 0) {
                D_00176150 = out[0];
                D_00176199 = 1;
                func_000E8A38();
                D_00176199 = 0;
            }
            D_00176150 = out[1];
            func_000E8A38();
            func_000EA6B8();
            D_0017810E = saved8A;
            D_0017810A = saved86;
            func_000FA4F4();
        } else {
            func_000FA4F4();
        }
    }
}

void func_000EBC80(void) {
    u16 sp0;
    u16 sp2;

    sp0 = D_0017613E;
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (!(D_0017810E & 4) && ((s16) D_0017613E == D_00177EA6)) {

    } else {
        func_000F0628();
    }
    if ((s16) D_0017613E != 0) {
        sp2 = D_0017613C;
        D_0017613C = D_0017613A; D_0017613E = func_000F0FCC((s16) D_0017613E); func_000F0008();
        D_0017613C = sp2;
    }
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (((s16) D_0017613A == 0) && ((s16) D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((s16) sp0 != (s16) D_0017613E) {
        func_000EF4D8((s16) D_0017613E);
    }
    if ((D_00177EA6 == 0) && ((s16) D_0017613A == 0)) {
        D_00176156 = 0; func_000EF684_v100();
    }
    func_000FA4F4();
}

void func_000EBE00_d(s32 arg0) __asm__("func_000EBE00");

void func_000EBE00_d(s32 arg0) {

    if ((D_0017613E == D_00177EA6) && (D_0017613C == D_0017613A)) {
        return;
    }
    if (*(s16 *)&D_0017616C != 0) {
        func_000EF4D8(D_0017613E);
    }
    func_000F0628();
    func_000F0008();
    if (arg0 != 0) {
        while (D_0017613E < D_00177EA6) {
            func_000F0008();
        }
    }
    if ((D_0017613A == 0) && (D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((D_00177EA6 == 0) && (D_0017613A == 0)) {
        D_00176156 = 0;
    }
    func_000FA4F4();
}
#endif
