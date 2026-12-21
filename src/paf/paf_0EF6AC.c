/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00093450);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00093514);

#if FW_VERSION == 100
extern "C" void func_000EFA00(void *self);
extern "C" s32 func_000935D8(s32 arg0, float v) {
    u8 *self = (u8 *) arg0;
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float max = *(float *) (self + 0x334) - *(float *) (self + 0x338);
        if (max < v) {
            v = max;
        }
    }
    ((paf::PhHandler *) self)->KillTimerCB(0x1000009);
    *(float *) (self + 0x330) = v;
    *(float *) (self + 0x344) = v;
    func_00106210(*(s32 *) (self + 0x1E8), v / *(float *) (self + 0x334));
    func_000EFA00(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000935D8);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_000EFB48(void *, void *);
struct PhScrollEF900 {
    u8 pad0[0x1E8];
    void *unk1E8;
    u8 pad1EC[0x144];
    float unk330;
    float unk334;
    float unk338;
    float unk33C;
    float unk340;
    float unk344;
    float unk348;
};
extern "C" s32 func_000EF900(PhScrollEF900 *self, s32 a1, float val, float duration) {
    if (duration < 0.0f) {
        return -1;
    }
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float maxVal = self->unk334 - self->unk338;
        if (maxVal < val) {
            val = maxVal;
        }
    }
    if (duration == 0.0f) {
        duration = self->unk348;
    }
    self->unk340 = val;
    self->unk344 = val;
    self->unk33C = self->unk330;
    scePaf_DDA68BE8(self, 0x1000009, duration, 0.0f, a1, (void *) func_000EFB48, 0);
    func_000EFA00(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EF900);
#endif

#if FW_VERSION < 280
s32 func_000EF9C0(void *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x348) = fparg0;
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
    struct Unk_scePaf_C07B7162_0 *arg0 = (struct Unk_scePaf_C07B7162_0 *) this;
    func_00106250(arg0->unk1E8);
}
#endif

#if FW_VERSION == 100
struct PhScrollAppear {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual s32 SetStyle(s32, s32, bool);
};
struct PhScrollObj {
    u8 pad0[0x1E8];
    PhScrollAppear *appear;
    u8 pad1EC[0x334 - 0x1EC];
    float f334;
    float f338;
    u8 pad33C[8];
    float f344;
};

extern "C" void func_000EFA00(void *arg0) {
    PhScrollObj *self = (PhScrollObj *)arg0;
    if (self->f344 > 0.0f) {
        self->appear->SetStyle(6, 0xD, true);
        self->appear->SetStyle(7, 0xD, true);
    } else {
        self->appear->SetStyle(6, 0xD, false);
        self->appear->SetStyle(7, 0xD, false);
    }
    if (self->f344 < self->f334 - self->f338) {
        self->appear->SetStyle(8, 0xD, true);
        self->appear->SetStyle(9, 0xD, true);
    } else {
        self->appear->SetStyle(8, 0xD, false);
        self->appear->SetStyle(9, 0xD, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFA00);
#endif

#if FW_VERSION == 100
extern const float D_0019B044;
extern "C" void func_000EFB48(void *arg0, void *arg1);
extern "C" void func_000EFB48(void *arg0, void *arg1) {
    float t = *(float *) ((u8 *) arg1 + 0x10);
    float v;
    if (t < D_0019B044) {
        float a = *(float *) ((u8 *) arg0 + 0x33C);
        v = (*(float *) ((u8 *) arg0 + 0x340) - a) * t + a;
    } else {
        v = *(float *) ((u8 *) arg0 + 0x340);
    }
    *(float *) ((u8 *) arg0 + 0x330) = v;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    func_00106210(*(s32 *) ((u8 *) arg0 + 0x1E8), *(float *) ((u8 *) arg0 + 0x330) / *(float *) ((u8 *) arg0 + 0x334));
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

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B044);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B058);
#endif


INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B128);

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

#if FW_VERSION < 200 && FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F610);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D058);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D07C);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0011D0A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F6EC);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0012F710);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B130);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1A0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1C0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B1E0);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B200);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B220);
#endif

#if FW_VERSION == 100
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

    text->v27(0xF, 0x20);
    text->v27(0x19, 1);

    text->SetPos(Vec4_Sp(0.0f, 6.0f, 0.0f, 1.0f));
    text->SetScale(Vec4_Sp(1.0f, 1.0f, 1.0f, 0.0f));
    text->SetAlpha(f208);

    f1EC = 6;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFBEC);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000EFF0C);
#endif

#if FW_VERSION == 100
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
extern "C" s32 func_000F0684(u8 *self, u8 *ev) {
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
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0684);
#endif

s32 func_000F0920(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 4U) || (arg0->unk331 == 0) || (arg0->unk1EC != 5)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk334 = 0;
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000F0978(void *arg0, paf::PhEvent *ev) {
    u8 *self = (u8 *) arg0;
    if (self[0x334] != 0) {
        ((paf::PhHandler *) self)->DoCallBack(0x80009, ev);
    }
    if (self[0x331] == 0) {
        ((s32 (*)(void *, s32)) (*(void ***) self)[0x64 / 4])(self, 6);
    }
    vec4 v;
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 0.0f;
    (*(paf::PhWidget **) (self + 0x670))->SetAnim(0x1000002, 100.0f, 0.0f, 0, v);
    return ((paf::PhHandler *) self)->paf::PhHandler::HandleFocusOutEvent(ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0978);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F0AC0(u8 *self, paf::PhEvent *ev, bool flag) {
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
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0AC0);
#endif

#if FW_VERSION == 100
extern "C" void func_000F0C3C(u8 *self) {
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
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0C3C);
#endif

#if FW_VERSION == 100
extern "C" void func_000F0D20(paf::PhWidget *self) {
    vec4 col = *(vec4 *)((char *)self + 0x210);
    col.w *= *(float *)((char *)self + 0x208);
    ((paf::PhSPrim *)((char *)self + 0x430))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x370))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x5B0))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x4F0))->Render(self, col);
    self->paf::PhWidget::DrawThis();
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0D20);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00094A80(u8 *self, s32 id) {
    float f = 0.0f;
    if (id == 5) {
        f = 1.0f;
    }
    ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x370, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x430, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x4f0, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x5b0, 0x14, f);
    *(s32 *) (self + 0x1ec) = id;
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00094A80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00097E48);
#endif

#if FW_VERSION == 282
s32 func_000F0DB8(struct Unk_func_000F0DB8_0 *arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = arg1 == 5;
    _ZN3paf7PhSPrim8SetStyleEib((u8 *)arg0 + 0x370, 0xD, temp_s0);
    _ZN3paf7PhSPrim8SetStyleEib((u8 *)arg0 + 0x430, 0xD, temp_s0);
    _ZN3paf7PhSPrim8SetStyleEib((u8 *)arg0 + 0x4F0, 0xD, temp_s0);
    _ZN3paf7PhSPrim8SetStyleEib((u8 *)arg0 + 0x5B0, 0xD, temp_s0);
    arg0->unk1EC = arg1;
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F0E3C(s32 a0_, s32 a1, bool a2) {
    char *a0 = (char *)a0_;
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
#elif FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0E3C);
#endif

#if FW_VERSION == 100
extern "C" void func_000F18E8(void *);
s32 hF0E94(char *o, s32 id, s32 v) __asm__("func_000F0E94");
s32 hF0E94(char *o, s32 id, s32 v) {
    if (id == 0xE) {
        *(s32 *)(o + 0x350) = v;
        func_000F18E8(o);
        (*(void (**)(char *))(*(char **)o + 0xC8))(o);
        return 0;
    }
    return (s32)(((paf::PhWidget *)(o))->SetStyle(id, v));
}

extern "C" s32 func_000F0EE4(u8 *self, s32 id, bool *out);
extern "C" s32 func_000F0EE4(u8 *self, s32 id, bool *out) {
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

s32 hF0F30(char *o, s32 id, s32 *out) __asm__("func_000F0F30");
s32 hF0F30(char *o, s32 id, s32 *out) {
    s32 r = 0;
    if (id == 0xE) {
        *out = *(s32 *)(o + 0x350);
    } else {
        r = (s32)(((paf::PhWidget *)(o))->GetStyle(id, *(int *)(out)));
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0E94);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0EE4);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F0F30);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F0F6C(u8 *self, s32 id, s32 v, bool b) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = func_00069234((s32) (self + 0x370), v, b);
        return r | func_00069234((s32) (self + 0x4f0), v, b);
    case 3:
        r = func_00069234((s32) (self + 0x430), v, b);
        return r | func_00069234((s32) (self + 0x5b0), v, b);
    case 4:
        return func_00069234((s32) (self + 0x370), v, b);
    case 5:
        return func_00069234((s32) (self + 0x430), v, b);
    case 6:
        return func_00069234((s32) (self + 0x4f0), v, b);
    case 7:
        return func_00069234((s32) (self + 0x5b0), v, b);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x68 / 4](o, v, b);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (bool)(b));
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
extern "C" s32 func_000F1080(u8 *self, s32 id, s32 v, s32 w) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x370, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x4f0, v, w);
    case 3:
        r = ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x430, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x5b0, v, w);
    case 4:
        return ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x370, v, w);
    case 5:
        return ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x430, v, w);
    case 6:
        return ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x4f0, v, w);
    case 7:
        return ((s32 (*)(u8 *, s32, s32)) func_00069170)(self + 0x5b0, v, w);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x6c / 4](o, v, w);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (int)(w));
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
extern "C" s32 func_000F1194(u8 *self, s32 id, s32 v, float f) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x370, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x4f0, v, f);
    case 3:
        r = ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x430, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x5b0, v, f);
    case 4:
        return ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x370, v, f);
    case 5:
        return ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x430, v, f);
    case 6:
        return ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x4f0, v, f);
    case 7:
        return ((s32 (*)(u8 *, s32, float)) func_00069280)(self + 0x5b0, v, f);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, float)) o)[0x70 / 4](o, v, f);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (float)(f));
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
extern "C" s32 func_000F129C(u8 *self, s32 id, s32 v, void *vec) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x370, v, vec);
        return r | _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x4f0, v, vec);
    case 3:
        r = _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x430, v, vec);
        return r | _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x5b0, v, vec);
    case 4:
        return _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x370, v, vec);
    case 5:
        return _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x430, v, vec);
    case 6:
        return _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x4f0, v, vec);
    case 7:
        return _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x5b0, v, vec);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, void *)) o)[0x74 / 4](o, v, vec);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, *(const vec4 *)(vec));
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

#if FW_VERSION == 100
struct FlagComp { s32 f0; unsigned long f4; };
extern "C" s32 func_000F13B0(u8 *self, s32 *v, s32 id) {
    switch ((u16) id) {
    case 2:
        { FlagComp *c = (FlagComp *) (self + 0x370); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x3D4), *v);
        { FlagComp *c = (FlagComp *) (self + 0x4F0); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x554), *v);
        return 0;
    case 0:
    case 1:
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(v), id);
    case 3:
        { FlagComp *c = (FlagComp *) (self + 0x430); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x494), *v);
        { FlagComp *c = (FlagComp *) (self + 0x5B0); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x614), *v);
        return 0;
    case 4:
        { FlagComp *c = (FlagComp *) (self + 0x370); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x3D4), *v);
        return 0;
    case 5:
        { FlagComp *c = (FlagComp *) (self + 0x430); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x494), *v);
        return 0;
    case 6:
        { FlagComp *c = (FlagComp *) (self + 0x4F0); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x554), *v);
        return 0;
    case 7:
        { FlagComp *c = (FlagComp *) (self + 0x5B0); c->f4 |= 0x8000; }
        func_0000C8BC((s32) (self + 0x614), *v);
        return 0;
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32 *, s32)) o)[0xA8 / 4](o, v, 0);
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F13B0);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095130);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095160);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_0009517C);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095190);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000951A4);

INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000951B8);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 xDB230BE1(void *, s32, s32) __asm__("scePaf_DB230BE1");
extern "C" s32 func_000F14FC(char *o, s32 a, s32 b);
s32 func_000F14FC(char *o, s32 a, s32 b) {
    if ((u16)b == 8) {
        char *w = *(char **)(o + 0x670);
        return (*(s32 (**)(char *, s32, s32))(*(char **)w + 0xB0))(w, a, 0);
    }
    return xDB230BE1(o, a, b);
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

#if FW_VERSION == 100
struct WF15A4 { void **vtbl; };
struct ObjF15A4 {
    u8 pad[0x354];
    float f354;
    u8 pad358[0x318];
    WF15A4 *f670;
};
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

    if (*((u8 *) this + 0x332) != 0) {
        if (n < *(s32 *) ((u8 *) this + 0x338) || *(s32 *) ((u8 *) this + 0x33C) < n) {
            return r;
        }
        *(s32 *) ((u8 *) this + 0x340) = n;
        if (n < *(s32 *) ((u8 *) this + 0x344)) {
            r = SetSelected(n);
        } else {
            func_000F1B14(this, n);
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
    ((void (*)(void *)) func_000F1B14)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin11SetSelectedEi);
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
    ((void (*)(void *)) func_000F1B14)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin14ChangeSelectedEii);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhSpin11SetAnimTimeEf);
#else
s32 paf::PhSpin::SetAnimTime(float cxxp1) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x358) = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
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
#else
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

#if FW_VERSION == 100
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

extern "C" void func_000F18E8(void *self_p) {
    PhSpin_F18E8 *self = (PhSpin_F18E8 *)self_p;
    float x;
    if (self->flags350 & 1) {
        x = self->f354 * 0.5f;
    } else if (self->flags350 & 2) {
        x = -self->f354 * 0.5f;
    } else {
        x = 0.0f;
    }
    ((int (*)(void *, int, const vec4 &))_ZN3paf7PhSPrim8SetStyleEiRK4vec4)(
        &self->prim370, 0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    ((int (*)(void *, int, const vec4 &))_ZN3paf7PhSPrim8SetStyleEiRK4vec4)(
        &self->prim430, 0x10, vec4(x, 12.0f, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    ((int (*)(void *, int, const vec4 &))_ZN3paf7PhSPrim8SetStyleEiRK4vec4)(
        &self->prim4F0, 0x10, vec4(x, D_0012F780, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f));
    ((int (*)(void *, int, const vec4 &))_ZN3paf7PhSPrim8SetStyleEiRK4vec4)(
        &self->prim5B0, 0x10, vec4(x, D_0012F780, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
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

#if FW_VERSION == 100
void func_000F1B14(void *arg0, int unused) {
    u8 *self = (u8 *) arg0;
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) < *(s32 *) (self + 0x340)) {
        func_00069234((s32) (self + 0x370), 0xD, 1);
        func_00069234((s32) (self + 0x430), 0xD, 1);
    } else {
        func_00069234((s32) (self + 0x370), 0xD, 0);
        func_00069234((s32) (self + 0x430), 0xD, 0);
    }
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) > *(s32 *) (self + 0x338)) {
        func_00069234((s32) (self + 0x4F0), 0xD, 1);
        func_00069234((s32) (self + 0x5B0), 0xD, 1);
    } else {
        func_00069234((s32) (self + 0x4F0), 0xD, 0);
        func_00069234((s32) (self + 0x5B0), 0xD, 0);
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

#if FW_VERSION != 100
s32 func_000F1C74(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4820 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F1CA0(void) {
    return D_001A4820;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_001A4820;
}

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1CB8);
#endif

#if FW_VERSION == 100
extern "C" void func_001064E0(void *, s32);
static inline paf::PhAppear *DefaultTextAppear(paf::PhAppear *a, paf::PhText *owner) {
    if (a == 0) {
        void *p = operator new(0x20);
        func_001064E0(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhText::PhText(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultTextAppear(appear, this)) {
    unk330 = 0;
    unk334 = 0;
    unk335 = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
struct AppearF1DD0 {
    void **vt;
};
struct ObjF1DD0 {
    u8 pad0[0x1E8];
    AppearF1DD0 *appear;
    u8 pad1EC[0x144];
    void *vscroll;
    u8 dirtyMax;
    u8 dirtyVis;
};
extern "C" float func_00106C98(void *);
extern "C" void func_00093450(void *, float);
extern "C" void func_00093514(void *, float);

extern "C" void func_000F1DD0(ObjF1DD0 *self) {
    ((paf::PhWidget *)self)->UpdateState();
    if (self->vscroll == 0) {
        return;
    }
    if (((s32 (*)(void *)) self->appear->vt[0x88 / 4])(self->appear) == 0) {
        return;
    }
    if (self->dirtyMax) {
        u32 n = (u32) func_00106B34((s32) self->appear);
        func_00093450(self->vscroll, (float) n);
        self->dirtyMax = 0;
    }
    if (self->dirtyVis && !self->dirtyMax) {
        u32 n = (u32) func_00106B34((s32) self->appear);
        float vis = func_00106C98(self->appear);
        if ((float) n < vis) {
            vis = (float) n;
        }
        func_00093514(self->vscroll, vis);
        self->dirtyVis = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1DD0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B378);
#endif

#if FW_VERSION == 100
extern "C" const float D_0012F868;
void paf::PhText::SetSize(float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    float w = D_0012F868;
    v.w = w;
    ((paf::PhWidget *) this)->SetSize(v);
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeEfff);
#endif

#if FW_VERSION == 100
void paf::PhText::SetSize(const vec4 &v) {
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
    ((paf::PhWidget *) this)->SetSize(v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeERK4vec4);
#endif

#if FW_VERSION == 100
int paf::PhText::SetFontStyle(const PhFontStyle &st) {
    paf::PhTextImpl *p = *(paf::PhTextImpl **) ((u8 *) this + 0x1E8);
    int r = -1;
    if (p != 0) {
        *(bool *) ((u8 *) this + 0x334) = true;
        *(bool *) ((u8 *) this + 0x335) = true;
        r = p->SetFontStyle(st);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);
#endif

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
    scePaf_DB230BE1(arg0);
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

#if FW_VERSION < 270
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00106A8C(*(struct Unk_func_00106A8C_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_000935D8(sb, line);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFirstLineEf);
#endif

void paf::PhText::GetFirstLine() const {
    struct Unk_scePaf_FA758B05_0 *arg0 = (struct Unk_scePaf_FA758B05_0 *) this;
    func_00106ABC(arg0->unk1E8);
}

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetColumnOffsetEf);
#else
#if FW_VERSION == 100
extern "C" void func_00095D40(s32 *self) {
    s32 p = self[0x1E8 / 4];
    if (p != 0) {
        ((void(*)(s32))func_00106AD4)(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095D40);
#endif
#endif

s32 paf::PhText::GetTextLength() const {
    struct Unk_scePaf_DC8B0309_0 *arg0 = (struct Unk_scePaf_DC8B0309_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106B1C(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    struct Unk_scePaf_FA87D725_0 *arg0 = (struct Unk_scePaf_FA87D725_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106B34(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    struct Unk_scePaf_409E25A3_0 *arg0 = (struct Unk_scePaf_409E25A3_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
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
