/* lang: c */
/* compiler[150-152]: 1.3.1 */ /* prebuilt library: paf.prx .comment has 11 objects from psp-gcc 1.4.0.internal (same cc1 as 1.3.1) */
/* cflags[150]: -O2 */
/* cflags[151]: -O2 */
/* cflags[152]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_0013A4D4(void) {
    func_0013D5FC();
    D_001E27A2 = 0;
    func_00143E94();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A4FC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A62C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A734);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A8A8);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A904);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AAB0);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AAF4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AB38);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AC60);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AD74);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AF9C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B324);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0013B558(void) {
    func_000E4514(0);
}
#endif

#if FW_VERSION == 282
void func_0013B558(void) {
    func_0013B448(0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B574);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0013B574(void) {
    func_000E4514(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_00141D4C(void);
void func_00139328(void);
void func_000E71A4(void);
void func_000E5C80(void);
s32 func_000DD4B0(void);
void func_000E71AC(void);
void func_000E717C(void);
s32 func_000ED2A4(u8);
void func_000E6838(void);
void func_000E23F4(void) {
    struct PafImeCtx *p = D_00163F1C;
    p->unk28 = func_000E2428(p->unk2C, p->unk04);
}

s16 func_000E2428(u8 *buf, s16 size) {
    s16 i;
    u8 *p;
    s16 len;
    s16 count;
    s16 withKey;
    s16 doneLen;
    s16 skip;
    s16 pos;

    withKey = size & 0x8000;
    size &= ~0x8000;
    doneLen = 0;
    if (buf == 0) {
        if (withKey != 0) {
            return D_00162460.segs[D_00162460.unk190C - 1].textPos + D_00162460.segs[D_00162460.unk190C - 1].len + D_00162460.unk190C * 2 +
                func_000CEF6C(1, D_00162460.unk3D54, D_00162460.unk24DE, (s32)&D_00162460.unk3DBA, 0) + 1;
        } else {
            return D_00162460.segs[D_00162460.unk190C - 1].textPos + D_00162460.segs[D_00162460.unk190C - 1].len + D_00162460.unk190C;
        }
    }
    p = buf;
    count = 0;
    if (withKey != 0) {
        u16 keyLen = D_00162460.unk24DE;
        skip = 0;
        if ((s16)keyLen < 2) {
            goto copy;
        }
        skip = func_000DB944(D_00162460.unk3D54[(s16)keyLen - 1]) != 0;
copy:
        doneLen = func_000CF0BC(1, (s32)D_00162460.unk3D54, keyLen - skip, (s32)p);
        p += doneLen;
        *p++ = 0;
    }
    for (i = 0; i < D_00162460.unk190C; i++) {
        len = D_00162460.segs[i].len;
        if (size - (s16)(p - buf) <= len) {
            break;
        }
        func_000CEA48(len, &D_00162460.segText[D_00162460.segs[i].textPos], p);
        p += len;
        *p++ = 0;
        if (withKey != 0) {
            if (D_00162460.segs[i].rest == 0) {
                *p++ = doneLen;
            } else {
                pos = D_00162460.unk24DE - D_00162460.segs[i].rest;
                if (D_00162460.unk195B[pos] == 0) {
                    D_00162460.unk195B[pos] = func_000CF0BC(1, (s32)D_00162460.unk3D54, pos, 0);
                }
                *p++ = D_00162460.unk195B[pos];
            }
        }
        count++;
    }
    return count;
}

void func_000E2678(void) {
    s16 v = D_00162460.unk1ABC->unk04;
    if (v == 0) {
        D_00162460.unk18D6 = 3;
        D_00162460.unk190A = 0;
        func_00141D4C();
    } else {
        func_000E3100(v);
        D_00162460.unk1ABC->unk36 = D_00162460.unk190A;
    }
    func_000ECB64();
}

void func_000E26DC(void) {
    D_00162460.unk18D2 = 0;
    D_00162460.unk18D4 = 0;
    if (D_00162460.unk41EC == 1) {
        D_00162460.unk18D4 = 1;
    }
    if (D_00162460.unk18CE == -1) {
        u16 v = D_00162460.unk18D0;
        if (v & 0x200) {
            D_00162460.unk18D2 = 1;
        }
        D_00162460.unk18D0 = v & 0xFF;
    }
}

s32 func_000E2730(void) {
    D_00162460.unk1A9E = D_00162460.unk1A82;
    if (D_00162460.unk41EE & 8) {
        if (D_00162460.unk1A82 > 50) {
            D_00162460.unk1A9E = 50;
        }
        s32 t = D_00162460.unk1A9E * 2;
        D_00162460.unk1A9E = t;
        D_00162460.unk18F0 = t - 1;
    } else {
        D_00162460.unk18F0 = (s16)((u16)(D_00162460.unk1A82 - 1) << 1);
    }
    D_00162460.unk18F2 = 30;
    if (D_00162460.unk41EE & 4) {
        D_00162460.unk18F2 = D_00162460.unk1A9E;
    }
    if (D_00162460.unk1A82 != 0) {
        D_00162460.unk1A90 = D_00162460.unk1A82 * 2;
        if (D_00162460.unk41F2 != 0) {
            D_00162460.unk1A90 = D_00162460.unk1A82 * 2 + 1;
        }
    } else {
        D_00162460.unk1A90 = 51;
    }
}

void func_000E27E0(void) {
    func_000DD30C(0);
    D_00162460.unk18FA = 1;
    D_00162460.unk3F88 = 0;
    D_00162460.unk18BA = 0;
    D_00162460.unk18BC = 0;
    D_00162460.unk18DC = 0;
    D_00162460.unk18D6 = 0;
    D_00162460.unk18EE = 0;
    D_00162460.unk18C0 = 0;
    D_00162460.unk6D98 = 0;
}

void func_000E282C(s16 x) {
    D_00163F1C->unk3C = x;
}

void func_000E283C(void) {
    s16 from;
    s16 attr;
    s16 hasText;

    if (D_00162460.unk3F86 != 0 || D_00162460.unk18BA != 0) {
        hasText = 1;
    } else {
        hasText = 0;
    }
    if (D_00162460.unk18D6 >= 2) {
        func_000E7A74();
        func_000ECB64();
        D_00162460.unk18DC = 1;
        D_00162460.unk18D6 = 0;
        return;
    }
    if (D_00162460.unk18D6 == 8 || func_000E2AB8() != 0) {
        func_000E282C(-1);
        return;
    }
    from = D_00162460.unk18BE;
    D_00162460.unk191A = 1;
    attr = D_00162460.unk41EA;
    if (attr != 0) {
        attr |= 0x80;
    } else {
        attr = D_00162460.unk41EE;
    }
    if (D_00162460.unk18BA == 0 && D_00162460.unk18BE != D_00162460.unk3F86 && D_00162460.unk18BE > 0) {
        if (D_00162460.unk3DBA[D_00162460.unk18BE - 1] == attr && func_000E6C4C() != 0) {
            D_00162460.unk191A = 0;
        }
    }
    func_000E2A60();
    D_00162460.unk2294[D_00162460.unk18BC] = D_00162460.unk18D0;
    if (D_00162460.unk18D4 != 0) {
        attr |= 0x800;
    }
    if (D_00162460.unk18D2 != 0) {
        attr |= 0x400;
    }
    D_00162460.unk22FA_arr[D_00162460.unk18BC] = attr;
    D_00162460.unk18BC++;
    D_00162460.unk18BA++;
    if ((attr & 4) && D_00162460.unk18BC != D_00162460.unk18BA) {
        D_00162460.unk191A = 0;
    } else if (D_00162460.unk18BC != 0 && D_00162460.unk18BC != D_00162460.unk18BA) {
        func_000E637C(D_00162460.unk18BC);
    } else {
        func_000E637C(D_00162460.unk18BA);
    }
    func_000ECB64();
    if (D_00162460.unk18EC != 0) {
        func_000E61C4(from);
    }
    if (D_00162460.unk18BA == 0 && D_00162460.unk18BE == D_00162460.unk3F86 && hasText != 0) {
        func_000E2B3C();
    }
}

void func_000E2A60(void) {
    if (D_00162460.unk18BC < D_00162460.unk18BA) {
        func_000E6BCC(D_00162460.unk18BC + 1, D_00162460.unk18BC, D_00162460.unk18BA - D_00162460.unk18BC);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E23F4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2428);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2678);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E26DC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2730);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E27E0);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E282C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E283C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2A60);
#endif

#if FW_VERSION < 200
s32 func_000E2AB8(void) {
    s32 ret = 1;
    s32 len2;
    if (D_00162460.unk3F86 + D_00162460.unk18BA >= 100) {
        goto end;
    }
    len2 = D_00162460.unk3F88 + D_00162460.unk18BA;
    if (len2 >= 150) {
        goto end;
    }
    if (D_00162460.unk18EE > D_00162460.unk18F0) {
        goto end;
    }
    if (D_00162460.unk41EE & 8) {
        if (D_00162460.unk41EE & 4) {
            if (len2 >= 100) {
                goto end;
            }
        }
    }
    if (D_00162460.unk18BA < D_00162460.unk18F2) {
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2AB8);
#endif

#if FW_VERSION < 200
void func_000E2B3C(void) {
    s16 i;
    s16 pos;

    if (D_00162460.unk41F1 != 0) {
        return;
    }
    if (D_00162460.unk18EA != 0) {
        D_00162460.unk24DA = D_00162460.unk24DC = D_00162460.unk23C4[D_00162460.unk18C0];
        D_00162460.unk18EA = 0;
        func_000DD30C(0);
        i = D_00162460.unk18C0;
        if (i < 0xB) {
            func_000CEAC4(D_00162460.unk162E[i], D_00162460.unk3D4E);
        }
        func_000DD30C(1);
    }
again:
        D_00162460.unk24DE = pos = D_00162460.unk3F86;
        D_00162460.unk3D52 = 0;
        D_00162460.unk18FE = func_000DD4B0();
        if (D_00162460.unk18FE & 2) {
            func_000E5D5C();
        }
    if (pos < D_00162460.unk3F86) {
        goto again;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2B3C);
#endif

#if FW_VERSION < 200
void func_000E2C20(s16 a0) {
    if ((s16)(a0 | D_00162460.unk18D8) == 0) {
        return;
    }
    func_000E43B8(a0);
    if (D_00162460.unk190C != 0 && D_00162460.unk18D6 == 7) {
        D_00162460.unk1ABC->unk34 = D_00162460.unk190C;
        if (a0 == 0) {
            D_00162460.unk190A = 0;
            D_00162460.unk1ABC->unk36 = 0;
        } else {
            D_00162460.unk190A = D_00162460.unk190C - 1;
            D_00162460.unk1ABC->unk36 = D_00162460.unk190C - 1;
        }
        func_000E3100(D_00162460.unk1ABC->unk04);
    } else if (D_00162460.unk18D6 == 3) {
        func_000E43B8(a0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2C20);
#endif

#if FW_VERSION < 200
void func_000E5C80(void);
void func_000E2C20(s16);
void func_000E2CEC(s16 a0) {
    func_000E71A4();
    if (D_00162460.unk18FA == 1) {
        D_00162460.unk18FA = 2;
    }
    if (D_00162460.unk18EC != 0) {
        func_000E61C4(D_00162460.unk18BE);
    }
    func_000E5C80();
    D_00162460.unk18D6 = (D_00162460.unk18C0 != 0) ? 2 : 1;
    D_00162460.unk18BE = D_00162460.unk23C4[D_00162460.unk18C0];
    D_00162460.unk3F86 = D_00162460.unk18BE;
    D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
    D_00162460.unk18EA = 1;
    D_00162460.unk190A = 0;
    D_00162460.unk190C = 0;
    func_000E2C20(a0);
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2CEC);
#endif

void func_000E2DB8(s16 arg0) {
    func_000E2DDC((s32) arg0);
    func_000ECB64();
}

#if FW_VERSION < 200
void func_000E2C20(s16);
void func_000E2DDC(s16 a0) {
    s16 s1 = D_00162460.unk18C0;
    s16 s0 = D_00162460.unk18C2;
    func_000E61C4(0);
    u16 c8 = D_00162460.unk18C8;
    D_00162460.unk18C2 = s0;
    D_00162460.unk18C0 = s1;
    D_00162460.unk24DE = D_00162460.unk18BE;
    D_00162460.unk18CC = 0;
    D_00162460.unk18CA = 0;
    if ((s16)c8 < D_00162460.unk3F86) {
        D_00162460.unk3F86 = c8;
        D_00162460.unk3F88 = D_00162460.unk3F8A[(s16)c8];
    }
    D_00162460.unk3D52 = 3;
    func_000DD4B0();
    func_000E5C80();
    D_00162460.unk18CC = 0;
    D_00162460.unk18CA = 0;
    D_00162460.unk24DA = D_00162460.unk24DC = D_00162460.unk3F86 = D_00162460.unk18BE = D_00162460.unk23C4[D_00162460.unk18C0];
    D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
    D_00162460.unk18C8 = 0;
    func_000DD30C(0);
    D_00162460.unk18D6 = 2;
    func_000E2C20(a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2DDC);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E1158);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E2ED8_v150(s16 mode, u8 *s, s16 n, s16 unused) {
    s16 i;
    s16 len;
    u8 ch;
    s16 cnt;
    s16 kind;
    s16 delta;
    len = n;
    cnt = 0;
    for (i = 0; i < len; i++) {
        ch = s[i];
        kind = 0;
        if (!func_000ED2A4(ch)) {
            delta = 0x20;
            if (ch >= 0x61 && ch <= 0x7A) {
                kind = 1;
            } else if (ch >= 0x41 && ch <= 0x5A) {
                kind = 2;
            }
            if (kind) {
                cnt++;
            }
        } else {
            i++;
            delta = 0x21;
            if (ch != 0x82) {
                continue;
            }
            ch = s[i];
            if (ch >= 0x81 && ch <= 0x9A) {
                kind = 1;
            } else if (ch >= 0x60 && ch <= 0x79) {
                kind = 2;
            }
            if (kind) {
                cnt++;
            }
        }
        if (mode == 2 || (mode == 3 && cnt != 1)) {
            if (kind == 2) {
                ch += delta;
            }
            s[i] = ch;
        } else if (mode == 1 || (mode == 3 && cnt == 1)) {
            if (kind == 1) {
                ch -= delta;
            }
            s[i] = ch;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E3038(void) {
    s32 r = func_000ECDFC(0, D_00162460.unk3F86, D_00162460.unk1A90);
    if (r != 0) {
        D_00162460.unk3F86 = r;
        D_00162460.unk18BE = r;
        D_00162460.unk3F88 = D_00162460.unk3F8A[(s16)r];
    }
    func_000E6C4C();
    D_00162460.unk18EC = 1;
    if (D_00162460.unk18D6 == 2 && D_00162460.unk190A == 0) {
        D_00162460.unk18BE = D_00162460.unk3F86;
    } else if (D_00162460.unk18D6 != 1) {
        func_000E61C4(0);
    }
    D_00162460.unk18D6 = 1;
    D_00162460.unk190C = 0;
    D_00162460.unk190A = 0;
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3038);
#endif

#if FW_VERSION < 200
s32 func_000E3100(s16 arg0) {
    if (D_00162460.unk18D6 == 7) {
        if (arg0 > 0 && arg0 <= D_00162460.unk190C) {
            D_00162460.unk190A = arg0 - 1;
            func_000E88BC(0);
        } else {
            func_000E88BC(0);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3100);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E13E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E3164_v150(void) {
    if (func_000E3100(D_00163F1C->unk04) != -1) {
        func_000E7A74();
        func_000ECB64();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000E31A4(void) {
    ((void (*)(void))func_000E62CC)();
    D_00163D36 = 0;
    func_000ECB64();
}

#if FW_VERSION < 200
void func_000E717C(void);
void func_000E31CC(void) {
    D_00162460.unk18EC = 1;
    if (D_00162460.unk18BC < D_00162460.unk18BA) {
        D_00162460.unk18BC++;
        if (D_00162460.unk18BC == D_00162460.unk18BA) {
            if (D_00162460.unk3DBA[D_00162460.unk18BE] == (s16)D_00162460.unk41EE &&
                (D_00162460.unk3DBA[D_00162460.unk18BE] & 4) != 0 &&
                D_00162460.unk41EA == 0 &&
                D_00162460.unk18BE != D_00162460.unk3F86) {
                func_000E71AC();
                func_000E717C();
                s16 saved = D_00162460.unk18BE;
                D_00162460.unk18BE = func_000E7228(saved);
                func_000E6C4C();
                D_00162460.unk18BE = saved;
                D_00162460.unk18BC = 0;
            }
        }
    } else if (D_00162460.unk3F86 > D_00162460.unk18BE) {
        func_000E71AC();
        func_000E717C();
        D_00162460.unk18BE = func_000E7228(D_00162460.unk18BE);
        if ((D_00162460.unk41EE & 4) != 0 || D_00162460.unk18BE == D_00162460.unk3F86) {
            func_000E6C4C();
        }
    }
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E31CC);
#endif

#if FW_VERSION < 200
void func_000E32FC(void) {
    s16 mode;
    D_00162460.unk18EC = 1;
    if (D_00162460.unk18BA != 0 && D_00162460.unk18BC != 0) {
        mode = D_00162460.unk22FA;
    } else {
        mode = D_00162460.unk3DBA[func_000E71D0(D_00162460.unk18BE)];
    }
    if (D_00162460.unk18BC > 0 && D_00162460.unk18BA != 0) {
        D_00162460.unk18BC--;
    } else if (D_00162460.unk18BE > 0) {
        func_000E717C();
        if ((s16)D_00162460.unk41EE == mode && D_00162460.unk41EA == 0 && (mode & 4) != 0 && func_000E6C4C() != 0) {
            D_00162460.unk18BC--;
        } else {
            D_00162460.unk18BE = func_000E71D0(D_00162460.unk18BE);
        }
    }
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E32FC);
#endif

#if FW_VERSION < 200
void func_000E3404(s16 arg0) {
    if (D_00162460.unk18D6 == 8) {
        func_000E7294(D_00162460.unk18BE);
        D_00162460.unk18C2 = 0;
        D_00162460.unk18C0 = 0;
        D_00162460.unk18CC = 0;
        D_00162460.unk18CA = 0;
        D_00162460.unk18C8 = 0;
        func_000E6F50();
        func_000E5CF8();
        D_00162460.unk18E0 = D_00162460.unk23C4[1];
        D_00162460.unk18E2 = (D_00162460.unk2467[0] & 0xF) + 1;
        D_00162460.unk18E6 = ((D_00162460.unk2467[0] >> 4) & 0xF) + 1;
        func_000E7FD8();
    } else if (D_00162460.unk18D6 >= 2) {
        func_000E7414(arg0, 0);
        if (func_000E6F50()) {
            func_000DD30C(0);
            func_000CEAC4(D_00162460.unk162E[1], D_00162460.unk3D4E);
            func_000DD30C(1);
            func_000E5CF8();
        }
        if (D_00162460.unk3F86 == 0 && D_00162460.unk18BA == 0) goto end;
        D_00162460.unk18D6 = D_00162460.unk18C0 != 0 ? 2 : 1;
        if (D_00162460.unk18D8 != 0) {
            func_000E43B8(0);
            if (D_00162460.unk190C != 0) {
                D_00162460.unk1ABC->unk36 = D_00162460.unk190A = 0;
                D_00162460.unk18D6 = 7;
                func_000E3100(1);
                if (D_00162460.unk190C == 1) {
                    D_00162460.unk18D6 = 2;
                }
            }
        }
    } else {
        func_000E7A74();
    }
end:
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3404);
#endif

#if FW_VERSION < 200
void func_00139328(void);
void func_000E3578(void) {
    s16 mode = D_00162460.unk18D6;
    if (D_00162460.unk18D6 >= 2 && D_00162460.unk18D6 <= 7) {
        func_000E7A74();
        D_00162460.unk18D6 = mode;
        func_00139328();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3578);
#endif

#if FW_VERSION < 200
s32 func_000E1EB4(); /* not prototyped in this file: the key is passed as an int */
void func_000E35D4(s16 ch, s16 temporary) {
    u8 in[4];
    u8 out[4];
    s16 len;
    s16 saved41F4;
    s16 kind;
    s16 saved41EE;
    u16 ct; s32 key;
    len = 1;
    if (temporary == 0) {
        kind = D_00162460.unk41EE;
    } else {
        kind = 0;
    }
    saved41EE = D_00162460.unk41EE;
    if (func_000E9828(ch)) {
        in[0] = ch >> 8;
        in[1] = (u8)ch;
        len = func_000CF448(in, 1, out, 2, 0);
        if (len == -1) return;
        if ((u16)ch >= 0x8340 && (u16)ch <= 0x8396) {
            kind = 2;
        } else if ((u16)ch >= 0x8260 && (u16)ch <= 0x829A) {
            kind = 4;
        } else {
            kind = 1;
            if ((u16)ch == 0x814A || (u16)ch == 0x814B) {
                if (D_00162460.unk18BE > 0 && D_00162460.unk3DBA[D_00162460.unk18BE - 1] == 2) {
                    kind = 2;
                }
            }
        }
    } else {
        ct = func_000ED0DC((u8)ch);
        if (ct & 1) {
            kind = 2;
        } else if (ct & 2) {
            kind = 4;
        } else {
            kind = 1;
        }
        kind |= 8;
        out[0] = (u8)ch;
    }
    key = out[0];
    D_00162460.unk18D0 = key;
    key = (s16)key;
    if (func_000E1EB4(key) == -2) {

        func_000E1C24();
        return;
    }
    if (temporary != 0 && kind != 0) {
        D_00162460.unk41EE = kind;
    }
    func_000E3578();
    saved41F4 = D_00162460.unk41F4;
    func_000E2108();
    if (saved41F4 == 0 && (s16)D_00162460.unk41F4 != 0) {
        saved41F4 = D_00162460.unk41F4;
    }
    if (len == 2) {
        D_00162460.unk18D0 = out[1];
        func_000E2108();
    }
    D_00162460.unk41F4 = saved41F4;
    D_00162460.unk41EE = saved41EE;
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E35D4);
#endif

#if FW_VERSION < 200

void func_000E3780(void) {
    D_00162460.unk1919 = 1;
    func_000E35D4(D_00162460.unk1ABC->unk04, 0);
    D_00162460.unk1919 = 0;
    func_000ECB64();
}

void func_000E37C4(void) {
    D_00162460.unk1919 = 1;
    func_000E35D4(D_00162460.unk1ABC->unk04, 1);
    D_00162460.unk1919 = 0;
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3780);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E37C4);
#endif

#if FW_VERSION < 200
void func_000E3808(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    u8 *buf = (u8 *) sub->unk2C;
    s16 len = sub->unk28;
    s16 flag = (sub->unk04 == 1);
    if (buf == 0 || len == 0) {
        return;
    }
    D_00162460.unk1919 = 1;
    func_000E3578();
    s16 saved = D_00162460.unk41F4;
    s16 i = 0;
    s16 cnt = 0;
    while (i < len) {
        s16 ch;
        if (func_000ED2A4(buf[i]) != 0) {
            ch = (s16)((buf[i] << 8) + buf[i + 1]);
            i += 2;
        } else {
            ch = buf[i];
            i += 1;
        }
        func_000E35D4(ch, flag);
        cnt++;
        if (cnt >= D_00162460.unk1A82) {
            break;
        }
    }
    D_00162460.unk41F4 = saved;
    D_00162460.unk1919 = 0;
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3808);
#endif

#if FW_VERSION < 200
s16 func_000E3930(u8 a0, u8 a1, u8 a2, u8 *dst) {
    if (func_000E98DC(a1, a2) != 0) {
        if (a0 == 0xDE && a2 == 0xDE) {
            return 0;
        }
        if (a0 == 0xDF && a2 == 0xDF) {
            return 0;
        }
        dst[0] = a1;
        dst[1] = a0;
        return 2;
    }
    if ((a0 == 0xDE && func_000E9958(a1) != 0) || (a0 == 0xDF && func_000E9998(a1) != 0)) {
        dst[0] = a1;
        dst[1] = a0;
        return 2;
    }
    if (a0 == 0xDE && a1 == 0xAF) {
        dst[0] = 0xC2;
        dst[1] = 0xDE;
        return 2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3930);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_00131754);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000E3A44(s16 mode, u8 c1, u8 c2, s16 attr) {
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
        cls = func_000ED0DC(c1);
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




#endif

#if FW_VERSION == 282
void func_0013B574(void) {
    func_0013B448(1);
}

void func_0013B590(void) {
    func_0013FBEC(0);
    func_00143E94();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B5B4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B6E8);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B844);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B924);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B9F4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013BB30);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013BB8C);

void func_0013BBCC(void) {
    func_00139A60();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E3C6C(void) {
    u8 next;
    u8 ch;
    s16 changed;
    s16 i;
    s16 kind;
    u8 out[2];
    s16 katakana;
    s16 mode;
    s16 savedAttr;
    s16 attr;
    s16 savedForm;
    s16 newAttr;

    changed = 0;
    *(u16 *)out = 0;
    if (D_00162460.unk18BE != D_00162460.unk3F86 && !(D_00162460.unk3DBA[D_00162460.unk18BE] & 0x80)) {
        ch = D_00162460.unk3D54[D_00162460.unk18BE];
        attr = D_00162460.unk3DBA[D_00162460.unk18BE];
        if (D_00162460.unk18BE < D_00162460.unk3F86 - 1) {
            next = D_00162460.unk3D54[D_00162460.unk18BE + 1];
        } else {
            next = 0;
        }
        katakana = attr & 8;
        mode = D_00162460.unk1ABC->unk04;
        savedAttr = D_00162460.unk41EE;
        if (mode >= 0x64 && mode <= 0x67) {
            mode = func_000E3A44(mode, ch, next, attr);
        }
        switch (mode) {
        case -1:
            return;
        case 0:
            if (func_000E98DC(ch, next) != 0) {
                changed = 1;
                out[1] = ch;
            }
            break;
        case 1:
            changed = func_000E3930(0xDE, ch, next, out);
            break;
        case 2:
            changed = func_000E3930(0xDF, ch, next, out);
            break;
        case 3:
            kind = func_000ED0DC(ch);
            if (kind == 0x42) {
                changed = 1;
                out[1] = ch + 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_001A0E20[i][1] == ch) {
                        out[1] = D_001A0E20[i][0];
                        changed = 1;
                        break;
                    }
                }
            } else if (katakana == 0 && ch == 0xC2 && next == 0xDE) {
                changed = 1;
                out[1] = 0xAF;
            }
            break;
        case 4:
            kind = func_000ED0DC(ch);
            if (kind == 2) {
                changed = 1;
                out[1] = ch - 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_001A0E20[i][0] == ch) {
                        out[1] = D_001A0E20[i][1];
                        changed = 1;
                        break;
                    }
                }
            }
            break;
        case 5:
        case 6:
            kind = func_000ED0DC(ch);
            if (kind & 0xE) {
                if (mode == 5) {
                    D_00162460.unk3DBA[D_00162460.unk18BE] &= ~8;
                } else {
                    D_00162460.unk3DBA[D_00162460.unk18BE] |= 8;
                }
            } else if ((kind & 1) && (attr & 2)) {
                newAttr = attr;
                if (mode == 5) {
                    newAttr &= ~8;
                } else {
                    newAttr |= 8;
                }
                D_00162460.unk3DBA[D_00162460.unk18BE] = newAttr;
                if (func_000E98DC(ch, next) != 0) {
                    D_00162460.unk3DBA[D_00162460.unk18BE + 1] = newAttr;
                }
            }
            break;
        default:
            D_00162460.unk1ABC->unk08 = -1;
            return;
        }
        if (changed != 0) {
            savedForm = D_00162460.unk41EA;
            D_00162460.unk41EE = attr;
            D_00162460.unk41EA = 0;
            func_00141D14();
            if (out[0] != 0) {
                D_00162460.unk18D0 = out[0];
                D_00162460.unk1919 = 1;
                func_000E2108();
                D_00162460.unk1919 = 0;
            }
            D_00162460.unk18D0 = out[1];
            func_000E2108();
            func_000E32FC();
            D_00162460.unk41EE = savedAttr;
            D_00162460.unk41EA = savedForm;
        }
        func_000ECB64();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3C6C);
#endif

#if FW_VERSION < 200
void func_000E6838(void);
void func_000E3FF4(void) {
    s16 savedBE = D_00162460.unk18BE;
    if (D_00162460.unk18BE != 0) {
        D_00162460.unk18EC = 1;
    }
    if ((D_00162460.unk41EE & 4) != 0 || D_00162460.unk18BE != D_00162460.unk3F86) {
        func_000E6C4C();
    }
    if (D_00162460.unk18BE != 0) {
        s16 savedBC = D_00162460.unk18BC;
        D_00162460.unk18BC = D_00162460.unk18BA;
        D_00162460.unk18BE = func_000E71D0(D_00162460.unk18BE);
        func_000E6838();
        D_00162460.unk18BC = savedBC;
    }
    if (D_00162460.unk18BE != 0) {
        D_00162460.unk18EC = 1;
    }
    if (D_00162460.unk18BA == 0 && D_00162460.unk18BE == D_00162460.unk3F86) {
        func_000E6C4C();
    }
    if (D_00162460.unk18BE != savedBE) {
        func_000E61C4(D_00162460.unk18BE);
    }
    if (D_00162460.unk3F86 == 0 && D_00162460.unk18BA == 0) {
        D_00162460.unk18D6 = 0;
        func_000E62CC();
    }
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3FF4);
#endif

#if FW_VERSION < 200
void func_000E4118(s32 a0) {
    if (D_00162460.unk18BE == D_00162460.unk3F86 && D_00162460.unk18BC == D_00162460.unk18BA) {
        return;
    }
    if (D_00162460.unk18EC != 0) {
        func_000E61C4(D_00162460.unk18BE);
    }
    func_000E6C4C();
    func_000E6838();
    if (a0 != 0) {
        while (D_00162460.unk18BE < D_00162460.unk3F86) {
            func_000E6838();
        }
    }
    if (D_00162460.unk18BA == 0 && D_00162460.unk18BE == D_00162460.unk3F86) {
        func_000E6C4C();
    }
    if (D_00162460.unk3F86 == 0 && D_00162460.unk18BA == 0) {
        D_00162460.unk18D6 = 0;
    }
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E4118);
#endif
#endif
