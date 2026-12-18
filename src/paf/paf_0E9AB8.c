/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
/* paf_100_PhMenuList.c holds func_000E9634..func_0008F4CC for FW 1.00 */
#else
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

#if FW_VERSION == 100
extern "C" s32 func_0008F7A4(void *, s32);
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
INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEA4);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEA8);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEAC);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEB0);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEB4);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEB8);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEBC);

INCLUDE_RODATA("nonmatchings/paf_0E9AB8", D_0012EEC0);

#elif FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9AF0);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008EDEC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9CA8);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E9ED8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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
#if FW_VERSION == 100
s32 h0EA314(void **arg0, s32 arg1, s32 arg2) __asm__("func_000EA314");
s32 h0EA314(void **arg0, s32 arg1, s32 arg2) {
    ((s32(*)(...))func_0008B9EC)();
    if (arg1 != 0xE) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_000EB508(arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA314);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA3B4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA44C);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA488);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA4DC);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA528);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA570);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA5BC);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EA604);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00091F10);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00091FE0);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092094);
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
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008F4CC);
#endif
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
extern "C" void func_0008D798(PhMenuList100 *self, s32 a1, s32 a2);
extern "C" void func_0008FB88(PhMenuList100 *self, s32 idx, vec4 col);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_0016EE68;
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
    ~PhEvent_SS() { vt = &D_0016EE68; }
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

extern "C" void func_000E8714(void *);
extern "C" void func_000E8898(void *);
extern "C" void func_0008DF84(void *);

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
        func_0008FB88((PhMenuList100 *)self, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0008FB88((PhMenuList100 *)self, self->sel6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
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
    func_000E8714(self);
    func_000E8898(self);
    func_0008DF84(self);
    if (self->scroll6B4 != 0) {
        func_000935D8((s32)self->scroll6B4, self->f354);
    }
    ev.unkC = self->sel6D0;
    ((paf::PhHandler *)self)->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAB70);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EAF68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000924FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf10PhMenuList8ShowItemEii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092934);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E4B54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000929C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092AA8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct PhMenuList_8F7A4 : public paf::PhWidget {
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

struct Menu_8FDFC;
struct Timer_8FDFC;
extern "C" vec4 func_0008FC90(PhMenuList100 *);
extern "C" void func_0008FDFC(Menu_8FDFC *, Timer_8FDFC *);
extern "C" void func_000E8C18(void *, void *);
extern "C" void func_000EF900(void *, float, float, s32);

extern "C" s32 func_0008F7A4(void *self_, s32 idx) {
    PhMenuList_8F7A4 *self = (PhMenuList_8F7A4 *)self_;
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
        func_0008FB88((PhMenuList100 *)self, idx, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0008FB88((PhMenuList100 *)self, self->sel6D0, vec4(0.9f, 0.9f, 0.9f, 1.0f));
    self->startY = self->curY;
    self->endY = -self->step334 * fidx;
    self->startW = self->curW;
    self->startH = self->curH;
    self->sel6D0 = idx;
    vec4 sz = func_0008FC90((PhMenuList100 *)self);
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
    ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(self, 0x100000C, t100, self->t0, 4, (void *)func_0008FDFC, 0);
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
        ((void (*)(void *, s32, float, float, s32, void *, s32))scePaf_DDA68BE8)(self, 0x100000A, t200, 0.0f, 4, (void *)func_000E8C18, 0);
        func_0008DF84(self);
        if (self->scroll6B4 != 0) {
            func_000EF900(self->scroll6B4, self->f35C, t200, 4);
        }
    }
    ev.unkC = self->sel6D0;
    ((paf::PhHandler *)self)->DoCallBack(0x80006, (paf::PhEvent *)&ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0008F7A4);
#endif

extern "C" void func_0008FAC8(PhMenuList100 *self, s32 from, s32 to) {
    func_0008D798(self, from, to);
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
            func_0008FB88(self, i, col);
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

extern "C" void func_0008FB88(PhMenuList100 *self, s32 idx, vec4 col) {
    if (idx < self->unk344 || idx > self->unk348) {
        return;
    }
    s32 slot = idx % (self->unk33C + 1);
    for (u32 i = 0; i < self->unk6B8[slot].count; i++) {
        PhMenuItemWidget *w = self->unk6B8[slot][i];
        if (w->unk1EC == 2) {
            func_0008A8A8(w, 0, (s32)&col);
        }
    }
}

extern "C" vec4 func_0008FC90(PhMenuList100 *self) {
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
};
struct V4_EB508 {
    float x, y, z, w;
    V4_EB508(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
void func_000EB508(s32 p) {
    Obj_EB508 *self = (Obj_EB508 *)p;
    float z = 0.0f;
    V4_EB508 v(z, 6.0f, z, 1.0f);
    if (self->flags & 1) {
        v.x = z - 20.0f;
    } else if (self->flags & 2) {
        v.x = 20.0f;
    }
    ((void (*)(W_EB508 *, s32, const V4_EB508 &))self->w6FC->vt[0x74 / 4])(self->w6FC, 0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB508);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092C78);

INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_00092EA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000E8BF4);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000EB88C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_000930C8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern const float D_0019AA10;
struct Timer_8FDFC {
    u8 pad[0x10];
    float t;
};
struct Menu_8FDFC {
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

extern "C" void func_0008FDFC(Menu_8FDFC *self, Timer_8FDFC *timer) {
    float t = timer->t;
    if (self->dirty != 0) {
        vec4 sz = func_0008FC90((PhMenuList100 *)self);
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
    ((s32 (*)(paf::PhWidget *, s32, const vec4 &))(*(void ***)self->cursor)[0x74 / 4])(self->cursor, 0x12, vec4(self->curW + D_0019AA10, self->curH, 0.0f, 1.0f));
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

s32 func_000EBB74(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47DC != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EBBA0(void) {
    return D_001A47DC;
}

s32 paf::PhModel::WidgetType() {
    return D_001A47DC;
}

void func_000EBBB8(struct Unk_func_000EBBB8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x1AC)));
        func_001026B4(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk14 = 0x100;
    arg0->unk0 = &D_0019AB08;
    arg0->unk334 = 0;
    arg0->unk330 = 0;
}

#if FW_VERSION == 100
void a_pm_c1(struct Unk_func_000EBBB8_0 *arg0, s32 arg1, s32 arg2) __asm__("_ZN3paf7PhModelC1EPNS_8PhWidgetEPNS_8PhAppearE");
void a_pm_c1(struct Unk_func_000EBBB8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x1AC)));
        func_001026B4(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk14 = 0x100;
    arg0->unk0 = &D_0019AB08;
    arg0->unk334 = 0;
    arg0->unk330 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", _ZN3paf7PhModelC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern "C" void hWD2_0009013C(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0009013C(char *p);
void func_0009013C(char *p) {
    *(void **)p = ((char*)&D_0019AB08);
    hWD2_0009013C(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E9AB8", func_0009013C);
#endif
