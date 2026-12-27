/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" const double D_0005D278;
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021538(s32 *out, s32 ms) {
    s32 ret;
    if (ms == 0) {
        *out = 0;
        ret = 0;
    } else if (ms < 0) {
        *out = 0;
        ret = 0x8500;
    } else {
        ms *= 10;
        s32 frames = (s32)((double)ms / D_0005D278);
        *out = frames;
        ret = (frames >= 0) ? 0 : 0x8500;
    }
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D27C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D27C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D27C);
#endif

#if FW_VERSION < 201
struct Pkt215D0 {
    u8 pad0[0x24];
    s32 f0, f1, f2, f3, f4, f5, f6, f7;
};
extern "C" {
extern char D_0005D294[];
extern char D_0005D2A8[];
s32 func_000278A4(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0002A5E4(void *, s32, const void *, s32);
s32 func_00024D58(const void *, s32, const char *, const char *);
s32 func_000266EC(s32, s32, s32, s32, void *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000215D0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 ret = func_000219FC();
    if (ret == 0) {
        ret = func_000278A4(a0, a1, a2, a3, a4, a5, a6, a7);
        if (ret == 0) {
            Pkt215D0 *pkt;
            if (func_0002A5E4(&pkt, 0x44, D_0005D294, 0x2A5) != 0) {
                func_00024D58(D_0005D294, 0x2A7, "sceMSAU_PlayStart", D_0005D2A8);
            }
            pkt->f0 = a0;
            pkt->f1 = a1;
            pkt->f2 = a2;
            pkt->f3 = a3;
            pkt->f4 = a4;
            pkt->f5 = a5;
            pkt->f6 = a6;
            pkt->f7 = a7;
            ret = func_000266EC(0xC02F, D_000617D0, 1, 0, pkt);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000215D0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000268E4(s32 a, s32 b, s32 c, s32 d);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00021720(void) {
    s32 r = func_000219FC();
    if (r == 0) {
        r = func_000268E4(0xC02D, D_000617D0, 1, 0);
    }
    return r;
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2A8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2A8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2A8);
#endif

#if FW_VERSION < 201
struct Msg21760 {
    char pad[0x24];
    s32 a;
    s32 b;
};
extern char D_0005D294[];
extern s32 D_000617D0;
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021760(s32 arg0, s32 arg1) {
    Msg21760 *m;
    s32 r = func_000219FC();
    if (r == 0) {
        if (func_0002A5E4(&m, 0x44, D_0005D294, 0x312) != 0) {
            func_00024D58(D_0005D294, 0x314, "sceMSAU_SetPlaySpeed", "A_API04");
        }
        m->a = arg0;
        m->b = arg1;
        r = func_000266EC(0xC02E, D_000617D0, 1, 0, m);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021760);
#endif

#if FW_VERSION < 201
extern "C" void func_000297C0(s32);
#endif

#if FW_VERSION < 152
extern "C" void func_00021820(s32 arg0) {
    if (func_000219FC() == 0) {
        func_000297C0(arg0);
    }
}

extern "C" s32 func_0002185C(s32 arg0) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        if (arg0 == 0) {
            r = 0x9619;
        } else {
            r = func_000263EC(arg0);
        }
    } else {
        r = 0x960E;
    }
    return r;
}

extern "C" s32 func_000218CC(void) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        r = func_000263EC(0);
    } else {
        r = 0x960E;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002444C(s32, s32, s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00021928(s32 a, s32 b, s32 c) {
    if (a != 0 && b != 0) {
        if (c == 0) {
            goto fail;
        }
        return func_0002444C(a, b, c);
    }
fail:
    return 0x9619;
}

s32 func_00021964(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00021970(void) {
    func_00025E0C(0);
}

void func_0002198C(void) {
    func_00025E80();
}

void func_000219A8(void) {
    func_00025EB0();
}

void func_000219C4(s32 arg0) {
    func_000265BC();
}

void func_000219E0(s32 arg0) {
    func_000266D0();
}

s32 func_000219FC(void) {
    s32 t = ((func_00021A28() ^ 0x961E) != 0);
    return -t & 0x961D;
}

s32 func_00021A28(void) {
    MusicThreadStatus st[3];
    s32 r = 0x961D;
    if (func_00020300(st, D_000617D0) == 0) {
        r = 0x961E;
    }
    return r;
}

s32 func_00021A64(void) {
    func_00021B50();
    func_00021B00();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00026E68(void);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00021A8C(void) {
    s32 r;
    func_00026E68();
    r = func_00021AD0();
    if (r != 0) {
        func_00021B00();
    }
    return r;
}

s32 func_00021AD0(void) {
    s32 t;
    func_000223DC();
    t = (func_00021BC8() != 0);
    return -t & 0x8300;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005D2E4[];
extern char D_0005D2FC[];
s32 func_00024D58(const void *, s32, const char *, const char *);
s32 func_00021D3C(void);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021B00(void) {
    if (func_00021D3C() != 0) {
        func_00024D58(D_0005D2E4, 0x7F, "ba_table_disable", D_0005D2FC);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021B00);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021B00);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2FC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2FC);
#endif

#if FW_VERSION < 201
extern "C" char D_0005D2E4[];
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
extern "C" s32 func_000268E4(s32, s32, s32, s32);
extern "C" s32 func_00022480(void);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021B50(void) {
    MusicThreadStatus st[4];
    if (func_00020300(st, D_000617D0) == 0) {
        func_000268E4(0xC013, D_000617D0, 1, 0);
        func_00022480();
    } else {
        func_00024D58(D_0005D2E4, 0x98, "ba_task_all_disable", "A_SMAIN10");
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021B50);
#endif

#if FW_VERSION < 201
extern s32 D_0006182C;
extern s32 D_00061830;
extern const char D_0005D33C[];
extern M2C_UNK D_0005D354;
extern "C" void func_00022280(void);
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021BC8(void) {
    s32 ptr;
    s8 i = 0;
    s32 ret = 0;
    func_000208E8(D_0006182C, -1);
    func_000208E8(D_00061830, -1);
    while (i < 5 && ret == 0) {
        if (func_0002A5E4(&ptr, 0x4000, D_0005D33C, 0x4E) == 0) {
            D_000620A8[i].unk4 = 0xFF;
            D_000620A8[i].unk0 = ptr;
        } else {
            for (s8 j = 0; j <= i; j++) {
                if (func_0002A6A8((void *)(D_000620A8[j].unk0), (M2C_UNK *)D_0005D33C, 0x59) != 0) {
                    func_00024D58(D_0005D33C, 0x5A, "ms_au_buf_reserve", (const char *) &D_0005D354);
                }
                D_000620A8[j].unk0 = 0;
                D_000620A8[j].unk4 = 0xFF;
            }
            ret = 0xFF;
        }
        i++;
    }
    func_00022280();
    func_0002088C(D_00061830);
    func_0002088C(D_0006182C);
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D354);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D354);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D354);

extern "C" s32 func_00021D3C(void) {
    func_000208E8(D_0006182C, -1);
    func_000208E8(D_00061830, -1);
    MusicPair_000620A8 *arr = D_000620A8;
    for (s32 i = 0; i < 5; i++) {
        if (func_0002A6A8((void *)(arr[i].unk0), (M2C_UNK *)D_0005D33C, 0x84) != 0) {
            func_00024D58(D_0005D33C, 0x85, "ms_au_buf_release", "A_BUF03");
        }
        arr[i].unk0 = 0;
        arr[i].unk4 = 0xFF;
    }
    func_00022280();
    func_0002088C(D_00061830);
    func_0002088C(D_0006182C);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00021D3C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00021F3C(u8, u8 *);
extern "C" s32 func_00021E7C(u8, u8);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00021E34(s32 arg0) {
    u8 sp;
    u8 c = arg0;

    while (func_00021F3C(c, &sp) == 0) {
        func_00021E7C(0, sp);
    }
    return 2;
}
#endif

#if FW_VERSION < 201
extern s32 D_00061830;
extern "C" void func_00022188(u8, u8, u8);
extern u8 D_000620D0[][2];
#endif

#if FW_VERSION < 152
extern "C" s32 func_00021E7C(u8 arg0, u8 arg1) {
    u8 *q;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        D_000620A8[arg1].unk4 = 0xFF;
        q[0] = arg1;
        q[1] = arg1;
    } else {
        s32 prev = q[1];
        D_000620A8[prev].unk4 = arg1;
        D_000620A8[arg1].unk4 = 0xFF;
        q[1] = arg1;
    }
    func_00022188(0, arg0, 0);
    func_0002088C(D_00061830);
    return 0;
}

extern "C" s32 func_00021F3C(u8 arg0, u8 *arg1) {
    u8 *q;
    s32 ret;
    u8 flag;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        *arg1 = 0xFF;
        ret = 2;
        flag = 2;
    } else {
        *arg1 = q[0];
        q[0] = D_000620A8[*arg1].unk4;
        if (q[0] == 0xFF) {
            q[1] = 0xFF;
            flag = 2;
        } else {
            flag = 0;
        }
        D_000620A8[*arg1].unk4 = 0xFE;
        ret = 0;
    }
    func_00022188(0, arg0, flag);
    func_0002088C(D_00061830);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022028);
#endif

#if FW_VERSION < 201
extern u8 D_000620D0[][2];
#endif

#if FW_VERSION == 100
s32 func_00022028(u8 arg0) {
    return (D_000620D0[arg0][0] == 0xFF) << 1;
}
#endif

#if FW_VERSION < 201
extern u8 D_000620D0[][2];
#endif

#if FW_VERSION < 152
s32 func_00022050(u8 arg0) {
    return D_000620A8[arg0].unk0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_0002206C);
#endif

#if FW_VERSION == 100
MusicPair_000620A8 func_0002206C(u8 arg0) {
    return D_000620A8[arg0];
}
#endif

#if FW_VERSION < 201
extern "C" void func_00022280(void);
#endif

#if FW_VERSION < 152
extern "C" void func_00022094(void) {
    s32 i;
    func_00022280();
    for (i = 0; i < 2; i++) {
        D_000620D0[i][0] = 0xFF;
        D_000620D0[i][1] = 0xFF;
    }
    for (i = 0; i < 5; i++) {
        func_00021E7C(0, i);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00026B20(s32, s32 *, s32 *);
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
extern const char D_0005D33C[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_000220F8(s32 arg0) {
    static const char fn[] = "ms_au_wait_buffer";
    s32 x;
    s32 y;
    if (func_00026B20(arg0, &x, &y) == 0) {
        if (func_0002A6A8((void *)(y), (M2C_UNK *)D_0005D33C, 0x169) != 0) {
            func_00024D58(D_0005D33C, 0x16A, fn, "A_BUF04");
        }
    } else {
        func_00024D58(D_0005D33C, 0x16F, fn, "A_BUF05");
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000220F8);
#endif

#if FW_VERSION == 100
extern "C" void func_00022188(u8 a0, u8 a1, u8 a2) {
    u32 mask = 0;
    if (a0 == 0) {
        switch (a1) {
            case 0: mask = 0x100; break;
            case 1: mask = 0x200; break;
        }
    } else {
        switch (a1) {
            case 0: mask = 0x400; break;
            case 1: mask = 0x800; break;
            case 2: mask = 0x1000; break;
        }
    }
    if (a2 == 2 || a2 == 3) {
        if (func_00020528(D_000617F0, ~mask) != 0) {
            func_00024D58(D_0005D33C, 0x1AA, "agf_buf_evt_chg", "A_BUF06");
        }
    } else {
        if (func_000204EC(D_000617F0, mask) != 0) {
            func_00024D58(D_0005D33C, 0x1BA, "agf_buf_evt_chg", "A_BUF07");
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022188);
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_000617F0;
s32 func_00020528(s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00022280(void) {
    if (func_00020528(D_000617F0, -0x1F01) != 0) {
        func_00024D58(D_0005D33C, 0x1CD, "agf_buf_evt_allclear", "A_BUF08");
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022280);
#endif

#if FW_VERSION < 152
s32 func_000222D4(s32 arg0) {
    if (D_000620D4.active == 0) {
        D_000620D4.active = 1;
        D_000620D4.val = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4.active = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 D_000617EC;
extern "C" {
extern char D_0005D3F0[];
extern char D_0005D408[];
s32 func_00024D58(const void *, s32, const char *, const char *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022308(s32 arg0) {
    s32 b = (arg0 != 0) << 4;
    if (func_000204EC(D_000617EC, b + 0x10) != 0) {
        func_00024D58(D_0005D3F0, 0x83, "ms_au_cr_dec_exe_cb", D_0005D408);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022308);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D408);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022308);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D408);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D408);
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005D3F0[];
extern s32 D_000617EC;
s32 func_00024D58(const void *, s32, const char *, const char *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022368(void) {
    s32 info;
    s32 r = 0x9609;
    if (func_00020564(&info, D_000617EC, 0x30, 0x11, -1) != 0) {
        func_00024D58(D_0005D3F0, 0xA5, "ms_au_cr_dec_exe_cb_wait", "A_CB10");
    }
    if (info & 0x10) r = 0;
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022368);
#endif

#if FW_VERSION < 201
extern "C" s32 D_00061800, D_00061804, D_00061808, D_0006180C, D_00061810, D_00061814, D_00061818, D_0006181C, D_00061820;
#endif

#if FW_VERSION < 152
extern "C" s32 func_000223DC(void) {
    u8 *p = (u8 *)&D_000620E0;
    u8 *e = p + 0xAF8;
    s32 q = (s32)p;
    s32 end = (s32)e;
    do {
        *(u8 *)q = 0;
        *(u8 *)(q + 0x100) = 0;
        *(s32 *)(q + 0x104) = 0;
        *(s32 *)(q + 0x108) = 0;
        q += 0x138;
    } while (q < end);
    *(s32 *)(p + 0x130) = D_00061800;
    *(s32 *)(p + 0x268) = D_00061804;
    *(s32 *)(p + 0x3A0) = D_00061808;
    *(s32 *)(p + 0x4D8) = D_0006180C;
    *(s32 *)(p + 0x610) = D_00061810;
    *(s32 *)(p + 0x748) = D_00061814;
    *(s32 *)(p + 0x880) = D_00061818;
    *(s32 *)(p + 0x9B8) = D_0006181C;
    *(s32 *)(p + 0xAF0) = D_00061820;
    return 0;
}
#endif

#if FW_VERSION < 201
extern const char D_0005D458[];
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022480(void) {
    u8 i;
    for (i = 0; i < 9; i++) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + i * 0x138);
        func_000208E8(e->sema, -1);
        if (e->page != 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x86) != 0) {
                func_00024D58(D_0005D458, 0x88, "ms_au_file_all_clear", "A_FILE01");
            }
        }
        if (e->pad0[0x100] != 0) func_00023BFC(e->fd);
        e->pad0[0] = 0;
        e->pad0[0x100] = 0;
        e->page = 0;
        e->fd = 0;
        func_0002088C(e->sema);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022480);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D458);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022480);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D458);
#endif

#if FW_VERSION < 201
struct FileSlot22598 {
    char path[0x100];
    u8 refcnt;
    u8 pad101[3];
    u8 *buf;
    s32 fd;
    s32 unk10C;
    u8 unk110;
    u8 pad111[7];
    s64 size64;
    s32 unk120;
    void *unk124;
    s64 unk128;
    long sema;
    s32 pad134;
};

extern "C" {
    extern const char D_0005D458[];
    extern const char D_0005D470[];
    extern const char D_0005D480[];
    extern const char D_0005D494[];
    extern const char D_0005D4A0[];
    extern const char D_0005D4B8[];
    extern const char D_0005D4C4[];
    extern const char D_0005D4D0[];
    extern const char D_0005D4DC[];
    extern const char D_0005D4F0[];
    extern const char D_0005D504[];
    extern const char D_0005D50C[];
    extern const char D_0005D520[];
    extern const char D_0005D52C[];
    extern const char D_0005D538[];
    extern const char D_0005D544[];
    extern const char D_0005D558[];
    extern const char D_0005D564[];
    s32 func_00023778(const char *, s8 *);
    s32 func_00023804(s8 *);
    s32 func_00023A2C(s32 *, void *, const char *, s32);
    s32 func_00023B40(s32 *, s32, const char *);
    s32 func_00023D18(s32, void *, s32 *);
    s32 func_0002A5E4(void *, s32, const void *, s32);
    s32 sce_paf_private_printf(const char *, ...);
    s32 func_000236D4(u8 *);
    s32 func_00024D58(const void *, s32, const char *, const char *);
    s32 func_000248FC(s32);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D470);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D480);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D564);

extern "C" s32 func_00022598(const char *path, s32 out_buf_) {
    void **out_buf = (void **) out_buf_;
    s8 idx;
    void *buf;
    s32 dummy;
    FileSlot22598 *slot = 0;
    s32 err = func_00023778(path, &idx);
    if (err == 0) {
        slot = &((FileSlot22598 *) &D_000620E0)[idx];
        func_000208E8(slot->sema, -1);
        slot->refcnt++;
        func_0002088C(slot->sema);
    } else {
        err = func_00023804(&idx);
        if (err == 0) {
            slot = &((FileSlot22598 *) &D_000620E0)[idx];
            sce_paf_private_strncpy(slot->path, path, 0x100);
            slot->path[0xFF] = 0;
            func_000208E8(slot->sema, -1);
            err = func_00023A2C(&slot->fd, &slot->unk110, path, 4);
            if (err == 0) {
                if (func_0002A5E4(&buf, 0x4000, D_0005D458, 0xC9) != 0) {
                    func_00024D58(D_0005D458, 0xCA, D_0005D470, D_0005D4D0);
                }
                slot->unk128 = 0;
                slot->unk124 = buf;
                if (((s32 (*)(void *, s32)) func_0002A5DC)(buf, 0x4000) != 0) {
                    sce_paf_private_printf(D_0005D480, D_0005D458, 0xD2);
                }
                err = func_00023D18(slot->fd, &slot->unk120, &dummy);
                if (((s32 (*)(void *, s32)) func_0002A5DC)(slot->unk124, 0x4000) != 0) {
                    sce_paf_private_printf(D_0005D480, D_0005D458, 0xD4);
                }
                if (err == 0) {
                    slot->refcnt = 1;
                    slot->buf = buf;
                } else {
                    sce_paf_private_printf(D_0005D4A0, err);
                    if (func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D458, 0xDE) != 0) {
                        func_00024D58(D_0005D458, 0xDF, D_0005D470, D_0005D4C4);
                    }
                    if (((s32 (*)(s32)) func_00023BFC)(slot->fd) != 0) {
                        func_00024D58(D_0005D458, 0xE3, D_0005D470, D_0005D4B8);
                    }
                    slot->path[0] = 0;
                }
            } else {
                sce_paf_private_printf(D_0005D4DC, err);
                slot->path[0] = 0;
            }
            if (func_0002088C(slot->sema) != 0) {
                func_00024D58(D_0005D458, 0xF1, D_0005D470, D_0005D494);
            }
        } else {
            sce_paf_private_printf(D_0005D4F0);
            for (s32 i = 0; i < 9; i++) {
                sce_paf_private_printf(D_0005D504, ((FileSlot22598 *) &D_000620E0)[i].path);
            }
        }
    }
    if (err == 0) {
        *out_buf = slot->buf;
    } else {
        *out_buf = 0;
    }
    return func_000248FC(err);
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D564);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D564);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022898(const char *path, void **out_buf) {
    s8 idx;
    void *buf;
    s32 err = 0x9271;
    FileSlot22598 *slot = 0;
    if (func_00023778(path, &idx) != 0) {
        if (func_00023804(&idx) == 0) {
            slot = &((FileSlot22598 *) &D_000620E0)[idx];
            sce_paf_private_strncpy(slot->path, path, 0x100);
            slot->path[0xFF] = 0;
            if (func_000208E8(slot->sema, -1) != 0) {
                func_00024D58(D_0005D458, 0x12F, D_0005D50C, D_0005D538);
            }
            err = func_00023B40(&slot->fd, 0, path);
            if (err == 0) {
                if (func_0002A5E4(&buf, 0x4000, D_0005D458, 0x13A) != 0) {
                    func_00024D58(D_0005D458, 0x13B, D_0005D50C, D_0005D52C);
                }
                func_000236D4(buf);
                sce_paf_private_strncpy(slot->path, path, 0x100);
                slot->refcnt = 1;
                slot->path[0xFF] = 0;
                slot->size64 = 0x4000;
                slot->buf = buf;
                slot->unk110 = 0;
            } else {
                slot->path[0] = 0;
            }
            if (func_0002088C(slot->sema) != 0) {
                func_00024D58(D_0005D458, 0x150, D_0005D50C, D_0005D520);
            }
        } else {
            err = 0x9272;
        }
    }
    if (err == 0) {
        *out_buf = slot->buf;
    } else {
        *out_buf = 0;
    }
    return func_000248FC(err);
}

extern "C" s32 func_00022A64(const char *path) {
    s8 idx;
    s32 err = func_00023778(path, &idx);
    if (err == 0) {
        FileSlot22598 *slot = &((FileSlot22598 *) &D_000620E0)[idx];
        if (func_000208E8(slot->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x182, D_0005D544, D_0005D558);
        }
        err = ((s32 (*)(s32, s32)) func_00023C28)(slot->fd, (s32) slot->size64);
        if (func_0002088C(slot->sema) != 0) {
            func_00024D58(D_0005D458, 0x189, D_0005D544, D_0005D564);
        }
    }
    return func_000248FC(err);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern const char D_0005D458[];
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022B40(const char *arg0) {
    static const char fn[] = "ms_au_file_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1B3, fn, "A_FILE14");
        }
        if (--e->pad0[0x100] == 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x1BC) != 0) {
                func_00024D58(D_0005D458, 0x1BD, fn, "A_FILE15");
            }
            func_00023BFC(e->fd);
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x1CA, fn, "A_FILE16");
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022B40);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern const char D_0005D458[];
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022C84(s32 arg0) {
    static const char fn[] = "ms_au_file_del_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1FB, fn, "A_FILE17");
        }
        if (--e->pad0[0x100] == 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x204) != 0) {
                func_00024D58(D_0005D458, 0x205, fn, "A_FILE18");
            }
            r = ((s32 (*)(s32))func_00023BFC)(e->fd);
            if (r == 0) {
                r = ((s32 (*)(s32))func_00023F80)(arg0);
            }
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        } else {
            func_00024D58(D_0005D458, 0x214, fn, "A_FILE20");
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x218, fn, "A_FILE19");
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00022C84);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern "C" s32 func_00023DE4(s32, void *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00022DF8(s32 arg0, u8 arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = 0;
            e->c0 = arg1;
            e->buf = (s32)e->page;
            r = func_00023DE4(e->fd, &e->c0);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00022EC0(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        *arg1 = p[65];
    } else {
        *arg1 = 0;
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023DE4(s32, void *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00022F24(s32 arg0, u32 arg1, s32 arg2, u8 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = arg1;
            e->c0 = -1;
            e->buf = arg2;
            r = func_00023DE4(e->fd, &e->c0);
            if (r == 0 && arg3 == 2)
                e->pos += 0x4000;
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023ED0(s32, void *, s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00023030(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->c0 = -1;
            e->buf = arg2;
            e->size = arg1;
            r = func_00023ED0(e->fd, &e->c0, arg3);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023D18(s32, void *, s32 *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002310C(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023D18(e->fd, &e->c0, (s32 *)arg3);
        func_0002088C(e->sema);
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023E58(s32, void *, s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_000231CC(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023E58(e->fd, &e->c0, arg3);
        func_000208E8(e->sema, -1);
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023804(s8 *);
extern "C" void *sce_paf_private_memmove(void *, const void *, u32);
extern "C" s32 func_00023A2C(s32 *, void *, const char *, s32);
extern const char D_0005D494[];
extern const char D_0005D4B8[];
extern const char D_0005D458[];
extern "C" s32 func_00024D58(const void *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023290(char *arg0, char *arg1) {
    static const char fn[] = "ms_au_file_read_head_page";
    s8 idx;
    FileEnt22F24 *e;
    s32 r = func_00023778((s32)arg0, &idx);
    if (r == 0) {
        e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        sce_paf_private_memmove(arg1, e->page, 0x400);
        func_0002088C(e->sema);
    } else {
        r = func_00023804(&idx);
        if (r == 0) {
            e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
            func_000208E8(e->sema, -1);
            r = func_00023A2C(&e->fd, (char *)e + 0x110, arg0, 4);
            if (r == 0) {
                sce_paf_private_strncpy((s32)e, (s32)arg0, 0x100);
                e->pad0[0xFF] = 0;
                e->size = 0;
                e->buf = (s32)arg1;
                func_00023E58(e->fd, &e->c0, 0x400);
                if (((s32 (*)(s32))func_00023BFC)(e->fd) != 0) {
                    func_00024D58(D_0005D458, 0x3AD, fn, D_0005D4B8);
                }
                e->pad0[0] = 0;
            }
            if (func_0002088C(e->sema) != 0) {
                func_00024D58(D_0005D458, 0x3B5, fn, D_0005D494);
            }
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023290);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_000248FC(s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00023430(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        arg1[0] = p[68];
        arg1[1] = p[69];
        arg1[2] = p[70];
        arg1[3] = p[71];
    }
    return func_000248FC(r);
}

extern "C" s32 func_000234A4(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        arg1[0] = p[72];
        arg1[1] = p[73];
        arg1[2] = p[74];
        arg1[3] = p[75];
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION == 100
/* fills the header page of an open file slot: big-endian total, page count, id */
#endif

#if FW_VERSION < 152
extern "C" s32 func_00023518(s32 arg0, u32 arg1, s32 arg2) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    u8 cnt = arg2 - 1;

    if (r == 0) {
        FileSlot22598 *slot = &((FileSlot22598 *) &D_000620E0)[idx];
        u16 n = slot->size64 / 16384 - 1;

        func_000208E8(slot->sema, -1);
        u8 *buf = slot->buf;
        *(u32 *)(buf + 0x18) = ((arg1 >> 24) & 0xFF) | ((arg1 >> 8) & 0xFF00) | ((arg1 & 0xFF00) << 8) | (arg1 << 24);
        *(u16 *)(buf + 0x370) = ((n & 0xFF) << 8) | (n >> 8);
        buf[0x372] = 0;
        buf[0x373] = cnt;
        func_0002088C(slot->sema);
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000248FC(s32);
extern "C" s32 func_00024044(s32 *, s32);
extern char D_000621F0[];
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002363C(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *)(D_000621F0 + idx * 0x138);
        arg1[0] = p[0];
        arg1[1] = p[1];
        arg1[2] = p[2];
        arg1[3] = p[3];
    } else {
        r = func_00024044(arg1, arg0);
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000248FC(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000236D4(u8 *arg0) {
    sce_paf_private_memset(arg0, 0, 0x4000);
    sce_paf_private_memset(arg0, 0, 0x320);
    sce_paf_private_memset(arg0 + 0x3A0, 0, 0x3C60);
    sce_paf_private_memmove(arg0, "HD-0", 4);
    sce_paf_private_memmove(arg0 + 0x3FF0, "HD-0", 4);
    *(u16 *)(arg0 + 6) = 0x23;
    *(u16 *)(arg0 + 0x3FF6) = 0x23;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x3FFC) = 0;
    arg0[0x20] = 0;
    arg0[0x120] = 0;
    *(u16 *)(arg0 + 0x16) = 0x100;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000236D4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000249E4(void *, s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00023778(const char *arg0, s8 *arg1) {
    s32 r = 0x9278;
    s32 i = 0;
    char *p = (char *)&D_000620E0;
    do {
        char *cur = p;
        p += 0x138;
        if (func_000249E4(cur, arg0) == 0) {
            *arg1 = i;
            r = 0;
        }
        i++;
    } while ((i < 9) & (r != 0));
    return r;
}

extern "C" s32 func_00023804(s8 *arg0) {
    s32 r = 0x9272;
    s8 i = 0;
    s8 *p = (s8 *)&D_000620E0;
    do {
        if (*p == 0) {
            *arg0 = i;
            r = 0;
        }
        p += 312;
        i++;
    } while (i < 9 && r != 0);
    return r;
}

extern "C" s32 func_0002384C(void) {
    for (s32 i = 0; i < 9; i++) {}
    return 0;
}

const char *func_00023864(void) {
    return "msstor0:";
}
#endif

#if FW_VERSION == 100
s32 func_00023870(s32 arg0) {
    switch (arg0) {
    case 0: arg0 = 0; break;
    case 0x80000025: arg0 = 0x9217; break;
    case 0x80000202: arg0 = 0x9217; break;
    case 0x80000209: arg0 = 0x9278; break;
    case 0x8000020D: arg0 = 0x9300; break;
    case 0x80000211: arg0 = 0x9218; break;
    case 0x80000218: arg0 = 0x9272; break;
    case 0x8000021C: arg0 = 0x9270; break;
    case 0x8001000D: arg0 = 0x9300; break;
    case 0x80010001: arg0 = 0x9300; break;
    case 0x80010002: arg0 = 0x9217; break;
    case 0x80010009: arg0 = 0x9278; break;
    case 0x80010011: arg0 = 0x9218; break;
    case 0x80010013: arg0 = 0x927A; break;
    case 0x80010018: arg0 = 0x9272; break;
    case 0x8001001C: arg0 = 0x9270; break;
    case 0x800200D1: arg0 = 0x9300; break;
    case 0x8002012F: arg0 = 0x9217; break;
    case 0x80020320: arg0 = 0x9272; break;
    case 0x80020321: arg0 = 0x927A; break;
    case 0x80020323: arg0 = 0x9278; break;
    default: arg0 = 0x9302; break;
    }
    return arg0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023870);
#endif

#if FW_VERSION < 152
s32 func_00023A1C(s32 arg0) {
    return arg0 & 0x7F;
}

s32 func_00023A24(s32 arg0) {
    return arg0 & 0xFF;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023A2C);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023B40);

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023C30);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023CA4);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023D18);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023DE4);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023E58);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023ED0);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023F48);

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023FC8);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00024044);

s32 func_000240C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000240CC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023A2C);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023B40);

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023C30);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023CA4);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023D18);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023DE4);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023E58);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023ED0);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023F48);

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00023FC8);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_00024044);

s32 func_000240C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000240CC);
#endif
