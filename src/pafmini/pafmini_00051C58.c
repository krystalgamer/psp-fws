/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
extern "C" void func_0008A400(vec4 *, void *);

#if FW_VERSION == 100
s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_00055AF4(struct Unk_func_00055AF4_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}

void func_00055B10(struct Unk_func_00055B10_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
    operator delete((void *) (arg0));
}

void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}


void func_00055B4C(void *arg0, int arg1, bool arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, (bool)(arg2));
}

void func_00055B6C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}


void func_00055B88(void *arg0, int arg1, float arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, (float)(arg2));
}


void func_00055BA4(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, *(vec4 const *)(arg2));
}

extern "C" int func_00055BC0(int *self, int a, int b, unsigned char c);

extern "C" int func_00055BC0(int *self, int a, int b, unsigned char c) {
    if (a != 0) return -1;
    return ((int (*)(int *, int, int))((int *)self[0])[3])(self, b, c);
}

struct V_00055C04 { void **vt; };
extern "C" s32 func_00055C04(V_00055C04 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055C04(V_00055C04 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C04 *, s32, s32)) self->vt[4])(self, b, c);
}

extern "C" s32 func_00055C44(char **o, s32 a, s32 b);

extern "C" s32 func_00055C44(char **o, s32 a, s32 b) {
    register s32 r __asm__("$6") = -1; /* stand-in */
    if (__builtin_expect(a == 0, 1)) r = ((s32 (*)(void *, s32, s32))*(void **)(*o + 0x14))(o, b, -1);
    return r;
}

struct V_00055C80 { void **vt; };
extern "C" s32 func_00055C80(V_00055C80 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055C80(V_00055C80 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C80 *, s32, s32)) self->vt[6])(self, b, c);
}

struct V_00055CC0 { void **vt; };
extern "C" void func_00055CC0(V_00055CC0 *self, s32 a, u8 b);
extern "C" void func_00055CC0(V_00055CC0 *self, s32 a, u8 b) { ((void (*)(V_00055CC0 *, s32, s32)) self->vt[0xC / 4])(self, a, b); }

void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0) {
    (*arg0)->unk18();
}

struct V_00055D50 { void **vt; };
extern "C" void func_00055D50(V_00055D50 *self, s32 a, s32 b, u8 c);
extern "C" void func_00055D50(V_00055D50 *self, s32 a, s32 b, u8 c) { ((void (*)(V_00055D50 *, s32, s32, s32)) self->vt[0x1C / 4])(self, a, b, c); }

void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0) {
    (*arg0)->unk28();
}


void func_00055DE0(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender const *)((char *) arg0 + 8))->GetStyle(arg1, *(bool *)(arg2));
}

void func_00055DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}


void func_00055E18(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender const *)((char *) arg0 + 8))->GetStyle(arg1, *(float *)(arg2));
}

struct V_00055E34;
extern "C" int func_00055E34(char *o, int a, V_00055E34 *v);
extern "C" int func_00055E34(char *o, int a, V_00055E34 *v) { return ((paf::PhSRender const *)(o + 8))->GetStyle(a, *(vec4 *)(v)); }

struct V_00055E50 { void **vt; };
extern "C" s32 func_00055E50(V_00055E50 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055E50(V_00055E50 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E50 *, s32, s32)) self->vt[19])(self, b, c);
}

struct V_00055E90 { void **vt; };
extern "C" s32 func_00055E90(V_00055E90 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055E90(V_00055E90 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E90 *, s32, s32)) self->vt[20])(self, b, c);
}

struct V_00055ED0 { void **vt; };
extern "C" s32 func_00055ED0(V_00055ED0 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055ED0(V_00055ED0 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055ED0 *, s32, s32)) self->vt[21])(self, b, c);
}

struct V_00055F10 { void **vt; };
extern "C" s32 func_00055F10(V_00055F10 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055F10(V_00055F10 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055F10 *, s32, s32)) self->vt[22])(self, b, c);
}

void func_00055F50(void) {
}

s32 func_00055F58(void) {
    return -1;
}

s32 func_00055F60(void) {
    return -1;
}

s32 func_00055F68(void) {
    return -1;
}

s32 func_00055F70(void) {
    return -1;
}

s32 func_00055F78(void) {
    return 0;
}

s32 func_00055F80(void) {
    return 0;
}

s32 func_00055F88(void) {
    return 1;
}

void func_00055F90(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00055FC4(void) {
    return D_000E1224;
}

const char *paf::PhButton::WidgetType() {
    return (const char *) D_000E1224;
}

#if FW_VERSION == 100
extern "C" void func_00073288(struct PafAppearItem24 *, s32);
static inline paf::PhAppear *DefaultAppear(paf::PhAppear *a, paf::PhButton *owner) {
    if (a == 0) {
        void *p = operator new(0x28);
        func_00073288((struct PafAppearItem24 *) p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhButton::PhButton(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultAppear(appear, this)) {
    *(u8 *) ((u8 *) this + 0x330) = 0;
    if (this->appear != 0) {
        (*(void (***)(paf::PhAppear *, paf::PhButton *)) this->appear)[2](this->appear, this);
    }
    flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006CDC0);
#endif

Class_000D8188::~Class_000D8188() {
}

#if FW_VERSION == 100
int paf::PhButton::HandleKeycodeEvent(paf::PhEvent *e) {
    ((paf::PhHandler *) this)->paf::PhHandler::HandleKeycodeEvent(e);
    if ((u16) e->type == 0x11) {
        u32 k = e->unk8;
        switch (k & 0xFF) {
        case 0x1A:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) this)->DoCallBack(0x80003, e);
            }
            ((paf::PhHandler *) this)->DoCallBack(0x80001, e);
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) this)->DoCallBack(0x80004, e);
            }
            break;
        case 0x1C:
            ((paf::PhHandler *) this)->DoCallBack(0x80002, e);
            break;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);
#endif

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}

struct V_000564BC { char pad[0x80]; void (*fn)(V_000564BC **, int, int, float); };
extern "C" void func_000564BC(V_000564BC **o, char *b);
extern "C" const float D_000D8174;

#if FW_VERSION == 100
int paf::PhButton::SetFocus(paf::PhEvent *e, bool force) {
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    (*(struct PafWidgetVt50 **) this)->vAC(this, &tex, 2);
    if (tex.ptr != 0) {
        ((paf::PhWidget *) this)->SetStyle(2, 0xD, true);
        float a = D_000D8174;
        float z = 0.0f;
        scePaf_DDA68BE8(this, 0x1000009, a, z, 0x400, (void *) func_000564BC, 0);
    }
    return ((paf::PhWidget *) this)->paf::PhWidget::SetFocus(e, force);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);
#endif

extern "C" void func_000564BC(V_000564BC **o, char *b) { (*o)->fn(o, 2, 0x14, *(float *)(b + 0x10)); }

s32 func_000564E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00056514(void) {
    return D_000E1228;
}

s32 func_00056520(void) {
    return D_000E1228;
}

#if FW_VERSION == 100
struct Vec4_5652C {
    float x, y, z, w;
    Vec4_5652C(float a = 0.0f) { x = a; y = a; z = a; w = a; }
};
struct Sub_A7CC_S {
    s32 f0;
    Sub_A7CC_S(s32 a = 0);
};
class PhScreen_5652C {
public:
    virtual ~PhScreen_5652C();
    u8 pad[0xC];
    Vec4_5652C vec;
    bool f20;
    s32 f24, f28, f2C, f30;
    Sub_A7CC_S f34;
    s32 f38;
    PhScreen_5652C();
};
PhScreen_5652C::PhScreen_5652C()
    : vec(0.0f), f20(true), f24(0), f28(0), f2C(480), f30(272), f34(0), f38(2) {
    func_0000AC60((s32) &f34, *(s32 *) func_00056FA8());
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005652C);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000565C0);
#endif

extern int D_000D82C0;
extern "C" void func_00056654(int *r);

extern "C" void func_00056654(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern int D_000D82C0;
extern "C" void func_000566A8(int *r);

extern "C" void func_000566A8(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern M2C_UNK D_000D82C0;

extern "C" void func_0006D418(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = ((struct PafSurfHolder34 *) arg0)->sub34;
    ((struct PafSurfHolder34 *) arg0)->vtable = &D_000D82C0;
    if (temp_v1 != NULL) {
        temp_v0 = ((struct PSJSRefObj *) temp_v1)->refCount - 1;
        ((struct PSJSRefObj *) temp_v1)->refCount = temp_v0;
        if (temp_v0 <= 0) {
            register void **vt __asm__("$2") = *(void ***) temp_v1; /* stand-in */
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    ::operator delete((void *)(arg0));
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8000);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D80D8);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8168);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8174);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8188);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8258);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8264);

#if FW_VERSION == 100
extern "C" s32 func_0003EC3C(void *);
extern "C" void func_0008ED1C(void *);
extern "C" void func_000F6ED4(s32, s32, s32, s32);
extern "C" void sceGuOffset(s32, s32);
extern "C" void sceGuViewport(s32, s32, s32, s32);
extern "C" void sceGuDepthRange(s32, s32);
extern "C" void sceGuClearDepth(s32);
extern "C" void sceGuClearStencil(s32);
extern "C" void sceGuClearColor(u32);
extern "C" void sceGuClear(s32);
struct Surf_56764 { void **vt; };
struct Obj_56764 {
    u8 pad0[0x10];
    float r, g, b, a;
    s32 pad20;
    s32 x, y, w, h;
    Surf_56764 *surf;
    u32 flags38;
};
extern "C" s32 func_00056764(Obj_56764 *self) {
    if (self->surf == 0) return 0;
    if (func_0003EC3C(&self->surf) != 0) {
        func_0008ED1C(self->surf);
        ((void (*)(Surf_56764 *))self->surf->vt[2])(self->surf);
        sceGuOffset(self->x + 0x710, self->y + 0x778);
        sceGuViewport(0x800, 0x800, self->w, self->h);
        sceGuDepthRange(0xC350, 0x2710);
        func_000F6ED4(self->x, self->y, self->w, self->h);
        ((void (*)(s32))sceGuEnable)(2);
    }
    sceGuClearDepth(0);
    sceGuClearStencil(0);
    u32 col = (s32)(self->r * 255.0f);
    col |= ((s32)(self->g * 255.0f) << 8);
    col |= ((s32)(self->b * 255.0f) << 16);
    col |= ((s32)(self->a * 255.0f) << 24);
    sceGuClearColor(col);
    if (self->flags38 & 4) {
        sceGuClear(7);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056764);
#endif

#if FW_VERSION == 100
struct Mat4_Cam {
    vec4 r0, r1, r2, r3;
    Mat4_Cam()
        : r0(1.0f, 0.0f, 0.0f, 0.0f),
          r1(0.0f, 1.0f, 0.0f, 0.0f),
          r2(0.0f, 0.0f, 1.0f, 0.0f),
          r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
struct PhScene_Cam { void AddCamera(void *); };
struct PhScreen_Cam { u8 raw[0x40]; PhScreen_Cam(); };
struct Alloc1_Cam { Alloc1_Cam() {} ~Alloc1_Cam() {} };
struct Alloc2_Cam { Alloc2_Cam() {} ~Alloc2_Cam() {} };
struct Vec1_Cam { u8 raw[0xC]; Vec1_Cam(const Alloc1_Cam &a = Alloc1_Cam()); };
struct Vec2_Cam { u8 raw[0x10]; Vec2_Cam(const Alloc2_Cam &a = Alloc2_Cam()); };
extern char D_000D8264[];

struct PhCamera_Ctor : public paf::PhWidget {
    float f330, f334, f338;
    s32 f33C;
    float f340, f344;
    s32 f348, f34C;
    Mat4_Cam m350;
    Mat4_Cam m390;
    u8 pad3D0[0x40];
    s32 f410, f414;
    u8 pad418[8];
    PhScreen_Cam f420;
    Vec1_Cam f460;
    s32 f46C;
    Vec2_Cam f470;
    bool f480;
    virtual ~PhCamera_Ctor();
    PhCamera_Ctor(paf::PhWidget *parent);
};
PhCamera_Ctor::PhCamera_Ctor(paf::PhWidget *parent)
    : paf::PhWidget(parent, 0),
      f330(480.0f), f334(272.0f), f338(500.0f),
      f340(10.0f), f344(1000000.0f),
      f410(1), f414(7),
      f46C(0)
{
    PhScene_Cam *s = *(PhScene_Cam **)((char *)this + 0x1D0);
    f480 = true;
    *(u32 *)((char *)this + 0x14) = 0;
    s->AddCamera(this);
    func_00056EE8((s32)this);
    f348 = 10;
    f34C = 0;
    func_00002464((s32)((char *)this + 4), (s32)D_000D8264);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006D5D4);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056A48);
#endif

#if FW_VERSION == 100
void func_00056BD8(char *self) {
    void *a = *(void **)(self + 0x1D0);
    *(void **)self = &D_000D82D0;
    func_00067120(a, self);
    func_000573D8(self + 0x470);
    func_00057360(self + 0x460);
    ((void(*)(void *))func_000566A8)(self + 0x420);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

void func_00056C30(char *self) {
    void *a = *(void **)(self + 0x1D0);
    *(void **)self = &D_000D82D0;
    func_00067120(a, self);
    func_000573D8(self + 0x470);
    func_00057360(self + 0x460);
    ((void(*)(void *))func_000566A8)(self + 0x420);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056C30);
#endif

extern "C" void m5_56C88(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_00056C88(char *t);

extern "C" void func_00056C88(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_000D82D0;
    func_00067120(o, t);
    func_000573D8(t + 0x470);
    func_00057360(t + 0x460);
    ((void(*)(void *))func_000566A8)(t + 0x420);
    m5_56C88(t);
    ::operator delete((void *)(t));
}

void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    ((struct PafSpinObj *) arg0)->f330 = fparg0;
    ((struct PafSpinObj *) arg0)->f334 = fparg1;
    if (fparg2 > 0.0f) {
        ((struct PafSpinObj *) arg0)->f338 = fparg2;
    }
    func_00056EE8((s32) arg0);
}

void func_00056D1C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = ((struct PafSpinObj *) arg0)->f330;
    *arg2 = ((struct PafSpinObj *) arg0)->f334;
    *arg3 = ((struct PafSpinObj *) arg0)->f338;
}

#if FW_VERSION == 100
extern "C" void sceGuDepthFunc(s32);
extern "C" void sceGuDisable(s32);
extern "C" void sceGumLoadMatrix(const void *);
extern "C" void func_000F7A30(void);
struct Mat4_56D38 {
    vec4 r0, r1, r2, r3;
    Mat4_56D38() {}
    Mat4_56D38(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
};
extern "C" Mat4_56D38 func_0008B988(const Mat4_56D38 &);
static inline vec4 neg_vec4_56D38(const vec4 &v) {
    vec4 r;
    func_0008A400(&r, (void *)&v);
    return r;
}
struct Obj_56D38 {
    u8 pad0[0x2A0];
    vec4 v2A0, v2B0, v2C0, v2D0;
    u8 pad2E0[0x70];
    Mat4_56D38 view350;
    Mat4_56D38 invView390;
    Mat4_56D38 proj3D0;
    s32 f410;
    s32 f414;
    s32 pad418, pad41C;
    Obj_56764 render420;
    u8 pad45C[0x24];
    u8 flag480;
};
extern "C" s32 func_00056D38(Obj_56D38 *self) {
    s32 r = func_00056764(&self->render420);
    if (r != 1) return 0;
    if (self->f410 == 0) {
        sceGuDepthFunc(7);
        ((void (*)(s32))sceGuEnable)(1);
        self->flag480 = r;
    } else {
        sceGuDisable(1);
    }
    if (self->f414 == 0) return 0;
    func_000F865C(0);
    sceGumLoadMatrix(&self->proj3D0);
    self->view350 = Mat4_56D38(neg_vec4_56D38(self->v2A0), self->v2B0, neg_vec4_56D38(self->v2C0), self->v2D0);
    self->invView390 = func_0008B988(self->view350);
    func_000F865C(1);
    sceGumLoadMatrix(&self->invView390);
    func_000F865C(2);
    func_000F7A30();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056D38);
#endif

#if FW_VERSION == 100
struct Mat4_56EE8 { float m[16]; };
struct Cam_56EE8 {
    u8 pad00[0x330];
    float f330;
    float f334;
    float f338;
    float f33C;
    float f340;
    float f344;
    s32 i348;
    u8 pad34C[0x84];
    Mat4_56EE8 mat3D0;
};
extern "C" Mat4_56EE8 func_0008C880(float, float, float, float);
extern "C" float func_000EFAF4(float);
extern const float D_000D82AC;
extern "C" void func_00056EE8(s32 self_i) {
    Cam_56EE8 *self = (Cam_56EE8 *)self_i;
    float h = self->f334;
    float f = (h * 0.5f) / self->f338;
    self->f33C = f;
    self->mat3D0 = func_0008C880(f, self->f330 / h, self->f340, self->f344);
    float a = -func_000EFAF4((self->f330 * 128.0f) / ((self->f33C * 128.0f) + (self->f33C * 128.0f)));
    float b = func_000EFAF4(2.0f);
    self->i348 = (s32)((a / b) * D_000D82AC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056EE8);
#endif

struct Ndq_00057484 { Ndq_00057484 *prev; Ndq_00057484 *next; };
struct Lsq_00057484 { Ndq_00057484 *head; int n; };
extern "C" char **func_00057418(char **self);
extern "C" void func_00057484(Lsq_00057484 *l, void *x);

#if FW_VERSION == 100
extern "C" void func_000570B0(char *, int, char *);
extern "C" void func_000571F4(char *);

extern "C" void func_00056FC8(char *self) {
    if (*(u8 *) (self + 0x480) != 0) {
        char *head;
        struct { char *p; int pad[3]; } it;
        func_00057418((char **) (self + 0x460));
        func_00057484((Lsq_00057484 *) (self + 0x460), self + 0x470);
        head = *(char **) (self + 0x460);
        it.p = *(char **) (head + 4);
        *(char **) (self + 0x46C) = it.p;
        func_000570B0(self, *(int *) (self + 0x1D0), *(char **) (head + 4) + 8);
        *(u8 *) (self + 0x480) = 0;
    }
    func_000571F4(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056FC8);
#endif

struct x57048T { float a, b, c, d; };
struct x57048U { char *p; float f; };
extern "C" void func_00057510(void *, void *);
extern "C" void func_00057048(char *a, char *b, void *c);

extern "C" void func_00057048(char *a, char *b, void *c) {
    x57048T t;
    x57048U u;
    ((void(*)(x57048T *,char *,char *))func_0008B328)(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    func_00057510(c, &u);
}

#if FW_VERSION == 100
struct Node_570B0 {
    Node_570B0 *prev;
    Node_570B0 *next;
    u8 val[4];
};
struct Iter_570B0 {
    Node_570B0 *node;
    Iter_570B0(Node_570B0 *n) : node(n) {}
    Iter_570B0(Iter_570B0 const &o) : node(o.node) {}
};
struct Obj_570B0 {
    u8 pad0[0x460];
    Node_570B0 *list_head;
    s32 list_cnt;
    s32 pad468;
    Node_570B0 *unk46C;
    u8 unk470[4];
};

struct Lsq_0005758C;
struct It_7618;
struct Ls_7618;
extern "C" void func_0005758C(Lsq_0005758C *l, void *x);
extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x);

extern "C" void func_000570B0(char *self_v, s32 w_v, char *q) {
    Obj_570B0 *self = (Obj_570B0 *) self_v;
    paf::PhWidget *w = (paf::PhWidget *) w_v;
    s32 t = *(s32 *) ((u8 *) w + 0x1F0);
    if (t != 0) {
        if (t == 3) {
            func_0005758C((Lsq_0005758C *) &self->list_head, self->unk470);
            q = (char *) self->list_head->prev->val;
        } else if (t == 4) {
            Iter_570B0 it = ((Iter_570B0 (*)(void *, Iter_570B0 const &, void *)) func_00057618)(&self->list_head, Iter_570B0(self->unk46C), self->unk470);
            q = (char *) it.node->val;
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) != 0) {
        func_00057048((char *) self, (char *) w, q);
    }
    if (*((u8 *) w + 0x1FF) != 0) {
        s32 n = *(s32 *) ((u8 *) w + 0x1DC);
        if (n == 0) goto out;
        for (s32 i = 0; i < n; i++) {
            func_000570B0((char *) self, (s32) w->GetChild(i), q);
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) == 0) {
        func_00057048((char *) self, (char *) w, q);
    }
out:;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000570B0);
#endif

#if FW_VERSION == 100
struct DrawElem_571F4 {
    void *widget;
    u32 unk4;
};

struct VecIter_571F4 {
    DrawElem_571F4 *p;
    int pad[3];
    VecIter_571F4() : p(0) {}
    VecIter_571F4(DrawElem_571F4 *x) : p(x) {}
    VecIter_571F4(const VecIter_571F4 &o) : p(o.p) {}
    VecIter_571F4 &operator=(const VecIter_571F4 &o) { p = o.p; return *this; }
    VecIter_571F4 operator++(int) {
        VecIter_571F4 tmp(p);
        p++;
        return tmp;
    }
    bool operator!=(const VecIter_571F4 &o) const { return p != o.p; }
    DrawElem_571F4 &operator*() const { return *p; }
};

struct VecIter_576B4;
extern "C" void func_000576B4(VecIter_576B4, VecIter_576B4);

struct DrawVec_571F4 {
    DrawElem_571F4 *data;
    u32 count;
    VecIter_571F4 begin() { return VecIter_571F4(data); }
    VecIter_571F4 end() { return VecIter_571F4(data + count); }
};

struct ListNode_571F4 {
    ListNode_571F4 *prev;
    ListNode_571F4 *next;
    DrawVec_571F4 vec;
};

struct ListIter_571F4 {
    ListNode_571F4 *p;
    int pad[3];
    ListIter_571F4() : p(0) {}
    ListIter_571F4(ListNode_571F4 *x) : p(x) {}
    ListIter_571F4(const ListIter_571F4 &o) : p(o.p) {}
    ListIter_571F4 &operator=(const ListIter_571F4 &o) { p = o.p; return *this; }
    ListIter_571F4 operator++(int) {
        ListIter_571F4 tmp(p);
        p = p->next;
        return tmp;
    }
    bool operator!=(const ListIter_571F4 &o) const { return p != o.p; }
    DrawVec_571F4 &operator*() const { return p->vec; }
};

struct DrawList_571F4 {
    ListNode_571F4 *head;
    ListIter_571F4 begin() { return ListIter_571F4(head->next); }
    ListIter_571F4 end() { return ListIter_571F4(head); }
};

struct PhScene_571F4 {
    u8 pad0[0x410];
    s32 unk410;
    u8 pad414[0x4C];
    DrawList_571F4 list;
};

struct Widget_571F4 {
    void (**vtable)(Widget_571F4 *);
    u8 pad[0x29C];
    u8 mat[0x40];
};

extern "C" void func_000571F4(char *self_raw) {
    PhScene_571F4 *self = (PhScene_571F4 *)self_raw;
    ListIter_571F4 it;
    for (it = self->list.begin(); it != self->list.end(); it++) {
        DrawVec_571F4 &vec = *it;
        if (self->unk410 == 0) {
            ((void (*)(VecIter_571F4, VecIter_571F4))func_000576B4)(vec.begin(), vec.end());
        }
        VecIter_571F4 vit;
        for (vit = vec.begin(); vit != vec.end(); vit++) {
            Widget_571F4 *w = (Widget_571F4 *)(*vit).widget;
            func_000F865C(2);
            sceGumLoadMatrix(w->mat);
            w->vtable[0x18](w);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000571F4);
#endif

struct N_00057324 { N_00057324 *a; N_00057324 *b; };
struct H_00057324 { N_00057324 *a; N_00057324 *b; };
extern "C" void func_00057324(H_00057324 *t);

extern "C" void func_00057324(H_00057324 *t) {
    t->b = 0;
    t->a = (N_00057324 *) sce_paf_private_malloc2(0x18);
    t->a->a = t->a;
    t->a->b = t->a;
}


extern "C" void func_00057360(void *self_) {
    char **self = (char **)self_;
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        func_000573D8(n + 8);
        sce_paf_private_free2(n);
        head = self[0];
        n = next;
    }
    sce_paf_private_free2(head);
}

void func_000573C8(struct Unk_func_000573C8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_000573D8 { void *p; s32 n; };

extern "C" void func_000573D8(void *t_) {
    S_000573D8 *t = (S_000573D8 *)t_;
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

extern "C" char **func_00057418(char **self) {
    register char *head __asm__("$2") = self[0]; /* stand-in */
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        func_000573D8(n + 8);
        sce_paf_private_free2(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head)); /* stand-in */
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    register char **r __asm__("$2") = (char **)self[0]; /* stand-in */
    *r = (char *)r;
    return r;
}

extern "C" void func_00057484(Lsq_00057484 *l, void *x) {
    Ndq_00057484 *n = (Ndq_00057484 *)sce_paf_private_malloc2(0x18);
    void *p = (char *)n + 8;
    if (p) func_00057818(p, x);
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

struct E_7510 { float a[2]; };
struct V_7510 { E_7510 *d; int n; int cap; };
extern "C" void func_000578B0(V_7510 *, int);

extern "C" void func_00057510(void *v_, void *x_) {
    V_7510 *v = (V_7510 *)v_;
    E_7510 *x = (E_7510 *)x_;
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000578B0(v, v->cap + 10);
    E_7510 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ndq_0005758C { Ndq_0005758C *prev; Ndq_0005758C *next; };
struct Lsq_0005758C { Ndq_0005758C *head; int n; };
extern "C" void func_0005758C(Lsq_0005758C *l, void *x);

extern "C" void func_0005758C(Lsq_0005758C *l, void *x) {
    Ndq_0005758C *n = (Ndq_0005758C *)sce_paf_private_malloc2(0x18);
    void *p = (char *)n + 8;
    if (p) func_00057818(p, x);
    n->prev = l->head->prev;
    l->n = l->n + 1;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

struct Nd_7618 { Nd_7618 *prev; Nd_7618 *next; char v[12]; };
struct It_7618 { Nd_7618 *n; };
struct Ls_7618 { Nd_7618 *head; int cnt; };
extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x);

extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) {
    Nd_7618 *at = pos->n;
    Nd_7618 *n = (Nd_7618 *)sce_paf_private_malloc2(0x18);
    void *p = n->v;
    if (p) func_00057818(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}

#if FW_VERSION == 100
struct DrawElem_576B4 {
    u32 unk0;
    float unk4;
};

struct VecIter_576B4 {
    DrawElem_576B4 *p;
    VecIter_576B4() {}
    VecIter_576B4(DrawElem_576B4 *q) : p(q) {}
    ~VecIter_576B4() {}
    VecIter_576B4 &operator++() { p++; return *this; }
    VecIter_576B4 &operator--() { p--; return *this; }
    VecIter_576B4 operator++(int) { VecIter_576B4 t(*this); p++; return t; }
    VecIter_576B4 operator--(int) { VecIter_576B4 t(*this); p--; return t; }
    VecIter_576B4 &operator+=(s32 n) { p += n; return *this; }
    VecIter_576B4 &operator-=(s32 n) { p -= n; return *this; }
    VecIter_576B4 operator+(s32 n) const { VecIter_576B4 t(*this); return t += n; }
    VecIter_576B4 operator-(s32 n) const { VecIter_576B4 t(*this); return t -= n; }
    bool operator<(const VecIter_576B4 &o) const { return p < o.p; }
    bool operator>=(const VecIter_576B4 &o) const { return !(p < o.p); }
    DrawElem_576B4 &operator*() const { return *p; }
};

static inline bool cmp_576B4(const DrawElem_576B4 &a, const DrawElem_576B4 &b) {
    return a.unk4 < b.unk4;
}

extern "C" void func_000576B4(VecIter_576B4 first, VecIter_576B4 last) {
    --last;
    VecIter_576B4 i;
    VecIter_576B4 j;
    VecIter_576B4 pivot(first);
    i = first;
    j = last;
    for (;;) {
        while (cmp_576B4(*i, *pivot)) {
            i++;
        }
        while (cmp_576B4(*pivot, *j)) {
            j--;
        }
        if (i >= j) {
            break;
        }
        DrawElem_576B4 tmp = *i;
        *i = *j;
        *j = tmp;
        i++;
        j--;
    }
    if (first < i - 1) {
        func_000576B4(first, i);
    }
    if (j + 1 < last) {
        func_000576B4(j + 1, last + 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000576B4);
#endif

#if FW_VERSION == 100
struct PushArr_57818 { s32 *data; s32 count; s32 capacity; };
struct Elem_57818 { float a[2]; };

extern "C" void func_00057818(void *dst, void *src) {
    typedef Elem_57818 T;
    PushArr_57818 *d = (PushArr_57818 *) dst;
    const PushArr_57818 *o = (const PushArr_57818 *) src;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00057818);
#endif

#if FW_VERSION == 100
extern "C" void func_000578B0(V_7510 *a, int n) {
    typedef E_7510 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000578B0);
#endif

s32 func_00057978(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}

s32 paf::PhClock::WidgetType() {
    return D_000E122C;
}

#if FW_VERSION == 100
struct VAlloc_6E704 { ~VAlloc_6E704() {} };
struct VStr_6E704 {
    void *buf;
    s32 len;
    s32 cap;
    inline VStr_6E704(const VAlloc_6E704 &a = VAlloc_6E704()) : buf(&D_000E6034), len(0) {}
};
struct SRender_6E704 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_6E704() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_000D1930;
    }
};
struct Clock_6E704 {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    s32 f330;
    s32 f334;
    s32 arr[7];
    s32 f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    VStr_6E704 f364;
    VStr_6E704 f370;
    u8 pad37C[8];
    SRender_6E704 sr;
    u8 pad398[0x30];
    s32 f3C8;
};
extern "C" extern char D_00105268[];
extern "C" void func_0006E704(Clock_6E704 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105268;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_6E704();
    new (&self->f370) VStr_6E704();
    new (&self->sr) SRender_6E704();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}

extern "C" void _ZN3paf7PhClockC1EPNS_8PhWidgetE(Clock_6E704 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105268;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_6E704();
    new (&self->f370) VStr_6E704();
    new (&self->sr) SRender_6E704();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E704);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClockC1EPNS_8PhWidgetE);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E884(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E884);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E92C(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E92C);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E9D4(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E9D4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82D0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001051B8);

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_00051C58", scePaf_16033F84);

#if FW_VERSION == 100
struct W6F4B8 { void **vt; };
struct Obj6F4B8 {
    u8 pad0[0x330]; s32 f330;
    u8 pad1[0x2C]; s32 f360;
    u8 f364[0xC];
    u8 f370[0x84];
    W6F4B8 *f3F4;
};
extern "C" s32 func_0006F4B8(Obj6F4B8 *a0, void *a1, s32 a2);
extern "C" s32 func_0006F4B8(Obj6F4B8 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0x10:
        ((void (*)(void *, void *))func_000481B0)(a0->f370, a1);
        ((void (*)(W6F4B8 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f370, 0x10009);
        break;
    case 0x11:
        ((void (*)(void *, void *))func_000481B0)(a0->f364, a1);
        ((void (*)(W6F4B8 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f364, 0x9);
        break;
    default:
        return 0;
    }
    a0->f360 = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F4B8);
#endif

#if FW_VERSION == 100
typedef s32 (*PhXmVf)(void *, s32, s32);

extern "C" s32 func_0006F568(u8 *self, s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(*(s32 *) (self + 0x330) != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000481B0)(self + 0x364, b);
        ((void (*)(u8 *, s32)) func_000481B0)(self + 0x370, a);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x364), 9);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x370), 0x10009);
        r = 1;
        *(s32 *) (self + 0x360) = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F568);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F864(void *);

struct PhClockLayout_6F614 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x35C - 0x334];
    s32 unk35C;
    u8 pad360[0x37C - 0x360];
    paf::PhClock::datetime_t dt;
};

s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    PhClockLayout_6F614 *self = (PhClockLayout_6F614 *)this;
    s32 ret = -1;
    if (self->unk330 != 0 && self->unk35C == 0) {
        if (self->dt.year == dt.year && self->dt.month == dt.month && self->dt.day == dt.day &&
            self->dt.hour == dt.hour && self->dt.min == dt.min && self->dt.sec == dt.sec) {
            ret = 0;
        } else {
            self->dt = dt;
            ret = func_0006F864(this);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);
#endif

#if FW_VERSION == 100
s32 paf::PhClock::GetTime(paf::PhClock::datetime_t &out) {
    if (*(s32 *) ((u8 *) this + 0x330) == 0) {
        return -1;
    }
    out = *(paf::PhClock::datetime_t *) ((u8 *) this + 0x37C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);
#endif

#if FW_VERSION == 100
struct Obj_6F70C {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x28];
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
};
extern "C" s32 func_0006F70C(Obj_6F70C *self, u32 field, s32 val) {
    if (self->unk330 == 0) return -1;
    if (self->unk35C != 0) return -1;
    switch (field) {
    case 0:
        if (self->unk37C == val) return 0;
        self->unk37C = val;
        break;
    case 1:
        if (self->unk37E == val) return 0;
        self->unk37E = val;
        break;
    case 2:
        if (self->unk37F == val) return 0;
        self->unk37F = val;
        break;
    case 3:
        if (self->unk380 == val) return 0;
        self->unk380 = val;
        break;
    case 4:
        if (self->unk381 == val) return 0;
        self->unk381 = val;
        break;
    case 5:
        if (self->unk382 == val) return 0;
        self->unk382 = val;
        break;
    default:
        return -1;
    }
    return func_0006F864(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F70C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F7E0(u8 *arg0, s32 arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x330) == 0) {
        return -1;
    }
    if ((u32) arg1 >= 7) {
        return -1;
    }
    switch (arg1) {
    case 0: *arg2 = *(u16 *) (arg0 + 0x37C); break;
    case 1: *arg2 = *(u8 *) (arg0 + 0x37E); break;
    case 2: *arg2 = *(u8 *) (arg0 + 0x37F); break;
    case 3: *arg2 = *(u8 *) (arg0 + 0x380); break;
    case 4: *arg2 = *(u8 *) (arg0 + 0x381); break;
    case 5: *arg2 = *(u8 *) (arg0 + 0x382); break;
    case 6: *arg2 = *(s32 *) (*(s32 *) (arg0 + 0x3F4) + 0x344); break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F7E0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001051FC);
#endif

#endif
