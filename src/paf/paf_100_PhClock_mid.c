/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" {
extern const char D_0012E480[4] __attribute__((section(".rodata"))) = "/";
extern const char D_0012E484[4] __attribute__((section(".rodata"))) = ":";
}

struct WDCD28 { void **vt; };
struct ObjDCD28 {
    u8 pad0[0x330]; s32 f330;
    u8 pad1[0x2C]; s32 f360;
    u8 f364[0xC];
    u8 f370[0x84];
    WDCD28 *f3F4;
};
extern "C" s32 func_000DCD28(ObjDCD28 *a0, void *a1, s32 a2);
extern "C" s32 func_000DCD28(ObjDCD28 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0x10:
        ((void (*)(void *, void *))func_000CC8B0)(a0->f370, a1);
        ((void (*)(WDCD28 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f370, 0x10009);
        break;
    case 0x11:
        ((void (*)(void *, void *))func_000CC8B0)(a0->f364, a1);
        ((void (*)(WDCD28 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f364, 0x9);
        break;
    default:
        return 0;
    }
    a0->f360 = 1;
    return 1;
}

typedef s32 (*PhXmVf)(void *, s32, s32);

struct PhClockMid_100 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x28];
    s32 unk35C;
    s32 dirty360;
    u8 str364[0xC];
    u8 str370[0xC];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
    u8 pad383[0x71];
    void *ampm3F4;
    s32 SetAmPmStr(s32 a, s32 b);
    s32 SetField(u32 field, s32 val);
    s32 ClampDateTime();
};

s32 PhClockMid_100::SetAmPmStr(s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(this->unk330 != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000CC8B0)(this->str364, b);
        ((void (*)(u8 *, s32)) func_000CC8B0)(this->str370, a);
        o = this->ampm3F4;
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) this->str364, 9);
        o = this->ampm3F4;
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) this->str370, 0x10009);
        r = 1;
        this->dirty360 = 1;
    }
    return r;
}

extern "C" s32 func_00083920(void *);

struct PhClockLayout_83720 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x35C - 0x334];
    s32 unk35C;
    u8 pad360[0x37C - 0x360];
    paf::PhClock::datetime_t dt;
};

s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    PhClockLayout_83720 *self = (PhClockLayout_83720 *)this;
    s32 ret = -1;
    if (self->unk330 != 0 && self->unk35C == 0) {
        if (self->dt.year == dt.year && self->dt.month == dt.month && self->dt.day == dt.day &&
            self->dt.hour == dt.hour && self->dt.min == dt.min && self->dt.sec == dt.sec) {
            ret = 0;
        } else {
            self->dt = dt;
            ret = ((PhClockMid_100 *)this)->ClampDateTime();
        }
    }
    return ret;
}

int paf::PhClock::GetTime(paf::PhClock::datetime_t &out) {
    if (*(s32 *) ((u8 *) this + 0x330) == 0) {
        return -1;
    }
    out = *(paf::PhClock::datetime_t *) ((u8 *) this + 0x37C);
    return 0;
}

s32 PhClockMid_100::SetField(u32 field, s32 val) {
    if (this->unk330 == 0) return -1;
    if (this->unk35C != 0) return -1;
    switch (field) {
    case 0:
        if (this->year37C == val) return 0;
        this->year37C = val;
        break;
    case 1:
        if (this->month37E == val) return 0;
        this->month37E = val;
        break;
    case 2:
        if (this->day37F == val) return 0;
        this->day37F = val;
        break;
    case 3:
        if (this->hour380 == val) return 0;
        this->hour380 = val;
        break;
    case 4:
        if (this->min381 == val) return 0;
        this->min381 = val;
        break;
    case 5:
        if (this->sec382 == val) return 0;
        this->sec382 = val;
        break;
    default:
        return -1;
    }
    return this->ClampDateTime();
}

extern "C" s32 func_0008389C(u8 *arg0, s32 arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x330) == 0) {
        return -1;
    }
    if ((u32) arg1 >= 7) {
        return -1;
    }
    switch (arg1) {
    case 0: *arg2 = *(u16 *) (arg0 + 0x37C); break;
    case 1: *arg2 = *(u8 *) (arg0 + 0x37E); break;
    case 2: *arg2 = *(u8 *) (arg0 + 0x37F); break;
    case 3: *arg2 = *(u8 *) (arg0 + 0x380); break;
    case 4: *arg2 = *(u8 *) (arg0 + 0x381); break;
    case 5: *arg2 = *(u8 *) (arg0 + 0x382); break;
    case 6: *arg2 = *(s32 *) (*(s32 *) (arg0 + 0x3F4) + 0x344); break;
    }
    return 0;
}

extern "C" s32 func_000DD220(void *, s32, s32);
s32 PhClockMid_100::ClampDateTime() {
    s32 ret = 1;
    if (this->year37C < 2000) {
        this->year37C = 2000;
        ret = 2;
    } else if (this->year37C >= 2100) {
        this->year37C = 2000;
        ret = 2;
    }
    if (this->month37E >= 13) {
        this->month37E = 12;
        ret = 2;
    } else if (this->month37E == 0) {
        this->month37E = 1;
        ret = 2;
    }
    s32 max_day = func_000DD220(this, this->year37C, this->month37E);
    if (this->day37F > max_day) {
        this->day37F = max_day;
        ret = 2;
    }
    if (this->hour380 >= 24) { this->hour380 = 23; ret = 2; }
    if (this->min381 >= 60) { this->min381 = 59; ret = 2; }
    if (this->sec382 >= 60) { this->sec382 = 59; ret = 2; }
    this->dirty360 = 1;
    return ret;
}

extern "C" s32 func_000DD220(void *a0, s32 year, s32 month);
extern "C" s32 func_000DD220(void *a0, s32 year, s32 month) {
    s32 days = 31;
    if (month == 2) {
        if (year % 400 == 0) days = 29;
        else if (year % 100 == 0) days = 28;
        else if (year % 4 == 0) days = 29;
        else days = 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    return days;
}

extern "C" const float D_00199F84[3] __attribute__((section(".rodata"))) = { 4.0f, 2.0f, 2.0f };
#endif
