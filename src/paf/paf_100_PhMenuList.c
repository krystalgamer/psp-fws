/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
#include "common.h"
#include "paf_decls.h"

s32 func_000E9634(s32 arg0, s32 arg1) {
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

INCLUDE_RODATA("nonmatchings/paf_100_PhMenuList", D_0019A89C);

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

struct PhLabelText_ML : public paf::PhHandler {
    u8 pad[0x330 - sizeof(paf::PhHandler)];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(const Vec4_ML &);
    virtual void v21(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26();
    virtual void v27(s32, s32);
    virtual void v28();
    virtual void v29(s32, const Vec4_ML &);
    void SetScale(const Vec4_ML &v) {
        v20(v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        v21(1, a);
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
    u8 pad6C9[3];
    s32 f6CC;
    s32 f6D0;
    float f6D4[10];
    PhLabelText_ML *f6FC;
    virtual void key_anchor();
    PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

PhMenuList_Ctor::PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhList_ML(parent, appear),
      f6C8(false), f6CC(-1), f6D0(0) {
    f6D4[0] = 0.0f; f6D4[1] = 0.0f; f6D4[2] = 0.0f; f6D4[3] = 0.0f; f6D4[4] = 0.0f;
    f6D4[5] = 0.0f; f6D4[6] = 0.0f; f6D4[7] = 0.0f; f6D4[8] = 0.0f; f6D4[9] = 0.0f;
    void *mem = ::operator new(0x330);
    AppearText_ML *app = new AppearText_ML(0);
    func_0008A498(mem, f6B0, app);
    f6FC = (PhLabelText_ML *)mem;
    f370 = Vec4_ML(0.5f, 0.5f, 0.5f, 1.0f);
    f380 = Vec4_ML(0.9f, 0.9f, 0.9f, 1.0f);
    f6FC->v27(0xF, 0x20);
    f6FC->v29(0x10, Vec4_ML(0.0f, 6.0f, 0.0f, 1.0f));
    f6FC->v27(0x19, 1);
    f6FC->SetScale(Vec4_ML(1.0f, 1.0f, 1.0f, 0.0f));
    f6FC->SetAlpha(f208);
}


#if FW_VERSION < 250 || FW_VERSION == 282
Class_0019AA20::~Class_0019AA20() {
}
#endif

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
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuListD2Ev);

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
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9824);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E99DC);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9C0C);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9D30);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA00C);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA048);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA0E8);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA180);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA1BC);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA210);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA25C);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA2A4);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA2F0);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA338_v280);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA380);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList18HandleKeycodeEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList11UpdateStateEv);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEib);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEii);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEif);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEiib);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEiii);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEiif);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList8SetStyleEiiRK4vec4);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList10SetTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEEi);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", scePaf_D44604DD);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList15SetSize_ontimerERK4vec4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", scePaf_6141934B);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA480);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA534);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList6CreateEiiii);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList10UpdateItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_0008F7A4(void *, s32);
extern "C" s32 func_000E9AF0(u8 *self, paf::PhEvent *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent(ev);
    if ((u16) ev->type == 0x11) {
        u32 key = ev->unk8;
        switch (key & 0xFF) {
        case 1:
            if (*(s32 *) (self + 0x6D0) > 0) {
                ((paf::PhHandler *) self)->DoCallBack(0x80008, ev);
                func_0008F7A4(self, *(s32 *) (self + 0x6D0) - 1);
            } else {
                self[0x331] = 1;
            }
            break;
        case 2:
            if (*(s32 *) (self + 0x6D0) < *(s32 *) (self + 0x338) - 1) {
                ((paf::PhHandler *) self)->DoCallBack(0x80008, ev);
                func_0008F7A4(self, *(s32 *) (self + 0x6D0) + 1);
            } else {
                self[0x331] = 1;
            }
            break;
        case 26:
            if ((key >> 8) & 0x80) {
                break;
            }
            {
                s32 idx = *(s32 *) (self + 0x6D0);
                s32 m = idx % (*(s32 *) (self + 0x33C) + 1);
                u8 *o = **(u8 ***) (*(u8 **) (self + 0x6B8) + (m << 4));
                if (*(s32 *) (o + 0x1EC) == 2) {
                    ((paf::PhHandler *) self)->DoCallBack(0x80007, ev);
                    idx = *(s32 *) (self + 0x6D0);
                }
                ev->unkC = idx;
                ((paf::PhHandler *) self)->DoCallBack(0x80004, ev);
            }
            break;
        case 27:
            if (!((key >> 8) & 0x80)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80003, ev);
            }
            break;
        case 28:
            if (!((key >> 8) & 0x80)) {
                ev->unkC = *(s32 *) (self + 0x6D0);
                ((paf::PhHandler *) self)->DoCallBack(0x80005, ev);
            }
            break;
        }
    }
    return 0;
}
/* PhMenuList C2/C1 floats in .rodata.cst4 */

#elif FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9AF0);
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
void func_0008B430(PhMenuList100 *self, paf::PhEvent *ev);
void func_0008B5B0(PhMenuList100 *self, s32 a1, u8 a2);
void func_0008B784(PhMenuList100 *self);
vec4 func_0008FC90(PhMenuList100 *self);
s32 func_0008CE10(PhMenuList100 *self, s32 a1, s32 a2, s32 a3);
void func_0008D798(PhMenuList100 *self, s32 a1, s32 a2);
void func_0008FB88(PhMenuList100 *self, s32 idx, vec4 col);
s32 _ZN3paf9PhHandler9IsTimerCBEi(void *self, s32 id);
}

extern "C" void func_0008EDEC(PhMenuList100 *self, paf::PhEvent *ev) {
    vec4 col;
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 0.0f;
    self->unk6FC->SetAnim(0x1000002, 100.0f, 0.0f, 0, col);
    if (self->unk330 != 0 && self->unk331 != 0) {
        _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32)self, 0x80008, (s32)ev);
        col.x = 0.9f;
        col.y = 0.9f;
        col.z = 0.9f;
        col.w = 1.0f;
        func_0008FB88(self, self->unk6D0, col);
    }
    func_0008B430(self, ev);
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_0008EDEC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9CA8);
#endif

#if FW_VERSION == 100
extern "C" void func_000E9ED8(PhMenuList100 *self, s32 a1, u8 a2) {
    paf::PhWidget *w = self->unk6FC;
    vec4 col;
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 0.0f;
    w->vfunc50(col);
    w->KillTimerCB(0x1000002);
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 1.0f;
    self->unk6FC->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, col);
    if (self->unk330 != 0) {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 1.0f;
        func_0008FB88(self, self->unk6D0, col);
    }
    func_0008B5B0(self, a1, a2);
}
#elif FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9ED8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000918C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_00091BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00091BD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x32) {
        var_v0 = func_0008B9EC(arg0, arg1, temp_a4);
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C8) = (s8) temp_a4;
        func_00092C78(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0008EFCC(PhMenuList100 *self) {
    func_0008B784(self);
    if (self->unk6C8 != 0) {
        if (!_ZN3paf9PhHandler9IsTimerCBEi(self, 0x100000C)) {
            vec4 sz = func_0008FC90(self);
            if (sz.x != 0.0f) {
                self->unk6E0 = sz.x;
                self->unk6EC = sz.y;
                vec4 v;
                v.x = sz.x + 40.0f;
                v.y = sz.y;
                v.z = 0.0f;
                v.w = 1.0f;
                self->unk6FC->vfunc74(0x12, v);
                self->unk6C8 = 0;
            }
        }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000E9FFC);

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
#if FW_VERSION == 100
extern "C" s32 h0EA314(void **arg0, s32 arg1, s32 arg2);
extern "C" s32 h0EA314(void **arg0, s32 arg1, s32 arg2) {
    ((s32(*)(...))func_0008B9EC)();
    if (arg1 != 0xE) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_000EB508(arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA314);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000EA314(s32 arg0, s32 arg1, s32 arg2) {
    struct Unk_scePaf_86B41BA3_0 *temp_v0;

    func_0008B9EC(arg0, arg1, arg2);
    switch (arg1) {                                 /* irregular */
    case 48:
        temp_v0 = M2C_FIELD(arg0, struct Unk_scePaf_86B41BA3_0 **, 0x700);
        M2C_FIELD(temp_v0, s8 *, 0x1FE) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x1FF) = 0;
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::UpdateCameras();
        break;
    case 14:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_000EB508(arg0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void func_000E54F4(void *, s32, float);
struct Obj_EA3B4 {
    u8 pad[0x6D0];
    s32 unk6D0;
    float unk6D4;
    u8 pad6D8[0x6FC - 0x6D8];
    paf::PhWidget *w6FC;
};
extern "C" s32 func_000EA3B4(Obj_EA3B4 *self, s32 arg1, float val) {
    ((void (*)(void *, s32, float))func_000E54F4)(self, arg1, val);
    if (arg1 == 0x30 && val > 0.0f) {
        float y = -val * (float)self->unk6D0;
        self->unk6D4 = y;
        vec4 pos;
        pos.x = 0.0f; pos.y = y; pos.z = 0.0f; pos.w = 1.0f;
        paf::PhWidget *w = self->w6FC;
        w->SetPos_ontimer(pos, 0);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000001);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA3B4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA44C);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void func_0008BB34(char *, s32, s32, u8);
extern "C" void func_000EA488(char *p, s32 id, s32 x, u8 y);
void func_000EA488(char *p, s32 id, s32 x, u8 y) {
    if (__builtin_expect((u16)id == 0xA, 0)) {
        char *t = *(char **)(p + 0x6FC);
        (*(s32 (***)(void *, s32, s32))t)[0x1A](t, x, y);
    } else func_0008BB34(p, id, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA488);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA4DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA4DC(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008BDE8((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x6C)(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 100
void func_000EA4DC(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008BDE8((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x6C)(temp_v0, arg2, arg3);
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
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA528(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008C09C((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32), 0x70)(temp_v0, arg2);
    }
}
#endif

#if FW_VERSION == 100
void func_000EA528(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        ((s32 (*)(s32, s32, s32)) func_0008C09C)((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32), 0x70)(temp_v0, arg2);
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
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA570);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EA570(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008C34C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x74)(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 100
void func_000EA570(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_0008C34C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x74)(temp_v0, arg2, arg3);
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
#if FW_VERSION == 100
extern "C" s32 func_0008C600(void *, s32, s32);
extern "C" s32 func_000EA5BC(char *p, s32 a, s32 c);
s32 func_000EA5BC(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x6FC);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xA8))(o, a, 0);
    }
    return func_0008C600(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA5BC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0008C8F4(void *, s32, s32);
extern "C" s32 func_000EA604(char *p, s32 a, s32 c);
s32 func_000EA604(char *p, s32 a, s32 c) {
    if ((u16)c == 0xA) {
        void *o = *(void **)(p + 0x6FC);
        return (*(s32 (**)(void *, s32, s32))(*(char **)o + 0xB0))(o, a, 0);
    }
    return func_0008C8F4(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA604);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_00091F10);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_00091FE0);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_00092094);
#endif

#if FW_VERSION == 100
extern "C" void func_0008F378(PhMenuList100 *self, const vec4 &sz) {
    ((paf::PhWidget *)self)->SetSize_ontimer(sz);
    float x = sz.x;
    if (x != 0.0f) {
        self->unk6E8 = x;
        self->unk6E4 = x;
        self->unk6E0 = x;
        float y = sz.y;
        self->unk6F4 = y;
        self->unk6F0 = y;
        self->unk6EC = y;
        vec4 v;
        v.x = x + 40.0f;
        v.y = y;
        v.z = 0.0f;
        v.w = 1.0f;
        self->unk6FC->vfunc74(0x12, v);
        self->unk6C8 = 0;
    }
}

extern "C" s32 func_0008F420(PhMenuList100 *self, s32 a1, s32 a2, s32 a3) {
    s32 r = func_0008CE10(self, a1, a2, a3);
    if (r != 0) {
        return r;
    }
    paf::PhWidget *w = self->unk6FC;
    self->unk6C8 = 1;
    self->unk6D0 = a3;
    float y = -self->unk334 * (float)a3;
    self->unk6D4 = y;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, NULL);
    w->KillTimerCB(0x1000001);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000E700C(void *, s32);
extern "C" s32 func_0008F4CC(char *p, s32 v);
s32 func_0008F4CC(char *p, s32 v) {
    s32 r = func_000E700C(p, v);
    if (!r) {
        if (v != *(s32 *)(p + 0x6D0)) return 0;
        p[0x6C8] = 1;
        return 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_0008F4CC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA64C);

s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1) {
    s32 var_v0;

    if ((arg1 & 0xFFFF) != 8) {
        var_v0 = func_000E6D80(arg0, arg1);
    } else {
        var_v0 = arg0->unk700;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA74C);

INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EA800);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", _ZN3paf10PhMenuList10SetItemNumEi);
#endif

#if FW_VERSION == 282
s32 paf::PhMenuList::SetItemNum(int cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::PhList *) (arg0))->paf::PhList::SetItemNum((int) (arg1)));
    if (temp_v0 >= 0) {
        ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100000C);
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000EAAE4(u8 *arg0, s32 arg1) {
    s32 r = -1;
    if (arg0[0x330] != 0) {
        if (arg1 >= -1) {
            if (arg1 < *(s32 *)(arg0 + 0x33C)) {
                *(s32 *)(arg0 + 0x6CC) = arg1;
                r = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhMenuList", func_000EAAE4);
