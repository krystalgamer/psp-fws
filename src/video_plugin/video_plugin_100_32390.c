/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* linkonce: last */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
/* the rows of the control panel */

extern "C" const PanelRow D_00044848[3] = { { 0, 7 }, { 8, 16 }, { 17, 18 } };

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044860);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448E4);
#endif

#if FW_VERSION < 201
struct Q32B88;
struct P32;
struct Q32;
struct Obj32D44;
extern "C" {
extern s32 D_00045248;
void func_00032B88(s32, paf::PhEvent *, Q32B88 *);
void func_00032C24(s32, P32 *, Q32 *);
void func_00032CB0(void *, s32, VideoDispRect *);
void func_00032D44(Obj32D44 *, s32, paf::PhHandler *);
void func_00033C20(struct Obj_33C20 *, s32, s32);
}

namespace paf {
class PhAppearBtnShadow : public PhAppear {
public:
    u8 pad_bs[0x1B0];
    PhAppearBtnShadow(const PhWidget *);
};
}

struct PhRender32710 {
    void *vptr;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhRender32710() : vptr(&D_00044830), f4(1), f8(1), fC(0x01110140), f10(0) {}
};

struct PhAppear32710 : public paf::PhAppear {
    void *vptr;
    paf::PhWidget *owner;
    PhRender32710 render;
    u8 prim[0xE0 - 0x20];
    PhAppear32710(paf::PhWidget *w) : owner(w), render() {
        vptr = &D_00045248;
        new ((void *)(prim)) paf::PhSPrim(*(paf::PhSRender *)(&render));
    }
};
#endif

#if FW_VERSION == 100
Class_000449D8::Class_000449D8(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear32710(this)),
      m4B0(0), m4B4(0.0f), m4B8(0.0f),
      c4C0(1.0f, 1.0f, 1.0f, 1.0f),
      c4D0(1.0f, 1.0f, 1.0f, 0.5f),
      c4E0(0.5f, 0.5f, 0.5f, 1.0f),
      c4F0(0.5f, 0.5f, 0.5f, 0.5f),
      m500(0), m504(0), b508(true), b509(true), m50C(0.0f), m510(0) {
    flags |= 0x590;
    for (s32 i = 0; i < 19; i++) {
        Class_00044AA8 *btn = new Class_00044AA8(this, new paf::PhAppearBtnShadow(0), i);
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032B88, this);
        btns[i]->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032BF4, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032C24, this);
        func_00033C20((Obj_33C20 *)this, i, 0);
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032CB0, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032D44, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}

Class_000449D8::~Class_000449D8() {
    KillTimerCB(0x01000009);
    KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION < 201
struct Q32B88 { u8 pad0[0x460]; s32 tab[0x13]; };
extern "C" void func_00033558(struct Obj33558 *, s32, void *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_100_32390", func_00032390);

/* the rows of the control panel */
extern "C" const PanelRow D_00044848[3] = { { 0, 7 }, { 8, 16 }, { 17, 18 } };

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044860);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448E4);

Class_000449D8::Class_000449D8(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear32710(this)),
      m4B0(0), m4B4(0.0f), m4B8(0.0f),
      c4C0(1.0f, 1.0f, 1.0f, 1.0f),
      c4D0(1.0f, 1.0f, 1.0f, 0.5f),
      c4E0(0.5f, 0.5f, 0.5f, 1.0f),
      c4F0(0.5f, 0.5f, 0.5f, 0.5f),
      m500(0), m504(0), b508(true), b509(true), m50C(0.0f), m510(0) {
    flags |= 0x590;
    for (s32 i = 0; i < 19; i++) {
        Class_00044AA8 *btn = new Class_00044AA8(this, new paf::PhAppearBtnShadow(0), i);
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032B88, this);
        btns[i]->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032BF4, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032C24, this);
        func_00033C20((Obj_33C20 *)this, i, 0);
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032CB0, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032D44, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00049774);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000448E4);

Class_000449D8::Class_000449D8(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear32710(this)),
      m4B0(0), m4B4(0.0f), m4B8(0.0f),
      c4C0(1.0f, 1.0f, 1.0f, 1.0f),
      c4D0(1.0f, 1.0f, 1.0f, 0.5f),
      c4E0(0.5f, 0.5f, 0.5f, 1.0f),
      c4F0(0.5f, 0.5f, 0.5f, 0.5f),
      m500(0), m504(0), m508_150(1), b508(true), b509(true), m50C(0.0f), m510(0) {
    flags |= 0x590;
    for (s32 i = 0; i < 19; i++) {
        Class_00044AA8 *btn = new Class_00044AA8(this, new paf::PhAppearBtnShadow(0), i);
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032B88, this);
        btns[i]->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032BF4, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032C24, this);
        func_00033C20((Obj_33C20 *)this, i, 0);
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032CB0, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032D44, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00032B88(s32 key, paf::PhEvent *ev, Q32B88 *t) {
    if (((ev->unk8 >> 8) & 0x80) == 0) {
        if (t != 0) {
            s32 idx = -1;
            for (s32 i = 0; i < 0x13; i++) {
                if (key == t->tab[i]) { idx = i; break; }
            }
            if (idx >= 0) func_00033558((Obj33558 *)t, idx, ev);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00032BF4(s32 arg0, P32 *arg1) {
    if (arg1->b8 != 0x1A) {
        arg1->m4 = (arg1->m4 & 0xFFF0FFFF) | 0x40000;
    }
}
#endif

#if FW_VERSION < 201
struct Obj_33764; extern "C" void func_00033764(struct Obj_33764 *, s32, P32 *);
struct Q32 { u8 pad[0x460]; s32 tab[0x13]; };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00032BF4(s32 arg0, P32 *arg1) {
    if (arg1->b8 != 0x1A) {
        arg1->m4 = (arg1->m4 & 0xFFF0FFFF) | 0x40000;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00032C24(s32 key, P32 *p, Q32 *q) {
    if (p->b8 != 0x1A) {
        p->m4 = (p->m4 & 0xFFF0FFFF) | 0x40000;
        return;
    }
    if (q == 0) return;
    s32 idx = -1;
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (key == q->tab[i]) { idx = i; break; }
    }
    if (idx < 0) return;
    func_00033764((Obj_33764 *)q, idx, p);
}

typedef s32 (*VFn)(void *, s32);
typedef s32 (*VFn1)(void *);

extern "C" void func_00032CB0(void *arg0, s32 arg1, VideoDispRect *arg2) {
    struct VideoBtnObj {
        void **vt;
        u8 pad4[0x344];
        s32 unk348;
    };
    VideoBtnObj *o;
    s32 k;
    if (arg0 == NULL || (k = ((VFn *) *(void **) arg0)[0](arg0, D_00045998), o = (VideoBtnObj *) arg0, k == 0)) {
        o = NULL;
    }
    if (o != NULL) {
    if (arg2 != NULL) {
        func_00033C20((Obj_33C20 *)arg2, o->unk348, 1);
        s32 r = ((VFn1 *) o->vt)[0xC8 / 4](o);
        void *t = arg2->unk4AC;
        ((void (**)(void *, s32, s32)) *(void **) t)[0xB0 / 4](t, r, 0);
    }
    }
}

extern s32 D_00045998;
extern "C" void func_00033C20(struct Obj_33C20 *, s32, s32);
struct Obj32D44 {
    virtual s32 v0(s32);
    u8 pad4[0x344];
    s32 unk348;
};

extern "C" void func_00032D44(Obj32D44 *arg0, s32 arg1, paf::PhHandler *arg2) {
    Obj32D44 *o = (arg0 != 0 && arg0->v0(D_00045998) != 0) ? arg0 : 0;
    if (__builtin_expect((arg2 != 0) && (o != 0), 0)) {
        func_00033C20((Obj_33C20 *)arg2, o->unk348, 0);
        arg2->KillTimerCB(0x1000009);
        arg2->KillTimerCB(0x100000A);
    }
}

struct Item_32DE0 {
    u8 pad[0x344];
    float f344;
    inline float getX() const { return f344; }
};

struct Obj_32DE0 {
    u8 pad[0x460];
    Item_32DE0 *items[0x2B];
#if FW_VERSION >= 150
    u8 pad_f50C_150[4];
#endif
    float f50C;
    s32 Method_32DE0(u32 idx);
};

static inline bool le_32DE0(s32 a, s32 b) { return a <= b; }
#endif

#if FW_VERSION == 100
s32 Obj_32DE0::Method_32DE0(u32 idx) {
    Obj_32DE0 *self = this;
    if (idx >= 3) {
        return -1;
    }
    s32 lo = D_00044848[idx].lo;
    s32 hi = D_00044848[idx].hi;
    s32 res = -1;
    while (le_32DE0(lo, hi)) {
        s32 mid = lo + ((hi - lo) >> 1);
        float target = self->f50C;
        s32 next = mid + 1;
        if (self->items[mid]->getX() < target) {
            if (mid == D_00044848[idx].hi) {
                res = mid;
                break;
            }
            if (target <= self->items[next]->getX()) {
                res = mid;
                break;
            }
            lo = next;
        } else {
            if (mid == D_00044848[idx].lo) {
                res = mid;
                break;
            }
            hi = mid - 1;
        }
    }
    return res;
}
#endif

#if FW_VERSION < 201
struct Ev32EAC { u32 w0; u16 m4; u16 m6; u8 b8; };
struct Nav32EAC { s32 left, right, pad8, padC; };
struct Btn32EAC : public paf::PhWidget {
    u8 pad[0x340 - sizeof(paf::PhWidget)];
    u8 m340;
    virtual void v46(s32, s32); /* +0xB8 */
};
struct Panel32EAC : public paf::PhHandler {
    u8 pad[0x1FE - sizeof(paf::PhHandler)];
    u8 m1FE;
    u8 pad1FF[0x338 - 0x1FF];
    Nav32EAC m338[0x12];
    u8 pad458[8];
    Btn32EAC *m460[0x14];
    s32 m4B0;
    u8 pad4B4[0x50C - 0x4B4 + LAYOUT_150_P4];
    float m50C;
    s32 m510;
    s32 Method_32EAC(struct Ev32EAC *ev);
};
static inline vec4 mkvec4_32EAC(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}
#endif

#if FW_VERSION == 100
s32 Panel32EAC::Method_32EAC(Ev32EAC *ev) {
    Panel32EAC *self = this;
    self->HandleKeycodeEvent((paf::PhEvent *)ev);
    if (self->m1FE && ev->m4 == 0x11) {
        switch ((u32)ev->b8) {
        case 1: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 - 1;
            if (row < 0) row = 2;
            s32 idx = ((Obj_32DE0 *)self)->Method_32DE0(row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 2: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 + 1;
            if (row >= 3) row = 0;
            s32 idx = ((Obj_32DE0 *)self)->Method_32DE0(row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 4: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].right;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 3: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].left;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Obj_32DE0::Method_32DE0(u32 idx) {
    Obj_32DE0 *self = this;
    if (idx >= 3) {
        return -1;
    }
    s32 lo = D_00044848[idx].lo;
    s32 hi = D_00044848[idx].hi;
    s32 res = -1;
    while (le_32DE0(lo, hi)) {
        s32 mid = lo + ((hi - lo) >> 1);
        float target = self->f50C;
        s32 next = mid + 1;
        if (self->items[mid]->getX() < target) {
            if (mid == D_00044848[idx].hi) {
                res = mid;
                break;
            }
            if (target <= self->items[next]->getX()) {
                res = mid;
                break;
            }
            lo = next;
        } else {
            if (mid == D_00044848[idx].lo) {
                res = mid;
                break;
            }
            hi = mid - 1;
        }
    }
    return res;
}

s32 Panel32EAC::Method_32EAC(Ev32EAC *ev) {
    Panel32EAC *self = this;
    self->HandleKeycodeEvent((paf::PhEvent *)ev);
    if (self->m1FE && ev->m4 == 0x11) {
        switch ((u32)ev->b8) {
        case 1: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 - 1;
            if (row < 0) row = 2;
            s32 idx = ((Obj_32DE0 *)self)->Method_32DE0(row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 2: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 + 1;
            if (row >= 3) row = 0;
            s32 idx = ((Obj_32DE0 *)self)->Method_32DE0(row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 4: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].right;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 3: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].left;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00033178(paf::PhWidget *);

extern "C" void func_00033114(paf::PhWidget *w) {
    w->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    func_00033178(w);
}

/* column offsets and grid positions of the 19 buttons */
struct PanelX33178 { float v[3]; };
struct PanelPos33178 { struct { float x, y; } p[19]; };
extern "C" const PanelX33178 D_000448D8;
extern "C" const PanelPos33178 D_000448E4;

// symbol: func_00033178

/* places the buttons and links each one to its neighbours */
void Class_000449D8::Method_33178() {
    float w[3];
    PanelX33178 x = D_000448D8;
    PanelPos33178 pos = D_000448E4;
    s32 i;
    for (i = 0; i < 19; i++) {
        Class_00044AA8 *btn = btns[i];
        btn->SetPos_ontimer(vec4(pos.p[i].x * 32.0f, pos.p[i].y * 32.0f, 0.0f, 1.0f), 0);
        btn->KillTimerCB(0x1000001);
    }
    for (i = 0; i < 3; i++) {
        for (s32 k = D_00044848[i].lo; k <= D_00044848[i].hi; k++) {
            float left = btns[k]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x - btns[k]->unk320.x * 0.5f;
            if (k != D_00044848[i].lo) {
                nav[k].left = k - 1;
                left = (left + btns[k - 1]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x + btns[k - 1]->unk320.x * 0.5f) * 0.5f;
            } else {
                nav[k].left = D_00044848[i].hi;
            }
            if (k != D_00044848[i].hi) {
                nav[k].right = k + 1;
            } else {
                nav[k].right = D_00044848[i].lo;
            }
            btns[k]->f344 = left;
        }
    }
    m4B4 = 0.0f;
    /* w is never set, uninitialised read: reproduces the original source */
    m4B8 = (x.v[0] - x.v[2]) + w[0] * 0.5f + w[2] * 0.5f;
    if (m4B0 < 19 && btns[m4B0] != 0) {
        m50C = btns[m4B0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x;
    }
}

extern "C" void func_0003349C(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 11;
            break;
        case 0x100000A:
            ev.unk8 = 10;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80002, &ev);
    }
}

struct Item33558 {
    virtual s32 IsType(s32);
    virtual s32 v04();
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual s32 vC8();
    u8 pad[0x340 - 4];
    u8 f340;
    u8 pad341[0x17];
    s32 f358;
};
struct Sub4AC_33558 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void vB0(s32, s32);
};
struct Obj33558 : public paf::PhWidget {
    u8 pad[0x460 - sizeof(paf::PhWidget)];
    Item33558 *tab[0x13];
    Sub4AC_33558 *f4AC;
    u8 pad4B0[0x50];
    s32 f500;
    s32 f504;
#if FW_VERSION >= 150
    s32 f508_150;           /* 1: the third table applies */
#endif
    u8 f508;
    u8 f509;
    void Method_33558(s32 idx, void *arg2);
};
extern s32 D_0004599C;
extern u8 D_00044860[][0x13];
extern u8 D_0004489C[];
#if FW_VERSION >= 150
extern u8 D_00049774[];
#endif

static inline Item33558 *cast_33558(Item33558 *it, Item33558 *&slot) {
    if (__builtin_expect(it != NULL, 0)) {
        if (it->IsType(D_0004599C)) {
            return slot;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION == 100
void Obj33558::Method_33558(s32 idx, void *arg2) {
    Obj33558 *self = this;
    if ((u32) idx >= 0x13) {
        return;
    }
    s32 w = (s32) self->tab[idx];
    if (w == 0) {
        return;
    }
    if (D_00044860[self->f500][idx] == 0) {
        return;
    }
    if (self->f504 != 0 && D_0004489C[idx] == 0) {
        return;
    }
    if (idx == 0 && self->f508 == 0) {
        return;
    }
    if (idx == 2 && self->f509 == 0) {
        return;
    }
    ((Item33558 *) w)->f340 = 1;
    if (idx == 11) {
        self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    } else if (idx == 10) {
        self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    }
    if (self->tab[idx]->v04() == D_0004599C) {
        Item33558 *x = cast_33558(self->tab[idx], self->tab[idx]);
        if (x != NULL) {
            x->f358 ^= 1;
            s32 val = x->vC8();
            self->f4AC->vB0(val, 0);
        }
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80001, &ev);
}
#endif

#if FW_VERSION < 201
struct Item_33764 {
    u8 pad0[0x340];
    u8 f340;
};
struct Obj_33764 : public paf::PhHandler {
    u8 pad[0x460 - sizeof(paf::PhHandler)];
    Item_33764 *items[19];
    void Method_33764(s32 idx_, struct P32 *);
};
#endif

#if FW_VERSION == 103
void Obj33558::Method_33558(s32 idx, void *arg2) {
    Obj33558 *self = this;
    if ((u32) idx >= 0x13) {
        return;
    }
    s32 w = (s32) self->tab[idx];
    if (w == 0) {
        return;
    }
    if (D_00044860[self->f500][idx] == 0) {
        return;
    }
    if (self->f504 != 0 && D_0004489C[idx] == 0) {
        return;
    }
    if (idx == 0 && self->f508 == 0) {
        return;
    }
    if (idx == 2 && self->f509 == 0) {
        return;
    }
    ((Item33558 *) w)->f340 = 1;
    if (idx == 11) {
        self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    } else if (idx == 10) {
        self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    }
    if (self->tab[idx]->v04() == D_0004599C) {
        Item33558 *x = cast_33558(self->tab[idx], self->tab[idx]);
        if (x != NULL) {
            x->f358 ^= 1;
            s32 val = x->vC8();
            self->f4AC->vB0(val, 0);
        }
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80001, &ev);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj33558::Method_33558(s32 idx, void *arg2) {
    Obj33558 *self = this;
    if ((u32) idx >= 0x13) {
        return;
    }
    if (self->tab[idx] == NULL) {
        return;
    }
    s32 shown;
    if (self->f504 == 1) {
        shown = D_00049774[idx];
    } else if (self->f508_150 == 1) {
        shown = D_0004489C[idx];
    } else {
        shown = D_00044860[self->f500][idx];
    }
    switch (idx) {
    case 0:
        if (self->f508 == 0) {
            shown = 0;
        }
        break;
    case 2:
        if (self->f509 == 0) {
            shown = 0;
        }
        break;
    }
    if (shown == 0) {
        return;
    }
    self->tab[idx]->f340 = 1;
    if (idx == 11) {
        self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    } else if (idx == 10) {
        self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    }
    if (self->tab[idx]->v04() == D_0004599C) {
        Item33558 *x = cast_33558(self->tab[idx], self->tab[idx]);
        if (x != NULL) {
            x->f358 ^= 1;
            s32 val = x->vC8();
            self->f4AC->vB0(val, 0);
        }
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80001, &ev);
}
#endif

#if FW_VERSION < 201
void Obj_33764::Method_33764(s32 idx_, P32 *) {
    Obj_33764 *self = this;
    u32 idx = (u32)idx_;
    if (idx >= 19) return;
    Item_33764 *item = self->items[idx];
    if (item == 0) return;
    if (item->f340 == 0) return;
    item->f340 = 0;
    if (idx == 11) {
        self->KillTimerCB(0x1000009);
    } else if (idx == 10) {
        self->KillTimerCB(0x100000A);
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80003, &ev);
}

struct W33DF8 : paf::PhWidget {
    u8 pad[0x460 - sizeof(paf::PhWidget)];
    paf::PhWidget *arr[19];
    s32 SetTextureSub(const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx);
    s32 SetStyleSub(s32 style, s32 a2, s32 a3);
};

s32 W33DF8::SetTextureSub(const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx) {
    if (idx <= 0) {
        paf::PhWidget::SetTexture(tex, idx);
        return 0;
    }
    s32 n = (idx & 0xFFFF) - 1;
    if (n < 0) {
        if (n >= 0x13) {
            return -1;
        }
    }
    paf::PhWidget *w = arr[n];
    if (w == 0) {
        return -1;
    }
    s32 flags = idx >> 24;
    if (flags & 2) {
        w->SetTexture(tex, 2);
    } else if (flags & 1) {
        w->SetTexture(tex, 3);
    } else {
        w->SetTexture(tex, 0);
    }
    return 0;
}

extern s32 D_0004599C;

struct Item_338EC {
    virtual s32 IsType(s32 type);
    u8 pad[0x330];
    VWStr f334;
    u8 pad2[0x10];
    VWStr f34C;
    u8 pad3[0x4];
    s32 f358;
};

struct Obj_338EC {
    u8 pad[0x460];
    Item_338EC *items[0x13];
    s32 Method_338EC(const struct VWStr &str, s32 flags);
};

static inline Item_338EC *cast_338EC(Item_338EC *it, Item_338EC *&slot) {
    return it->IsType(D_0004599C) ? slot : 0;
}

s32 Obj_338EC::Method_338EC(const VWStr &str, s32 flags) {
    Obj_338EC *self = this;
    u32 idx = (flags & 0xFFFF) - 1;
    if (idx < 0x13) {
        Item_338EC *it = self->items[idx];
        if (it != 0) {
            if ((flags >> 16) & 1) {
                Item_338EC *p = cast_338EC(it, self->items[idx]);
                if (__builtin_expect(p != 0, 0)) {
                    p->f34C = str;
                    if ((flags >> 20) & 1) {
                        p->f358 ^= 1;
                    }
                }
            } else {
                it->f334 = str;
            }
        }
    }
    return 0;
}

struct Widget_339C4 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32, s32);
};
struct Obj_339C4 {
    u8 pad0[0x460];
    paf::PhWidget *items[19];
    u32 pad4AC;
    s32 f4B0;
    u8 pad4B4[0x58 + LAYOUT_150_P4];
    float f50C;
    s32 f510;
    void Method_339C4(u32 idx);
};
#endif

#if FW_VERSION == 100
void Obj_339C4::Method_339C4(u32 idx) {
    Obj_339C4 *self = this;
    if (idx >= 19) return;
    self->f4B0 = idx;
    paf::PhWidget *w = self->items[idx];
    if (__builtin_expect(w != 0, 0)) {
        ((Widget_339C4 *)w)->vB8(0, 0);
        for (u32 i = 0; i < 3; i++) {
            if ((s32)idx >= D_00044848[i].lo && (s32)idx <= D_00044848[i].hi) {
                self->f510 = i;
                break;
            }
        }
        vec4 pos = self->items[idx]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->f50C = pos.x;
    }
}

void func_00033AA0(VideoDispRect *arg0, VideoQuad4 *arg1_, VideoQuad4 *arg2_, VideoQuad4 *arg3_, VideoQuad4 *arg4_) {
    arg0->rect[0].w[0] = arg1_->w[0];
    arg0->rect[0].w[1] = arg1_->w[1];
    arg0->rect[0].w[2] = arg1_->w[2];
    arg0->rect[0].w[3] = arg1_->w[3];
    arg0->rect[1].w[0] = arg2_->w[0];
    arg0->rect[1].w[1] = arg2_->w[1];
    arg0->rect[1].w[2] = arg2_->w[2];
    arg0->rect[1].w[3] = arg2_->w[3];
    arg0->rect[2].w[0] = arg3_->w[0];
    arg0->rect[2].w[1] = arg3_->w[1];
    arg0->rect[2].w[2] = arg3_->w[2];
    arg0->rect[2].w[3] = arg3_->w[3];
    arg0->rect[3].w[0] = arg4_->w[0];
    arg0->rect[3].w[1] = arg4_->w[1];
    arg0->rect[3].w[2] = arg4_->w[2];
    arg0->rect[3].w[3] = arg4_->w[3];
    func_00033DA4(arg0);
}
#endif

#if FW_VERSION < 201
struct VObj33B38 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void Set(s32 id, float v);
};
struct Q33B38 { u8 pad[0x4AC]; VObj33B38 *obj; void SetScale(float f); };
#endif

#if FW_VERSION == 100
void Q33B38::SetScale(float f) {
    VObj33B38 *o = this->obj;
    if (__builtin_expect(o != 0, 0)) o->Set(0x1B, f * 0.585f);
}

void func_00033B80(VideoDispRect *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        arg0->aspect = arg1;
        func_00033DA4(arg0);
    }
}

void func_00033BAC(VideoDispRect *arg0, s32 arg1) {
    arg0->unk504 = arg1;
    func_00033DA4(arg0);
}

void func_00033BCC(VideoDispRect *arg0, s8 arg1) {
    arg0->flag0 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 0, arg0->mode == 0);
}

void func_00033BF4(VideoDispRect *arg0, s8 arg1) {
    arg0->flag1 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 2, arg0->mode == 2);
}
#endif

#if FW_VERSION < 201

struct Obj_33C20 {
    u8 pad0[0x460];
    paf::PhWidget *widgets[19];
    u8 pad4AC[0x14];
    vec4 color0;
    vec4 color1;
    vec4 color2;
    vec4 color3;
    s32 mode;
    s32 flag504;
#if FW_VERSION >= 150
    s32 flag508_150;        /* 1: the third table applies */
#endif
    u8 flag508;
    u8 flag509;
};

extern "C" {
    extern u8 D_00044860[][19];
    extern u8 D_0004489C[19];
#if FW_VERSION >= 150
    extern u8 D_00049774[19];
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Obj_339C4::Method_339C4(u32 idx) {
    Obj_339C4 *self = this;
    if (idx >= 19) return;
    self->f4B0 = idx;
    paf::PhWidget *w = self->items[idx];
    if (__builtin_expect(w != 0, 0)) {
        ((Widget_339C4 *)w)->vB8(0, 0);
        for (u32 i = 0; i < 3; i++) {
            if ((s32)idx >= D_00044848[i].lo && (s32)idx <= D_00044848[i].hi) {
                self->f510 = i;
                break;
            }
        }
        vec4 pos = self->items[idx]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->f50C = pos.x;
    }
}

void func_00033AA0(VideoDispRect *arg0, VideoQuad4 *arg1_, VideoQuad4 *arg2_, VideoQuad4 *arg3_, VideoQuad4 *arg4_) {
    arg0->rect[0].w[0] = arg1_->w[0];
    arg0->rect[0].w[1] = arg1_->w[1];
    arg0->rect[0].w[2] = arg1_->w[2];
    arg0->rect[0].w[3] = arg1_->w[3];
    arg0->rect[1].w[0] = arg2_->w[0];
    arg0->rect[1].w[1] = arg2_->w[1];
    arg0->rect[1].w[2] = arg2_->w[2];
    arg0->rect[1].w[3] = arg2_->w[3];
    arg0->rect[2].w[0] = arg3_->w[0];
    arg0->rect[2].w[1] = arg3_->w[1];
    arg0->rect[2].w[2] = arg3_->w[2];
    arg0->rect[2].w[3] = arg3_->w[3];
    arg0->rect[3].w[0] = arg4_->w[0];
    arg0->rect[3].w[1] = arg4_->w[1];
    arg0->rect[3].w[2] = arg4_->w[2];
    arg0->rect[3].w[3] = arg4_->w[3];
    func_00033DA4(arg0);
}

void Q33B38::SetScale(float f) {
    VObj33B38 *o = this->obj;
    if (__builtin_expect(o != 0, 0)) o->Set(0x1B, f * 0.585f);
}

void func_00033B80(VideoDispRect *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        arg0->aspect = arg1;
        func_00033DA4(arg0);
    }
}
#endif

#if FW_VERSION == 103
void func_00033BAC(VideoDispRect *arg0, s32 arg1) {
    arg0->unk504 = arg1;
    func_00033DA4(arg0);
}

void func_00033BCC(VideoDispRect *arg0, s8 arg1) {
    arg0->flag0 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 0, arg0->mode == 0);
}

void func_00033BF4(VideoDispRect *arg0, s8 arg1) {
    arg0->flag1 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 2, arg0->mode == 2);
}
#endif

#if FW_VERSION < 150
extern "C" void func_00033C20(Obj_33C20 *o, s32 a1, s32 a2) {
    u32 idx = (u32)a1;
    u8 active = (u8)a2;
    if (o->widgets != 0 && idx < 0x13) {
        if (o->widgets[idx] == 0) {
            return;
        }
        o->widgets[idx]->vfunc84(3, 0x13, active ? o->color0 : o->color1);
        o->widgets[idx]->vfunc84(2, 0x13, active ? o->color0 : o->color1);
        if (D_00044860[o->mode][idx] != 0
            && (o->flag504 == 0 || D_0004489C[idx] != 0)
            && (idx != 0 || o->flag508 != 0)
            && (idx != 2 || o->flag509 != 0)) {
            o->widgets[idx]->vfunc84(0, 0x13, active ? o->color0 : o->color1);
        } else {
            o->widgets[idx]->vfunc84(0, 0x13, active ? o->color2 : o->color3);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00033BAC(VideoDispRect *arg0, s32 arg1, s32 arg2) {
    arg0->unk504 = arg1;
    arg0->unk508 = arg2;
    func_00033DA4(arg0);
}

void func_00033BCC(VideoDispRect *arg0, s8 arg1) {
    arg0->flag0 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 0, arg0->mode == 0);
}

void func_00033BF4(VideoDispRect *arg0, s8 arg1) {
    arg0->flag1 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 2, arg0->mode == 2);
}

extern "C" void func_00033C20(Obj_33C20 *o, s32 a1, s32 a2) {
    u32 idx = (u32)a1;
    u8 active = (u8)a2;
    if (o->widgets != 0 && idx < 0x13) {
        if (o->widgets[idx] == 0) {
            return;
        }
        o->widgets[idx]->vfunc84(3, 0x13, active ? o->color0 : o->color1);
        o->widgets[idx]->vfunc84(2, 0x13, active ? o->color0 : o->color1);
        s32 shown = o->flag504;
        if (shown == 1) {
            shown = D_00049774[idx];
        } else if (o->flag508_150 == 1) {
            shown = D_0004489C[idx];
        } else {
            shown = D_00044860[o->mode][idx];
        }
        switch (idx) {
        case 0:
            if (o->flag508 == 0) {
                shown = 0;
            }
            break;
        case 2:
            if (o->flag509 == 0) {
                shown = 0;
            }
            break;
        }
        if (shown != 0) {
            o->widgets[idx]->vfunc84(0, 0x13, active ? o->color0 : o->color1);
        } else {
            o->widgets[idx]->vfunc84(0, 0x13, active ? o->color2 : o->color3);
        }
    }
}
#endif

#if FW_VERSION < 201
s32 func_00033DA4(VideoDispRect *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == arg0->mode;
        var_s0 += 1;
        func_00033C20((Obj_33C20 *)arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 W33DF8::SetStyleSub(s32 style, s32 a2, s32 a3) {
    if (style <= 0) {
        return paf::PhWidget::SetStyle(style, a2, a3);
    }
    if ((u32)(style - 1) < 0x13) {
        s32 idx = (style & 0xFFFF) - 1;
        paf::PhWidget *w = arr[idx];
        if (w == 0) {
            return -1;
        }
        return ((s32 (*)(paf::PhWidget *, s32, s32))(*(void ***)w)[0x6C / 4])(w, a2, a3);
    }
    if (style == 0x14) {
        paf::PhWidget **a = arr;
        for (s32 i = 0; i < 0x13; i++) {
            paf::PhWidget *w = a[i];
            if (__builtin_expect(w != 0, 0)) {
                w->SetStyle(3, a2, a3);
            }
        }
    }
    return 0;
}

struct Vec4Init33EE0 {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern vec4 D_00046340;
extern vec4 D_00046350;
extern vec4 D_00046360;
#endif

#if FW_VERSION == 100
s32 func_00033EE0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046340)->init(288.0f, 100.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046350)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046360)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

/* 1.0f + 2 zero words (rest of D_000449C8 after 0.5f emitted by func_00033EE0) */
extern const u32 D_000449CC_v100[3] = { 0x3F800000, 0, 0 };

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}
#endif

#if FW_VERSION < 201
/* help bar labels: widget name and message id */
struct Pair_34080 {
    const char *widget;
    const char *msg;
};

/* a named wide-string local: the original reserves 0x20 bytes (frame layout) for what is used as a VWStr
   (destroyed through its D1, as a member); real class unknown, as VWStrLocal in osk/netconf */
struct VWStrLocal_34080 {
    VWStr str;
    s32 unk08[6];
};

extern "C" {
    extern const char D_00044D20[];
    extern Pair_34080 D_000459A0[9];
}
#endif

#if FW_VERSION == 103
extern "C" extern vec4 D_000734C0;

extern "C" extern vec4 D_000734D0;

extern "C" extern vec4 D_000734E0;

s32 func_00033EE0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_000734C0)->init(288.0f, 100.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_000734D0)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_000734E0)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

extern "C" const u32 D_000477F0_pad[3] = { 0x3F800000, 0, 0 };

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}
#endif

#if FW_VERSION < 150
extern "C" void func_00034080(u8 *o, s32 a1) {
    paf::View *v = (paf::View *) paf::View::Find(D_00044D20);
    paf::PhWidget *root = *(paf::PhWidget **) (o + 0x14);
    if (root != 0 && v != 0) {
        for (u32 i = 0; i < 9; i++) {
            paf::PhWidget *w = (paf::PhWidget *) (*(paf::PhWidget **) (o + 0x14))->FindChild(D_000459A0[i].widget, 0);
            if (w != 0) {
                s32 msg = scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_000459A0[i].msg, -1);
                VWStrLocal_34080 text;
                func_0000BDFC(&text.str, (const u16 *) msg);
                w->vfuncB0(&text.str, 0);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = (PageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044D80::Class_00044D80(s32 b) : Class_00042AE0(b, (s32)&D_00044D30, 1, 3) {
    unk20 = 0;
}

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000449D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044AA8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D54);
#endif

#if FW_VERSION < 201
extern "C" {
    extern const char D_00044D3C[];
    extern const char D_00044D54[];
    extern const char D_00044D20[];
    extern const char D_00044B88[];
    void func_0000029C(void);
    void func_000116B4(void);
    void func_0000B240(s32);
    void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00034280(u8 *o) {
    paf::View *v = (paf::View *)paf::View::Find(D_00044D3C);
    if (v != 0) {
        ((ViewScript *)v)->exec.Suspend(&paf::View::PsjsCompleteSuspend, (void *)(v), (void *)(0), (void *)(0));
    }
    func_0000029C();
    s32 p20 = *(s32 *)(o + 0x20);
    if (p20 != 0) {
        func_0000D7FC(p20);
    }
    func_000116B4();
    if (D_00045A48 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_00045A48->unk24;
        if (__builtin_expect(w != NULL, 0)) {
            w->HideFade(0.0f, true, 0);
        }
    }
    s32 p74 = D_00045A74;
    if (__builtin_expect(p74 != 0, 1)) {
        func_0000B240(p74);
    }
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(1, 0.0f);
        }
    }
    paf::View *v3 = (paf::View *)paf::View::Find(D_00044D20);
    if (v3 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = (*(paf::View **)(o + 4))->GetTexture("tex_help_bar_icon");
        s32 msg = scePaf_BB3CBD19((s32)v3, (M2C_UNK *)D_00044B88, -1);
        sceVshCommonGui_D4353F96(&tex, msg, 0);
    }
    {
        RetByValue prev = vsh::SetButtonNavigationString_Back((const wchar_t *)vsh::GetString_Back((Locale)-1));
        ((VWStr *)&prev)->~VWStr();
    }
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D78);
#endif

#if FW_VERSION < 201
extern "C" {
    extern const char D_00044D3C[];
    extern const char D_00044D54[];
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00034424(void) {
    paf::View *v = (paf::View *)paf::View::Find(D_00044D3C);
    if (v != 0) {
        ((ViewScript *)v)->exec.Resume(&paf::View::PsjsCompleteResume, (void *)(v), (void *)(0), (void *)(0));
    }
    vsh::ShowButtonNavigation_Back(false);
    vsh::Infobar_Close();
    if (D_00045A48 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_00045A48->unk24;
        if (__builtin_expect(w != NULL, 0)) {
            w->ShowFade(0.0f, true, 0);
        }
    }
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(0, 0.0f);
        }
    }
    func_00011CA8();
    s32 p = D_00045A74;
    if (__builtin_expect(p != 0, 1)) {
        func_0000B160(p, -1);
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_000002D0(void);
extern "C" void func_000344FC(void);
#endif

#if FW_VERSION == 150
extern "C" extern vec4 D_00075620;

extern "C" extern vec4 D_00075640;

extern "C" extern vec4 D_00075630;

s32 func_00033EE0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075620)->init(288.0f, 100.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075630)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075640)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

extern "C" const u32 D_000498B4_pad[4] = { 0x3F800000, 0, 0, 0 };
#endif

#if FW_VERSION == 152
extern "C" extern vec4 D_00075450;

extern "C" extern vec4 D_00075460;

extern "C" extern vec4 D_00075440;

s32 func_00033EE0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075440)->init(288.0f, 100.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075450)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00075460)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

extern "C" const u32 D_000496D4_pad[4] = { 0x3F800000, 0, 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}
#endif

#if FW_VERSION == 150
extern "C" s32 InputDevice_PspPad_GetKeyAssign(void);

extern "C" void func_00034080(u8 *o, s32 a1) {
    paf::View *v = (paf::View *) paf::View::Find(D_00044D20);
    paf::PhWidget *root = *(paf::PhWidget **) (o + 0x14);
    if (root != 0 && v != 0) {
        /* enter and cancel change places */
        bool swap = InputDevice_PspPad_GetKeyAssign() == 1;
        for (u32 i = 0; i < 9; i++) {
            paf::PhWidget *w = (paf::PhWidget *) (*(paf::PhWidget **) (o + 0x14))->FindChild(D_000459A0[i].widget, 0);
            if (w != 0) {
                const char *id = swap && (i == 3 || i == 4) ? D_000459A0[7 - i].msg : D_000459A0[i].msg;
                s32 msg = scePaf_BB3CBD19((s32) v, (M2C_UNK *) id, -1);
                VWStrLocal_34080 text;
                func_0000BDFC(&text.str, (const u16 *) msg);
                w->vfuncB0(&text.str, 0);
            }
        }
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 InputDevice_PspPad_GetKeyAssign(void);

extern "C" void func_00034080(u8 *o, s32 a1) {
    paf::View *v = (paf::View *) paf::View::Find(D_00044D20);
    paf::PhWidget *root = *(paf::PhWidget **) (o + 0x14);
    if (root != 0 && v != 0) {
        /* enter and cancel change places */
        bool swap = InputDevice_PspPad_GetKeyAssign() == 1;
        for (u32 i = 0; i < 9; i++) {
            paf::PhWidget *w = (paf::PhWidget *) (*(paf::PhWidget **) (o + 0x14))->FindChild(D_000459A0[i].widget, 0);
            if (w != 0) {
                const char *id = swap && (i == 3 || i == 4) ? D_000459A0[7 - i].msg : D_000459A0[i].msg;
                s32 msg = scePaf_BB3CBD19((s32) v, (M2C_UNK *) id, -1);
                VWStrLocal_34080 text;
                func_0000BDFC(&text.str, (const u16 *) msg);
                w->vfuncB0(&text.str, 0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044D80::Class_00044D80(s32 b) : Class_00042AE0(b, (s32)&D_00044D30, 1, 3) {
    unk20 = 0;
}

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_000449D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044AA8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D54);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000021AC(void);

extern "C" void func_00034280(u8 *o) {
    func_0000029C();
    func_000116B4();
    if (D_00045A48 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_00045A48->unk24;
        if (__builtin_expect(w != NULL, 0)) {
            w->HideFade(0.0f, true, 0);
        }
    }
    s32 p74 = D_00045A74;
    if (__builtin_expect(p74 != 0, 1)) {
        func_0000B240(p74);
    }
    if (__builtin_expect(D_00045A90 != 0, 1)) {
        ((paf::View *) D_00045A90->view)->SetDrawPriority(0xFE);
    }
#if FW_VERSION >= 150
    func_000021AC();
#endif
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(1, 0.0f);
        }
    }
    paf::View *v3 = (paf::View *)paf::View::Find(D_00044D20);
    if (v3 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = (*(paf::View **)(o + 4))->GetTexture("tex_help_bar_icon");
        s32 msg = scePaf_BB3CBD19((s32)v3, (M2C_UNK *)D_00044B88, -1);
        sceVshCommonGui_D4353F96(&tex, msg, 0);
    }
    {
        RetByValue prev = vsh::SetButtonNavigationString_Back((const wchar_t *)vsh::GetString_Back((Locale)-1));
        ((VWStr *)&prev)->~VWStr();
    }
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00002164(void);

extern "C" s32 func_00034424(void) {
#if FW_VERSION >= 150
    paf::View *v = (paf::View *)paf::View::Find("video_plugin_umdmenu");
    VideoMenuPage *menu = D_00045A90;
    if (v != 0 && menu != 0) {
        if (((ViewScript *)v)->exec.Resume(0, v, 0, 0) != 0) {
            paf::View::PsjsCompleteResume(v, 0, 0, true);
        }
        menu->suspended = false;
    }
#else
    paf::View *v = (paf::View *)paf::View::Find("video_plugin_umdmenu");
    if (v != 0) {
        if (((ViewScript *)v)->exec.Resume(0, v, 0, 0) != 0) {
            paf::View::PsjsCompleteResume(v, 0, 0, true);
        }
    }
#endif
    vsh::ShowButtonNavigation_Back(false);
    vsh::Infobar_Close(false);
#if FW_VERSION >= 150
    func_00002164();
#endif
    if (D_00045A48 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_00045A48->unk24;
        if (__builtin_expect(w != NULL, 0)) {
            w->ShowFade(0.0f, true, 0);
        }
    }
#if FW_VERSION >= 150
    if (menu != 0) {
        menu->view->SetDrawPriority(0x60);
    }
#else
    if (__builtin_expect(D_00045A90 != 0, 1)) {
        D_00045A90->view->SetDrawPriority(0x60);
    }
#endif
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(0, 0.0f);
        }
    }
    func_00011CA8();
#if FW_VERSION >= 150
    if (D_00046370 != 0) {
        s32 player = D_00046370->w20;
        if (player != 0) {
            func_0000D8C0((VideoPlayerCtrl *) player);
        }
    }
#else
    s32 p = D_00045A74;
    if (__builtin_expect(p != 0, 1)) {
        func_0000B160(p, -1);
    }
#endif
    return 1;
}

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D78);
#endif

#if FW_VERSION < 201
void func_000344FC(void) {
    if (D_00046370 != 0) {
        func_00005884((s32) D_00046370);
    }
    func_000002D0();
    s32 q = D_00046370->w20;
    if (q != 0) {
        func_0000D8D4((VideoStateObj *)((void *)q));
    }
}

extern "C" void func_00034560(s32 a0) {
    PageCtl *o = D_00046370;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = (paf::PhWidget *) a0;
        o->v2();
    }
}
#endif

#if FW_VERSION == 100
Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

s32 func_00034610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00046374;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_000346C4(temp_v0, arg0);
        D_00046374 = (PageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044DF0::Class_00044DF0(s32 a1) : Class_00042AE0(a1, (s32)&D_00044D98, 0, 3), rc20(0), unk24(0) {
}

static inline bool is_valid_44DF0(paf::Surface *p) {
    return p != NULL;
}

Class_00044DF0::~Class_00044DF0() {
    if (is_valid_44DF0(rc20.ptr)) {
        if (--rc20.ptr->refCount <= 0) {
            delete rc20.ptr;
        }
        func_00004FD4((s32)&rc20, 0);
    }
    D_00046374 = 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D80);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D98);

void func_00034938(VideoThumbCtx *arg0) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;

    temp_v0 = arg0->parent;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0_2 = (paf::PhWidget *) temp_v0->FindChild("video_home_menu_plane", 0);
        arg0->plane = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk1FE = 0;
            temp_v0_2->unk1FF = 0;
            temp_v0_2->UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(VideoThumbCtx *arg0) {
    arg0->plane = NULL;
    return 1;
}
#endif

#if FW_VERSION < 201
struct RCPtr349AC {
    bool ok() const { return ptr != 0; }
    paf::Surface *ptr;
    ~RCPtr349AC() {
        if (ptr != 0) {
            if (--((s32 *)ptr)[1] <= 0) {
                ((void (*)(void *))(*(void ***)ptr)[1])(ptr);
            }
        }
    }
};

struct PoolHost349AC {
    u8 pad0[PER_FW(0x1B4, 0x1B8, 0x1B8, 0x1B8)];
    paf::SurfacePool *pool1B4;
};

struct PlaneVt349AC {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual s32 v6C(s32, s32);
    virtual s32 v70(s32, float);
    virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4();
    virtual s32 vA8(void *, s32);
};

struct Obj349AC {
    void *vt;
    PoolHost349AC *f04;
    u8 pad08[0xC];
    paf::PhWidget *w14;
    u8 pad18[8];
    RCPtr349AC surf20;
    void Method_349AC();
    void ShowCapture(u8 opaque);
};
#endif

#if FW_VERSION == 100
void Obj349AC::Method_349AC() {
    Obj349AC *self = this;
    paf::PhScene *scene = (self->w14 != 0 && ((s32 (*)(void *, const char *))(*(void ***)self->w14)[0])(self->w14, paf::PhScene::WidgetType()))
                          ? (paf::PhScene *)self->w14 : 0;
    if (scene == 0) {
        return;
    }
    void *cam = scene->GetCamera(0);
    RCPtr349AC surf;
    func_00004B8C((s32 *)&surf, (s32 *)((char *)cam + 0x454));
    RCPtr349AC *rc = &self->surf20;
    if (!rc->ok()) {
        paf::Surface *ns = (paf::Surface *)::operator new(0x78);
        new (ns) paf::Surface(
            (paf::SurfacePool *)self->f04->pool1B4,
            ((s32 *)surf.ptr)[6],
            ((s32 *)surf.ptr)[7],
            (ImageMode)((s32 *)surf.ptr)[2],
            (ImageOrder)2,
            true,
            1
        );
        func_00004FD4((s32)rc, (s32)ns);
    }
    paf::Surface *s = rc->ptr;
    if (rc->ok() && surf.ptr != 0) {
        s->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&surf, surf.ptr->GetActivePage((paf::Surface::PageMode)0));
    }
    PlaneVt349AC *plane = (PlaneVt349AC *)self->w14->FindChild("video_screen_capture_plane", 0);
    if (plane != 0 && self->surf20.ok()) {
        plane->vA8(rc, 0);
        plane->v6C(7, 0x10);
        plane->v70(0x14, 0.3f);
    }
}

extern const s32 kVtblHdr_44DE8[2] = { 0, 0 };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D80);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044D98);

Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

s32 func_00034610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00046374;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_000346C4(temp_v0, arg0);
        D_00046374 = (PageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044DF0_2::Class_00044DF0_2(s32 a1) : Class_00042AE0(a1, (s32)&D_00044D98, 0, 3), unk20(0) {
}

Class_00044DF0_2::~Class_00044DF0_2() {
    D_00046374 = 0;
}

void func_00034938(VideoThumbCtx *arg0) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;

    temp_v0 = arg0->parent;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0_2 = (paf::PhWidget *) temp_v0->FindChild("video_home_menu_plane", 0);
        arg0->plane = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk1FE = 0;
            temp_v0_2->unk1FF = 0;
            temp_v0_2->UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(VideoThumbCtx *arg0) {
    arg0->plane = NULL;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
static inline bool HasSurface(const paf::SurfaceRCPtr<paf::Surface> &t) { return t.ptr != 0; }

/* shows the captured picture of the screen behind the menu; faded for most menus (name inferred) */
void Obj349AC::ShowCapture(u8 opaque) {
    paf::PhScene *scene = (w14 != 0 && w14->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w14 : 0;
    if (scene == 0) {
        return;
    }
    paf::SurfaceRCPtr<paf::Surface> surf(*(const paf::SurfaceRCPtr<paf::Surface> *) ((char *) scene->GetCamera(0) + 0x454));
    paf::SurfaceRCPtr<paf::Surface> copy(0);
    copy = ::new paf::Surface(f04->pool1B4, surf.ptr->width, surf.ptr->height, (ImageMode) surf.ptr->mode, (ImageOrder) 2, true, 1);
    paf::Surface *s = copy.ptr;
    if (HasSurface(copy) && surf.ptr != 0) {
        s->Copy(0, surf, surf.ptr->GetActivePage((paf::Surface::PageMode) 0));
    }
    PlaneVt349AC *plane = (PlaneVt349AC *) w14->FindChild("video_screen_capture_plane", 0);
    if (plane != 0 && HasSurface(copy)) {
        plane->vA8(&copy, 0);
        plane->v6C(7, 0x10);
        if (opaque) {
            plane->v70(0x14, 1.0f);
        } else {
            plane->v70(0x14, 0.3f);
        }
    }
}

extern const s32 kVtblHdr_49CDC[3] = { 0 };
#endif

#if FW_VERSION < 201
extern "C" void func_00034B74(s32 a0) {
    PageCtl *o = D_00046374;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = (paf::PhWidget *) a0;
        o->v2();
    }
}
#endif

#if FW_VERSION == 100
s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        func_00034C5C((s32 *) temp_v0, arg0);
        D_00046378 = (PageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E20::Class_00044E20(s32 arg1) : Class_00042AE0(arg1, (s32)&D_00044E08, 1, 4) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        new ((void *) (temp_v0)) Class_00044E20((s32) (arg0));
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E20::Class_00044E20(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E08, 1, 4) {
}
#endif

#if FW_VERSION < 201
void func_00034C9C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

extern "C" void func_00034CE0(s32 a0) {
    PageCtl *o = D_00046378;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = (paf::PhWidget *) a0;
        o->v2();
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00034D24(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000279F0(s32 arg0) {

}
#endif

#if FW_VERSION < 201
Class_00044E20::~Class_00044E20() {
    D_00046378 = 0;
}

s32 func_00034D98(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0004637C;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        new ((void *) (temp_v0)) Class_00044E58((s32) (arg0));
        D_0004637C = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E58::Class_00044E58(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E38, 1, 3), unk20(0), unk24(0), unk28(-1) {
}

void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
}

extern "C" void func_00034EE8(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[10] = 0;
        func_000350D0(a1);
    } else {
        a1[10] = 1;
        func_000350D0(a1);
    }
}

struct StrAlloc34F20 {
    ~StrAlloc34F20() {}
};

struct VWStr34F20 {
    VWStr str;
    VWStr34F20(const u16 *p, const StrAlloc34F20 &a = StrAlloc34F20()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((void *(*)(void *, const u16 *))func_0000BDFC)(this, p);
    }
};

struct Dlg34F20 {
    u8 pad0[0x10];
    bool active;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[8];
    void *cb;
    s32 dlg;
    s32 res;
    void Method_34F20(const u16 *text, u32 flags, void *cb);
};

extern "C" s32 sceVshCommonGui_1A6F3382(paf::PhWidget *, const VWStr34F20 &, s32, void (*)(s32, s32 *), s32, s32, Dlg34F20 *);
#endif

#if FW_VERSION == 100
void Dlg34F20::Method_34F20(const u16 *text, u32 flags, void *cb) {
    Dlg34F20 *self = this;
    if (!self->active) {
        return;
    }
    s32 type;
    switch (flags & 0xF0) {
    case 0x10:
        type = 4;
        break;
    case 0x20:
        type = 0;
        break;
    default:
        type = ((flags & 1) != 0) ? 2 : 3;
        break;
    }
    s32 opt1 = ((flags & 8) != 0) ? 2 : 0;
    s32 opt2 = 0;
    if ((flags & 0x100) != 0) {
        opt2 = 1;
    }
    paf::PhWidget *scene = (self->scene != 0 && self->scene->vIsInherit(paf::PhScene::WidgetType())) ? self->scene : 0;
    self->dlg = sceVshCommonGui_1A6F3382(scene, VWStr34F20(text), type, func_00034EE8, opt1, opt2, self);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    self->res = -1;
    self->cb = cb;
}

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000350D0(s32 a0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Dlg34F20::Method_34F20(const u16 *text, u32 flags, void *cb) {
    Dlg34F20 *self = this;
    if (!self->active) {
        return;
    }
    s32 type;
    switch (flags & 0xF0) {
    case 0x10:
        type = 4;
        break;
    case 0x20:
        type = 0;
        break;
    default:
        type = ((flags & 1) != 0) ? 2 : 3;
        break;
    }
    s32 opt1 = ((flags & 8) != 0) ? 2 : 0;
    s32 opt2 = 0;
    if ((flags & 0x100) != 0) {
        opt2 = 1;
    }
    paf::PhWidget *scene = (self->scene != 0 && self->scene->vIsInherit(paf::PhScene::WidgetType())) ? self->scene : 0;
    self->dlg = sceVshCommonGui_1A6F3382(scene, VWStr34F20(text), type, func_00034EE8, opt1, opt2, self);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    self->res = -1;
    self->cb = cb;
}

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_000350D0(s32 a0) {
    s32 f;
    func_00005884(a0);
    f = *(s32 *)(a0 + 0x20);
    if (f != 0) {
        ((void (*)(void))f)();
        *(s32 *)(a0 + 0x20) = 0;
    }
    *(s32 *)(a0 + 0x24) = 0;
}
#endif

#if FW_VERSION == 100
s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00044E70[];
extern const char D_00044E80[];
extern const char D_00044E90[];
extern const char D_00044EA0[];
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00044EB8::Class_00044EB8()
    : Class_00043FD0((M2C_UNK)D_00044E80, (M2C_UNK)D_00044E70),
      m44(D_00044E90), mListLock(D_00049D98),
      m108((char *)m68, 4, 0x28), m128(D_00044EA0) {
#else
Class_00044EB8::Class_00044EB8()
    : Class_00043FD0((M2C_UNK)D_00044E80, (M2C_UNK)D_00044E70),
      m44(D_00044E90),
      m108((char *)m68, 4, 0x28), m128(D_00044EA0) {
#endif
#if FW_VERSION < 150
    f5C = 1;
#endif
    f64 = &f60;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f3C = 0;
    f60 = 0;
    for (s32 i = 0; i < 4; i++) {
        m68[i].f10 = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044EB8::~Class_00044EB8() {
    u8 *q = (u8 *) m68 + 0x10;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free((s32)p);
    }
}

/* a decoded audio frame (names from use only) */
struct Node60_35644 {
    bool b0;
    bool b1;
    u8 pad2[2];
    u32 time;               /* 0x4, 90 kHz units */
    long unk8;
    u32 rate;               /* 0xC, 48000 */
    void *buf;              /* 0x10 */
    u8 pad14[0xC];
    long unk20;
};

/* an ATRAC access unit queued for decoding */
struct AtracAu_35AA8 {
    bool hasTime;
    u8 pad1[3];
    u32 time;               /* 0x4 */
#if FW_VERSION >= 150
    long skip50;            /* values for unk50/unk54 */
    long skip54;
#endif
    long unk8;
    u8 padC[4];
    void *au;               /* 0x10 */
    u8 pad14[4];
    AtracAu_35AA8 *next;    /* 0x18 */
};

struct Sink40_35644 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v20_103();
#if FW_VERSION >= 150
    virtual void v20_150();
#endif
    virtual s32 v21(long); virtual void v22();
    virtual void Put(AtracAu_35AA8 *);
};

struct Q_35644 {
    Node60_35644 **data;
    u8 pad4[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    Node60_35644 *Alloc() {
        Node60_35644 *f;
        mtx.Lock();
        if (count < cap) {
            f = data[count++];
        } else {
            f = NULL;
        }
        mtx.Unlock();
        return f;
    }
    void Remove(Node60_35644 *val) {
        mtx.Lock();
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                Node60_35644 *last = data[count - 1];
                count--;
                data[i] = last;
                data[count] = val;
                break;
            }
        }
        mtx.Unlock();
    }
    bool Full() const { return count >= cap; }
    void Clear() { count = 0; }
};

class Obj35644 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vfunc1C(AtracAu_35AA8 *);
    u8 pad4[0x40];
    Sink40_35644 *sink;     /* 0x44 */
    CMutex mtx;
#if FW_VERSION >= 150
    CMutex listLock;
#endif
    u8 pad4C[4];
    u32 unk50;
    u32 unk54;
    u32 unk58;              /* time of the next frame */
#if FW_VERSION == 103
    bool unk5C;
#endif
    bool unk5D;
#if FW_VERSION == 103
    u32 next50;             /* 0x64, values to set once nextItem is decoded */
    u32 next54;
    AtracAu_35AA8 *nextItem;
    long nextPos;           /* 0x70, its unk8 */
#endif
    AtracAu_35AA8 *head;
    AtracAu_35AA8 **tail;
    u8 pad68[0xA0];
    Q_35644 q;
    u8 queue[0x14];         /* output queue */
    void *mpeg;
    void Method_35644(u32 cmd, s32 a2, s32 a3, AtracAu_35AA8 *item);
    s32 Method_35AA8(AtracAu_35AA8 *pkt);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000279E4(s32 arg0) {
    D_00045B94 = arg0;
}

void func_00039014(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h6C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n20;
        } while (var_v0 != NULL);
    }
}

void Obj35644::Method_35644(u32 cmd, s32 a2, s32 a3, AtracAu_35AA8 *item) {
    switch (cmd) {
    case 0:
        break;
    case 4:
        this->mtx.Lock();
        if (!this->q.Full() && this->head != 0) {
            this->listLock.Lock();
            AtracAu_35AA8 *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            this->listLock.Unlock();
            if (n->hasTime) {
                this->unk50 = n->skip50;
                this->unk54 = n->skip54;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    case 5:
        this->mtx.Lock();
        this->q.Remove((Node60_35644 *)a2);
        this->listLock.Lock();
        if (this->head != 0) {
            AtracAu_35AA8 *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            this->listLock.Unlock();
            if (n->hasTime) {
                this->unk50 = n->skip50;
                this->unk54 = n->skip54;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        } else {
            this->listLock.Unlock();
        }
        this->mtx.Unlock();
        break;
    }
}

struct Worker39450;
extern "C" s32 func_00039450(struct Worker39450 *, s32, s32, AtItem39450 *);

extern "C" s32 func_00035860(s32 owner, s32 a1, s32 a2, AtItem39450 **item) {
    return func_00039450((struct Worker39450 *) owner, (*item)->pts, (*item)->size, *item);
}
#endif

#if FW_VERSION == 103
void func_00028A14(s32 arg0) {
    D_00045B98 = arg0;
}

struct Node37A10 {
    u8 pad0[0x18];
    Node37A10 *next;
};
struct List37A10 {
    u8 pad0[0x74];
    Node37A10 *head;
};

extern "C" void func_00037A10(List37A10 *list) {
    Node37A10 *node = list->head;
    if (node != 0) {
        do {
            node = node->next;
        } while (node != 0);
    }
}

void Obj35644::Method_35644(u32 cmd, s32 a2, s32 a3, AtracAu_35AA8 *item) {
    switch (cmd) {
    case 0:
        break;
    case 4: {
        this->mtx.Lock();
        AtracAu_35AA8 *n = item;
        if (a2 != 0 || a3 != 0) {
            if (a2 != 0) {
                this->next50 = a2;
            } else {
                this->next50 = 0;
            }
            if (a3 != 0) {
                this->next54 = a3;
            } else {
                this->next54 = 0;
            }
            this->nextItem = item;
            this->nextPos = item->unk8;
        }
        if (this->unk5C != 0 && item->hasTime == 0) {
            this->sink->Put(item);
        } else if (this->q.Full()) {
            *this->tail = item;
            this->tail = &item->next;
            item->next = 0;
        } else {
            if (this->head != 0) {
                *this->tail = item;
                this->tail = &item->next;
                item->next = 0;
                n = this->head;
                this->head = n->next;
            }
            if (this->nextItem == n && this->nextPos == n->unk8) {
                this->nextItem = 0;
                this->unk50 = this->next50;
                this->unk54 = this->next54;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    }
    case 5:
        this->mtx.Lock();
        this->q.Remove((Node60_35644 *)a2);
        if (this->head != 0) {
            AtracAu_35AA8 *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            if (this->nextItem == n && this->nextPos == n->unk8) {
                this->nextItem = 0;
                this->unk50 = this->next50;
                this->unk54 = this->next54;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    }
}

s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Slot35888 {
    void *buf;
    long f4;
    long f8;
    long fC;
    u8 pad[0x18];
};

struct Obj35888 {
#if FW_VERSION == 103
    u8 pad0[0x48];
#else
    u8 pad0[0x44 + PER_FW(0, 0x14, 4, 4)];
#endif
    s32 lock;
    u8 pad48[4 + PER_FW(0, 0, 8, 8)];
    bool inited;
#if FW_VERSION == 103
    u8 pad4D[0x3B];
#else
    u8 pad4D[0x2B];
#endif
    Slot35888 slots[4];
    u8 pad118[0x24];
    s32 mpeg;
    s32 Method_35888();
};

s32 Obj35888::Method_35888() {
    s32 esSize;
    s32 outSize;
    s32 ret = 0;

    ((void (*)(void *))func_0002C600)(&this->lock);
    if (!this->inited) {
        this->inited = true;
        if (sceMpegQueryAtracEsSize(this->mpeg, &esSize, &outSize) != 0) {
            ret = 4;
        } else {
            for (s32 i = 0; i < 4; i++) {
                this->slots[i].buf = sce_paf_private_memalign(0x40, outSize);
                if (this->slots[i].buf == NULL) {
                    ret = 7;
                    break;
                }
                this->slots[i].fC = 0;
                this->slots[i].f4 = outSize;
                this->slots[i].f8 = outSize;
            }
        }
    }
    ((void (*)(void *))func_0002C61C)(&this->lock);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Node39364 { u8 pad00[0x20]; Node39364 *next; };
struct Dev39364 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60();
    virtual void v64(Node39364 *);
};
struct Obj39364 { u8 pad00[0x44]; Dev39364 *dev; s32 mtx48[2]; s32 mtx50[2]; u8 pad58[4]; s32 unk5C; s32 unk60; u8 pad64[8]; Node39364 *head; Node39364 **tail; };

extern "C" s32 func_00039364(Obj39364 *o) {
    func_0002C600((VideoStateObj *)o->mtx48);
    o->unk5C = 0;
    o->unk60 = 0;
    func_0002C600((VideoStateObj *)o->mtx50);
    while (o->head != 0) {
        Node39364 *n = o->head;
        o->head = n->next;
        o->dev->v64(n);
    }
    o->head = 0;
    o->tail = &o->head;
    func_0002C61C((VideoStateObj *)o->mtx50);
    func_0002C61C((VideoStateObj *)o->mtx48);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00035950(VidQueOwner_14 *);

s32 func_00035950(VidQueOwner_14 *a) {
    a->mutex.Lock();
    volatile s32 *q = (volatile s32 *)((u8 *)a + (0x108 + LAYOUT_103_P20 + LAYOUT_150_M20));
    a->unk78 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20 + LAYOUT_150_M20));
    *((u8 *)a + (0x5C + LAYOUT_103_P4 + LAYOUT_150_M4)) = 1;
    *(s32 *)((u8 *)a + (0x54 + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    *(s32 *)((u8 *)a + (0x60 + LAYOUT_103_P20 + LAYOUT_150_M20)) = 0;
    *(s32 *)((u8 *)a + (0x50 + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    q[2] = 0;
    a->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000359B4(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 39450: puts the node behind the last one of the list */

struct Worker39450 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x50 - 0x38];
    CMutex mutex;
    u8 pad_mx[0x70 - 0x50 - 8];
    AtItem39450 **tail;
};

extern "C" s32 func_00039450(Worker39450 *w, s32 a1, s32 a2, AtItem39450 *node) {
    w->mutex.Lock();
    *w->tail = node;
    w->tail = &node->next;
    node->next = 0;
    w->mutex.Unlock();
    CMsg msg;

    msg.type = 4;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    w->que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 VidQueOwner_14::Post_000359F8(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 VidQueOwner_14::Post_00035A34(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00035A70(VideoWorker13C *arg0, s32 arg1) {
    arg0->unk13C = arg1;
    return 0;
}

s32 func_00035A7C(VideoPafBase *arg0, s32 arg1) {
    arg0->unkBase8 = arg1;
    func_0002B9C0((s32) ((u8 *)arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 sceMpegAtracDecode(void *mpeg, void *au, void *buf, s32 init);

extern "C" void func_0002BF9C(u8 *a0, s32);

s32 Obj35644::Method_35AA8(AtracAu_35AA8 *pkt) {
    void *au = pkt->au;

    if (pkt == NULL) {
        *(s32 *)pkt = 0;
    } else if (au == NULL) {
        *(s32 *)au = 0;
    }
    Node60_35644 *f = this->q.Alloc();
    s32 init;
    if (pkt->hasTime) {
        this->unk5C = false;
        init = 1;
        f->time = pkt->time;
        this->unk58 = pkt->time;
        if (this->unk50 < 0xF00) {
            this->unk50 = 0xF00;
        }
    } else {
        this->unk58 += 0xF00;
        f->time = this->unk58;
        init = 0;
    }
    f->b1 = false;
    f->rate = 48000;
    f->b0 = pkt->hasTime;
    f->unk8 = pkt->unk8;
    f->unk20 = 0xF00;
    if (sceMpegAtracDecode(this->mpeg, au, f->buf, init) != 0) {
        this->q.Remove(f);
        return 0;
    }
    if (this->unk50 < 0xBBB) {
        if (this->unk5D) {
            this->unk5D = false;
            f->b0 = true;
        }
        if (this->unk54 != 0) {
            if (this->unk54 <= 0xF00) {
                f->b1 = true;
                this->sink->v21(f->unk8);
                while (this->head != NULL) {
                    this->sink->Put(this->head);
                    this->head = this->head->next;
                }
                this->tail = &this->head;
                this->unk54 = 0;
            } else {
                this->unk54 -= 0xF00;
            }
            func_0002BF9C(this->queue, (s32)f);
        }
    } else {
        this->unk5D = true;
        this->q.Remove(f);
        if (this->unk50 < 0xF00) {
            this->unk50 = 0;
        } else {
            this->unk50 -= 0xF00;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sceMpegAtracDecode(void *mpeg, void *au, void *buf, s32 init);
#endif

#if FW_VERSION == 150
extern "C" void func_0002BF9C(u8 *a0, s32);
#endif

#if FW_VERSION == 152
extern "C" void func_0002BF9C(u8 *a0, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj35644::Method_35AA8(AtracAu_35AA8 *pkt) {
    void *au = pkt->au;

    if (pkt == NULL) {
        *(s32 *)pkt = 0;
    } else if (au == NULL) {
        *(s32 *)au = 0;
    }
    Node60_35644 *f = this->q.Alloc();
    s32 init;
    if (pkt->hasTime) {
        init = 1;
        f->time = pkt->time;
        this->unk58 = pkt->time;
        if (this->unk50 < 0xF00) {
            this->unk50 = 0xF00;
        }
    } else {
        this->unk58 += 0xF00;
        f->time = this->unk58;
        init = 0;
    }
    f->b1 = false;
    f->rate = 48000;
    f->b0 = pkt->hasTime;
    f->unk8 = pkt->unk8;
    f->unk20 = 0xF00;
    if (sceMpegAtracDecode(this->mpeg, au, f->buf, init) != 0) {
        this->q.Remove(f);
        return 0;
    }
    if (this->unk50 < 0xBBB) {
        if (this->unk5D) {
            this->unk5D = false;
            f->b0 = true;
        }
        if (this->unk54 != 0) {
            if (this->unk54 <= 0xF00) {
                f->b1 = true;
                this->sink->v21(f->unk8);
                this->listLock.Lock();
                while (this->head != NULL) {
                    this->sink->Put(this->head);
                    this->head = this->head->next;
                }
                this->tail = &this->head;
                this->listLock.Unlock();
                this->unk54 = 0;
            } else {
                this->unk54 -= 0xF00;
            }
            func_0002BF9C(this->queue, (s32)f);
        } else {
            this->q.Remove(f);
        }
    } else {
        this->unk5D = true;
        this->q.Remove(f);
        if (this->unk50 < 0xF00) {
            this->unk50 = 0;
        } else {
            this->unk50 -= 0xF00;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044DF0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E08);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E20);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E58);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044E90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00049D98);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_32390", D_00044EB8);
#endif
