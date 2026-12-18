/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_00020308);

INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_000203A0);

INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_00020438);

s32 func_00020534(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 1;
    if ((u32) arg2 < 0x41U) {
        M2C_FIELD(arg0, s32 *, (0x808 + LAYOUT_150_P132)) = arg2;
        sce_paf_private_memcpy(arg0 + (0x80C + LAYOUT_150_P132), arg1, arg2 * 4);
        var_a4 = 0;
    }
    return var_a4;
}

extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);

s32 func_00020578(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x808);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x80C), *(s32 *)(a0 + 0x808) << 2);
        return 0;
    }
    return 1;
}

u8 func_000205CC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, (0x7D0 + LAYOUT_150_P80 + LAYOUT_260_P608));
}

typedef struct { s32 w[13]; } S34;
extern "C" s32 func_000205D4_v100(s32 a0, S34 *a1) __asm__("func_000205D4");

s32 func_000205D4_v100(s32 a0, S34 *a1) {
    if (a1 == 0) {
        return 1;
    }
    if (*(u8 *)(a0 + 0x7D0) == 0) {
        return 0x401;
    }
    *a1 = *(S34 *)(a0 + 0x7A0);
    return 0;
}

struct Blk34 { s32 w[13]; };
extern "C" s32 q_20634(u8 *, Blk34 *) __asm__("func_00020634");

extern "C" s32 q_20634(u8 *a, Blk34 *b) {
    s32 r = 1;
    if (b != 0) {
        *(Blk34 *)(a + 0x7A0) = *b;
        void **o = *(void ***)(a + 0x768);
        u32 v = ((u32 (*)(void *))((void **)*o)[2])(o);
        r = 0;
        if (v < (u32)b->w[0]) {
            a[0x7D0] = 0;
            r = 1;
        }
    }
    return r;
}

extern "C" s32 func_000206DC(char *a0, s32 *a1) {
    s32 *s = a1;
    register s32 t0 __asm__("$5") = s[0]; /* stand-in */
    *(s32 *)(a0 + 0x90C) = t0;
    *(s32 *)(a0 + 0x910) = s[1];
    *(s32 *)(a0 + 0x914) = s[2];
    register char *vt __asm__("$7") = **(char ***)(a0 + 0x764); /* stand-in */
    (*(void (**)(char *))(vt + 0x44))(*(char **)(a0 + 0x764));
    (*(void (**)(char *, s32))(**(char ***)(a0 + 0x764) + 0x48))(*(char **)(a0 + 0x764), *(s32 *)(a0 + 0x910));
    (*(void (**)(char *, s32))(**(char ***)(a0 + 0x764) + 0x4C))(*(char **)(a0 + 0x764), *(s32 *)(a0 + 0x914));
    return 0;
}

void func_00020758(s32 arg0, s32 arg1) {
    func_000365E0(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8), arg1);
}

#if FW_VERSION == 100
extern "C" void func_00020774(Class_00043250 *t, s32 mode) {
    S40 k = D_0004321C;
    s32 v;
    switch (mode) {
    case 1:
        break;
    case 2: {
        Class_00043250_Sub *s = &t->m40;
        if (s->mE8 == mode) {
            if (func_0003797C(s, &v) == 0)
                t->v7(v, s->m10C, 0, 0, k);
        } else if (s->mE8 == 3) {
            if (func_0003797C(s, &v) == 0)
                t->v6(v, t->m920, 0, 0, k);
        }
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_00020774);
#endif

#if FW_VERSION == 100
extern "C" void func_0002087C(Class_00043250 *self, s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            self->m774 = 2;
            break;
        case 1:
            break;
        case 2:
        case 3:
            self->m774 = 0;
            break;
        }
        break;
    case 1: {
        CMsg msg;
        if (a3 == 0) {
            msg.type = 1;
        } else if (a3 == 1) {
            msg.type = 2;
        }
        msg.arg0 = 0;
        msg.arg1 = 0;
        msg.arg2 = 0;
        ((CMsgQue *)((u8 *)self + 0x14))->Push(&msg);
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_0002087C);
#endif

#if FW_VERSION == 100
struct V2091C_Obj {
    virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
    virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
    virtual s32 v8(); virtual s32 v9(void *);
};
struct S2091C_Out {
    s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30;
};
struct S2091C_In {
    s32 f0, f4, f8, fC, f10, f14;
};

extern "C" s32 func_0002091C(Class_00043250 *self) {
    S2091C_Out out;
    S2091C_In in;
    if (func_0003790C(&self->m40, &out.f2C) == 0) {
        V2091C_Obj *o = *(V2091C_Obj **)((u8 *)self + 0x764);
        s32 r = o->v9(&in);
        if (r == 0) {
            out.f8 = in.f0;
            out.fC = in.f4;
            out.f10 = in.f8;
            out.f14 = in.fC;
            out.f24 = in.f14;
            out.f18 = (in.f8 != 0);
            out.f1C = 2;
            out.f20 = in.f10;
            s32 b;
            if (in.f10 != 0) {
                b = (*((u8 *)self + 0x1D0) != 0);
            } else {
                b = 0;
            }
            out.f28 = b;
        }
        if (r == 0) {
            r = func_0003797C(&self->m40, &out.f0);
            if (r == 0) {
                out.f4 = (self->m774 != 0) ? 2 : self->m774;
            }
            if (r == 0) {
                *(S2091C_Out *)((u8 *)self + 0x7A0) = out;
                *((u8 *)self + 0x7D0) = 1;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00020308", func_0002091C);
#endif

s32 func_00020A48(void) {
    return 0;
}

s32 func_00020A50(void) {
    return 0;
}

s32 func_00020A58(void) {
    return 0;
}

s32 func_00020A60(void) {
    return 0;
}

s32 func_00020A68(void) {
    return 0;
}

void func_00020A70(s32 arg0) {
    ((Class_00043250 *) (arg0 - 0x3C))->Class_00043250::~Class_00043250();
}

void func_00020A8C(s32 arg0) {
    ((Class_00043250 *) (arg0 - 0x38))->Class_00043250::~Class_00043250();
}

void func_00020AA8(s32 arg0) {
    _ZN14Class_00043250D0Ev(arg0 - 0x3C);
}

void func_00020AC4(s32 arg0) {
    _ZN14Class_00043250D0Ev(arg0 - 0x38);
}

void func_00020AE0(s32 arg0, s32 arg1) {
    func_0001DB58((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020AFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DC44((Class_00043250 *)(arg0 - 0x38), arg1, arg2, arg3, arg4, arg5);
}

void func_00020B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DD24((Class_00043250 *)(arg0 - 0x38), arg1, arg2, arg3, arg4, arg5);
}

void func_00020BE4(s32 arg0) {
    func_0001DE04(arg0 - 0x38);
}

void func_00020C00(s32 arg0) {
    func_0001DE60(arg0 - 0x38);
}

void func_00020C1C(s32 a, u8 b) { func_0001DEBC(a - 0x38, b); }

void func_00020C3C(s32 arg0, s32 arg1) {
    func_0001DF20(arg0 - 0x38, arg1);
}

void func_00020C58(s32 arg0, s32 arg1) {
    func_0001DF80(arg0 - 0x38, arg1);
}

void func_00020C74(s32 a, u8 b) { func_0001DFE0(a - 0x38, b); }

void func_00020C94(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E044(arg0 - 0x38, arg1, arg2);
}

void func_00020CB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E0B8(arg0 - 0x38, arg1, arg2);
}

void func_00020CCC(s32 arg0) {
    func_0001E12C(arg0 - 0x38);
}

extern "C" void func_00020CE8(s32 a0, S40 a1);

void func_00020CE8(s32 a0, S40 a1) {
    func_0001E188((Class_00043250 *)(a0 - 0x38), a1);
}

void func_00020D54(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E234(arg0 - 0x38, arg1, arg2);
}

void func_00020D70(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E2A8(arg0 - 0x38, arg1, arg2);
}

void func_00020D8C(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E31C(arg0 - 0x38, arg1, arg2);
}

void func_00020DA8(s32 arg0, s32 arg1) {
    func_0001E390(arg0 - 0x38, arg1);
}

void func_00020DC4(s32 arg0, s32 arg1) {
    func_0001E3F4(arg0 - 0x38, arg1);
}

void func_00020DE0(s32 arg0, s32 arg1) {
    func_0001E458(arg0 - 0x38, arg1);
}

void func_00020DFC(s32 arg0, s32 arg1) {
    func_0001E4BC(arg0 - 0x38, arg1);
}

void func_00020E18(s32 arg0, s32 arg1) {
    func_0001E520(arg0 - 0x38, arg1);
}

void func_00020E34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001E584(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00020EA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001E9DC((void *) (arg0 - 0x38), arg1, arg2, arg3, arg4, arg5);
}

void func_00020F1C(s32 arg0) {
    func_0001EDBC((Class_00043250 *)(arg0 - 0x38));
}

void func_00020F38(s32 arg0) {
    func_0001EF3C((Class_00043250 *)(arg0 - 0x38));
}

void func_00020F54(s32 a, u8 b) { func_0001F088((Class_00043250 *)(a - 0x38), b); }

void func_00020F74(s32 arg0, s32 arg1) {
    func_0001F0FC((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020F90(s32 arg0, s32 arg1) {
    func_0001F1F8((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020FAC(s32 a, u8 b) { func_0001F2E8((Class_00043250 *)(a - 0x38), b); }

void func_00020FCC(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F364((Class_00043250 *)(arg0 - 0x38), arg1, arg2);
}

void func_00020FE8(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F590((Class_00043250 *)(arg0 - 0x38), (s32 *)arg1, (s32 *)arg2);
}

void func_00021004(s32 a) { func_0001F6B8(a - 0x38); }

struct S28_21020 { s32 w[10]; };
extern "C" void c21020(s32, S28_21020) __asm__("func_0001F6C0");
extern "C" void func_00021020(s32 a0, S28_21020 a1);

void func_00021020(s32 a0, S28_21020 a1) {
    c21020(a0 - 0x38, a1);
}

void func_0002108C(s32 a) { func_0001F764(a - 0x38); }

void func_000210A8(s32 a) { func_0001F76C(a - 0x38); }

void func_000210C4(s32 a) { func_0001F774(a - 0x38); }

void func_000210E0(s32 a) { func_0001F77C(a - 0x38); }

void func_000210FC(s32 arg0, s32 arg1) {
    func_0001F784(arg0 - 0x38, arg1);
}

void func_00021118(s32 arg0, s32 arg1) {
    func_0001F890(arg0 - 0x38, arg1);
}

void func_00021134(s32 arg0) {
    func_0001FA40(arg0 - 0x38);
}

#if FW_VERSION == 100
s32 func_00021150(s32 arg0, s32 arg1) {
    return func_0001FA94(arg0 - 0x38, arg1);
}
#else
void func_00021150(s32 arg0) {
    func_0001FA94(arg0 - 0x38);
}
#endif

void func_0002116C(s32 arg0) {
    func_0001FB38(arg0 - 0x38);
}

void func_00021188(s32 arg0) {
    func_0001FB58(arg0 - 0x38);
}

void func_000211A4(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    func_0001FB78(arg0 - 0x38, arg1, arg2, arg3);
}

void func_000211C0(s32 arg0, s32 arg1) {
    func_0001FBAC(arg0 - 0x38, arg1);
}

void func_000211DC(s32 arg0, s32 arg1) {
    func_0001FBD0(arg0 - 0x38, arg1);
}

void func_000211F8(s32 arg0) {
    func_0001FBEC(arg0 - 0x38);
}

void func_00021214(s32 arg0) {
    func_0001FC08(arg0 - 0x38);
}

void func_00021230(s32 arg0) {
    func_0001FC28(arg0 - 0x38);
}

void func_0002124C(s32 arg0) {
    func_0001FC48(arg0 - 0x38);
}

void func_00021268(s32 arg0, s32 arg1) {
    func_0001FC64(arg0 - 0x38, arg1);
}

void func_00021284(s32 arg0, s32 arg1) {
    func_0001FD1C(arg0 - 0x38, arg1);
}

void func_000212A0(s32 arg0, s32 arg1) {
    func_0001FD4C(arg0 - 0x38, arg1);
}

void func_000212BC(s32 arg0, s32 arg1) {
    func_0001FE68(arg0 - 0x38, arg1);
}

void func_000212D8(s32 arg0, s32 arg1) {
    func_0001FEB0(arg0 - 0x38, arg1);
}

void func_000212F4(s32 a) { func_0001FEF8(a - 0x38); }

void func_00021310(s32 arg0, s32 arg1) {
    func_0001FF00(arg0 - 0x38, arg1);
}

void func_0002132C(s32 a) { func_0001FF40(a - 0x38); }

void func_00021348(s32 a) { func_0001FF48(a - 0x38); }

void func_00021364(s32 arg0, s32 arg1, s32 arg2) {
    func_0001FF50(arg0 - 0x38, arg1, arg2);
}

void func_00021380(s32 arg0, s32 arg1, s32 arg2) {
    func_00020004(arg0 - 0x38, arg1, arg2);
}

void func_0002139C(s32 arg0, s32 arg1) {
    func_000200A4(arg0 - 0x38, arg1);
}

void func_000213B8(s32 a) { func_00020118(a - 0x38); }

void func_000213D4(s32 arg0, s32 arg1, s32 arg2) {
    func_00020120(arg0 - 0x38, arg1, arg2);
}

void func_000213F0(s32 arg0, s32 arg1, s32 arg2) {
    func_000201DC(arg0 - 0x38, arg1, arg2);
}

void func_0002140C(s32 a) { func_000202F0(a - 0x38); }

void func_00021428(s32 a, s32 b, s8 c) { func_000202F8(a - 0x38, b, c); }

void func_00021448(s32 a) { func_00020300(a - 0x38); }

void func_00021464(s32 arg0, s32 arg1) {
    func_00020308(arg0 - 0x38, arg1);
}

void func_00021480(s32 arg0, s32 arg1) {
    func_000203A0(arg0 - 0x38, arg1);
}

void func_0002149C(s32 arg0, s32 arg1) {
    func_00020438(arg0 - 0x38, arg1);
}

void func_000214B8(s32 arg0, s32 arg1, s32 arg2) {
    func_00020534(arg0 - 0x38, arg1, arg2);
}

void func_000214D4(s32 arg0, s32 arg1, s32 arg2) {
    func_00020578(arg0 - 0x38, arg1, arg2);
}
#endif
