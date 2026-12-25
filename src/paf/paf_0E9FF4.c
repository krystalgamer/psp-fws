/* compiler[100]: 1.5.1 */
/* cflags: -O0 -gstabs */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
typedef struct S_17633C S_17633C; struct S_17633C { u8 _0[4]; s16 f04; u8 _6[0x22]; s16 f28; u8 _2a[2]; void *f2C; u8 _30[4]; s16 f34; u16 f36; u8 _38[4]; u16 f3C; };
extern struct S_17633C *D_0017633C;
extern u8 D_00176199;
extern s16 D_00176158, D_0017614C, D_0017614A, D_0017810A, D_00176D5A;
extern s16 D_0017615C, D_0017616E, D_0017617A, D_00176152, D_00176154, D_0017810C, D_0017614E;
void func_000E9FF4(s16 mode, u8 *s, s16 n, s16 m) {
    s16 i;
    s16 len;
    u8 ch;
    s16 cnt;
    s16 kind;
    s16 delta;
    len = n;
    cnt = 0;
    for (i = 0;; i++) {
        if (i >= len) break;
        ch = s[i];
        kind = 0;
        if (!((s32 (*)(s32))func_000FB2DC)(ch)) {
            delta = 0x20;
            if (ch >= 0x61 && ch <= 0x7A) kind = 1;
            else if (ch >= 0x41 && ch <= 0x5A) kind = 2;
            if (kind) cnt++;
        } else {
            i++;
            delta = 0x21;
            if (ch == 0x82) {
                ch = s[i];
                if (ch >= 0x81 && ch <= 0x9A) kind = 1;
                else if (ch >= 0x60 && ch <= 0x79) kind = 2;
                if (kind) cnt++;
            } else {
                continue;
            }
        }
        if (mode == 2 || (mode == 3 && cnt != 1)) {
            if (kind == 2) ch += delta;
            s[i] = ch;
        } else if (mode == 1 || (mode == 3 && cnt == 1)) {
            if (kind == 1) ch -= delta;
            s[i] = ch;
        }
    }
}

void func_000EA290(s16 arg0) {
    s16 sp2;

    arg0 = 0;
    sp2 = func_000FA9B8(0, D_00177EA6, (u16) D_00176310);
    if (sp2 != 0) {
        D_0017613E = D_00177EA6 = sp2;
        D_00177EA8 = ((struct { u8 p[0xA]; u16 f; } *)((u8 *)&D_00177EA0 + D_00177EA6 * 2))->f;
    }
    func_000F0628();
    D_0017616C = 1;
    if (((s16) D_00176156 == 2) && (D_0017618A == 0)) {
        D_0017613E = (u16) D_00177EA6;
    } else if ((s16) D_00176156 != 1) {
        func_000EF4D8(0);
    }
    D_0017618A = 0;
    D_0017618C = 0;
    D_00176156 = 1; func_000FA4F4();
}

s32 func_000EA3B0(s16 arg0) {
    s32 sp4;

    if (*(s16 *) &D_00176156 == 7) {
        if ((arg0 > 0) && (arg0 <= D_0017618C)) {
            D_0017618A = (u16) arg0 - 1;
            func_000F3768(0);
            sp4 = 1;
        } else {
            func_000F3768(0);
            sp4 = 1;
        }
    } else {
        sp4 = 0;
    }
    return sp4;
}

void func_000EA454(void) {
    if (func_000EA3B0(D_0017633C->f04) == -1) {
        return;
    }
    func_000F1EC4();
    func_000FA4F4();
}

void func_0013BBCC(void) {
    func_000EF684_v100();
    D_00176156 = 0, func_000FA4F4();
}

extern void func_001454D0(void);
struct W122 { u8 p[0xA]; union { s16 f; u16 uf; }; };
extern struct W122 D_00177CD0;
extern s16 D_0017810A;
void func_000EA4EC(void);

void func_000EA4EC(void) {
    u16 sp0;

    D_0017616C = 1;
    if (D_0017613C < D_0017613A) {
        D_0017613C = (u16) D_0017613C + 1;
        if ((D_0017613C == D_0017613A) && (((struct W122 *)((u8 *)&D_00177CD0 + D_0017613E * 2))->f == *(s16 *)&D_0017810E) && (((struct W122 *)((u8 *)&D_00177CD0 + D_0017613E * 2))->uf & 4) && (D_0017810A == 0) && (D_0017613E != D_00177EA6)) {
            func_001454D0();
            func_000F0F10();
            D_0017613E = func_000F1064((s16) (sp0 = D_0017613E)); func_000F0628();
            D_0017613E = sp0;
            D_0017613C = 0;
        }
    } else if (D_00177EA6 > D_0017613E) {
        func_001454D0();
        func_000F0F10();
        D_0017613E = func_000F1064(D_0017613E);
        if (!(D_0017810E & 4) && (D_0017613E != D_00177EA6)) {
        } else {
            func_000F0628();
        }
    }
    func_000FA4F4();
}

#endif
