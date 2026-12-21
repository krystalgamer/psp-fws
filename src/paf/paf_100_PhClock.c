/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199F90);
#endif

INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FA8);

INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FAC);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_0011BE58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FB0);
#endif

INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FB4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_0011BE60);

INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_0011BE64);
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
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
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

struct PhClock_TF {
    u8 pad0[0x330];
    s32 unk330;
    s32 focusIdx;
    s32 order[7];
    u8 pad354[4];
    s32 timeFormat;
    s32 f35C;
    s32 dirty360;
    u8 pad364[0x3D4 - 0x364];
    paf::PhWidget *sep3D4;
    paf::PhWidget *sep3D8;
    paf::PhSpin *spins[6];
    paf::PhSpin *ampm;
};

static inline void setDisp_TF(paf::PhWidget *w, bool on) {
    if (on) {
        w->unk1FE = 1;
        w->unk1FF = 1;
    } else {
        w->unk1FE = 0;
        w->unk1FF = 0;
    }
    w->UpdateCameras();
}

extern "C" s32 scePaf_C6CF9352(void *self_, s32 fmt) {
    PhClock_TF *self = (PhClock_TF *)self_;
    if (self->unk330 == 0) return -1;
    if (self->timeFormat == fmt) return -1;
    self->timeFormat = fmt;
    vec4 pos;
    pos.x = -44.0f;
    pos.y = -11.0f;
    pos.z = 0.0f;
    pos.w = 1.0f;
    s32 hour = *(s32 *)((u8 *)self->spins[3] + 0x344);
    if (fmt != 1) {
        if (fmt != 2) return -1;
        pos.x = -44.0f;
        if (hour / 12 != 0) {
            self->ampm->SetSelected(0);
        } else {
            self->ampm->SetSelected(1);
        }
        hour %= 12;
        if (hour == 0) hour = 12;
        self->spins[3]->SetSelected(hour);
        setDisp_TF(self->ampm, true);
    } else {
        if (hour == 12) hour = 0;
        pos.x = -33.0f;
        pos.y = -11.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
        if (*(s32 *)((u8 *)self->ampm + 0x344) == 0) {
            hour += 12;
        }
        self->spins[3]->SetSelected(hour);
        if (self->order[self->focusIdx] == 6) {
            self->focusIdx--;
            paf::PhWidget *w = self->spins[self->order[self->focusIdx]];
            ((void (*)(paf::PhWidget *, s32, s32)) (*(void ***) w)[0xB8 / 4])(w, 0, 0);
        }
        setDisp_TF(self->ampm, false);
    }
    setPosNow_SDF(self->spins[3], pos);
    pos.x += 1.15f * 11.0f;
    setPosNow_SDF(self->sep3D4, pos);
    pos.x += 1.15f * 11.0f;
    setPosNow_SDF(self->spins[4], pos);
    pos.x += 1.15f * 11.0f;
    setPosNow_SDF(self->sep3D8, pos);
    pos.x += 1.15f * 11.0f;
    setPosNow_SDF(self->spins[5], pos);
    pos.x += 2.15f * 11.0f;
    setPosNow_SDF(self->ampm, pos);
    self->dirty360 = 1;
    return 0;
}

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
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FB8);

INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199FBC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_100_PhClock", _ZN3paf7PhClock9SetFormatEii);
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
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00199BF0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00198A38);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00197A68);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00193E18);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_00192300_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_100_PhClock", D_0018E270);
#endif

#if FW_VERSION == 200
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_100_PhClock", _ZN3paf7PhClock15SetShadowRenderEPNS_9PhSRenderE);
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
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_000DDA10);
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
#elif FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_000841B0);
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
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_000DDA68);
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
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_000DDB1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_0008657C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_100_PhClock", func_000DDC3C);
#endif

#endif
