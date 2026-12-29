/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION < 200
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "paf_decls.h"

Class_0019B058::~Class_0019B058() {
}

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf8PhScroll11SetMaxValueEf);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf8PhScroll16SetVisibleAmountEf);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf8PhScroll8SetValueEf);
#endif

#if FW_VERSION < 200
int paf::PhScroll::SetMaxValue(float max) {
    float f = max;
    if (f <= 0.0f) {
        return -1;
    }
    this->maxValue = f;
    f = this->maxValue - this->visibleAmount;
    if (f < this->target) {
        this->KillTimerCB(0x1000009);
        if (f < 0.0f) {
            f = 0.0f;
            this->visibleAmount = this->maxValue;
        }
        this->value = f;
        this->target = f;
    }
    func_00106210((struct PafGmoAppear *) this->appear, this->value / this->maxValue);
    func_00106230((struct PafGmoAppear *) this->appear, this->visibleAmount / this->maxValue);
    this->UpdateArrows();
    return 0;
}

int paf::PhScroll::SetVisibleAmount(float amount) {
    float f = amount;
    if (f <= 0.0f) {
        return -1;
    }
    this->visibleAmount = f;
    f = this->maxValue - this->visibleAmount;
    if (f < this->target) {
        this->KillTimerCB(0x1000009);
        if (f < 0.0f) {
            f = 0.0f;
            this->maxValue = this->visibleAmount;
        }
        this->value = f;
        this->target = f;
        func_00106210((struct PafGmoAppear *) this->appear, f / this->maxValue);
    }
    func_00106230((struct PafGmoAppear *) this->appear, this->visibleAmount / this->maxValue);
    this->UpdateArrows();
    return 0;
}

int paf::PhScroll::SetValue(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float max = this->maxValue - this->visibleAmount;
        if (max < v) {
            v = max;
        }
    }
    this->KillTimerCB(0x1000009);
    this->value = v;
    this->target = v;
    func_00106210((struct PafGmoAppear *) this->appear, v / this->maxValue);
    this->UpdateArrows();
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00093450);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00093514);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000935D8);
#endif

#if FW_VERSION < 200
struct Ev_EFB48;
extern "C" void func_000EFB48(paf::PhScroll *, Ev_EFB48 *);

int paf::PhScroll::SetValue(int easing, float v, float duration) {
    if (duration < 0.0f) {
        return -1;
    }
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float maxVal = this->maxValue - this->visibleAmount;
        if (maxVal < v) {
            v = maxVal;
        }
    }
    if (duration == 0.0f) {
        duration = this->defaultDuration;
    }
    this->animEnd = v;
    this->target = v;
    this->animStart = this->value;
    scePaf_DDA68BE8(this, 0x1000009, duration, 0.0f, easing, (void *) func_000EFB48, 0);
    this->UpdateArrows();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EF900);
#endif

#if FW_VERSION < 280
s32 func_000EF9C0(struct PafScrollLayout *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        arg0->unk348 = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EF9C0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf8PhScroll15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 282
void paf::PhScroll::SetShadowRender(paf::PhSRender* cxxp1) {
    func_00106250(((s32) this->appear));
}
#endif

#if FW_VERSION < 200
void paf::PhScroll::UpdateArrows() {
    if (this->target > 0.0f) {
        this->appear->SetStyle(6, 0xD, true);
        this->appear->SetStyle(7, 0xD, true);
    } else {
        this->appear->SetStyle(6, 0xD, false);
        this->appear->SetStyle(7, 0xD, false);
    }
    if (this->target < this->maxValue - this->visibleAmount) {
        this->appear->SetStyle(8, 0xD, true);
        this->appear->SetStyle(9, 0xD, true);
    } else {
        this->appear->SetStyle(8, 0xD, false);
        this->appear->SetStyle(9, 0xD, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFA00);
#endif

#if FW_VERSION < 200
extern const float D_0019B044;
struct Ev_EFB48 {
    u8 pad0[0x10];
    float t;
};

extern "C" void func_000EFB48(paf::PhScroll *scroll, Ev_EFB48 *arg1) {
    float t = arg1->t;
    if (t < D_0019B044) {
        float a = scroll->animStart;
        scroll->value = (scroll->animEnd - a) * t + a;
    } else {
        scroll->value = scroll->animEnd;
    }
    func_00106210((struct PafGmoAppear *) scroll->appear, scroll->value / scroll->maxValue);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFB48);
#endif

s32 func_000EFBA8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A481C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EFBD4(void) {
    return D_001A481C;
}

const char *paf::PhSpin::WidgetType() {
    return (const char *) D_001A481C;
}

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B044);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B058);
#endif

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B128);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F610);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D058);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D07C);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D0A0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F6EC);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F710);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EB50);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019ADB0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019ADD0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019ADF0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019AE10);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198C30);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198C50);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198C70);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198C90);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198CB0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EBC0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EBE4);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EC08);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EC2C);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EC50);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B130);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1A0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1C0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1E0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B200);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B220);
#endif

#if FW_VERSION < 200
extern "C" void func_000C24C8(void *, void *);
extern "C" void func_0008A498(void *, void *, void *);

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
    PhSText_Sp(void *r) { func_000C24C8(this, r); }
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

struct PhLabelText_Sp : public paf::PhWidget {
    void SetPos(const Vec4_Sp &v) {
        SetPos_ontimer(*(const vec4 *)&v, 0);
        KillTimerCB(0x1000001);
    }
    void SetScale(const Vec4_Sp &v) {
        vfunc50(*(const vec4 *)&v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        vfunc54(a, true);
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
#endif

#if FW_VERSION == 100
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
    func_0008A498(mem, this, app);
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

    text->vfunc6C(0xF, 0x20);
    text->vfunc6C(0x19, 1);

    text->SetPos(Vec4_Sp(0.0f, 6.0f, 0.0f, 1.0f));
    text->SetScale(Vec4_Sp(1.0f, 1.0f, 1.0f, 0.0f));
    text->SetAlpha(f208);

    f1EC = 6;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFBEC);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFF0C);
#endif

#if FW_VERSION < 200
extern "C" extern M2C_UNK D_0016EE58;
struct RefObj_19B2A8 {
    virtual ~RefObj_19B2A8();
    s32 refCount;
};
struct RCPtr_19B2A8 {
    RefObj_19B2A8 *ptr;
    inline ~RCPtr_19B2A8() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_19B2A8 {
    virtual ~SPrimBase_19B2A8() {}
    virtual void key_anchor();
};
struct PhSPrim_19B2A8 : public SPrimBase_19B2A8 {
    u8 pad4[0x60];
    RCPtr_19B2A8 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_19B2A8() {}
    virtual void key_anchor();
};
struct SRender_19B2A8 {
    void *vt;
    u8 pad[0x10];
    inline ~SRender_19B2A8() { vt = &D_0016EE58; }
};
class Class_0019B2A8_Dtor : public paf::PhWidget {
public:
    u8 pad[0x35C - sizeof(paf::PhWidget)];
    SRender_19B2A8 sr;
    PhSPrim_19B2A8 prim0;
    PhSPrim_19B2A8 prim1;
    PhSPrim_19B2A8 prim2;
    PhSPrim_19B2A8 prim3;
    virtual ~Class_0019B2A8_Dtor();
    virtual void key_anchor();
};

Class_0019B2A8_Dtor::~Class_0019B2A8_Dtor() {
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN14Class_0019B2A8D2Ev);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN14Class_0019B2A8D1Ev);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN14Class_0019B2A8D0Ev);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::HandleKeyEvent(paf::PhEvent *ev) {
    paf::PhHandler::HandleKeycodeEvent(ev);
    if (*(u16 *) ((u8 *) ev + 4) == 0x11) {
        u32 k = *(u32 *) ((u8 *) ev + 8);
        switch (k & 0xFF) {
        case 1:
            if (unk1EC != 5) {
                unk334 = 1;
                break;
            }
            if (value < maxVal) {
                DoCallBack(0x80009, ev);
                ChangeSelected(value + 1, -1);
                break;
            }
            if (unk330 == 0) {
                break;
            }
            DoCallBack(0x80009, ev);
            ChangeSelected(minVal, -1);
            break;
        case 2:
            if (unk1EC != 5) {
                unk334 = 1;
                break;
            }
            if (value > minVal) {
                DoCallBack(0x80009, ev);
                ChangeSelected(value - 1, 1);
                break;
            }
            if (unk330 == 0) {
                break;
            }
            DoCallBack(0x80009, ev);
            ChangeSelected(maxVal, 1);
            break;
        case 3:
        case 4:
            if (unk1EC == 5) {
                unk334 = 1;
            }
            break;
        case 26:
            if ((k >> 8) & 0x80) {
                break;
            }
            DoCallBack(0x80007, ev);
            if (unk1EC == 5) {
                ev->unkC = value;
                DoCallBack(0x80002, ev);
                if (unk331 != 0) {
                    vfunc64(6);
                }
            } else if (unk1EC == 6) {
                ev->unkC = value;
                DoCallBack(0x80001, ev);
                if (unk331 != 0) {
                    vfunc64(5);
                }
            }
            break;
        case 27:
            if ((k >> 8) & 0x80) {
                break;
            }
            DoCallBack(0x80008, ev);
            if (unk1EC == 5) {
                ev->unkC = value;
                DoCallBack(0x80003, ev);
                if (unk331 != 0) {
                    vfunc64(6);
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
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0684);
#endif

s32 func_000F0920(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 4U) || (arg0->unk331 == 0) || (arg0->unk1EC != 5)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk334 = 0;
    return 0;
}

#if FW_VERSION < 200
struct PhSpin_0F0978 : public paf::PhSpin {
    s32 Method_000F0978(paf::PhEvent *ev);
};
#endif

#if FW_VERSION == 100
s32 PhSpin_0F0978::Method_000F0978(paf::PhEvent *ev) {
    if (unk334 != 0) {
        DoCallBack(0x80009, ev);
    }
    if (unk331 == 0) {
        vfunc64(6);
    }
    vec4 v;
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 0.0f;
    text->SetAnim(0x1000002, 100.0f, 0.0f, 0, v);
    return paf::PhHandler::HandleFocusOutEvent(ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0978);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinFocus(paf::PhEvent *ev, bool flag) {
    if (unk331 == 0) {
        vfunc64(5);
    }
    paf::PhWidget *w = text;
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.0f;
        w->vfunc50(v);
    }
    w->KillTimerCB(0x1000002);
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 1.0f;
        text->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, v);
    }
    return paf::PhWidget::SetFocus(ev, flag);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0AC0);
#endif

#if FW_VERSION < 200
void paf::PhSpin::ReleaseSpinFocus() {
    if (prevVal != value) {
        {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            if (prevVal != -1) {
                ev.unkC = prevVal;
                DoCallBack(0x80006, &ev);
            }
            ev.unkC = value;
            DoCallBack(0x80005, &ev);
        }
        prevVal = value;
    }
    UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0C3C);
#endif

#if FW_VERSION < 200
void paf::PhSpin::UpdateSpinState() {
    vec4 col = this->color;
    col.w *= this->metaAlpha;
    prim1.Render(this, col);
    prim0.Render(this, col);
    prim3.Render(this, col);
    prim2.Render(this, col);
    paf::PhWidget::DrawThis();
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0D20);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::GetSpinStyleInt(s32 id) {
    float f = 0.0f;
    if (id == 5) {
        f = 1.0f;
    }
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim0, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim1, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim2, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim3, 0x14, f);
    unk1EC = id;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094A80);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00097E48);
#endif

#if FW_VERSION == 282
s32 func_000F0DB8(struct Unk_func_000F0DB8_0 *arg0, s32 arg1) {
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

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" s32 func_000F0E3C(char *a0, s32 a1, bool a2) {
#else
extern "C" s32 func_00097E48(char *a0, s32 a1, bool a2) {
#endif
    switch (a1) {
    case 0x30:
        a0[0x330] = a2;
        ((void (*)(void *))func_000F1B14)(a0);
        return 0;
    case 0x31:
        a0[0x331] = a2;
        return 0;
    default:
        return ((paf::PhWidget *)a0)->paf::PhWidget::SetStyle(a1, (bool)(a2));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0E3C);
#endif

#if FW_VERSION < 200
extern "C" void func_000F18E8(void *);

s32 func_000F0E94(char *o, s32 id, s32 v) {
    if (id == 0xE) {
        *(s32 *)(o + 0x350) = v;
        func_000F18E8(o);
        (*(void (**)(char *))(*(char **)o + 0xC8))(o);
        return 0;
    }
    return (s32)(((paf::PhWidget *)(o))->SetStyle(id, v));
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0E94);
#endif

#if FW_VERSION < 200
s32 paf::PhSpin::GetSpinStyleBool(s32 id, bool *out) {
    switch (id) {
    case 0x30:
        *(u8 *) out = unk330;
        return 0;
    case 0x31:
        *(u8 *) out = unk331;
        return 0;
    default:
        return (s32) paf::PhWidget::GetStyle(id, *(bool *)(out));
    }
}

s32 func_000F0F30(char *o, s32 id, s32 *out) {
    s32 r = 0;
    if (id == 0xE) {
        *out = *(s32 *)(o + 0x350);
    } else {
        r = (s32)(((paf::PhWidget *)(o))->GetStyle(id, *(int *)(out)));
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0EE4);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0F30);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinItemStyleBool(s32 id, s32 v, bool b) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = func_00069234((s32) &prim0, v, b);
        return r | func_00069234((s32) &prim2, v, b);
    case 3:
        r = func_00069234((s32) &prim1, v, b);
        return r | func_00069234((s32) &prim3, v, b);
    case 4:
        return func_00069234((s32) &prim0, v, b);
    case 5:
        return func_00069234((s32) &prim1, v, b);
    case 6:
        return func_00069234((s32) &prim2, v, b);
    case 7:
        return func_00069234((s32) &prim3, v, b);
    case 8:
        return text->vfunc68(v, b);
    default:
        return paf::PhWidget::SetStyle(id, v, (bool)(b));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0F6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094CEC);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094D08);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094D20);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094D28);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094D30);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094D38);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinItemStyleInt(s32 id, s32 v, s32 w) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim0, v, w);
        return r | ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim2, v, w);
    case 3:
        r = ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim1, v, w);
        return r | ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim3, v, w);
    case 4:
        return ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim0, v, w);
    case 5:
        return ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim1, v, w);
    case 6:
        return ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim2, v, w);
    case 7:
        return ((s32 (*)(paf::PhSPrim *, s32, s32)) func_00069170)(&prim3, v, w);
    case 8:
        return text->vfunc6C(v, w);
    default:
        return paf::PhWidget::SetStyle(id, v, (int)(w));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1080);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E00);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E1C);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E34);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E3C);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E44);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094E4C);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinItemStyleFloat(s32 id, s32 v, float f) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim0, v, f);
        return r | ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim2, v, f);
    case 3:
        r = ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim1, v, f);
        return r | ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim3, v, f);
    case 4:
        return ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim0, v, f);
    case 5:
        return ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim1, v, f);
    case 6:
        return ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim2, v, f);
    case 7:
        return ((s32 (*)(paf::PhSPrim *, s32, float)) func_00069280)(&prim3, v, f);
    case 8:
        return text->vfunc70(v, f);
    default:
        return paf::PhWidget::SetStyle(id, v, (float)(f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1194);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F10);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F28);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F40);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F48);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F50);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094F58);
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinItemStyleVec4(s32 id, s32 v, void *vec) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = prim0.SetStyle(v, *(const vec4 *)(vec));
        return r | prim2.SetStyle(v, *(const vec4 *)(vec));
    case 3:
        r = prim1.SetStyle(v, *(const vec4 *)(vec));
        return r | prim3.SetStyle(v, *(const vec4 *)(vec));
    case 4:
        return prim0.SetStyle(v, *(const vec4 *)(vec));
    case 5:
        return prim1.SetStyle(v, *(const vec4 *)(vec));
    case 6:
        return prim2.SetStyle(v, *(const vec4 *)(vec));
    case 7:
        return prim3.SetStyle(v, *(const vec4 *)(vec));
    case 8:
        return text->vfunc74(v, *(const vec4 *)(vec));
    default:
        return paf::PhWidget::SetStyle(id, v, *(const vec4 *)(vec));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F129C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_0009501C);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095038);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095050);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095058);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095060);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095068);
#endif

#if FW_VERSION < 200
static inline void setPrimTex(paf::PhSPrim *p, const s32 *v) {
    p->flags |= 0x8000;
    func_0000C8BC((s32) &p->tex, *v);
}
#endif

#if FW_VERSION == 100
s32 paf::PhSpin::SetSpinTexture(s32 *v, s32 id) {
    switch ((u16) id) {
    case 2:
        setPrimTex(&prim0, v);
        setPrimTex(&prim2, v);
        return 0;
    case 0:
    case 1:
    default:
        return paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(v), id);
    case 3:
        setPrimTex(&prim1, v);
        setPrimTex(&prim3, v);
        return 0;
    case 4:
        setPrimTex(&prim0, v);
        return 0;
    case 5:
        setPrimTex(&prim1, v);
        return 0;
    case 6:
        setPrimTex(&prim2, v);
        return 0;
    case 7:
        setPrimTex(&prim3, v);
        return 0;
    case 8:
        return text->SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(v), 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F13B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095130);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095160);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_0009517C);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095190);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000951A4);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000951B8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000F14FC(char *o, s32 a, s32 b);

s32 func_000F14FC(char *o, s32 a, s32 b) {
    if ((u16)b == 8) {
        char *w = *(char **)(o + 0x670);
        return (*(s32 (**)(char *, s32, s32))(*(char **)w + 0xB0))(w, a, 0);
    }
    return ((s32 (*)(void *, s32, s32))scePaf_DB230BE1)(o, a, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F14FC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EA774);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1544);
#endif

#if FW_VERSION < 200
struct WF15A4 { void **vtbl; };
struct ObjF15A4 {
    u8 pad[0x354];
    float f354;
    u8 pad358[0x318];
    WF15A4 *f670;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000F15A4(ObjF15A4 *a0, const vec4 &a1) {
    ((paf::PhWidget *)a0)->SetSize_ontimer(a1);
    if (a1.x != 0.0f) {
        a0->f354 = a1.x;
        vec4 sz = a1 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 &))a0->f670->vtbl[0x74 / 4])(a0->f670, 0x12, sz);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F15A4);
#endif

int paf::PhSpin::SetMaxSelected(int n) {
    int r = -1;

    if (unk332 != 0) {
        if (n < minVal || unk33C < n) {
            return r;
        }
        maxVal = n;
        if (n < value) {
            r = SetSelected(n);
        } else {
            func_000F1B14(this, n);
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION < 200
int paf::PhSpin::SetSelected(int val) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (unk332 == 0 || val < minVal || val > maxVal) {
        return -1;
    }
    value = val;
    unk333 = 0;
    ((void (*)(void *)) func_000F1B14)(this);
    ev.unkC = value;
    this->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin11SetSelectedEi);
#endif

#if FW_VERSION < 200
int paf::PhSpin::ChangeSelected(int val, int dir) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (unk332 == 0 || val < minVal || val > maxVal || dir < -1 || dir > 1) {
        return -1;
    }
    unk333 = 1;
    value = val;
    unk34C = dir;
    ((void (*)(void *)) func_000F1B14)(this);
    ev.unkC = value;
    this->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin14ChangeSelectedEii);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin11SetAnimTimeEf);
#else
s32 paf::PhSpin::SetAnimTime(float fparg0) {
    s32 var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        unk358 = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}

struct ObjF1840 {
    u8 pad[0x330];
    bool f330, f331, f332;
    u8 pad333;
    s32 f334;
    s32 f338, f33C, f340, f344, f348;
};
extern "C" s32 func_000F1840(ObjF1840 *a0, s32 a1, s32 a2, bool a3);

extern "C" s32 func_000F1840(ObjF1840 *a0, s32 a1, s32 a2, bool a3) {
    if (a0->f332) return -1;
    if (a1 < 0 || a2 < a1) return -1;
    a0->f332 = true;
    a0->f330 = a3;
    a0->f338 = a1;
    a0->f33C = a2;
    a0->f340 = a2;
    a0->f344 = a1;
    a0->f348 = -1;
    ((void (*)(void *))func_000F1B14)(a0);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1840);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EAB3C);
#endif

#if FW_VERSION == 282
s32 func_000F18C8(struct Unk_func_000F18C8_0 *arg0, s32 arg1) {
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

#if FW_VERSION < 200
struct PhSPrim_F18E8 {
    u8 pad[0xC0];
};
struct PhSpin_F18E8 {
    u8 pad0[0x350];
    s32 flags350;
    float f354;
    u8 pad358[0x18];
    PhSPrim_F18E8 prim370;
    PhSPrim_F18E8 prim430;
    PhSPrim_F18E8 prim4F0;
    PhSPrim_F18E8 prim5B0;
};

extern const float D_0012F780;
#endif

#if FW_VERSION == 100
void paf::PhSpin::InitSpin() {
    float x;
    if (this->unk350 & 1) {
        x = this->unk354 * 0.5f;
    } else if (this->unk350 & 2) {
        x = -this->unk354 * 0.5f;
    } else {
        x = 0.0f;
    }
    this->prim0.SetStyle(0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    this->prim1.SetStyle(0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    this->prim2.SetStyle(0x10, vec4(x, D_0012F780, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    this->prim3.SetStyle(0x10, vec4(x, D_0012F780, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F18E8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011DAD8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011DBB8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011B2D8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011B3B8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D158);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D238);
#endif

#if FW_VERSION < 200
void func_000F1B14(paf::PhSpin *spin, int unused) {
    if (spin->unk330 != 0 || spin->value < spin->maxVal) {
        func_00069234((s32) &spin->prim0, 0xD, 1);
        func_00069234((s32) &spin->prim1, 0xD, 1);
    } else {
        func_00069234((s32) &spin->prim0, 0xD, 0);
        func_00069234((s32) &spin->prim1, 0xD, 0);
    }
    if (spin->unk330 != 0 || spin->value > spin->minVal) {
        func_00069234((s32) &spin->prim2, 0xD, 1);
        func_00069234((s32) &spin->prim3, 0xD, 1);
    } else {
        func_00069234((s32) &spin->prim2, 0xD, 0);
        func_00069234((s32) &spin->prim3, 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1B14);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EAE60);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019AF88);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00199DD8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00198E08);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_001952A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_00193788);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018F6B8);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0018EDA8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EAEC0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1BF4);

void func_000F1C54(void) {
    func_000F1BF4(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 200
s32 func_000F1C74(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4820 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F1CA0(void) {
    return D_001A4820;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_001A4820;
}

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1CB8);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1DD0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B378);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeEfff);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeERK4vec4);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);

void func_000F202C(struct Unk_func_000F202C_0 *arg0, s32 arg1, bool arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), arg2);
}

void func_000F2050(struct Unk_func_000F2050_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2));
}

void func_000F2074(struct Unk_func_000F2074_0 *arg0, s32 arg1, float farg0) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), (float) (farg0));
}

void func_000F209C(struct Unk_func_000F209C_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000F20C4(struct Unk_func_000F20C4_0 *arg0) {
    arg0->unk334 = 1;
    scePaf_DB230BE1((paf::PhWidget *) arg0);
}

s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        var_v1 = func_00106950(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00106A8C(*(struct Unk_func_00106A8C_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_000935D8(sb, line);
    }
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFirstLineEf);
#endif

#if FW_VERSION >= 200
void paf::PhText::GetFirstLine() const {
    func_00106ABC(((s32) this->appear));
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095D40);
#endif

#if FW_VERSION >= 200
s32 paf::PhText::GetTextLength() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106B1C(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106B34(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106B4C(temp_v0);
    }
    return var_v1;
}

float paf::PhText::GetVisibleLines() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00106C98(p);
    }
    return r;
}

float paf::PhText::GetLineHeight() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00106CB0(p);
    }
    return r;
}
#endif
