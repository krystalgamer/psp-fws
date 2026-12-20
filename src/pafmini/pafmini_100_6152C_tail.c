/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

struct PhMenuItemSlot {
    struct PhMenuItemWidget **items;
    u32 count;
    u32 pad8;
    u32 padC;
    struct PhMenuItemWidget *&operator[](u32 i) { return items[i]; }
};

struct PhMenuSlotVec {
    PhMenuItemSlot *data;
    PhMenuItemSlot &operator[](s32 i) { return data[i]; }
};

struct PhMenuItemWidget {
    void **vtable;
    u8 pad4[0xC];
    u32 flags;
    u8 pad14[0x1D8];
    s32 unk1EC;
};

struct PhMenuList100 {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x30C];
    float unk320;
    u8 pad324[0xC];
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x36C];
    PhMenuSlotVec unk6B8;
    u8 pad6BC[0xC];
    bool unk6C8;
    u8 pad6C9[7];
    s32 unk6D0;
    float unk6D4;
    u8 pad6D8[8];
    float unk6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    u8 pad6F8[4];
    paf::PhWidget *unk6FC;
};

extern "C" {
void func_00077374(PhMenuList100 *self, paf::PhEvent *ev);
void func_000774F4(PhMenuList100 *self, s32 a1, u8 a2);
void func_000776C8(PhMenuList100 *self);
vec4 func_0007BBD4(PhMenuList100 *self);
s32 func_00078D54(PhMenuList100 *self, s32 a1, s32 a2, s32 a3);
void func_000796DC(PhMenuList100 *self, s32 a1, s32 a2);
void func_0007BACC(PhMenuList100 *self, s32 idx, vec4 col);
s32 _ZN3paf9PhHandler9IsTimerCBEi(void *self, s32 id);
}

#if FW_VERSION == 100
extern M2C_UNK D_000D1940;
extern "C" void _ZN3paf7PhEventC1Ejjjiiii(void *, u32, u32, u32, s32, s32, s32, s32);
struct PhEvent_SS {
    void *vt;
    u32 type;
    u32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PhEvent_SS(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g) {
        _ZN3paf7PhEventC1Ejjjiiii(this, a, b, c, d, e, f, g);
    }
    ~PhEvent_SS() { vt = &D_000D1940; }
};

struct PhMenuList_SS : public paf::PhWidget {
    u8 f330;
    u8 pad331[3];
    float step334;
    s32 count338;
    s32 f33C;
    s32 f340;
    u8 pad344[8];
    s32 top34C;
    s32 f350;
    float f354;
    u8 pad358[0x6B4 - 0x358];
    void *scroll6B4;
    u8 pad6B8[0x6C8 - 0x6B8];
    u8 dirty6C8;
    u8 pad6C9[3];
    s32 f6CC;
    s32 sel6D0;
    float curY6D4;
    u8 pad6D8[0x6FC - 0x6D8];
    paf::PhWidget *cursor6FC;
};

extern "C" void func_00060BA0(void *);
extern "C" void func_00060D24(void *);
extern "C" void func_00079EC8(void *);

s32 paf::PhMenuList::SetSelected(int idx) {
    PhMenuList_SS *self = (PhMenuList_SS *)this;
    PhEvent_SS ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (self->f330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= self->count338) {
        return -1;
    }
    if ((*(u32 *)((u8 *)self + 0x10) >> 4) & 1) {
        func_0007BACC((PhMenuList100 *)self, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0007BACC((PhMenuList100 *)self, self->sel6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    self->sel6D0 = idx;
    ((paf::PhHandler *)self)->KillTimerCB(0x100000C);
    self->dirty6C8 = 1;
    self->curY6D4 = -self->step334 * (float)idx;
    paf::PhWidget *c = self->cursor6FC;
    c->SetPos_ontimer(vec4(0.0f, self->curY6D4, 0.0f, 1.0f), 0);
    ((paf::PhHandler *)c)->KillTimerCB(0x1000001);
    ((paf::PhHandler *)self)->KillTimerCB(0x100000A);
    if (self->f6CC != -1) {
        self->top34C = idx - self->f6CC;
    } else {
        s32 t = idx - self->f33C / 2;
        self->top34C = t;
        if (t < 0) {
            self->top34C = 0;
        } else if (t > self->count338 - self->f340) {
            self->top34C = self->count338 - self->f340;
        }
    }
    self->f354 = (float)self->top34C;
    func_00060BA0(self);
    func_00060D24(self);
    func_00079EC8(self);
    if (self->scroll6B4 != 0) {
        func_0007F134((s32)self->scroll6B4, self->f354);
    }
    ev.unkC = self->sel6D0;
    ((paf::PhHandler *)self)->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION == 100
struct PhMenuList_7B6E8 : public paf::PhWidget {
    u8 f330;
    u8 pad331[3];
    float step334;
    s32 count338;
    s32 f33C;
    s32 f340;
    u8 pad344[8];
    s32 top34C;
    s32 f350;
    float f354;
    float f358;
    float f35C;
    u8 pad360[0x6B4 - 0x360];
    void *scroll6B4;
    u8 pad6B8[0x6C8 - 0x6B8];
    bool dirty6C8;
    s32 f6CC;
    s32 sel6D0;
    float curY;
    float startY;
    float endY;
    float curW;
    float startW;
    float endW;
    float curH;
    float startH;
    float endH;
    float t0;
    paf::PhWidget *cursor6FC;
};

struct Menu_7BD40;
struct Timer_7BD40;
extern "C" vec4 func_0007BBD4(PhMenuList100 *);
extern "C" void func_0007BD40(Menu_7BD40 *, Timer_7BD40 *);
extern "C" void func_000610A4(void *, void *);
extern "C" void func_000679A4(void *, float, float, s32);

extern "C" s32 func_0007B6E8(void *self_, s32 idx) {
    PhMenuList_7B6E8 *self = (PhMenuList_7B6E8 *)self_;
    float bottom = self->f354 + (float)(self->f33C - 1);
    PhEvent_SS ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    float fidx = (float)idx;
    if (self->f330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= self->count338) {
        return -1;
    }
    if ((*(u32 *)((u8 *)self + 0x10) >> 4) & 1) {
        func_0007BACC((PhMenuList100 *)self, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0007BACC((PhMenuList100 *)self, self->sel6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    self->startY = self->curY;
    self->endY = -self->step334 * fidx;
    self->startW = self->curW;
    self->startH = self->curH;
    self->sel6D0 = idx;
    vec4 sz = func_0007BBD4((PhMenuList100 *)self);
    if (sz.x != 0.0f) {
        self->dirty6C8 = false;
        self->endW = sz.x;
        self->endH = sz.y;
    } else {
        self->endW = self->curW;
        self->endH = self->curH;
        self->dirty6C8 = true;
    }
    self->t0 = 0.0f;
    float t100 = 100.0f;
    ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(self, 0x100000C, t100, self->t0, 4, (void *)func_0007BD40, 0);
    if ((u8)((paf::PhHandler *)self->cursor6FC)->IsTimerCB(0x1000002)) {
        self->cursor6FC->SetAnim(0x1000002, t100, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    if (fidx < self->f354 || bottom < fidx) {
        self->f358 = self->f354;
        self->top34C = idx;
        self->f35C = fidx;
        if (bottom < fidx) {
            self->top34C = idx - self->f33C + 1;
            self->f35C = fidx - (float)(self->f33C - 1);
        }
        float t200 = 200.0f;
        ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(self, 0x100000A, t200, 0.0f, 4, (void *)func_000610A4, 0);
        func_00079EC8(self);
        if (self->scroll6B4 != 0) {
            func_000679A4(self->scroll6B4, self->f35C, t200, 4);
        }
    }
    ev.unkC = self->sel6D0;
    ((paf::PhHandler *)self)->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007B6E8);
#endif

extern "C" void func_0007BA0C(PhMenuList100 *self, s32 from, s32 to) {
    func_000796DC(self, from, to);
    if (((self->flags >> 4) & 1) == 0) {
        return;
    }
    for (s32 i = from; i <= to; i++) {
        if (i >= 0 && i < self->unk338 && i == self->unk6D0) {
            vec4 col;
            col.x = 1.0f;
            col.y = 1.0f;
            col.z = 1.0f;
            col.w = 1.0f;
            func_0007BACC(self, i, col);
        }
    }
}

static inline vec4 mk_vec4(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

extern "C" void func_0007BACC(PhMenuList100 *self, s32 idx, vec4 col) {
    if (idx < self->unk344 || idx > self->unk348) {
        return;
    }
    s32 slot = idx % (self->unk33C + 1);
    for (u32 i = 0; i < self->unk6B8[slot].count; i++) {
        PhMenuItemWidget *w = self->unk6B8[slot][i];
        if (w->unk1EC == 2) {
            func_000767EC(w, 0, (s32)&col);
        }
    }
}

extern "C" vec4 func_0007BBD4(PhMenuList100 *self) {
    vec4 res = mk_vec4(0.0f, 0.0f, 0.0f, 1.0f);
    s32 sel = self->unk6D0;
    if (sel < self->unk344 || sel > self->unk348) {
        return res;
    }
    s32 slot = sel % (self->unk33C + 1);
    PhMenuItemWidget *w = self->unk6B8[slot][0];
    if (((w->flags >> 12) & 1) == 0) {
        ((paf::PhWidget *)w)->vfunc94(0x12, res.x);
    }
    float f = self->unk320;
    if (f != 0.0f) {
        res.x = f;
    }
    return res;
}

#if FW_VERSION == 100
struct W_63994 { void **vt; };
struct Obj_63994 {
    u8 pad[0x360];
    s32 flags;
    u8 pad364[0x6FC - 0x364];
    W_63994 *w6FC;
};
struct V4_63994 {
    float x, y, z, w;
    V4_63994(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
void func_00063994(void *p) {
    Obj_63994 *self = (Obj_63994 *)p;
    float z = 0.0f;
    V4_63994 v(z, 6.0f, z, 1.0f);
    if (self->flags & 1) {
        v.x = z - 20.0f;
    } else if (self->flags & 2) {
        v.x = 20.0f;
    }
    ((void (*)(W_63994 *, s32, const V4_63994 &))self->w6FC->vt[0x74 / 4])(self->w6FC, 0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00063994);
#endif

#if FW_VERSION == 100
extern const float D_000D8BE8;
struct Timer_7BD40 {
    u8 pad[0x10];
    float t;
};
struct Menu_7BD40 {
    u8 pad0[0x6C8];
    u8 dirty;
    u8 pad6C9[0x6D4 - 0x6C9];
    float curY;
    float startY;
    float endY;
    float curW;
    float startW;
    float endW;
    float curH;
    float startH;
    float endH;
    float t0;
    paf::PhWidget *cursor;
};

extern "C" void func_0007BD40(Menu_7BD40 *self, Timer_7BD40 *timer) {
    float t = timer->t;
    if (self->dirty != 0) {
        vec4 sz = func_0007BBD4((PhMenuList100 *)self);
        if (sz.x != 0.0f) {
            self->startW = self->curW;
            self->endW = sz.x;
            self->startH = self->curH;
            self->endH = sz.y;
            self->t0 = t;
            self->dirty = 0;
        }
    }
    if (t < 1.0f) {
        self->curY = (self->endY - self->startY) * t + self->startY;
        t = (t - self->t0) / (1.0f - self->t0);
        self->curW = (self->endW - self->startW) * t + self->startW;
        self->curH = (self->endH - self->startH) * t + self->startH;
    } else {
        paf::PhWidget *c0 = self->cursor;
        self->curY = self->endY;
        self->curW = self->endW;
        self->curH = self->endH;
        if (!((u8)((paf::PhHandler *)c0)->IsTimerCB(0x1000002))) {
            self->cursor->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
    }
    paf::PhWidget *c = self->cursor;
    c->SetPos_ontimer(vec4(0.0f, self->curY, 0.0f, 1.0f), 0);
    ((paf::PhHandler *)c)->KillTimerCB(0x1000001);
    ((s32 (*)(paf::PhWidget *, s32, const vec4 &))(*(void ***)self->cursor)[0x74 / 4])(self->cursor, 0x12, vec4(self->curW + D_000D8BE8, self->curH, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007BD40);
#endif

s32 func_00064000(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E126C != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_0006402C(void) {
    return D_000E126C;
}

const char *paf::PhNumSpin::WidgetType() {
    return (const char *) D_000E126C;
}

#if FW_VERSION == 100
struct SRender_NumSpin {
    void *vt;
    s32 f4, f8, fC, f10;
    SRender_NumSpin() : vt(&D_000D1930), f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct Alloc_NS1 { Alloc_NS1() {} ~Alloc_NS1() {} };
struct Alloc_NS2 { Alloc_NS2() {} ~Alloc_NS2() {} };
struct Alloc_NS3 { Alloc_NS3() {} ~Alloc_NS3() {} };
struct Sub_NS_6B4 {
    u8 pad[0x10];
    Sub_NS_6B4(const Alloc_NS1 &a = Alloc_NS1());
};
struct Sub_NS_6C4 {
    u8 pad[0x10];
    Sub_NS_6C4(const Alloc_NS2 &a = Alloc_NS2());
};
struct Sub_NS_6E4 {
    u8 pad[0x10];
    Sub_NS_6E4(const Alloc_NS3 &a = Alloc_NS3());
};
class PhNumSpin_Base {
public:
    u8 pad[0x674 - 4];
    PhNumSpin_Base(void *p, void *a);
    virtual void key_anchor();
};
class PhNumSpin_Ctor : public PhNumSpin_Base {
public:
    bool f674;
    bool f675;
    u8 f676;
    u8 f677;
    SRender_NumSpin sr;
    u8 pad2[0x28];
    Sub_NS_6B4 f6B4;
    Sub_NS_6C4 f6C4;
    Sub_NS_6C4 f6D4;
    Sub_NS_6E4 f6E4[2];
    PhNumSpin_Ctor(void *p, void *a);
    virtual void key_anchor();
};
PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(2), sr() {}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064044);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern "C" {
void func_0006599C(void *);
void func_000659EC(void *);
}
struct M_6420C_678 {
    void *vt;
    u8 pad[0x38];
    ~M_6420C_678() { vt = &D_000D1930; }
};
struct M_6420C_6B4 {
    u8 pad[0x10];
    ~M_6420C_6B4() { func_0006599C(this); }
};
struct M_6420C_6C4 {
    u8 pad[0x10];
    ~M_6420C_6C4() { func_000659EC(this); }
};
struct M_6420C_6E4 {
    u8 pad[0x10];
    ~M_6420C_6E4() { func_0005AB94(this); }
};
class PhNumSpin_Dtor : public Class_000D93A0 {
public:
    u8 pad[0x674 - sizeof(Class_000D93A0)];
    u8 f674;
    u8 pad675[3];
    M_6420C_678 m678;
    M_6420C_6B4 m6B4;
    M_6420C_6C4 m6C4;
    M_6420C_6C4 m6D4;
    M_6420C_6E4 m6E4[2];
    virtual ~PhNumSpin_Dtor();
    virtual void key_anchor();
};
PhNumSpin_Dtor::~PhNumSpin_Dtor() {
    if (f674 != 0) {
        void **arr = (void **) ((u8 *) this + 0x68C);
        for (s32 i = 0; i < 10; i++) {
            func_00049968(arr[i]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0006420C);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_000642C4);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0006437C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8BE8);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8BF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_00105D50);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CD0);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CD8);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CDC);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CE0);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CE4);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CE8);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CEC);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CF0);

INCLUDE_RODATA("nonmatchings/pafmini_100_6152C_tail", D_000D8CF4);

#if FW_VERSION == 100
extern "C" {
void func_00068CE0(void *);
void _ZN3paf8PhWidget14SetPos_ontimerERK4vec4PS0_(void *, const vec4 &, void *);
vec4 _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(void *, void *, const vec4 &);
}

static inline vec4 mkv_6443C(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct LblV_6443C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(const vec4 &);
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual s32 SetAnim(s32 id, float dur, float delay, s32 ease, const vec4 &val);

    void SetPos(const vec4 &p, void *parent) {
        _ZN3paf8PhWidget14SetPos_ontimerERK4vec4PS0_(this, p, parent);
        ((s32 (*)(void *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(this, 0x01000001);
    }
    void SetColor(const vec4 &c) {
        v20(c);
        ((s32 (*)(void *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(this, 0x01000002);
    }
};

template <typename T>
struct Arr_6443C {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    T &operator[](u32 i) { return data[i]; }
    u32 size() const { return count; }
};

struct PhNumSpin_6443C {
    u8 p0[0x333];
    u8 f333;
    u8 p334[4];
    s32 f338;
    u8 p33C[8];
    s32 f344;
    s32 f348;
    s8 f34C;
    u8 p34D[3];
    u32 f350;
    float f354;
    float f358;
    u8 p35C[0x319];
    bool f675;
    u8 p676[0x16];
    void *f68C[10];
    Arr_6443C<float> f6B4;
    Arr_6443C<u8> f6C4;
    Arr_6443C<u8> f6D4;
    Arr_6443C<LblV_6443C *> f6E4[2];
};

extern "C" void func_0006443C(PhNumSpin_6443C *self) {
    if (self->f348 != self->f344) {
        s32 prevVal = self->f348;
        if (prevVal == -1) {
            prevVal = self->f338;
        }
        s32 curVal = self->f344;
        u32 prevDigits = self->f6E4[0].size();
        u32 curDigits = self->f6E4[0].size();
        float totalWidth = self->f354;
        if (self->f675) {
            prevDigits = 0;
            {
                s32 v = self->f348;
                for (u32 i = 0; i < self->f6B4.size(); i++) {
                    v /= 10;
                    prevDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
            curDigits = 0;
            totalWidth = 0.0f;
            {
                s32 v = self->f344;
                for (u32 i = 0; i < self->f6B4.size(); i++) {
                    v /= 10;
                    totalWidth += self->f6B4[i];
                    curDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
        }
        float x;
        if (self->f350 & 1) {
            x = totalWidth;
        } else if (self->f350 & 2) {
            x = 0.0f;
        } else {
            x = totalWidth * 0.5f;
        }
        for (u32 i = 0; i < self->f6E4[0].size(); i++) {
            u8 base = self->f6C4[i];
            u8 prevD = prevVal % base;
            u8 curD = curVal % base;
            x -= self->f6B4[i];
            if (prevD != curD || i >= prevDigits || self->f348 == -1) {
                u8 oldSlot = self->f6D4[i];
                u8 newSlot = self->f6D4[i] ^ 1;
                func_0007686C(self->f6E4[newSlot][i], (s32)self->f68C[curD]);
                if (self->f333 != 0) {
                    vec4 pos = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(self->f6E4[oldSlot][i], 0, mkv_6443C(0.0f, 0.0f, 0.0f, 1.0f));
                    pos.y = 0.0f;
                    self->f6E4[oldSlot][i]->SetPos(pos, 0);
                    pos.y = 10.0f * (float)self->f34C;
                    self->f6E4[oldSlot][i]->SetAnim(0x01000001, self->f358, 0.0f, 4, pos);
                    self->f6E4[newSlot][i]->SetPos(mkv_6443C(x, -10.0f * (float)self->f34C, 0.0f, 1.0f), 0);
                    self->f6E4[newSlot][i]->SetAnim(0x01000001, self->f358, 0.0f, 4, mkv_6443C(x, 0.0f, 0.0f, 1.0f));
                    self->f6E4[oldSlot][i]->SetAnim(0x01000002, self->f358, 0.0f, 4, mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetAnim(0x01000002, self->f358, 0.0f, 4, mkv_6443C(1.0f, 1.0f, 1.0f, 1.0f));
                } else {
                    self->f6E4[newSlot][i]->SetPos(mkv_6443C(x, 0.0f, 0.0f, 1.0f), 0);
                    self->f6E4[oldSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 1.0f));
                }
                self->f6D4[i] = newSlot;
            } else {
                if (prevDigits != curDigits) {
                    self->f6E4[self->f6D4[i]][i]->SetPos(mkv_6443C(x, 0.0f, 0.0f, 1.0f), 0);
                }
            }
            if (i >= curDigits) {
                self->f6E4[self->f6D4[i]][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
            }
            u8 b2 = self->f6C4[i];
            prevVal /= b2;
            curVal /= b2;
        }
    }
    func_00068CE0(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0006443C);
#endif

#if FW_VERSION == 100
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumScale(const void *);
extern "C" void sceGumPopMatrix(void);
extern "C" void func_00068DC4(s32);

struct Vec3_64AA4 { float x, y, z; };
struct Vec4_64AA4 { float x, y, z, w; };
struct Vt64AA4 {
    void *f00, *f04;
    void (*render)(void *, void *, Vec4_64AA4 *);
};
struct Child64AA4 {
    Vt64AA4 *vt;
};
struct Sub64AA4 {
    u8 pad[0xC];
    Child64AA4 *children[10];
};
struct Obj64AA4 {
    u8 pad0[0x676];
    u8 state;
    u8 pad677[0x9];
    Sub64AA4 sub;
};

extern "C" void func_00064AA4(s32 arg0) {
    Obj64AA4 *self = (Obj64AA4 *) arg0;
    u8 st = self->state;
    if (st < 2) {
        if (st == 0) {
            self->state = 1;
        } else {
            Vec3_64AA4 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            sceGumPushMatrix();
            sceGumScale(&zero);
            self->state = 2;
            Sub64AA4 *sub = &self->sub;
            for (s32 i = 0; i < 10; i++) {
                Vec4_64AA4 col;
                col.x = 1.0f;
                col.y = 1.0f;
                col.z = 1.0f;
                col.w = 1.0f;
                sub->children[i]->vt->render(sub->children[i], self, &col);
                if (func_0004BE34((struct Unk_func_0004BE34_0 *) sub->children[i]) == 0) {
                    self->state = 1;
                }
            }
            sceGumPopMatrix();
        }
    }
    func_00068DC4(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064AA4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2);
extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2) {
    if (a1 == 0x32) {
        a0[0x675] = a2;
        return 0;
    }
    return ((s32 (*)(char *, s32, bool))func_00068EE0)(a0, a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007CAD0);
#endif

#if FW_VERSION == 100
struct VecF_64BBC {
    float *data;
    u32 count;
    u32 size() const { return count; }
    float &operator[](u32 i) { return data[i]; }
};
struct Widget64BBC {
    void **vt;
};
struct Obj64BBC {
    void **vt;
    u8 pad04[0x31C];
    float f320;
    u8 pad324[0x30];
    float f354;
    u8 pad358[0x318];
    Widget64BBC *f670;
    u8 pad674[0x40];
    VecF_64BBC vec;
};

extern "C" s32 func_00064BBC(s32 arg0, s32 style, float val) {
    Obj64BBC *self = (Obj64BBC *) arg0;
    if (style != 0x33) {
        return ((paf::PhWidget *) self)->SetStyle(style, val);
    }
    if (val > 0.0f) {
        for (u32 i = 1; i < self->vec.size(); i++) {
            self->vec[i] = val;
        }
        float w = val * (float) (self->vec.size() - 1);
        self->f354 = w;
        if (self->f320 == 0.0f) {
            vec4 tmp(w + 44.0f, 0.0f, 0.0f, 1.0f);
            ((void (*)(void *, s32, const vec4 &)) self->f670->vt[0x74 / 4])(self->f670, 0x12, tmp);
        }
        ((void (*)(void *)) self->vt[0xC8 / 4])(self);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064BBC);
#endif

#if FW_VERSION == 100
struct PhNumSpin_64D3C {
    u8 pad0[0x68C];
    s32 arr[10];
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_000695A0(void *, s32, u32);

extern "C" s32 func_00064D3C(PhNumSpin_64D3C *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069010(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_00049FE8)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_00049FE8)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069010(self, key, prop, val);
}

extern "C" s32 func_00064E20(PhNumSpin_64D3C *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069124(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_0004A0A4)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_0004A0A4)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069124(self, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064E20);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069238(void *, u32, s32, float);

struct Child_64F08 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70();
    virtual s32 SetStyle74(s32, const vec4 &);
};

struct FloatArr_64F08 {
    float *data;
    s32 count;
    inline float &operator[](s32 i) { return *(data + i); }
};

struct NumSpin_64F08 {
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
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4();
    virtual void vC8();
    u8 pad04[0x31C];
    float sizeX320;
    u8 pad324[0x30];
    float totalW354;
    u8 pad358[0x318];
    Child_64F08 *child670;
    u8 pad674[0x18];
    s32 texts68C[10];
    FloatArr_64F08 widths6B4;
};

extern "C" s32 func_00064F08(NumSpin_64F08 *self, u32 key, s32 prop, float val) {
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    s32 idx = (s32)(key >> 16);
    if (prop == 0x33) {
        if (idx < 0 || idx >= self->widths6B4.count) return 0;
        self->widths6B4[idx] = val;
        self->totalW354 = 0.0f;
        for (u32 i = 0; i < (u32)self->widths6B4.count; i++) {
            self->totalW354 += self->widths6B4[i];
        }
        if (self->sizeX320 == 0.0f) {
            vec4 v(self->totalW354 + 44.0f, 0.0f, 0.0f, 1.0f);
            self->child670->SetStyle74(0x12, v);
        }
        self->vC8();
        return 0;
    }
    if (idx < 0 || idx >= 10) return func_00069238(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, float))func_0004A184)(self->texts68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, float))func_0004A184)(self->texts68C[i], prop, val);
            }
            return r;
    }
    return func_00069238(self, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064F08);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000650BC(PhNumSpin_64D3C *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069340(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069340(self, key, prop, val);
}

extern "C" s32 func_000651A4(PhNumSpin_64D3C *self, s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000695A0(self, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_0004A5A4)(self->arr[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_0004A5A4)(self->arr[i], prop);
            }
            return r;
    }
    return func_000695A0(self, prop, key);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_000651A4);
#endif

#if FW_VERSION == 100
extern "C" vec4 _Z6clamp4RK4vec4ff(const vec4 &, float, float);
struct PhNumSpin_7D0C8 {
    u8 p0[0x210];
    vec4 f210;
    u8 p1[0x112];
    u8 f332;
    u8 p2[0x359];
    struct PafDequeOwner *f68C[10];
};
struct Kf_6152C { float v; };
extern "C" const Kf_6152C D_00105DA8 = {1.0f};
extern "C" void func_0007D0C8(PhNumSpin_7D0C8 *self, const vec4 &col) {
    self->f210 = _Z6clamp4RK4vec4ff(col, 0.0f, D_00105DA8.v);
    if (self->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_0004A6D8(self->f68C[i], 0, (s32) &col);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007D0C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);

int paf::PhNumSpin::SetDigitMaxTbl(int const *tbl) {
    int r = -1;
    u32 i;

    if (*((u8 *) this + 0x332) != 0) {
        if (tbl != 0) {
            PafArray<u8> *digits = (PafArray<u8> *) ((u8 *) this + 0x6C4);

            for (i = 0; i < (u32) digits->count; i++) {
                (*(PafArray<u8> *) ((u8 *) this + 0x6C4))[i] = *tbl++;
            }
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION == 100
struct PhNumSpinV_65908 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(s32, const vec4 &);
};
struct PhNumSpin_65908 {
    u8 p0[0x350];
    u32 f350;
    float f354;
    u8 p1[0x318];
    PhNumSpinV_65908 *f670;
};
struct Kf4_6152C { float v[4]; };
extern "C" const Kf_6152C D_00105DBC = {0.5f};
extern "C" const Kf4_6152C D_00105DC0 = {{1.0f, 0.0f, 0.0f, 0.0f}};
extern "C" void func_00065908(PhNumSpin_65908 *self) {
    float x = 0.0f;
    if (self->f350 & 1) {
        x = self->f354 * D_00105DBC.v;
    } else if (self->f350 & 2) {
        x = -self->f354 * D_00105DBC.v;
    }
    vec4 v(x, 0.0f, 0.0f, D_00105DC0.v[0]);
    self->f670->v29(0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00065908);
#endif
