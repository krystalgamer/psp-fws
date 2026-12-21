/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" {
extern const char D_001051C0[];
extern const char D_001051C4[];
extern char D_00106CA8[];
void func_0006CDC0(void *, void *, void *);
void func_0006075C(void *, void *, void *);
void func_00075E44(void *, s32, s32);
s32 func_0006F568(u8 *, s32, s32);
s32 scePaf_C6CF9352(void *, s32);
void func_00075180(void *, void *, void *);
void func_00070AD4(void *, void *, void *);
void func_00070B54(void *, void *, s32, void *);
}

typedef void (*CbFn_1603)(paf::PhWidget *, paf::PhEvent *, void *);

struct SRender_1603 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_1603() : vt(&D_000D1930), f4(1), f8(1), fC(0x01110140), f10(0) {}
};

struct AppearDot_1603 {
    void *vt;
    void *f4;
    SRender_1603 sr;
    paf::PhSText *stext;
    u8 owned;
    inline AppearDot_1603(paf::PhSText *st) : f4(0) {
        vt = &D_00106CA8;
        paf::PhSText *t = st;
        if (st == 0) {
            paf::PhSText *n = (paf::PhSText *)::operator new(0x190);
            func_0006075C(n, &sr, 0);
            t = n;
        }
        stext = t;
        owned = (st == 0);
    }
};

struct WAlloc_1603 { ~WAlloc_1603() {} };
struct WStr_1603 {
    u16 *ptr;
    u32 len;
    inline WStr_1603(const WAlloc_1603 & = WAlloc_1603()) : ptr((u16 *)&D_000E6034), len(0) {}
    inline ~WStr_1603() { ((void (*)(void *))func_0000A8F8)(this); }
};

struct WidgetV_1603 : public paf::PhWidget {
    void call80(s32 a, s32 b, float c) {
        typedef void (*Fn)(void *, s32, s32, float);
        (*(Fn **)((u8 *)this))[0x80 / 4](this, a, b, c);
    }
    void call84(s32 a, s32 b, const vec4 &v) {
        typedef void (*Fn)(void *, s32, s32, const vec4 &);
        (*(Fn **)((u8 *)this))[0x84 / 4](this, a, b, v);
    }
};

struct PhClock_1603 : public paf::PhWidget {
    u8 pad220[0x330 - sizeof(paf::PhWidget)];
    s32 created330;
    u8 pad334[0x35C - 0x334];
    s32 unk35C;
    u8 pad360[0x384 - 0x360];
    SRender_1603 sr;
    paf::PhSText *digits[10];
    paf::PhSText *slashTex;
    paf::PhSText *colonTex;
    WidgetV_1603 *focus;
    WidgetV_1603 *seps[4];
    paf::PhNumSpin *spins[6];
    WidgetV_1603 *ampm;
};

extern "C" s32 scePaf_16033F84(void *self_, const paf::PhClock::datetime_t *dt, u32 flags, s32 a3, s32 a4, s32 dateFmt, s32 timeFmt, float interval) {
    PhClock_1603 *self = (PhClock_1603 *)self_;
    if (self->created330 != 0) {
        return 0;
    }
    if (flags & 1) {
        WidgetV_1603 *focus = (WidgetV_1603 *)::operator new(0x340);
        func_0006CDC0(focus, self, 0);
        self->focus = focus;
        focus->SetCallBack(0x80001, (CbFn_1603)func_000709CC, self);
        self->focus->SetCallBack(0x80003, (CbFn_1603)func_00070BAC, self);
        self->focus->SetCallBack(0x20005, (CbFn_1603)func_000709EC, self);
        self->focus->SetCallBack(0x20006, (CbFn_1603)func_00070A18, self);
    }

    paf::PhSText *slash = (paf::PhSText *)::operator new(0x190);
    func_0006075C(slash, &self->sr, 0);
    self->slashTex = slash;
    ((s32 (*)(void *, s32, float))func_0004A184)(slash, 0x1B, 6.435f);
    {
        vec4 v(0.0f, 1.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 *))func_0004A290)(self->slashTex, 0x10, &v);
    }
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->slashTex, 0xE, 0x30);
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->slashTex, 0xF, 0x70);
    {
        WStr_1603 s;
        ((void (*)(void *, const char *))func_000340C4)(&s, D_001051C0);
        ((void (*)(void *, void *))func_0004A5A4)(self->slashTex, &s);
    }

    paf::PhSText *colon = (paf::PhSText *)::operator new(0x190);
    func_0006075C(colon, &self->sr, 0);
    self->colonTex = colon;
    ((s32 (*)(void *, s32, float))func_0004A184)(colon, 0x1B, 6.435f);
    {
        vec4 v(0.0f, 1.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 *))func_0004A290)(self->colonTex, 0x10, &v);
    }
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->colonTex, 0xE, 0x30);
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->colonTex, 0xF, 0x70);
    {
        WStr_1603 s;
        ((void (*)(void *, const char *))func_000340C4)(&s, D_001051C4);
        ((void (*)(void *, void *))func_0004A5A4)(self->colonTex, &s);
    }

    self->seps[0] = (WidgetV_1603 *)new paf::PhLabelText(self, (paf::PhAppear *)new AppearDot_1603(self->slashTex));
    self->seps[1] = (WidgetV_1603 *)new paf::PhLabelText(self, (paf::PhAppear *)new AppearDot_1603(self->slashTex));
    self->seps[2] = (WidgetV_1603 *)new paf::PhLabelText(self, (paf::PhAppear *)new AppearDot_1603(self->colonTex));
    self->seps[3] = (WidgetV_1603 *)new paf::PhLabelText(self, (paf::PhAppear *)new AppearDot_1603(self->colonTex));

    {
        u8 *sub = (u8 *)self + 0x3C0;
        for (s32 i = 0; i < 4; i++) {
            vec4 p(0.0f, 100.0f, 0.0f, 1.0f);
            ((WidgetV_1603 **)(sub + 12))[i]->SetPos(p);
            ((WidgetV_1603 **)(sub + 12))[i]->SetColor(*(vec4 *)((u8 *)self + 0x210));
            ((WidgetV_1603 **)(sub + 12))[i]->SetVisible(1, *(float *)((u8 *)self + 0x208));
            *(s32 *)((u8 *)((WidgetV_1603 **)(sub + 12))[i] + 0x14) = 0;
        }
    }

    for (s32 i = 0; i < 10; i++) {
        paf::PhSText *t = (paf::PhSText *)::operator new(0x190);
        func_0006075C(t, &self->sr, 0);
        self->digits[i] = t;
    }

    for (s32 i = 0; i < 6; i++) {
        self->spins[i] = new paf::PhNumSpin(self, 0);
    }

    WidgetV_1603 *ampm = (WidgetV_1603 *)::operator new(0x690);
    func_00075180(ampm, self, 0);
    self->ampm = ampm;

    self->spins[0]->Create(2000, 2099, true, 4, self->digits, 0);
    self->spins[1]->Create(1, 12, true, 2, self->digits, 0);
    self->spins[2]->Create(1, 31, true, 2, self->digits, 0);
    self->spins[3]->Create(0, 23, true, 2, self->digits, 0);
    self->spins[4]->Create(0, 59, true, 2, self->digits, 0);
    self->spins[5]->Create(0, 59, true, 2, self->digits, 0);
    func_00075E44(self->ampm, 2, 0);

    func_0006F568((u8 *)self, a3, a4);

    {
        u8 *sub = (u8 *)self + 0x3D0;
        for (s32 i = 0; i < 6; i++) {
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x20001, (CbFn_1603)func_00070A44, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x20005, (CbFn_1603)func_00070AB4, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x20006, (CbFn_1603)func_00070AD4, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80002, (CbFn_1603)func_00070B14, self);
            if (!(flags & 2) || self->focus != 0) {
                ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80003, (CbFn_1603)func_00070AF4, self);
            }
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80004, (CbFn_1603)func_00070B34, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80007, (CbFn_1603)func_00070BAC, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80008, (CbFn_1603)func_00070BD8, self);
            ((paf::PhNumSpin **)(sub + 12))[i]->SetCallBack(0x80009, (CbFn_1603)func_00070C04, self);
            ((WidgetV_1603 *)((paf::PhNumSpin **)(sub + 12))[i])->call80(10, 0x1B, 6.435f);
            {
                vec4 v(0.0f, 1.0f, 0.0f, 1.0f);
                ((WidgetV_1603 *)((paf::PhNumSpin **)(sub + 12))[i])->call84(10, 0x10, v);
            }
        }
    }

    self->ampm->SetCallBack(0x20001, (CbFn_1603)func_00070A44, self);
    self->ampm->SetCallBack(0x20005, (CbFn_1603)func_00070AB4, self);
    self->ampm->SetCallBack(0x20006, (CbFn_1603)func_00070AD4, self);
    self->ampm->SetCallBack(0x80002, (CbFn_1603)func_00070B14, self);
    if (!(flags & 2) || self->focus != 0) {
        self->ampm->SetCallBack(0x80003, (CbFn_1603)func_00070AF4, self);
    }
    self->ampm->SetCallBack(0x80007, (CbFn_1603)func_00070BAC, self);
    self->ampm->SetCallBack(0x80008, (CbFn_1603)func_00070BD8, self);
    self->ampm->SetCallBack(0x80009, (CbFn_1603)func_00070C04, self);
    self->ampm->call80(10, 0x1B, 6.435f);
    {
        vec4 v(0.0f, 1.0f, 0.0f, 1.0f);
        self->ampm->call84(10, 0x10, v);
    }

    self->SetInterval(0xFFFFFF, interval, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *))func_00070B54, self);
    self->created330 = 1;
    ((paf::PhClock *)self)->SetDateFormat(dateFmt);
    scePaf_C6CF9352(self, timeFmt);
    self->unk35C = 0;
    ((paf::PhClock *)self)->SetTime(*dt);
    ((void (*)(void *))func_0007028C)(self);
    return 0;
}
#endif
