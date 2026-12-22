/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define PAF_PHEVENT_INLINE_DTOR 1
#include "common.h"
#include "pafmini_decls.h"

s32 func_00067C4C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1280 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00067C78(void) {
    return D_000E1280;
}

const char *paf::PhSpin::WidgetType() {
    return (const char *) D_000E1280;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D9220);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5AD0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5B40);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5B64);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5B88);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5BAC);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5BD0);
#endif

#if FW_VERSION != 100 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_00106278);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3B30);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3B54);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3B78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_00106354);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_00106378);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D9228);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D9298);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D92B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D92D8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D92F8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D9318);
#endif

extern "C" void func_0003DDCC(void *, void *);
extern "C" void func_000763DC(void *, void *, void *);

struct Vec4_Sp {
    float x, y, z, w;
    Vec4_Sp() {}
    Vec4_Sp(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_Sp {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_Sp() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhSPrim_Sp {
    u8 pad[0xC0];
    PhSPrim_Sp(paf::PhSRender &r);
    void SetStyle(s32, s32);
    void SetStyle(s32, bool);
    void SetStyle(s32, float);
};

struct PhSText_Sp {
    u8 pad[0x3C0];
    PhSText_Sp(void *r) { func_0003DDCC(this, r); }
};

struct PhAppear_Base_Sp {
    void *id;
    PhSRender_Sp r;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppear_Base_Sp(void *a1) : id(a1), r() {}
};

struct AppearText_Sp : public PhAppear_Base_Sp {
    PhSText_Sp t0;
    virtual void key_anchor();
    AppearText_Sp(void *a1) : PhAppear_Base_Sp(a1), t0(&r) {}
};

struct PhLabelText_Sp : public paf::PhHandler {
    u8 pad[0x330 - sizeof(paf::PhHandler)];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(const Vec4_Sp &);
    virtual void v21(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26();
    virtual void v27(s32, s32);
    void SetPos(const Vec4_Sp &v) {
        ((paf::PhWidget *)this)->SetPos_ontimer(*(const vec4 *)&v, 0);
        KillTimerCB(0x1000001);
    }
    void SetScale(const Vec4_Sp &v) {
        v20(v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        v21(1, a);
        KillTimerCB(0x1000003);
    }
};

struct PhWidget_Sp {
    virtual void key_anchor();
    u8 pad4[0x10];
    s32 f14;
    u8 pad18[0x1D4];
    s32 f1EC;
    u8 pad1F0[0x18];
    float f208;
    u8 pad20C[0x330 - 0x20C];
    PhWidget_Sp(paf::PhWidget *p, paf::PhAppear *a);
};

struct PhSpin_Ctor : public PhWidget_Sp {
    bool f330, f331, f332, f333, f334;
    u8 pad335[3];
    s32 f338, f33C, f340, f344, f348;
    u8 f34C;
    u8 pad34D[3];
    s32 f350;
    float f354;
    float f358;
    PhSRender_Sp r;
    PhSPrim_Sp p0;
    PhSPrim_Sp p1;
    PhSPrim_Sp p2;
    PhSPrim_Sp p3;
    PhLabelText_Sp *text;
    virtual void key_anchor();
    PhSpin_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

PhSpin_Ctor::PhSpin_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget_Sp(parent, appear),
      f330(false), f331(false), f332(false), f333(false), f334(false),
      f338(0), f33C(0), f340(0), f344(0), f348(0),
      f34C(0), f350(0), f354(0.0f), f358(100.0f),
      r(),
      p0(*(paf::PhSRender *)&r),
      p1(*paf::PhAppear::ShadowRender()),
      p2(*(paf::PhSRender *)&r),
      p3(*paf::PhAppear::ShadowRender()) {
    void *mem = ::operator new(0x330);
    AppearText_Sp *app = new AppearText_Sp(0);
    func_000763DC(mem, this, app);
    text = (PhLabelText_Sp *)mem;
    f14 |= 0x590;

    p0.SetStyle(0xF, 0x70);
    p0.SetStyle(0xD, false);
    p0.SetStyle(0x14, 0.0f);

    p1.SetStyle(0xF, 0x70);
    p1.SetStyle(0xD, false);
    p1.SetStyle(0x14, 0.0f);

    p2.SetStyle(0xF, 0x70);
    p2.SetStyle(0x18, 2);
    p2.SetStyle(0xD, false);
    p2.SetStyle(0x14, 0.0f);

    p3.SetStyle(0xF, 0x70);
    p3.SetStyle(0x18, 2);
    p3.SetStyle(0xD, false);
    p3.SetStyle(0x14, 0.0f);

    text->v27(0xF, 0x20);
    text->v27(0x19, 1);

    text->SetPos(Vec4_Sp(0.0f, 6.0f, 0.0f, 1.0f));
    text->SetScale(Vec4_Sp(1.0f, 1.0f, 1.0f, 0.0f));
    text->SetAlpha(f208);

    f1EC = 6;
}

#if FW_VERSION == 100
struct RefObj_D93A0 {
    virtual ~RefObj_D93A0();
    s32 refCount;
};
struct RCPtr_D93A0 {
    RefObj_D93A0 *ptr;
    inline ~RCPtr_D93A0() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_D93A0 {
    virtual ~SPrimBase_D93A0() {}
    virtual void key_anchor();
};
struct PhSPrim_D93A0 : public SPrimBase_D93A0 {
    u8 pad4[0x60];
    RCPtr_D93A0 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_D93A0() {}
    virtual void key_anchor();
};
struct SRender_D93A0 {
    void *vt;
    u8 pad[0x10];
    inline ~SRender_D93A0() { vt = &D_000D1930; }
};
class Class_000D93A0_Dtor : public paf::PhWidget {
public:
    u8 pad[0x35C - sizeof(paf::PhWidget)];
    SRender_D93A0 sr;
    PhSPrim_D93A0 prim0;
    PhSPrim_D93A0 prim1;
    PhSPrim_D93A0 prim2;
    PhSPrim_D93A0 prim3;
    virtual ~Class_000D93A0_Dtor();
    virtual void key_anchor();
};
Class_000D93A0_Dtor::~Class_000D93A0_Dtor() {
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN14Class_000D93A0D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN14Class_000D93A0D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN14Class_000D93A0D0Ev);
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000682D0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068440);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000685B0);
#endif

#if FW_VERSION == 100

extern "C" s32 func_00068728(u8 *self, u8 *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        switch (k & 0xFF) {
        case 1:
            if (*(s32 *) (self + 0x1EC) != 5) {
                *(u8 *) (self + 0x334) = 1;
                break;
            }
            if (*(s32 *) (self + 0x344) < *(s32 *) (self + 0x340)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
                ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x344) + 1, -1);
                break;
            }
            if (*(u8 *) (self + 0x330) == 0) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
            ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x338), -1);
            break;
        case 2:
            if (*(s32 *) (self + 0x1EC) != 5) {
                *(u8 *) (self + 0x334) = 1;
                break;
            }
            if (*(s32 *) (self + 0x344) > *(s32 *) (self + 0x338)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
                ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x344) - 1, 1);
                break;
            }
            if (*(u8 *) (self + 0x330) == 0) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
            ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x340), 1);
            break;
        case 3:
        case 4:
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(u8 *) (self + 0x334) = 1;
            }
            break;
        case 26:
            if ((k >> 8) & 0x80) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80007, (paf::PhEvent *) ev);
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80002, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 6);
                }
            } else if (*(s32 *) (self + 0x1EC) == 6) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80001, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 5);
                }
            }
            break;
        case 27:
            if ((k >> 8) & 0x80) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80008, (paf::PhEvent *) ev);
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80003, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 6);
                }
            }
            break;
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        default:
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068728);
#endif

s32 func_000689C4(struct Unk_func_0005D398_0 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 4U) || (arg0->unk331 == 0) || (arg0->unk1EC != 5)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk334 = 0;
    return 0;
}

#if FW_VERSION == 100
struct PhSpin_068A1C {
    void **vt;
    u8 pad04[0x32D];
    u8 unk331;
    u8 pad332[2];
    u8 unk334;
    u8 pad335[0x33B];
    paf::PhWidget *unk670;
    s32 Method_00068A1C(paf::PhEvent *ev);
};

s32 PhSpin_068A1C::Method_00068A1C(paf::PhEvent *ev) {
    if (unk334 != 0) {
        ((paf::PhHandler *) this)->DoCallBack(0x80009, ev);
    }
    if (unk331 == 0) {
        ((s32 (*)(void *, s32)) vt[0x64 / 4])(this, 6);
    }
    vec4 v;
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 0.0f;
    unk670->SetAnim(0x1000002, 100.0f, 0.0f, 0, v);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068A1C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00068B64(u8 *self, paf::PhEvent *ev, bool flag) {
    if (self[0x331] == 0) {
        ((s32 (*)(void *, s32)) (*(void ***) self)[0x64 / 4])(self, 5);
    }
    paf::PhWidget *w = *(paf::PhWidget **) (self + 0x670);
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.0f;
        ((void (*)(paf::PhWidget *, const vec4 &)) (*(void ***) w)[0x50 / 4])(w, v);
    }
    w->KillTimerCB(0x1000002);
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 1.0f;
        (*(paf::PhWidget **) (self + 0x670))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, v);
    }
    return ((paf::PhWidget *) self)->paf::PhWidget::SetFocus(ev, flag);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068B64);
#endif

#if FW_VERSION == 100
extern "C" void func_00068CE0(u8 *self) {
    if (*(s32 *) (self + 0x348) != *(s32 *) (self + 0x344)) {
        {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            if (*(s32 *) (self + 0x348) != -1) {
                ev.unkC = *(s32 *) (self + 0x348);
                ((paf::PhHandler *) self)->DoCallBack(0x80006, &ev);
            }
            ev.unkC = *(s32 *) (self + 0x344);
            ((paf::PhHandler *) self)->DoCallBack(0x80005, &ev);
        }
        *(s32 *) (self + 0x348) = *(s32 *) (self + 0x344);
    }
    ((paf::PhWidget *) self)->UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068CE0);
#endif

#if FW_VERSION == 100
extern "C" void func_00068DC4(paf::PhWidget *self) {
    vec4 col = *(vec4 *)((char *)self + 0x210);
    col.w *= *(float *)((char *)self + 0x208);
    ((paf::PhSPrim *)((char *)self + 0x430))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x370))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x5B0))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x4F0))->Render(self, col);
    self->paf::PhWidget::DrawThis();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068DC4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000805DC(u8 *self, s32 id) {
    float f = 0.0f;
    if (id == 5) {
        f = 1.0f;
    }
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, 0x14, f);
    *(s32 *) (self + 0x1ec) = id;
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000805DC);
#else
s32 func_00068E5C(struct Unk_func_00068E5C_0 *arg0, s32 arg1) {
    bool temp_s0;

    temp_s0 = arg1 == 5;
    ((paf::PhSPrim *)((u8 *)arg0 + 0x370))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x430))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x4F0))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x5B0))->SetStyle(0xD, temp_s0);
    arg0->unk1EC = arg1;
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00068EE0(s32 a0_, s32 a1, bool a2) {
    char *a0 = (char *)a0_;
    switch (a1) {
    case 0x30:
        a0[0x330] = a2;
        ((void (*)(void *))func_00069BB8)(a0);
        return 0;
    case 0x31:
        a0[0x331] = a2;
        return 0;
    default:
        return ((paf::PhWidget *)a0)->paf::PhWidget::SetStyle(a1, (bool)(a2));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068EE0);
#endif

#if FW_VERSION == 100
extern "C" void func_0006998C(void *);
extern "C" s32 func_00068F38(u8 *self, s32 id, s32 v) {
    if (id != 0xE) {
        return ((paf::PhWidget *) self)->SetStyle(id, v);
    }
    *(s32 *)(self + 0x350) = v;
    func_0006998C(self);
    (*(void (***)(void *)) self)[0xC8 / 4](self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068F38);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00068F88(u8 *self, s32 id, bool *out) {
    switch (id) {
    case 0x30:
        *(u8 *) out = self[0x330];
        return 0;
    case 0x31:
        *(u8 *) out = self[0x331];
        return 0;
    default:
        return (s32) ((paf::PhWidget *)self)->paf::PhWidget::GetStyle(id, *(bool *)(out));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068F88);
#endif

#if FW_VERSION == 100
extern "C" int func_00068FD4_s92(int *p, int a, int *b) {
    if (a == 0xE) { *b = p[0x350 / 4]; return 0; }
    return (int)(((paf::PhWidget *)(p))->GetStyle(a, *(int *)(b)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00068FD4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069010(u8 *self, s32 id, s32 v, bool b) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = func_000551B8((s32) (self + 0x370), v, b);
        return r | func_000551B8((s32) (self + 0x4F0), v, b);
    case 3:
        r = func_000551B8((s32) (self + 0x430), v, b);
        return r | func_000551B8((s32) (self + 0x5B0), v, b);
    case 4:
        return func_000551B8((s32) (self + 0x370), v, b);
    case 5:
        return func_000551B8((s32) (self + 0x430), v, b);
    case 6:
        return func_000551B8((s32) (self + 0x4F0), v, b);
    case 7:
        return func_000551B8((s32) (self + 0x5B0), v, b);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x68 / 4](o, v, b);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (bool)(b));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069010);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080848);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080864);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_0008087C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080884);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_0008088C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080894);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069124(u8 *self, s32 id, s32 v, s32 w) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x370, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x4f0, v, w);
    case 3:
        r = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x430, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x5b0, v, w);
    case 4:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x370, v, w);
    case 5:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x430, v, w);
    case 6:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x4f0, v, w);
    case 7:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x5b0, v, w);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x6c / 4](o, v, w);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (int)(w));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069124);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_0008095C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080978);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080990);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080998);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000809A0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000809A8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069238(u8 *self, s32 id, s32 v, float f) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, v, f);
    case 3:
        r = ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, v, f);
    case 4:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, v, f);
    case 5:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, v, f);
    case 6:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, v, f);
    case 7:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, v, f);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, float)) o)[0x70 / 4](o, v, f);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (float)(f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069238);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080A6C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080A84);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080A9C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080AA4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080AAC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080AB4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069340(u8 *self, s32 id, s32 v, void *vec) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((paf::PhSPrim *)(self + 0x370))->SetStyle(v, *(const vec4 *)(vec));
        return r | ((paf::PhSPrim *)(self + 0x4f0))->SetStyle(v, *(const vec4 *)(vec));
    case 3:
        r = ((paf::PhSPrim *)(self + 0x430))->SetStyle(v, *(const vec4 *)(vec));
        return r | ((paf::PhSPrim *)(self + 0x5b0))->SetStyle(v, *(const vec4 *)(vec));
    case 4:
        return ((paf::PhSPrim *)(self + 0x370))->SetStyle(v, *(const vec4 *)(vec));
    case 5:
        return ((paf::PhSPrim *)(self + 0x430))->SetStyle(v, *(const vec4 *)(vec));
    case 6:
        return ((paf::PhSPrim *)(self + 0x4f0))->SetStyle(v, *(const vec4 *)(vec));
    case 7:
        return ((paf::PhSPrim *)(self + 0x5b0))->SetStyle(v, *(const vec4 *)(vec));
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, void *)) o)[0x74 / 4](o, v, vec);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, *(const vec4 *)(vec));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069340);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080B78);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080B94);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080BAC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080BB4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080BBC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080BC4);
#endif

#if FW_VERSION == 100
struct FlagComp_69454 { s32 f0; unsigned long f4; };
extern "C" s32 func_00069454(u8 *self, s32 *v, s32 id) {
    switch ((u16) id) {
    case 2:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x370); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x3D4), *v);
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x4F0); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x554), *v);
        return 0;
    case 0:
    case 1:
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(v), id);
    case 3:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x430); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x494), *v);
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x5B0); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x614), *v);
        return 0;
    case 4:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x370); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x3D4), *v);
        return 0;
    case 5:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x430); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x494), *v);
        return 0;
    case 6:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x4F0); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x554), *v);
        return 0;
    case 7:
        { FlagComp_69454 *c = (FlagComp_69454 *) (self + 0x5B0); c->f4 |= 0x8000; }
        func_0000AC60((s32) (self + 0x614), *v);
        return 0;
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32 *, s32)) o)[0xA8 / 4](o, v, 0);
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069454);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080C8C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080CBC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080CD8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080CEC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080D00);

INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00080D14);
#endif
#endif

#if FW_VERSION == 100
extern "C" int g_000695A0(int *, int, int);
extern "C" int func_000695A0(int *p, int a, int c);
extern "C" int func_000695A0(int *p, int a, int c) {
    if ((unsigned short)c == 8) {
        int *o = (int *)p[0x670 / 4];
        return ((int (*)(int *, int, int))((int *)o[0])[0xB0 / 4])(o, a, 0);
    }
    return g_000695A0(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000695A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_0006956C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000695E8);
#endif

#if FW_VERSION == 100
struct W69648 { void **vtbl; };
struct Obj69648 {
    u8 pad[0x354];
    float f354;
    u8 pad358[0x318];
    W69648 *f670;
};
extern "C" void func_00069648(Obj69648 *a0, const vec4 &a1) {
    ((paf::PhWidget *)a0)->SetSize_ontimer(a1);
    if (a1.x != 0.0f) {
        a0->f354 = a1.x;
        vec4 sz = a1 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 &))a0->f670->vtbl[0x74 / 4])(a0->f670, 0x12, sz);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069648);
#endif

int paf::PhSpin::SetMaxSelected(int n) {
    int r = -1;

    if (*((u8 *) this + 0x332) != 0) {
        if (n < *(s32 *) ((u8 *) this + 0x338) || *(s32 *) ((u8 *) this + 0x33C) < n) {
            return r;
        }
        *(s32 *) ((u8 *) this + 0x340) = n;
        if (n < *(s32 *) ((u8 *) this + 0x344)) {
            r = SetSelected(n);
        } else {
            func_00069BB8(this, n);
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION == 100
int paf::PhSpin::SetSelected(int val) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (*((u8 *) this + 0x332) == 0 || val < *(s32 *) ((u8 *) this + 0x338) || val > *(s32 *) ((u8 *) this + 0x340)) {
        return -1;
    }
    *(s32 *) ((u8 *) this + 0x344) = val;
    *((u8 *) this + 0x333) = 0;
    ((void (*)(void *)) func_00069BB8)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN3paf6PhSpin11SetSelectedEi);
#endif

#if FW_VERSION == 100
int paf::PhSpin::ChangeSelected(int val, int dir) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (*((u8 *) this + 0x332) == 0 || val < *(s32 *) ((u8 *) this + 0x338) || val > *(s32 *) ((u8 *) this + 0x340) || dir < -1 || dir > 1) {
        return -1;
    }
    *((u8 *) this + 0x333) = 1;
    *(s32 *) ((u8 *) this + 0x344) = val;
    *((s8 *) this + 0x34C) = dir;
    ((void (*)(void *)) func_00069BB8)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN3paf6PhSpin14ChangeSelectedEii);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", _ZN3paf6PhSpin11SetAnimTimeEf);
#else
s32 paf::PhSpin::SetAnimTime(float cxxp1) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        ((struct PafScrollLayout *) arg0)->unk358 = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
struct Obj698E4 {
    u8 pad[0x330];
    bool f330, f331, f332;
    u8 pad333;
    s32 f334;
    s32 f338, f33C, f340, f344, f348;
};
extern "C" s32 func_000698E4(Obj698E4 *a0, s32 a1, s32 a2, bool a3);
extern "C" s32 func_000698E4(Obj698E4 *a0, s32 a1, s32 a2, bool a3) {
    if (a0->f332) return -1;
    if (a1 < 0 || a2 < a1) return -1;
    a0->f332 = true;
    a0->f330 = a3;
    a0->f338 = a1;
    a0->f33C = a2;
    a0->f340 = a2;
    a0->f344 = a1;
    a0->f348 = -1;
    ((void (*)(void *))func_00069BB8)(a0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_000698E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069934);
#endif

#if FW_VERSION == 282
s32 func_0006996C(struct Unk_func_0006996C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk332 != 0) {
        var_v1 = 0;
        arg0->unk438 = arg1;
        arg0->unk5B8 = arg1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
struct PhSPrim_6998C {
    u8 pad[0xC0];
};
struct PhSpin_6998C {
    u8 pad0[0x350];
    s32 flags350;
    float f354;
    u8 pad358[0x18];
    PhSPrim_6998C prim370;
    PhSPrim_6998C prim430;
    PhSPrim_6998C prim4F0;
    PhSPrim_6998C prim5B0;
};

extern const float D_001063E8;

extern "C" void func_0006998C(void *self_p) {
    PhSpin_6998C *self = (PhSpin_6998C *)self_p;
    float x;
    if (self->flags350 & 1) {
        x = self->f354 * 0.5f;
    } else if (self->flags350 & 2) {
        x = -self->f354 * 0.5f;
    } else {
        x = 0.0f;
    }
    ((paf::PhSPrim *)(&self->prim370))->SetStyle(0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    ((paf::PhSPrim *)(&self->prim430))->SetStyle(0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    ((paf::PhSPrim *)(&self->prim4F0))->SetStyle(0x10, vec4(x, D_001063E8, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    ((paf::PhSPrim *)(&self->prim5B0))->SetStyle(0x10, vec4(x, D_001063E8, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_0006998C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3C70);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3D50);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F1EB0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F1F90);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3C30);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000F3D10);
#endif

#if FW_VERSION == 100
void func_00069BB8(void *arg0, int unused) {
    u8 *self = (u8 *) arg0;
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) < *(s32 *) (self + 0x340)) {
        func_000551B8((s32) (self + 0x370), 0xD, 1);
        func_000551B8((s32) (self + 0x430), 0xD, 1);
    } else {
        func_000551B8((s32) (self + 0x370), 0xD, 0);
        func_000551B8((s32) (self + 0x430), 0xD, 0);
    }
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) > *(s32 *) (self + 0x338)) {
        func_000551B8((s32) (self + 0x4F0), 0xD, 1);
        func_000551B8((s32) (self + 0x5B0), 0xD, 1);
    } else {
        func_000551B8((s32) (self + 0x4F0), 0xD, 0);
        func_000551B8((s32) (self + 0x5B0), 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069BB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069C58);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D93A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D7950);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhSpin", D_000D5D28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069CB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhSpin", func_00069C98);

void func_00069CF8(void) {
    func_00069C98(1, 0xFFFF);
}
#endif

