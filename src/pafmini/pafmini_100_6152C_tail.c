/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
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
    void SwapItems(s32 from, s32 to);
    void SetItemCol(s32 idx, vec4 col);
    vec4 GetItemSize();
};

extern "C" {
}

#if FW_VERSION == 100
extern "C" void func_00079EC8(paf::PhList *);

s32 paf::PhMenuList::SetSelected(int idx) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= this->unk338) {
        return -1;
    }
    if ((this->unk10 >> 4) & 1) {
        this->SetItemColor(idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    this->SetItemColor(this->unk6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    this->unk6D0 = idx;
    this->KillTimerCB(0x100000C);
    this->unk6C8 = 1;
    this->unk6D4 = -this->unk334 * (float)idx;
    paf::PhWidget *c = this->unk6FC;
    c->SetPos_ontimer(vec4(0.0f, this->unk6D4, 0.0f, 1.0f), 0);
    c->KillTimerCB(0x1000001);
    this->KillTimerCB(0x100000A);
    if (this->unk6CC != -1) {
        this->unk34C = idx - this->unk6CC;
    } else {
        s32 t = idx - this->unk33C / 2;
        this->unk34C = t;
        if (t < 0) {
            this->unk34C = 0;
        } else if (t > this->unk338 - this->unk340) {
            this->unk34C = this->unk338 - this->unk340;
        }
    }
    this->scrollPos = (float)this->unk34C;
    func_00060BA0(this);
    func_00060D24(this);
    func_00079EC8(this);
    if (this->scroll != 0) {
        func_0007F134((u8 *)this->scroll, this->scrollPos);
    }
    ev.unkC = this->unk6D0;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION == 100
struct PhMenuList_7B6E8 : public paf::PhList {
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
    s32 Method(s32 idx);
};

struct Menu_7BD40;
struct Timer_7BD40;
extern "C" void func_0007BACC(void *, s32, vec4);
extern "C" vec4 func_0007BBD4(void *);
extern "C" void func_0007BD40(Menu_7BD40 *, Timer_7BD40 *);
extern "C" void func_000610A4(void *, void *);
extern "C" void func_000679A4(void *, float, float, s32);

s32 PhMenuList_7B6E8::Method(s32 idx) {
    PhMenuList_7B6E8 *self = this;
    float bottom = self->scrollPos + (float)(self->unk33C - 1);
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    float fidx = (float)idx;
    if (self->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= self->unk338) {
        return -1;
    }
    if ((*(u32 *)((u8 *)self + 0x10) >> 4) & 1) {
        func_0007BACC(self, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0007BACC(self, self->sel6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    self->startY = self->curY;
    self->endY = -self->unk334 * fidx;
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
    if (fidx < self->scrollPos || bottom < fidx) {
        self->animStart = self->scrollPos;
        self->unk34C = idx;
        self->animEnd = fidx;
        if (bottom < fidx) {
            self->unk34C = idx - self->unk33C + 1;
            self->animEnd = fidx - (float)(self->unk33C - 1);
        }
        float t200 = 200.0f;
        ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(self, 0x100000A, t200, 0.0f, 4, (void *)func_000610A4, 0);
        func_00079EC8(self);
        if (self->scroll != 0) {
            func_000679A4(self->scroll, self->animEnd, t200, 4);
        }
    }
    ev.unkC = self->sel6D0;
    self->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007B6E8);
#endif

extern "C" void func_000796DC(PhMenuList100 *, s32, s32);
void PhMenuList100::SwapItems(s32 from, s32 to) {
    func_000796DC(this, from, to);
    if (((this->flags >> 4) & 1) == 0) {
        return;
    }
    for (s32 i = from; i <= to; i++) {
        if (i >= 0 && i < this->unk338 && i == this->unk6D0) {
            vec4 col;
            col.x = 1.0f;
            col.y = 1.0f;
            col.z = 1.0f;
            col.w = 1.0f;
            func_0007BACC(this, i, col);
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

void paf::PhMenuList::SetItemColor(s32 idx, vec4 col) {
    if (idx < this->unk344 || idx > this->unk348) {
        return;
    }
    s32 slot = idx % (this->unk33C + 1);
    for (u32 i = 0; i < this->rows[slot].count; i++) {
        paf::PhWidget *w = this->rows[slot][i];
        if (w->unk1EC == 2) {
            func_000767EC((PhMenuItemWidget *)w, 0, (s32)&col);
        }
    }
}

vec4 paf::PhMenuList::GetCurSize() {
    vec4 res = mk_vec4(0.0f, 0.0f, 0.0f, 1.0f);
    s32 sel = this->unk6D0;
    if (sel < this->unk344 || sel > this->unk348) {
        return res;
    }
    s32 slot = sel % (this->unk33C + 1);
    paf::PhWidget *w = this->rows[slot][0];
    if (((w->unk10 >> 12) & 1) == 0) {
        w->vfunc94(0x12, res.x);
    }
    float f = this->unk320.x;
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

    void Fn_00063994();
};
struct V4_63994 {
    float x, y, z, w;
    V4_63994(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
void Obj_63994::Fn_00063994() {
    float z = 0.0f;
    V4_63994 v(z, 6.0f, z, 1.0f);
    if (this->flags & 1) {
        v.x = z - 20.0f;
    } else if (this->flags & 2) {
        v.x = 20.0f;
    }
    ((void (*)(W_63994 *, s32, const V4_63994 &))this->w6FC->vt[0x74 / 4])(this->w6FC, 0x10, v);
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
    void OnTimer(Timer_7BD40 *timer);
};

void Menu_7BD40::OnTimer(Timer_7BD40 *timer) {
    float t = timer->t;
    if (this->dirty != 0) {
        vec4 sz = func_0007BBD4(this);
        if (sz.x != 0.0f) {
            this->startW = this->curW;
            this->endW = sz.x;
            this->startH = this->curH;
            this->endH = sz.y;
            this->t0 = t;
            this->dirty = 0;
        }
    }
    if (t < 1.0f) {
        this->curY = (this->endY - this->startY) * t + this->startY;
        t = (t - this->t0) / (1.0f - this->t0);
        this->curW = (this->endW - this->startW) * t + this->startW;
        this->curH = (this->endH - this->startH) * t + this->startH;
    } else {
        paf::PhWidget *c0 = this->cursor;
        this->curY = this->endY;
        this->curW = this->endW;
        this->curH = this->endH;
        if (!((u8)c0->IsTimerCB(0x1000002))) {
            this->cursor->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
    }
    paf::PhWidget *c = this->cursor;
    c->SetPos_ontimer(vec4(0.0f, this->curY, 0.0f, 1.0f), 0);
    c->KillTimerCB(0x1000001);
    ((s32 (*)(paf::PhWidget *, s32, const vec4 &))(*(void ***)this->cursor)[0x74 / 4])(this->cursor, 0x12, vec4(this->curW + D_000D8BE8, this->curH, 0.0f, 1.0f));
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
}

static inline vec4 mkv_6443C(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct LblV_6443C : public paf::PhWidget {
    void SetPos(const vec4 &p, void *parent) {
        SetPos_ontimer(p, (paf::PhWidget *)parent);
        KillTimerCB(0x01000001);
    }
    void SetColor(const vec4 &c) {
        vfunc50(c);
        KillTimerCB(0x01000002);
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
    void Update();
};

void PhNumSpin_6443C::Update() {
    if (this->f348 != this->f344) {
        s32 prevVal = this->f348;
        if (prevVal == -1) {
            prevVal = this->f338;
        }
        s32 curVal = this->f344;
        u32 prevDigits = this->f6E4[0].size();
        u32 curDigits = this->f6E4[0].size();
        float totalWidth = this->f354;
        if (this->f675) {
            prevDigits = 0;
            {
                s32 v = this->f348;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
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
                s32 v = this->f344;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
                    v /= 10;
                    totalWidth += this->f6B4[i];
                    curDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
        }
        float x;
        if (this->f350 & 1) {
            x = totalWidth;
        } else if (this->f350 & 2) {
            x = 0.0f;
        } else {
            x = totalWidth * 0.5f;
        }
        for (u32 i = 0; i < this->f6E4[0].size(); i++) {
            u8 base = this->f6C4[i];
            u8 prevD = prevVal % base;
            u8 curD = curVal % base;
            x -= this->f6B4[i];
            if (prevD != curD || i >= prevDigits || this->f348 == -1) {
                u8 oldSlot = this->f6D4[i];
                u8 newSlot = this->f6D4[i] ^ 1;
                func_0007686C((struct PafWidgetLayout *)this->f6E4[newSlot][i], (s32)this->f68C[curD]);
                if (this->f333 != 0) {
                    vec4 pos = this->f6E4[oldSlot][i]->GetPos((paf::PhWidget *)0, mkv_6443C(0.0f, 0.0f, 0.0f, 1.0f));
                    pos.y = 0.0f;
                    this->f6E4[oldSlot][i]->SetPos(pos, 0);
                    pos.y = 10.0f * (float)this->f34C;
                    this->f6E4[oldSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, pos);
                    this->f6E4[newSlot][i]->SetPos(mkv_6443C(x, -10.0f * (float)this->f34C, 0.0f, 1.0f), 0);
                    this->f6E4[newSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, mkv_6443C(x, 0.0f, 0.0f, 1.0f));
                    this->f6E4[oldSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_6443C(1.0f, 1.0f, 1.0f, 1.0f));
                } else {
                    this->f6E4[newSlot][i]->SetPos(mkv_6443C(x, 0.0f, 0.0f, 1.0f), 0);
                    this->f6E4[oldSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 1.0f));
                }
                this->f6D4[i] = newSlot;
            } else {
                if (prevDigits != curDigits) {
                    this->f6E4[this->f6D4[i]][i]->SetPos(mkv_6443C(x, 0.0f, 0.0f, 1.0f), 0);
                }
            }
            if (i >= curDigits) {
                this->f6E4[this->f6D4[i]][i]->SetColor(mkv_6443C(1.0f, 1.0f, 1.0f, 0.0f));
            }
            u8 b2 = this->f6C4[i];
            prevVal /= b2;
            curVal /= b2;
        }
    }
    func_00068CE0(this);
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

extern "C" void func_00064AA4(Obj64AA4 *obj) {
    u8 st = obj->state;
    if (st < 2) {
        if (st == 0) {
            obj->state = 1;
        } else {
            Vec3_64AA4 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            sceGumPushMatrix();
            sceGumScale(&zero);
            obj->state = 2;
            Sub64AA4 *sub = &obj->sub;
            for (s32 i = 0; i < 10; i++) {
                Vec4_64AA4 col;
                col.x = 1.0f;
                col.y = 1.0f;
                col.z = 1.0f;
                col.w = 1.0f;
                sub->children[i]->vt->render(sub->children[i], obj, &col);
                if (func_0004BE34((struct Unk_func_0004BE34_0 *) sub->children[i]) == 0) {
                    obj->state = 1;
                }
            }
            sceGumPopMatrix();
        }
    }
    func_00068DC4((s32)obj);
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

extern "C" s32 func_00064BBC(Obj64BBC *obj, s32 style, float val) {
    if (style != 0x33) {
        return ((paf::PhWidget *) obj)->SetStyle(style, val);
    }
    if (val > 0.0f) {
        for (u32 i = 1; i < obj->vec.size(); i++) {
            obj->vec[i] = val;
        }
        float w = val * (float) (obj->vec.size() - 1);
        obj->f354 = w;
        if (obj->f320 == 0.0f) {
            vec4 tmp(w + 44.0f, 0.0f, 0.0f, 1.0f);
            ((void (*)(void *, s32, const vec4 &)) obj->f670->vt[0x74 / 4])(obj->f670, 0x12, tmp);
        }
        ((void (*)(void *)) obj->vt[0xC8 / 4])(obj);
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
    s32 SetPropBool(u32 key, s32 prop, bool val);
    s32 SetPropInt(u32 key, s32 prop, s32 val);
    s32 SetPropVec(u32 key, s32 prop, const vec4 &val);
    s32 GetProp(s32 prop, u32 key);
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_000695A0(void *, s32, u32);

s32 PhNumSpin_64D3C::SetPropBool(u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069010(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_00049FE8)(this->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_00049FE8)(this->arr[i], prop, val);
            }
            return r;
    }
    return func_00069010(this, key, prop, val);
}

s32 PhNumSpin_64D3C::SetPropInt(u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069124(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_0004A0A4)(this->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_0004A0A4)(this->arr[i], prop, val);
            }
            return r;
    }
    return func_00069124(this, key, prop, val);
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
    s32 SetPropFloat(u32 key, s32 prop, float val);
};

s32 NumSpin_64F08::SetPropFloat(u32 key, s32 prop, float val) {
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    s32 idx = (s32)(key >> 16);
    if (prop == 0x33) {
        if (idx < 0 || idx >= this->widths6B4.count) return 0;
        this->widths6B4[idx] = val;
        this->totalW354 = 0.0f;
        for (u32 i = 0; i < (u32)this->widths6B4.count; i++) {
            this->totalW354 += this->widths6B4[i];
        }
        if (this->sizeX320 == 0.0f) {
            vec4 v(this->totalW354 + 44.0f, 0.0f, 0.0f, 1.0f);
            this->child670->SetStyle74(0x12, v);
        }
        this->vC8();
        return 0;
    }
    if (idx < 0 || idx >= 10) return func_00069238(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, float))func_0004A184)(this->texts68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, float))func_0004A184)(this->texts68C[i], prop, val);
            }
            return r;
    }
    return func_00069238(this, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00064F08);
#endif

#if FW_VERSION == 100
s32 PhNumSpin_64D3C::SetPropVec(u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069340(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(this->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(this->arr[i], prop, val);
            }
            return r;
    }
    return func_00069340(this, key, prop, val);
}

s32 PhNumSpin_64D3C::GetProp(s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000695A0(this, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_0004A5A4)(this->arr[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_0004A5A4)(this->arr[i], prop);
            }
            return r;
    }
    return func_000695A0(this, prop, key);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_000651A4);
#endif

#if FW_VERSION == 100
struct PhNumSpin_7D0C8 {
    u8 p0[0x210];
    vec4 f210;
    u8 p1[0x112];
    u8 f332;
    u8 p2[0x359];
    struct PafDequeOwner *f68C[10];
    void SetCol(const vec4 &col);
};
struct Kf_6152C { float v; };
extern "C" const Kf_6152C D_00105DA8 = {1.0f};
void PhNumSpin_7D0C8::SetCol(const vec4 &col) {
    this->f210 = clamp4(col, 0.0f, D_00105DA8.v);
    if (this->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_0004A6D8(this->f68C[i], 0, (s32) &col);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_0007D0C8);
#endif

#if FW_VERSION == 100
extern "C" char D_00106CA8[];
struct Str_91600 {
    u16 *ptr;
    u32 len;
    u8 pad8[0x18];
    Str_91600(const u16 *s) : ptr((u16 *)&D_000E6034), len(0) { func_000340C4((s32)this, s); }
    ~Str_91600() { ((void (*)(void *))func_0000A8F8)(this); }
};
struct SRender_91600 : public paf::PhSRender {
    SRender_91600(s32 mode = 0x1110140) {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = mode;
        f10 = 0;
    }
};
struct AppearDigit_91600 {
    void *vt;
    void *f4;
    SRender_91600 sr;
    paf::PhSText *stext;
    bool owned;
    AppearDigit_91600(paf::PhSText *st) : f4(0) {
        vt = &D_00106CA8;
        paf::PhSText *t = st;
        if (st == 0) {
            t = new paf::PhSText(&sr, 0);
        }
        stext = t;
        owned = (st == 0);
    }
};
extern "C" const u16 *D_0010EF34[10];
extern "C" int func_000698E4(paf::PhNumSpin *, int, int, bool);
extern "C" void func_0006998C(paf::PhNumSpin *);

int paf::PhNumSpin::Create(int minValue, int maxValue, bool c, int digits, PhSText **texts, const int *maxTbl) {
    if (digits < 0) {
        return -1;
    }
    int ret = func_000698E4(this, minValue, maxValue, c);
    if (ret != 0) {
        return ret;
    }
    if (digits != 0 && maxTbl != 0) {
        this->digitMax.Resize(digits);
        for (int i = 0; i < digits; i++) {
            this->digitMax[i] = maxTbl[i];
        }
    } else {
        if (digits == 0) {
            digits = 1;
            for (int v = maxValue / 10; v > 0; v /= 10) {
                digits++;
            }
        }
        this->digitMax.Resize(digits);
        for (int i = 0; i < digits; i++) {
            this->digitMax[i] = 10;
        }
    }
    this->widths.Resize(digits);
    this->widths[0] = 0.0f;
    for (int i = 1; i < digits; i++) {
        this->widths[i] = 11.0f;
    }
    this->shown.Resize(digits);
    for (int i = 0; i < digits; i++) {
        this->shown[i] = 0;
    }
    this->unk354 = (float)(digits - 1) * 11.0f;
    this->unk676 = 0;
    if (texts == 0) {
        this->ownDigitTexts = true;
    }
    if (this->unk320.x == 0.0f) {
        this->text->vfunc74(0x12, vec4(this->unk354 + 44.0f, 0.0f, 0.0f, 1.0f));
    }
    for (int i = 0; i < 10; i++) {
        this->digitTexts[i] = texts != 0 ? texts[i] : new PhSText(&this->digitRender, 0);
        this->digitTexts[i]->SetStyle(0xE, 0x30);
        this->digitTexts[i]->SetStyle(0xF, 0x70);
        this->digitTexts[i]->SetStyle(0x1B, 7.605f);
        this->digitTexts[i]->SetStyle(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        this->digitTexts[i]->SetStyle(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        this->digitTexts[i]->SetColor(0, this->color);
        Str_91600 str(D_0010EF34[i]);
        this->digitTexts[i]->SetText(&str);
    }
    for (int j = 0; j < 2; j++) {
        this->labels[j].Resize(digits);
    }
    for (int i = digits - 1; i >= 0; i--) {
        for (int j = 0; j < 2; j++) {
            this->labels[j][i] = new PhLabelText(this, (PhAppear *)new AppearDigit_91600(this->digitTexts[0]));
            this->labels[j][i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
            this->labels[j][i]->SetVisible(1, this->metaAlpha);
        }
    }
    func_0006998C(this);
    this->AlignText();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);
#endif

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
    void Update();
};
struct Kf4_6152C { float v[4]; };
extern "C" const Kf_6152C D_00105DBC = {0.5f};
extern "C" const Kf4_6152C D_00105DC0 = {{1.0f, 0.0f, 0.0f, 0.0f}};
void PhNumSpin_65908::Update() {
    float x = 0.0f;
    if (this->f350 & 1) {
        x = this->f354 * D_00105DBC.v;
    } else if (this->f350 & 2) {
        x = -this->f354 * D_00105DBC.v;
    }
    vec4 v(x, 0.0f, 0.0f, D_00105DC0.v[0]);
    this->f670->v29(0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_6152C_tail", func_00065908);
#endif
