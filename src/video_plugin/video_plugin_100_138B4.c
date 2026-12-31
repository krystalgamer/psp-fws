/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fshort-wchar */
/* cst: unmerged */
/* cst4: first */
/* one object in every version: the functions from func_000138B4 to func_0001698C and the static initialiser of the colours below
 * share one float pool */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "video_plugin_decls.h"

struct Obj0E84C;
extern "C" s32 func_0000EB70(Obj0E84C *);
#if FW_VERSION >= 150
extern "C" s32 func_00010568(Obj0E84C *obj, s32 arg1);
#endif

typedef struct { u8 pad[0x10]; u8 x10; } W5;
extern "C" void func_00014684(void *, void *, float *);

/* colours of the jump and seek controls: enabled, disabled and focused; D_00045B50 is the one in use */
extern vec4 D_00045B10;
extern vec4 D_00045B20;
extern vec4 D_00045B30;
extern vec4 D_00045B50;

extern "C" void func_000138B4(vec4 *s) {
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

Class_00042AC0::Class_00042AC0(s32 arg1) : Class_00042AE0(arg1, (s32) "video_jump_page", 1, 3), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(0), unk34(0), unk38(0), unk3C(0), unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0), unk5C(0), unk60(0), unk64(0), unk68(0), unk6C(0), unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0), unk88(0), unk8C(0), unk94(0), unkB0(0), unkB4(0) {
}

Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}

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
    void Assign(const wchar_t *str) { ((void *(*)(void *, const wchar_t *))func_0000BDFC)(this, str); }
};

extern "C" {
struct Obj14E68;
void func_000160E0(paf::PhWidget *, paf::PhEvent *, void *);
void func_0001629C(paf::PhWidget *, paf::PhEvent *, void *);
void func_00014E68(void *, void *, Obj14E68 *);
void func_00015078(paf::PhWidget *);
void func_0000015C(s32, s32);
}

#define CAST_TYPE_13BA8(fn, expr) \
    ((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(fn()) ? (paf::PhWidget *)(expr) : (paf::PhWidget *)0)

void Self13BA8::Method_13BA8() {
    this->f20 = D_00045A78;
    if (unlikely(this->f20 == 0)) {
        return;
    }
    this->f14->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000160E0, (void *)this);
    this->f14->SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001629C, (void *)this);

    this->f2C = (paf::PhWidget *)this->f14->FindChild("video_jump_total_time", 0);
    this->f24 = (paf::PhWidget *)this->f14->FindChild("video_time_jump", 0);
    this->f30 = (paf::PhWidget *)this->f14->FindChild("video_time_jump_plane", 0);
    this->f88 = (paf::PhWidget *)this->f14->FindChild("video_time_jump_focus", 0);
    this->f38 = (paf::PhWidget *)this->f14->FindChild("video_time_jump_button", 0);

    this->f40 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("hour_spin", 0));
    if (this->f40 != 0) {
        this->f40->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f44 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("minute_spin", 0));
    if (this->f44 != 0) {
        this->f44->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }
    this->f48 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("second_spin", 0));
    if (this->f48 != 0) {
        this->f48->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00014E68, (void *)this);
    }

    this->f28 = (paf::PhWidget *)this->f14->FindChild("video_chapter_jump", 0);
    this->f34 = (paf::PhWidget *)this->f14->FindChild("video_chapter_jump_plane", 0);
    if (this->f34 != 0) {
        const Vec4_13BA8 &p = ((WgtPos13BA8 *)this->f34)->getPos();
        this->fA0 = p;
    }

    this->f84 = (paf::PhWidget *)this->f14->FindChild("video_chapter_jump_focus", 0);
    this->f3C = (paf::PhWidget *)this->f14->FindChild("video_chapter_jump_button", 0);

    this->f4C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("chapter_spin", 0));
    if (this->f4C != 0) {
        this->f4C->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015014, (void *)this);
    }

    this->f74 = (paf::PhWidget *)this->f14->FindChild("video_jump_bitrate", 0);
    this->f78 = CAST_TYPE_13BA8(paf::PhText::WidgetType, this->f14->FindChild("video_jump_bitrate_value", 0));
    this->f7C = CAST_TYPE_13BA8(paf::PhProgress::WidgetType, this->f14->FindChild("time_line_bar", 0));
    this->f80 = (paf::PhWidget *)this->f14->FindChild("time_line_bar_marker", 0);
    this->f90 = -1;
    this->f8C = 0;

    this->f50 = (paf::PhWidget *)this->f14->FindChild("chapter_label", 0);
    if (this->f50 != 0) {
        void *v = (void *)paf::View::Find("video_plugin");
        if (v != 0) {
            const wchar_t *txt = (const wchar_t *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgvideoumd_ctrlpnl_chapter", -1);
            VWStr13BA8 s;
            s.Assign(txt);
            this->f50->vfuncB0((VWStr *)&s, 0);
        }
        this->f50->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00015078, (void *)this);
    }

    this->f54 = (paf::PhWidget *)this->f14->FindChild("colon_hm", 0);
    if (this->f54 != 0) {
        VWStr13BA8 s;
        s.Assign(L":");
        this->f54->vfuncB0((VWStr *)&s, 0);
    }
    this->f58 = (paf::PhWidget *)this->f14->FindChild("colon_ms", 0);
    if (this->f58 != 0) {
        VWStr13BA8 s;
        s.Assign(L":");
        this->f58->vfuncB0((VWStr *)&s, 0);
    }

    this->f5C = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("video_jump_total_hour_spin", 0));
    this->f60 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("video_jump_total_minute_spin", 0));
    this->f64 = CAST_TYPE_13BA8(paf::PhNumSpin::WidgetType, this->f14->FindChild("video_jump_total_second_spin", 0));

    this->f68 = (paf::PhWidget *)this->f14->FindChild("video_jump_total_colon_hm", 0);
    this->f6C = (paf::PhWidget *)this->f14->FindChild("video_jump_total_colon_ms", 0);
    this->f70 = (paf::PhWidget *)this->f14->FindChild("video_jump_slash", 0);
    if (this->f68 != 0) {
        VWStr13BA8 s;
        s.Assign(L":");
        this->f68->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f6C != 0) {
        VWStr13BA8 s;
        s.Assign(L":");
        this->f6C->vfuncB0((VWStr *)&s, 0);
    }
    if (this->f70 != 0) {
        VWStr13BA8 s;
        s.Assign(L"/");
        this->f70->vfuncB0((VWStr *)&s, 0);
    }

    func_0000015C((s32)func_00016890, (s32)this);
#if FW_VERSION >= 150
    s32 id = func_0001073C(this->f20);
    if (id != 0) {
        this->fB0 = id;
    }
#endif
    func_000159E0((s32)this);
    func_000144B8((s32)this);
    this->fB4 = ((s32 (*)(void))func_00010DB8)();
}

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

extern "C" void func_000144B8(struct Ui144B8 *obj) {
    if (obj->player == 0 || obj->unk14 == 0) {
        return;
    }
#if FW_VERSION >= 150
    float total = (float) (u32) func_00010568((Obj0E84C *) obj->player, obj->unkB0);
#else
    obj->unkB0 = func_0000ED38((s32) obj->player);
    float total = (float) (u32) func_0000EB70((Obj0E84C *) obj->player);
#endif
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
    if (likely(w != 0)) {
        w->vfunc84(10, 37, c);
        w->vfunc84(10, 38, c);
    }
}
struct Obj14684_M : Obj14684 {
    void Method_14684(void *a, float *b);
};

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

struct PageCtl94 : PageCtl {
    u8 p2C[0x94 - 0x2C];
    u8 b94;
};
extern "C" void func_00014A1C(struct Obj14A1C *);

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
    if (unlikely(w50 != 0)) {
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
    if (unlikely(p5 != 0)) {
        p5->vfunc50(*(const vec4 *)&D_00045B20);
        p5->KillTimerCB(0x1000002);
    }
    V14C78_3C *p3 = this->p3C;
    if (unlikely(p3 != 0)) {
        p3->vB8(0, 0);
    }
}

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
    virtual s32 v33(s32, s32, const vec4 &); /* +0x84 */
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

extern "C" void func_00014E68(void *a0, void *a1, Obj14E68 *self) {
    if (self == 0) return;
    if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0 && !self->m18) {
        vec4 c = D_00045B50;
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

void func_000152E8(VideoStateObj *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != arg0->unk90) {
        arg0->unk90 = temp_v1;
        func_00015334((s32) arg0, temp_v1, arg0->unk40, arg0->unk44, arg0->unk48);
    }
}

void VideoStateObj::SetTimeSpins(u32 secs, paf::PhSpin *hSpin, paf::PhSpin *mSpin, paf::PhSpin *sSpin) {
    u32 h = secs / 3600;
    secs -= h * 3600;
    u32 m = secs / 60;
    secs -= m * 60;
    if (hSpin != NULL) hSpin->SetSelected(h);
    if (mSpin != NULL) mSpin->SetSelected(m);
    if (sSpin != NULL) sSpin->SetSelected(secs);
}

struct U16_8 { wchar_t c[8]; };
extern "C" void func_00011CA8(void);
typedef void (*Fn144B8)(void *);
typedef s32 (*Fn0BDFC)(VWStr *, const wchar_t *);
struct VWStrLocal_153F8 {
    VWStr str;
    u8 pad[0x18];
    VWStrLocal_153F8(const wchar_t *p) { ((Fn0BDFC)func_0000BDFC)(&str, p); }
};
struct Info153F8 { u32 flags; u32 time; s32 sel; s32 wC; s32 w10; };
struct Obj153F8 {
    u8 pad0[0x10];
    u8 b10;
    u8 pad11[7];
    u8 b18;
    u8 pad19[7];
    void *p20;
    u8 pad24[0x1C];
    void *p40;
    void *p44;
    void *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x28];
    void *p78;
    paf::PhProgress *p7C;
    u8 pad80[0xC];
    u8 b8C;
    u8 pad8D[0x23];
    s32 wB0;
};

extern "C" void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info) {
    if (obj->b10 == 0 || obj->p20 == 0) return;
    if ((info->flags & 8) && obj->wB0 != info->w10) {
#if FW_VERSION >= 150
        obj->wB0 = info->w10;
#endif
        ((Fn144B8)func_000144B8)(obj);
        if (obj->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)obj);
            return;
        }
    }
    if (obj->b8C == 0) {
        if (obj->p4C != 0) {
            obj->p4C->SetSelected(info->sel);
        }
        if (obj->p40 != 0 || obj->p44 != 0 || obj->p48 != 0) {
            func_000152E8((VideoStateObj *)(obj), info->time);
        }
        if (obj->p78 != 0) {
            U16_8 buf = { L"0.00" };
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)obj->p78)[0xB0 / 4])(obj->p78, &s.str, 0);
        }
    }
    if (obj->p7C != 0) {
        obj->p7C->SetValue((float)info->time);
    }
}

struct W155BC : paf::PhWidget {
    void SetVis(bool v) {
        this->unk1FE = v;
        this->unk1FF = v;
        UpdateCameras();
    }
};
struct Obj155BC {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    u8 pad38[8];
    W155BC *p40;
    u8 pad44[8];
    W155BC *p4C;
    u8 pad50[0x24];
    W155BC *p74;
    u8 pad78[8];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
    bool b8C;
};

extern "C" void func_000155BC(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p30 != 0) obj->p30->SetVis(true);
    if (obj->p88 != 0) {
        obj->p88->SetVis(false);
        obj->p88->KillTimerCB(0x1000003);
    }
    if (obj->p28 != 0) obj->p28->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p40 != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p40)[0xB8 / 4])(obj->p40, 0, 0);
        paf::PhEvent ev;
        func_00014E68(obj->p40, &ev, (Obj14E68 *)obj);
    }
}

extern "C" void func_000156E0(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p34 != 0) obj->p34->SetVis(true);
    if (obj->p84 != 0) {
        obj->p84->SetVis(false);
        obj->p84->KillTimerCB(0x1000003);
    }
    if (obj->p24 != 0) obj->p24->SetVis(false);
    if (obj->p2C != 0) obj->p2C->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p4C != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p4C)[0xB8 / 4])(obj->p4C, 0, 0);
        paf::PhEvent ev;
        func_00015014((s32)obj->p4C, (s32)&ev, (s32)obj);
    }
}

struct Spin344 { u8 pad[0x344]; u32 val; };
struct Obj15824 {
    u8 pad0[0x20];
    s32 p20;
    u8 pad24[0x1C];
    Spin344 *p40;
    Spin344 *p44;
    Spin344 *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x40];
    s32 w90;
};
extern "C" void func_00016348(void);
typedef s32 (*Fab0Fn)(s32, s32, s32);

extern "C" void func_00015824(struct Obj15824 *obj, s32 a1, void *a2, M2C_UNK a3) {
    if (obj->p20 == 0) return;
    if (obj->p40 != 0 && obj->p44 != 0 && obj->p48 != 0) {
        u32 sec = obj->p48->val + (obj->p44->val + obj->p40->val * 60) * 60;
        if (sec > 0xBA69) sec = 0xBA69;
        sec *= 90000;
        if (((Fab0Fn)func_0000FAB0)(obj->p20, sec, (s32)func_00016348) != 0) {
            obj->w90 = -1;
            paf::PhSpin *spin = obj->p4C;
            if (unlikely(spin != 0)) {
                spin->SetSelected(func_0000EC94(obj->p20, sec));
            }
            func_000159E0((s32)obj);
            func_00014A1C((Obj14A1C *)obj);
            return;
        }
    }
    func_00016348();
}

void func_00015934(s32 arg0) {
    func_00015F14(arg0);
}

extern "C" s32 func_00015950(VideoCtrlHost *arg0, s32 arg1, VideoStateObj *arg2, s32 arg3) {
    void *o = (void *)arg0->unk20;
    if (unlikely(o != 0)) {
        s32 id = arg2->unk0C;
        if (((s32 (*)(s32, s32, s32))func_0000FA94)((s32)o, id, (s32)func_00016348) != 0) {
            func_000152E8((VideoStateObj *)(arg0), func_0000EC50(arg0->unk20, id));
            func_000159E0((s32)arg0);
            func_00014A1C((Obj14A1C *)arg0);
        } else {
            func_00016348();
        }
    }
}

struct Obj159E0 {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    W155BC *p38;
    W155BC *p3C;
    u8 pad40[0x40];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
};

extern "C" void func_000159E0(struct Obj159E0 *obj) {
    if (obj->p28 != 0) obj->p28->SetVis(true);
    if (obj->p84 != 0) {
        obj->p84->SetVis(false);
        obj->p84->KillTimerCB(0x1000003);
    }
    if (obj->p34 != 0) obj->p34->SetVis(true);
    if (obj->p24 != 0) obj->p24->SetVis(true);
    if (obj->p2C != 0) obj->p2C->SetVis(true);
    if (obj->p30 != 0) obj->p30->SetVis(true);
    if (obj->p88 != 0) {
        obj->p88->SetVis(false);
        obj->p88->KillTimerCB(0x1000003);
    }
    if (obj->p80 != 0) obj->p80->SetVis(false);
    if (obj->p3C != 0) obj->p3C->SetVis(false);
    if (obj->p38 != 0) obj->p38->SetVis(false);
}

void func_00015B74(s32 arg0) {
    func_00015FE8(arg0);
}

struct Self15B90 {
    u8 pad0[0x4C];
    paf::PhWidget *f4C;
    paf::PhWidget *f50;
    u8 pad54[0x30];
    paf::PhWidget *f84;
    paf::PhWidget *f88;
};

struct Arg15B90 {
    s32 f00;
    const char *name;
};

extern "C" void func_00015B90(Self15B90 *obj, Arg15B90 *arg1, M2C_UNK, M2C_UNK) {
    const char *name = arg1->name;
    if (sce_paf_private_strcmp(name, "video_time_jump_button") == 0) {
        func_00014684(obj, (void *)&D_00045B10, (float *)&D_00045B10);
        if (obj->f88 != 0) {
            paf::PhWidget *w88 = obj->f88;
            w88->unk1FE = 1;
            w88->unk1FF = 1;
            w88->UpdateCameras();
            w88 = obj->f88;
            float a = 1.0f;
            w88->vfunc54(1, a);
            w88->KillTimerCB(0x1000003);
            float dur = 600.0f;
            obj->f88->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    } else {
        paf::PhWidget *w = obj->f4C;
        if (unlikely(w != 0)) {
            w->vfunc84(0xA, 0x25, D_00045B10);
            w->vfunc84(0xA, 0x26, D_00045B10);
        }
        if (unlikely(obj->f50 != 0)) {
            paf::PhWidget *w50 = obj->f50;
            w50->vfunc50(D_00045B10);
            w50->KillTimerCB(0x1000002);
        }
        if (unlikely(obj->f84 != 0)) {
            paf::PhWidget *w84 = obj->f84;
            w84->unk1FE = 1;
            w84->unk1FF = 1;
            w84->UpdateCameras();
            w84 = obj->f84;
            float a = 1.0f;
            w84->vfunc54(1, a);
            w84->KillTimerCB(0x1000003);
            float dur = 600.0f;
            obj->f84->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    }
}

struct W15D6C : paf::PhWidget {
    void Hide() {
        this->unk1FE = 0;
        this->unk1FF = 0;
        UpdateCameras();
    }
};
struct Obj15D6C {
    u8 pad0[0x38];
    W15D6C *p38;
    u8 pad3C[0x10];
    W15D6C *p4C;
    W15D6C *p50;
    u8 pad54[0x30];
    W15D6C *p84;
};

extern "C" void func_00015D6C(struct Obj15D6C *obj, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    W15D6C *w = obj->p4C;
    if (unlikely(w != 0)) {
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x25, &D_00045B20);
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x26, &D_00045B20);
    }
    w = obj->p50;
    if (unlikely(w != 0)) {
        ((void (*)(void *, void *))(*(void ***)w)[0x50 / 4])(w, &D_00045B20);
        w->KillTimerCB(0x1000002);
    }
    if (obj->p38 != 0) {
        ((s32 (*)(void *, s32, s32))(*(void ***)obj->p38)[0xB8 / 4])(obj->p38, 0, 0);
    }
    if (obj->p84 != 0) {
        obj->p84->Hide();
        obj->p84->KillTimerCB(0x1000003);
    }
}

struct T15 { u8 pad[0x3C]; paf::PhWidget *m3C; u8 pad2[0x48]; paf::PhWidget *m88; };

extern "C" void func_00015E88(struct T15 *t, s32 b, M2C_UNK c, M2C_UNK d) {
    func_00014684(t, &D_00045B20, (float *)&D_00045B20);
    if (t->m3C != 0) t->m3C->SetFocus(0, 0);
    paf::PhWidget *w = t->m88;
    if (unlikely(w != 0)) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
        t->m88->KillTimerCB(0x1000003);
    }
}

struct Wgt15F14 : public paf::PhWidget {
    void SetVis(bool v) {
        unk1FE = v;
        unk1FF = v;
        UpdateCameras();
    }
};

struct Obj15F14 {
    u8 pad00[0x28];
    Wgt15F14 *f28;
    u8 pad2C[4];
    Wgt15F14 *f30;
    u8 pad34[4];
    paf::PhWidget *f38;
    u8 pad3C[0x38];
    Wgt15F14 *f74;
    u8 pad78[8];
    Wgt15F14 *f80;
    u8 pad84[8];
    u8 f8C;
};

extern "C" s32 func_00015F14(struct Obj15F14 *obj) {
    if (obj->f30 != 0) {
        obj->f30->SetVis(true);
    }
    if (obj->f28 != 0) {
        obj->f28->SetVis(true);
    }
    if (obj->f74 != 0) {
        obj->f74->SetVis(true);
    }
    if (obj->f80 != 0) {
        obj->f80->SetVis(false);
    }
    if (obj->f38 != 0) {
        obj->f38->SetFocus(0, false);
    }
    obj->f8C = 0;
}

struct Wid15FE8 : paf::PhWidget {
    inline void Show1() {
        this->unk1FE = 1;
        this->unk1FF = 1;
        UpdateCameras();
    }
    inline void Hide1() {
        this->unk1FE = 0;
        this->unk1FF = 0;
        UpdateCameras();
    }
};
struct V3C15FE8 {
    void (**vt)(void *, s32, s32);
};
struct Obj15FE8 {
    u8 pad0[0x24];
    Wid15FE8 *f24;
    u32 pad28;
    Wid15FE8 *f2C;
    u32 pad30;
    Wid15FE8 *f34;
    u32 pad38;
    V3C15FE8 *f3C;
    u8 pad40[0x34];
    Wid15FE8 *f74;
    u8 pad78[0x8];
    Wid15FE8 *f80;
    u8 pad84[0x8];
    u8 f8C;
};

extern "C" s32 func_00015FE8(struct Obj15FE8 *obj) {
    if (obj->f34 != 0) {
        obj->f34->Show1();
    }
    if (obj->f24 != 0) {
        obj->f24->Show1();
    }
    if (obj->f2C != 0) {
        obj->f2C->Show1();
    }
    if (obj->f74 != 0) {
        obj->f74->Show1();
    }
    if (obj->f80 != 0) {
        obj->f80->Hide1();
    }
    if (obj->f3C != 0) {
        obj->f3C->vt[0xB8 / 4](obj->f3C, 0, 0);
    }
    obj->f8C = 0;
}

extern "C" s32 func_00010E4C(s32);
#if FW_VERSION == 100
extern "C" void func_000022CC(u8);
#endif

extern "C" void func_000160E0(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 code = ev->unk8;
    if ((code >> 8) & 0x80) {
        return;
    }
    VideoCtrlB60 *g = D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = D_00045B60->f20;
    switch (ev->unk8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
#if FW_VERSION == 100
        func_000022CC(1);
#elif FW_VERSION == 103
        ((void (*)(void)) func_0000250C)();
#else
        ((void (*)(void)) func_000025F8)();
#endif
        break;
    case 7:
        CLOSE_OSD(0);
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
                func_0000D6FC((struct ObjD6FC *)p);
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
        CLOSE_OSD(0);
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
        CLOSE_OSD(0);
        func_0000E170(p);
        break;
    case 31:
        CLOSE_OSD(0);
        func_0000E02C(p);
        break;
    }
}

/* zero words before the next object's vtable */
extern const s32 pad_42AB4[3] = { 0, 0, 0 };

extern "C" void func_0001629C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    VideoCtrlB60 *p = D_00045B60;
    if (p != 0 && p->fB4 != 0) {
        if (((s32 (*)(VideoCtrlB60Sub *)) func_00010F58)(p->fB4) != 0) {
            VideoCtrlB60 *p1 = D_00045B60;
            if ((p1->fB4->f4 & 5) == 0) {
                if (p1->f28 != 0) {
                    p1->f28->SetEventIgnore(0, 0.0f, true);
                }
                VideoCtrlB60 *p2 = D_00045B60;
                if (p2->f24 != 0) {
                    p2->f24->SetEventIgnore(0, 0.0f, true);
                }
            }
        }
    }
}

extern "C" void func_00016348(void) {
    func_00011CA8();
    if (D_00045B60 != 0) func_00005884((s32)D_00045B60);
}

void func_00016384(VideoPlayerApp * arg0, s32 arg1, paf::PhEvent *arg2) {
    VideoStateObj *temp_a0;

    if (!(((u32) arg2->unk8 >> 8) & 0x80)) {
        temp_a0 = arg0->unkB4;
        if ((temp_a0 == NULL) || !(temp_a0->unk04 & 5)) {
            func_00011CA8();
            func_0001698C();
        }
    }
}

/* the object D_00045B40 points to, as far as func_000163D4 needs it */
class Obj163D4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    s32 unk04[4];
    s32 unk14;
};

static inline void Update163D4(Obj163D4 *obj, s32 value) {
    if (unlikely(obj != 0)) {
        obj->unk14 = value;
        obj->v2();
    }
}

extern "C" void func_000163D4(s32 a0) {
    Update163D4((Obj163D4 *)D_00045B40, a0);
}

void func_00016418(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00016384)(p, arg0, arg1, arg2);
    }
}

extern "C" void func_00016460(char *a0) {
    char *p;
    func_00004D64((s32 *)&p, 0);
    (*(void (**)(char *, char **, s32))(*(char **)a0 + 0xA8))(a0, &p, 0);
    if (p) {
        s32 c = *(s32 *)(p + 4) - 1;
        *(s32 *)(p + 4) = c;
        if (c <= 0) {
            (*(void (**)(char *))(*(char **)p + 4))(p);
        }
    }
}

void func_000164DC(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000155BC(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016530(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000156E0(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016584(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

void func_000165A0(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

struct Wgt_165BC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual s32 SetStyle(s32, s32, bool);
    virtual s32 SetStyle(s32, s32, s32);
    virtual void v32();
    virtual s32 SetStyle(s32, s32, const vec4&);
};

s32 func_000165BC(Wgt_165BC *w) {
    if (likely(w != 0)) {
        w->SetStyle(2, 0xF, 0xFF);
        float one = 1.0f;
        w->SetStyle(0xA, 0x25, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x26, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x2B, false);
    }
}

void func_00016680(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015824(D_00045B40, arg0, arg1, arg2);
    }
}

void func_000166D4(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015950(D_00045B40, arg0, (VideoStateObj *)arg1, arg2);
    }
}

void func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015934)(p, arg0, arg1, arg2);
    }
}

void func_00016770(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015B74)(p, arg0, arg1, arg2);
    }
}

void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015B90((struct Self15B90 *)D_00045B40, (struct Arg15B90 *)arg0, arg1, arg2);
    }
}

void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015D6C(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015E88(D_00045B40, arg0, arg1, arg2);
    }
}

extern "C" void func_00016890(s32 arg0, void *arg1) {
    if (arg1) {
        func_000153F8(arg1, arg0);
    }
}

void func_000168BC(s32 arg0) {
    D_00045B40 = func_00013B44(arg0);
}

extern "C" void func_000168E0(void) {
    s32 o = D_00045B40;
    if (o) {
        ((void (*)(s32))(*(s32 **)o)[4 / 4])(o);
        D_00045B40 = 0;
    }
}

void func_00016924(void) {
    int p = (int)D_00045B40;
    if (p) {
        func_00014BA4(p);
    }
}

extern "C" void func_00016958(void) {
    if (D_00045B40 != 0) func_00014948(D_00045B40);
}

extern "C" void func_0001698C(void) {
    if (D_00045B40 != 0) func_00005884(D_00045B40);
}

/* their constructors are this object's static initialiser */
vec4 D_00045B10(1.0f, 1.0f, 1.0f, 1.0f);
vec4 D_00045B20(0.5f, 0.5f, 0.5f, 1.0f);
vec4 D_00045B30(0.2f, 0.4f, 0.9f, 1.0f);

s32 D_00045B40;

vec4 D_00045B50 __attribute__((aligned(16))) = D_00045B30; /* 12 unused bytes before it */
