/* lang: c */
/* compiler[150-152]: 1.3.1 */ /* prebuilt library: paf.prx .comment has 11 objects from psp-gcc 1.4.0.internal (same cc1 as 1.3.1) */
/* cflags[150-152]: -O2 */
#include "common.h"
#include "pafmini_decls.h"

/* Separate object of the input library (pafmini twin of paf_13A4D4.c). */

#if FW_VERSION >= 150 && FW_VERSION < 282
extern s16 D_00123B2E;

void func_000C76FC(void) {
    func_000C9854(0);
}

void func_000C7718(void) {
    func_000C9854(1);
}

void func_000CE2F4(void) {
    struct PafImeCtx *temp_s0;

    temp_s0 = D_00123D14;
    temp_s0->unk28 = func_000C7768(temp_s0->unk2C, (s32) temp_s0->unk04);
}

#if FW_VERSION < 200
s16 func_000C7768(u8 *buf, s16 size) {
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
            return D_00122258.segs[D_00122258.unk190C - 1].textPos + D_00122258.segs[D_00122258.unk190C - 1].len + D_00122258.unk190C * 2 +
                func_000B42AC(1, D_00122258.unk3D54, D_00122258.unk24DE, (s32)&D_00122258.unk3DBA, 0) + 1;
        } else {
            return D_00122258.segs[D_00122258.unk190C - 1].textPos + D_00122258.segs[D_00122258.unk190C - 1].len + D_00122258.unk190C;
        }
    }
    p = buf;
    count = 0;
    if (withKey != 0) {
        u16 keyLen = D_00122258.unk24DE;
        skip = 0;
        if ((s16)keyLen < 2) {
            goto copy;
        }
        skip = func_000C0C84(D_00122258.unk3D54[(s16)keyLen - 1]) != 0;
copy:
        doneLen = func_000B43FC(1, (s32)D_00122258.unk3D54, keyLen - skip, (s32)p);
        p += doneLen;
        *p++ = 0;
    }
    for (i = 0; i < D_00122258.unk190C; i++) {
        len = D_00122258.segs[i].len;
        if (size - (s16)(p - buf) <= len) {
            break;
        }
        func_000B3D88(len, &D_00122258.segText[D_00122258.segs[i].textPos], p);
        p += len;
        *p++ = 0;
        if (withKey != 0) {
            if (D_00122258.segs[i].rest == 0) {
                *p++ = doneLen;
            } else {
                pos = D_00122258.unk24DE - D_00122258.segs[i].rest;
                if (D_00122258.unk195B[pos] == 0) {
                    D_00122258.unk195B[pos] = func_000B43FC(1, (s32)D_00122258.unk3D54, pos, 0);
                }
                *p++ = D_00122258.unk195B[pos];
            }
        }
        count++;
    }
    return count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7768);
#endif

#if FW_VERSION < 200
void func_000C95A0(void);
void func_000C79B8(void) {
    s16 v = D_00122258.unk1ABC->unk04;
    if (v == 0) {
        D_00122258.unk18D6 = 3;
        D_00122258.unk190A = 0;
        func_000C95A0();
    } else {
        func_000C8440(v);
        D_00122258.unk1ABC->unk36 = D_00122258.unk190A;
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C79B8);
#endif

#if FW_VERSION < 200
s32 func_000D25E4(u8);
void func_000C7A1C(void) {
    D_00122258.unk18D2 = 0;
    D_00122258.unk18D4 = 0;
    if (D_00122258.unk41EC == 1) {
        D_00122258.unk18D4 = 1;
    }
    if (D_00122258.unk18CE == -1) {
        u16 v = D_00122258.unk18D0;
        if (v & 0x200) {
            D_00122258.unk18D2 = 1;
        }
        D_00122258.unk18D0 = v & 0xFF;
    }
}

s32 func_000C7A70(void) {
    D_00122258.unk1A9E = D_00122258.unk1A82;
    if (D_00122258.unk41EE & 8) {
        if (D_00122258.unk1A82 > 50) {
            D_00122258.unk1A9E = 50;
        }
        s32 t = D_00122258.unk1A9E * 2;
        D_00122258.unk1A9E = t;
        D_00122258.unk18F0 = t - 1;
    } else {
        D_00122258.unk18F0 = (s16)((u16)(D_00122258.unk1A82 - 1) << 1);
    }
    D_00122258.unk18F2 = 30;
    if (D_00122258.unk41EE & 4) {
        D_00122258.unk18F2 = D_00122258.unk1A9E;
    }
    if (D_00122258.unk1A82 != 0) {
        D_00122258.unk1A90 = D_00122258.unk1A82 * 2;
        if (D_00122258.unk41F2 != 0) {
            D_00122258.unk1A90 = D_00122258.unk1A82 * 2 + 1;
        }
    } else {
        D_00122258.unk1A90 = 51;
    }
}

void func_000C7B20(void) {
    func_000C264C(0);
    D_00122258.unk18FA = 1;
    D_00122258.unk3F88 = 0;
    D_00122258.unk18BA = 0;
    D_00122258.unk18BC = 0;
    D_00122258.unk18DC = 0;
    D_00122258.unk18D6 = 0;
    D_00122258.unk18EE = 0;
    D_00122258.unk18C0 = 0;
    D_00122258.unk6D98 = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7A1C);

INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7A70);

INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7B20);
#endif

void func_000C7B6C(s16 arg0) {
    D_00123D14->unk3C = arg0;
}

#if FW_VERSION < 200
void func_000C7B7C(void) {
    s16 from;
    s16 attr;
    s16 hasText;

    if (D_00122258.unk3F86 != 0 || D_00122258.unk18BA != 0) {
        hasText = 1;
    } else {
        hasText = 0;
    }
    if (D_00122258.unk18D6 >= 2) {
        func_000CCDB4();
        func_000D1EA4();
        D_00122258.unk18DC = 1;
        D_00122258.unk18D6 = 0;
        return;
    }
    if (D_00122258.unk18D6 == 8 || func_000C7DF8() != 0) {
        func_000C7B6C(-1);
        return;
    }
    from = D_00122258.unk18BE;
    D_00122258.unk191A = 1;
    attr = D_00122258.unk41EA;
    if (attr != 0) {
        attr |= 0x80;
    } else {
        attr = D_00122258.unk41EE;
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE != D_00122258.unk3F86 && D_00122258.unk18BE > 0) {
        if (D_00122258.unk3DBA[D_00122258.unk18BE - 1] == attr && func_000CBF8C() != 0) {
            D_00122258.unk191A = 0;
        }
    }
    func_000C7DA0();
    D_00122258.unk2294[D_00122258.unk18BC] = D_00122258.unk18D0;
    if (D_00122258.unk18D4 != 0) {
        attr |= 0x800;
    }
    if (D_00122258.unk18D2 != 0) {
        attr |= 0x400;
    }
    D_00122258.unk22FA_arr[D_00122258.unk18BC] = attr;
    D_00122258.unk18BC++;
    D_00122258.unk18BA++;
    if ((attr & 4) && D_00122258.unk18BC != D_00122258.unk18BA) {
        D_00122258.unk191A = 0;
    } else if (D_00122258.unk18BC != 0 && D_00122258.unk18BC != D_00122258.unk18BA) {
        func_000CB6BC(D_00122258.unk18BC);
    } else {
        func_000CB6BC(D_00122258.unk18BA);
    }
    func_000D1EA4();
    if (D_00122258.unk18EC != 0) {
        func_000CB504(from);
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86 && hasText != 0) {
        func_000C7E7C();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7B7C);
#endif

#if FW_VERSION < 200
void func_000C7DA0(void) {
    if (D_00122258.unk18BC < D_00122258.unk18BA) {
        func_000CBF0C(D_00122258.unk18BC + 1, D_00122258.unk18BC, D_00122258.unk18BA - D_00122258.unk18BC);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7DA0);
#endif

#if FW_VERSION < 200
s32 func_000C7DF8(void) {
    s32 ret = 1;
    s32 len2;
    if (D_00122258.unk3F86 + D_00122258.unk18BA >= 100) {
        goto end;
    }
    len2 = D_00122258.unk3F88 + D_00122258.unk18BA;
    if (len2 >= 150) {
        goto end;
    }
    if (D_00122258.unk18EE > D_00122258.unk18F0) {
        goto end;
    }
    if (D_00122258.unk41EE & 8) {
        if (D_00122258.unk41EE & 4) {
            if (len2 >= 100) {
                goto end;
            }
        }
    }
    if (D_00122258.unk18BA < D_00122258.unk18F2) {
        ret = 0;
    }
end:
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7DF8);
#endif

#if FW_VERSION < 200
void func_000C7E7C(void) {
    s16 i;
    s16 pos;

    if (D_00122258.unk41F1 != 0) {
        return;
    }
    if (D_00122258.unk18EA != 0) {
        D_00122258.unk24DA = D_00122258.unk24DC = D_00122258.unk23C4[D_00122258.unk18C0];
        D_00122258.unk18EA = 0;
        func_000C264C(0);
        i = D_00122258.unk18C0;
        if (i < 0xB) {
            func_000B3E04(D_00122258.unk162E[i], D_00122258.unk3D4E);
        }
        func_000C264C(1);
    }
again:
        D_00122258.unk24DE = pos = D_00122258.unk3F86;
        D_00122258.unk3D52 = 0;
        D_00122258.unk18FE = func_000C27F0();
        if (D_00122258.unk18FE & 2) {
            func_000CB09C();
        }
    if (pos < D_00122258.unk3F86) {
        goto again;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7E7C);
#endif

#if FW_VERSION < 200
void func_000C7F60(s16 a0) {
    if ((s16)(a0 | D_00122258.unk18D8) == 0) {
        return;
    }
    func_000C96F8(a0);
    if (D_00122258.unk190C != 0 && D_00122258.unk18D6 == 7) {
        D_00122258.unk1ABC->unk34 = D_00122258.unk190C;
        if (a0 == 0) {
            D_00122258.unk190A = 0;
            D_00122258.unk1ABC->unk36 = 0;
        } else {
            D_00122258.unk190A = D_00122258.unk190C - 1;
            D_00122258.unk1ABC->unk36 = D_00122258.unk190C - 1;
        }
        func_000C8440(D_00122258.unk1ABC->unk04);
    } else if (D_00122258.unk18D6 == 3) {
        func_000C96F8(a0);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C7F60);
#endif

#if FW_VERSION < 200
void func_000CAFC0(void);
void func_000C7F60(s16);
void func_000C802C(s16 a0) {
    func_000CC4E4();
    if (D_00122258.unk18FA == 1) {
        D_00122258.unk18FA = 2;
    }
    if (D_00122258.unk18EC != 0) {
        func_000CB504(D_00122258.unk18BE);
    }
    func_000CAFC0();
    D_00122258.unk18D6 = (D_00122258.unk18C0 != 0) ? 2 : 1;
    D_00122258.unk18BE = D_00122258.unk23C4[D_00122258.unk18C0];
    D_00122258.unk3F86 = D_00122258.unk18BE;
    D_00122258.unk3F88 = D_00122258.unk3F8A[D_00122258.unk3F86];
    D_00122258.unk18EA = 1;
    D_00122258.unk190A = 0;
    D_00122258.unk190C = 0;
    func_000C7F60(a0);
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C802C);
#endif

void func_000C80F8(s16 arg0) {
    func_000C811C((s32) arg0);
    func_000D1EA4();
}

#if FW_VERSION < 200
void func_000C811C(s16 a0) {
    s16 s1 = D_00122258.unk18C0;
    s16 s0 = D_00122258.unk18C2;
    func_000CB504(0);
    u16 c8 = D_00122258.unk18C8;
    D_00122258.unk18C2 = s0;
    D_00122258.unk18C0 = s1;
    D_00122258.unk24DE = D_00122258.unk18BE;
    D_00122258.unk18CC = 0;
    D_00122258.unk18CA = 0;
    if ((s16)c8 < D_00122258.unk3F86) {
        D_00122258.unk3F86 = c8;
        D_00122258.unk3F88 = D_00122258.unk3F8A[(s16)c8];
    }
    D_00122258.unk3D52 = 3;
    func_000C27F0();
    func_000CAFC0();
    D_00122258.unk18CC = 0;
    D_00122258.unk18CA = 0;
    D_00122258.unk24DA = D_00122258.unk24DC = D_00122258.unk3F86 = D_00122258.unk18BE = D_00122258.unk23C4[D_00122258.unk18C0];
    D_00122258.unk3F88 = D_00122258.unk3F8A[D_00122258.unk3F86];
    D_00122258.unk18C8 = 0;
    func_000C264C(0);
    D_00122258.unk18D6 = 2;
    func_000C7F60(a0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C811C);
#endif

#if FW_VERSION < 200
void func_000C8218(s16 mode, u8 *s, s16 n, s16 unused) {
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
        if (!func_000D25E4(ch)) {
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
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8218);
#endif

#if FW_VERSION < 200
void func_000C8378(s32 a0) {
    s32 r = func_000D213C(0, D_00122258.unk3F86, D_00122258.unk1A90);
    if (r != 0) {
        D_00122258.unk3F86 = r;
        D_00122258.unk18BE = r;
        D_00122258.unk3F88 = D_00122258.unk3F8A[(s16)r];
    }
    func_000CBF8C();
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18D6 == 2 && D_00122258.unk190A == 0) {
        D_00122258.unk18BE = D_00122258.unk3F86;
    } else if (D_00122258.unk18D6 != 1) {
        func_000CB504(0);
    }
    D_00122258.unk18D6 = 1;
    D_00122258.unk190C = 0;
    D_00122258.unk190A = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8378);
#endif

#if FW_VERSION < 200
s32 func_000C8440(s16 arg0) {
    if (D_00122258.unk18D6 == 7) {
        if (arg0 > 0 && arg0 <= D_00122258.unk190C) {
            D_00122258.unk190A = arg0 - 1;
            func_000CDBFC(0);
        } else {
            func_000CDBFC(0);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8440);
#endif

void func_000C84A4(void) {
    if (func_000C8440((s32) D_00123D14->unk04) != -1) {
        func_000CCDB4();
        func_000D1EA4();
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C84E4(void) {
    ((void (*)(void)) func_000CB60C)();
    D_00123B2E = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C84E4);
#endif

#if FW_VERSION < 200
void func_000CC4BC(void);
void func_000C850C(void) {
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18BC < D_00122258.unk18BA) {
        D_00122258.unk18BC++;
        if (D_00122258.unk18BC == D_00122258.unk18BA) {
            if (D_00122258.unk3DBA[D_00122258.unk18BE] == (s16)D_00122258.unk41EE &&
                (D_00122258.unk3DBA[D_00122258.unk18BE] & 4) != 0 &&
                D_00122258.unk41EA == 0 &&
                D_00122258.unk18BE != D_00122258.unk3F86) {
                func_000CC4EC();
                func_000CC4BC();
                s16 saved = D_00122258.unk18BE;
                D_00122258.unk18BE = func_000CC568(saved);
                func_000CBF8C();
                D_00122258.unk18BE = saved;
                D_00122258.unk18BC = 0;
            }
        }
    } else if (D_00122258.unk3F86 > D_00122258.unk18BE) {
        func_000CC4EC();
        func_000CC4BC();
        D_00122258.unk18BE = func_000CC568(D_00122258.unk18BE);
        if ((D_00122258.unk41EE & 4) != 0 || D_00122258.unk18BE == D_00122258.unk3F86) {
            func_000CBF8C();
        }
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C850C);
#endif

#if FW_VERSION < 200
void func_000CC4BC(void);
void func_000C863C(void) {
    s16 mode;
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18BA != 0 && D_00122258.unk18BC != 0) {
        mode = D_00122258.unk22FA;
    } else {
        mode = D_00122258.unk3DBA[func_000CC510(D_00122258.unk18BE)];
    }
    if (D_00122258.unk18BC > 0 && D_00122258.unk18BA != 0) {
        D_00122258.unk18BC--;
    } else if (D_00122258.unk18BE > 0) {
        func_000CC4BC();
        if ((s16)D_00122258.unk41EE == mode && D_00122258.unk41EA == 0 && (mode & 4) != 0 && func_000CBF8C() != 0) {
            D_00122258.unk18BC--;
        } else {
            D_00122258.unk18BE = func_000CC510(D_00122258.unk18BE);
        }
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C863C);
#endif

#if FW_VERSION < 200
void func_000C8744(s16 arg0) {
    if (D_00122258.unk18D6 == 8) {
        func_000CC5D4(D_00122258.unk18BE);
        D_00122258.unk18C2 = 0;
        D_00122258.unk18C0 = 0;
        D_00122258.unk18CC = 0;
        D_00122258.unk18CA = 0;
        D_00122258.unk18C8 = 0;
        func_000CC290();
        func_000CB038();
        D_00122258.unk18E0 = D_00122258.unk23C4[1];
        D_00122258.unk18E2 = (D_00122258.unk2467[0] & 0xF) + 1;
        D_00122258.unk18E6 = ((D_00122258.unk2467[0] >> 4) & 0xF) + 1;
        func_000CD318();
    } else if (D_00122258.unk18D6 >= 2) {
        func_000CC754(arg0, 0);
        if (func_000CC290()) {
            func_000C264C(0);
            func_000B3E04(D_00122258.unk162E[1], D_00122258.unk3D4E);
            func_000C264C(1);
            func_000CB038();
        }
        if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) goto end;
        D_00122258.unk18D6 = D_00122258.unk18C0 != 0 ? 2 : 1;
        if (D_00122258.unk18D8 != 0) {
            func_000C96F8(0);
            if (D_00122258.unk190C != 0) {
                D_00122258.unk1ABC->unk36 = D_00122258.unk190A = 0;
                D_00122258.unk18D6 = 7;
                func_000C8440(1);
                if (D_00122258.unk190C == 1) {
                    D_00122258.unk18D6 = 2;
                }
            }
        }
    } else {
        func_000CCDB4();
    }
end:
    func_000D1EA4();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8744);
#endif

#if FW_VERSION < 200
void func_000AACA4(void);
void func_000C88B8(void) {
    s16 mode = D_00122258.unk18D6;
    if (D_00122258.unk18D6 >= 2 && D_00122258.unk18D6 <= 7) {
        func_000CCDB4();
        D_00122258.unk18D6 = mode;
        func_000AACA4();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C88B8);
#endif

#if FW_VERSION < 200
s32 func_000C71F4(); /* not prototyped in this file: the key is passed as an int */
void func_000C8914(s16 ch, s16 temporary) {
    u8 in[4];
    u8 out[4];
    s16 len;
    s16 saved41F4;
    s16 kind;
    s16 saved41EE;
    u16 ct; s32 key;
    len = 1;
    if (temporary == 0) {
        kind = D_00122258.unk41EE;
    } else {
        kind = 0;
    }
    saved41EE = D_00122258.unk41EE;
    if (func_000CEB68(ch)) {
        in[0] = ch >> 8;
        in[1] = (u8)ch;
        len = func_000B4788(in, 1, out, 2, 0);
        if (len == -1) return;
        if ((u16)ch >= 0x8340 && (u16)ch <= 0x8396) {
            kind = 2;
        } else if ((u16)ch >= 0x8260 && (u16)ch <= 0x829A) {
            kind = 4;
        } else {
            kind = 1;
            if ((u16)ch == 0x814A || (u16)ch == 0x814B) {
                if (D_00122258.unk18BE > 0 && D_00122258.unk3DBA[D_00122258.unk18BE - 1] == 2) {
                    kind = 2;
                }
            }
        }
    } else {
        ct = func_000D241C((u8)ch);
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
    D_00122258.unk18D0 = key;
    key = (s16)key;
    if (func_000C71F4(key) == -2) {

        func_000C6F64();
        return;
    }
    if (temporary != 0 && kind != 0) {
        D_00122258.unk41EE = kind;
    }
    func_000C88B8();
    saved41F4 = D_00122258.unk41F4;
    func_000C7448();
    if (saved41F4 == 0 && (s16)D_00122258.unk41F4 != 0) {
        saved41F4 = D_00122258.unk41F4;
    }
    if (len == 2) {
        D_00122258.unk18D0 = out[1];
        func_000C7448();
    }
    D_00122258.unk41F4 = saved41F4;
    D_00122258.unk41EE = saved41EE;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8914);
#endif

#if FW_VERSION < 200

void func_000C8AC0(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 0);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}

void func_000C8B04(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 1);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8AC0);

INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8B04);
#endif

#if FW_VERSION < 200
void func_000C8B48(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    u8 *buf = (u8 *) sub->unk2C;
    s16 len = sub->unk28;
    s16 flag = (sub->unk04 == 1);
    if (buf == 0 || len == 0) {
        return;
    }
    D_00122258.unk1919 = 1;
    func_000C88B8();
    s16 saved = D_00122258.unk41F4;
    s16 i = 0;
    s16 cnt = 0;
    while (i < len) {
        s16 ch;
        if (func_000D25E4(buf[i]) != 0) {
            ch = (s16)((buf[i] << 8) + buf[i + 1]);
            i += 2;
        } else {
            ch = buf[i];
            i += 1;
        }
        func_000C8914(ch, flag);
        cnt++;
        if (cnt >= D_00122258.unk1A82) {
            break;
        }
    }
    D_00122258.unk41F4 = saved;
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8B48);
#endif

#if FW_VERSION < 200
s32 func_000CEC98(u8);
s16 func_000C8C70(u8 a0, u8 a1, u8 a2, u8 *dst) {
    if (func_000CEC1C(a1, a2) != 0) {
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
    if ((a0 == 0xDE && func_000CEC98(a1) != 0) || (a0 == 0xDF && func_000CECD8(a1) != 0)) {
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
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8C70);
#endif

#if FW_VERSION < 200
s16 func_000C8D84(s16 mode, u8 c1, u8 c2, s16 attr) {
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
        cls = func_000D241C(c1);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8D84);
#endif

#if FW_VERSION < 200
void func_000C8FAC(void) {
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
    if (D_00122258.unk18BE != D_00122258.unk3F86 && !(D_00122258.unk3DBA[D_00122258.unk18BE] & 0x80)) {
        ch = D_00122258.unk3D54[D_00122258.unk18BE];
        attr = D_00122258.unk3DBA[D_00122258.unk18BE];
        if (D_00122258.unk18BE < D_00122258.unk3F86 - 1) {
            next = D_00122258.unk3D54[D_00122258.unk18BE + 1];
        } else {
            next = 0;
        }
        katakana = attr & 8;
        mode = D_00122258.unk1ABC->unk04;
        savedAttr = D_00122258.unk41EE;
        if (mode >= 0x64 && mode <= 0x67) {
            mode = func_000C8D84(mode, ch, next, attr);
        }
        switch (mode) {
        case -1:
            return;
        case 0:
            if (func_000CEC1C(ch, next) != 0) {
                changed = 1;
                out[1] = ch;
            }
            break;
        case 1:
            changed = func_000C8C70(0xDE, ch, next, out);
            break;
        case 2:
            changed = func_000C8C70(0xDF, ch, next, out);
            break;
        case 3:
            kind = func_000D241C(ch);
            if (kind == 0x42) {
                changed = 1;
                out[1] = ch + 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_000DEBD0[i][1] == ch) {
                        out[1] = D_000DEBD0[i][0];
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
            kind = func_000D241C(ch);
            if (kind == 2) {
                changed = 1;
                out[1] = ch - 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_000DEBD0[i][0] == ch) {
                        out[1] = D_000DEBD0[i][1];
                        changed = 1;
                        break;
                    }
                }
            }
            break;
        case 5:
        case 6:
            kind = func_000D241C(ch);
            if (kind & 0xE) {
                if (mode == 5) {
                    D_00122258.unk3DBA[D_00122258.unk18BE] &= ~8;
                } else {
                    D_00122258.unk3DBA[D_00122258.unk18BE] |= 8;
                }
            } else if ((kind & 1) && (attr & 2)) {
                newAttr = attr;
                if (mode == 5) {
                    newAttr &= ~8;
                } else {
                    newAttr |= 8;
                }
                D_00122258.unk3DBA[D_00122258.unk18BE] = newAttr;
                if (func_000CEC1C(ch, next) != 0) {
                    D_00122258.unk3DBA[D_00122258.unk18BE + 1] = newAttr;
                }
            }
            break;
        default:
            D_00122258.unk1ABC->unk08 = -1;
            return;
        }
        if (changed != 0) {
            savedForm = D_00122258.unk41EA;
            D_00122258.unk41EE = attr;
            D_00122258.unk41EA = 0;
            func_000ACED4();
            if (out[0] != 0) {
                D_00122258.unk18D0 = out[0];
                D_00122258.unk1919 = 1;
                func_000C7448();
                D_00122258.unk1919 = 0;
            }
            D_00122258.unk18D0 = out[1];
            func_000C7448();
            func_000C863C();
            D_00122258.unk41EE = savedAttr;
            D_00122258.unk41EA = savedForm;
        }
        func_000D1EA4();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C8FAC);
#endif

#if FW_VERSION < 200
void func_000CBB78(void);
s32 func_000CB60C(void);
void func_000C9334(void) {
    s16 savedBE = D_00122258.unk18BE;
    if (D_00122258.unk18BE != 0) {
        D_00122258.unk18EC = 1;
    }
    if ((D_00122258.unk41EE & 4) != 0 || D_00122258.unk18BE != D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk18BE != 0) {
        s16 savedBC = D_00122258.unk18BC;
        D_00122258.unk18BC = D_00122258.unk18BA;
        D_00122258.unk18BE = func_000CC510(D_00122258.unk18BE);
        func_000CBB78();
        D_00122258.unk18BC = savedBC;
    }
    if (D_00122258.unk18BE != 0) {
        D_00122258.unk18EC = 1;
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk18BE != savedBE) {
        func_000CB504(D_00122258.unk18BE);
    }
    if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) {
        D_00122258.unk18D6 = 0;
        func_000CB60C();
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C9334);
#endif

#if FW_VERSION < 200
void func_000CBB78(void);
void func_000C9458(s32 a0) {
    if (D_00122258.unk18BE == D_00122258.unk3F86 && D_00122258.unk18BC == D_00122258.unk18BA) {
        return;
    }
    if (D_00122258.unk18EC != 0) {
        func_000CB504(D_00122258.unk18BE);
    }
    func_000CBF8C();
    func_000CBB78();
    if (a0 != 0) {
        while (D_00122258.unk18BE < D_00122258.unk3F86) {
            func_000CBB78();
        }
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) {
        D_00122258.unk18D6 = 0;
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0C76FC", func_000C9458);
#endif
#endif
