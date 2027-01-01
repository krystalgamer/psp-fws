/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* lang: c++ */
/* cst: unmerged */
/* cst-include: pool */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: twin of paf_084864.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAFMINI_OWN_D_000D1930
#define PAFMINI_OWN_D_000E6034
#define PAFMINI_OWN_func_00071FA8
#define PAFMINI_OWN_func_00070054
#define PAFMINI_OWN_func_00070260
#define PAFMINI_OWN_func_0007028C
#define PAFMINI_OWN_func_00070AB4
#define PAFMINI_OWN_func_00070B34
#include "pafmini_decls.h"

/* as in paf_decls.h */
/* class layouts: fields moved by 4 bytes from FW 200 on (per-function offsets; classes not identified) */
#define LAYOUT_200_P4 0

struct Unk_func_000DD9C8_0 {
    u8 pad0[0x3C8];
    struct PafClockVtB8 **unk3C8;
    struct PafClockVtB8_200 **unk3CC;
};

struct PafCameraSub {
    u8 pad0[0x344];
    s32 unk344;
};

struct PafCameraVtable200 {
    u8 pad0[0xB8 + LAYOUT_200_P4];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};

struct PafCameraObj {
    void *vtable;
    u8 pad4[0x32C];
    float f330;
    float f334;
    float f338;
    u8 pad33C[0x18];
    s32 unk354;
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x30];
    struct PafCameraSub *unk390;
    u8 pad394[0x34];
    void **unk3C8;
};

struct PafEventRaw {
    u8 pad0[0x8];
    u32 flags8;
    s32 paramC;
};

struct PafClockVtB8 {
    u8 pad0[0xB8];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};

struct PafClockVtB8_200 {
    u8 pad0[0xB8 + LAYOUT_200_P4];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
extern "C" s32 func_000702AC(struct PafClockObj *arg0, s32 *arg1, s32 *arg2);
extern "C" s32 func_00071FA8(struct PafClockObj *arg0, s32 *arg1, s32 *arg2);
extern "C" void func_00070054(struct Unk_func_000DD9C8_0 *arg0);
extern "C" void func_00070260(s32 arg0);
extern "C" M2C_UNK func_0007028C(...);
extern "C" void func_00070B34(s32 arg0, struct PafEventRaw *arg1, s32 arg2);

#include "pafmini_decls.h"

extern "C" {
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

extern "C" {
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

struct PhClockAlloc_150 {
    PhClockAlloc_150() {}
    ~PhClockAlloc_150() {}
};

struct PhClockWStr_150 {
    void *vt;
    s32 len;
    u32 pad;
    inline PhClockWStr_150(const PhClockAlloc_150 & = PhClockAlloc_150()) : vt(&D_000E6034), len(0) {}
};

struct PhClockSR_150 {
    void *vt;
    s32 f4, f8, fC, f10;
    inline PhClockSR_150() : vt(&D_000D1930), f4(1), f8(1), fC(0x1110140), f10(0) {}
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

paf::PhClock::~PhClock() {
    void **p = this->digits;
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(this->slashTex);
    func_00049968(this->colonTex);
    *(void **) this->sr = (void *) &D_000D1930;
    if (this->f364 != 0) {
        u8 *e = this->f370 + 0xC;
        u8 *b = this->f364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_000F2A00);

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_0010522C);

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_000F2A08);

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_00105230);

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_000F2A10);

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_000F2A14);

INCLUDE_ASM("nonmatchings/pafmini_070600", scePaf_16033F84);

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
extern "C" s32 func_0006F4B8(ObjDCD28_150 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0xE:
        ((void (*)(void *, void *)) func_000481B0)(a0->f374, a1);
        ((void (*)(WDCD28_150 *, void *, s32))a0->f3F8->vt[0xB0 / 4])(a0->f3F8, a0->f374, 0x10009);
        break;
    case 0xF:
        ((void (*)(void *, void *)) func_000481B0)(a0->f368, a1);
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
        ((void (*)(u8 *, s32)) func_000481B0)(this->str368, b);
        ((void (*)(u8 *, s32)) func_000481B0)(this->str374, a);
        o = this->ampm3F8;
        (*(PhXmVf_150 **) o)[0xB0 / 4](o, (s32) this->str368, 9);
        o = this->ampm3F8;
        (*(PhXmVf_150 **) o)[0xB0 / 4](o, (s32) this->str374, 0x10009);
        r = 1;
        this->dirty360 = 1;
    }
    return r;
}

extern "C" s32 func_0007175C(void *);
s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    s32 ret = -1;
    if (this->unk330 != 0 && this->unk35C == 0) {
        if (this->dt.year == dt.year && this->dt.month == dt.month && this->dt.day == dt.day &&
            this->dt.hour == dt.hour && this->dt.min == dt.min && this->dt.sec == dt.sec) {
            ret = 0;
        } else {
            this->dt = dt;
            ret = func_0007175C(this);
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
extern "C" s32 func_000718A8(void *, s32, s32);
s32 Clock_8593C::ClampDateTime() {
    s32 ret = 1;
    if (this->month382 > 12) {
        this->month382 = 12;
        ret = 2;
    } else if (this->month382 == 0) {
        this->month382 = 1;
        ret = 2;
    }
    s32 maxDay = func_000718A8(this, this->year380, this->month382);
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

extern "C" s32 func_000718A8(void *, s32 year, s32 month) {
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

INCLUDE_RODATA("nonmatchings/pafmini_070600", D_001051FC);

/* paf::PhClock::SetFormat(int, int) */
INCLUDE_ASM("nonmatchings/pafmini_070600", func_00071954);

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_000702AC(struct PafCameraObj *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->unk354;
    *arg2 = arg0->unk358;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00071FA8(struct PafCameraObj *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->unk354;
    *arg2 = arg0->unk358;
    return 0;
}
#endif

void func_00070054(struct Unk_func_000DD9C8_0 *arg0) {
    void **temp_v0;

    temp_v0 = arg0->unk3CC;
    if (temp_v0 != NULL) {
        ((struct PafCameraVtable200 *) *temp_v0)->vB8(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}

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
        func_000706E4((s32)this, -1);
    }
    return paf::PhWidget::ReleaseFocus(flag);
}
void Obj_841B0_150::SetColor_150(const vec4 &c) {
    this->color = clamp4(c, 0.0f, 1.0f);
    if (this->f330 != 0) {
        for (s32 i = 0; i < 4; i++) {
            ((paf::PhWidget *) this->a3D0[i])->vfunc50(c);
        }
        for (s32 i = 0; i < 6; i++) {
            ((paf::PhWidget *) this->a3E0[i])->vfunc50(c);
        }
        ((paf::PhWidget *) this->w3F8)->vfunc50(c);
    }
}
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

void func_00070260(s32 arg0) {
    func_0007028C();
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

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

struct TexWidget_DDC7C {
    void **vt;
    inline s32 SetTexture(void *tex, s32 part) {
        return ((s32 (*)(TexWidget_DDC7C *, void *, s32))vt[0xA8 / 4])(this, tex, part);
    }
};

struct Obj_DDC7C {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x3CC - 0x334];
    TexWidget_DDC7C *w3CC;
    u8 pad3D0[0x3E0 - 0x3D0];
    TexWidget_DDC7C *spins[6];
    TexWidget_DDC7C *w3F8;

    s32 SetTex(void *tex, u32 idx);
};

s32 Obj_DDC7C::SetTex(void *tex, u32 idx) {
    s32 ret;
    s32 part;
    TexWidget_DDC7C **p;
    s32 i;
    u32 hi;

    if (this->unk330 == 0) {
        return -1;
    }
    ret = 0;
    hi = idx >> 16;
    switch (idx & 0xFFFF) {
    case 11:
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 2);
        }
        return ret | this->w3F8->SetTexture(tex, 2);
    case 8:
        part = 2;
        goto set_one;
    case 9:
        part = 3;
        goto set_one;
    case 10:
        part = 8;
    set_one:
        if (hi == 7 && this->w3CC != 0) {
            return this->w3CC->SetTexture(tex, 0);
        }
        if (hi == 6) {
            return this->w3F8->SetTexture(tex, part);
        }
        return this->spins[hi]->SetTexture(tex, part);
    case 12:
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 3);
        }
        return ret | this->w3F8->SetTexture(tex, 3);
    case 13:
        if (this->w3CC != 0) {
            ret = this->w3CC->SetTexture(tex, 2);
        }
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 8);
        }
        return ret | this->w3F8->SetTexture(tex, 8);
    default:
        return -1;
    }
}

s32 func_000705E0(struct PafMenuListObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk330 != 0) {
        var_v1 = arg0->unk35C;
    }
    return var_v1;
}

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
        s32 maxD = func_000718A8(this, ((s32 *)this->a3E0[0])[0x344 / 4], ((s32 *)this->a3E0[1])[0x344 / 4]);
        this->a3E0[2]->SetMaxSelected(maxD);
    }
    return this->focusIdx334;
}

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

extern "C" s32 func_000718A8(void *, s32, s32);
struct Info_DE1C0_150 { s32 Method(s32 arg1); };
s32 Info_DE1C0_150::Method(s32 arg1) {
    Obj_DE1C0_150 *self = (Obj_DE1C0_150 *) ((s32)this);
    if (self->unk330 == 0) return -1;
    if (self->unk35C == 0) return 0;
    if ((u32) self->unk338[self->unk334] < 2) {
        s32 m = func_000718A8(self, self->unk3DC->unk344, self->unk3E0->unk344);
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

void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}

void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_00070A44(struct PafMenuListVt **arg0, s32 arg1, struct PafMenuListVt **arg2) {
    if (func_000705E0((struct PafMenuListObj *) arg2) != 0) {

    } else {
        (*arg0)->vBC(arg0, 1);
        (*arg2)->vB8(arg2, 0, 0);
    }
}

extern "C" s32 func_000718A8(void *, s32, s32);
struct Info_DDEDC { s32 Method(s32 dir); };
extern "C" void func_00070AB4(s32 a, s32 b, Info_DDEDC *c);
extern "C" void func_00070AD4(s32 a, s32 b, Info_DDEDC *c);
extern "C" void func_00070B54(s32, s32, s32, paf::PhHandler *h);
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

struct V_1628;
struct E_1628;
extern "C" void func_0005AA8C(V_1628 *, E_1628 *);
extern "C" void func_0005A2DC(void *);
extern "C" void func_0005A55C(void *);
/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_DEEF0 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap_DEEF0 *) &this->groups)

#undef PHL_GR
#undef PHL_GW
template<class T>
struct PafArr_DF8B0 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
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

extern vec4 clamp4(const vec4 &, float, float);
extern "C" void func_0005A55C(void *);
extern "C" void func_0005A2DC(void *);
struct V_1770;
struct E_1770;
struct V4_E14;
extern "C" {
void func_0005AB20(s32 **, s32, s32 *);
void func_0005ABD4(V_1770 *, E_1770 *);
}

extern V4_E14 D_0010FA90[2];
extern V4_E14 D_0010FAB0[2];

extern "C" void func_0005AC54(void *, void *);
template<typename T>
struct Vec_86BC8 {
    T *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

template<typename T>
struct Vec_E0E78 {
    T *data;
    s32 count;
    s32 cap;
    s32 unk;
    T &operator[](s32 i) { return data[i]; }
    s32 size() const { return count; }
};

struct V4_E14 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_E14 D_0010FA90[2];
extern V4_E14 D_0010FAB0[2];
}
struct E_1628 { int a[3]; };
struct V_1628 { E_1628 *d; int n; int cap; };
extern "C" void func_0005AA8C(V_1628 *v, E_1628 *x);
extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2);
struct E_1770 { int a[4]; };
struct V_1770 { E_1770 *d; int n; int cap; };
extern "C" void func_0005AC54(void *, void *);
extern "C" void func_0005ABD4(V_1770 *v, E_1770 *x);
struct PushArr { s32 *data; s32 count; s32 capacity; 
    void Fn_000E17F0(const PushArr *o);
};
extern "C" {
extern M2C_UNK D_000D1930;
}
struct V4_890E8;
extern "C" {
extern V4_890E8 D_0010FB00;
}
struct V4_890E8;
extern "C" {
extern V4_890E8 D_0010FAD0;
extern V4_890E8 D_0010FAF0;
extern V4_890E8 D_0010FB00;
}
struct V4_890E8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_890E8 D_0010FAD0;
extern V4_890E8 D_0010FAF0;
extern V4_890E8 D_0010FB00;
}
extern "C" void func_00067C90(void *);
extern "C" void func_00067C90(void *);
void func_00070AB4(s32 a, s32 b, Info_DDEDC *c) { c->Method(0); }

void func_00070AD4(s32 a, s32 b, Info_DDEDC *c) { c->Method(1); }

void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}

void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}

void func_00070B34(s32 arg0, struct PafEventRaw *arg1, s32 arg2) {
    func_000708DC(arg2, arg1->paramC);
}

void func_00070B54(s32, s32, s32, paf::PhHandler *h) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    h->DoCallBack(0x80003, e);
}

void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}
