/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* cst[150,151,152]: unmerged */
/* cflags[150,151,152]: -O2 */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
/* paf_100_PhMenuList.c holds func_000E9634..func_0008F4CC for FW 1.00 */
#else
#if FW_VERSION >= 150 && FW_VERSION < 200
/* 1.50-1.52: the PhMenuList object starts here (its constructor's float pool follows func_000E9AF0's jump table) */
s32 func_000E9634(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D8 != arg1) {
        var_v0 = func_0008A944(arg0, arg1);
    }
    return var_v0;
}

s32 func_000E9660(void) {
    return D_001A47D8;
}

const char *paf::PhMenuList::WidgetType() {
    return (const char *) D_001A47D8;
}

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0019A6AC);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0019A6C0);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0019A798);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0019A7B8);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0019A89C);

extern "C" void func_000C24C8(void *, void *);
extern "C" void func_0008A498(void *, void *, void *);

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
    PhSText_ML(void *r) { func_000C24C8(this, r); }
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
    func_0008A498(mem, f6B0, app);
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
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
Class_0019AA20::~Class_0019AA20() {
}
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuListD2Ev);

/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
void func_000E9A90(M2C_UNK **arg0) {
    *arg0 = &D_0019AA20;
    func_000E49B0((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000E9AB8(M2C_UNK **arg0) {
    *arg0 = &D_0019AA20;
    func_000E49B0((s32) arg0);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9824);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E99DC);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9C0C);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9D30);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA00C);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA048);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA0E8);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA180);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA1BC);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA210);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA25C);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA2A4);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA2F0);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA338_v280);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA380);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList18HandleKeycodeEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList11UpdateStateEv);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEib);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEii);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEif);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEiib);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEiii);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEiif);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8SetStyleEiiRK4vec4);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList10SetTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEEi);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", scePaf_D44604DD);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList15SetSize_ontimerERK4vec4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", scePaf_6141934B);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA480);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA534);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList6CreateEiiii);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList10UpdateItemEi);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9AF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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

extern "C" s32 func_0008B430(void *, paf::PhEvent *);
extern "C" s32 func_0008B5B0(void *, paf::PhEvent *, bool);
extern "C" void func_0008B784(void *);
extern "C" void func_000930C8(paf::PhLabelText *, struct Timer_930C8 *);
extern "C" s32 func_000E54F4(void *, s32, float);
extern "C" s32 func_0008CE10(void *, s32, s32, s32);
extern "C" s32 func_000E700C(void *, s32);
extern "C" void func_0008D798(void *, s32, s32);
extern "C" void func_0008A8A8(void *, s32, s32);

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
    return func_0008B430(this, ev);
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008EDEC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9CA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
    return func_0008B5B0(this, ev, b);
}
#elif FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9ED8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PhMenuList_150::UpdateState150() {
    func_0008B784(this);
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
                                this->rows[this->selSlot][0], 0x1000009, 0, dur, 0.0f, (void *)func_000930C8, 0);
                        }
                    }
                }
            }
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000918C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00091BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00091BD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x32) {
        var_v0 = func_0008B9EC(arg0, arg1, temp_a4);
    } else {
        ((struct PafMenuListObj *) arg0)->unk6C8 = (s8) temp_a4;
        func_00092C78(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif


#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9FFC);

s32 func_000EA2D8(struct Unk_func_000EA2D8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x33) {
        var_v0 = func_000E5428(arg0, arg1, temp_a4);
    } else {
        arg0->unk6C8 = (s8) temp_a4;
        func_000EB590(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA314);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000EA314(s32 arg0, s32 arg1, s32 arg2) {
    struct Unk_scePaf_86B41BA3_0 *temp_v0;

    func_0008B9EC(arg0, arg1, arg2);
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
        func_000EB508(arg0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 PhMenuList_150::SetStyleFloat(int style, float val) {
    func_000E54F4(this, style, val);
    if (style == 0x31 && val > 0.0f) {
        float y = -val * (float)this->selIdx;
        this->unk6D8 = y;
        vec4 pos(0.0f, y, 0.0f, 1.0f);
        this->cursor->SetPos_ontimer(pos, 0);
    }
    return 0;
}
#elif FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA3B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA44C);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0008BB34(char *, s32, s32, u8);
extern "C" void func_000EA488(char *p, s32 id, s32 x, u8 y) {
    if (__builtin_expect((u16)id == 0xA, 0)) {
        char *t = *(char **)(p + 0x700);
        (*(s32 (***)(void *, s32, s32))t)[0x1A](t, x, y);
    } else func_0008BB34(p, id, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA488);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA4DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA4DC(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008BDE8((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v6C(temp_v0, arg2, arg3);
    }
}
#endif


#if FW_VERSION == 282
void func_000EA4DC(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_000EA4DC_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_000E58B4(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk70(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA528(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008C09C((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v70(temp_v0, arg2);
    }
}
#endif


#if FW_VERSION == 282
void func_000EA528(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_vt_func_000EA528_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_000E5B88(arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk74(temp_v0, arg2);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA570);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA570(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafMenuListVt **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008C34C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->v74(temp_v0, arg2, arg3);
    }
}
#endif


#if FW_VERSION == 282
void func_000EA570(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_000EA570_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_000E5E5C(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk78(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0008C600(void *, s32, s32);
extern "C" s32 func_000EA5BC(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x700);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xA8))(o, a, 0);
    }
    return func_0008C600(p, a, c);
}
extern "C" s32 func_0008C8F4(void *, s32, s32);
extern "C" s32 func_000EA604(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x700);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xB0))(o, a, 0);
    }
    return func_0008C8F4(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA5BC);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA604);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
    s32 r = func_0008CE10(this, a1, a2, a3);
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
    func_00092C78((s32)this);
    return 0;
}

s32 PhMenuList_150::UpdateItem150(s32 idx) {
    s32 r = func_000E700C(this, idx);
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
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00091F10);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00091FE0);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092094);
#endif


#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA64C);

s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1) {
    s32 var_v0;

    if ((arg1 & 0xFFFF) != 8) {
        var_v0 = func_000E6D80(arg0, arg1);
    } else {
        var_v0 = arg0->unk700;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA74C);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA800);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList10SetItemNumEi);
#endif

#if FW_VERSION == 282
s32 paf::PhMenuList::SetItemNum(int cxxp1) {
    s32 temp_v0 = this->PhList::SetItemNum(cxxp1);
    if (temp_v0 >= 0) {
        this->PhHandler::KillTimerCB(0x0100000C);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000EAAE4(u8 *arg0, s32 arg1) {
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
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAAE4);
#endif
#endif

#if FW_VERSION == 100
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

struct Timer_8FDFC;

struct PhMenuList100 : public paf::PhWidget {
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    s32 top34C;
    s32 f350;
    float f354;
    float f358;
    float f35C;
    u8 pad360[0x6B4 - 0x360];
    void *scroll6B4;
    PhMenuSlotVec unk6B8;
    u8 pad6BC[0xC];
    bool unk6C8;
    u8 pad6C9[3];
    s32 f6CC;
    s32 unk6D0;
    float unk6D4;
    float startY;
    float endY;
    float unk6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    float t0;
    paf::PhWidget *unk6FC;
    s32 SetSelection(s32 idx);
    void UpdateRange(s32 from, s32 to);
    void SetItemColor(s32 idx, vec4 col);
    vec4 GetCurSize();
    void OnCursorTimer(Timer_8FDFC *timer);
};
extern "C" void func_0008D798(PhMenuList100 *, s32, s32);
extern "C" void func_0008FB88(PhMenuList100 *, s32, vec4);
extern "C" vec4 func_0008FC90(PhMenuList100 *);
#endif

#if FW_VERSION == 100
extern "C" void func_000E8714(void *);
extern "C" void func_000E8898(void *);
extern "C" void func_0008DF84(void *);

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
    func_000E8714(this);
    func_000E8898(this);
    func_0008DF84(this);
    if (this->scroll != 0) {
        func_000935D8((s32)this->scroll, this->scrollPos);
    }
    ev.unkC = this->unk6D0;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00090268(void *);
extern "C" void func_0008DF84(void *);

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
    func_00090268(this);
    func_0008DF84(this);
    if (this->scroll6B4 != 0) {
        func_000935D8((s32)this->scroll6B4, this->scrollPos358);
    }
    ev.unkC = this->selIdx;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAB70);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAF68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00092EA0(void *, struct Timer_930C8 *);
extern "C" void func_000E8C18(void *, void *);
extern "C" void func_000EF900(void *, float, s32, float);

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
        this, 0x100000C, t100, 0.0f, 4, (void *)func_00092EA0, 0);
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
            this, 0x100000A, t200, 0.0f, 4, (void *)func_000E8C18, 0);
        func_0008DF84(this);
        if (this->scroll6B4 != 0) {
            func_000EF900(this->scroll6B4, this->scrollTarget360, 4, t200);
        }
    }
    ev.unkC = this->selIdx;
    this->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000924FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8ShowItemEii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PhMenuList_150::UpdateRange(s32 from, s32 to) {
    func_0008D798(this, from, to);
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
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092934);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E4B54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PhMenuList_150::SetItemColor(vec4 col) {
    for (u32 i = 0; i < this->rows[this->selSlot].size(); i++) {
        paf::PhWidget *w = this->rows[this->selSlot][i];
        if (w->unk1EC == 2) {
            func_0008A8A8(w, 0, (s32)&col);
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
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092AA8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_0008FDFC(void *, Timer_8FDFC *);
extern "C" void func_000E8C18(void *, void *);
extern "C" void func_000EF900(void *, float, float, s32);

s32 PhMenuList100::SetSelection(s32 idx) {
    float bottom = this->f354 + (float)(this->unk33C - 1);
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    float fidx = (float)idx;
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || idx >= this->unk338) {
        return -1;
    }
    if ((*(u32 *)((u8 *)this + 0x10) >> 4) & 1) {
        func_0008FB88(this, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0008FB88(this, this->unk6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    this->startY = this->unk6D4;
    this->endY = -this->unk334 * fidx;
    this->unk6E4 = this->unk6E0;
    this->unk6F0 = this->unk6EC;
    this->unk6D0 = idx;
    vec4 sz = func_0008FC90(this);
    if (sz.x != 0.0f) {
        this->unk6C8 = false;
        this->unk6E8 = sz.x;
        this->unk6F4 = sz.y;
    } else {
        this->unk6E8 = this->unk6E0;
        this->unk6F4 = this->unk6EC;
        this->unk6C8 = true;
    }
    this->t0 = 0.0f;
    float t100 = 100.0f;
    ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(this, 0x100000C, t100, this->t0, 4, (void *)func_0008FDFC, 0);
    if ((u8)((paf::PhHandler *)this->unk6FC)->IsTimerCB(0x1000002)) {
        this->unk6FC->SetAnim(0x1000002, t100, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    if (fidx < this->f354 || bottom < fidx) {
        this->f358 = this->f354;
        this->top34C = idx;
        this->f35C = fidx;
        if (bottom < fidx) {
            this->top34C = idx - this->unk33C + 1;
            this->f35C = fidx - (float)(this->unk33C - 1);
        }
        float t200 = 200.0f;
        ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(this, 0x100000A, t200, 0.0f, 4, (void *)func_000E8C18, 0);
        func_0008DF84(this);
        if (this->scroll6B4 != 0) {
            func_000EF900(this->scroll6B4, this->f35C, t200, 4);
        }
    }
    ev.unkC = this->unk6D0;
    DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008F7A4);
#endif

void PhMenuList100::UpdateRange(s32 from, s32 to) {
    func_0008D798(this, from, to);
    if (((this->unk10 >> 4) & 1) == 0) {
        return;
    }
    for (s32 i = from; i <= to; i++) {
        if (i >= 0 && i < this->unk338 && i == this->unk6D0) {
            vec4 col;
            col.x = 1.0f;
            col.y = 1.0f;
            col.z = 1.0f;
            col.w = 1.0f;
            func_0008FB88(this, i, col);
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
            func_0008A8A8((PhMenuItemWidget *)w, 0, (s32)&col);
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
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAE3C);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB234);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB2C4);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB3C4);
#endif

#if FW_VERSION == 100
struct W_EB508 { void **vt; };
struct Obj_EB508 {
    u8 pad[0x360];
    s32 flags;
    u8 pad364[0x6FC - 0x364];
    W_EB508 *w6FC;

    void Fn_000EB508();
};
struct V4_EB508 {
    float x, y, z, w;
    V4_EB508(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
void Obj_EB508::Fn_000EB508() {
    float z = 0.0f;
    V4_EB508 v(z, 6.0f, z, 1.0f);
    if (this->flags & 1) {
        v.x = z - 20.0f;
    } else if (this->flags & 2) {
        v.x = 20.0f;
    }
    ((void (*)(W_EB508 *, s32, const V4_EB508 &))this->w6FC->vt[0x74 / 4])(this->w6FC, 0x10, v);
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB508);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092C78);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092EA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E8BF4);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB88C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const float D_0019AA10;

extern "C" void func_000930C8(paf::PhLabelText *lbl, Timer_930C8 *timer) {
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
            dur = timer->f0C * D_0019AA10;
        }
        ((void (*)(void *, s32, s32, float, float, void *, s32))scePaf_DDA68BE8)(
            lbl, 0x1000009, 0, dur, 0.0f, (void *)func_000930C8, 0);
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000930C8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern const float D_0019AA10;
struct Timer_8FDFC {
    u8 pad[0x10];
    float t;
};
void PhMenuList100::OnCursorTimer(Timer_8FDFC *timer) {
    float t = timer->t;
    if (this->unk6C8 != 0) {
        vec4 sz = func_0008FC90(this);
        if (sz.x != 0.0f) {
            this->unk6E4 = this->unk6E0;
            this->unk6E8 = sz.x;
            this->unk6F0 = this->unk6EC;
            this->unk6F4 = sz.y;
            this->t0 = t;
            this->unk6C8 = false;
        }
    }
    if (t < 1.0f) {
        this->unk6D4 = (this->endY - this->startY) * t + this->startY;
        t = (t - this->t0) / (1.0f - this->t0);
        this->unk6E0 = (this->unk6E8 - this->unk6E4) * t + this->unk6E4;
        this->unk6EC = (this->unk6F4 - this->unk6F0) * t + this->unk6F0;
    } else {
        paf::PhWidget *c0 = this->unk6FC;
        this->unk6D4 = this->endY;
        this->unk6E0 = this->unk6E8;
        this->unk6EC = this->unk6F4;
        if (!((u8)c0->IsTimerCB(0x1000002))) {
            this->unk6FC->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
    }
    paf::PhWidget *c = this->unk6FC;
    c->SetPos_ontimer(vec4(0.0f, this->unk6D4, 0.0f, 1.0f), 0);
    c->KillTimerCB(0x1000001);
    ((s32 (*)(paf::PhWidget *, s32, const vec4 &))(*(void ***)this->unk6FC)[0x74 / 4])(this->unk6FC, 0x12, vec4(this->unk6E0 + D_0019AA10, this->unk6EC, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008FDFC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB590);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB7D8);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EBA00);

void func_000EBB58(void) {
    func_000E5558();
}
#endif

s32 func_000EBB74(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47DC != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EBBA0(void) {
    return D_001A47DC;
}

s32 paf::PhModel::WidgetType() {
    return D_001A47DC;
}

static inline paf::PhAppear *DefaultModelAppear(paf::PhAppear *a, paf::PhModel *owner) {
    if (a == 0) {
        char *p = (char *) operator new(0x1AC);
        func_001026B4((s32) p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhModel::PhModel(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultModelAppear(appear, this)), unk330(0), unk334(0) {
    flags = 0x100;
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0009013C);
#endif
