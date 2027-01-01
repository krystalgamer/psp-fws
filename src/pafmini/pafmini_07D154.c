/* cst[150,151,152]: unmerged */
/* cflags[150,151,152]: -O2 */
/* lang: c++ */
/* 1.50-1.52: twin of paf_0E9AB8.c */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAFMINI_OWN_func_000767EC
#define PAFMINI_OWN_func_00077A78
#define PAFMINI_OWN_func_00078544
#define PAFMINI_OWN_func_0007D970
#define PAFMINI_OWN_func_0005F498
#define PAFMINI_OWN_func_00062914
#define PAFMINI_OWN_func_00062968
#define PAFMINI_OWN_func_000629B4
#define PAFMINI_OWN_func_000629FC
#define PAFMINI_OWN_func_00062A48
#define PAFMINI_OWN_func_00062A90
#include "pafmini_decls.h"

/* as in paf_decls.h */
struct Unk_func_000EA4DC_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
    struct PafMenuListVt **unk700;
};

struct Unk_func_000EA528_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
    struct PafMenuListVt **unk700;
};

struct Unk_func_000EA570_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
    struct PafMenuListVt **unk700;
};
extern "C" void func_000767EC(void *arg0, s32 idx, s32 a);
extern "C" s32 func_0007D970(s32 arg0, s32 arg1, s32 arg2);
extern "C" void func_00062968(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void func_000629B4(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2);
extern "C" void func_000629FC(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3);

typedef s32 (*PafFnII)(s32, s32);

typedef s32 (*PafFnIII)(s32, s32, s32);

extern s32 (*D_0012B224)(char *);

s32 func_00061AC0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_00076888(arg0, arg1);
    }
    return var_v0;
}

s32 func_00061AEC(void) {
    return D_000E1240;
}

const char *paf::PhMenuList::WidgetType() {
    return (const char *) D_000E1240;
}

INCLUDE_RODATA("nonmatchings/pafmini_07D154", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_07D154", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_07D154", D_000D8970);

INCLUDE_RODATA("nonmatchings/pafmini_07D154", D_000D8990);

INCLUDE_RODATA("nonmatchings/pafmini_07D154", D_000D8A74);

extern "C" void func_0003DDCC(void *, void *);
extern "C" void func_000763DC(void *, void *, void *);

struct Vec4_ML {
    float x, y, z, w;
    Vec4_ML() {}
    Vec4_ML(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_ML {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_ML() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhSText_ML {
    u8 pad[0x3C0];
    PhSText_ML(void *r) { func_0003DDCC(this, r); }
};

struct PhAppear_Base_ML {
    void *id;
    PhSRender_ML r;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppear_Base_ML(void *a1) : id(a1), r() {}
};

struct AppearText_ML : public PhAppear_Base_ML {
    PhSText_ML t0;
    virtual void key_anchor();
    AppearText_ML(void *a1) : PhAppear_Base_ML(a1), t0(&r) {}
};

struct PhLabelText_ML : public paf::PhWidget {
    void SetScale(const Vec4_ML &v) {
        vfunc50(*(const vec4 *)&v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        vfunc54(a, true);
        KillTimerCB(0x1000003);
    }
};

struct PhList_ML {
    virtual void key_anchor();
    u8 pad4[0x204];
    float f208;
    u8 pad20C[0x370 - 0x20C];
    Vec4_ML f370;
    Vec4_ML f380;
    u8 pad390[0x6B0 - 0x390];
    void *f6B0;
    u8 pad6B4[0x6C8 - 0x6B4];
    PhList_ML(paf::PhWidget *p, paf::PhAppear *a);
};

struct PhMenuList_Ctor : public PhList_ML {
    bool f6C8;
    bool f6C9;
    u8 pad6CA[2];
    s32 f6CC;
    s32 f6D0;
    s32 f6D4;
    float f6D8[10];
    PhLabelText_ML *f700;
    virtual void key_anchor();
    PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

PhMenuList_Ctor::PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhList_ML(parent, appear),
      f6C8(false), f6C9(false), f6CC(-1), f6D0(0), f6D4(0) {
    f6D8[0] = 0.0f; f6D8[1] = 0.0f; f6D8[2] = 0.0f; f6D8[3] = 0.0f; f6D8[4] = 0.0f;
    f6D8[5] = 0.0f; f6D8[6] = 0.0f; f6D8[7] = 0.0f; f6D8[8] = 0.0f; f6D8[9] = 0.0f;
    void *mem = ::operator new(0x330);
    AppearText_ML *app = new AppearText_ML(0);
    func_000763DC(mem, f6B0, app);
    f700 = (PhLabelText_ML *)mem;
    f370 = Vec4_ML(0.5f, 0.5f, 0.5f, 1.0f);
    f380 = Vec4_ML(0.9f, 0.9f, 0.9f, 1.0f);
    f700->vfunc6C(0xF, 0x20);
    {
        Vec4_ML v(0.0f, 6.0f, 0.0f, 1.0f);
        f700->vfunc74(0x10, *(const vec4 *)&v);
    }
    f700->vfunc6C(0x19, 1);
    f700->vfunc68(0xD, false);
    f700->SetScale(Vec4_ML(1.0f, 1.0f, 1.0f, 0.0f));
    f700->SetAlpha(f208);
}


Class_000D8BF8::~Class_000D8BF8() {
}

#if FW_VERSION == 150
#include "common.h"
#include "pafmini_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"
#endif

struct PhMenuRow_150 {
    paf::PhWidget **items;
    u32 count;
    u32 cap;
    u32 unkC;
    u32 size() const { return count; }
    paf::PhWidget *&operator[](u32 i) { return items[i]; }
};

struct PhMenuRows_150 {
    PhMenuRow_150 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    u32 size() const { return count; }
    PhMenuRow_150 &operator[](s32 i) { return data[i]; }
};

struct PhMenuList_150 : public paf::PhWidget {
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    float itemStep338;
    s32 itemNum33C;
    s32 maxShow340;
    s32 showNum344;
    s32 unk348;
    s32 unk34C;
    s32 topIdx350;
    s32 unk354;
    float scrollPos358;
    float scrollStart35C;
    float scrollTarget360;
    s32 unk364;
    u8 pad368[0x6B4 - 0x368];
    void *scroll6B4;
    PhMenuRows_150 rows;
    u8 unk6C8;
    bool unk6C9;
    u8 pad6CA[2];
    s32 unk6CC;
    s32 selIdx;
    s32 selSlot;
    float unk6D8;
    float startY6DC;
    float endY6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    float unk6F8;
    float t0_6FC;
    paf::PhWidget *cursor;

    s32 HandleKeyEvent(paf::PhEvent *ev);
    s32 HandleFocusOut(paf::PhEvent *ev);
    s32 SetFocus150(paf::PhEvent *ev, bool b);
    void UpdateState150();
    s32 SetStyleFloat(int style, float val);
    void SetSizeOntimer(vec4 const &sz);
    s32 Create150(s32 a1, s32 a2, s32 a3);
    s32 UpdateItem150(s32 idx);
    s32 SetSelected150(int idx);
    s32 SetSelection150(s32 idx);
    void UpdateRange(s32 from, s32 to);
    void SetItemColor(vec4 col);
    vec4 GetCurSize();
    void UpdateCursorAlign();
    void UpdateScrollStyle();
    void OnCursorTimer(struct Timer_930C8 *timer);
};

s32 PhMenuList_150::HandleKeyEvent(paf::PhEvent *ev) {
    HandleKeycodeEvent(ev);
    if ((u16) ev->type == 0x11) {
        u32 key = ev->unk8;
        switch (key & 0xFF) {
        case 1:
            if (this->selIdx > 0) {
                DoCallBack(0x80008, ev);
                SetSelection150(this->selIdx - 1);
            } else {
                this->unk331 = 1;
            }
            break;
        case 2:
            if (this->selIdx < this->itemNum33C - 1) {
                DoCallBack(0x80008, ev);
                SetSelection150(this->selIdx + 1);
            } else {
                this->unk331 = 1;
            }
            break;
        case 26:
            if (!((key >> 8) & 0x80)) {
                if (this->rows[this->selSlot][0]->unk1EC == 2) {
                    DoCallBack(0x80007, ev);
                }
                ev->unkC = this->selIdx;
                DoCallBack(0x80004, ev);
            }
            break;
        case 27:
            if (!((key >> 8) & 0x80)) {
                DoCallBack(0x80003, ev);
            }
            break;
        case 28:
            if (!((key >> 8) & 0x80)) {
                ev->unkC = this->selIdx;
                DoCallBack(0x80005, ev);
            }
            break;
        }
    }
    return 0;
}

extern "C" s32 func_00077374(void *, paf::PhEvent *);
extern "C" s32 func_000774F4(void *, paf::PhEvent *, bool);
extern "C" void func_000776C8(void *);
extern "C" void func_0007EE64(paf::PhLabelText *, struct Timer_930C8 *);
extern "C" s32 func_0005D980(void *, s32, float);
extern "C" s32 func_0007AF38(void *, s32, s32, s32);
extern "C" s32 func_0005F498(void *, s32);
extern "C" void func_0007BAB8(void *, s32, s32);
extern "C" void func_000767EC(void *, s32, s32);

s32 PhMenuList_150::HandleFocusOut(paf::PhEvent *ev) {
    this->cursor->SetAnim(0x1000002, 100.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (this->unk330 != 0) {
        if (this->unk331 != 0) {
            this->DoCallBack(0x80008, ev);
            this->SetItemColor(vec4(0.9f, 0.9f, 0.9f, 1.0f));
        }
        if (this->unk6C8 != 0) {
            this->rows[this->selSlot][0]->KillTimerCB(0x1000009);
            ((paf::PhLabelText *)this->rows[this->selSlot][0])->SetColumnOffset(-5.0f);
            this->rows[this->selSlot][0]->vfunc6C(0x22, 1);
            vec4 col(2.0f, -2.5f, 0.0f, 1.0f);
            this->rows[this->selSlot][0]->vfunc74(0x2C, col);
        }
    }
    return func_00077374(this, ev);
}

s32 PhMenuList_150::SetFocus150(paf::PhEvent *ev, bool b) {
    paf::PhWidget *c = this->cursor;
    c->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    c->KillTimerCB(0x1000002);
    this->cursor->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (this->unk330 != 0) {
        s32 sel = this->selIdx;
        if (sel >= this->unk348 && sel <= this->unk34C) {
            this->SetItemColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
    }
    return func_000774F4(this, ev, b);
}

void PhMenuList_150::UpdateState150() {
    func_000776C8(this);
    paf::PhWidget *c = this->cursor;
    if (c->unk1FE == 0 && this->unk334 > 0.0f) {
        c->unk1FE = 1;
        c->unk1FF = 1;
        c->UpdateCameras();
    }
    if (!this->IsTimerCB(0x100000C)) {
        if (this->unk6C9 != 0) {
            if (this->unk348 <= this->selIdx && this->selIdx <= this->unk34C) {
                vec4 sz = this->GetCurSize();
                if (sz.x != 0.0f) {
                    this->unk6E4 = sz.x;
                    this->unk6F0 = sz.y;
                    this->cursor->vfunc74(0x12, vec4(sz.x + 40.0f, sz.y, 0.0f, 1.0f));
                    this->unk6C9 = 0;
                }
            }
        }
        if (this->unk6C8 != 0 && ((this->unk10 >> 4) & 1)) {
            if (!this->rows[this->selSlot][0]->IsTimerCB(0x1000009)) {
                paf::PhWidget *w = this->rows[this->selSlot][0];
                if (((w->unk10 >> 12) & 1) == 0) {
                    vec4 sz;
                    w->vfunc94(0x12, sz.x);
                    if (((paf::PhLabelText *)this->rows[this->selSlot][0])->GetTextWidth() > sz.x + (-5.0f)) {
                        s32 mode;
                        this->rows[this->selSlot][0]->vfunc8C(0x22, mode);
                        if (mode != 0) {
                            this->rows[this->selSlot][0]->vfunc6C(0x22, 0);
                        } else {
                            float dur = (((paf::PhLabelText *)this->rows[this->selSlot][0])->GetTextWidth() + sz.x) * 20.0f;
                            this->rows[this->selSlot][0]->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                            ((void (*)(void *, s32, s32, float, float, void *, s32))scePaf_DDA68BE8)(
                                this->rows[this->selSlot][0], 0x1000009, 0, dur, 0.0f, (void *)func_0007EE64, 0);
                        }
                    }
                }
            }
        }
    }
}

s32 func_0007D970(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x32) {
        var_v0 = func_00079AB0(arg0, arg1, temp_a4);
    } else {
        ((struct PafMenuListObj *) arg0)->unk6C8 = (s8) temp_a4;
        func_0007EA14(arg0);
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_000627A0(s32 arg0, s32 arg1, s32 arg2) {
    struct Unk_scePaf_86B41BA3_0 *temp_v0;

    func_00079AB0(arg0, arg1, arg2);
    switch (arg1) {                                 /* irregular */
    case 48:
        {
            paf::PhWidget *w700 = (paf::PhWidget *) ((struct PafMenuListObj *) arg0)->sub700;
            w700->unk1FE = 0;
            w700->unk1FF = 0;
            w700->UpdateCameras();
        }
        break;
    case 14:
        ((struct PafMenuListObj *) arg0)->vtable->v7C((void *) arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_00063994(arg0);
        break;
    }
    return 0;
}

s32 PhMenuList_150::SetStyleFloat(int style, float val) {
    func_0005D980(this, style, val);
    if (style == 0x31 && val > 0.0f) {
        float y = -val * (float)this->selIdx;
        this->unk6D8 = y;
        vec4 pos(0.0f, y, 0.0f, 1.0f);
        this->cursor->SetPos_ontimer(pos, 0);
    }
    return 0;
}

extern "C" void func_00077A78(char *, s32, s32, u8);
extern "C" void func_00062914(char *p, s32 id, s32 x, u8 y) {
    if (__builtin_expect((u16)id == 0xA, 0)) {
        char *t = *(char **)(p + 0x700);
        (*(s32 (***)(void *, s32, s32))t)[0x1A](t, x, y);
    } else func_00077A78(p, id, x, y);
}

void func_00062968(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077D2C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v6C(temp_v0, arg2, arg3);
    }
}

void func_000629B4(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077FE0((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v70(temp_v0, arg2);
    }
}

void func_000629FC(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00078290((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v74(temp_v0, arg2, arg3);
    }
}

extern "C" s32 func_00078544(void *, s32, s32);
extern "C" s32 func_00062A48(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x700);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xA8))(o, a, 0);
    }
    return func_00078544(p, a, c);
}
extern "C" s32 func_0007AA1C(void *, s32, s32);
extern "C" s32 func_00062A90(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x700);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xB0))(o, a, 0);
    }
    return func_0007AA1C(p, a, c);
}

void PhMenuList_150::SetSizeOntimer(vec4 const &sz) {
    this->paf::PhWidget::SetSize_ontimer(sz);
    float x = sz.x;
    if (x != 0.0f) {
        this->unk6EC = x;
        this->unk6E8 = x;
        this->unk6E4 = x;
        float y = sz.y;
        this->unk6F8 = y;
        this->unk6F4 = y;
        this->unk6F0 = y;
        this->cursor->vfunc68(0xD, true);
        vec4 curSz(this->unk6E4 + 40.0f, this->unk6F0, 0.0f, 1.0f);
        this->cursor->vfunc74(0x12, curSz);
        this->unk6C9 = 0;
    }
}

s32 PhMenuList_150::Create150(s32 a1, s32 a2, s32 a3) {
    s32 r = func_0007AF38(this, a1, a2, a3);
    if (r != 0) {
        return r;
    }
    this->selIdx = a3;
    this->selSlot = a3 % (this->maxShow340 + 1);
    this->unk6C9 = 1;
    float y = -this->itemStep338 * (float)a3;
    this->unk6D8 = y;
    vec4 pos(0.0f, y, 0.0f, 1.0f);
    this->cursor->SetPos_ontimer(pos, 0);
    func_0007EA14((s32)this);
    return 0;
}

s32 PhMenuList_150::UpdateItem150(s32 idx) {
    s32 r = func_0005F498(this, idx);
    if (r != 0) {
        return r;
    }
    if (idx == this->selIdx) {
        this->unk6C9 = 1;
        if (this->unk6C8 != 0) {
            this->rows[this->selSlot][0]->KillTimerCB(0x1000009);
            ((paf::PhLabelText *)this->rows[this->selSlot][0])->SetColumnOffset(-5.0f);
            vec4 col(2.0f, -2.5f, 0.0f, 1.0f);
            this->rows[this->selSlot][0]->vfunc74(0x2C, col);
        }
    }
    return 0;
}

extern "C" s32 func_00062F70(u8 *arg0, s32 arg1) {
    s32 r = -1;
    if (arg0[0x330] != 0) {
        if (arg1 >= -1) {
            if (arg1 < *(s32 *)(arg0 + 0x340)) {
                *(s32 *)(arg0 + 0x6CC) = arg1;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" void func_0007C004(void *);
extern "C" void func_00079EC8(void *);

s32 PhMenuList_150::SetSelected150(int idx) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= this->itemNum33C) {
        return -1;
    }
    this->SetItemColor(vec4(0.9f, 0.9f, 0.9f, 1.0f));
    if (this->unk6C8 != 0) {
        this->rows[this->selSlot][0]->KillTimerCB(0x1000009);
        ((paf::PhLabelText *)this->rows[this->selSlot][0])->SetColumnOffset(-5.0f);
        this->rows[this->selSlot][0]->vfunc6C(0x22, 1);
        this->rows[this->selSlot][0]->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
    }
    this->selIdx = idx;
    this->selSlot = idx % (this->maxShow340 + 1);
    if ((this->unk10 >> 4) & 1) {
        if (idx >= this->unk348 && idx <= this->unk34C) {
            this->SetItemColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
    }
    this->KillTimerCB(0x100000C);
    this->unk6C9 = 1;
    this->unk6D8 = -this->itemStep338 * (float)idx;
    this->cursor->SetPos_ontimer(vec4(0.0f, this->unk6D8, 0.0f, 1.0f), 0);
    this->KillTimerCB(0x100000A);
    if (this->unk6CC != -1) {
        this->topIdx350 = idx - this->unk6CC;
    } else {
        s32 t = idx - this->maxShow340 / 2;
        this->topIdx350 = t;
        if (t < 0) {
            this->topIdx350 = 0;
        } else if (t > this->itemNum33C - this->showNum344) {
            this->topIdx350 = this->itemNum33C - this->showNum344;
        }
    }
    this->scrollPos358 = (float)this->topIdx350;
    func_0007C004(this);
    func_00079EC8(this);
    if (this->scroll6B4 != 0) {
        func_0007F134((s32)this->scroll6B4, this->scrollPos358);
    }
    ev.unkC = this->selIdx;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}

extern "C" void func_0007EC3C(void *, struct Timer_930C8 *);
extern "C" void func_000610A4(void *, void *);
extern "C" void func_000679A4(void *, float, s32, float);

s32 PhMenuList_150::SetSelection150(s32 idx) {
    float bottom = this->scrollPos358 + (float)(this->maxShow340 - 1);
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    float fidx = (float)idx;
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= this->itemNum33C) {
        return -1;
    }
    this->SetItemColor(vec4(0.9f, 0.9f, 0.9f, 1.0f));
    if (this->unk6C8 != 0) {
        this->rows[this->selSlot][0]->KillTimerCB(0x1000009);
        ((paf::PhLabelText *)this->rows[this->selSlot][0])->SetColumnOffset(-5.0f);
        this->rows[this->selSlot][0]->vfunc6C(0x22, 1);
        this->rows[this->selSlot][0]->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
    }
    this->selIdx = idx;
    this->selSlot = idx % (this->maxShow340 + 1);
    if ((this->unk10 >> 4) & 1) {
        if (idx >= this->unk348 && idx <= this->unk34C) {
            this->SetItemColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
    }
    this->startY6DC = this->unk6D8;
    this->endY6E0 = -this->itemStep338 * fidx;
    this->unk6E8 = this->unk6E4;
    this->unk6EC = this->unk6E4;
    this->unk6F4 = this->unk6F0;
    this->unk6F8 = this->unk6F0;
    this->unk6C9 = 1;
    this->t0_6FC = 0.0f;
    if (this->selIdx >= this->unk348 && this->selIdx <= this->unk34C) {
        vec4 sz = this->GetCurSize();
        if (sz.x != 0.0f) {
            this->unk6C9 = false;
            this->unk6EC = sz.x;
            this->unk6F8 = sz.y;
        }
    }
    float t100 = 100.0f;
    ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(
        this, 0x100000C, t100, 0.0f, 4, (void *)func_0007EC3C, 0);
    if ((u8)this->cursor->IsTimerCB(0x1000002)) {
        this->cursor->SetAnim(0x1000002, t100, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    if (fidx < this->scrollPos358 || bottom < fidx) {
        this->scrollStart35C = this->scrollPos358;
        this->topIdx350 = idx;
        this->scrollTarget360 = fidx;
        if (bottom < fidx) {
            this->topIdx350 = idx - this->maxShow340 + 1;
            this->scrollTarget360 = fidx - (float)(this->maxShow340 - 1);
        }
        float t200 = 200.0f;
        ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(
            this, 0x100000A, t200, 0.0f, 4, (void *)func_000610A4, 0);
        func_00079EC8(this);
        if (this->scroll6B4 != 0) {
            func_000679A4(this->scroll6B4, this->scrollTarget360, 4, t200);
        }
    }
    ev.unkC = this->selIdx;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}

void PhMenuList_150::UpdateRange(s32 from, s32 to) {
    func_0007BAB8(this, from, to);
    if ((this->unk10 >> 4) & 1) {
        s32 sel = this->selIdx;
        if (sel < from) {
            return;
        }
        if (sel > to) {
            return;
        }
        vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
        this->SetItemColor(col);
    }
}

void PhMenuList_150::SetItemColor(vec4 col) {
    for (u32 i = 0; i < this->rows[this->selSlot].size(); i++) {
        paf::PhWidget *w = this->rows[this->selSlot][i];
        if (w->unk1EC == 2) {
            func_000767EC(w, 0, (s32)&col);
        }
    }
}

vec4 PhMenuList_150::GetCurSize() {
    vec4 res(0.0f, 0.0f, 0.0f, 1.0f);
    paf::PhWidget *w = this->rows[this->selSlot][0];
    if (((w->unk10 >> 12) & 1) == 0) {
        this->cursor->vfunc68(0xD, true);
        this->rows[this->selSlot][0]->vfunc94(0x12, res.x);
        if (this->unk6C8 != 0) {
            res.x += -10.0f;
            if (((paf::PhLabelText *)this->rows[this->selSlot][0])->GetTextWidth() < res.x) {
                res.x = ((paf::PhLabelText *)this->rows[this->selSlot][0])->GetTextWidth();
            }
        }
    }
    float f = this->unk320.x;
    if (f != 0.0f) {
        res.x = f;
    }
    return res;
}

void PhMenuList_150::UpdateCursorAlign() {
    float z = 0.0f;
    vec4 pos(z, 6.0f, z, 1.0f);
    u32 align = this->unk364 & 0xF;
    if (align == 1) {
        pos.x = z - 20.0f;
    } else if (align == 2) {
        pos.x = 20.0f;
    }
    this->cursor->vfunc74(0x10, pos);
}

struct Timer_930C8 {
    u8 pad00[0xC];
    float f0C;
    float t10;
    u8 pad14[8];
    s32 f1C;
};

void PhMenuList_150::UpdateScrollStyle() {
    if (this->unk6C8 != 0) {
        for (u32 i = 0; i < this->rows.size(); i++) {
            ((paf::PhLabelText *)this->rows[i][0])->SetColumnOffset(-5.0f);
            this->rows[i][0]->vfunc74(0x10, vec4(-5.0f, 0.0f, 0.0f, 1.0f));
            this->rows[i][0]->vfunc74(0x12, vec4(this->unk320.x - (-10.0f), 0.0f, 0.0f, 1.0f));
            this->rows[i][0]->vfunc6C(0xF, 0x20);
            this->rows[i][0]->vfunc6C(0x22, 1);
        }
    } else {
        for (u32 i = 0; i < this->rows.size(); i++) {
            this->rows[i][0]->vfunc74(0x12, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            this->rows[i][0]->vfunc6C(0xF, 0x70);
            this->rows[i][0]->vfunc6C(0x22, 0);
        }
    }
}

void PhMenuList_150::OnCursorTimer(Timer_930C8 *timer) {
    float t = timer->t10;
    if (this->unk6C9 != 0) {
        if (this->unk348 <= this->selIdx && this->selIdx <= this->unk34C) {
            vec4 sz = this->GetCurSize();
            if (sz.x != 0.0f) {
                this->unk6E8 = this->unk6E4;
                this->unk6EC = sz.x;
                this->unk6F4 = this->unk6F0;
                this->unk6F8 = sz.y;
                this->t0_6FC = t;
                this->unk6C9 = 0;
            }
        }
    }
    if (t < 1.0f) {
        this->unk6D8 = (this->endY6E0 - this->startY6DC) * t + this->startY6DC;
        if (this->unk6EC == this->unk6E8 && this->unk6F8 == this->unk6F4) {
            this->unk6E4 = this->unk6E8;
            this->unk6F0 = this->unk6F4;
        } else {
            t = (t - this->t0_6FC) / (1.0f - this->t0_6FC);
            this->unk6E4 = (this->unk6EC - this->unk6E8) * t + this->unk6E8;
            this->unk6F0 = (this->unk6F8 - this->unk6F4) * t + this->unk6F4;
        }
    } else {
        paf::PhWidget *c0 = this->cursor;
        this->unk6D8 = this->endY6E0;
        this->unk6E4 = this->unk6EC;
        this->unk6F0 = this->unk6F8;
        if (!((u8)c0->IsTimerCB(0x1000002))) {
            this->cursor->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
    }
    this->cursor->SetPos_ontimer(vec4(0.0f, this->unk6D8, 0.0f, 1.0f), 0);
    this->cursor->vfunc74(0x12, vec4(this->unk6E4 + 40.0f, this->unk6F0, 0.0f, 1.0f));
}

extern const float D_000D8BE8;

extern "C" void func_0007EE64(paf::PhLabelText *lbl, Timer_930C8 *timer) {
    float t = timer->t10;
    if (t < 1.0f) {
        vec4 sz;
        lbl->vfunc94(0x12, sz.x);
        float total = lbl->GetTextWidth() + sz.x;
        float off = total * t + (-5.0f);
        if (off > lbl->GetTextWidth()) {
            off -= total;
        }
        lbl->SetColumnOffset(off);
    } else {
        lbl->SetColumnOffset(-5.0f);
        float dur = 0.0f;
        if (timer->f1C != 0) {
            dur = timer->f0C * D_000D8BE8;
        }
        ((void (*)(void *, s32, s32, float, float, void *, s32))scePaf_DDA68BE8)(
            lbl, 0x1000009, 0, dur, 0.0f, (void *)func_0007EE64, 0);
    }
}
