/* compiler[100]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct S_17633C S_17633C; struct S_17633C { u8 _0[4]; s16 f04; u8 _6[0x22]; s16 f28; u8 _2a[2]; void *f2C; u8 _30[4]; s16 f34; u16 f36; u8 _38[4]; u16 f3C; };
extern struct S_17633C *D_0017633C;
extern u8 D_00176199;
extern s16 D_00176302;
extern s16 D_0017614C;
extern s16 D_0017614A;
extern s16 D_00176158;
void func_000EA80C(s16 a) {
    s16 t;
    if ((s16)D_00176156 == 8) {
        func_000F1120((*(s16*)&D_0017613E));
        D_00176142 = 0;
        D_00176140 = 0;
        D_0017614C = 0;
        D_0017614A = 0;
        (*(s16*)&D_00176148) = 0, func_000F0B44();
        func_000EED0C();
        D_00176160 = D_00176C45;
        D_00176162 = ((u8)D_00176CE7 & 0xF) + 1;
        D_00176166 = (((u8)D_00176CE7 >> 4) & 0xF) + 1, func_000F289C();
    } else if ((s16)D_00176156 >= 2) {
        func_000F135C(a, 0);
        if (func_000F0B44()) {
            func_000E126C(0);
            ((void(*)(void *,void *))func_000CA3D0)((void *)&D_00175EB2, ((u8*)&D_00177C6E));
            func_000E126C(1);
            func_000EED0C();
        }
        if ((*(s16*)&D_00177EA6) == 0 && D_0017613A == 0) goto end;
        if (D_00176140 != 0) t = 2; else t = 1;
        (*(u16*)&D_00176156) = t;
        if (D_00176158 != 0) {
            func_000EC160(0);
            if (D_0017618C != 0) {
                D_0017633C->f36 = D_0017618A = 0;
                D_00176156 = 7;
                func_000EA3B0(1);
                if (D_0017618C == 1) D_00176156 = 2;
            }
        }
    } else {
        func_000F1EC4();
    }
end:
    func_000FA4F4();
}

void func_000EAA20(void) {
    s16 sp0;

    if (*(s16 *) &D_00176156 >= 2 && *(s16 *) &D_00176156 < 8) {
        sp0 = *(s16 *) &D_00176156; func_000F1EC4();
        D_00176156 = sp0; func_00139328();
    }
}

struct S_7CCE { u8 pad[10]; s16 val; };
extern s16 D_00177CCE[];
extern s16 D_00178114;
extern s16 D_00176150;
void func_000EAA8C(s16 ch, s16 fl) {
    u8 in[4];
    u8 out[4];
    s16 len;
    s16 saved14;
    s16 kind;
    s16 saved0E;
    u16 ct;
    len = 1;
    if (fl == 0) {
        kind = D_0017810E;
    } else {
        kind = 0;
    }
    saved0E = D_0017810E;
    if (func_000F5210(ch)) {
        in[0] = ch >> 8;
        in[1] = (u8)ch;
        len = func_000CB4BC(in, 1, out, 2, 0);
        if (len == -1) return;
        if ((u16)ch >= 0x8340 && (u16)ch <= 0x8396) {
            kind = 2;
        } else if ((u16)ch >= 0x8260 && (u16)ch <= 0x829A) {
            kind = 4;
        } else {
            kind = 1;
            if ((u16)ch == 0x814A || (u16)ch == 0x814B) {
                if ((s16)D_0017613E > 0 && ((struct S_7CCE *)(D_00177CCE + (s16)D_0017613E))->val == 2) {
                    kind = 2;
                }
            }
        }
    } else {
        ct = func_000FAF28((u8)ch);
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
    D_00176150 = out[0];
    if (func_000E8620(D_00176150) == -2) {
        func_000E8298();
        return;
    }
    if (fl != 0 && kind != 0) {
        D_0017810E = kind;
    }
    func_000EAA20();
    saved14 = D_00178114;
    func_000E8A38();
    if (saved14 == 0 && D_00178114 != 0) {
        saved14 = D_00178114;
    }
    if (len == 2) {
        D_00176150 = out[1];
        func_000E8A38();
    }
    D_00178114 = saved14;
    D_0017810E = saved0E;
}

void func_000EAD70(void) {
    D_00176199 = 1;
    func_000EAA8C(D_0017633C->f04, 0);
    D_00176199 = 0, func_000FA4F4();
}

void func_000EADC4(void) {
    D_00176199 = 1;
    func_000EAA8C(D_0017633C->f04, 1);
    D_00176199 = 0, func_000FA4F4();
}

void func_000EAE18(void) {
    s16 i;
    u8 *p;
    s16 len;
    s16 sv;
    s16 ch;
    s16 k;
    s16 fl;
    p = (u8 *)D_0017633C->f2C;
    len = D_0017633C->f28;
    fl = D_0017633C->f04 == 1;
    if (p != 0) {
        if (len == 0) return;
        D_00176199 = 1, func_000EAA20();
        sv = D_00178114;
        i = 0;
        k = 0;
        do {
            if (i >= len) break;
            if (((s32 (*)(s32))func_000FB2DC)(p[i])) {
                ch = (p[i] << 8) + p[i + 1];
                i += 2;
            } else {
                ch = p[i];
                i++;
            }
            func_000EAA8C(ch, fl);
        } while ((s16)(k = k + 1) < D_00176302);
        D_00178114 = sv;
        D_00176199 = 0, func_000FA4F4();
    }
}
#endif
