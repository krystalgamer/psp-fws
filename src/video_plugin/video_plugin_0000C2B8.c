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
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C2B8);

void func_0000C38C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s32 *, (0x48 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s8 *, (0x44 + LAYOUT_150_P4)) = 0;
}

void func_0000C3CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s32 *, (0x48 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s8 *, (0x44 + LAYOUT_150_P4)) = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C40C);

s32 func_0000C6DC(void *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_v0 != 0) {
            *arg1 = 0;
            if (func_000136E0(temp_v0, ((char *)arg1 + 8)) != 0) {
                *arg1 |= 2;
            }
            if (func_00013754(M2C_FIELD(arg0, s32 *, 0xC), ((char *)arg1 + 4)) != 0) {
                *arg1 |= 1;
            }
            if (func_000137C8(M2C_FIELD(arg0, s32 *, 0xC), ((char *)arg1 + 0x10)) != 0) {
                *arg1 |= 8;
            }
            var_v1 = *arg1 != 0;
        }
    }
    return var_v1;
}

void func_0000C780(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
#if FW_VERSION == 100
    func_00012BF4(M2C_FIELD(arg0, s32 *, 0x18), arg1);
#else
    func_00012BF4(M2C_FIELD(arg0, s32 *, 0x18));
#endif
}

s32 func_0000C7A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4));
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C7A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041910);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041928);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041940);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C8A8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CA70);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CB8C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CCD8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CE60);

#if FW_VERSION == 100
struct VO { void **vt; };
struct CF { u8 pad0[8]; VO *m8; u8 padC[8]; s32 m14; u8 pad18[0x28]; s32 m40; };
extern "C" s32 func_0000CFB0(s32 a, u8 b) {
    CF *t = (CF *)a;
    s32 r = 2;
    if (t->m14 != 0) { func_0000B240(t->m14); t->m40 = 0; }
    if (t->m8 != 0) r = ((s32 (*)(void *, u32))t->m8->vt[7])(t->m8, b);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CFB0);
#endif

#if FW_VERSION == 100
typedef s32 (*VF38_Msg)(void *, Msg28);
extern "C" s32 func_0000D030(s32 arg0, Msg28 arg1) {
    void **o = *(void ***) (arg0 + 8);
    if (__builtin_expect(o != 0, 0)) return ((VF38_Msg) (*(void ***) o)[0x38 / 4])(o, arg1);
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D030);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D0B4);
#if FW_VERSION == 100
struct Dev0D1FC;
struct DevVt0D1FC { u8 p[0xAC]; s32 (*f0AC)(Dev0D1FC *); s32 (*f0B0)(Dev0D1FC *); u8 pB4[0x3C]; s32 (*f0F0)(Dev0D1FC *, s32); s32 (*f0F4)(Dev0D1FC *); s32 (*f0F8)(Dev0D1FC *, s32 *); s32 (*f0FC)(Dev0D1FC *); s32 (*f100)(Dev0D1FC *, s32); };
struct Dev0D1FC { DevVt0D1FC *vt; };
struct Ob0D1FC { u8 p0[8]; Dev0D1FC *dev; u8 pC[0x40]; s32 w4C; };
extern "C" s32 func_0000D1FC(s32 p0, s32 p1, s32 a2, s32 p3, s32 a4) {
    Ob0D1FC *o = (Ob0D1FC *)p0;
    s32 *out = (s32 *)p1;
    s32 *a3 = (s32 *)p3;
    s32 r = 2;
    Dev0D1FC *d = o->dev;
    *out = o->w4C;
    if (__builtin_expect(d != 0, 0) && d->vt->f0AC(d) == 0) {
        r = o->dev->vt->f0F8(o->dev, a3);
        if (r == 0 && *a3 != 2) {
            r = o->dev->vt->f100(o->dev, a2);
            if (r == 0) r = o->dev->vt->f0F0(o->dev, a4);
        }
        o->dev->vt->f0B0(o->dev);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D1FC);
#endif

s32 func_0000D30C(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC8 / 4])(p);
    }
    return r;
}

s32 func_0000D348(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xCC / 4])(p);
    }
    return r;
}

s32 func_0000D384(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC0 / 4])(p);
    }
    return r;
}

s32 func_0000D3C0(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xBC / 4])(p);
    }
    return r;
}

s32 func_0000D3FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

#if FW_VERSION == 100
extern "C" void func_0000D404(u8 *arg0, s32 arg1) {
    *(s32 *) (arg0 + 0x3C) = arg1;
    if (*(void **) (arg0 + 0x10) != 0) {
        s32 m;
        switch (arg1) { case 1: m = 1; break; case 2: m = 2; break; case 3: m = 3; break; case 0: default: m = 0; break; }
        func_00001AE8(*(void **) (arg0 + 0x10), m);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D404);
#endif

void func_0000D464(s32 arg0, s32 arg1) {
    sce_paf_private_memcpy(arg0 + (0x50 + LAYOUT_150_P4), arg1, (0x11 + LAYOUT_150_P16));
}

s32 func_0000D484(s32 arg0) {
    return arg0 + (0x50 + LAYOUT_150_P4);
}

s32 func_0000D48C(s32 self) {
    s32 r = 2;
    s32 p = M2C_FIELD(self, s32 *, 0x8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), (0xAC + LAYOUT_201_P8))(p);
    }
    return r;
}

s32 func_0000D4C8(s32 self) {
    s32 r = 2;
    s32 p = M2C_FIELD(self, s32 *, 0x8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), (0xB0 + LAYOUT_201_P8))(p);
    }
    return r;
}

#if FW_VERSION == 100
typedef s32 (*VFAC_D504)(void *);
typedef void (*VFB0_D504)(void *);
extern "C" void func_0000D504(s32 a0);
void func_0000D504(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_D504)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000D56C(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_D504)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D504);
#endif

void func_0000D56C(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK, M2C_UNK), 0x7C)(temp_v0_3, 2, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {
                        M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 1;
                    } else {
                        func_0000B160(temp_v0_4, 0);
                        M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 1;
                    }
                }
            }
        }
    }
}

s32 func_0000D650(s32 arg0) { s32 o = *(s32 *)(arg0 + 8); if (o == 0) return 0; return ((s32 (*)(s32, s32, s32))(*(s32 **)o)[0x2C / 4])(o, 2, 1) == 0; }

#if FW_VERSION == 100
typedef s32 (*VFAC_D694)(void *);
typedef void (*VFB0_D694)(void *);
extern "C" void func_0000D694(s32 a0);
void func_0000D694(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_D694)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000D6FC(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_D694)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D694);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D6FC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D7FC);

void func_0000D8C0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
}

void func_0000D8CC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}

void func_0000D8D4(void *arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_s1 != 2) {
        if (func_0000D650((s32) arg0) != 0) {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_v0 == 0) {

            } else {
                func_0000B160(temp_v0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
        }
    } else if (func_0000D7FC((s32) arg0) != 0) {
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_v0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = temp_s1;
        } else {
            func_0000B160(temp_v0_2, 2);
            M2C_FIELD(arg0, s32 *, 0x40) = temp_s1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
}

#if FW_VERSION == 100
extern "C" void func_0000D9F8(void *, s32);
extern "C" void func_0000D980(void **a0, M2C_UNK a1) {
    u8 b = a1;
    void **o = (void **)a0[2];
    if (__builtin_expect(o != 0, 0)) {
        void **v = o;
        void **vt = (void **)*v;
        if (((s32 (*)(void *))vt[0xAC / 4])(v) == 0) {
            func_0000D9F8(a0, b);
            void **o2 = (void **)a0[2];
            register void **vt2 __asm__("$3") = (void **)*o2; /* stand-in */
            ((void (*)(void *))vt2[0xB0 / 4])(o2);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D980);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D9F8);

#if FW_VERSION == 100
extern "C" void func_0000AC14(s32, s32);
extern "C" void func_0000DAD0(char *self, s32 code) {
    s32 r = 0;
    switch (code) {
    case 0x10: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_1", -1); break;
    case 0x11: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_2", -1); break;
    case 0x12: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_3", -1); break;
    case 0x20: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_1", -1); break;
    case 0x21: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_2", -1); break;
    case 0x22: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_3", -1); break;
    default: break;
    }
    s32 h = *(s32 *)(self + 0x14);
    if (h != 0 && r != 0) func_0000AC14(h, 6);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DAD0);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DBAC);

#if FW_VERSION == 100
extern "C" void func_DDF8_a(s32, s32) __asm__("func_0000DDF8");
typedef s32 (*VFAC_DD80)(void *);
typedef void (*VFB0_DD80)(void *);
extern "C" void func_0000DD80(s32 a0, s32 a1);
void func_0000DD80(s32 a0, s32 a1) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_DD80)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_DDF8_a(a0, a1);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_DD80)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DD80);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DDF8);

#if FW_VERSION == 100
typedef s32 (*VFAC_DF88)(void *);
typedef void (*VFB0_DF88)(void *);
extern "C" void func_0000DF88(s32 a0);
void func_0000DF88(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_DF88)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000DFF0(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_DF88)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DF88);
#endif

void func_0000DFF0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        func_0000D56C(arg0);
    } else {
        func_0000D6FC((s32) arg0);
    }
}

#if FW_VERSION == 100
extern "C" void func_0000E094(void *);
typedef s32 (*VFAC_E02C)(void *);
typedef void (*VFB0_E02C)(void *);
extern "C" void func_0000E02C(s32 a0);
void func_0000E02C(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E02C)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E094(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E02C)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E02C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E094);

#if FW_VERSION == 100
extern "C" void func_0000E1D8(void *);
typedef s32 (*VFAC_E170)(void *);
typedef void (*VFB0_E170)(void *);
extern "C" void func_0000E170(s32 a0);
void func_0000E170(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E170)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E1D8(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E170)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E170);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E1D8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E2B4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E420);

#if FW_VERSION == 100
typedef s32 (*VFAC_E5C4)(void *);
typedef void (*VFB0_E5C4)(void *);
extern "C" void func_0000E5C4(s32 a0);
void func_0000E5C4(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E5C4)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E62C(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E5C4)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E5C4);
#endif

void func_0000E62C(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK), 0x6C)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xC);
                    }
                    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 5;
                }
            }
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_0000E770(void *);
typedef s32 (*VFAC_E708)(void *);
typedef void (*VFB0_E708)(void *);
extern "C" void func_0000E708(s32 a0);
void func_0000E708(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E708)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E770(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E708)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E708);
#endif

void func_0000E770(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK), 0x78)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xB);
                    }
                    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 6;
                }
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E84C);

s32 func_0000E8E8(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x100 / 4])(o, &x);
    }
    return x;
}

s32 func_0000E92C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E934);

#if FW_VERSION == 100
typedef s32 (*VFAC_E9D0)(void *);
typedef void (*VFB0_E9D0)(void *);
extern "C" void func_0000E9D0_v100(s32 a0, s32 a1) __asm__("func_0000E9D0");
void func_0000E9D0_v100(s32 a0, s32 a1) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E9D0)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000EA48(a0, a1);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E9D0)vt[0xB0 / 4])(q);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E9D0);
#endif

#if FW_VERSION == 100
typedef void (*VF_A4)(void *, s32);
extern "C" void func_0000EA48(s32 arg0, s32 arg1) {
    void **p = *(void ***) (arg0 + 8);
    if (p != 0) {
        s32 m;
        switch (arg1) {
        case 1: m = 1; break;
        case 2: m = 2; break;
        case 3: m = 3; break;
        case 0:
        default: m = 0; break;
        }
        ((VF_A4) (*(void ***) p)[0xA4 / 4])(p, m);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000EA48);
#endif

u8 func_0000EAAC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

typedef void (*VF9C_EAB4)(void *, s32 *);
extern "C" void func_0000EAB4(s32 a0) {
    s32 v = func_0000EC0C(a0);
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        register void **vt __asm__("$3") = (void **)*o; /* stand-in */
        ((VF9C_EAB4)vt[0x9C / 4])(o, &v);
    }
    *(u8 *)(a0 + 0x20) = 1;
}

typedef s32 (*VFA0_EB0C)(void *, s32 *);
extern "C" void func_0000EB0C(s32 a0) {
    s32 v = func_0000EC0C(a0);
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        void **vt = (void **)*o;
        if (((VFA0_EB0C)vt[0xA0 / 4])(o, &v) != 0) return;
    }
    *(u8 *)(a0 + 0x20) = 0;
}

extern "C" void func_0000EB68(u8 *a) { a[0x20] = 0; }

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000EB70);

s32 func_0000EC0C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF4 / 4])(o, &x);
    }
    return x;
}

s32 func_0000EC50(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x124 / 4])(o, arg1, &x);
    }
    return x;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041ACC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041AD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041AF0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B08);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B20);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B38);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B50);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B68);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B80);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B98);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BC8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BF4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C24);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C40);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C60);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D04);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D98);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DE0);

s32 func_0000EC94(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x128 / 4])(o, arg1, &x);
    }
    return x;
}

#if FW_VERSION == 100
extern const float D_00041E00;
extern const float D_00041E04;
extern "C" float func_0000ECD8(s32 a) {
    return (float)(u32)func_0000EC0C(a) * D_00041E00 / D_00041E04;
}
extern const float D_00041E00 = 30.0f;
extern const float D_00041E04 = 90000.0f;
extern const u32 D_00041E08[2] = {0, 0};
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000ECD8);
#endif

s32 func_0000ED38(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xFC / 4])(o, &x);
    }
    return x;
}

s32 func_0000ED7C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x11C / 4])(o, &x);
    }
    return x;
}

u8 func_0000EDC0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

u8 func_0000EDC8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x35);
}

u8 func_0000EDD0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x37);
}

extern "C" void func_0000EDD8(s32 a0, s32 a1, s32 a2) {
    u8 v = a2;
    switch (a1) {
    case 3: *(u8 *)(a0 + 0x37) = v; return;
    case 2: *(u8 *)(a0 + 0x35) = v; return;
    case 0: *(u8 *)(a0 + 0x36) = v; return;
    case 1: *(u8 *)(a0 + 0x34) = v; return;
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000EE38);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F07C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F268);

void func_0000F420(s32 arg0) {
    func_000001DC(1);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F43C);

s32 func_0000F5B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void func_0000F5C0(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_v0;
    if (temp_v0 >= 3) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    func_0000EA48((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F5F8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F728);

#if FW_VERSION == 100
extern "C" void func_0000F7D8(u8 *a0);
extern "C" void func_0000F7D8(u8 *a0) {
    if (*(s32 *)(a0 + 0x38) == 0 && func_0000EAAC(a0) != 0) {
        func_0000EB68(a0);
        if (*(s32 *)(a0 + 0x14) != 0) func_0000B160(*(s32 *)(a0 + 0x14), -1);
        return;
    }
    *(s32 *)(a0 + 0x38) = 0;
    func_0000EA48((s32)a0, 0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F7D8);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F848);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F944);

void func_0000FA94(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E2B4(arg0, arg1, arg2);
}

void func_0000FAB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E420(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000FACC);

extern "C" void *func_0000FB7C(void) { return D_00041DE0; }

typedef s32 (*VF118_FB88)(void *, s32, s32 *);
extern "C" s32 func_0000FB88(s32 a0, s32 a1) {
    s32 v;
    s32 r = 0;
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        v = 0;
        if (((VF118_FB88)((void **)*o)[0x118 / 4])(o, a1, &v) == 0) r = v;
    }
    return r;
}

s32 func_0000FBE0(s32 *arg0, void *arg1) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xD8 / 4])(p) == 0;
    }
    return r;
}

s32 func_0000FC1C(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xDC / 4])(p) == 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000FC58);

u8 func_0000FD18(void) { u8 r = 0; if (D_00045A80 != 0) { r = M2C_FIELD(D_00045A80, u8 *, 0x10); } return r; }

s32 func_0000FD34(void) {
    s32 var_v0;

    if ((D_00045A84 == NULL) || (func_000183E0(D_00045A84, 0) == 0)) {
        func_000001DC(0);
        var_v0 = 0;
    } else {
        func_00000268();
        func_00018454(D_00045A84, 0, 0);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041E10);


void func_0000FDA0(s32 a, s32 b) {
    if (D_00045A8C) {
        float fa = (float)a * 854.0f * 704.0f / 345600.0f;
        float fb = (float)b * 480.0f / 270.0f;
        func_00007B24(D_00045A8C, (s32)(fa + 0.5f), (s32)(fb + 0.5f));
    }
}

void func_0000FE44(void) {
    int p = (int)D_00045A80;
    if (p) {
        ((void (*)(int))func_00005884)(p);
    }
}

s32 func_0000FE78(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A90;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        func_0000FF1C((s32 *) temp_v0, arg0);
        D_00045A90 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_0000FEDC(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00041E30, 0x1, 0x1);
    a[0] = (s32)&D_00041F08;
}

void func_0000FF1C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00041E30, 0x1, 0x1);
    a[0] = (s32)&D_00041F08;
}

void func_0000FF5C(void **a) { void **p = (void **)*a; M2C_FIELD(a, s32 *, 0x14) = 0; typedef void (*F)(void *); F f = (F)p[2]; f(a); }

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041E30);

void func_0000FF84(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x560)));
    new ((void *) (temp_v0)) paf::PhScene((paf::PhWidget*) (0), (paf::PhAppear*) (0));
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
    if (temp_v0 == 0) {

    } else {
        func_00004D84(temp_v0 + 4, (s32) "NavigationMenuPage");
        ((paf::PhHandler *) (M2C_FIELD(arg0, s32 *, 0x14)))->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00010074), (void*) ((s32) arg0));
    }
}

extern "C" void func_00010008(u8 *a) { u8 *v = *(u8 **)(a + 4); void *p = *(void **)(v + 0x1C8); if (p) ((paf::View *)v)->PageActivate(p); }

s32 func_00010034(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 != 0) {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010074);

void func_00010128(void) {
    if (D_00045A88 == 0) {

    } else {
        func_0000D980(D_00045A88, 0);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010160);

extern "C" void func_00010390(s32 a, s32 b) { void *r = (void *)func_00010DB8(a); if (r) func_00010F58((s32)r, b); }

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000103C8);

void func_00010550(void) {
    s32 temp_s0;
    s32 temp_v0;
    void *temp_a0;

    temp_s0 = D_00045B04;
    if (temp_s0 != 0) {
        if (M2C_FIELD(temp_s0, u8 *, 0x10) == 0) {

        } else if (func_000171C8(temp_s0) == 0) {
            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), M2C_UNK (**)(s32), 0x14)(temp_s0);
            temp_a0 = M2C_FIELD(temp_s0, void **, 4);
            if (temp_a0 != NULL) {
                temp_v0 = M2C_FIELD(temp_s0, s32 *, 0xC);
                if (temp_v0 != 0) {
                    ((paf::View *) (temp_a0))->paf::View::PageActivate((void*) (temp_v0));
                }
            }
        }
    }
}

void func_000105D0(void) {
    s32 temp_v0;

    temp_v0 = D_00045A94 - 1;
    D_00045A94 = temp_v0;
    if (temp_v0 > 0) {

    } else {
        func_0000FE44();
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010608);

#if FW_VERSION == 100
extern "C" void func_000107FC(s32);
extern s32 D_00045A7C;
struct VX107 { virtual ~VX107(); };
extern "C" void func_00010768(void) {
    s32 p = D_00045A8C;
    if (p != 0) {
        func_000107FC(p);
        operator delete((void *)p);
        D_00045A8C = 0;
    }
    VX107 *v = (VX107 *)D_00045A80;
    if (__builtin_expect(v != 0, 0)) {
        delete v;
        D_00045A80 = 0;
    }
    D_00045A7C = 0;
    D_00045A84 = 0;
    D_00045A88 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010768);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000107FC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010B9C);

Class_00041F08::~Class_00041F08() {
    D_00045A90 = 0;
}

Class_00041F30::Class_00041F30(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_00041F30::~Class_00041F30() {
    D_00045A98 = 0;
}

void *func_00010D44(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_00045A98;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_00041F30((int) (arg0), (int) (arg1));
        D_00045A98 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00010DB8(s32 arg0) {
    return D_00045A98;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010DC4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F08);


INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010E4C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010F58);

void func_00011068(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
            func_0000D6FC(M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            func_0000D56C((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

#if FW_VERSION == 100
extern "C" void func_000110E0_v100(s32 a0) __asm__("func_000110E0");
void func_000110E0_v100(s32 a0) {
    s32 o;
    func_00011524_a(a0);
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) func_0000D980((void **)o, 0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000110E0);
#endif

void func_00011124(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000E02C(temp_v0);
    }
}

void func_00011164(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000E170(temp_v0);
    }
}

void func_000111A4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) != 2) {
            func_0000DDF8(M2C_FIELD(arg0, s32 *, 0xC), 0);
        } else {
            func_0000E770((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

void func_0001121C(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        temp_v0_2 = func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_v0_2 != 4) {
            if (temp_v0_2 == 5) {
                func_0000D6FC(M2C_FIELD(arg0, s32 *, 0xC));
            }
        } else {
            func_0000D56C((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

void func_000112A8(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000DBAC(temp_v0, 0);
    }
}

void func_000112DC(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if ((u32) (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) - 2) < 2U) {
            func_0000DFF0((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011350);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011418);

void func_000114F0(void) {
    int p = (int)D_00045AB4;
    if (p) {
        ((void (*)(int))func_00005884)(p);
    }
}

void func_00011524(void) {
    int p = (int)D_00045AB8;
    if (p) {
        ((void (*)(int))func_0000AF6C)(p);
    }
}

extern "C" void func_00011558(s32 a0) {
    s32 *o = (s32 *)D_00045AB8;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001159C);

void func_000116B4(void) {
    int p = (int)D_00045AAC;
    if (p) {
        ((void (*)(int))func_00005884)(p);
    }
}

extern "C" void func_000116E8(s32 a0) {
    s32 *o = (s32 *)D_00045AAC;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

void func_00011BDC_a(s32, s32, s32, s32) __asm__("func_00011BDC");

void func_0001172C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045AAC == 0) {

    } else {
        func_00011BDC_a(D_00045AAC, arg0, arg1, arg2);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011774);

s32 func_0001188C(void) { s32 r = -1; if (D_00045AB0 != 0) { r = M2C_FIELD(D_00045AB0, s32 *, 0x28); } return r; }

extern "C" void func_000118A8(s32 a0) {
    s32 *o = (s32 *)D_00045AB0;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

s32 func_000118EC(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B00;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_000119A0(temp_v0, arg0);
        D_00045B00 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" void func_c42(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) __asm__("_ZN14Class_00042AE0C2Eiiii");
extern "C" s32 D_00042188;
extern "C" void func_00011950(char *self, s32 a1) {
    func_c42(self, a1, (s32)&D_00042188, 0, 0);
    *(s32 *)self = (s32)&D_00042708;
    *(s32 *)(self + 0x20) = 0;
    *(s32 *)(self + 0x24) = 0;
    *((u8 *)self + 0x28) = 0;
    *(s32 *)(self + 0x2C) = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011950);
#endif

#if FW_VERSION == 100
extern "C" void func_000119A0_d(char *self, s32 a1) __asm__("func_000119A0");
extern "C" void func_000119A0_d(char *self, s32 a1) {
    func_c42(self, a1, (s32)&D_00042188, 0, 0);
    *(s32 *)self = (s32)&D_00042708;
    *(s32 *)(self + 0x20) = 0;
    *(s32 *)(self + 0x24) = 0;
    *((u8 *)self + 0x28) = 0;
    *(s32 *)(self + 0x2C) = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000119A0);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F30);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F90);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FD4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042014);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042028);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042040);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042058);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004206C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042084);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004209C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420E4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004210C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042120);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042138);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004214C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004216C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042188);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000119F0);

void func_00011A9C(void) {
    if (D_00045B00 != NULL) {
        M2C_FIELD(D_00045B00, s32 *, 0x24) = 0;
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011AB4);

#if FW_VERSION == 100
struct Q11B78 { u8 pad0[0x10]; u8 b10; u8 pad11[0x17]; u8 b28; u8 pad29[3]; void (*cb)(); };
extern "C" void func_00011B78(Q11B78 *o) {
    if (o->b10) {
        ((void (*)(s32))func_00005884)((s32)o);
        if (o->b28) {
            if (o->cb) o->cb();
        }
        o->cb = 0;
        o->b28 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011B78);
#endif

void func_00011BDC(s32 arg0) {
    if (*(u8 *) (arg0 + 0x28) == 0) {
        *(s32 *) (arg0 + 0x2C) = 0;
        func_00005884(arg0);
    }
}

extern "C" void func_00011C0C(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = D_00045AAC;
        if (o != 0) {
            void (*cb)(void) = *(void (**)(void))(o + 0x2C);
            func_000116B4();
            if (cb != 0) cb();
        }
    }
}

s32 func_00011C64(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011CA8);

void func_00011D70(void) {
    int p = (int)D_00045AA4;
    if (p) {
        ((void (*)(int))func_00005884)(p);
    }
}

extern "C" void func_00011DA4(s32 a0) {
    s32 *o = (s32 *)D_00045AA4;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

s32 func_00011DE8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B04;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
        func_00011EB4(temp_v0, arg0);
        D_00045B04 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

extern "C" void func_00011E4C(s32 arg, s32 a) {
    char *p = (char *)arg;
    _ZN14Class_00042AE0C2Eiiii(arg, a, (s32)&D_000421A0, 1, 2);
    register void *vt __asm__("$2") = &D_000426E8; /* stand-in */
    register s32 m __asm__("$3") = -1; /* stand-in */
    *(void **)p = vt;
    *(s32 *)(p + 0x30) = m;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(u8 *)(p + 0x34) = 0;
    *(u8 *)(p + 0x35) = 0;
    *(u8 *)(p + 0x36) = 0;
    *(s32 *)(p + 0x38) = 0;
}

extern "C" void func_00011EB4(s32 arg, s32 a) {
    char *p = (char *)arg;
    _ZN14Class_00042AE0C2Eiiii(arg, a, (s32)&D_000421A0, 1, 2);
    register void *vt __asm__("$2") = &D_000426E8; /* stand-in */
    register s32 m __asm__("$3") = -1; /* stand-in */
    *(void **)p = vt;
    *(s32 *)(p + 0x30) = m;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(u8 *)(p + 0x34) = 0;
    *(u8 *)(p + 0x35) = 0;
    *(u8 *)(p + 0x36) = 0;
    *(s32 *)(p + 0x38) = 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421FC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042208);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042228);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042234);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042258);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042268);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042284);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042294);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422E0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042300);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042318);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042324);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004232C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042344);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042350);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004235C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004237C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042388);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042404);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004240C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042424);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042430);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004243C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042454);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042460);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042468);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042480);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004248C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042498);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424C0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424E4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011F1C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000122CC);

s32 func_00012394(s32 arg0) {
    void *temp_v1;

    func_0000019C((s32) &func_00012CA0, arg0);
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_v1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_v1, s32 *, (0x4B0 + LAYOUT_260_P40));
    }
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, (0x38 + LAYOUT_260_M4)) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000123E4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000126E4);

extern "C" s32 func_00010F58(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");
extern "C" void func_000128B0(s32 x, s32 a1) {
    s32 t;
    if (D_00045B04 != 0 && (t = M2C_FIELD(D_00045B04, s32 *, 0x2C)) != 0) {
        if (func_00010F58(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_00045B04, s32 *, 0x2C), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_00045B04, s32 *, 0x20);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}

void func_00012934(s32 arg0, void *arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (M2C_FIELD(arg2, u8 *, 0x10) != 0) && (temp_a0 = M2C_FIELD(arg2, s32 *, 0x24), (temp_a0 != 0))) {
        temp_a1 = M2C_FIELD(arg1, s32 *, 8);
        switch (temp_a1) {                          /* irregular */
        case 11:
            if (func_0000D48C(temp_a0) == 0) {
                temp_v0 = func_0000E84C(M2C_FIELD(arg2, s32 *, 0x24));
                if (temp_v0 != 4) {
                    if (temp_v0 == 5) {
                        M2C_FIELD(arg2, s8 *, 0x36) = 1;
                    }
                } else {
                    M2C_FIELD(arg2, s8 *, 0x34) = 1;
                }
                func_0000D4C8(M2C_FIELD(arg2, s32 *, 0x24));
            }
            break;
        case 10:
            if ((u32) (func_0000E84C(temp_a0) - 2) < 2U) {
                M2C_FIELD(arg2, s8 *, 0x35) = 1;
            }
            break;
        }
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012A00);

#if FW_VERSION == 100
extern "C" void func_00012B54(s32 a0, s32 *a1);
void func_00012B54(s32 a0, s32 *a1) {
    if (a1[0] & 8) {
        if (*(s32 *)(a0 + 0x24) != 0) func_00012B90(a0, a1[4]);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012B54);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012B90);

#if FW_VERSION == 100
void func_00012BF4(s32 obj, s32 arg1) {
    void *p = *(void **) (obj + 0x20);
    if (p != 0) {
        switch (arg1) {
        case 0:
            func_00033BAC(p, arg1);
            break;
        case 1:
            func_00033BAC(p, arg1);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012BF4);
#endif

void func_00012C38(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BCC)((void *) p, arg1);
    }
}

void func_00012C6C(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BF4)((void *) p, arg1);
    }
}

#if FW_VERSION == 100
extern "C" void func_00012CA0_v100(s32 a0, void *a1) __asm__("func_00012CA0");
void func_00012CA0_v100(s32 a0, void *a1) {
    if (a1 != 0) func_00012B54((s32)a1, (s32 *)a0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012CA0);
#endif

void func_00012CCC(void **arg0) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0x6C)(arg0, 6, 9);
}

void func_00012CF4(void **arg0) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0x6C)(arg0, 6, 3);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012D1C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012E14);

typedef struct V4 { float x, y, z, w; } V4;
extern V4 D_00045AC0, D_00045AD0, D_00045AE0, D_00045AF0;
extern float D_0004583C;
void func_00012F54(V4 *a, V4 *b, V4 *c, V4 *d, float f) {
    D_00045AC0 = *a; D_00045AD0 = *b; D_00045AE0 = *c; D_00045AF0 = *d; D_0004583C = f;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426CC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013000);

void func_00013098(void) {
    func_00013000(1, 0xFFFF);
}

Class_000426E8::~Class_000426E8() {
    D_00045B04 = 0;
}

Class_00042708::~Class_00042708() {
    D_00045B00 = NULL;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013190);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013214);

Class_00042738::~Class_00042738() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 0x44));
    M2C_FIELD(this, M2C_UNK **, 0) = &D_00042760;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013360);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013428);

#if FW_VERSION == 100
struct Mbox_func_000134A4 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };
extern "C" s32 func_000134A4(Mbox_func_000134A4 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000134A4);
#endif

#if FW_VERSION == 100
struct Mbox_func_00013518 { s32 unk0; s32 count; u8 pad8[0x34]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };
extern "C" s32 func_00013518(Mbox_func_00013518 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013518);
#endif

extern "C" s32 q_wait_s(s32 id, s32 n, void *t) __asm__("sceKernelWaitSema");
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 func_0001358C(void *arg0) {
    s32 *volatile p = &M2C_FIELD(arg0, s32 *, 0x44);
    q_wait_s(M2C_FIELD(arg0, s32 *, 0x44), 1, 0);
    s32 r = M2C_FIELD(arg0, s32 *, 4)++;
    sceKernelSignalSema(*p, 1);
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000135F0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001366C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000136E0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013754);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000137C8);

Class_00042760::~Class_00042760() {
}

s32 func_00013874(void) {
    return 0;
}

extern "C" s32 func_0001387C(void) {
    char buf[0x20];
    return 0;
}

s32 func_0001388C(void) {
    return 0;
}

s32 func_00013894(void) {
    return 0;
}

s32 func_0001389C(void) {
    return 0;
}

s32 func_000138A4(void) {
    return 0;
}

s32 func_000138AC(void) {
    return 0x1E;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426E8);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042708);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042720);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042738);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042760);


typedef struct { s32 a, b, c, d; } W4;
typedef struct { u8 pad[0x10]; u8 x10; } W5;
extern W4 D_00045B50;
extern W5 *D_00045B40_p __asm__("D_00045B40");
extern "C" void func_00014684(void *, void *, float *);
extern "C" void func_000138B4(W4 *s) {
    float v[4];
    D_00045B50 = *s;
    if (D_00045B40_p != 0 && D_00045B40_p->x10 != 0) {
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
        func_00014684(D_00045B40_p, &D_00045B50, v);
    }
}

extern "C" void func_00013934(s32 arg, s32 a) {
    Class_00042AC0 *p = (Class_00042AC0 *)arg;
    _ZN14Class_00042AE0C2Eiiii(arg, a, (s32)&D_000427C0, 1, 3);
    register void *vt __asm__("$2") = &D_00042AC0; /* stand-in */
    *(void **)p = vt;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unk28 = 0;
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk38 = 0;
    p->unk3C = 0;
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->unk54 = 0;
    p->unk58 = 0;
    p->unk5C = 0;
    p->unk60 = 0;
    p->unk64 = 0;
    p->unk68 = 0;
    p->unk6C = 0;
    p->unk70 = 0;
    p->unk74 = 0;
    p->unk78 = 0;
    p->unk7C = 0;
    p->unk80 = 0;
    p->unk84 = 0;
    p->unk88 = 0;
    p->unk8C = 0;
    p->unk94 = 0;
    p->unkB0 = 0;
    p->unkB4 = 0;
}

extern "C" void func_000139F0(s32 arg, s32 a) {
    Class_00042AC0 *p = (Class_00042AC0 *)arg;
    _ZN14Class_00042AE0C2Eiiii(arg, a, (s32)&D_000427C0, 1, 3);
    register void *vt __asm__("$2") = &D_00042AC0; /* stand-in */
    *(void **)p = vt;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unk28 = 0;
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk38 = 0;
    p->unk3C = 0;
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->unk54 = 0;
    p->unk58 = 0;
    p->unk5C = 0;
    p->unk60 = 0;
    p->unk64 = 0;
    p->unk68 = 0;
    p->unk6C = 0;
    p->unk70 = 0;
    p->unk74 = 0;
    p->unk78 = 0;
    p->unk7C = 0;
    p->unk80 = 0;
    p->unk84 = 0;
    p->unk88 = 0;
    p->unk8C = 0;
    p->unk94 = 0;
    p->unkB0 = 0;
    p->unkB4 = 0;
}

Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}

s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        func_000139F0(temp_v0, arg0);
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042784);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042788);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004278C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042790);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042794);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042798);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004279C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427C0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013BA8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000144B8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014684);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014948);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014A1C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014BA4);

void func_00014C70(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014C78);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014D64);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014E68);

#if FW_VERSION == 100
void func_00015014(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 p;
    s32 v;
    if (arg2 != 0 && *(u8 *) (arg2 + 0x8C) != 0) {
        a = *(s32 *) (arg2 + 0x20);
        if (a != 0) {
            v = 0;
            p = *(s32 *) (arg2 + 0x4C);
            if (p != 0) {
                v = func_0000EC50(a, *(s32 *) (p + 0x344));
            }
            func_0001518C(arg2, v);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015014);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015078);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001518C);

void func_000152E8(void *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != M2C_FIELD(arg0, s32 *, 0x90)) {
        M2C_FIELD(arg0, s32 *, 0x90) = temp_v1;
        func_00015334((s32) arg0, temp_v1, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015334);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000153F8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000155BC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000156E0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015824);

void func_00015934(s32 arg0) {
    func_00015F14(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015950);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000159E0);

void func_00015B74(s32 arg0) {
    func_00015FE8(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015B90);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015D6C);

#if FW_VERSION == 100
extern u8 D_00045B20;
struct T15 { u8 pad[0x3C]; paf::PhWidget *m3C; u8 pad2[0x48]; paf::PhWidget *m88; };
extern "C" void func_00015E88(s32 a0, s32 b, M2C_UNK c, M2C_UNK d) {
    T15 *t = (T15 *)a0;
    func_00014684((s32)t, (s32)&D_00045B20, (s32)&D_00045B20);
    if (t->m3C != 0) t->m3C->SetFocus(0, 0);
    paf::PhWidget *w = t->m88;
    if (__builtin_expect(w != 0, 0)) {
        *((u8 *)w + 0x1FE) = 0;
        *((u8 *)w + 0x1FF) = 0;
        w->UpdateCameras();
        t->m88->KillTimerCB(0x1000003);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015E88);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015F14);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042828);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042840);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004284C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042858);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042864);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042878);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042894);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000428B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000428CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000428DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000428F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004290C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004291C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042934);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042944);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042950);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004295C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042978);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042998);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000429B8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000429D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000429F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042A04);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042A08);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042A1C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042A38);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000160E0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001629C);

extern "C" void h3_a(s32) __asm__("func_00005884");
extern "C" void h3_b(void) __asm__("func_00011CA8");
extern "C" void func_00016348(void) {
    h3_b();
    if (D_00045B60 != 0) h3_a(D_00045B60);
}

void func_00016384(void *arg0, s32 arg1, void *arg2) {
    void *temp_a0;

    if (!(((u32) M2C_FIELD(arg2, u32 *, 8) >> 8) & 0x80)) {
        temp_a0 = M2C_FIELD(arg0, void **, 0xB4);
        if ((temp_a0 == NULL) || !(M2C_FIELD(temp_a0, s32 *, 4) & 5)) {
            func_00011CA8();
            func_0001698C();
        }
    }
}

extern "C" void func_000163D4(s32 a0) {
    s32 *o = (s32 *)D_00045B40;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

void func_00016418(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00016384_a(p, arg0, arg1, arg2);
    }
}

#if FW_VERSION == 100
extern "C" void v_a(s32 *, s32) __asm__("func_00004D64");
extern "C" void func_00016460(char *a0) {
    char *p;
    v_a((s32 *)&p, 0);
    (*(void (**)(char *, char **, s32))(*(char **)a0 + 0xA8))(a0, &p, 0);
    if (p) {
        s32 c = *(s32 *)(p + 4) - 1;
        *(s32 *)(p + 4) = c;
        if (c <= 0) {
            (*(void (**)(char *))(*(char **)p + 4))(p);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016460);
#endif

void func_000164DC(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000155BC(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016530(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000156E0(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016584(s32 arg0) {
    func_000165BC(arg0);
}

void func_000165A0(s32 arg0) {
    func_000165BC(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000165BC);

void func_00016680(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015824(D_00045B40, arg0, arg1, arg2);
    }
}

void func_000166D4(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015950(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00015934_a(p, arg0, arg1, arg2);
    }
}

void func_00016770(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00015B74_a(p, arg0, arg1, arg2);
    }
}

void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015B90(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015D6C(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015E88(D_00045B40, arg0, arg1, arg2);
    }
}

extern "C" void func_00016890(s32 arg0, void *arg1) {
    if (arg1) {
        ((void (*)(void *, s32))func_000153F8)(arg1, arg0);
    }
}

void func_000168BC(s32 arg0) {
    D_00045B40 = func_00013B44(arg0);
}

extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }

void func_00016924(void) {
    int p = (int)D_00045B40;
    if (p) {
        ((void (*)(int))func_00014BA4)(p);
    }
}

#if FW_VERSION == 100
extern "C" void func_00014948(s32);
extern "C" void func_00016958(void) {
    if (D_00045B40 != 0) func_00014948(D_00045B40);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016958);
#endif

#if FW_VERSION == 100
extern "C" void h2_a(s32) __asm__("func_00005884");
extern "C" void func_0001698C(void) {
    if (D_00045B40 != 0) h2_a(D_00045B40);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001698C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000169C0);

void func_00016A78(void) {
    func_000169C0(1, 0xFFFF);
}

#if FW_VERSION == 100
struct PArrSlot : PArr_000174B8 {
    s32 pad;
};
extern PArrSlot *D_00045B70;
extern s32 D_00045B74;
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016A98);

#if FW_VERSION == 100
extern "C" void func_00016B8C(void) {
    if (D_00045B70 != 0) {
        delete[] (Arr_00017468 *) D_00045B70;
        D_00045B70 = 0;
    }
    D_00045B74 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016B8C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016C04);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00016CD8);

#if FW_VERSION == 100

Class_00042AE0::Class_00042AE0(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    view = (paf::View *) arg1;
    name = (const char *) arg2;
    page = 0;
    opened = 0;
    unk14 = 0;
    flag = arg3;
    slot = arg4;
    if (view != 0) {
        if (__builtin_expect(name != 0, 1)) {
            page = view->GetPage(name);
        }
        PArrSlot *tbl = D_00045B70;
        if (tbl != 0) {
            if (flag != 0 && slot >= 0 && slot < D_00045B74) {
                s32 t = (s32) this;
                tbl[slot + 1].PushBack(t);
            } else {
                s32 t = (s32) this;
                D_00045B70->PushBack(t);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00042AE0C2Eiiii);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00042AE0C1Eiiii);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00042AE0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00042AE0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00042AE0D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000171C8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001729C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001735C);

Arr_00017468::~Arr_00017468() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_000174A8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void PArr_000174B8::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

#if FW_VERSION == 100
typedef PArr_000174B8 V_F280;
struct It_F280 { void **p; It_F280(void **q) : p(q) {} It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); } };
extern "C" It_F280 func_0001752C(V_F280 *a, const It_F280 &first, const It_F280 &last) {
    typedef void *T;
    It_F280 b((void **)a->data);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->count; i++) {
        ((void **)a->data)[f + (i - l)] = ((void **)a->data)[i];
    }
    for (int i = a->count - n; i < a->count; i++) {
        ((void **)a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        a->Reserve(a->capacity - 10);
    }
    return It_F280((void **)a->data) + f;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001752C);
#endif

#if FW_VERSION == 100
void PArr_000174B8::Reserve(s32 n) {
    PArr_000174B8 *a = this;
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017618);
#endif

s32 func_000176D8(void) {
    return 1;
}

void func_000176E0(void) {

}

#if FW_VERSION == 100
extern s32 D_00045B7C;
extern "C" s32 sceKernelWaitSema(s32, s32, s32);
extern "C" s32 sceKernelSignalSema(s32, s32);
extern "C" void func_000176E8_v100(u8 a0) __asm__("func_000176E8");
void func_000176E8_v100(u8 a0) {
    sceKernelWaitSema(D_00045B7C, 1, 0);
    D_00045B80 = a0;
    sceKernelSignalSema(D_00045B7C, 1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000176E8);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001773C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017828);

void func_00017914(void) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}

void func_00017928(s32 arg0) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}

s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x44, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_00017988(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x48, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_000179D4(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x4C, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_00017A20(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D1FC(temp_v0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

s32 func_00017A58(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[0];
    if (p) {
        r = func_0000D30C((s32 *) p);
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 func_0000C7A8(s32, s32, s32, s32, s32, Msg28, s32);
extern "C" s32 func_00017A90(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4, Msg28 m) {
    s32 o = *p;
    if (o != 0) {
        return func_0000C7A8(o, a1, a2, a3, a4, m, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017A90);
#endif

#if FW_VERSION == 100
struct S28 { s32 w[10]; };
extern "C" s32 func_0000CCD8(s32, s32, s32, s32, s32, S28);
extern "C" s32 func_00017B14(s32 *a, s32 b, s32 c, s32 d, s32 e, S28 s) {
    if (*a != 0) return func_0000CCD8(*a, b, c, d, e, s);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017B14);
#endif

s32 func_00017B94(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1);
    }
    return var_v1;
}

s32 func_00017BD0(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CFB0(temp_v0, arg1 & 0xFF);
    }
    return var_v1;
}

s32 func_00017C0C(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CA70(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_00017C44(s32 *arg0, s32 arg1, u8 arg2) {
    s32 r = 0;
    s32 p = *arg0;
    if (p != 0) {
        r = func_0000CB8C(p, arg1, arg2);
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 func_00017C80(s32 arg0, Msg28 arg1) {
    s32 p = *(s32 *) arg0;
    if (__builtin_expect(p != 0, 0)) return func_0000D030(p, arg1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017C80);
#endif

s32 func_00017CFC(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D0B4(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017D34);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042AC0);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042AE0);


INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042AF8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017DEC);

s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + (PAF_BASE_SIZE + 0xB8)))->PSJSExec::FinalizeExecSync();
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
extern "C" void func_000180A8(const char *);
struct DispLock { s32 saved; DispLock() { saved = sceKernelSuspendDispatchThread(); } ~DispLock() { sceKernelResumeDispatchThread(saved); } };
extern "C" s32 func_00017F88(s32 x) {
    if (x != 0) return func_000176E8(0);
    DispLock l;
    ((paf::View *)paf::View::Find((const char *)&D_00042B2C))->PageCloseAll();
    paf::View::Unload((paf::View *)paf::View::Find((const char *)&D_00042B2C), func_000180A8);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00017F88);
#endif

void func_00018000(s32 arg0) {
    func_000176E8(0);
}

void func_0001801C(s32 arg0) {
    func_00010608(arg0);
}

void func_00018038(void *arg0) {
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s32 *, 0xE8) == 0)) {

    } else if (func_000183E0(D_00045B84, 7) != 0) {
        func_00018454(D_00045B84, 7, 0);
    } else {
        func_000176E8(0);
    }
}

void func_000180A0(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042B2C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000180A8);

#if FW_VERSION == 100
extern "C" s32 func_0001830C(void *o, s32 i, s32 a, s32 b) {
    switch (i) {
    case 0: M2C_FIELD(o, s32 *, 0x50) = a; M2C_FIELD(o, s32 *, 0x70) = b; break;
    case 1: M2C_FIELD(o, s32 *, 0x54) = a; M2C_FIELD(o, s32 *, 0x74) = b; break;
    case 2: M2C_FIELD(o, s32 *, 0x58) = a; M2C_FIELD(o, s32 *, 0x78) = b; break;
    case 3: M2C_FIELD(o, s32 *, 0x5C) = a; M2C_FIELD(o, s32 *, 0x7C) = b; break;
    case 4: M2C_FIELD(o, s32 *, 0x60) = a; M2C_FIELD(o, s32 *, 0x80) = b; break;
    case 5: M2C_FIELD(o, s32 *, 0x64) = a; M2C_FIELD(o, s32 *, 0x84) = b; break;
    case 6: M2C_FIELD(o, s32 *, 0x68) = a; M2C_FIELD(o, s32 *, 0x88) = b; break;
    case 7: M2C_FIELD(o, s32 *, 0x6C) = a; M2C_FIELD(o, s32 *, 0x8C) = b; break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001830C);
#endif

s32 func_00018398(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return 0;
}

#if FW_VERSION == 100
s32 func_000183E0(void *o, s32 i) {
    s32 r = 0;
    switch (i) {
    case 0: r = M2C_FIELD(o, s32 *, 0x50) != 0; break;
    case 1: r = M2C_FIELD(o, s32 *, 0x54) != 0; break;
    case 2: r = M2C_FIELD(o, s32 *, 0x58) != 0; break;
    case 3: r = M2C_FIELD(o, s32 *, 0x5C) != 0; break;
    case 4: r = M2C_FIELD(o, s32 *, 0x60) != 0; break;
    case 5: r = M2C_FIELD(o, s32 *, 0x64) != 0; break;
    case 6: r = M2C_FIELD(o, s32 *, 0x68) != 0; break;
    case 7: r = M2C_FIELD(o, s32 *, 0x6C) != 0; break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000183E0);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018454);

#if FW_VERSION == 100
struct Z18 { s32 w0, w4, w8, wC; };
struct X18 { s32 w[10]; };
struct O18 { s32 a, b, c, d, e, f, g; };
extern "C" s32 func_00018550(s32 *t, O18 *o) {
    s32 q, p;
    Z18 z; X18 x;
    s32 r = func_0000D1FC(*t, (s32)&p, (s32)&q, (s32)&z, (s32)&x);
    if (r == 0) {
        o->a = z.w8; o->b = z.wC; o->c = x.w[0]; o->d = x.w[2]; o->e = x.w[4]; o->f = x.w[6]; o->g = x.w[8];
        return 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018550);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000185D0(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    if (func_000183E0(t, 4) == 0) { func_0000F420(m); return 2; }
    s32 r = func_00018550(t, &buf);
    if (r != 0) return r;
    return func_00018454(t, 4, &buf);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000185D0);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042BF4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042C10);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001865C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001874C);

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" s32 func_0001883C(s32 a0, s32 a1);
s32 func_0001883C(s32 a0, s32 a1) {
    s32 t = a1 == 0xFFFF;
    if (t && a0 == 1) {
        D_00045B7C = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    }
    if (t && a0 == 0) {
        sceKernelDeleteSema(D_00045B7C);
    }
}

void func_000188C8(void) {
    func_0001883C(1, 0xFFFF);
}

void func_000188E8(void) {
    func_0001883C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018908);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018A64);

s32 func_00018BC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00042D2C;
}

extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00042D2C) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00018C08(void) {
    return &D_00042D2C;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042D2C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018C14);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00018EA8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019200);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001939C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019494);

#if FW_VERSION == 100
class PSJSContext;
class psjsname { public: s32 impl; };
class PSJSValueImpl { public: int DecRef(); static PSJSValueImpl *NewFromPool(PSJSContext const &, int); s32 refCount; };
class PSJSValue {
public:
    PSJSValueImpl *impl;
    ~PSJSValue() { if (impl) impl->DecRef(); }
    PSJSValue() {}
    PSJSValue(PSJSValueImpl *p) : impl(p) { if (p) p->refCount++; }
    PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    void SetAttr(psjsname const &, PSJSValue const &);
};
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &);
void PSJS_ExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const &, PSJSValue &);
extern "C" void func_0001A2E8(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
extern "C" void func_0001A770(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
extern "C" void func_0001ABF4(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
#define PS_EXEC_CB2(NAME, OFF, SUB, DEL) \
extern "C" void NAME(char *t, s32 p, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x24) + 0x10)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        SUB(p, ctx, *(s32 *)(t + 0x24), &arg, (s32 *)(t + 0x48)); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
        *(s32 *)(t + 0x48) = -1; \
    } \
    if (__builtin_expect(p != 0, 1)) DEL(p); \
}
#endif

#if FW_VERSION == 100
PS_EXEC_CB2(func_00019584, 0x30, func_0001A2E8, func_0001CA7C)
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019584);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000196A4);

#if FW_VERSION == 100
PS_EXEC_CB2(func_000197BC, 0x38, func_0001A770, func_0001CAEC)
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000197BC);
#endif

#if FW_VERSION == 100
PS_EXEC_CB2(func_000198DC, 0x3C, func_0001ABF4, func_0001CB24)
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000198DC);
#endif

#if FW_VERSION == 100
PS_EXEC_CB2(func_000199FC, 0x40, func_0001ABF4, func_0001CB24)
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000199FC);
#endif

#if FW_VERSION == 100
PS_EXEC_CB2(func_00019B1C, 0x44, func_0001ABF4, func_0001CB24)
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019B1C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AE4C(void *, void *);
extern "C" void RegistExec_19C3C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019C3C(void *a0, void *a1, void *a2, u8 a3);
void func_00019C3C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AE4C(a1, a0) == 8) {
            RegistExec_19C3C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019C3C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) Alloc_0001CB40::operator delete(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019C3C);
#endif

#if FW_VERSION == 100
extern "C" s32 chk_00019CC4(void *, void *) __asm__("func_0001AECC");
extern "C" void del_00019CC4(void *) __asm__("func_0001CB94");
extern "C" void Reg_00019CC4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019CC4(void *a0, void *a1, void *a2, u8 a3);
void func_00019CC4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019CC4(a1, a0) == 8) {
            Reg_00019CC4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019CC4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019CC4(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019CC4);
#endif

#if FW_VERSION == 100
extern "C" s32 chk_00019D4C(void *, void *) __asm__("func_0001AEF0");
extern "C" void del_00019D4C(void *) __asm__("func_0001CBCC");
extern "C" void Reg_00019D4C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019D4C(void *a0, void *a1, void *a2, u8 a3);
void func_00019D4C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019D4C(a1, a0) == 8) {
            Reg_00019D4C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019D4C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019D4C(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019D4C);
#endif

#if FW_VERSION == 100
extern "C" s32 chk_00019DD4(void *, void *) __asm__("func_0001AF38");
extern "C" void del_00019DD4(void *) __asm__("func_0001CC3C");
extern "C" void Reg_00019DD4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019DD4(void *a0, void *a1, void *a2, u8 a3);
void func_00019DD4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019DD4(a1, a0) == 8) {
            Reg_00019DD4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019DD4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019DD4(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019DD4);
#endif

#if FW_VERSION == 100
extern "C" s32 chk_00019E5C(void *, void *) __asm__("func_0001AF18");
extern "C" void del_00019E5C(void *) __asm__("func_0001CC04");
extern "C" void Reg_00019E5C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019E5C(void *a0, void *a1, void *a2, u8 a3);
void func_00019E5C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019E5C(a1, a0) == 8) {
            Reg_00019E5C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019E5C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019E5C(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019E5C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AF58(void *, void *);
extern "C" void del_00019EE4(void *) __asm__("func_0001CC74");
extern "C" void Reg_00019EE4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019EE4(void *a0, void *a1, void *a2, u8 a3);
void func_00019EE4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AF58(a1, a0) == 8) {
            Reg_00019EE4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019EE4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019EE4(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019EE4);
#endif

#if FW_VERSION == 100
extern "C" s32 chk_00019F6C(void *, void *) __asm__("func_0001AFC4");
extern "C" void del_00019F6C(void *) __asm__("func_0001CCAC");
extern "C" void Reg_00019F6C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019F6C(void *a0, void *a1, void *a2, u8 a3);
void func_00019F6C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019F6C(a1, a0) == 8) {
            Reg_00019F6C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019F6C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019F6C(a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019F6C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00019FF4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A100);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A1F4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A2E8);

void func_0001A514(s32 *a, s32 *b) { *a = *b; }

void func_0001A520(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

#if FW_VERSION == 100
struct N1A52C { u8 pad0[0x30]; psjsname name; };
extern "C" void func_0001A52C(s32 *p, PSJSContext const &ctx, N1A52C *n, PSJSValue *obj) {
    psjsname const &nm = n->name;
    s32 k = *p;
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx, k));
    obj->SetAttr(nm, v);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A52C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A5B0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A690);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A770);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001A99C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001AAC8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001ABF4);

#if FW_VERSION == 100
struct T1A { s32 m0, m4, m8, mC; S28 s; };
struct B1A { u8 pad[0x28]; s32 *m28; };
extern "C" s32 func_0001AE4C(void *tt, void *bb) { T1A *t = (T1A *)tt; B1A *b = (B1A *)bb;
    return func_00017B14(b->m28, t->m0, t->m4, t->m8, t->mC, t->s);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001AE4C);
#endif

void func_0001AECC(s32 *arg0, void *arg1) {
    func_00017C0C(M2C_FIELD(arg1, s32 **, 0x28), *arg0);
}

void func_0001AEF0(void *arg0, void *arg1) {
    func_00017C44(M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u8 *, 4));
}

extern "C" void g1_a(s32) __asm__("func_00017B94");
extern "C" void func_0001AF18(void *a0, void *a1) {
    g1_a(M2C_FIELD(a1, s32 *, 0x28));
}

void func_0001AF38(s32 arg0, void *arg1) {
    func_00017BD0(M2C_FIELD(arg1, s32 **, 0x28), 1);
}

#if FW_VERSION == 100
extern "C" s32 func_0001AF58(void *arg0, void *arg1) {
    return func_00017C80(*(s32 *) ((u8 *) arg1 + 0x28), *(Msg28 *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001AF58);
#endif

void func_0001AFC4(s32 arg0, void *arg1) {
    func_00017CFC(M2C_FIELD(arg1, s32 **, 0x28), arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001AFE8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001B410);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001B4E8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001B634);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001B72C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001B970);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001BEA8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001C268);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001C468);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001C5A4);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001C760);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001C8C8);

void func_0001CA60(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CA7C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CA98(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAB4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CAD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CB08(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB24(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *Alloc_0001CB40::operator new(unsigned int size) {
    return (void *) ::PSJS_Malloc(size);
}

void Alloc_0001CB40::operator delete(void *p) {
    ::PSJS_Free(p);
}

void func_0001CB78(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB94(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBB0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CBCC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBE8(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC04(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC20(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC3C(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC58(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC74(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC90(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CCAC(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001CCC8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001CDC4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042F90);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042F9C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042FAC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043008);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043024);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043048);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043058);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043068);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043078);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043088);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004308C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043090);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043094);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043098);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004309C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000430C8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001CEC8);

s32 func_0001CF80(void) {
    if (D_00045B8C) { return (s32)D_00045B8C + 0x38; }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001CF9C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001D028);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00043250D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00043250D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", _ZN14Class_00043250D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001D344);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001D748);

void func_0001DB4C(s32 arg0) {
    D_00045B88 = arg0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001DB58);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001DC44);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001DD24);

s32 func_0001DE04(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x70)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001DE60(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x74)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

extern "C" s32 func_0001DEBC(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001DF20(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32, s32), 0x7C)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return 0;
}

s32 func_0001DF80(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32, s32), 0x80)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return 0;
}

extern "C" s32 func_0001DFE0(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x88)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x8C)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E12C(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x90)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001E188);

s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x98)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x9C)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0xA0)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E390(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xA4)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E3F4(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xA8)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E458(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xAC)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E4BC(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xB0)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E520(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xB4)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001E584);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001E9DC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001EDBC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001EF3C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F088);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F0FC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F1F8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F2E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004312C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043138);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043144);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043154);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043164);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043174);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043184);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00043194);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000431A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000431B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000431C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000431D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000431E0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F364);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F590);

s32 func_0001F6B8(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

#if FW_VERSION == 100
struct Blk28 { s32 w[10]; };
extern "C" void func_00028D60(void *, s32);
extern "C" void func_0001F6C0(void *a0, Blk28 b) {
    if (b.w[8] != -1) func_00028D60((char *)a0 + 0x178, b.w[8] != 0);
    register void **vt __asm__("$3") = *(void ***)a0; /* stand-in */
    ((void (*)(void *, s32, s32, s32, s32, Blk28 *))vt[26])(a0, -1, b.w[9], 0, 2, &b);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F6C0);
#endif

s32 func_0001F764(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001F76C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001F774(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001F77C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F784);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001F890);

#if FW_VERSION == 100
extern "C" const s32 D_0004320C[4];
extern "C" s32 f_0001FA40(void **a0, s32 a1) __asm__("func_0001FA40");
extern "C" s32 f_0001FA40(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_0004320C[0]; v[1] = D_0004320C[1]; v[2] = D_0004320C[2]; v[3] = D_0004320C[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FA40);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FA94);

s32 func_0001FB38(s32 arg0) {
    func_0002C600(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB58(s32 arg0) {
    func_0002C61C(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    void *temp_v0;

    temp_v0 = (arg1 * 0xC) + arg0;
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        M2C_FIELD(temp_v0, u32 *, (0x93C + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg1;
        M2C_FIELD(temp_v0, s32 *, (0x938 + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg2;
        M2C_FIELD(temp_v0, s32 *, (0x940 + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg3;
    }
    return var_a0;
}

s32 func_0001FBAC(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x934) = arg1;
    func_00038470(arg0 + 0x40, arg1);
    return 0;
}

void func_0001FBD0(s32 arg0, s32 arg1) {
    func_00037A98(arg0 + 0x40, arg1);
}

void func_0001FBEC(s32 arg0) {
    func_00038384(arg0 + (PAF_BASE_SIZE + 0x8));
}

void func_0001FC08(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC28(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC48(s32 arg0) {
    func_00036A38(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8));
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FC64);

s32 func_0001FD1C(s32 arg0, s32 arg1) {
    register s32 r __asm__("$3") = 1; /* stand-in */
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0003790C(arg0 + 0x40);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FD4C);

#if FW_VERSION == 100
extern "C" s32 func_0001FE68_v100(s32 a0, s32 *a1) __asm__("func_0001FE68");
s32 func_0001FE68_v100(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_0003797C((void *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FE68);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FEB0_v100(s32 a0, s32 *a1) __asm__("func_0001FEB0");
s32 func_0001FEB0_v100(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_00037A34((void *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FEB0);
#endif

s32 func_0001FEF8(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0001FF00(s32 b0, s32 b1) {
    void *a0 = (void *)b0; s32 *a1 = (s32 *)b1;
    if (__builtin_expect(a1 != 0, 1)) {
        s32 *p = M2C_FIELD(a0, s32 **, 0x768);
        *a1 = ((s32 (*)(s32 *))(*(s32 **)p)[2])(p);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FF00);
#endif

s32 func_0001FF40(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001FF48(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

#if FW_VERSION == 100
struct VObj1FF50 {
    virtual s32 v0(s32, s32);
    virtual s32 v1(s32, s32);
    virtual s32 v2(s32, s32);
    virtual s32 v3(s32, s32);
    virtual s32 v4(s32, s32);
    virtual s32 v5(s32, s32);
    virtual s32 v6(s32, s32);
    virtual s32 v7(s32, s32);
    virtual s32 v8(s32, s32);
    virtual s32 v9(s32, s32);
    virtual s32 v10(s32, s32);
    virtual s32 v11(s32, s32);
    virtual s32 v12(s32, s32);
    virtual s32 v13(s32, s32);
    virtual u32 v14();
    virtual s32 v15(s32, s32);
    virtual s32 v16(s32, s32);
    virtual s32 v17(s32, s32);
    virtual s32 v18(s32, s32);
    virtual s32 v19(s32, s32);
    virtual s32 v20(s32, s32);
    virtual s32 v21(s32, s32);
    virtual s32 v22(s32, s32);
    virtual s32 v23();
    virtual s32 v24();
};
struct Q1FF50 { u8 pad0[0x768]; VObj1FF50 *obj; };
extern "C" s32 func_0001FF50(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 0;
    if (a2 && a1) {
        self->obj->v23();
        s32 t = self->obj->v8(a2, a1);
        self->obj->v24();
        if (t) r = 1;
    } else {
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001FF50);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00020004(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (a2 && a1) {
        self->obj->v23();
        r = func_00021D38((s32)self->obj, a1, (s32 *)a2);
        self->obj->v24();
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020004);
#endif

#if FW_VERSION == 100
struct VObj200A4 {
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
};
struct Q200A4 { u8 pad0[0x768]; VObj200A4 *obj; };
extern "C" s32 func_000200A4(s32 a0, s32 a1) {
    Q200A4 *self = (Q200A4 *)a0;
    s32 *out = (s32 *)a1;
    if (__builtin_expect(out != 0, 1)) {
        self->obj->v23();
        s32 r = self->obj->v14();
        *out = r;
        self->obj->v24();
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000200A4);
#endif

s32 func_00020118(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00020120(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020120);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000201DC);

s32 func_000202F0(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_000202F8(s32 arg0, s32 arg1, s8 arg2) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00020300(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020308);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000203A0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020438);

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

#if FW_VERSION == 100
extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);
extern "C" s32 func_00020578_v100(s32 a0, void *a1, s32 *a2) __asm__("func_00020578");
s32 func_00020578_v100(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x808);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x80C), *(s32 *)(a0 + 0x808) << 2);
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020578);
#endif

u8 func_000205CC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, (0x7D0 + LAYOUT_150_P80 + LAYOUT_260_P608));
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000205D4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020634);
#endif

#if FW_VERSION == 100
extern "C" s32 q_g(char *a0, s32 *a1) __asm__("func_000206DC");
extern "C" s32 q_g(char *a0, s32 *a1) {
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000206DC);
#endif

void func_00020758(s32 arg0, s32 arg1) {
    func_000365E0(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8), arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020774);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0002087C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0002091C);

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
    func_0001DB58(arg0 - 0x38, arg1);
}

void func_00020AFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DC44(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00020B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DD24(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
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

#if FW_VERSION == 100
struct S28_20CE8 { s32 w[10]; };
extern "C" void func_0001E188(s32, S28_20CE8);
extern "C" void func_00020CE8(s32 a0, S28_20CE8 a1);
void func_00020CE8(s32 a0, S28_20CE8 a1) {
    func_0001E188(a0 - 0x38, a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00020CE8);
#endif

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
    func_0001E9DC(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00020F1C(s32 arg0) {
    func_0001EDBC(arg0 - 0x38);
}

void func_00020F38(s32 arg0) {
    func_0001EF3C(arg0 - 0x38);
}

void func_00020F54(s32 a, u8 b) { func_0001F088(a - 0x38, b); }

void func_00020F74(s32 arg0, s32 arg1) {
    func_0001F0FC(arg0 - 0x38, arg1);
}

void func_00020F90(s32 arg0, s32 arg1) {
    func_0001F1F8(arg0 - 0x38, arg1);
}

void func_00020FAC(s32 a, u8 b) { func_0001F2E8(a - 0x38, b); }

void func_00020FCC(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F364(arg0 - 0x38, arg1, arg2);
}

void func_00020FE8(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F590(arg0 - 0x38, arg1, arg2);
}

void func_00021004(s32 a) { func_0001F6B8(a - 0x38); }

#if FW_VERSION == 100
struct S28_21020 { s32 w[10]; };
extern "C" void c21020(s32, S28_21020) __asm__("func_0001F6C0");
extern "C" void func_00021020(s32 a0, S28_21020 a1);
void func_00021020(s32 a0, S28_21020 a1) {
    c21020(a0 - 0x38, a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00021020);
#endif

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

void func_00021150(s32 arg0) {
    func_0001FA94(arg0 - 0x38);
}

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
