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

extern "C" s32 func_000DCDD8(u8 *self, s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(*(s32 *) (self + 0x330) != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000CC8B0)(self + 0x364, b);
        ((void (*)(u8 *, s32)) func_000CC8B0)(self + 0x370, a);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x364), 9);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x370), 0x10009);
        r = 1;
        *(s32 *) (self + 0x360) = 1;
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
            ret = func_00083920(this);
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

struct Obj_837C8 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x28];
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
};

extern "C" s32 func_000837C8(Obj_837C8 *self, u32 field, s32 val) {
    if (self->unk330 == 0) return -1;
    if (self->unk35C != 0) return -1;
    switch (field) {
    case 0:
        if (self->unk37C == val) return 0;
        self->unk37C = val;
        break;
    case 1:
        if (self->unk37E == val) return 0;
        self->unk37E = val;
        break;
    case 2:
        if (self->unk37F == val) return 0;
        self->unk37F = val;
        break;
    case 3:
        if (self->unk380 == val) return 0;
        self->unk380 = val;
        break;
    case 4:
        if (self->unk381 == val) return 0;
        self->unk381 = val;
        break;
    case 5:
        if (self->unk382 == val) return 0;
        self->unk382 = val;
        break;
    default:
        return -1;
    }
    return func_00083920(self);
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
struct Obj_83920 {
    u8 pad0[0x360];
    s32 dirty360;
    u8 pad364[0x18];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
};
extern "C" s32 func_00083920(void *self_) {
    Obj_83920 *self = (Obj_83920 *)self_;
    s32 ret = 1;
    if (self->year37C < 2000) {
        self->year37C = 2000;
        ret = 2;
    } else if (self->year37C >= 2100) {
        self->year37C = 2000;
        ret = 2;
    }
    if (self->month37E >= 13) {
        self->month37E = 12;
        ret = 2;
    } else if (self->month37E == 0) {
        self->month37E = 1;
        ret = 2;
    }
    s32 max_day = func_000DD220(self, self->year37C, self->month37E);
    if (self->day37F > max_day) {
        self->day37F = max_day;
        ret = 2;
    }
    if (self->hour380 >= 24) { self->hour380 = 23; ret = 2; }
    if (self->min381 >= 60) { self->min381 = 59; ret = 2; }
    if (self->sec382 >= 60) { self->sec382 = 59; ret = 2; }
    self->dirty360 = 1;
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
