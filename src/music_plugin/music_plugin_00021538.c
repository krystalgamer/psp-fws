/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" const double D_0005D278;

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

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D27C);

struct Pkt215D0 {
    u8 pad0[0x24];
    s32 f0, f1, f2, f3, f4, f5, f6, f7;
};
extern "C" {
extern char D_0005D294[];
extern char D_0005D2A8[];
s32 func_000278A4(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0002A5E4(void *, s32, const char *, s32);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_000266EC(s32, s32, s32, s32, void *);
}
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

#if FW_VERSION == 100
extern "C" s32 func_000268E4(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 func_00021720(void) {
    s32 r = func_000219FC();
    if (r == 0) {
        r = func_000268E4(0xC02D, D_000617D0, 1, 0);
    }
    return r;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D2A8);

struct Msg21760 {
    char pad[0x24];
    s32 a;
    s32 b;
};
extern char D_0005D294[];
extern s32 D_000617D0;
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

#if FW_VERSION == 100
extern "C" void func_000297C0(s32);

extern "C" void func_00021820(s32 arg0) {
    if (func_000219FC() == 0) {
        func_000297C0(arg0);
    }
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
extern "C" s32 func_0002444C(s32, s32, s32);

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
#endif
