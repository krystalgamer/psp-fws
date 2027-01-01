/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: twin of paf_089CD8.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAFMINI_OWN_D_000D1930
#define PAFMINI_OWN_D_000E6034
#define PAFMINI_OWN_func_00074754
#define PAFMINI_OWN_func_0005BF74
#include "pafmini_decls.h"

/* as in paf_decls.h */
struct Unk_func_000E2B10_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct PafEventRaw {
    u8 pad0[0x8];
    u32 flags8;
    s32 paramC;
};

extern M2C_UNK D_00106CA8;
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
extern "C" void func_00074754(paf::PhIPAddr *);
extern "C" s32 func_0005BF74(struct Unk_func_000E2B10_0 *arg0);
extern "C" void func_0005C1A8(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);

extern "C" {
extern char D_000F2A48[];
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

extern "C" {
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

typedef s32 (*PhXmVf_150)(void *, s32, s32);

extern "C" {
extern M2C_UNK D_000D1930;
s32 func_00073CE8(void *);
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
        vt = &D_000D1930;
    }
};

class Class_00105508 : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_E1B4C sr;
    s32 unk35C[10];
    s32 unk384;
    Class_00105508(paf::PhWidget *parent);
    virtual ~Class_00105508();
};

struct Info_88710 : public paf::PhWidget {
    u8 pad330[0x58];
    paf::PhWidget *child388;
    u8 pad38C[4];
    paf::PhWidget *children390[4];
    int Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id);
};

extern "C" {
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

extern "C" {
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
extern V4_890E8 D_0010FAD0, D_0010FAE0, D_0010FAF0, D_0010FB00, D_0010FB10;
}

s32 func_0005AF6C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_000E1230;
}

Class_00105508::Class_00105508(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    this->f330 = 1;
    this->f334 = 0;
    new (&this->sr) SRender_E1B4C();
    this->flags |= 0x590;
}

Class_00105508::~Class_00105508() {
    s32 *p = this->unk35C;
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(this->unk384);
    *(char **)&this->sr = (char *)&D_000D1930;
}

INCLUDE_RODATA("nonmatchings/pafmini_075A74", D_000D8520);

struct Obj_88DAC;
extern "C" {
void on_spin_up(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
void on_spin_down(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
void on_spin_focus_in(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
void on_spin_focus_out(s32 arg0, s32 arg1, s32 arg2);
void on_spin_change(s32 arg0, s32 arg1, paf::PhHandler *arg2);
void func_0003DDCC(void *, void *);
void func_0005C1A8(s32, paf::PhEvent *, paf::PhIPAddr *);
void func_0006235C(void *, void *, void *);
void func_000763DC(void *, void *, void *);
void func_0006CDC0(void *, void *, void *);
void func_00074BF8(void *, paf::PhEvent *, paf::PhHandler *);
void func_00074CF0(void *, paf::PhEvent *, Obj_88DAC *);
}

typedef void (*CbFn_87DA4)(paf::PhWidget *, paf::PhEvent *, void *);

struct Str_87DA4 {
    void *p0;
    s32 p4;
    u8 pad8[0x18];
    inline Str_87DA4(const char *s) : p0(&D_000E6034), p4(0) {
        ((s32 (*)(void *, const char *))func_000340C4)(this, s);
    }
    inline ~Str_87DA4() {
        ((void (*)(void *))func_0000A8F8)(this);
    }
};

struct SRender_D {
    virtual ~SRender_D();
    s32 f4; s32 f8; s32 fC; void *f10;
    inline SRender_D() : f4(1), f8(1), fC(0x01110140), f10(0) {}
};
struct AppearBase_D {
    virtual ~AppearBase_D();
    void *f4;
    SRender_D sr;
    inline AppearBase_D() : f4(0) {}
};
struct AppearBg_87DA4 : public AppearBase_D {
    virtual ~AppearBg_87DA4();
    u8 pad1C[0x3E0 - 0x1C];
    inline AppearBg_87DA4() {
        func_0003DDCC((u8 *)this + 0x20, &sr);
    }
};

struct AppearBase_NV {
    void *vt;
    void *f4;
    SRender_D sr;
    inline AppearBase_NV() : f4(0), sr() {}
};

struct AppearDot_87DA4 : AppearBase_NV {
    paf::PhSText *stext;
    bool owned;
    u8 pad21[3];
    inline AppearDot_87DA4(paf::PhSText *st) : AppearBase_NV() {
        vt = &D_00106CA8;
        paf::PhSText *t;
        if (st != 0) {
            t = st;
        } else {
            paf::PhSText *n = (paf::PhSText *)::operator new(0x1A0);
            func_0006235C(n, &sr, 0);
            t = n;
        }
        stext = t;
        owned = (st == 0);
    }
};

struct WidgetV_87DA4 : public paf::PhWidget {
    void call68(s32 a, s32 b) { vfunc68(a, (bool)b); }
    void call6C(s32 a, s32 b) { vfunc6C(a, b); }
    void call74(s32 a, const vec4 &v) { vfunc74(a, v); }
    void call80(s32 a, s32 b, float c) { vfunc80(a, b, c); }
    inline void SetDisp(u8 a, u8 b) {
        unk1FE = a;
        unk1FF = b;
        UpdateCameras();
    }
};

s32 paf::PhIPAddr::CreateChildren() {
    WidgetV_87DA4 *bg = (WidgetV_87DA4 *)::operator new(0x330);
    AppearBg_87DA4 *app = new AppearBg_87DA4();
    func_000763DC(bg, this, app);
    this->bg = bg;
    bg->call6C(0xF, 0x20);
    this->bg->vfunc6C(0x19, 1);
    this->bg->SetColor(this->color);
    this->bg->SetVisible(1, this->metaAlpha);
    paf::PhWidget *shown = this->bg;
    shown->unk1FE = 0;
    shown->unk1FF = 0;
    shown->UpdateCameras();

    WidgetV_87DA4 *focus = (WidgetV_87DA4 *)::operator new(0x340);
    func_0006CDC0(focus, this, 0);
    this->focus = focus;
    focus->SetCallBack(0x80001, (CbFn_87DA4)func_0005C1A8, this);
    this->focus->SetCallBack(0x180004, (CbFn_87DA4)func_0005C234, this);
    this->focus->SetCallBack(0x180005, (CbFn_87DA4)func_0005C260, this);
    this->focus->SetCallBack(0x20001, (CbFn_87DA4)func_00074BF8, this);
    this->focus->SetCallBack(0x20002, (CbFn_87DA4)func_00074CF0, this);
    this->focus->SetCallBack(0x20003, (CbFn_87DA4)func_0005C33C, this);
    this->focus->SetCallBack(0x20004, (CbFn_87DA4)func_0005C368, this);
    this->focus->SetCallBack(0x20005, (CbFn_87DA4)func_0005C394, this);
    this->focus->SetCallBack(0x20006, (CbFn_87DA4)func_0005C3C0, this);

    paf::PhSText *dotTex = (paf::PhSText *)::operator new(0x1A0);
    func_0006235C(dotTex, this->render348, 0);
    this->dotText = dotTex;
    ((void (*)(void *, s32, float))func_0004A184)(dotTex, 0x1B, 7.605f);
    ((void (*)(void *, s32, s32))func_0004A0A4)(this->dotText, 0xF, 0x70);
    ((void (*)(void *, s32, s32))func_0004A0A4)(this->dotText, 0xE, 0x30);
    {
        Str_87DA4 s(".");
        ((s32 (*)(void *, void *))func_0004A5A4)(this->dotText, &s);
    }

    for (s32 i = 0; i < 3; i++) {
        WidgetV_87DA4 *dot = (WidgetV_87DA4 *)::operator new(0x330);
        AppearDot_87DA4 *da = new AppearDot_87DA4(this->dotText);
        new (dot) paf::PhLabelText(this, (paf::PhAppear *)da);
        this->dots[i] = dot;
        dot->SetColor(this->color);
        this->dots[i]->SetVisible(1, this->metaAlpha);
    }

    for (s32 i = 0; i < 10; i++) {
        paf::PhSText *t = (paf::PhSText *)::operator new(0x1A0);
        func_0006235C(t, this->render348, 0);
        this->digits[i] = t;
    }

    for (s32 i = 0; i < 4; i++) {
        paf::PhNumSpin *sp = new paf::PhNumSpin(this, 0);
        this->spins[i] = sp;
        sp->Create(0, 255, true, 3, this->digits, 0);
        this->spins[i]->vfunc6C(0xE, 2);
        this->spins[i]->vfunc68(0x32, true);
        this->spins[i]->vfunc80(10, 0x1B, 7.605f);
    }

    vec4 pos;
    pos.w = 1.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.x = 20.28f;
    this->spins[0]->SetPos(pos + *(const vec4 *)&D_0010FB10);
    pos.x += 20.28f;
    pos.x += 6.76f;
    this->dots[0]->SetPos(pos);
    pos.x += 6.76f;
    pos.x += 20.28f;
    this->spins[1]->SetPos(pos + *(const vec4 *)&D_0010FB10);
    pos.x += 20.28f;
    pos.x += 6.76f;
    this->dots[1]->SetPos(pos);
    pos.x += 6.76f;
    pos.x += 20.28f;
    this->spins[2]->SetPos(pos + *(const vec4 *)&D_0010FB10);
    pos.x += 20.28f;
    pos.x += 6.76f;
    this->dots[2]->SetPos(pos);
    pos.x += 6.76f;
    pos.x += 20.28f;
    this->spins[3]->SetPos(pos + *(const vec4 *)&D_0010FB10);

    this->focus->SetPos(*(const vec4 *)&D_0010FAE0);
    this->focus->SetSize(*(const vec4 *)&D_0010FAD0);
    this->bg->SetPos(*(const vec4 *)&D_0010FAE0);
    this->bg->vfunc74(0x12, *(const vec4 *)&D_0010FAD0);

    for (s32 i = 0; i < 4; i++) {
        this->spins[i]->SetCallBack(0x20005, (CbFn_87DA4)on_spin_up, this);
        this->spins[i]->SetCallBack(0x20006, (CbFn_87DA4)on_spin_down, this);
        this->spins[i]->SetCallBack(0x80002, (CbFn_87DA4)on_spin_focus_in, this);
        this->spins[i]->SetCallBack(0x80003, (CbFn_87DA4)on_spin_focus_out, this);
        this->spins[i]->SetCallBack(0x180009, (CbFn_87DA4)on_spin_change, this);
    }

    func_00074754(this);
    return 0;
}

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
        func_0005BCDC(this);
        return 4;
    }
    return 0;
}

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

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

void func_00074754(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->octets[i] = arg0->spins[i]->value;
    }
}

void func_0005BCDC(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->spins[i]->SetSelected(arg0->octets[i]);
    }
}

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
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}

s32 func_0005BF74(struct Unk_func_000E2B10_0 *arg0) {
    return arg0->unk330 == 0;
}

s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_0005BF74((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_0005BCDC((paf::PhIPAddr *)self);
    case 2:
        if (func_0005BF74((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAD0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_0005BF74((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00074754((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAF0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}

void func_0005C1A8(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else if (func_0005BF80((s32) arg2, 0) != -1) {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80006, arg1);
        arg2->DoCallBack(0x80003, arg1);
    }
}

void func_0005C234(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
}

void func_0005C260(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80007, arg1);
}

void Info_88CB4::Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_0005BF74((Unk_func_000E2B10_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    w2->unk1FE = 1;
    w2->unk1FF = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}

extern "C" void func_00074CF0(void *a0, paf::PhEvent *ev, Obj_88DAC *obj) {
    if (((s32 (*)(void *))func_0005BF74)(obj) == 0) {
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

void func_0005C33C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20003, arg1);
}

void func_0005C368(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20004, arg1);
}

void func_0005C394(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20005, arg1);
}

void func_0005C3C0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20006, arg1);
}

extern "C" void on_spin_up(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 0) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

extern "C" void on_spin_down(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 1) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

extern "C" void on_spin_focus_in(s32 arg0, struct PafEventRaw *arg1, s32 arg2) {
    if (((u32) arg1->flags8 >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

extern "C" void on_spin_focus_out(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

extern "C" void on_spin_change(s32 arg0, s32 arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FAD0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        D_0010FAE0.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        D_0010FAF0.set(81.12000275f, 20.28000069f, 0.0f, 0.0f);
        D_0010FB00.set(-11.0f, 6.0f, 0.0f, 1.0f);
        D_0010FB10.set(11.0f, 0.0f, 0.0f, 1.0f);
    }
}

void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}
