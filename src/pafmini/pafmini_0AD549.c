/* cflags: -O0 */
#include "common.h"
#include "pafmini_decls.h"

extern void func_000CF540(s16, u8 *, s16, s16);

extern void func_000CFD58_v100(s16) __asm__("func_000CFD58");

typedef struct Q88V2 Q88V2; struct Q88V2 { s16 p[5]; s16 a; };
extern void func_000CFA38_v100(void) __asm__("func_000CFA38");

extern s32 func_000D04F8(u8, u8, u8, u8 *);

typedef struct Q88Y Q88Y; struct Q88Y { u8 p[4]; s16 h4; u8 q[0x22]; u16 h28; u8 r[2]; u8 *p2C; };
extern Q88Y *D_001362B8;
extern u16 D_00138090;
extern s16 D_0013627E;
extern void func_000CFF6C(void);
extern void func_000D0364_v100(void) __asm__("func_000D0364");

extern s16 Q88_C4 __asm__("D_001360C4");
extern u16 Q88_C4u __asm__("D_001360C4");
extern void func_000CF3BC(s16);

extern void func_000D11CC_v100(void) __asm__("func_000D11CC");

extern s16 Q88_8As __asm__("D_0013808A");
extern s16 D_00138086;
extern s32 func_000D5B74_h2(void) __asm__("func_000D5B74");
extern void func_000CFC04_v100(void) __asm__("func_000CFC04");

extern u16 Q88_9Au __asm__("D_0013629A");
extern s16 Q88_9A __asm__("D_0013629A");
extern void func_000CE960(void);

typedef struct Q88W Q88W; struct Q88W { s16 a; s16 b; };
extern s16 D_00136CD6;
extern Q88W Q88_5E2A[] __asm__("D_00135E2A");
extern u8 Q88_7BEA[] __asm__("D_00137BEA");
extern void func_000CF014(void);

extern void func_000D134C_v100(s32) __asm__("func_000D134C");

extern u16 Q88_8A __asm__("D_0013808A");
extern s16 func_000CEEE8(void);

extern void func_000CF254(s16);

typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
extern void func_000D5B74_h(void) __asm__("func_000D5B74");
extern void func_000CF7DC_v100(s16) __asm__("func_000CF7DC");

extern void func_000CF140(s16);

extern s32 func_000CF8FC_v100(s16) __asm__("func_000CF8FC");

extern void func_000CE844_v100(void) __asm__("func_000CE844");

extern void func_000CFF6C(void);

extern s16 func_000CF8FC_h(s32) __asm__("func_000CF8FC");
extern void func_000CF9A0_v100(void) __asm__("func_000CF9A0");

extern void func_000CE38C_v100(void) __asm__("func_000CE38C");

extern void func_000D0310_v100(void) __asm__("func_000D0310");

extern void func_000D02BC_v100(void) __asm__("func_000D02BC");

extern void func_000CF3BC(s16);
extern void func_000CF37C(s16);

typedef struct Q88S Q88S; struct Q88S { u8 p[4]; s16 h4; u8 q[0x22]; s16 h28; u8 r[2]; s32 w2C; u8 t0[4]; s16 h34; s16 h36; u8 t1[4]; u16 h3C; };
extern void func_000CEB14_v100(u16) __asm__("func_000CEB14");

#if FW_VERSION == 100
void func_000CFA38_v100(void) {
    u16 t;
    (*(s16*)D_001360E8) = 1;
    if (D_001360B8 < D_001360B6) {
        D_001360B8 = (*(u16*)&D_001360B8) + 1;
        if (D_001360B8 == D_001360B6 && ((Q88V2 *)((*(s16*)&D_001360BA) * 2 + (s32)D_00137C4C))->a == Q88_8As
            && (((Q88V *)((*(s16*)&D_001360BA) * 2 + (s32)D_00137C4C))->a & 4) && D_00138086 == 0 && (*(s16*)&D_001360BA) != (*(s16*)&D_00137E22)) {
            ((void(*)(void))func_000B6E4C)();
            func_000D645C();
            (*(s16*)&D_001360BA) = ((s16(*)(s32))func_000D65B0)((s16)(t = D_001360BA)), func_000D5B74_h();
            (*(s16*)&D_001360BA) = t;
            D_001360B8 = 0;
        }
    } else if ((*(s16*)&D_00137E22) > (*(s16*)&D_001360BA)) {
        ((void(*)(void))func_000B6E4C)();
        func_000D645C();
        (*(s16*)&D_001360BA) = ((s16(*)(s32))func_000D65B0)((*(s16*)&D_001360BA));
        if ((Q88_8A & 4) || (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74_h();
    }
    ((void(*)(void))func_000DFA40)();
}

void func_000CFC04_v100(void) {
    s16 c;
    (*(s16*)D_001360E8) = 1;
    if (D_001360B6 != 0 && D_001360B8 != 0) {
        c = (*(u16*)D_00136AF6);
    } else {
        c = ((Q88V *)(((s16(*)(s32))func_000D6518)((*(s16*)&D_001360BA)) * 2 + (s32)D_00137C4C))->a;
    }
    if (D_001360B8 > 0 && D_001360B6 != 0) {
        D_001360B8 = (*(u16*)&D_001360B8) - 1;
    } else if ((*(s16*)&D_001360BA) > 0) {
        func_000D645C();
        if (c == Q88_8As && D_00138086 == 0 && (c & 4) && func_000D5B74_h2()) {
            D_001360B8 = (*(u16*)&D_001360B8) - 1;
        } else {
            (*(s16*)&D_001360BA) = ((s16(*)(s32))func_000D6518)((*(s16*)&D_001360BA));
        }
    }
    ((void(*)(void))func_000DFA40)();
}

void func_000CFD58_v100(s16 a) {
    s16 t;
    if (D_001360D2 == 8) {
        ((void(*)(s32))func_000D666C)((*(s16*)&D_001360BA));
        (*(s16*)D_001360BE) = 0;
        D_001360BC = 0;
        D_001360C8 = 0;
        D_001360C6 = 0;
        Q88_C4 = 0, ((s32(*)(void))func_000D6090)();
        func_000D4258();
        (*(s16*)D_001360DC) = D_00136BC1;
        (*(s16*)D_001360DE) = (D_00136C63 & 0xF) + 1;
        (*(s16*)D_001360E2) = ((D_00136C63 >> 4) & 0xF) + 1, func_000D7DE8();
    } else if (D_001360D2 >= 2) {
        func_000D68A8(a, 0);
        if (((s32(*)(void))func_000D6090)()) {
            ((void(*)(s32))func_000C67B8)(0);
            ((void(*)(void *,void *))func_000AF91C)(D_00135E2E, Q88_7BEA);
            ((void(*)(s32))func_000C67B8)(1);
            func_000D4258();
        }
        if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) goto end;
        if (D_001360BC != 0) t = 2; else t = 1;
        (*(u16*)&D_001360D2) = t;
        if (D_001360D4 != 0) {
            func_000D16AC(0);
            if (D_00136108 != 0) {
                (*(Q88S **)&D_001362B8)->h36 = D_00136106 = 0;
                D_001360D2 = 7;
                func_000CF8FC_h(1);
                if (D_00136108 == 1) D_001360D2 = 2;
            }
        }
    } else {
        func_000D7410();
    }
end:
    ((void(*)(void))func_000DFA40)();
}

void func_000CFF6C(void) {
    u16 t;
    if (D_001360D2 >= 2 && D_001360D2 < 8) {
        t = (*(u16*)&D_001360D2), func_000D7410();
        (*(u16*)&D_001360D2) = t, func_000AACA4();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0AD549", func_000CFFD8);

void func_000D02BC_v100(void) {
    D_00136115 = 1;
    ((void(*)(s16,s32))func_000CFFD8)((*(Q88S **)&D_001362B8)->h4, 0);
    D_00136115 = 0, ((void(*)(void))func_000DFA40)();
}

void func_000D0310_v100(void) {
    D_00136115 = 1;
    ((void(*)(s16,s32))func_000CFFD8)((*(Q88S **)&D_001362B8)->h4, 1);
    D_00136115 = 0, ((void(*)(void))func_000DFA40)();
}

void func_000D0364_v100(void) {
    s16 i;
    u8 *p;
    s16 len;
    s16 sv;
    s16 ch;
    s16 k;
    s16 fl;
    p = D_001362B8->p2C;
    len = D_001362B8->h28;
    fl = D_001362B8->h4 == 1;
    if (p != 0) {
        if (len == 0) return;
        D_00136115 = 1, func_000CFF6C();
        sv = D_00138090;
        i = 0;
        k = 0;
        do {
            if (i >= len) break;
            if (func_000E0828(p[i])) {
                ch = (p[i] << 8) + p[i + 1];
                i += 2;
            } else {
                ch = p[i];
                i++;
            }
            ((void(*)(s32,s32))func_000CFFD8)(ch, fl);
        } while ((s16)(k = k + 1) < D_0013627E);
        D_00138090 = sv;
        D_00136115 = 0, ((void(*)(void))func_000DFA40)();
    }
}

s32 func_000D04F8(u8 a, u8 b, u8 c, u8 *out) {
    s32 r;
    if (func_000DA8CC(b, c)) {
        if ((a == 0xDE && c == 0xDE) || (a == 0xDF && c == 0xDF)) {
            r = 0;
            goto end;
        }
        out[0] = b;
        out[1] = a;
        r = 2;
        goto end;
    } else {
        if ((a == 0xDE && func_000DA96C(b)) || (a == 0xDF && func_000DA9D8(b))) {
            out[0] = b;
            out[1] = a;
            r = 2;
            goto end;
        }
        if (a == 0xDE && b == 0xAF) {
            out[0] = 0xC2;
            out[1] = 0xDE;
            r = 2;
            goto end;
        }
        r = 0;
    }
end:
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0AD549", func_000D0694);

INCLUDE_ASM("nonmatchings/pafmini_0AD549", func_000D0BE4);

void func_000D11CC_v100(void) {
    s16 old;
    s16 t;
    old = D_001360BA;
    if ((*(s16*)&D_001360BA) != 0) (*(s16*)D_001360E8) = 1;
    if (!(Q88_8A & 4) && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) {
    } else {
        func_000D5B74_h();
    }
    if ((*(s16*)&D_001360BA) != 0) {
        t = (*(u16*)&D_001360B8);
        D_001360B8 = (*(u16*)&D_001360B6);
        (*(s16*)&D_001360BA) = ((s16(*)(s32))func_000D6518)((*(s16*)&D_001360BA)), func_000D5554();
        D_001360B8 = t;
    }
    if ((*(s16*)&D_001360BA) != 0) (*(s16*)D_001360E8) = 1;
    if (D_001360B6 == 0 && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74_h();
    if (old != (*(s16*)&D_001360BA)) ((void(*)(s32))func_000D4A24)((*(s16*)&D_001360BA));
    if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) {
        D_001360D2 = 0, func_000D4BD0();
    }
    ((void(*)(void))func_000DFA40)();
}

void func_000D134C_v100(s32 a) {
    if ((*(s16*)&D_001360BA) == (*(s16*)&D_00137E22) && D_001360B8 == D_001360B6) return;
    if ((*(s16*)D_001360E8) != 0) ((void(*)(s32))func_000D4A24)((*(s16*)&D_001360BA));
    func_000D5B74_h();
    func_000D5554();
    if (a != 0) {
        while ((*(s16*)&D_001360BA) < (*(s16*)&D_00137E22)) func_000D5554();
    }
    if (D_001360B6 == 0 && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74_h();
    if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) D_001360D2 = 0;
    ((void(*)(void))func_000DFA40)();
}
#endif
