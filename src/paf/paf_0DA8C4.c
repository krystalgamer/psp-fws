/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

void _ZN3paf8PhButtonD2Ev(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
}

#if FW_VERSION == 100
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

void func_000DA89C(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
}

void func_000DA8C4(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
    operator delete((void *) (arg0));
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);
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

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION == 100
extern "C" void func_000DABFC(void *p, void *q);
extern "C" const float D_00199D14;

int paf::PhButton::SetFocus(paf::PhEvent *e, bool force) {
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    M2C_FIELD(*(void **) this, int (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, int), 0xAC)(this, &tex, 2);
    if (tex.ptr != 0) {
        ((paf::PhWidget *) this)->SetStyle(2, 0xD, true);
        float a = D_00199D14;
        float z = 0.0f;
        scePaf_DDA68BE8(this, 0x1000009, a, z, 0x400, (void *) func_000DABFC, 0);
    }
    return ((paf::PhWidget *) this)->paf::PhWidget::SetFocus(e, force);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);
#endif

#if FW_VERSION == 100
void func_000DABFC(void *p, void *q) { (*(void (**)(void *, s32, s32, float)) (*(u8 **) p + 0x80))(p, 2, 0x14, *(float *) ((u8 *) q + 0x10)); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DABFC);
#endif

s32 func_000DAC28(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47B8 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DAC54(void) {
    return D_001A47B8;
}

s32 func_000DAC60(void) {
    return D_001A47B8;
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
    func_0000C8BC((s32) &f34, *((s32 *(*)(void)) func_0006B024)());
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAC6C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAD00);
#endif

#if FW_VERSION == 100
extern char vDAD94[] __asm__("D_00199E60");
extern "C" void func_000DAD94(char *p);
void func_000DAD94(char *p) {
    *(void **)p = vDAD94;
    s32 *q = *(s32 **)(p + 0x34);
    if (q) {
        s32 c = q[1] - 1;
        q[1] = c;
        if (c <= 0) (*(void (***)(void *))q)[1](q);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAD94);
#endif

#if FW_VERSION == 100
extern char vDAD94[] __asm__("D_00199E60");
extern "C" void func_000DADE8(char *p) {
    *(void **)p = vDAD94;
    s32 *q = *(s32 **)(p + 0x34);
    if (q) {
        s32 c = q[1] - 1;
        q[1] = c;
        if (c <= 0) (*(void (***)(void *))q)[1](q);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DADE8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_00199E60;
extern "C" void func_000814D4(void *arg0);
extern "C" void func_000814D4(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00199E60;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1;
        M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
        if (temp_v0 <= 0) {
            void **vt = *(void ***) temp_v1;
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000814D4);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199BA0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199C78);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D08);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D14);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D28);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199DF8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E04);

#if FW_VERSION == 100
extern "C" s32 func_000C3338(void *);
extern "C" void func_0011D3A0(void *);
extern "C" void func_0011C074(s32, s32);
extern "C" void func_0011BECC(s32, s32, s32, s32);
extern "C" void func_0011BF60(s32, s32);
extern "C" void func_0011CCB0(s32, s32, s32, s32);
extern "C" void sceGuClearDepth(s32);
extern "C" void sceGuClearStencil(s32);
extern "C" void sceGuClearColor(u32);
extern "C" void sceGuClear(s32);
struct Surf_DAEA4 { void **vt; };
struct Obj_DAEA4 {
    u8 pad0[0x10];
    float r, g, b, a;
    s32 pad20;
    s32 x, y, w, h;
    Surf_DAEA4 *surf;
    u32 flags38;
};
extern "C" s32 func_000DAEA4(Obj_DAEA4 *self) {
    if (self->surf == 0) return 0;
    if (func_000C3338(&self->surf) != 0) {
        func_0011D3A0(self->surf);
        ((void (*)(Surf_DAEA4 *))self->surf->vt[2])(self->surf);
        func_0011C074(self->x + 0x710, self->y + 0x778);
        func_0011BECC(0x800, 0x800, self->w, self->h);
        func_0011BF60(0xC350, 0x2710);
        func_0011CCB0(self->x, self->y, self->w, self->h);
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAEA4);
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
extern char D_00199E04[];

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
    func_000DB628((s32)this);
    f348 = 10;
    f34C = 0;
    func_0000202C((s32)((char *)this + 4), (s32)D_00199E04);
}
#else
#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00081690);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB188);
#endif

#if FW_VERSION == 100
extern "C" void func_000EF07C(void *, void *);
extern "C" void func_000DBAA0(char *) __asm__("func_000DBAA0");
extern "C" void hADE8(char *) __asm__("func_000DADE8");
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_000DB318(char *p);
void func_000DB318(char *p) {
    void *a = *(void **)(p + 0x1D0);
    *(void **)p = D_00199E70;
    func_000EF07C(a, p);
    ((void(*)(char *))func_000DBB18)(p + 0x470);
    func_000DBAA0(p + 0x460);
    hADE8(p + 0x420);
    hWD2(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB318);
#endif

#if FW_VERSION == 100
extern "C" void func_000EF07C(void *, void *);
extern "C" void hADE8(char *) __asm__("func_000DADE8");
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_000DB370(char *p);
void func_000DB370(char *p) {
    void *a = *(void **)(p + 0x1D0);
    *(void **)p = D_00199E70;
    func_000EF07C(a, p);
    ((void(*)(char *))func_000DBB18)(p + 0x470);
    func_000DBAA0(p + 0x460);
    hADE8(p + 0x420);
    hWD2(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB370);
#endif

#if FW_VERSION == 100
extern "C" void func_000EF07C(void *, void *);
extern "C" void m5_DB3C8(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_000DB3C8(char *t);
extern "C" void func_000DB3C8(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_00199E70;
    func_000EF07C(o, t);
    ((void(*)(void *))func_000DBB18)(t + 0x470);
    func_000DBAA0(t + 0x460);
    func_000DADE8(t + 0x420);
    m5_DB3C8(t);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB3C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhCamera16SetVirtualScreenEfff);
#else
void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    M2C_FIELD(arg0, float *, 0x330) = fparg0;
    M2C_FIELD(arg0, float *, 0x334) = fparg1;
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, float *, 0x338) = fparg2;
    }
    func_000DB628((s32) arg0);
}
#endif

void func_000DB45C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
}

#if FW_VERSION == 100
extern "C" void sceGumLoadMatrix(const void *);
extern "C" void func_00118A84(vec4 *, void *);
struct Mat4_DB478 {
    vec4 r0, r1, r2, r3;
    Mat4_DB478() {}
    Mat4_DB478(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
};
extern "C" Mat4_DB478 func_0011A00C(const Mat4_DB478 &);
static inline vec4 neg_vec4_DB478(const vec4 &v) {
    vec4 r;
    func_00118A84(&r, (void *)&v);
    return r;
}
struct Obj_DB478 {
    u8 pad0[0x2A0];
    vec4 v2A0, v2B0, v2C0, v2D0;
    u8 pad2E0[0x70];
    Mat4_DB478 view350;
    Mat4_DB478 invView390;
    Mat4_DB478 proj3D0;
    s32 f410;
    s32 f414;
    s32 pad418, pad41C;
    Obj_DAEA4 render420;
    u8 pad45C[0x24];
    u8 flag480;
};
extern "C" s32 func_000DB478(Obj_DB478 *self) {
    s32 r = func_000DAEA4(&self->render420);
    if (r != 1) return 0;
    if (self->f410 == 0) {
        sceGuDepthFunc(7);
        ((void (*)(s32))sceGuEnable)(1);
        self->flag480 = r;
    } else {
        sceGuDisable(1);
    }
    if (self->f414 == 0) return 0;
    func_0011E438(0);
    sceGumLoadMatrix(&self->proj3D0);
    self->view350 = Mat4_DB478(neg_vec4_DB478(self->v2A0), self->v2B0, neg_vec4_DB478(self->v2C0), self->v2D0);
    self->invView390 = func_0011A00C(self->view350);
    func_0011E438(1);
    sceGumLoadMatrix(&self->invView390);
    func_0011E438(2);
    func_0011D80C();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB478);
#endif

#if FW_VERSION == 100
struct Mat4_DB628 { float m[16]; };
struct Cam_DB628 {
    u8 pad00[0x330];
    float f330;
    float f334;
    float f338;
    float f33C;
    float f340;
    float f344;
    s32 i348;
    u8 pad34C[0x84];
    Mat4_DB628 mat3D0;
};
extern "C" Mat4_DB628 func_0011AF04(float, float, float, float);
extern "C" float func_0010A5A4(float);
extern const float D_00199E4C;
extern "C" void func_000DB628(s32 self_i) {
    Cam_DB628 *self = (Cam_DB628 *)self_i;
    float h = self->f334;
    float f = (h * 0.5f) / self->f338;
    self->f33C = f;
    self->mat3D0 = func_0011AF04(f, self->f330 / h, self->f340, self->f344);
    float a = -func_0010A5A4((self->f330 * 128.0f) / ((self->f33C * 128.0f) + (self->f33C * 128.0f)));
    float b = func_0010A5A4(2.0f);
    self->i348 = (s32)((a / b) * D_00199E4C);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB628);
#endif

#if FW_VERSION == 100
struct DL;
extern "C" void func_000DBB58(void *arg0);
extern "C" void func_000DBBC4(DL *l, s32 x);
extern "C" void func_000DB7F0(char *, int, char *);
extern "C" void func_000DB934(char *);

extern "C" void func_000DB708(char *self) {
    if (*(u8 *) (self + 0x480) != 0) {
        char *head;
        struct { char *p; int pad[3]; } it;
        func_000DBB58(self + 0x460);
        func_000DBBC4((DL *) (self + 0x460), (s32) (self + 0x470));
        head = *(char **) (self + 0x460);
        it.p = *(char **) (head + 4);
        *(char **) (self + 0x46C) = it.p;
        func_000DB7F0(self, *(int *) (self + 0x1D0), *(char **) (head + 4) + 8);
        *(u8 *) (self + 0x480) = 0;
    }
    func_000DB934(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB708);
#endif

#if FW_VERSION == 100
struct y57048T { float a, b, c, d; };
struct y57048U { char *p; float f; };
extern "C" void func_001199AC(y57048T *, char *, char *);
extern "C" void y57048b(void *, y57048U *) __asm__("func_000DBC50");
extern "C" void func_000DB788(char *a, char *b, void *c);
extern "C" void func_000DB788(char *a, char *b, void *c) {
    y57048T t;
    y57048U u;
    func_001199AC(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    y57048b(c, &u);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB788);
#endif

#if FW_VERSION == 100
struct Node_DB7F0 {
    Node_DB7F0 *prev;
    Node_DB7F0 *next;
    u8 val[4];
};
struct Iter_DB7F0 {
    Node_DB7F0 *node;
    Iter_DB7F0(Node_DB7F0 *n) : node(n) {}
    Iter_DB7F0(Iter_DB7F0 const &o) : node(o.node) {}
};
struct Obj_DB7F0 {
    u8 pad0[0x460];
    Node_DB7F0 *list_head;
    s32 list_cnt;
    s32 pad468;
    Node_DB7F0 *unk46C;
    u8 unk470[4];
};

struct DL;
struct It_BD58;
struct Ls_BD58;
extern "C" void func_000DBCCC(DL *l, s32 x);
extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x);

extern "C" void func_000DB7F0(char *self_v, s32 w_v, char *q) {
    Obj_DB7F0 *self = (Obj_DB7F0 *) self_v;
    paf::PhWidget *w = (paf::PhWidget *) w_v;
    s32 t = *(s32 *) ((u8 *) w + 0x1F0);
    if (t != 0) {
        if (t == 3) {
            func_000DBCCC((DL *) &self->list_head, (s32) self->unk470);
            q = (char *) self->list_head->prev->val;
        } else if (t == 4) {
            Iter_DB7F0 it = ((Iter_DB7F0 (*)(void *, Iter_DB7F0 const &, void *)) func_000DBD58)(&self->list_head, Iter_DB7F0(self->unk46C), self->unk470);
            q = (char *) it.node->val;
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) != 0) {
        func_000DB788((char *) self, (char *) w, q);
    }
    if (*((u8 *) w + 0x1FF) != 0) {
        s32 n = *(s32 *) ((u8 *) w + 0x1DC);
        if (n == 0) goto out;
        for (s32 i = 0; i < n; i++) {
            func_000DB7F0((char *) self, (s32) w->GetChild(i), q);
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) == 0) {
        func_000DB788((char *) self, (char *) w, q);
    }
out:;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB7F0);
#endif

#if FW_VERSION == 100
struct DrawElem_DB934 {
    void *widget;
    u32 unk4;
};

struct VecIter_DB934 {
    DrawElem_DB934 *p;
    int pad[3];
    VecIter_DB934() : p(0) {}
    VecIter_DB934(DrawElem_DB934 *x) : p(x) {}
    VecIter_DB934(const VecIter_DB934 &o) : p(o.p) {}
    VecIter_DB934 &operator=(const VecIter_DB934 &o) { p = o.p; return *this; }
    VecIter_DB934 operator++(int) {
        VecIter_DB934 tmp(p);
        p++;
        return tmp;
    }
    bool operator!=(const VecIter_DB934 &o) const { return p != o.p; }
    DrawElem_DB934 &operator*() const { return *p; }
};

struct VecIter_DBDF4;
extern "C" void func_000DBDF4(VecIter_DBDF4, VecIter_DBDF4);

struct DrawVec_DB934 {
    DrawElem_DB934 *data;
    u32 count;
    VecIter_DB934 begin() { return VecIter_DB934(data); }
    VecIter_DB934 end() { return VecIter_DB934(data + count); }
};

struct ListNode_DB934 {
    ListNode_DB934 *prev;
    ListNode_DB934 *next;
    DrawVec_DB934 vec;
};

struct ListIter_DB934 {
    ListNode_DB934 *p;
    int pad[3];
    ListIter_DB934() : p(0) {}
    ListIter_DB934(ListNode_DB934 *x) : p(x) {}
    ListIter_DB934(const ListIter_DB934 &o) : p(o.p) {}
    ListIter_DB934 &operator=(const ListIter_DB934 &o) { p = o.p; return *this; }
    ListIter_DB934 operator++(int) {
        ListIter_DB934 tmp(p);
        p = p->next;
        return tmp;
    }
    bool operator!=(const ListIter_DB934 &o) const { return p != o.p; }
    DrawVec_DB934 &operator*() const { return p->vec; }
};

struct DrawList_DB934 {
    ListNode_DB934 *head;
    ListIter_DB934 begin() { return ListIter_DB934(head->next); }
    ListIter_DB934 end() { return ListIter_DB934(head); }
};

struct PhScene_DB934 {
    u8 pad0[0x410];
    s32 unk410;
    u8 pad414[0x4C];
    DrawList_DB934 list;
};

struct Widget_DB934 {
    void (**vtable)(Widget_DB934 *);
    u8 pad[0x29C];
    u8 mat[0x40];
};

extern "C" void func_000DB934(char *self_raw) {
    PhScene_DB934 *self = (PhScene_DB934 *)self_raw;
    ListIter_DB934 it;
    for (it = self->list.begin(); it != self->list.end(); it++) {
        DrawVec_DB934 &vec = *it;
        if (self->unk410 == 0) {
            ((void (*)(VecIter_DB934, VecIter_DB934))func_000DBDF4)(vec.begin(), vec.end());
        }
        VecIter_DB934 vit;
        for (vit = vec.begin(); vit != vec.end(); vit++) {
            Widget_DB934 *w = (Widget_DB934 *)(*vit).widget;
            func_0011E438(2);
            sceGumLoadMatrix(w->mat);
            w->vtable[0x18](w);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB934);
#endif

#if FW_VERSION == 100
extern "C" void func_000DBA64(void *p);
void func_000DBA64(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0x18);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBA64);
#endif

#if FW_VERSION == 100
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
void h0DBAA0(void **arg0) __asm__("func_000DBAA0");
void h0DBAA0(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_s1;

    var_a0 = *arg0;
    var_s1 = M2C_FIELD(var_a0, void **, 4);
    if (var_s1 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void **, 4);
            ((s32(*)(...))func_000DBB18)(var_s1 + 8);
            a_sce_paf_private_free2(var_s1);
            var_a0 = *arg0;
            var_s1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    a_sce_paf_private_free2(var_a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBAA0);
#endif

void func_000DBB08(struct Unk_func_000DBB08_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_000DBB18(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBB18);
#endif

#if FW_VERSION == 100
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
extern "C" void func_000DBB58(void *arg0);
void func_000DBB58(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v0;
    void *temp_s0;
    void *var_s1;

    var_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_s1 = M2C_FIELD(var_v0, void **, 4);
    if (var_s1 != var_v0) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void **, 4);
            ((s32(*)(...))func_000DBB18)(var_s1 + 8);
            a_sce_paf_private_free2(var_s1);
            var_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_s1 = temp_s0;
        } while (temp_s0 != var_v0);
    }
    M2C_FIELD(var_v0, M2C_UNK **, 4) = var_v0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBB58);
#endif

#if FW_VERSION == 100
struct DN { DN *a; DN *b; };
struct DL { DN *head; s32 cnt; };
DN *a_dbbc4_m(s32) __asm__("sce_paf_private_malloc2");

extern "C" void func_000DBBC4(DL *l, s32 x);
void func_000DBBC4(DL *l, s32 x) {
    DN *n = a_dbbc4_m(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        func_000DBF58((void *)q, (void *)x);
    }
    n->a = l->head;
    l->cnt++;
    n->b = l->head->b;
    l->head->b->a = n;
    l->head->b = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBBC4);
#endif

#if FW_VERSION == 100
struct E_BC50 { float a[2]; };
struct V_BC50 { E_BC50 *d; int n; int cap; };
extern "C" void func_000DBFF0(V_BC50 *, int);
extern "C" void func_000DBC50(V_BC50 *v, E_BC50 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000DBFF0(v, v->cap + 10);
    E_BC50 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBC50);
#endif

#if FW_VERSION == 100
DN *a_dbbc4_m(s32) __asm__("sce_paf_private_malloc2");

extern "C" void func_000DBCCC(DL *l, s32 x);
void func_000DBCCC(DL *l, s32 x) {
    DN *n = a_dbbc4_m(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        func_000DBF58((void *)q, (void *)x);
    }
    n->a = l->head->a;
    l->cnt++;
    n->b = l->head;
    l->head->a->b = n;
    l->head->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBCCC);
#endif

#if FW_VERSION == 100
struct Nd_BD58 { Nd_BD58 *prev; Nd_BD58 *next; char v[12]; };
struct It_BD58 { Nd_BD58 *n; };
struct Ls_BD58 { Nd_BD58 *head; int cnt; };
extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x);
extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x) {
    Nd_BD58 *at = pos->n;
    Nd_BD58 *n = (Nd_BD58 *)sce_paf_private_malloc2(0x18);
    void *p = n->v;
    if (p) func_000DBF58(p, (void *)x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBD58);
#endif

#if FW_VERSION == 100
struct DrawElem_DBDF4 {
    u32 unk0;
    float unk4;
};

struct VecIter_DBDF4 {
    DrawElem_DBDF4 *p;
    VecIter_DBDF4() {}
    VecIter_DBDF4(DrawElem_DBDF4 *q) : p(q) {}
    ~VecIter_DBDF4() {}
    VecIter_DBDF4 &operator++() { p++; return *this; }
    VecIter_DBDF4 &operator--() { p--; return *this; }
    VecIter_DBDF4 operator++(int) { VecIter_DBDF4 t(*this); p++; return t; }
    VecIter_DBDF4 operator--(int) { VecIter_DBDF4 t(*this); p--; return t; }
    VecIter_DBDF4 &operator+=(s32 n) { p += n; return *this; }
    VecIter_DBDF4 &operator-=(s32 n) { p -= n; return *this; }
    VecIter_DBDF4 operator+(s32 n) const { VecIter_DBDF4 t(*this); return t += n; }
    VecIter_DBDF4 operator-(s32 n) const { VecIter_DBDF4 t(*this); return t -= n; }
    bool operator<(const VecIter_DBDF4 &o) const { return p < o.p; }
    bool operator>=(const VecIter_DBDF4 &o) const { return !(p < o.p); }
    DrawElem_DBDF4 &operator*() const { return *p; }
};

static inline bool cmp_DBDF4(const DrawElem_DBDF4 &a, const DrawElem_DBDF4 &b) {
    return a.unk4 < b.unk4;
}

extern "C" void func_000DBDF4(VecIter_DBDF4 first, VecIter_DBDF4 last) {
    --last;
    VecIter_DBDF4 i;
    VecIter_DBDF4 j;
    VecIter_DBDF4 pivot(first);
    i = first;
    j = last;
    for (;;) {
        while (cmp_DBDF4(*i, *pivot)) {
            i++;
        }
        while (cmp_DBDF4(*pivot, *j)) {
            j--;
        }
        if (i >= j) {
            break;
        }
        DrawElem_DBDF4 tmp = *i;
        *i = *j;
        *j = tmp;
        i++;
        j--;
    }
    if (first < i - 1) {
        func_000DBDF4(first, i);
    }
    if (j + 1 < last) {
        func_000DBDF4(j + 1, last + 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBDF4);
#endif

#if FW_VERSION == 100
struct PushArr_DBF58 { s32 *data; s32 count; s32 capacity; };
struct Elem_DBF58 { float a[2]; };

extern "C" void func_000DBF58(void *dst, void *src) {
    typedef Elem_DBF58 T;
    PushArr_DBF58 *d = (PushArr_DBF58 *) dst;
    const PushArr_DBF58 *o = (const PushArr_DBF58 *) src;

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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBF58);
#endif

#if FW_VERSION == 100
extern "C" void func_000DBFF0(V_BC50 *a, int n) {
    typedef E_BC50 T;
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBFF0);
#endif

s32 func_000DC0B8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47BC != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DC0E4(void) {
    return D_001A47BC;
}

s32 paf::PhClock::WidgetType() {
    return D_001A47BC;
}

#if FW_VERSION == 100
extern "C" {
extern char D_00199FF0[];
extern M2C_UNK D_0016EE58;
extern M2C_UNK D_001ABCF4;
}
struct VAlloc_DC0FC { ~VAlloc_DC0FC() {} };
struct VStr_DC0FC {
    void *buf;
    s32 len;
    s32 cap;
    inline VStr_DC0FC(const VAlloc_DC0FC &a = VAlloc_DC0FC()) : buf(&D_001ABCF4), len(0) {}
};
struct SRender_DC0FC {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_DC0FC() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_0016EE58;
    }
};
struct Clock_DC0FC {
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
    VStr_DC0FC f364;
    VStr_DC0FC f370;
    u8 pad37C[8];
    SRender_DC0FC sr;
    u8 pad398[0x30];
    s32 f3C8;
};
extern "C" void func_000DC0FC(Clock_DC0FC *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00199FF0;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_DC0FC();
    new (&self->f370) VStr_DC0FC();
    new (&self->sr) SRender_DC0FC();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}

extern "C" void _ZN3paf7PhClockC1EPNS_8PhWidgetE(Clock_DC0FC *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00199FF0;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_DC0FC();
    new (&self->f370) VStr_DC0FC();
    new (&self->sr) SRender_DC0FC();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC0FC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClockC1EPNS_8PhWidgetE);
#endif

#if FW_VERSION == 100
extern char D_00199FF0[];
extern "C" void func_000DC284(char *self) {
    *(char **) self = D_00199FF0;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(*(void **) (self + 0x3C0));
    func_000CE0A8(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_0016EE58;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000C450)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC284);
#endif

#if FW_VERSION == 100
extern char D_00199FF0[];
extern "C" void func_000DC32C(char *self) {
    *(char **) self = D_00199FF0;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(*(void **) (self + 0x3C0));
    func_000CE0A8(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_0016EE58;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000C450)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC32C);
#endif

#if FW_VERSION == 100
extern char D_00199FF0[];
extern "C" void func_000DC3D4(char *self) {
    *(char **) self = D_00199FF0;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(*(void **) (self + 0x3C0));
    func_000CE0A8(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_0016EE58;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000C450)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC3D4);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E4C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E70);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F40);

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0DA8C4", scePaf_16033F84);

#if FW_VERSION == 100
struct WDCD28 { void **vt; };
struct ObjDCD28 {
    u8 pad0[0x330]; s32 f330;
    u8 pad1[0x2C]; s32 f360;
    u8 f364[0xC];
    u8 f370[0x84];
    WDCD28 *f3F4;
};
extern "C" s32 func_000DCD28(ObjDCD28 *a0, void *a1, s32 a2);
extern "C" s32 func_000DCD28(ObjDCD28 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0x10:
        ((void (*)(void *, void *))func_000CC8B0)(a0->f370, a1);
        ((void (*)(WDCD28 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f370, 0x10009);
        break;
    case 0x11:
        ((void (*)(void *, void *))func_000CC8B0)(a0->f364, a1);
        ((void (*)(WDCD28 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f364, 0x9);
        break;
    default:
        return 0;
    }
    a0->f360 = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCD28);
#endif

#if FW_VERSION == 100
typedef s32 (*PhXmVf)(void *, s32, s32);

extern "C" s32 func_000DCDD8(u8 *self, s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(*(s32 *) (self + 0x330) != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000CC8B0)(self + 0x364, b);
        ((void (*)(u8 *, s32)) func_000CC8B0)(self + 0x370, a);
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCDD8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00083920(void *);

struct PhClockLayout_83720 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x35C - 0x334];
    s32 unk35C;
    u8 pad360[0x37C - 0x360];
    paf::PhClock::datetime_t dt;
};

s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    PhClockLayout_83720 *self = (PhClockLayout_83720 *)this;
    s32 ret = -1;
    if (self->unk330 != 0 && self->unk35C == 0) {
        if (self->dt.year == dt.year && self->dt.month == dt.month && self->dt.day == dt.day &&
            self->dt.hour == dt.hour && self->dt.min == dt.min && self->dt.sec == dt.sec) {
            ret = 0;
        } else {
            self->dt = dt;
            ret = func_00083920(this);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);
#endif

#if FW_VERSION == 100
int paf::PhClock::GetTime(paf::PhClock::datetime_t &out) {
    if (*(s32 *) ((u8 *) this + 0x330) == 0) {
        return -1;
    }
    out = *(paf::PhClock::datetime_t *) ((u8 *) this + 0x37C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00085868);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008593C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000859C0);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Obj_837C8 {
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
extern "C" s32 func_00083920(void *);
extern "C" s32 func_000837C8(Obj_837C8 *self, u32 field, s32 val) {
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
    return func_00083920(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000837C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0008389C(u8 *arg0, s32 arg1, s32 *arg2) {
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008389C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000DD220(void *, s32, s32);
struct Obj_83920 {
    u8 pad0[0x360];
    s32 dirty360;
    u8 pad364[0x18];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
};
extern "C" s32 func_00083920(void *self_) {
    Obj_83920 *self = (Obj_83920 *)self_;
    s32 ret = 1;
    if (self->year37C < 2000) {
        self->year37C = 2000;
        ret = 2;
    } else if (self->year37C >= 2100) {
        self->year37C = 2000;
        ret = 2;
    }
    if (self->month37E >= 13) {
        self->month37E = 12;
        ret = 2;
    } else if (self->month37E == 0) {
        self->month37E = 1;
        ret = 2;
    }
    s32 max_day = func_000DD220(self, self->year37C, self->month37E);
    if (self->day37F > max_day) {
        self->day37F = max_day;
        ret = 2;
    }
    if (self->hour380 >= 24) { self->hour380 = 23; ret = 2; }
    if (self->min381 >= 60) { self->min381 = 59; ret = 2; }
    if (self->sec382 >= 60) { self->sec382 = 59; ret = 2; }
    self->dirty360 = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00083920);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCF7C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD050);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD0D4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000DD220(void *a0, s32 year, s32 month);
extern "C" s32 func_000DD220(void *a0, s32 year, s32 month) {
    s32 days = 31;
    if (month == 2) {
        if (year % 400 == 0) days = 29;
        else if (year % 100 == 0) days = 28;
        else if (year % 4 == 0) days = 29;
        else days = 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    return days;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD220);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F84);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197A18);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018D910);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE38);
#endif

#if FW_VERSION != 100
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0012E4C8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F90);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FA8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FAC);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE64);
#endif

#if FW_VERSION == 100
struct PhClockLayout_SDF {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 order0;
    s32 order1;
    s32 order2;
    u8 pad344[0x354 - 0x344];
    s32 dateFormat;
    s32 unk358;
    s32 unk35C;
    s32 unk360;
    u8 pad364[0x3CC - 0x364];
    paf::PhWidget *sep0;
    paf::PhWidget *sep1;
    u8 pad3D4[0x3DC - 0x3D4];
    paf::PhWidget *widgets[3];
};

static inline void setPosNow_SDF(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    ((paf::PhHandler *)w)->KillTimerCB(0x1000001);
}

struct W3_SDF {
    float v[3];
};
extern "C" const W3_SDF D_00199F84;

int paf::PhClock::SetDateFormat(int fmt) {
    PhClockLayout_SDF *self = (PhClockLayout_SDF *)this;
    if (self->unk330 == 0) {
        return -1;
    }
    if (self->dateFormat == fmt) {
        return -1;
    }
    W3_SDF widths = D_00199F84;
    self->dateFormat = fmt;
    switch (fmt) {
    case 0x10:
        self->order0 = 0;
        self->order1 = 1;
        self->order2 = 2;
        break;
    case 0x40:
        self->order0 = 1;
        self->order1 = 2;
        self->order2 = 0;
        break;
    case 0x20:
        self->order0 = 2;
        self->order1 = 1;
        self->order2 = 0;
        break;
    default:
        return -1;
    }
    vec4 pos;
    pos.x = (widths.v[self->order0] * 0.5f + -5.0f) * 11.0f;
    pos.y = 11.0f;
    pos.z = 0.0f;
    pos.w = 1.0f;
    setPosNow_SDF(self->widgets[self->order0], pos);

    pos.x += (widths.v[self->order0] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->sep0, pos);

    pos.x += (widths.v[self->order1] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->widgets[self->order1], pos);

    pos.x += (widths.v[self->order1] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->sep1, pos);

    pos.x += (widths.v[self->order2] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->widgets[self->order2], pos);

    self->unk360 = 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", scePaf_C6CF9352);

extern "C" s32 scePaf_C6CF9352(void *, s32);
extern "C" s32 func_000840A4(void *c, s32 a, s32 b) {
    if (((paf::PhClock *)c)->SetDateFormat(a) < 0) {
        return -1;
    }
    if (scePaf_C6CF9352(c, b) < 0) {
        return -1;
    }
    return 0;
}

s32 func_000840F8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FBC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_00084510(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0008620C(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199BF0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00198A38);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197A68);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00193E18);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00192300_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018E270);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018D960);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    void **temp_v0;

    temp_v0 = arg0->unk3CC;
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), (0xB8 + LAYOUT_200_P4))(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 100
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, 0x3C8);
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 282
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    struct Unk_vt_func_000DD9C8_temp_v0 **temp_v0;

    temp_v0 = arg0->unk3CC;
    if (temp_v0 != NULL) {
        (*temp_v0)->unkBC(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000DDA10(char *o, bool b);
s32 func_000DDA10(char *o, bool b) {
    if (*(s32 *)(o + 0x35C) != 0) {
        func_000DDFC8(o, -1);
    }
    return (s32)(((paf::PhWidget *)(o))->paf::PhWidget::ReleaseFocus(b));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA10);
#endif

#if FW_VERSION == 100
vec4 clamp4(const vec4 &, float, float);
struct Child_841B0 {
    void **vt;
    inline void setColor(const vec4 &v) {
        ((void (*)(void *, const vec4 &))vt[0x50 / 4])(this, v);
    }
};
struct Obj_841B0 {
    u8 pad00[0x210];
    vec4 v210;
    u8 pad220[0x110];
    s32 f330;
    u8 pad334[0x98];
    Child_841B0 *a3CC[4];
    Child_841B0 *a3DC[6];
    Child_841B0 *w3F4;
};
extern "C" void func_000841B0(Obj_841B0 *self, const vec4 &v) {
    self->v210 = clamp4(v, 0.0f, 1.0f);
    if (self->f330 != 0) {
        for (int i = 0; i < 4; i++) {
            self->a3CC[i]->setColor(v);
        }
        for (int i = 0; i < 6; i++) {
            self->a3DC[i]->setColor(v);
        }
        self->w3F4->setColor(v);
    }
}
extern const u32 k_vthdr_12E520[2] = { 0, 0 };
#elif FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000841B0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000DDA68(char *self, paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);
    s32 r;
    if (dir == 3) {
        if (*(s32 *) (self + 0x334) != 0) return 0;
    } else if (dir != 4) {
        goto call;
    }
    if (*(s32 *) (self + 0x334) != 5 && *(s32 *) (self + 0x358) == 1) return 0;
    if (*(s32 *) (self + 0x334) != 6 && *(s32 *) (self + 0x358) == 2) return 0;
call:
    r = ((paf::PhWidget *) self)->paf::PhWidget::HandleFocusSwitchEvent(e);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA68);
#endif

void func_000DDAF0(s32 arg0) {
#if FW_VERSION == 100
    func_000DDB1C(arg0);
#else
    func_000DDB1C();
#endif
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

#if FW_VERSION == 100
struct Obj_DDB1C {
    u8 pad0[0x330];
    s32 flag330;
    u8 pad334[0x24];
    s32 mode358;
    s32 f35C;
    s32 dirty360;
    u8 pad364[0x18];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
    u8 pad383[0x59];
    paf::PhSpin *spins[6];
    paf::PhSpin *ampm3F4;
};
extern "C" s32 func_000DDB1C(int self_) {
    Obj_DDB1C *self = (Obj_DDB1C *)self_;
    if (self->dirty360 == 0) return 0;
    if (self->flag330 == 0) return -1;
    if (self->f35C != 0) return -1;
    self->spins[0]->SetSelected(self->year37C);
    self->spins[1]->SetSelected(self->month37E);
    self->spins[2]->SetSelected(self->day37F);
    u8 h0 = self->hour380;
    s32 hour = h0;
    if (self->mode358 == 2) {
        hour = hour % 12;
        if (hour == 0) hour = 12;
        if ((u32)h0 / 12 != 0) {
            self->ampm3F4->SetSelected(0);
        } else {
            self->ampm3F4->SetSelected(1);
        }
    }
    self->spins[3]->SetSelected(hour);
    self->spins[4]->SetSelected(self->min381);
    self->spins[5]->SetSelected(self->sec382);
    self->dirty360 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDB1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008657C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC3C);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC7C);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086694);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000866F8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086700);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086708);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086748);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00084560);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845C4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845CC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845DC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008461C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008465C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDE68);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D76EC);
#endif

#if FW_VERSION < 200
s32 func_0008469C(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
struct W_DDEDC {
    void **vt;
};
struct Obj_DDEDC {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    u8 pad35C[0x80];
    W_DDEDC *unk3DC[6];
    W_DDEDC *unk3F4;
};

extern "C" s32 func_000DDEDC(s32 self_v, s32 dir) {
    Obj_DDEDC *self = (Obj_DDEDC *) self_v;
    if (self->unk330 == 0) return -1;
    if (dir > 0) {
        if (self->unk334 < 6) {
            if (self->unk334 == 5 && self->unk358 == 1) return self->unk334;
            self->unk334++;
            if (self->unk334 == 6) {
                ((void (*)(W_DDEDC *, s32, s32)) self->unk3F4->vt[0xB8 / 4])(self->unk3F4, 0, 0);
            } else {
                W_DDEDC *w = self->unk3DC[self->unk338[self->unk334]];
                ((void (*)(W_DDEDC *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
            }
        }
    } else {
        if (self->unk334 > 0) {
            self->unk334--;
            W_DDEDC *w = self->unk3DC[self->unk338[self->unk334]];
            ((void (*)(W_DDEDC *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
        }
    }
    return self->unk334;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDEDC);
#endif

#if FW_VERSION == 100
struct W_DDFC8 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_DDFC8 {
    u8 pad0[0x330];
    s32 unk330;
    void *unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
    u8 pad383[0x45];
    W_DDFC8 *unk3C8;
    u8 pad3CC[0x10];
    W_DDFC8 *unk3DC[6];
    W_DDFC8 *unk3F4;
};

extern "C" s32 func_000DDFC8(void *self_v, s32 mode) {
    Obj_DDFC8 *self = (Obj_DDFC8 *) self_v;
    if (self->unk330 == 0) return -1;
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    switch (mode) {
    case 1: {
        if (self->unk35C != 0) return -1;
        self->unk35C = 1;
        ((paf::PhHandler *) self)->DoCallBack(0x80000, &ev);
        self->unk334 = 0;
        W_DDFC8 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
        return ((s32 (*)(W_DDFC8 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
    }
    case 0: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        { s32 t = self->unk3DC[0]->unk344; self->unk37C = t; }
        { s32 t = self->unk3DC[1]->unk344; self->unk37E = t; }
        { s32 t = self->unk3DC[2]->unk344; self->unk37F = t; }
        { s32 t = self->unk3DC[3]->unk344; self->unk380 = t; }
        { s32 t = self->unk3DC[4]->unk344; self->unk381 = t; }
        { s32 t = self->unk3DC[5]->unk344; self->unk382 = t; }
        if (self->unk358 == 2) {
            if (self->unk380 == 12) self->unk380 = 0;
            if (self->unk3F4->unk344 == 0) self->unk380 += 12;
        }
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
        break;
    }
    case -1: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        ((paf::PhHandler *) self)->DoCallBack(0x80002, &ev);
        break;
    }
    default:
        return -1;
    }
    W_DDFC8 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
    ((void (*)(W_DDFC8 *, s32)) w->vt[0xBC / 4])(w, 1);
    if (self->unk3C8 != 0) {
        return ((s32 (*)(W_DDFC8 *, s32, s32)) self->unk3C8->vt[0xB8 / 4])(self->unk3C8, 0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDFC8);
#endif

#if FW_VERSION == 100
struct Spin_DE1C0 {
    u8 pad[0x344];
    s32 unk344;
};
struct Obj_DE1C0 {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x7C];
    Spin_DE1C0 *unk3DC;
    Spin_DE1C0 *unk3E0;
    paf::PhSpin *unk3E4;
    paf::PhSpin *unk3E8;
};

extern "C" s32 func_000DE1C0(s32 self_v, s32 arg1) {
    Obj_DE1C0 *self = (Obj_DE1C0 *) self_v;
    if (self->unk330 == 0) return -1;
    if (self->unk35C == 0) return 0;
    if ((u32) self->unk338[self->unk334] < 2) {
        s32 m = func_000DD220(self, self->unk3DC->unk344, self->unk3E0->unk344);
        self->unk3E4->SetMaxSelected(m);
    }
    if (self->unk358 == 2 && self->unk338[self->unk334] == 3) {
        if (arg1 == 0) {
            self->unk3E8->ChangeSelected(0xC, 1);
        } else if (arg1 == 0xD) {
            self->unk3E8->ChangeSelected(1, -1);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE1C0);
#endif

void func_000DE2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, 1);
}

void func_000DE2D0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_000DE2FC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 200
void func_000DE328(void **arg0, s32 arg1, void **arg2) {
    if (func_0008469C(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE328);
#endif

#if FW_VERSION == 100
extern "C" void func_000DE398(s32 a, s32 b, s32 c);
void func_000DE398(s32 a, s32 b, s32 c) { func_000DDEDC(c, 0); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE398);
#endif

#if FW_VERSION == 100
extern "C" void func_000DE3B8(s32 a, s32 b, s32 c);
void func_000DE3B8(s32 a, s32 b, s32 c) { func_000DDEDC(c, 1); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE3B8);
#endif

void func_000DE3D8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, -1);
}

void func_000DE3F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, 0);
}

void func_000DE418(s32 arg0, void *arg1, s32 arg2) {
    func_000DE1C0(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}

#if FW_VERSION == 100
extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);
void func_000DE438(s32, s32, s32, paf::PhHandler *h) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    h->DoCallBack(0x80003, e);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE438);
#endif

void func_000DE490(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_000DE4BC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_000DE4E8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_000DE514(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C0 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DE540(void) {
    return D_001A47C0;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_001A47C0;
}

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FE0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FF0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0C0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0CC);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E4);

#if FW_VERSION == 100
struct Alloc_DE558_1 { ~Alloc_DE558_1() {} };
struct Alloc_DE558_2 { ~Alloc_DE558_2() {} };
struct W_DE558 {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    u8 f330;
    u8 f331;
    u8 f332;
    u8 pad333;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    s32 f348;
    s32 f34C;
    s32 f350;
    s32 f354;
    void *f358;
    s32 f35C;
    u8 f360[0x10];
    u8 f370[0x10];
};
extern "C" void func_000DE558(W_DE558 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_0019A170;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget((paf::PhWidget *)(paf::PhWidget *) self, (paf::PhAppear *)0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_DE558_1 a1;
    ((void (*)(void *, void *)) func_000E1510)(self->f360, &a1);
    Alloc_DE558_2 a2;
    ((void (*)(void *, void *)) func_00087550)(self->f370, &a2);
    self->f14 |= 0x590;
}

extern "C" void func_00084DE8(W_DE558 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_0019A170;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget((paf::PhWidget *)(paf::PhWidget *) self, (paf::PhAppear *)0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_DE558_1 a1;
    ((void (*)(void *, void *)) func_000E1510)(self->f360, &a1);
    Alloc_DE558_2 a2;
    ((void (*)(void *, void *)) func_00087550)(self->f370, &a2);
    self->f14 |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE558);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00084DE8);
#endif
#endif

#if FW_VERSION < 200
Class_0019A170::~Class_0019A170() {
    func_000E1520((s32) ((u8 *) this + 0x370));
    func_00087510((s32) ((u8 *) this + 0x360));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE6F8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE73C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE780);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000DFEEC(void *, float);
struct Ev_DE7CC {
    s32 f0;
    u16 type4;
    u16 pad6;
    u32 key8;
};
struct Obj_DE7CC : public paf::PhHandler {
    u8 pad_o[0x324 - sizeof(paf::PhHandler)];
    float f324;
    u8 pad328[0x10];
    float f338;
    float f33C;
    float f340;
};
extern "C" s32 func_000DE7CC(Obj_DE7CC *self, Ev_DE7CC *ev) {
    self->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (self->f340 > 0.0f) func_000DFEEC(self, self->f340 - 12.0f);
            break;
        case 2:
            if (self->f340 < self->f338 - self->f324) func_000DFEEC(self, self->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) self->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE7CC);
#endif

#if FW_VERSION == 100
extern "C" void func_000DE91C(char *t, s32 ***c);
extern "C" void func_000DE91C(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE91C);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct W_850D8 : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27();
    virtual void v70(s32, float);
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual s32 v90(s32, float *);
};

template<typename T>
struct Vec_850D8 {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    T &operator[](u32 i) { return data[i]; }
    T &back() { return (data + count)[-1]; }
    u32 size() const { return count; }
};

struct Item_850D8 {
    u32 f0;
    u32 f4;
    float y;
};

struct Obj_850D8 : public paf::PhWidget {
    u8 pad_w[0x331 - sizeof(paf::PhWidget)];
    bool b331;
    bool b332;
    u8 pad333;
    float f334;
    float f338;
    u8 pad33C[0x34C - 0x33C];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_850D8<Item_850D8> items;
    Vec_850D8<Vec_850D8<W_850D8 *> > arr370;
};

struct ScrollHost_E10F8;
struct Obj_E019C;
struct V_1628;
struct E_1628;
extern "C" s32 func_000E019C(Obj_E019C *);
extern "C" void func_000E15D4(s32 *);
extern "C" float func_0008A8E8(void *);
extern "C" void func_000E1628(V_1628 *, E_1628 *);
extern "C" void func_000E0E78(char *);
extern "C" void func_000E10F8(ScrollHost_E10F8 *);

extern "C" void func_000850D8(Obj_850D8 *self) {
    if (self->b331 != 0 && func_000E019C((Obj_E019C *)self) != 0) {
        func_000E15D4((s32 *)&self->items);
        for (u32 i = 0; i < self->arr370.size(); i++) {
            float y = (self->items.size() != 0) ? (self->items.back().y + self->f334) : 0.0f;
            u32 max_lines = 1;
            float max_h = 0.0f;
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                W_850D8 *w = self->arr370[i][j];
                ((paf::PhWidget *)w)->SetPos_ontimer(vec4(0.0f, -y, 0.0f, 1.0f), 0);
                w->KillTimerCB(0x01000001);
                u32 lines = func_0008A898(self->arr370[i][j]);
                if (max_lines < lines) {
                    max_lines = lines;
                }
                self->arr370[i][j]->v70(0x14, 1.0f);
                float val;
                self->arr370[i][j]->v90(0x20, &val);
                float h = func_0008A8E8(self->arr370[i][j]) + val * 128.0f / 72.0f;
                if (max_h < h) {
                    max_h = h;
                }
            }
            for (u32 k = 0; k < max_lines; k++) {
                Item_850D8 it;
                it.f0 = i;
                it.f4 = k;
                it.y = y + max_h * (float)k;
                func_000E1628((V_1628 *)&self->items, (E_1628 *)&it);
            }
        }
        self->b331 = 0;
        self->f338 = self->items.back().y;
        self->last = self->items.size() - 1;
        self->b332 = 0;
        self->first = 0;
        func_000E0E78((char *)self);
        func_000E10F8((ScrollHost_E10F8 *)self);
        paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
        self->DoCallBack(0x2000C, &ev);
    }
    self->paf::PhWidget::UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000850D8);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D8558);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D85A0);
#endif

#if FW_VERSION < 200
s32 func_00085428(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00086FB8((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE978);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DED08);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DED5C);
#endif

#if FW_VERSION == 100
struct ObjDEDC4 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
};

extern "C" s32 func_000DEDC4(ObjDEDC4 *self, s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            self->val334 = val;
            self->flag331 = true;
        }
        return 0;
    }
    return self->paf::PhWidget::SetStyle(id, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEDC4);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEB50);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEB9C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEBE8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEE1C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEE68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEEB4);
#endif

#if FW_VERSION == 100
/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_DEEF0 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x370))
#define PHL_GW (*(PhListGrpWrap_DEEF0 *) (self + 0x370))

extern "C" s32 func_000DEEF0(char *self, s32 id, s32 val, u8 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, (bool)(b));
}

extern "C" s32 func_000DF0E8(char *self, s32 id, s32 val, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, (int)(b));
}

extern "C" s32 func_000DF2E0(char *self, s32 id, s32 val, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, (float)(b));
}

extern "C" s32 func_000DF4D4(char *self, s32 id, s32 val, void *b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, *(const vec4 *)(b));
}

extern "C" s32 func_000DF6CC(char *self, s32 *val, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(val), id);
}

#undef PHL_GR
#undef PHL_GW
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEEF0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF0E8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF2E0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF4D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF6CC);
#endif

#if FW_VERSION == 100
struct W_DF8B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void v88(s32, bool *);
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43();
    virtual s32 vB0(void *, s32);
};

template<class T>
struct PafArr_DF8B0 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_DF8B0 {
    u8 pad[0x331];
    u8 b331;
    u8 pad2[0x370 - 0x332];
    PafArr_DF8B0<PafArr_DF8B0<W_DF8B0 *> > arr370;
};

extern "C" s32 func_000DF8B0(Obj_DF8B0 *self, void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            bool flag;
            self->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                self->b331 = 1;
            }
            return self->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            for (u32 i = 0; i < self->arr370.size(); i++) {
                bool flag;
                self->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                bool flag;
                self->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(self, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF8B0);
#endif

#if FW_VERSION == 100
struct W_DFB68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
};

template<class T>
struct PafArr_DFB68 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_DFB68 {
    u8 pad[0x210];
    vec4 color;
    u8 pad2[0x330 - 0x220];
    u8 b330;
    u8 pad3[0x370 - 0x331];
    PafArr_DFB68<PafArr_DFB68<W_DFB68 *> > arr370;
};

extern vec4 clamp4(const vec4 &, float, float);

extern "C" void func_000DFB68(Obj_DFB68 *self, const vec4 &c);
extern "C" void func_000DFB68(Obj_DFB68 *self, const vec4 &c) {
    self->color = clamp4(c, 0.0f, 1.0f);
    if (self->b330 != 0) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                self->arr370[i][j]->v50(c);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFB68);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList6CreateEif);
#else
#if FW_VERSION == 100
struct Child_86270 {
    virtual s32 IsType(const char *);
};

struct ChildIt_86270 {
    Child_86270 **p;
    ChildIt_86270(Child_86270 **p_) : p(p_) {}
    ChildIt_86270(const ChildIt_86270 &o) : p(o.p) {}
    ChildIt_86270 operator++(int) { ChildIt_86270 tmp(*this); p++; return tmp; }
    bool operator<(const ChildIt_86270 &o) const { return p < o.p; }
    Child_86270 *operator*() const { return *p; }
};

struct ChildVec_86270 {
    Child_86270 **data;
    u32 count;
    ChildIt_86270 begin() { return ChildIt_86270(data); }
    ChildIt_86270 end() { return ChildIt_86270(data + count); }
};

struct Obj_86270 {
    u8 pad0[0x1D8];
    ChildVec_86270 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    Child_86270 *scroll;
};

struct ScrollHost_E10F8;
extern "C" void func_000E10F8(ScrollHost_E10F8 *);

extern "C" s32 func_00086270(Obj_86270 *self, s32 count, float h);
extern "C" s32 func_00086270(Obj_86270 *self, s32 count, float h) {
    if (self->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    self->b330 = 1;
    self->f33C = h;
    self->f340 = h;
    if (self->f324 == 0.0f) {
        self->f324 = 124.0f;
    }
    for (ChildIt_86270 it = self->children.begin(); it < self->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            self->scroll = *it;
            break;
        }
    }
    func_000E0308(self, count);
    func_00086FB8((char *)self);
    func_000E10F8((ScrollHost_E10F8 *)self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086270);
#endif

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_000E0308(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_000E0650(this, cur - n);
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList10SetItemNumEi);
#else
#if FW_VERSION == 100
extern "C" void func_000E0E78(char *);
struct Obj_86428 {
    u8 pad[0x324];
    float page;
    u8 pad328[8];
    u8 enabled;
    u8 pad331;
    u8 unk332;
    u8 pad333[5];
    float maxVal;
    float cur;
    float target;
    u8 pad344[0x35C - 0x344];
    void *unk35C;
};
extern "C" s32 func_00086428(Obj_86428 *self, float val) {
    if (!self->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = self->maxVal - self->page;
        if (lim < val) val = lim;
    }
    ((paf::PhHandler *)self)->KillTimerCB(0x1000009);
    self->unk332 = 0;
    self->cur = val;
    self->target = val;
    ((void (*)(void *))func_00086FB8)(self);
    ((void (*)(void *))func_000E0E78)(self);
    if (self->unk35C != 0) {
        ((void (*)(void *, float))func_000935D8)(self->unk35C, val);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086428);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_000E1188(char *self, char *p);
extern "C" void func_000EF900(void *, float, float, s32);
struct Obj_DFEEC {
    u8 pad0[0x324];
    float f324;
    u8 pad328[8];
    u8 flag330;
    u8 pad331;
    u8 flag332;
    u8 pad333;
    s32 pad334;
    float f338;
    float f33C;
    float f340;
    float f344;
    float f348;
    u8 pad34C[0x10];
    void *bar35C;
};
extern "C" s32 func_000DFEEC(void *self_, float y) {
    Obj_DFEEC *self = (Obj_DFEEC *)self_;
    if (self->flag330 == 0) return -1;
    if (y < 6.0f) {
        y = 0.0f;
    } else if (self->f338 - self->f324 - 6.0f < y) {
        y = self->f338 - self->f324;
    }
    self->f348 = y;
    self->f340 = y;
    self->flag332 = 1;
    self->f344 = self->f33C;
    scePaf_DDA68BE8(self, 0x1000009, 200.0f, 0.0f, 0, (void *)func_000E1188, 0);
    if (self->bar35C != 0) {
        func_000EF900(self->bar35C, y, 200.0f, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFEEC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WAlloc_E019C { ~WAlloc_E019C() {} };
struct WStr_E019C {
    u16 *ptr;
    u32 len;
    WStr_E019C(const WAlloc_E019C & = WAlloc_E019C()) : ptr((u16 *)&D_001ABCF4), len(0) {}
    ~WStr_E019C() { ((void (*)(void *))func_0000C450)(this); }
    bool operator!=(const u16 *s) const {
        bool eq = false;
        if (*ptr == *s && sce_paf_private_wcscmp(ptr, s) == 0) {
            eq = true;
        }
        return !eq;
    }
};

struct Item_E019C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44();
    virtual void vB4(WStr_E019C &, s32);
    u8 pad4[0x10 - 4];
    u32 flags10;
};

struct Obj_E019C {
    u8 pad[0x370];
    PafArr_DFB68<PafArr_DFB68<Item_E019C *> > arr370;
};

extern const u16 D_0019A0CC[];

extern "C" s32 func_000E019C(Obj_E019C *self) {
    for (u32 i = 0; i < self->arr370.size(); i++) {
        for (u32 j = 0; j < self->arr370[i].size(); j++) {
            WStr_E019C ws;
            self->arr370[i][j]->vB4(ws, 0);
            if (ws != D_0019A0CC && ((self->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E019C);
#endif

#if FW_VERSION == 100
struct V_1770;
struct E_1770;
struct V4_E14;
extern "C" {
void func_000E16BC(s32 **, s32, s32 *);
void func_000E1770(V_1770 *, E_1770 *);
}

struct PhLabelText_E0308 : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
    virtual void v54(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v68(s32, u8);
    virtual void v6C(s32, s32);
    virtual void v70(s32, float);
    virtual void v74(s32, const vec4 &);
    void SetColor(const vec4 &c) { v50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { v54(a, f); KillTimerCB(0x01000003); }
};

struct RowAlloc_E0308 { ~RowAlloc_E0308() {} };
struct RowVec_E0308 {
    PhLabelText_E0308 **data;
    u32 count;
    u32 cap;
    u32 unk;
    RowVec_E0308(u32 n, PhLabelText_E0308 * const &val, const RowAlloc_E0308 &a = RowAlloc_E0308()) {
        ((void (*)(void *, u32, const void *, const void *))func_000E16BC)(this, n, &val, &a);
    }
    ~RowVec_E0308() {
        func_000E1730((PafPtrArray *)this);
    }
    PhLabelText_E0308 *&operator[](u32 i) { return data[i]; }
};

struct Obj_E0308 {
    u8 pad[0x208];
    float f208;
    u32 pad20C;
    vec4 color210;
    u8 pad220[0x358 - 0x220];
    paf::PhWidget *w358;
    u8 pad35C[0x370 - 0x35C];
    u8 arr370[0x10];
};

extern V4_E14 D_00139820[2];
extern V4_E14 D_00139840[2];
extern s32 D_0019A0D0[];
extern s32 D_0019A0D8[];
extern u8 D_0019A0E0[];
extern s32 D_0019A0E4[];

extern "C" void func_000E0308(void *self_, s32 count) {
    Obj_E0308 *self = (Obj_E0308 *)self_;
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(self->w358, 0);
            row[j]->v70(0x1B, 7.02f);
            row[j]->v70(0x20, 1.17f);
            row[j]->v74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x10, ((vec4 *)D_00139820)[j]);
            row[j]->v74(0x12, ((vec4 *)D_00139840)[j]);
            row[j]->v6C(0xE, D_0019A0D0[j]);
            row[j]->v6C(0xF, D_0019A0D8[j]);
            row[j]->v68(0x21, D_0019A0E0[j]);
            row[j]->v6C(0x24, D_0019A0E4[j]);
            row[j]->v70(0x14, 0.0f);
            row[j]->SetColor(self->color210);
            row[j]->SetAlpha(1, self->f208);
        }
        func_000E1770((V_1770 *)self->arr370, (E_1770 *)&row);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0308);
#endif

#if FW_VERSION == 100
extern "C" void func_000E17F0(void *, void *);
struct Row_E0650 {
    paf::PhWidget **data;
    u32 count;
    s32 pad8, padC;
    Row_E0650(Row_E0650 &o) { func_000E17F0(this, &o); }
    ~Row_E0650() { func_000E1730((struct PafPtrArray *)this); }
    paf::PhWidget **begin() { return data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};
struct Rows_E0650 {
    Row_E0650 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Row_E0650 &back() { return data[size() - 1]; }
    void pop_back() { func_000E1880((Unk_func_000E1880_0 *)this); }
};
struct Item_E0650 { u32 idx; s32 b, c; };
struct Items_E0650 {
    Item_E0650 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Item_E0650 &back() { return data[size() - 1]; }
    void pop_back() { func_000E18EC((Unk_func_000E18EC_0 *)this); }
};
struct Obj_E0650 {
    u8 pad0[0x360];
    Items_E0650 items;
    Rows_E0650 rows;
};
extern "C" void func_000E0650(void *self_, int count) {
    Obj_E0650 *self = (Obj_E0650 *)self_;
    for (s32 i = 0; i < count; i++) {
        Row_E0650 row = self->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        self->rows.pop_back();
    }
    func_0007DD34((s32)self);
    while (self->items.size() != 0) {
        Item_E0650 item = self->items.back();
        if (item.idx < self->rows.size()) break;
        self->items.pop_back();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0650);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D9EF4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA130);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA2E0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA514);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
struct Item_86BC8 {
    s32 row;
    u32 id;
    s32 unk8;
};

template<typename T>
struct Vec_86BC8 {
    T *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

struct Obj_86BC8 {
    u8 pad0[0x332];
    u8 b332;
    u8 pad333[0x360 - 0x333];
    Vec_86BC8<Item_86BC8> items;
    Vec_86BC8<Vec_86BC8<paf::PhHandler *> > vecs;
};

extern "C" void func_000873CC(void *, float *, void *, s32 *);
extern "C" void func_00087408(void *, float *, void *, s32 *);

extern "C" void func_00086BC8(Obj_86BC8 *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_000873CC, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_0008A8A8(self->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

extern "C" void func_00086DC0(Obj_86BC8 *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00087408, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_0008A8A8(self->vecs[row][i], id, (s32)&color);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086BC8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086DC0);
#endif

#if FW_VERSION == 100
struct Layout_86FB8 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x33C - 0x328];
    float f33C;
    u8 pad340[0x354 - 0x340];
    u32 flags;
    paf::PhWidget *w358;
};

extern "C" void func_00086FB8(char *arg0) {
    Layout_86FB8 *self = (Layout_86FB8 *)arg0;
    u32 flags = self->flags;
    float y;
    if (flags & 0x20) {
        y = self->f33C + self->f324;
    } else if (flags & 0x10) {
        y = self->f33C;
    } else {
        y = self->f33C + self->f324 * 0.5f;
    }
    paf::PhWidget *w = self->w358;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, 0);
    ((paf::PhHandler *)w)->KillTimerCB(0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086FB8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E077C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E09B8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0B68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0D9C);
#endif

#if FW_VERSION == 100
template<typename T>
struct Vec_E0E78 {
    T *data;
    s32 count;
    s32 cap;
    s32 unk;
    T &operator[](s32 i) { return data[i]; }
    s32 size() const { return count; }
};

struct Item_E0E78 {
    u32 f0;
    u32 f4;
    float y;
};

struct List_E0E78 {
    u8 pad[0x324];
    float f324;
    u8 pad2[0x33C - 0x328];
    float f33C;
    u8 pad3[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad4[0x360 - 0x354];
    Vec_E0E78<Item_E0E78> items;
};

extern "C" void func_000E0E78(char *self_) {
    List_E0E78 *self = (List_E0E78 *)self_;
    float lo = self->f33C - 0.1f;
    float hi = self->f33C + self->f324 + 0.1f;
    if (lo < self->items[self->first].y) {
        for (s32 i = self->first - 1; i >= 0; i--) {
            if (!(lo < self->items[i].y)) {
                self->first = i + 1;
                break;
            }
            ((void (*)(void *, s32))func_00086BC8)(self, i);
            if (i == 0) {
                self->first = 0;
            }
        }
    } else if (self->items[self->first].y <= lo) {
        for (s32 i = self->first; i < self->items.size(); i++) {
            if (!(self->items[i].y <= lo)) {
                self->first = i;
                break;
            }
            ((void (*)(void *, s32))func_00086DC0)(self, i);
            if (i == self->items.size() - 1) {
                self->first = i;
            }
        }
    }
    if (hi <= self->items[self->last].y) {
        for (s32 i = self->last; i >= 0; i--) {
            if (!(hi <= self->items[i].y)) {
                self->last = i;
                break;
            }
            ((void (*)(void *, s32))func_00086DC0)(self, i);
            if (i == 0) {
                self->last = 0;
            }
        }
    } else if (self->items[self->last].y < hi) {
        for (s32 i = self->last + 1; i < self->items.size(); i++) {
            if (!(self->items[i].y < hi)) {
                self->last = i - 1;
                break;
            }
            ((void (*)(void *, s32))func_00086BC8)(self, i);
            if (i == self->items.size() - 1) {
                self->last = i;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0E78);
#endif

#if FW_VERSION == 100
extern "C" void func_00093450(void *, float);
extern "C" void func_00093514(void *, float);

struct ScrollHost_E10F8 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x338 - 0x328];
    float f338;
    u32 unk33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    paf::PhWidget *scroll;
};

extern "C" void func_000E10F8(ScrollHost_E10F8 *self) {
    if (self->scroll == 0) {
        return;
    }
    if (self->f324 < self->f338) {
        func_00093450(self->scroll, self->f338);
        func_00093514(self->scroll, self->f324);
        ((s32 (*)(int, float))func_000935D8)((int)self->scroll, self->f340);
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 1;
        *(u8 *)((char *)sc + 0x1FF) = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 0;
        *(u8 *)((char *)sc + 0x1FF) = 0;
        sc->UpdateCameras();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E10F8);
#endif

#if FW_VERSION == 100
extern const u32 D_0012E66C[1] = {0x3F800000};
extern "C" void func_000E0E78(char *);
extern "C" void func_000E1188(char *self, char *p);
extern "C" void func_000E1188(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < (*(const float*)D_0012E66C)) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00086FB8(self);
    func_000E0E78(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1188);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA964);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAA64);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const u32 D_0012E670[1] = {0x3F800000};
struct V873CC { float x, y, z, w; };
extern "C" void func_000873CC(void *a0, float *a1, void *a2, s32 *a3);
extern "C" void func_000873CC(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_0012E670);
    V873CC v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V873CC *))func_0008A8A8)(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000873CC);
#endif

#if FW_VERSION == 100
extern const u32 D_0012E674[1] = {0x3F800000};
struct V87408 { float x, y, z, w; };
extern "C" void func_00087408(void *a0, float *a1, void *a2, s32 *a3);
extern "C" void func_00087408(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_0012E674);
    V87408 v = {one, one, one, one - w};
    ((void(*)(void *,s32,V87408 *))func_0008A8A8)(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087408);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E11EC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E12EC);
#endif

#if FW_VERSION == 100
struct V4_E14 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_E14 D_00139820[2];
extern V4_E14 D_00139840[2];
}
void func_000E1458(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_00139820[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        D_00139820[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        D_00139840[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        D_00139840[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 D_0012E688[2] = {0, 0};
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1458);
#endif

void func_000E14F0(void) {
    func_000E1458(1, 0xFFFF);
}

void func_000E1510(struct Unk_func_000E1510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
void fr00087510_(void *) __asm__("sce_paf_private_free2");
void func_00087510(s32 *p) __asm__("func_00087510");
void func_00087510(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr00087510_(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087510);
#endif

void func_00087550(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 100
struct PafVec {
    char *data;
    s32 cnt;
};

s32 func_000E1520(s32 arg0) {
    PafVec *v = (PafVec *)arg0;
    char *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                func_000E1730((PafPtrArray *)(d + i * 16));
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1520);
#endif

#if FW_VERSION == 282
void func_000E1584(struct Unk_func_000E1584_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1594);
#endif

#if FW_VERSION == 100
void free2_1(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000E15D4(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E15D4);
#endif

#if FW_VERSION == 100
struct E_1628 { int a[3]; };
struct V_1628 { E_1628 *d; int n; int cap; };
extern "C" void func_000E1628(V_1628 *v, E_1628 *x);
extern "C" void func_000E1628(V_1628 *v, E_1628 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1930(v, v->cap + 10);
    E_1628 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1628);
#endif

#if FW_VERSION == 100
extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);
void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2) {
    s32 *p = (s32 *)sce_paf_private_malloc2(arg1 * 4);
    arg0[0] = p;
    arg0[2] = (s32 *)arg1;
    arg0[1] = (s32 *)arg1;
    if (arg1 > 0) {
        s32 *q = p;
        s32 n = arg1;
        do {
            n -= 1;
            if (q != 0) {
                *q = *arg2;
            }
            q += 1;
        } while (n != 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E16BC);
#endif

#if FW_VERSION == 100
extern "C" void func_000E1730(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1730);
#endif

#if FW_VERSION == 100
struct E_1770 { int a[4]; };
struct V_1770 { E_1770 *d; int n; int cap; };
extern "C" void func_000E17F0(void *, void *);
extern "C" void func_000E1770(V_1770 *v, E_1770 *x);
extern "C" void func_000E1770(V_1770 *v, E_1770 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1A18(v, v->cap + 10);
    E_1770 *p = v->d + v->n;
    if (p) func_000E17F0(p, x);
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1770);
#endif

#if FW_VERSION == 100
struct PushArr { s32 *data; s32 count; s32 capacity; };

extern "C" void func_000E17F0(void *dst, void *src) {
    typedef void *T;
    PushArr *d = (PushArr *) dst;
    const PushArr *o = (const PushArr *) src;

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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E17F0);
#endif

void func_000E1880(struct Unk_func_000E1880_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_000E1730((PafPtrArray *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000E1A18(arg0, temp_v0 - 0xA);
    }
}

void func_000E18EC(struct Unk_func_000E18EC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000E1930(arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
extern "C" void func_000E1930(void *av, int n) {
    V_1628 *a = (V_1628 *) av;
    typedef E_1628 T;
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

extern "C" void func_000E1A18(void *av, int n) {
    V_1770 *a = (V_1770 *) av;
    typedef E_1770 T;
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
            func_000E17F0(p, src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        func_000E1730((PafPtrArray *) &a->d[i]);
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1930);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1A18);
#endif

s32 func_000E1B08(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E1B34(void) {
    return D_001A47C4;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_001A47C4;
}

#if FW_VERSION == 100
extern "C" {
extern char D_0019A2B0[];
extern M2C_UNK D_0016EE58;
s32 func_00087DA4(void *);
}
struct SRender_E1B4C {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_E1B4C() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_0016EE58;
    }
};
struct Obj_E1B4C {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_E1B4C sr;
};
extern "C" void func_000E1B4C(Obj_E1B4C *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_0019A2B0;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_E1B4C();
    self->f14 |= 0x590;
    func_00087DA4(self);
}

extern "C" void func_000E1BD0(Obj_E1B4C *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_0019A2B0;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_E1B4C();
    self->f14 |= 0x590;
    func_00087DA4(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1B4C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1BD0);
#endif

#if FW_VERSION == 100
extern "C" void func_000E1C54(void **arg0);
void func_000E1C54(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58; /* stand-in */
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C54);
#endif

#if FW_VERSION == 100
extern "C" void func_000E1CF0(void **arg0);
void func_000E1CF0(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58; /* stand-in */
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1CF0);
#endif

#if FW_VERSION == 100
extern "C" void func_000E1D8C(void **arg0);
void func_000E1D8C(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58; /* stand-in */
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D8C);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A170);

#if FW_VERSION < 200
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A240);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CD4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1AF8);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1378_v270);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087DA4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A24C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1E30);
#endif

#if FW_VERSION == 100
int paf::PhIPAddr::SetValue(unsigned char *s) {
    s32 *slot = (s32 *) ((u8 *) this + 0x338);
    s32 *last = (s32 *) ((u8 *) this + 0x344);
    u8 c = *s;
    int n;
    int d;

    for (;;) {
        n = 0;
        while (sce_paf_private_look_ctype_table(c) & 4) {
            d = c - 0x30;
            n = n * 10 + d;
            s++;
            c = *s;
        }
        if (c != '.') {
            break;
        }
        if (!(slot < last)) {
            return 0;
        }
        *slot = n;
        s++;
        slot++;
        c = *s;
    }
    *slot = n;
    if (c == 0 || (sce_paf_private_look_ctype_table(c) & 8)) {
        n = (((u8 *) slot - (u8 *) this) - 0x338 >> 2) + 1;
        if (n != 4) {
            return 0;
        }
        func_000E2878(this);
        return 4;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

#if FW_VERSION < 270
int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00088810(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr8GetValueEPhi);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C2C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D00);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2530);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2878);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CE8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF4);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CFC);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D00);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 271) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C2C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D00);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1DB0);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" int func_00088710(char *self, paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    char *p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 3);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 2);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 8: {
        void *child = *(void **) (self + 0x388);
        return (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 0);
    }
    default:
        return ((paf::PhWidget *) self)->paf::PhWidget::SetTexture(*tex, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088710);
#endif

void func_00088810(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E26B4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2788);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2838);
#endif

#if FW_VERSION < 270
void func_000E2878(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}
#endif

#if FW_VERSION == 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2878);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A260);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A268);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A26C);

#if FW_VERSION != 280
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D0C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D10);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A274);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A278);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A27C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A280);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A284);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A288);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A28C);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1EB8);
#endif

#if FW_VERSION == 100
struct V4_890E8;
extern "C" {
extern V4_890E8 D_00139890;
}
struct Obj_8887C {
    u8 pad0[0x334];
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_0008887C(s32 self_, s32 dir) {
    Obj_8887C *self = (Obj_8887C *)self_;
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00139890;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008887C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2940);
#endif

s32 func_000E2B10(struct Unk_func_000E2B10_0 *arg0) {
    return arg0->unk330 == 0;
}

#if FW_VERSION == 100
struct V4_890E8;
extern "C" {
extern V4_890E8 D_00139860;
extern V4_890E8 D_00139880;
extern V4_890E8 D_00139890;
}
struct Obj_E2B1C {
    u8 pad0[0x330];
    s32 mode330;
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_000E2B1C(s32 self_, s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)self_;
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878(self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00139860);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810(self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00139890;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00139880);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2B1C);
#endif

void func_000E2D44(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_000E2B1C(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_000E2DD0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_000E2DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23A0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23F8);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void func_00088CB4(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    *((u8 *)w2 + 0x1FE) = 1;
    *((u8 *)w2 + 0x1FF) = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088CB4);
#endif

#if FW_VERSION == 100
struct W_88DAC {
    void **vt;
    u8 pad[0x1FA];
    u8 b1FE;
    u8 b1FF;
};
struct Obj_88DAC {
    u8 pad[0x388];
    W_88DAC *w388;
};
extern "C" void func_00088DAC(void *a0, paf::PhEvent *ev, Obj_88DAC *obj) {
    if (((s32 (*)(void *))func_000E2B10)(obj) == 0) {
        W_88DAC *w = obj->w388;
        w->b1FE = 0;
        w->b1FF = 0;
        ((paf::PhWidget *)w)->UpdateCameras();
        vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
        W_88DAC *w2 = obj->w388;
        ((void (*)(W_88DAC *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, 100.0f, 0, v, v.w);
        ((paf::PhHandler *)obj)->DoCallBack(0x20002, ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088DAC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E28);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E80);
#endif

void func_000E2ED8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}

void func_000E2F04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}

void func_000E2F30(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_000E2F5C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 270
void func_000E2F88(s32 arg0, void *arg1, s32 arg2) {
    if (func_0008887C(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2F88);
#endif

#if FW_VERSION < 270
void func_000E2FFC(s32 arg0, void *arg1, s32 arg2) {
    if (func_0008887C(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2FFC);
#endif

void func_000E3070(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_000E2B1C(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_000E30F8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_000E2B1C(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_000E3164(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 270
#if FW_VERSION == 100
struct V4_890E8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_890E8 D_00139860;
extern V4_890E8 D_00139870;
extern V4_890E8 D_00139880;
extern V4_890E8 D_00139890;
extern const float D_0019A2A0;
}
void func_000890E8(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_00139860.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        D_00139870.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        D_00139880.set(D_0019A2A0, 20.28000069f, 0.0f, 0.0f);
        D_00139890.set(0.0f, 6.0f, 0.0f, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000890E8);
#endif

void func_00089198(void) {
    func_000890E8(1, 0xFFFF);
}
#endif

s32 func_000E3190(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C8 != arg1) {
        var_v0 = func_000EFBA8(arg0, arg1);
    }
    return var_v0;
}

s32 func_000E31BC(void) {
    return D_001A47C8;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_001A47C8;
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E274C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2784);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);
void func_000891FC(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000891FC);

#endif
#if FW_VERSION == 100
extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);
void func_0008923C(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008923C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E31D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E320C);
#endif
#endif
