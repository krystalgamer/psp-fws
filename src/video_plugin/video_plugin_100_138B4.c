/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100,103,150,152]: unmerged */
/* cst4[100,103,150,152]: first */
/* cst-include: pool */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

struct Obj0E84C;
extern "C" s32 func_0000EB70(Obj0E84C *);

typedef struct { s32 a, b, c, d; } W4;
typedef struct { u8 pad[0x10]; u8 x10; } W5;
extern W4 D_00045B50;
extern "C" void func_00014684(void *, void *, float *);

#if FW_VERSION < 201
extern "C" void func_000138B4(W4 *s) {
    float v[4];
    D_00045B50 = *s;
    if ((W5 *) D_00045B40 != 0 && ((W5 *) D_00045B40)->x10 != 0) {
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
        func_00014684((W5 *) D_00045B40, &D_00045B50, v);
    }
}

Class_00042AC0::Class_00042AC0(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000427C0, 1, 3), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(0), unk34(0), unk38(0), unk3C(0), unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0), unk5C(0), unk60(0), unk64(0), unk68(0), unk6C(0), unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0), unk88(0), unk8C(0), unk94(0), unkB0(0), unkB4(0) {
}

Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}
#endif

#if FW_VERSION == 100
s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        new ((void *) (temp_v0)) Class_00042AC0((s32) (arg0));
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        func_000139F0(temp_v0, arg0);
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427C0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00013BA8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042828);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477B8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477D0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477DC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477F0);

INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00015CE0);
#endif

struct Vec4_13BA8 {
    float x, y, z, w;
};

struct WgtPos13BA8 {
    u8 pad0[0x320];
    Vec4_13BA8 pos;
    const Vec4_13BA8 &getPos() const { return pos; }
};

struct Self13BA8 {
    u8 pad0[0x14];
    paf::PhWidget *f14;
    u8 pad18[0x8];
    s32 f20;
    paf::PhWidget *f24;
    paf::PhWidget *f28;
    paf::PhWidget *f2C;
    paf::PhWidget *f30;
    paf::PhWidget *f34;
    paf::PhWidget *f38;
    paf::PhWidget *f3C;
    paf::PhWidget *f40;
    paf::PhWidget *f44;
    paf::PhWidget *f48;
    paf::PhWidget *f4C;
    paf::PhWidget *f50;
    paf::PhWidget *f54;
    paf::PhWidget *f58;
    paf::PhWidget *f5C;
    paf::PhWidget *f60;
    paf::PhWidget *f64;
    paf::PhWidget *f68;
    paf::PhWidget *f6C;
    paf::PhWidget *f70;
    paf::PhWidget *f74;
    paf::PhWidget *f78;
    paf::PhWidget *f7C;
    paf::PhWidget *f80;
    paf::PhWidget *f84;
    paf::PhWidget *f88;
    u8 f8C;
    u8 pad8D[3];
    s32 f90;
    u8 pad94[0xC];
    Vec4_13BA8 fA0;
    s32 fB0;
    s32 fB4;
    void Method_13BA8();
};

struct WAlloc13BA8 {
    ~WAlloc13BA8() {}
};

struct VWStr13BA8 {
    VWStr s;
    VWStr13BA8(const WAlloc13BA8 &a = WAlloc13BA8()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        (void)a;
    }
    void Assign(const u16 *str) { ((void *(*)(void *, const u16 *))func_0000BDFC)(this, str); }
};

extern "C" {
extern const char D_000427D0[];
extern const char D_000427E8[];
extern const char D_000427F8[];
extern const char D_00042810[];
extern const char D_00042828[];
extern const char D_00042840[];
extern const char D_0004284C[];
extern const char D_00042858[];
extern const char D_00042864[];
extern const char D_00042878[];
extern const char D_00042894[];
extern const char D_000428B0[];
extern const char D_000428CC[];
extern const char D_000428DC[];
extern const char D_000428F0[];
extern const char D_0004290C[];
extern const char D_0004291C[];
extern const char D_00042934[];
extern const char D_00042944[];
extern const char D_00042950[];
extern const char D_0004295C[];
extern const char D_00042978[];
extern const char D_00042998[];
extern const char D_000429B8[];
extern const char D_000429D4[];
extern const char D_000429F0[];
extern const u16 D_00042A04[];
extern const u16 D_00042A08[];
extern const char D_00042A0C[];
extern const char D_00042A1C[];

struct Obj14E68;
void func_000160E0(paf::PhWidget *, paf::PhEvent *, void *);
void func_0001629C(paf::PhWidget *, paf::PhEvent *, void *);
void func_00014E68(void *, void *, Obj14E68 *);
void func_00015078(paf::PhWidget *);
void func_0000015C(s32, s32);
#if FW_VERSION == 100
void func_000144B8(struct Ui144B8 *obj);
#endif
}

#define CAST_TYPE_13BA8(fn, expr) \
    ((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(fn()) ? (paf::PhWidget *)(expr) : (paf::PhWidget *)0)

#if FW_VERSION == 100
void Self13BA8::Method_13BA8() {
    this->f20 = D_00045A78;
    if (__builtin_expect(this->f20 == 0, 0)) {
        return;
    }
    this->f14->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000160E0, (void *)this);
    this->f14->SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001629C, (void *)this);

    this->f2C = (paf::PhWidget *)this->f14->FindChild(D_000427D0, 0);
    this->f24 = (paf::PhWidget *)this->f14->FindChild(D_000427E8, 0);
    this->f30 = (paf::PhWidget *)this->f14->FindChild(D_000427F8, 0);
    this->f88 = (paf::PhWidget *)this->f14->FindChild(D_00042810, 0);
    this->f38 = (paf::PhWidget *)this->f14->FindChild(D_00042828, 0);

    this->f40 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042840, 0));
    if (this->f40 != 0) {
        this->f40->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f44 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_0004284C, 0));
    if (this->f44 != 0) {
        this->f44->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f48 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042858, 0));
    if (this->f48 != 0) {
        this->f48->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }

    this->f28 = (paf::PhWidget *)this->f14->FindChild(D_00042864, 0);
    this->f34 = (paf::PhWidget *)this->f14->FindChild(D_00042878, 0);
    if (this->f34 != 0) {
        const Vec4_13BA8 &p = ((WgtPos13BA8 *)this->f34)->getPos();
        this->fA0 = p;
    }

    this->f84 = (paf::PhWidget *)this->f14->FindChild(D_00042894, 0);
    this->f3C = (paf::PhWidget *)this->f14->FindChild(D_000428B0, 0);

    this->f4C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_000428CC, 0));
    if (this->f4C != 0) {
        this->f4C->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015014, (void *)this);
    }

    this->f74 = (paf::PhWidget *)this->f14->FindChild(D_000428DC, 0);
    this->f78 = CAST_TYPE_13BA8(paf::PhText::WidgetType, this->f14->FindChild(D_000428F0, 0));
    this->f7C = CAST_TYPE_13BA8(paf::PhProgress::WidgetType, this->f14->FindChild(D_0004290C, 0));
    this->f80 = (paf::PhWidget *)this->f14->FindChild(D_0004291C, 0);
    this->f90 = -1;
    this->f8C = 0;

    this->f50 = (paf::PhWidget *)this->f14->FindChild(D_00042934, 0);
    if (this->f50 != 0) {
        void *v = (void *)paf::View::Find(D_00042A0C);
        if (v != 0) {
            const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)D_00042A1C, -1);
            VWStr13BA8 s;
            s.Assign(txt);
            this->f50->vfuncB0((VWStr *)&s, 0);
        }
        this->f50->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015078, (void *)this);
    }

    this->f54 = (paf::PhWidget *)this->f14->FindChild(D_00042944, 0);
    if (this->f54 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f54->vfuncB0((VWStr *)&s, 0);
    }
    this->f58 = (paf::PhWidget *)this->f14->FindChild(D_00042950, 0);
    if (this->f58 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f58->vfuncB0((VWStr *)&s, 0);
    }

    this->f5C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_0004295C, 0));
    this->f60 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042978, 0));
    this->f64 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042998, 0));

    this->f68 = (paf::PhWidget *)this->f14->FindChild(D_000429B8, 0);
    this->f6C = (paf::PhWidget *)this->f14->FindChild(D_000429D4, 0);
    this->f70 = (paf::PhWidget *)this->f14->FindChild(D_000429F0, 0);
    if (this->f68 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f68->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f6C != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f6C->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f70 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A08);
        this->f70->vfuncB0((VWStr *)&s, 0);
    }

    func_0000015C((s32)func_00016890, (s32)this);
    func_000159E0((s32)this);
    func_000144B8((s32)this);
    this->fB4 = ((s32 (*)(void))func_00010DB8)();
}
#endif

struct Ui144B8 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x8];
    void *player;
    u8 pad24[0x1C];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    paf::PhSpin *spin;
    u8 pad50[0xC];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad68[0x14];
    paf::PhProgress *progress;
    u8 pad80[0x30];
    s32 unkB0;
};

#if FW_VERSION == 100
extern "C" void func_000144B8(struct Ui144B8 *obj) {
    if (obj->player == 0 || obj->unk14 == 0) {
        return;
    }
    obj->unkB0 = func_0000ED38((s32) obj->player);
    float total = (float) (u32) func_0000EB70((Obj0E84C *) obj->player);
    if (obj->unk40 != 0 || obj->unk44 != 0 || obj->unk48 != 0) {
        func_000152E8((VideoStateObj *)(obj), func_0000EC0C((s32) obj->player));
        func_00015334((s32) obj, (u32) (total / 90000.0f), obj->unk5C, obj->unk60, obj->unk64);
    }
    if (obj->spin != 0) {
        paf::PhSpin *spin = obj->spin;
        spin->SetMaxSelected(func_0000ED7C((s32) obj->player));
        spin = obj->spin;
        spin->SetSelected(func_0000E8E8((s32) obj->player));
    }
    if (obj->progress != 0) {
        float cur = (float) (u32) func_0000EC0C((s32) obj->player);
        obj->progress->SetValue(0.0f);
        obj->progress->SetMaxValue(total);
        if (cur > total) {
            cur = total;
        }
        obj->progress->SetValue(cur);
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042784);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042788);

INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_000144B8);
#endif

#if FW_VERSION < 201
struct Obj14684 {
    u8 pad0[0x40];
    paf::PhWidget *w40;
    paf::PhWidget *w44;
    paf::PhWidget *w48;
    u8 pad4C[8];
    paf::PhWidget *w54;
    paf::PhWidget *w58;
    paf::PhWidget *w5C;
    paf::PhWidget *w60;
    paf::PhWidget *w64;
    paf::PhWidget *w68;
    paf::PhWidget *w6C;
    paf::PhWidget *w70;
};
static inline void set_text_color_14684(paf::PhWidget *w, const vec4 &c) {
    if (__builtin_expect(w != 0, 1)) {
        w->vfunc84(10, 37, c);
        w->vfunc84(10, 38, c);
    }
}
struct Obj14684_M : Obj14684 {
    void Method_14684(void *a, float *b);
};
#endif

#if FW_VERSION == 152
s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        new ((void *) (temp_v0)) Class_00042AC0((s32) (arg0));
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00045780);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00045798);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000457A8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000457C0);

void Self13BA8::Method_13BA8() {
    this->f20 = D_00045A78;
    if (__builtin_expect(this->f20 == 0, 0)) {
        return;
    }
    this->f14->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000160E0, (void *)this);
    this->f14->SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001629C, (void *)this);

    this->f2C = (paf::PhWidget *)this->f14->FindChild(D_000427D0, 0);
    this->f24 = (paf::PhWidget *)this->f14->FindChild(D_000427E8, 0);
    this->f30 = (paf::PhWidget *)this->f14->FindChild(D_000427F8, 0);
    this->f88 = (paf::PhWidget *)this->f14->FindChild(D_00042810, 0);
    this->f38 = (paf::PhWidget *)this->f14->FindChild(D_00042828, 0);

    this->f40 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042840, 0));
    if (this->f40 != 0) {
        this->f40->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f44 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_0004284C, 0));
    if (this->f44 != 0) {
        this->f44->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f48 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042858, 0));
    if (this->f48 != 0) {
        this->f48->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }

    this->f28 = (paf::PhWidget *)this->f14->FindChild(D_00042864, 0);
    this->f34 = (paf::PhWidget *)this->f14->FindChild(D_00042878, 0);
    if (this->f34 != 0) {
        const Vec4_13BA8 &p = ((WgtPos13BA8 *)this->f34)->getPos();
        this->fA0 = p;
    }

    this->f84 = (paf::PhWidget *)this->f14->FindChild(D_00042894, 0);
    this->f3C = (paf::PhWidget *)this->f14->FindChild(D_000428B0, 0);

    this->f4C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_000428CC, 0));
    if (this->f4C != 0) {
        this->f4C->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015014, (void *)this);
    }

    this->f74 = (paf::PhWidget *)this->f14->FindChild(D_000428DC, 0);
    this->f78 = CAST_TYPE_13BA8(paf::PhText::WidgetType, this->f14->FindChild(D_000428F0, 0));
    this->f7C = CAST_TYPE_13BA8(paf::PhProgress::WidgetType, this->f14->FindChild(D_0004290C, 0));
    this->f80 = (paf::PhWidget *)this->f14->FindChild(D_0004291C, 0);
    this->f90 = -1;
    this->f8C = 0;

    this->f50 = (paf::PhWidget *)this->f14->FindChild(D_00042934, 0);
    if (this->f50 != 0) {
        void *v = (void *)paf::View::Find(D_00042A0C);
        if (v != 0) {
            const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)D_00042A1C, -1);
            VWStr13BA8 s;
            s.Assign(txt);
            this->f50->vfuncB0((VWStr *)&s, 0);
        }
        this->f50->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015078, (void *)this);
    }

    this->f54 = (paf::PhWidget *)this->f14->FindChild(D_00042944, 0);
    if (this->f54 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f54->vfuncB0((VWStr *)&s, 0);
    }
    this->f58 = (paf::PhWidget *)this->f14->FindChild(D_00042950, 0);
    if (this->f58 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f58->vfuncB0((VWStr *)&s, 0);
    }

    this->f5C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_0004295C, 0));
    this->f60 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042978, 0));
    this->f64 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild(D_00042998, 0));

    this->f68 = (paf::PhWidget *)this->f14->FindChild(D_000429B8, 0);
    this->f6C = (paf::PhWidget *)this->f14->FindChild(D_000429D4, 0);
    this->f70 = (paf::PhWidget *)this->f14->FindChild(D_000429F0, 0);
    if (this->f68 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f68->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f6C != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        this->f6C->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f70 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A08);
        this->f70->vfuncB0((VWStr *)&s, 0);
    }

    func_0000015C((s32)func_00016890, (s32)this);
    func_000159E0((s32)this);
    func_000144B8((s32)this);
    this->fB4 = ((s32 (*)(void))func_00010DB8)();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00013BA8);
#endif

#if FW_VERSION == 103
extern "C" void func_000144B8(struct Ui144B8 *obj) {
    if (obj->player == 0 || obj->unk14 == 0) {
        return;
    }
    obj->unkB0 = func_0000ED38((s32) obj->player);
    float total = (float) (u32) func_0000EB70((Obj0E84C *) obj->player);
    if (obj->unk40 != 0 || obj->unk44 != 0 || obj->unk48 != 0) {
        func_000152E8((VideoStateObj *)(obj), func_0000EC0C((s32) obj->player));
        func_00015334((s32) obj, (u32) (total / 90000.0f), obj->unk5C, obj->unk60, obj->unk64);
    }
    if (obj->spin != 0) {
        paf::PhSpin *spin = obj->spin;
        spin->SetMaxSelected(func_0000ED7C((s32) obj->player));
        spin = obj->spin;
        spin->SetSelected(func_0000E8E8((s32) obj->player));
    }
    if (obj->progress != 0) {
        float cur = (float) (u32) func_0000EC0C((s32) obj->player);
        obj->progress->SetValue(0.0f);
        obj->progress->SetMaxValue(total);
        if (cur > total) {
            cur = total;
        }
        obj->progress->SetValue(cur);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042784);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042788);

INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_000144B8);
#endif

#if FW_VERSION < 201
void Obj14684_M::Method_14684(void *a, float *b) {
    Obj14684 *s = this;
    const vec4 &ca = *(const vec4 *) a;
    const vec4 &cb = *(const vec4 *) b;
    set_text_color_14684(s->w40, ca);
    set_text_color_14684(s->w44, ca);
    set_text_color_14684(s->w48, ca);
    if (s->w54 != 0) s->w54->SetColor(ca);
    if (s->w58 != 0) s->w58->SetColor(ca);
    set_text_color_14684(s->w5C, cb);
    set_text_color_14684(s->w60, cb);
    set_text_color_14684(s->w64, cb);
    if (s->w68 != 0) s->w68->SetColor(cb);
    if (s->w6C != 0) s->w6C->SetColor(cb);
    if (s->w70 != 0) s->w70->SetColor(cb);
}
#endif

struct PageCtl94 : PageCtl {
    u8 p2C[0x94 - 0x2C];
    u8 b94;
};
extern "C" void func_00014A1C(struct Obj14A1C *);

#if FW_VERSION < 201
extern "C" void func_00014948(struct PageCtl94 *o) {
    o->b94 = 0;
    func_0001735C((struct PageItem1735C *)o, 0);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((struct PageItem1729C *)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
    func_00014A1C((Obj14A1C *)o);
}
#endif

#if FW_VERSION == 150
struct W14A1C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const vec4 &); /* +0x84 */
};

struct Obj14A1C {
    u8 pad0[0x4C];
    W14A1C *m4C;
    paf::PhWidget *m50;
    u8 pad54[0x30];
    paf::PhWidget *m84;
    paf::PhWidget *m88;
    u8 m8C;
    void Method_14A1C();
};

void Obj14A1C::Method_14A1C() {
    this->m8C = 0;
    float f = 1.0f;
    vec4 v;
    v.x = f; v.y = f; v.z = f; v.w = f;
    func_00014684(this, &D_00045B50, (float *)&v);
    W14A1C *w4c = this->m4C;
    v.x = f; v.y = f; v.z = f; v.w = f;
    if (w4c != 0) {
        w4c->v33(10, 0x25, v);
        w4c->v33(10, 0x26, v);
    }
    paf::PhWidget *w50 = this->m50;
    if (__builtin_expect(w50 != 0, 0)) {
        v.x = f; v.y = f; v.z = f; v.w = f;
        w50->SetColor(v);
    }
    if (this->m88 != 0) {
        *(bool *)&this->m88->unk1FE = false;
        *(bool *)&this->m88->unk1FF = false;
        this->m88->UpdateCameras();
        if ((u8)this->m88->IsTimerCB(0x1000003) != 0) {
            this->m88->KillTimerCB(0x1000003);
        }
    }
    if (this->m84 != 0) {
        *(bool *)&this->m84->unk1FE = false;
        *(bool *)&this->m84->unk1FF = false;
        this->m84->UpdateCameras();
        if ((u8)this->m84->IsTimerCB(0x1000003) != 0) {
            this->m84->KillTimerCB(0x1000003);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" const float D_0004278C;
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
struct W14A1C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const vec4 &); /* +0x84 */
};
struct Obj14A1C {
    u8 pad0[0x4C];
    W14A1C *m4C;
    paf::PhWidget *m50;
    u8 pad54[0x30];
    paf::PhWidget *m84;
    paf::PhWidget *m88;
    u8 m8C;
    void Method_14A1C();
};

void Obj14A1C::Method_14A1C() {
    this->m8C = 0;
    float f = 1.0f;
    vec4 v;
    v.x = f; v.y = f; v.z = f; v.w = f;
    func_00014684(this, &D_00045B50, (float *)&v);
    W14A1C *w4c = this->m4C;
    v.x = f; v.y = f; v.z = f; v.w = f;
    if (w4c != 0) {
        w4c->v33(10, 0x25, v);
        w4c->v33(10, 0x26, v);
    }
    paf::PhWidget *w50 = this->m50;
    if (__builtin_expect(w50 != 0, 0)) {
        v.x = f; v.y = f; v.z = f; v.w = f;
        w50->SetColor(v);
    }
    if (this->m88 != 0) {
        *(bool *)&this->m88->unk1FE = false;
        *(bool *)&this->m88->unk1FF = false;
        this->m88->UpdateCameras();
        if ((u8)this->m88->IsTimerCB(0x1000003) != 0) {
            this->m88->KillTimerCB(0x1000003);
        }
    }
    if (this->m84 != 0) {
        *(bool *)&this->m84->unk1FE = false;
        *(bool *)&this->m84->unk1FF = false;
        this->m84->UpdateCameras();
        if ((u8)this->m84->IsTimerCB(0x1000003) != 0) {
            this->m84->KillTimerCB(0x1000003);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00014BA4(struct PageCtl94 *o) {
    o->b94 = o->opened;
    func_0001735C((struct PageItem1735C *)o, 1);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((struct PageItem1729C *)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
}

void func_00014C70(void) {

}

struct V14C78_4C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, void *);
};
struct V14C78_50 : public paf::PhWidget {
};
struct V14C78_3C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual s32 vB8(s32, s32);
};
struct Obj14C78 {
    u8 pad0[0x3C];
    V14C78_3C *p3C;
    u8 pad40[0xC];
    V14C78_4C *p4C;
    V14C78_50 *p50;
    void Method_14C78();
};

void Obj14C78::Method_14C78() {
    func_00014684(this, &D_00045B20, (float *)&D_00045B20);
    V14C78_4C *p4 = this->p4C;
    if (p4 != 0) {
        p4->v84(10, 0x25, &D_00045B20);
        p4->v84(10, 0x26, &D_00045B20);
    }
    V14C78_50 *p5 = this->p50;
    if (__builtin_expect(p5 != 0, 0)) {
        p5->vfunc50(*(const vec4 *)&D_00045B20);
        p5->KillTimerCB(0x1000002);
    }
    V14C78_3C *p3 = this->p3C;
    if (__builtin_expect(p3 != 0, 0)) {
        p3->vB8(0, 0);
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
extern "C" s32 func_00014D64(Class_00042AC0 *o) {
    if (o->unk88 != 0)
        o->unk88->KillTimerCB(0x01000003);
    if (o->unk84 != 0)
        o->unk84->KillTimerCB(0x01000003);
    if (o->unk94 != 0) {
        func_000159E0((s32)o);
        func_00014948((s32)o);
        return 0;
    }
    func_0000019C((s32)&func_00016890, (s32)o);
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk34 = 0;
    o->unk38 = 0;
    o->unk3C = 0;
    o->unk40 = 0;
    o->unk44 = 0;
    o->unk48 = 0;
    o->unk4C = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk58 = 0;
    o->unk5C = 0;
    o->unk60 = 0;
    o->unk64 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk78 = 0;
    o->unk7C = 0;
    o->unk80 = 0;
    o->unkB4 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
struct Spin14E68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const W4 &); /* +0x84 */
    u8 pad4[0x340];
    u32 val344;
};
struct Obj14E68 {
    u8 pad0[0x18];
    bool m18;
    u8 pad19[0x27];
    Spin14E68 *m40;
    Spin14E68 *m44;
    Spin14E68 *m48;
    u8 pad4C[0x40];
    bool m8C;
};
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
extern "C" s32 func_00014D64(Class_00042AC0 *o) {
    if (o->unk88 != 0)
        o->unk88->KillTimerCB(0x01000003);
    if (o->unk84 != 0)
        o->unk84->KillTimerCB(0x01000003);
    if (o->unk94 != 0) {
        func_000159E0((s32)o);
        func_00014948((s32)o);
        return 0;
    }
    func_0000019C((s32)&func_00016890, (s32)o);
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk34 = 0;
    o->unk38 = 0;
    o->unk3C = 0;
    o->unk40 = 0;
    o->unk44 = 0;
    o->unk48 = 0;
    o->unk4C = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk58 = 0;
    o->unk5C = 0;
    o->unk60 = 0;
    o->unk64 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk78 = 0;
    o->unk7C = 0;
    o->unk80 = 0;
    o->unkB4 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00014E68(void *a0, void *a1, Obj14E68 *self) {
    if (self == 0) return;
    if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0 && !self->m18) {
        W4 c = D_00045B50;
        self->m40->v33(10, 0x25, c);
        self->m40->v33(10, 0x26, c);
        self->m44->v33(10, 0x25, c);
        self->m44->v33(10, 0x26, c);
        self->m48->v33(10, 0x25, c);
        self->m48->v33(10, 0x26, c);
    }
    if (self->m8C) {
        u32 t = 0;
        if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0) {
            u32 m = self->m44->val344 + self->m40->val344 * 60;
            u32 s = self->m48->val344 + m * 60;
            if (s > 0xBA69) s = 0xBA69;
            t = s * 90000;
        }
        func_0001518C((s32)self, t);
    }
}

void func_00015014(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 p;
    s32 v;
    if (arg2 != 0 && *(u8 *) (arg2 + 0x8C) != 0) {
        a = *(s32 *) (arg2 + 0x20);
        if (a != 0) {
            v = 0;
            p = *(s32 *) (arg2 + 0x4C);
            if (p != 0) {
                v = func_0000EC50(a, *(s32 *) (p + 0x344));
            }
            func_0001518C(arg2, v);
        }
    }
}

extern "C" void func_00015078(paf::PhWidget *w) {
    vec4 v;
    if (D_00045B60 == 0) return;
    w->vfunc94(0x12, *(float *)&v);
    paf::PhWidget *w34 = D_00045B60->w34;
    if (w34 == 0) return;
    v.y = D_00045B60->fA4;
    v.x = v.x + 3.0f + 3.0f + 21.0f + 3.0f + 0.0f;
    w34->vfunc58(v);
    w34->KillTimerCB(0x1000004);
    if (D_00045B60->w84 != 0) {
        float nx = (v.x - 0.0f) + 30.0f;
        if (D_00045B60->w88 != 0) {
            v.y = *(float *)((u8 *)&D_00045B60->w88->unk320 + 4);
        }
        v.x = nx;
        D_00045B60->w84->vfunc74(0x12, v);
    }
}

struct Widget1518C {
    u8 pad[0x320];
    vec4 size320;
    inline const vec4 &GetSize() const { return size320; }
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00010568(Obj0E84C *obj, s32 arg1);
#endif

#if FW_VERSION < 201
struct Obj1518C {
    u8 pad0[0x20];
    Obj0E84C *m20;
    u8 pad24[0x58];
    Widget1518C *m7C;
    paf::PhWidget *m80;
#if FW_VERSION >= 150
    u8 pad84[0x2C];
    s32 mB0;
#endif
};
static inline vec4 mkvec4_1518C(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}
#endif

#if FW_VERSION < 150
extern "C" void func_0001518C(struct Obj1518C *obj, s32 a1) {
    u32 cur = (u32)a1;
    if (obj->m20 == 0) return;
#if FW_VERSION >= 150
    float fTotal = (float)(u32)func_00010568(obj->m20, obj->mB0);
#else
    float fTotal = (float)(u32)func_0000EB70(obj->m20);
#endif
    float fCur = (float)cur;
    if (fTotal > 0.0f) {
        float one = 1.0f;
        float ratio = fCur / fTotal;
        if (ratio > one) ratio = one;
        if (obj->m7C != 0 && obj->m80 != 0) {
            vec4 pos = obj->m80->GetPos(0, mkvec4_1518C(0.0f, 0.0f, 0.0f, one));
            vec4 sz = obj->m7C->GetSize();
            pos.x = sz.x * ratio;
            obj->m80->SetPos(pos);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001518C(struct Obj1518C *obj, s32 a1) {
    u32 cur = (u32)a1;
    if (obj->m20 == 0) return;
#if FW_VERSION >= 150
    float fTotal = (float)(u32)func_00010568(obj->m20, obj->mB0);
#else
    float fTotal = (float)(u32)func_00010568(obj->m20);
#endif
    float fCur = (float)cur;
    if (fTotal > 0.0f) {
        float one = 1.0f;
        float ratio = fCur / fTotal;
        if (ratio > one) ratio = one;
        if (obj->m7C != 0 && obj->m80 != 0) {
            vec4 pos = obj->m80->GetPos(0, mkvec4_1518C(0.0f, 0.0f, 0.0f, one));
            vec4 sz = obj->m7C->GetSize();
            pos.x = sz.x * ratio;
            obj->m80->SetPos(pos);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_000152E8(VideoStateObj *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != arg0->unk90) {
        arg0->unk90 = temp_v1;
        func_00015334((s32) arg0, temp_v1, arg0->unk40, arg0->unk44, arg0->unk48);
    }
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042828);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000475D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000475E4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000475F0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000475FC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047610);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004762C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047648);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047664);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047674);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047688);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476CC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476DC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476E8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000476F4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047710);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047730);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047750);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004776C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00047788);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004779C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477A0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000477B4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042840);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004284C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042858);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042864);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042878);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042894);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000428B0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000428CC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000428DC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000428F0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004290C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004291C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042934);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042944);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042950);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_0004295C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042978);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042998);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000429B8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000429D4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000429F0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042A04);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042A08);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_00042A1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void VideoStateObj::SetTimeSpins(u32 secs, paf::PhSpin *hSpin, paf::PhSpin *mSpin, paf::PhSpin *sSpin) {
    u32 h = secs / 3600;
    secs -= h * 3600;
    u32 m = secs / 60;
    secs -= m * 60;
    if (hSpin != NULL) hSpin->SetSelected(h);
    if (mSpin != NULL) mSpin->SetSelected(m);
    if (sSpin != NULL) sSpin->SetSelected(secs);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427BC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427BC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_138B4", D_000427BC);
#endif
