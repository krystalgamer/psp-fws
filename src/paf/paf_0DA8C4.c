/* compiler[100]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#if FW_VERSION >= 150 && FW_VERSION < 200
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

paf::PhButton::~PhButton() {
}

#if FW_VERSION < 200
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

#if FW_VERSION < 200
int paf::PhButton::HandleKeycodeEvent(paf::PhEvent *e) {
    this->paf::PhHandler::HandleKeycodeEvent(e);
    if ((u16) e->type == 0x11) {
        u32 k = e->unk8;
        switch (k & 0xFF) {
        case 0x1A:
            if (((k >> 8) & 0x80) == 0) {
                this->DoCallBack(0x80003, e);
            }
            this->DoCallBack(0x80001, e);
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                this->DoCallBack(0x80004, e);
            }
            break;
        case 0x1C:
            this->DoCallBack(0x80002, e);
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
    this->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

#if FW_VERSION < 200
int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        this->DoCallBack(0x80005, e);
    } else if (state == 2) {
        this->DoCallBack(0x80006, e);
    }
    this->SetStyle(2, 0xD, false);
    this->KillTimerCB(0x1000009);
    return this->paf::PhHandler::HandleFocusOutEvent(e);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 200
extern "C" void func_000DABFC(void *p, void *q);
extern "C" const float D_00199D14;

int paf::PhButton::SetFocus(paf::PhEvent *e, bool force) {
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    this->vfuncAC(&tex, 2);
    if (tex.ptr != 0) {
        this->SetStyle(2, 0xD, true);
        float a = D_00199D14;
        float z = 0.0f;
        scePaf_DDA68BE8(this, 0x1000009, a, z, 0x400, (void *) func_000DABFC, 0);
    }
    return this->paf::PhWidget::SetFocus(e, force);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);
#endif

#if FW_VERSION < 200
void func_000DABFC(void *p, void *q) { (*(void (**)(void *, s32, s32, float)) (*(u8 **) p + 0x80))(p, 2, 0x14, *(float *) ((u8 *) q + 0x10)); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DABFC);
#endif

s32 func_000DAC28(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47B8 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DAC54(void) {
    return D_001A47B8;
}

s32 func_000DAC60(void) {
    return D_001A47B8;
}

#if FW_VERSION < 200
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

#if FW_VERSION < 200
extern M2C_UNK D_00199E60;
extern "C" void func_000DAD94(char *p);

void func_000DAD94(char *p) {
    *(void **)p = &D_00199E60;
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

#if FW_VERSION < 200
extern "C" void func_000DADE8(char *p) {
    *(void **)p = &D_00199E60;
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

#if FW_VERSION < 200
extern M2C_UNK D_00199E60;
extern "C" void func_000814D4(struct PafScreenRef *arg0);

extern "C" void func_000814D4(struct PafScreenRef *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref34;
    arg0->vtable = &D_00199E60;
    if (temp_v1 != NULL) {
        temp_v0 = temp_v1->refCount - 1;
        temp_v1->refCount = temp_v0;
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

#if FW_VERSION < 200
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
    s32 BeginRender();
};

s32 Obj_DAEA4::BeginRender() {
    if (this->surf == 0) return 0;
    if (func_000C3338(&this->surf) != 0) {
        func_0011D3A0(this->surf);
        ((void (*)(Surf_DAEA4 *))this->surf->vt[2])(this->surf);
        func_0011C074(this->x + 0x710, this->y + 0x778);
        func_0011BECC(0x800, 0x800, this->w, this->h);
        func_0011BF60(0xC350, 0x2710);
        func_0011CCB0(this->x, this->y, this->w, this->h);
        ((void (*)(s32))sceGuEnable)(2);
    }
    sceGuClearDepth(0);
    sceGuClearStencil(0);
    u32 col = (s32)(this->r * 255.0f);
    col |= ((s32)(this->g * 255.0f) << 8);
    col |= ((s32)(this->b * 255.0f) << 16);
    col |= ((s32)(this->a * 255.0f) << 24);
    sceGuClearColor(col);
    if (this->flags38 & 4) {
        sceGuClear(7);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAEA4);
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00081690);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB188);
#else
extern "C" s32 func_000EF07C(void *, void *);
extern "C" void func_000DBAA0(struct PafDListNode **);
extern "C" void func_000DADE8(char *);
class Class_00199E70 : public paf::PhWidget {
public:
    virtual ~Class_00199E70();
};

Class_00199E70::~Class_00199E70() {
    void *a = *(void **)((char *)this + 0x1D0);
    func_000EF07C(a, this);
    ((void(*)(void *))func_000DBB18)((char *)this + 0x470);
    func_000DBAA0((struct PafDListNode **)((char *)this + 0x460));
    func_000DADE8((char *)this + 0x420);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB318);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB370);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB3C8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhCamera16SetVirtualScreenEfff);
#else
void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    f330 = cxxp1;
    f334 = cxxp2;
    if (cxxp3 > 0.0f) {
        f338 = cxxp3;
    }
    func_000DB628((s32) this);
}
#endif

void func_000DB45C(struct PafCameraObj *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = arg0->f330;
    *arg2 = arg0->f334;
    *arg3 = arg0->f338;
}

#if FW_VERSION < 200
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
    s32 SetupDraw();
};

s32 Obj_DB478::SetupDraw() {
    s32 r = this->render420.BeginRender();
    if (r != 1) return 0;
    if (this->f410 == 0) {
        sceGuDepthFunc(7);
        ((void (*)(s32))sceGuEnable)(1);
        this->flag480 = r;
    } else {
        sceGuDisable(1);
    }
    if (this->f414 == 0) return 0;
    func_0011E438(0);
    sceGumLoadMatrix(&this->proj3D0);
    this->view350 = Mat4_DB478(neg_vec4_DB478(this->v2A0), this->v2B0, neg_vec4_DB478(this->v2C0), this->v2D0);
    this->invView390 = func_0011A00C(this->view350);
    func_0011E438(1);
    sceGumLoadMatrix(&this->invView390);
    func_0011E438(2);
    func_0011D80C();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB478);
#endif

#if FW_VERSION < 200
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
    void UpdateProj();
};
extern "C" Mat4_DB628 func_0011AF04(float, float, float, float);
extern "C" float func_0010A5A4(float);
extern const float D_00199E4C;
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
#define DB628_LOGF func_0010A5A4
#else
extern "C" float sce_paf_private_logf(float);
#define DB628_LOGF sce_paf_private_logf
#endif
void Cam_DB628::UpdateProj() {
    float h = this->f334;
    float f = (h * 0.5f) / this->f338;
    this->f33C = f;
    this->mat3D0 = func_0011AF04(f, this->f330 / h, this->f340, this->f344);
    float a = -DB628_LOGF((this->f330 * 128.0f) / ((this->f33C * 128.0f) + (this->f33C * 128.0f)));
    float b = DB628_LOGF(2.0f);
    this->i348 = (s32)((a / b) * D_00199E4C);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB628);
#endif

#if FW_VERSION < 200
struct DL;
extern "C" void func_000DBB58(struct PafDListHead *arg0);
extern "C" void func_000DBBC4(DL *l, s32 x);
extern "C" void func_000DB7F0(void *, int, char *);
extern "C" void func_000DB934(void *);

struct Scene_DB708 {
    u8 pad0[0x1D0];
    int root1D0;
    u8 pad1D4[0x460 - 0x1D4];
    char *list460;
    u8 pad464[8];
    char *cur46C;
    u8 unk470[0x10];
    u8 dirty480;
    void DrawScene();
};

void Scene_DB708::DrawScene() {
    if (this->dirty480 != 0) {
        char *head;
        struct { char *p; int pad[3]; } it;
        func_000DBB58((struct PafDListHead *)&this->list460);
        func_000DBBC4((DL *) &this->list460, (s32) this->unk470);
        head = this->list460;
        it.p = *(char **) (head + 4);
        this->cur46C = it.p;
        func_000DB7F0(this, this->root1D0, *(char **) (head + 4) + 8);
        this->dirty480 = 0;
    }
    func_000DB934(this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB708);
#endif

#if FW_VERSION < 200
struct y57048T { float a, b, c, d; };
struct y57048U { void *p; float f; };
extern "C" void func_001199AC(y57048T *, void *, void *);
struct V_BC50;
struct E_BC50;
extern "C" void func_000DBC50(V_BC50 *, E_BC50 *);
extern "C" void func_000DB788(void *a, void *b, void *c);

extern "C" void func_000DB788(void *a, void *b, void *c) {
    y57048T t;
    y57048U u;
    func_001199AC(&t, (u8 *)a + 0x390, (u8 *)b + 0x2D0);
    *(float *)((u8 *)b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)((u8 *)b + 0x1F4);
    func_000DBC50((V_BC50 *)c, (E_BC50 *)&u);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB788);
#endif

#if FW_VERSION < 200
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
    void CollectWidget(paf::PhWidget *w, char *q);
};

struct DL;
struct It_BD58;
struct Ls_BD58;
extern "C" void func_000DBCCC(DL *l, s32 x);
extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x);

void Obj_DB7F0::CollectWidget(paf::PhWidget *w, char *q) {
    s32 t = *(s32 *) ((u8 *) w + 0x1F0);
    if (t != 0) {
        if (t == 3) {
            func_000DBCCC((DL *) &this->list_head, (s32) this->unk470);
            q = (char *) this->list_head->prev->val;
        } else if (t == 4) {
            Iter_DB7F0 it = ((Iter_DB7F0 (*)(void *, Iter_DB7F0 const &, void *)) func_000DBD58)(&this->list_head, Iter_DB7F0(this->unk46C), this->unk470);
            q = (char *) it.node->val;
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) != 0) {
        func_000DB788(this, w, q);
    }
    if (*((u8 *) w + 0x1FF) != 0) {
        s32 n = *(s32 *) ((u8 *) w + 0x1DC);
        if (n == 0) goto out;
        for (s32 i = 0; i < n; i++) {
            this->CollectWidget((paf::PhWidget *) w->GetChild(i), q);
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) == 0) {
        func_000DB788(this, w, q);
    }
out:;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB7F0);
#endif

#if FW_VERSION < 200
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

struct PhScene_DB934_Ops : public PhScene_DB934 {
    void RenderLists();
};

void PhScene_DB934_Ops::RenderLists() {
    ListIter_DB934 it;
    for (it = this->list.begin(); it != this->list.end(); it++) {
        DrawVec_DB934 &vec = *it;
        if (this->unk410 == 0) {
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

#if FW_VERSION < 200
struct LN_DBA64 { LN_DBA64 *next; LN_DBA64 *prev; };
struct LH_DBA64 { LN_DBA64 *node; s32 n; };
extern "C" void func_000DBA64(LH_DBA64 *l);

void func_000DBA64(LH_DBA64 *l) {
    l->n = 0;
    l->node = (LN_DBA64 *)sce_paf_private_malloc2(0x18);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBA64);
#endif

#if FW_VERSION < 200
void func_000DBAA0(struct PafDListNode **arg0) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *var_a0;
    struct PafDListNode *var_s1;

    var_a0 = *arg0;
    var_s1 = var_a0->prev;
    if (var_s1 != var_a0) {
        do {
            temp_s0 = var_s1->prev;
            ((s32(*)(...))func_000DBB18)((char *)var_s1 + 8);
            sce_paf_private_free2(var_s1);
            var_a0 = *arg0;
            var_s1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBAA0);
#endif

void func_000DBB08(struct Unk_func_000DBB08_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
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

#if FW_VERSION < 200
extern "C" void func_000DBB58(struct PafDListHead *arg0);

void func_000DBB58(struct PafDListHead *arg0) {
    struct PafDListNode *temp_v0;
    struct PafDListNode *var_v0;
    struct PafDListNode *temp_s0;
    struct PafDListNode *var_s1;

    var_v0 = arg0->head;
    var_s1 = var_v0->prev;
    if (var_s1 != var_v0) {
        do {
            temp_s0 = var_s1->prev;
            ((s32(*)(...))func_000DBB18)((char *)var_s1 + 8);
            sce_paf_private_free2(var_s1);
            var_v0 = arg0->head;
            var_s1 = temp_s0;
        } while (temp_s0 != var_v0);
    }
    var_v0->prev = var_v0;
    arg0->count = 0;
    temp_v0 = arg0->head;
    temp_v0->next = temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBB58);
#endif

#if FW_VERSION < 200
struct DN { DN *a; DN *b; };
struct DL { DN *head; s32 cnt; };

extern "C" void func_000DBBC4(DL *l, s32 x);

void func_000DBBC4(DL *l, s32 x) {
    DN *n = (DN *)sce_paf_private_malloc2(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        func_000DBF58((PushArr_DBF58 *)q, (const PushArr_DBF58 *)x);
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

#if FW_VERSION < 200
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

#if FW_VERSION < 200
extern "C" void func_000DBCCC(DL *l, s32 x);

void func_000DBCCC(DL *l, s32 x) {
    DN *n = (DN *)sce_paf_private_malloc2(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        func_000DBF58((PushArr_DBF58 *)q, (const PushArr_DBF58 *)x);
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

#if FW_VERSION < 200
struct Nd_BD58 { Nd_BD58 *prev; Nd_BD58 *next; char v[12]; };
struct It_BD58 { Nd_BD58 *n; };
struct Ls_BD58 { Nd_BD58 *head; int cnt; };
extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x);

extern "C" It_BD58 *func_000DBD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x) {
    Nd_BD58 *at = pos->n;
    Nd_BD58 *n = (Nd_BD58 *)sce_paf_private_malloc2(0x18);
    void *p = n->v;
    if (p) func_000DBF58((PushArr_DBF58 *)p, (const PushArr_DBF58 *)x);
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

#if FW_VERSION < 200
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

#if FW_VERSION < 200
struct PushArr_DBF58 { s32 *data; s32 count; s32 capacity; };
struct Elem_DBF58 { float a[2]; };

extern "C" void func_000DBF58(PushArr_DBF58 *d, const PushArr_DBF58 *o) {
    typedef Elem_DBF58 T;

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

#if FW_VERSION < 200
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

s32 func_000DC0B8(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47BC != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DC0E4(void) {
    return D_001A47BC;
}

s32 paf::PhClock::WidgetType() {
    return D_001A47BC;
}

#if FW_VERSION < 200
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
#endif

#if FW_VERSION == 100
paf::PhClock::PhClock(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    this->unk330 = 0;
    this->unk334 = 0;
    this->dateFormat = -1;
    this->unk358 = -1;
    this->unk35C = 1;
    this->unk360 = 1;
    new (this->f364) VStr_DC0FC();
    new (this->f370) VStr_DC0FC();
    new (this->sr) SRender_DC0FC();
    this->flags |= 0x590;
    this->unk3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        this->order[i] = i;
    }
}
#else
#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC0FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern M2C_UNK D_0016EE58;
extern M2C_UNK D_001ABCF4;
}
struct PhClockAlloc_150 {
    PhClockAlloc_150() {}
    ~PhClockAlloc_150() {}
};
struct PhClockWStr_150 {
    void *vt;
    s32 len;
    u32 pad;
    inline PhClockWStr_150(const PhClockAlloc_150 & = PhClockAlloc_150()) : vt(&D_001ABCF4), len(0) {}
};
struct PhClockSR_150 {
    void *vt;
    s32 f4, f8, fC, f10;
    inline PhClockSR_150() : vt(&D_0016EE58), f4(1), f8(1), fC(0x1110140), f10(0) {}
};
paf::PhClock::PhClock(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    PhClockAlloc_150 a;
    (void) &a;
    unk330 = 0;
    unk334 = 0;
    dateFormat = -1;
    unk358 = -1;
    unk35C = 1;
    unk360 = 1;
    unk364_150 = 0;
    new (f364) PhClockWStr_150(a);
    new (f370) PhClockWStr_150(a);
    new (sr) PhClockSR_150();
    unk3C8 = 0;
    flags |= 0x590;
    for (s32 i = 0; i < 7; i++) {
        order[i] = i;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClockC1EPNS_8PhWidgetE);
#endif
#endif

#if FW_VERSION < 200
paf::PhClock::~PhClock() {
    void **p = this->digits;
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(this->slashTex);
    func_000CE0A8(this->colonTex);
    *(void **) this->sr = (void *) &D_0016EE58;
    if (this->f364 != 0) {
        u8 *e = this->f370 + 0xC;
        u8 *b = this->f364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000C450)(e);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC284);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC32C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC3D4);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E4C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E70);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F40);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", scePaf_16033F84);

#if FW_VERSION >= 150 && FW_VERSION < 200
struct WDCD28_150 { void **vt; };
struct ObjDCD28_150 {
    u8 pad0[0x330];
    s32 f330;
    u8 pad334[0x2C];
    s32 f360;
    s32 f364;
    u8 f368[0xC];
    u8 f374[0xC];
    u8 pad380[0x3F8 - 0x380];
    WDCD28_150 *f3F8;
};
extern "C" s32 func_000DCD28(ObjDCD28_150 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0xE:
        ((void (*)(void *, void *)) func_000CC8B0)(a0->f374, a1);
        ((void (*)(WDCD28_150 *, void *, s32))a0->f3F8->vt[0xB0 / 4])(a0->f3F8, a0->f374, 0x10009);
        break;
    case 0xF:
        ((void (*)(void *, void *)) func_000CC8B0)(a0->f368, a1);
        ((void (*)(WDCD28_150 *, void *, s32))a0->f3F8->vt[0xB0 / 4])(a0->f3F8, a0->f368, 0x9);
        break;
    default:
        return 0;
    }
    a0->f360 = 1;
    return 1;
}

typedef s32 (*PhXmVf_150)(void *, s32, s32);
struct PhClockMid_150 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x28];
    s32 unk35C;
    s32 dirty360;
    s32 unk364;
    u8 str368[0xC];
    u8 str374[0xC];
    u8 pad380[0x3F8 - 0x380];
    void *ampm3F8;
    s32 SetAmPmStr(s32 a, s32 b);
};
s32 PhClockMid_150::SetAmPmStr(s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(this->unk330 != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000CC8B0)(this->str368, b);
        ((void (*)(u8 *, s32)) func_000CC8B0)(this->str374, a);
        o = this->ampm3F8;
        (*(PhXmVf_150 **) o)[0xB0 / 4](o, (s32) this->str368, 9);
        o = this->ampm3F8;
        (*(PhXmVf_150 **) o)[0xB0 / 4](o, (s32) this->str374, 0x10009);
        r = 1;
        this->dirty360 = 1;
    }
    return r;
}

extern "C" s32 func_000859C0(void *);
s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    s32 ret = -1;
    if (this->unk330 != 0 && this->unk35C == 0) {
        if (this->dt.year == dt.year && this->dt.month == dt.month && this->dt.day == dt.day &&
            this->dt.hour == dt.hour && this->dt.min == dt.min && this->dt.sec == dt.sec) {
            ret = 0;
        } else {
            this->dt = dt;
            ret = func_000859C0(this);
        }
    }
    return ret;
}

int paf::PhClock::GetTime(paf::PhClock::datetime_t &out) {
    if (this->unk330 == 0) {
        return -1;
    }
    out = this->dt;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCD28);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCDD8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
struct Spin_8593C {
    u8 pad0[0x344];
    s32 f344;
};
struct Clock_8593C {
    u8 pad0[0x330];
    s32 f330;
    u8 pad334[0x28];
    s32 f35C;
    s32 dirty360;
    u8 pad364[0x1C];
    u16 year380;
    u8 month382;
    u8 day383;
    u8 hour384;
    u8 min385;
    u8 sec386;
    u8 pad387[0x71];
    Spin_8593C *w3F8;
    s32 SetField(u32 field, s32 val);
    s32 GetField(u32 field, s32 *out);
    s32 ClampDateTime();
};
s32 Clock_8593C::SetField(u32 field, s32 val) {
    if (this->f330 == 0) {
        return -1;
    }
    if (this->f35C != 0) {
        return -1;
    }
    switch (field) {
    case 0:
        if (this->year380 == val) return 0;
        this->year380 = (u16)val;
        break;
    case 1:
        if (this->month382 == val) return 0;
        this->month382 = (u8)val;
        break;
    case 2:
        if (this->day383 == val) return 0;
        this->day383 = (u8)val;
        break;
    case 3:
        if (this->hour384 == val) return 0;
        this->hour384 = (u8)val;
        break;
    case 4:
        if (this->min385 == val) return 0;
        this->min385 = (u8)val;
        break;
    case 5:
        if (this->sec386 == val) return 0;
        this->sec386 = (u8)val;
        break;
    default:
        return -1;
    }
    return this->ClampDateTime();
}
s32 Clock_8593C::GetField(u32 field, s32 *out) {
    if (this->f330 == 0) {
        return -1;
    }
    switch (field) {
    case 0: *out = this->year380; break;
    case 1: *out = this->month382; break;
    case 2: *out = this->day383; break;
    case 3: *out = this->hour384; break;
    case 4: *out = this->min385; break;
    case 5: *out = this->sec386; break;
    case 6: *out = this->w3F8->f344; break;
    default: return -1;
    }
    return 0;
}
extern "C" s32 func_000DD220(void *, s32, s32);
s32 Clock_8593C::ClampDateTime() {
    s32 ret = 1;
    if (this->month382 > 12) {
        this->month382 = 12;
        ret = 2;
    } else if (this->month382 == 0) {
        this->month382 = 1;
        ret = 2;
    }
    s32 maxDay = func_000DD220(this, this->year380, this->month382);
    if (this->day383 > maxDay) {
        this->day383 = (u8)maxDay;
        ret = 2;
    }
    if (this->hour384 > 23) {
        this->hour384 = 23;
        ret = 2;
    }
    if (this->min385 > 59) {
        this->min385 = 59;
        ret = 2;
    }
    if (this->sec386 > 59) {
        this->sec386 = 59;
        ret = 2;
    }
    if ((u16)(this->year380 - 2000) >= 100U) {
        if (this->year380 < 2000) {
            this->year380 = 2000;
        } else if (this->year380 >= 2100) {
            this->year380 = 2099;
        }
        this->month382 = 1;
        this->day383 = 1;
        this->hour384 = 0;
        this->min385 = 0;
        this->sec386 = 0;
        ret = 2;
    }
    this->dirty360 = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00085868);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008593C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000859C0);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCF7C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD050);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD0D4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
extern "C" s32 func_000DD220(void *, s32 year, s32 month) {
    s32 days = 31;
    if (month == 2) {
        if (year % 400 == 0) {
            days = 29;
        } else if (year % 100 == 0) {
            days = 28;
        } else if (year % 4 == 0) {
            days = 29;
        } else {
            days = 28;
        }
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

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F90);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FA8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE64);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FBC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_00084510(struct PafCameraObj *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->unk354;
    *arg2 = arg0->unk358;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0008620C(struct PafCameraObj *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->unk354;
    *arg2 = arg0->unk358;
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
        ((struct PafCameraVtable200 *) *temp_v0)->vB8(temp_v0, 0, 0);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_841B0_150 : public paf::PhWidget {
    s32 f330;
    s32 focusIdx334;
    u8 pad338[0x20];
    s32 mode358;
    s32 f35C;
    s32 dirty360;
    s32 f364;
    u8 pad368[0x18];
    u16 year380;
    u8 month382;
    u8 day383;
    u8 hour384;
    u8 min385;
    u8 sec386;
    u8 pad387[0x49];
    paf::PhWidget *a3D0[4];
    paf::PhSpin *a3E0[6];
    paf::PhSpin *w3F8;
    int ReleaseFocus_150(bool flag);
    void SetColor_150(const vec4 &c);
    s32 HandleFocusSwitch(paf::PhEvent *ev);
    s32 SyncSpins();
};
int Obj_841B0_150::ReleaseFocus_150(bool flag) {
    if (this->f35C != 0) {
        func_000DDFC8((s32)this, -1);
    }
    return paf::PhWidget::ReleaseFocus(flag);
}
void Obj_841B0_150::SetColor_150(const vec4 &c) {
    *(vec4 *)((u8 *)this + 0x210) = clamp4(c, 0.0f, 1.0f);
    if (this->f330 != 0) {
        for (s32 i = 0; i < 4; i++) {
            ((void (*)(void *, const vec4 &))(*(void ***)this->a3D0[i])[0x50 / 4])(this->a3D0[i], c);
        }
        for (s32 i = 0; i < 6; i++) {
            ((void (*)(void *, const vec4 &))(*(void ***)this->a3E0[i])[0x50 / 4])(this->a3E0[i], c);
        }
        ((void (*)(void *, const vec4 &))(*(void ***)this->w3F8)[0x50 / 4])(this->w3F8, c);
    }
}
extern const u32 k_pad_841B0[2] = { 0, 0 };
s32 Obj_841B0_150::HandleFocusSwitch(paf::PhEvent *ev) {
    u8 key = ((u8 *)ev)[8];
    if (key == 3) {
        if (this->focusIdx334 != 0) return 0;
        goto check_right;
    }
    if (key == 4) {
    check_right:
        if (this->focusIdx334 != 5 && this->mode358 == 1) return 0;
        if (this->focusIdx334 != 6 && this->mode358 == 2) return 0;
    }
    return paf::PhWidget::HandleFocusSwitchEvent(ev);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA10);
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA68);
#endif

#if FW_VERSION >= 150
void func_000DDAF0(s32 arg0) {
    func_000DDB1C();
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_841B0_150::SyncSpins() {
    if (this->dirty360 == 0) return 0;
    if (this->f330 == 0) return -1;
    if (this->f35C != 0) return -1;
    this->a3E0[0]->SetSelected(this->year380);
    this->a3E0[1]->SetSelected(this->month382);
    this->a3E0[2]->SetSelected(this->day383);
    u8 h0 = this->hour384;
    s32 hour = h0;
    if (this->mode358 == 2) {
        hour = hour % 12;
        if (hour == 0) hour = 12;
        if ((u32)h0 / 12 != 0) {
            this->w3F8->SetSelected(0);
        } else {
            this->w3F8->SetSelected(1);
        }
    }
    this->a3E0[3]->SetSelected(hour);
    this->a3E0[4]->SetSelected(this->min385);
    this->a3E0[5]->SetSelected(this->sec386);
    this->dirty360 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDB1C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhClock_SetStyle : paf::PhWidget {
    u8 pad330[0x354 - 0x330];
    s32 f354;
    s32 f358;
    u8 pad35C[8];
    s32 f364;
    s32 SetStyleInt(int style, int val);
    void SetFormat(int, int);
};

s32 PhClock_SetStyle::SetStyleInt(int style, int val) {
    if (style == 0xE) {
        this->f364 = val;
        SetFormat(this->f354, this->f358);
        return 0;
    }
    return paf::PhWidget::SetStyle(style, val);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008657C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC3C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086694);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000866F8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086700);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086708);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086748);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDE68);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D76EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0008469C(struct PafMenuListObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk330 != 0) {
        var_v1 = arg0->unk35C;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Spin_DDEDC : public paf::PhSpin {
    u8 pad330[0x14];
    s32 sel344;
};
struct Clock_DDEDC {
    u8 pad0[0x330];
    s32 f330;
    s32 focusIdx334;
    s32 order338[7];
    u8 pad354[4];
    s32 mode358;
    u8 pad35C[0x84];
    Spin_DDEDC *a3E0[6];
    Spin_DDEDC *w3F8;
    s32 MoveFocus(s32 dir);
};
s32 Clock_DDEDC::MoveFocus(s32 dir) {
    if (this->f330 == 0) {
        return -1;
    }
    if (dir > 0) {
        if (this->focusIdx334 < 6) {
            if (this->focusIdx334 == 5 && this->mode358 == 1) {
                return 5;
            }
            s32 next = ++this->focusIdx334;
            if (next == 6) {
                this->w3F8->SetFocus(0, false);
            } else {
                this->a3E0[this->order338[next]]->SetFocus(0, false);
            }
        }
    } else {
        if (this->focusIdx334 > 0) {
            s32 prev = --this->focusIdx334;
            this->a3E0[this->order338[prev]]->SetFocus(0, false);
        }
    }
    if (this->order338[this->focusIdx334] == 2) {
        s32 maxD = func_000DD220(this, ((s32 *)this->a3E0[0])[0x344 / 4], ((s32 *)this->a3E0[1])[0x344 / 4]);
        this->a3E0[2]->SetMaxSelected(maxD);
    }
    return this->focusIdx334;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDEDC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct W_DDFC8_150 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_DDFC8_150 : public paf::PhWidget {
    s32 unk330;
    void *unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x20];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
    u8 pad383[0x45];
    W_DDFC8_150 *unk3C8;
    u8 pad3CC[0x10];
    W_DDFC8_150 *unk3DC[6];
    W_DDFC8_150 *unk3F4;

    s32 Method(s32 mode);
};

struct Info_DDFC8_150 { s32 Method(s32 mode); };
s32 Obj_DDFC8_150::Method(s32 mode) {
    if (this->unk330 == 0) return -1;
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    switch (mode) {
    case 1: {
        if (this->unk35C != 0) return -1;
        this->unk35C = 1;
        DoCallBack(0x80000, &ev);
        this->unk334 = 0;
        W_DDFC8_150 *w = this->unk3DC[this->unk338[(s32) this->unk334]];
        return ((s32 (*)(W_DDFC8_150 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
    }
    case 0: {
        if (this->unk35C == 0) return -1;
        this->unk35C = 0;
        { s32 t = this->unk3DC[0]->unk344; this->unk37C = t; }
        { s32 t = this->unk3DC[1]->unk344; this->unk37E = t; }
        { s32 t = this->unk3DC[2]->unk344; this->unk37F = t; }
        { s32 t = this->unk3DC[3]->unk344; this->unk380 = t; }
        { s32 t = this->unk3DC[4]->unk344; this->unk381 = t; }
        { s32 t = this->unk3DC[5]->unk344; this->unk382 = t; }
        if (this->unk358 == 2) {
            if (this->unk380 == 12) this->unk380 = 0;
            if (this->unk3F4->unk344 == 0) this->unk380 += 12;
        }
        DoCallBack(0x80001, &ev);
        break;
    }
    case -1: {
        if (this->unk35C == 0) return -1;
        this->unk35C = 0;
        DoCallBack(0x80002, &ev);
        break;
    }
    default:
        return -1;
    }
    W_DDFC8_150 *w = this->unk3DC[this->unk338[(s32) this->unk334]];
    ((void (*)(W_DDFC8_150 *, s32)) w->vt[0xBC / 4])(w, 1);
    if (this->unk3C8 != 0) {
        return ((s32 (*)(W_DDFC8_150 *, s32, s32)) this->unk3C8->vt[0xB8 / 4])(this->unk3C8, 0, 0);
    }
    return 0;
}

struct Spin_DE1C0_150 {
    u8 pad[0x344];
    s32 unk344;
};
struct Obj_DE1C0_150 {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x80];
    Spin_DE1C0_150 *unk3DC;
    Spin_DE1C0_150 *unk3E0;
    paf::PhSpin *unk3E4;
    paf::PhSpin *unk3E8;
};

extern "C" s32 func_000DD220(void *, s32, s32);
struct Info_DE1C0_150 { s32 Method(s32 arg1); };
s32 Info_DE1C0_150::Method(s32 arg1) {
    Obj_DE1C0_150 *self = (Obj_DE1C0_150 *) ((s32)this);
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
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDFC8);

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DE328(struct PafMenuListVt **arg0, s32 arg1, struct PafMenuListVt **arg2) {
    if (func_0008469C((struct PafMenuListObj *) arg2) != 0) {

    } else {
        (*arg0)->vBC(arg0, 1);
        (*arg2)->vB8(arg2, 0, 0);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE328);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000DD220(void *, s32, s32);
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

struct Info_DDEDC { s32 Method(s32 dir); };
struct W_DDFC8 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_DDFC8 : public paf::PhWidget {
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

    s32 Method(s32 mode);
};

struct Info_DDFC8 { s32 Method(s32 mode); };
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

struct Info_DE1C0 { s32 Method(s32 arg1); };
extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);
extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);
extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);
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
    s32 OnEv(Ev_DE7CC *ev);
};
extern "C" void func_000DE91C(char *t, s32 ***c);
struct W_850D8 : public paf::PhWidget {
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
    void Update();
};

struct V_1628;
struct E_1628;
extern "C" s32 func_000E019C(Obj_850D8 *);
extern "C" void func_000E15D4(s32 *);
extern "C" float func_0008A8E8(struct PafWidgetLayout *);
extern "C" void func_000E1628(V_1628 *, E_1628 *);
extern "C" void func_000E0E78(void *);
extern "C" void func_000E10F8(void *);
struct ObjDEDC4 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
    s32 SetFloat(s32 id, float val);
};
/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_DEEF0 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

struct InfoList_370 : public paf::PhWidget {
    u8 pad330[0x40];
    PafArray<PhListGroup> groups;
};
#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap_DEEF0 *) &this->groups)

struct Info_DEEF0 : public InfoList_370 { s32 Method(s32 id, s32 val, bool b); };
struct Info_DF0E8 : public InfoList_370 { s32 Method(s32 id, s32 val, s32 b); };
struct Info_DF2E0 : public InfoList_370 { s32 Method(s32 id, s32 val, float b); };
struct Info_DF4D4 : public InfoList_370 { s32 Method(s32 id, s32 val, void *b); };
struct Info_DF6CC : public InfoList_370 { s32 Method(s32 *val, s32 id); };
#undef PHL_GR
#undef PHL_GW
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
    s32 SetData(void *arg1, u32 arg2);
};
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
    void SetCol(const vec4 &c);
};

extern vec4 clamp4(const vec4 &, float, float);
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

struct Layout_86FB8 {
    u8 pad0[0x1D8];
    ChildVec_86270 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x354 - 0x344];
    u32 flags;
    paf::PhWidget *w358;
    Child_86270 *scroll;
    s32 SetRows(s32 count, float h);
};

extern "C" void func_000E10F8(void *);
extern "C" void func_000E0E78(void *);
struct Obj_86428 : public paf::PhHandler {
    u8 pad18[0x324 - sizeof(paf::PhHandler)];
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
    s32 SetVal(float val);
};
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
struct Info_E1188 { static void Method(char *self, char *p); };
struct Info_DFEEC : Obj_DFEEC { s32 Method(float y); };
struct V_1770;
struct E_1770;
struct V4_E14;
extern "C" {
void func_000E16BC(s32 **, s32, s32 *);
void func_000E1770(V_1770 *, E_1770 *);
}

struct PhLabelText_E0308 : public paf::PhWidget {
    void SetColor(const vec4 &c) { vfunc50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { vfunc54(f, (bool)a); KillTimerCB(0x01000003); }
};

struct RowAlloc_E0308 { ~RowAlloc_E0308() {} };
struct RowVec_E0308 : PafPtrArray {
    u32 cap;
    u32 unk;
    RowVec_E0308(u32 n, PhLabelText_E0308 * const &val, const RowAlloc_E0308 &a = RowAlloc_E0308()) {
        ((void (*)(void *, u32, const void *, const void *))func_000E16BC)(this, n, &val, &a);
    }
    ~RowVec_E0308() {
        func_000E1730(this);
    }
    PhLabelText_E0308 *&operator[](u32 i) { return ((PhLabelText_E0308 **)data)[i]; }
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
extern bool D_0019A0E0[];
extern s32 D_0019A0E4[];

struct Info_E0308 : Obj_E0308 { void Method(s32 count); };
extern "C" void func_000E17F0(void *, void *);
struct Row_E0650 : PafPtrArray {
    s32 pad8, padC;
    Row_E0650(Row_E0650 &o) { func_000E17F0(this, &o); }
    ~Row_E0650() { func_000E1730(this); }
    paf::PhWidget **begin() { return (paf::PhWidget **)data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};
struct Rows_E0650 : Unk_func_000E1880_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Row_E0650 &back() { return ((Row_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_000E1880(this); }
};
struct Item_E0650 { u32 idx; s32 b, c; };
struct Items_E0650 : Unk_func_000E18EC_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Item_E0650 &back() { return ((Item_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_000E18EC(this); }
};
struct Obj_E0650 {
    u8 pad0[0x360];
    Items_E0650 items;
    Rows_E0650 rows;
};
struct Info_E0650 : Obj_E0650 { void Method(int count); };
struct Item_86BC8 {
    s32 row;
    u32 id;
    float y;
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
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x332 - 0x328];
    u8 b332;
    u8 pad333[0x33C - 0x333];
    float f33C;
    u8 pad340[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_86BC8<Item_86BC8> items;
    Vec_86BC8<Vec_86BC8<paf::PhHandler *> > vecs;
    void ShowItem(s32 idx);
    void HideItem(s32 idx);
    void UpdateVisible();
};

extern "C" void func_000873CC(void *, float *, void *, s32 *);
extern "C" void func_00087408(void *, float *, void *, s32 *);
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
    void Update();
};
struct V4_E14 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_E14 D_00139820[2];
extern V4_E14 D_00139840[2];
}
struct PafVec {
    char *data;
    s32 cnt;
};
struct E_1628 { int a[3]; };
struct V_1628 { E_1628 *d; int n; int cap; };
extern "C" void func_000E1628(V_1628 *v, E_1628 *x);
extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);
struct E_1770 { int a[4]; };
struct V_1770 { E_1770 *d; int n; int cap; };
extern "C" void func_000E17F0(void *, void *);
extern "C" void func_000E1770(V_1770 *v, E_1770 *x);
struct PushArr { s32 *data; s32 count; s32 capacity; 
    void Fn_000E17F0(const PushArr *o);
};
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
class Class_0019A2B0 : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_E1B4C sr;
    s32 unk35C[10];
    s32 unk384;
    Class_0019A2B0(paf::PhWidget *parent);
    virtual ~Class_0019A2B0();
};
struct Info_88710 : public paf::PhWidget {
    u8 pad330[0x58];
    paf::PhWidget *child388;
    u8 pad38C[4];
    paf::PhWidget *children390[4];
    int Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id);
};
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
struct Info_8887C { s32 Method(s32 dir); };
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
struct Info_E2B1C { s32 Method(s32 mode); };
struct Info_88CB4 { static void Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self); };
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
extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);
extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);
void func_000DE398(s32 a, s32 b, Info_DDEDC *c) { c->Method(0); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE398);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c) { c->Method(1); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE3B8);
#endif

#if FW_VERSION >= 150
void func_000DE3D8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, -1);
}

void func_000DE3F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, 0);
}

void func_000DE418(s32 arg0, struct PafEventRaw *arg1, s32 arg2) {
    func_000DE1C0(arg2, arg1->paramC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DE438(s32, s32, s32, paf::PhHandler *h) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    h->DoCallBack(0x80003, e);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE438);
#endif

#if FW_VERSION >= 150
void func_000DE490(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_000DE4BC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_000DE4E8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_000DE514(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C0 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DE540(void) {
    return D_001A47C0;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_001A47C0;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FE0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FF0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0C0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0CC);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E4);

#if FW_VERSION < 200
Class_0019A170::Class_0019A170(paf::PhWidget *parent, paf::PhAppear *appear) : paf::PhWidget(parent, appear) {
    this->f330 = 0;
    this->f331 = 0;
    this->f332 = 0;
    this->f334 = 20.0f;
    this->f338 = 0;
    this->f33C = 0;
    this->f340 = 0;
    this->f344 = 0;
    this->f348 = 0;
    this->f34C = 0;
    this->f350 = 0;
    this->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget(this, (paf::PhAppear *) 0);
    this->f358 = w;
    this->f35C = 0;
    Alloc_DE558_1 a1;
    ((void (*)(void *, void *)) func_000E1510)(this->f360, &a1);
    Alloc_DE558_2 a2;
    ((void (*)(void *, void *)) func_00087550)(this->f370, &a2);
    this->flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE558);
#endif
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000DD220(void *, s32, s32);

extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_000DE91C(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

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
    s32 Update();
};

extern const u16 D_0019A0CC[];

extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);

extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);

s32 Obj_DE7CC::OnEv(Ev_DE7CC *ev) {
    this->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (this->f340 > 0.0f) func_000DFEEC(this, this->f340 - 12.0f);
            break;
        case 2:
            if (this->f340 < this->f338 - this->f324) func_000DFEEC(this, this->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) this->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE7CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000DE91C(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE91C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000850D8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D8558);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D85A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00085428(struct PafCameraObj *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        arg0->unk354 = arg2;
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

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 ObjDEDC4::SetFloat(s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            this->val334 = val;
            this->flag331 = true;
        }
        return 0;
    }
    return this->paf::PhWidget::SetStyle(id, val);
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap_DEEF0 *) &this->groups)
s32 Info_DEEF0::Method(s32 id, s32 val, bool b) {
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
    return paf::PhWidget::SetStyle(id, val, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEEF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Info_DF0E8::Method(s32 id, s32 val, s32 b) {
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
    return paf::PhWidget::SetStyle(id, val, (int)(b));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF0E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Info_DF2E0::Method(s32 id, s32 val, float b) {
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
    return paf::PhWidget::SetStyle(id, val, (float)(b));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF2E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Info_DF4D4::Method(s32 id, s32 val, void *b) {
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
    return paf::PhWidget::SetStyle(id, val, *(const vec4 *)(b));
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF4D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Info_DF6CC::Method(s32 *val, s32 id) {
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
    return paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(val), id);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF6CC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_DF8B0::SetData(void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            bool flag;
            this->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                this->b331 = 1;
            }
            return this->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            for (u32 i = 0; i < this->arr370.size(); i++) {
                bool flag;
                this->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                bool flag;
                this->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(this, arg1, arg2);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF8B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_DFB68::SetCol(const vec4 &c) {
    this->color = clamp4(c, 0.0f, 1.0f);
    if (this->b330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->v50(c);
            }
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFB68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList6CreateEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Layout_86270_150 {
    u8 pad0[0x1D8];
    ChildVec_86270 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x354 - 0x344];
    u32 flags;
    paf::PhWidget *w358;
    Child_86270 *scroll;
    s32 SetRows(s32 count, float h);
};
extern "C" void func_000E10F8(void *);
s32 Layout_86270_150::SetRows(s32 count, float h) {
    if (this->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    this->b330 = 1;
    this->f33C = h;
    this->f340 = h;
    if (this->f324 == 0.0f) {
        this->f324 = 124.0f;
    }
    for (ChildIt_86270 it = this->children.begin(); it < this->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            this->scroll = *it;
            break;
        }
    }
    func_000E0308(this, count);
    ((void (*)(void *)) func_00086FB8)(this);
    func_000E10F8(this);
    return 0;
}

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_86428::SetVal(float val) {
    if (!this->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = this->maxVal - this->page;
        if (lim < val) val = lim;
    }
    KillTimerCB(0x1000009);
    this->unk332 = 0;
    this->cur = val;
    this->target = val;
    ((void (*)(void *))func_00086FB8)(this);
    func_000E0E78(this);
    if (this->unk35C != 0) {
        ((void (*)(void *, float))func_000935D8)(this->unk35C, val);
    }
    return 0;
}

s32 Info_DFEEC::Method(float y) {
    if (this->flag330 == 0) return -1;
    if (y < 6.0f) {
        y = 0.0f;
    } else if (this->f338 - this->f324 - 6.0f < y) {
        y = this->f338 - this->f324;
    }
    this->f348 = y;
    this->f340 = y;
    this->flag332 = 1;
    this->f344 = this->f33C;
    scePaf_DDA68BE8(this, 0x1000009, 200.0f, 0.0f, 0, (void *)Info_E1188::Method, 0);
    if (this->bar35C != 0) {
        func_000EF900(this->bar35C, y, 200.0f, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFEEC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhInfoList_Pool : paf::PhWidget {
    u8 f330;
    u8 pad331[0x3F];
    PafArr_DFB68<PafArr_DFB68<paf::PhLabelText *> > arr370;
    void SetPrivateSurfacePool(paf::SurfacePool *pool);
};

void PhInfoList_Pool::SetPrivateSurfacePool(paf::SurfacePool *pool) {
    if (this->f330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->SetPrivateSurfacePool(pool);
            }
        }
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_E019C::Update() {
    for (u32 i = 0; i < this->arr370.size(); i++) {
        for (u32 j = 0; j < this->arr370[i].size(); j++) {
            WStr_E019C ws;
            this->arr370[i][j]->vB4(ws, 0);
            if (ws != D_0019A0CC && ((this->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E019C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000DD220(void *, s32, s32);

extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_000DE91C(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);

extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);
#endif

#if FW_VERSION == 151
extern V4_E14 D_00125350[2];
extern V4_E14 D_00125370[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_00125350)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_00125370)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

#if FW_VERSION == 150
extern V4_E14 D_001271D0[2];
extern V4_E14 D_001271F0[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_001271D0)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_001271F0)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

#if FW_VERSION == 152
extern V4_E14 D_00127C90[2];
extern V4_E14 D_00127CB0[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_00127C90)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_00127CB0)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0308);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Info_E0650_150 {
    u8 pad0[0x358];
    void *w358;
    u32 pad35C;
    Items_E0650 items;
    Rows_E0650 rows;
    void Method(int count);
};
void Info_E0650_150::Method(int count) {
    for (s32 i = 0; i < count; i++) {
        Row_E0650 row = this->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        this->rows.pop_back();
    }
    ((s32 (*)(s32)) func_0007DD34)((s32)this->w358);
    while (this->items.size() != 0) {
        Item_E0650 item = this->items.back();
        if (item.idx < this->rows.size()) break;
        this->items.pop_back();
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0650);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D9EF4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA130);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA2E0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA514);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_86BC8::ShowItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_000873CC, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_0008A8A8(this->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

void Obj_86BC8::HideItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00087408, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_0008A8A8(this->vecs[row][i], id, (s32)&color);
            }
        }
    }
}

struct Obj_86FB8 {
    u8 pad0[0x324];
    float h324;
    u8 pad328[0x14];
    float y33C;
    u8 pad340[0x14];
    s32 flags354;
    paf::PhWidget *container358;
    void UpdatePos();
};
void Obj_86FB8::UpdatePos() {
    float y = this->y33C;
    switch (this->flags354 & 0xF0) {
    case 0:
        y += this->h324 * 0.5f;
        break;
    case 0x20:
        y += this->h324;
        break;
    }
    this->container358->SetPos_ontimer(vec4(0.0f, y, 0.0f, 1.0f), 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E077C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E09B8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0B68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0D9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_86BC8::UpdateVisible() {
    float lo = this->f33C - 0.1f;
    float hi = this->f33C + this->f324 + 0.1f;
    if (lo < this->items[this->first].y) {
        for (s32 i = this->first - 1; i >= 0; i--) {
            if (!(lo < this->items[i].y)) {
                this->first = i + 1;
                break;
            }
            this->ShowItem(i);
            if (i == 0) {
                this->first = 0;
            }
        }
    } else if (this->items[this->first].y <= lo) {
        for (s32 i = this->first; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y <= lo)) {
                this->first = i;
                break;
            }
            this->HideItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->first = i;
            }
        }
    }
    if (hi <= this->items[this->last].y) {
        for (s32 i = this->last; i >= 0; i--) {
            if (!(hi <= this->items[i].y)) {
                this->last = i;
                break;
            }
            this->HideItem(i);
            if (i == 0) {
                this->last = 0;
            }
        }
    } else if (this->items[this->last].y < hi) {
        for (s32 i = this->last + 1; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y < hi)) {
                this->last = i - 1;
                break;
            }
            this->ShowItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->last = i;
            }
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0E78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void ScrollHost_E10F8::Update() {
    if (this->scroll == 0) {
        return;
    }
    if (this->f324 < this->f338) {
        func_00093450(this->scroll, this->f338);
        func_00093514(this->scroll, this->f324);
        ((s32 (*)(int, float))func_000935D8)((int)this->scroll, this->f340);
        paf::PhWidget *sc = this->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 1;
        *(u8 *)((char *)sc + 0x1FF) = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = this->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 0;
        *(u8 *)((char *)sc + 0x1FF) = 0;
        sc->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E10F8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
#undef PHL_GR
#undef PHL_GW
extern const u32 k_one_E1188[1] = {0x3F800000};
void Info_E1188::Method(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < (*(const float*)k_one_E1188)) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00086FB8((char *)self);
    func_000E0E78(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1188);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA964);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAA64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const u32 k_one_873CC[1] = {0x3F800000};
struct V873CC { float x, y, z, w; };
extern "C" void func_000873CC(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)k_one_873CC);
    V873CC v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V873CC *))func_0008A8A8)(a0, a3[1], &v);
}

extern const u32 k_one_87408[1] = {0x3F800000};
struct V87408 { float x, y, z, w; };
extern "C" void func_00087408(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)k_one_87408);
    V87408 v = {one, one, one, one - w};
    ((void(*)(void *,s32,V87408 *))func_0008A8A8)(a0, a3[1], &v);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E11EC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E12EC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct V4_E1458 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
#if FW_VERSION == 150
#define V_E1458_0 ((V4_E1458 *)D_001271D0)
#define V_E1458_1 ((V4_E1458 *)D_001271F0)
#elif FW_VERSION == 151
#define V_E1458_0 ((V4_E1458 *)D_00125350)
#define V_E1458_1 ((V4_E1458 *)D_00125370)
#elif FW_VERSION == 152
#define V_E1458_0 ((V4_E1458 *)D_00127C90)
#define V_E1458_1 ((V4_E1458 *)D_00127CB0)
#endif
void func_000E1458(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V_E1458_0[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_0[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 D_0011BFF8_pad[2] = {0, 0};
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec_87510 {
    void *data;
    s32 count;
    s32 capacity;
    void Clear();
};

void Vec_87510::Clear() {
    void *d = this->data;
    if (d != 0) {
        for (s32 i = this->count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087510);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00087550(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000E1520(PafVec *v) {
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
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E15D4(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E15D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E1628(V_1628 *v, E_1628 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1930((V_1628 *)v, v->cap + 10);
    E_1628 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1628);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E16BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E1730(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1730);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E1770(V_1770 *v, E_1770 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1A18((V_1770 *)v, v->cap + 10);
    E_1770 *p = v->d + v->n;
    if (p) func_000E17F0(p, x);
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1770);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PushArr::Fn_000E17F0(const PushArr *o) {
    typedef void *T;

    this->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    this->count = o->count;
    this->capacity = o->capacity;
    for (s32 i = 0; i < this->count; i++) {
        T *p = &((T *) this->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E17F0);
#endif

#if FW_VERSION >= 150
void func_000E1880(struct Unk_func_000E1880_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_000E1730((PafPtrArray *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000E1A18((V_1770 *)arg0, temp_v0 - 0xA);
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
        func_000E1930((V_1628 *)arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E1930(V_1628 *a, int n) {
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1930);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000E1A18(V_1770 *a, int n) {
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1A18);
#endif

#if FW_VERSION >= 150
s32 func_000E1B08(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C4 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E1B34(void) {
    return D_001A47C4;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_001A47C4;
}

#if FW_VERSION < 200
Class_0019A2B0::Class_0019A2B0(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    this->f330 = 1;
    this->f334 = 0;
    new (&this->sr) SRender_E1B4C();
    this->flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1B4C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1BD0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0019A2B0::~Class_0019A2B0() {
    s32 *p = this->unk35C;
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(this->unk384);
    *(char **)&this->sr = (char *)&D_0016EE58;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C54);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1CF0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D8C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A170);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A240);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CD4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1AF8);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1378_v270);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087DA4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A24C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1E30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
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
#endif

#if FW_VERSION >= 270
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

#if FW_VERSION >= 150 && FW_VERSION < 200
int Info_88710::Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    paf::PhWidget **p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = children390;
        i = 3;
        do {
            r |= (*p)->SetTexture(*tex, 3);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = children390;
        i = 3;
        do {
            r |= (*p)->SetTexture(*tex, 2);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 8:
        return child388->SetTexture(*tex, 0);
    default:
        return paf::PhWidget::SetTexture(*tex, id);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088710);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_00088810(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->octets[i] = arg0->spins[i]->value;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E26B4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2788);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2838);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_000E2878(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->spins[i]->SetSelected(arg0->octets[i]);
    }
}
#endif

#if FW_VERSION == 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2878);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A260);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A268);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A26C);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 280) || FW_VERSION >= 282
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A288);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A28C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1EB8);
#endif

#if FW_VERSION == 151
extern V4_890E8 D_001253C0;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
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
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_001253C0;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION == 150
extern V4_890E8 D_00127240;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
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
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127240;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION == 152
extern V4_890E8 D_00127D00;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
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
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127D00;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008887C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2940);
#endif

#if FW_VERSION >= 150
s32 func_000E2B10(struct Unk_func_000E2B10_0 *arg0) {
    return arg0->unk330 == 0;
}
#endif

#if FW_VERSION == 151
extern V4_890E8 D_00125390;
extern V4_890E8 D_001253B0;
extern V4_890E8 D_001253C0;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00125390);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_001253C0;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_001253B0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION == 150
extern V4_890E8 D_00127210;
extern V4_890E8 D_00127230;
extern V4_890E8 D_00127240;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127210);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127240;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127230);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION == 152
extern V4_890E8 D_00127CD0;
extern V4_890E8 D_00127CF0;
extern V4_890E8 D_00127D00;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127CD0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127D00;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127CF0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2B1C);
#endif

#if FW_VERSION >= 150
void func_000E2D44(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else if (func_000E2B1C((s32) arg2, 0) != -1) {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80006, arg1);
        arg2->DoCallBack(0x80003, arg1);
    }
}

void func_000E2DD0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
}

void func_000E2DFC(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80007, arg1);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23A0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Info_88CB4::Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088CB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088DAC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E28);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E80);
#endif

#if FW_VERSION >= 150
void func_000E2ED8(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20003, arg1);
}

void func_000E2F04(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20004, arg1);
}

void func_000E2F30(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20005, arg1);
}

void func_000E2F5C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20006, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_000E2F88(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_0008887C((s32) arg2, 0) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2F88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_000E2FFC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_0008887C((s32) arg2, 1) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2FFC);
#endif

#if FW_VERSION >= 150
void func_000E3070(s32 arg0, struct PafEventRaw *arg1, s32 arg2) {
    if (((u32) arg1->flags8 >> 8) & 0x80) {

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

void func_000E3164(s32 arg0, s32 arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION == 150
extern "C" { extern V4_890E8 D_00127220, D_00127250; }
#define V890E8_0 (*(V4_E1458 *)&D_00127210)
#define V890E8_1 (*(V4_E1458 *)&D_00127220)
#define V890E8_2 (*(V4_E1458 *)&D_00127230)
#define V890E8_3 (*(V4_E1458 *)&D_00127240)
#define V890E8_4 (*(V4_E1458 *)&D_00127250)
#elif FW_VERSION == 151
extern "C" { extern V4_890E8 D_001253A0, D_001253D0; }
#define V890E8_0 (*(V4_E1458 *)&D_00125390)
#define V890E8_1 (*(V4_E1458 *)&D_001253A0)
#define V890E8_2 (*(V4_E1458 *)&D_001253B0)
#define V890E8_3 (*(V4_E1458 *)&D_001253C0)
#define V890E8_4 (*(V4_E1458 *)&D_001253D0)
#elif FW_VERSION == 152
extern "C" { extern V4_890E8 D_00127CE0, D_00127D10; }
#define V890E8_0 (*(V4_E1458 *)&D_00127CD0)
#define V890E8_1 (*(V4_E1458 *)&D_00127CE0)
#define V890E8_2 (*(V4_E1458 *)&D_00127CF0)
#define V890E8_3 (*(V4_E1458 *)&D_00127D00)
#define V890E8_4 (*(V4_E1458 *)&D_00127D10)
#endif
void func_000890E8(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V890E8_0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        V890E8_1.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        V890E8_2.set(81.12000275f, 20.28000069f, 0.0f, 0.0f);
        V890E8_3.set(-11.0f, 6.0f, 0.0f, 1.0f);
        V890E8_4.set(D_0019A2A0, 0.0f, 0.0f, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000890E8);
#endif

void func_00089198(void) {
    func_000890E8(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E274C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2784);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000891FC(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000891FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0008923C(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008923C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E31D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E320C);
#endif
