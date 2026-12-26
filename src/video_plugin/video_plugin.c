/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/video_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00002810;
extern crt_func_t *D_000027E4;
extern char D_0000256C[];
extern char D_00002814[];
extern void *D_00002568[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00002810)
        return;
    while ((f = *D_000027E4)) {
        D_000027E4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0000256C);
    D_00002810 = 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00000024);
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0000256C[];
extern char D_00002814[];
extern void *D_00002568[];
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_000000AC(void);
}

void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0000256C, D_00002814);
    if (D_00002568[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00002568);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_0000147C(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0003F3C0();
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000015C(s32 a0, s32 a1);

void func_0000015C(s32 a0, s32 a1) {
    s32 o = (s32)D_00045A3C;
    if (o != 0) func_00001CD4((VideoStateObj *)((void *)o), a0, a1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/video_plugin", func_0000015C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002080);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002094);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000294);
#endif

#if FW_VERSION < 260
void func_0000019C(s32 arg0, s32 arg1) {
    if (D_00045A3C == NULL) {

    } else {
        func_00001D04(D_00045A3C, arg0, arg1);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000019C);
#endif

#if FW_VERSION == 100
void func_000001DC(s32 arg0) {
    if ((u32) arg0 < 7U) {
        func_0001159C(scePaf_BB3CBD19((s32) D_00045A30, *(s32 *)((arg0 * 4) + (char *)&D_000452E8), -1), 1, 0);
    }
}
#elif FW_VERSION < 260
s32 func_000001DC(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = &D_000452E8;
    if ((u32) arg0 >= 7U) {

    } else {
        var_v0 = func_0001159C(scePaf_BB3CBD19((s32) D_00045A30, *(s32 *)((arg0 * 4) + (char *)&D_000452E8), -1), 1, 0);
    }
    return (s32) var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000001DC);
#endif

#if FW_VERSION < 260
void func_00000234(void) {
    if (D_00045A40 == NULL) {

    } else {
        func_00000730(D_00045A40);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00000234);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000244);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00000268_v250);
#endif

#if FW_VERSION < 260
void func_00000268(void) {
    int p = (int)D_00045A40;
    if (p) {
        func_00005884(p);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00000268);
#endif

#if FW_VERSION < 260
void func_0000029C(void) {
    if (D_00045A40 == NULL) {

    } else {
        func_0000096C(D_00045A40);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000029C);
#endif

#if FW_VERSION == 100
struct Obj_02D0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    paf::View *view;
    u32 f08;
    void *page;
    bool f10;
    u8 pad11[7];
    bool f18;
    u8 pad19[7];
    s32 f20;
};

extern "C" void func_000002D0(void) {
    if (D_00045A40 == NULL) {
        return;
    }
    PageCtl *self = D_00045A40;
    if (self->w20 == 1) {
        return;
    }
    if (!self->opened) {
        if (self->view != NULL && self->page != NULL) {
            self->view->PageOpen(self->page, 0, 0);
        }
        self->opened = true;
        self->v3();
    }
    if (self->b18) {
        if (func_000171C8((struct PageItem1729C *)self) != 0) {
            return;
        }
        self->v5();
        if (self->view != NULL && self->page != NULL) {
            self->view->PageActivate(self->page);
        }
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000002D0);
#endif

#if FW_VERSION == 100
extern "C" void func_000003A8(s32 a0) {
    PageCtl *o = D_00045A40;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = (paf::PhWidget *) a0;
        o->v2();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000003A8);
#endif

#if FW_VERSION == 100

extern "C" void *func_000003EC(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A44;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        new ((void *) ((s32 *) temp_v0)) Class_00040F88((s32) (arg0));
        D_00045A44 = temp_v0;
        var_v0 = temp_v0;
    }
    return (void *) var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000003EC);
#endif

#if FW_VERSION == 100
Class_00040F88::Class_00040F88(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00040940, 0, 0), unk20(1) {
    s32 unused[4];
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F88C2Ei);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F88C1Ei);
#endif

#if FW_VERSION < 250
Class_00040F88::~Class_00040F88() {
    D_00045A44 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F88D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F88D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F88D0Ev);
#endif

#if FW_VERSION == 100
void Class_00040F88::UpdateName() {
    paf::View *v = (paf::View *) paf::View::Find((const char *) &D_0004095C);
    if (v != 0) {
        VWStr *s = &m24;
        ViSysIface *i = (ViSysIface *) v->GetInterface(1);
        if (i != 0) {
            *s = i->unk28();
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040F8810UpdateNameEv);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000066C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000730);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000008FC);
#endif

#if FW_VERSION == 271
void func_000008FC(VideoStateObj *arg0) {

}
#endif

#if FW_VERSION == 260
void func_000008FC(VideoStateObj *arg0) {
    arg0->unk20 = 1;
    arg0->unk24 = 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000090C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000009B0);
#endif

#if FW_VERSION == 260
void func_000009B0(void) {
    vsh::Infobar_Close((bool) 0);
    func_0001698C();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00005884);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000096C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00000B58);
#endif

#if FW_VERSION == 260
s32 func_00000B58(void *arg0) {
    vsh::Infobar_Close((bool) 0);
    func_00016958();
    func_000008FC((VideoStateObj *)(arg0));
    return 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00000B94);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000BEC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000A38);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000B40);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000CEC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001068);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000F04);

void func_00000F6C(void) {
    if ((D_0004AA04 == NULL) || (D_0004AA04->unk94 == 0)) {
        func_00002474();
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00000FA4);

s32 func_00001008(VideoStateObj *arg0) {
    return arg0->unk24;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001008);

void func_00000530(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    func_00001060(0);
    temp_v0 = paf::View::Find((char const*) (&D_0004095C));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)(M2C_UNK))temp_v0_2->fn08)(0);
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000013A0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001410);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D0Ev);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_000020F8();
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000015C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/video_plugin", D_0000293C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002940);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002958);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002960);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0000296C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0000297C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002988);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002998);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000029AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000029CC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000029E4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002A1C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002A24);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002A98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002A9C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002ABC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002ACC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002ADC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002B1C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002558);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002B48);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002568);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0000256C);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002570);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040884);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000408A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000408BC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000408DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040900);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040924);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040940);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002104);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0000210C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002118);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004095C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004DEFC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00000580);

void func_00000B48(paf::View *arg0) {
    VideoPluginVt *temp_v0;

    temp_v0 = (VideoPluginVt *) arg0->GetInterface(1);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(M2C_UNK *, M2C_UNK))temp_v0->fn04)(&func_00000BDC, 0);
        Job_Start(0, &func_00000D00, 0, -1, -1, func_00000D38);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00000BA4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000BDC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000D00);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000D38);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000D40);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000DA8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001060);
#endif

#if FW_VERSION == 100
extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *, s32, s32);

extern "C" void func_0000063C(s32 *arg0) {
    {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00045A30->GetTexture("title_icon");
        sceVshCommonGui_D4353F96(&tex, arg0[9], 0);
    }
    if (__builtin_expect(D_00045A74 != 0, 1)) {
        func_0000B160(D_00045A74, -1);
    }
    func_00016958();
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000063C);
#endif

#if FW_VERSION < 250
extern "C" void func_000006E0(s32 a, s32 *b) { if (b[7] == 2) { s32 o = D_00045A44; if (o) { func_00005884(o); *(s32 *)(D_00045A44 + 0x20) = 1; } } }
#endif

#if FW_VERSION == 100
extern "C" void func_00000730(PageCtl *o) {
    s32 s = o->w20;
    if (s == 0) {
        s = 2;
        o->w20 = 2;
        if (o->w14 != 0) {
            o->w14->KillTimerCB(0x03000007);
            s = o->w20;
        }
    }
    s32 n = s + 1;
    o->w20 = n;
    if (n < 3) {
        if (n != 2) return;
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (!o->b18) return;
        if (func_000171C8((struct PageItem1729C *)o) != 0) return;
        o->v5();
        if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
    } else {
        func_00005884((s32)o);
        o->w20 = 1;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00000730);
#endif

#if FW_VERSION < 250
void func_00000848(VideoStateObj *arg0) {
    arg0->unk20 = 1;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00000854(PageCtl *o) {
    o->w20 = 0;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00000854);
#endif

#if FW_VERSION == 100
s32 func_00000910(VideoStateObj *arg0) {
    s32 temp_v0;

    vsh::Infobar_Close();
    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x03000007);
    }
    func_0001698C();
    func_00000848((VideoStateObj *)(arg0));
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00000910);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000096C(PageCtl *arg0) {
    s32 temp_s1;

    temp_s1 = arg0->w20;
    func_00005884((s32) arg0);
    arg0->w20 = temp_s1;
}
#else
void func_0000096C(VideoStateObj *arg0) {
    s32 temp_s1;

    temp_s1 = arg0->unk20;
    func_00005884((s32) arg0);
    arg0->unk20 = temp_s1;
}
#endif
#endif

#if FW_VERSION < 150
Class_00040EB8::Class_00040EB8(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    s32 tmp;
    func_00004BAC((VecHeader *)&unk330, &tmp);
    func_00004BAC((VecHeader *)&unk340, &tmp);
    *((u8 *)this + 0x350) = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000009A0);

INCLUDE_ASM("nonmatchings/video_plugin", func_000009EC);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct E12;
struct Vec12;
extern "C" void func_00004BBC(Vec12 *, E12 *);
struct E12_A38 {
    s32 cb;
    s32 arg;
    bool flag;
    u8 pad[3];
};
struct It_A38 {
    E12_A38 *p;
    It_A38() : p(0) {}
    It_A38(E12_A38 *q) : p(q) {}
    It_A38(const It_A38 &o) : p(o.p) {}
    bool operator!=(const It_A38 &o) const { return p != o.p; }
    It_A38 operator++(int) { It_A38 tmp(*this); p++; return tmp; }
    E12_A38 *operator->() const { return p; }
};
struct Vec12_A38 {
    E12_A38 *data;
    s32 count;
    s32 cap;
    s32 pad;
    It_A38 begin() { return It_A38(data); }
    It_A38 end() { It_A38 r(data); r.p += count; return r; }
};
struct Obj_A38 {
    u8 pad0[0x330];
    Vec12_A38 v1;
    Vec12_A38 v2;
    bool flag350;
    void Method_A38(s32 cb, s32 arg);
};

void Obj_A38::Method_A38(s32 cb, s32 arg) {
    bool found = false;
    It_A38 it;
    for (it = this->v1.begin(); it != this->v1.end(); it++) {
        if (it->cb == cb && it->arg == arg) {
            found = true;
            break;
        }
    }
    if (found) return;
    for (it = this->v2.begin(); it != this->v2.end(); it++) {
        if (it->cb == cb && it->arg == arg) {
            found = true;
            break;
        }
    }
    if (found) return;
    E12_A38 e;
    e.cb = cb;
    e.arg = arg;
    e.flag = false;
    if (this->flag350 != 0) {
        func_00004BBC((Vec12 *)&this->v2, (E12 *)&e);
    } else {
        func_00004BBC((Vec12 *)&this->v1, (E12 *)&e);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00000A38);
#endif

#if FW_VERSION == 100
struct It_CEC {
    E12_A38 *p;
    It_CEC() : p(0) {}
    It_CEC(E12_A38 *q) : p(q) {}
    ~It_CEC() {}
    bool operator!=(const It_CEC &o) const { return p != o.p; }
    It_CEC operator++(int) { It_CEC tmp(*this); p++; return tmp; }
    It_CEC &operator+=(s32 n) { p += n; return *this; }
    It_CEC operator+(s32 n) const { It_CEC tmp(*this); return tmp += n; }
    E12_A38 *operator->() const { return p; }
    E12_A38 &operator*() const { return *p; }
};

struct V12_4C48;
struct It_4C48;
extern "C" It_4C48 func_00004C48(V12_4C48 *, const It_4C48 &, const It_4C48 &);

struct Vec12_CEC {
    E12_A38 *data;
    s32 count;
    s32 cap;
    s32 pad;
    s32 size() const { return count; }
    bool empty() const { return count == 0; }
    It_CEC begin() { return It_CEC(data); }
    It_CEC end() { It_CEC r(data); r.p += count; return r; }
    /* removes one entry */
    It_CEC erase(It_CEC it) {
        return ((It_CEC (*)(Vec12_CEC *, It_CEC, It_CEC))func_00004C48)(this, it, it + 1);
    }
};

struct Obj_CEC {
    u8 pad0[0x330];
    Vec12_CEC v1;
    Vec12_CEC v2;
    bool flag350;
    void Method_B40(s32 cb, s32 arg);
    void Method_CEC();
};

// symbol: func_00000B40

/* unregisters a callback; while the callbacks run (flag350) it is only marked */
void Obj_CEC::Method_B40(s32 cb, s32 arg) {
    It_CEC it;
    it = this->v1.begin();
    while (it != this->v1.end()) {
        if (this->flag350) {
            if (it->cb == cb && it->arg == arg) {
                it->flag = true;
            }
            it++;
        } else {
            if (it->cb == cb && it->arg == arg) {
                it = this->v1.erase(it);
            } else {
                it++;
            }
        }
    }
    if (this->flag350) {
        it = this->v2.begin();
        while (it != this->v2.end()) {
            if (it->cb == cb && it->arg == arg) {
                it = this->v2.erase(it);
            } else {
                it++;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00000B40);
#endif

#if FW_VERSION == 100
extern u8 D_00045A28;
extern s32 D_00045A2C;
extern "C" s32 func_0000C40C(void *);
extern "C" void func_0000236C(void);

void Obj_CEC::Method_CEC() {
    if (D_00045A38 == 0) {
        return;
    }
    s32 st = func_0000C40C(D_00045A38);
    if (!this->v1.empty()) {
        s32 ev[8];
        if (func_0000C6DC((VideoStateObj *)(D_00045A38), ev) != 0) {
            this->flag350 = true;
            It_CEC it;
            for (it = this->v1.begin(); it != this->v1.end(); ) {
                if (it->flag == 0 && it->cb != 0) {
                    ((void (*)(void *, s32))it->cb)(ev, it->arg);
                    if (it->flag != 0) {
                        it = this->v1.erase(it);
                        continue;
                    }
                }
                it++;
            }
            while (!this->v2.empty()) {
                it = this->v2.begin();
                func_00004BBC((Vec12 *)&this->v1, (E12 *)&(*it));
                this->v2.erase(it);
            }
            this->flag350 = false;
        }
    }
    if (st == 0 && D_00045A28 != 0) {
        if (D_00045A2C <= 0) {
            func_0000A3EC();
            D_00045A28 = 0;
            func_0000236C();
        }
        D_00045A2C--;
    }
    if (st == 1 || st == 2) {
        func_00002188(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00000CEC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00001068);
#endif

#if FW_VERSION < 250
void func_00000F04(paf::PhHandler *arg0) {
    if (D_00045A3C == NULL) {

    } else {
        ((VideoStateObj *)D_00045A3C)->unk14 = (s32) arg0;
        ((M2C_UNK (*)(void *))((VideoPluginVt *)(*(void **)D_00045A3C))->fn08)(D_00045A3C);
    }
    arg0->paf::PhHandler::SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000045E0), (void*) (0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00000F6C(void) {
    if ((D_0004AA04 == NULL) || (D_0004AA04->unk94 == 0)) {
        func_00002474();
    }
}
#endif

#if FW_VERSION == 100
void func_00000F6C(void) {
    if (D_00045A38 == NULL) {

    } else {
        func_0000D980(D_00045A38, 0);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00000F6C);
#endif

#if FW_VERSION < 250
s32 func_00000FA4(s32 arg0) {
    VideoCtrlHost *temp_v0;
    VideoCtrlHost *var_v0;

    var_v0 = D_00045A48;
    if (var_v0 == 0) {
        temp_v0 = (VideoCtrlHost *) operator new((unsigned int) (0x40));
        func_00001094((s32) temp_v0, arg0);
        D_00045A48 = temp_v0;
        var_v0 = temp_v0;
    }
    return (s32) var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00001008(VideoStateObj *arg0) {
    return arg0->unk24;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00001008(VideoStateObj *arg0) { void *p = *(void **)((s32)arg0+0x24); void *r; if (p) { r = p; } else { r = 0; } return (s32)r; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00001008);
#endif

#if FW_VERSION == 100
Class_00040E98::Class_00040E98(s32 a) : Class_00042AE0(a, (s32)&D_00040988, 1, 0) {
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
    unk30 = 0;
    unk34 = 0;
    unk35 = 0;
    unk36 = 0;
    unk37 = 0;
    unk38 = 0;
    unk3C = 0x32;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00001024);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000011C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00001094);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D2Ev);
#endif

#if FW_VERSION < 201
Class_00040E98::~Class_00040E98() {
    D_00045A48 = 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00040E98D0Ev);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040978);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040988);

#if FW_VERSION == 100
struct SurfObj119C {
    virtual void v00();
    virtual void v04();
    s32 refcnt;
    s32 mode08;
    u8 pad0C[0xC];
    s32 w18;
    s32 h1C;
    s32 order20;
};
struct RCPtr119C {
    SurfObj119C *p;
    RCPtr119C(SurfObj119C *q) { func_00004D64((s32 *)this, (s32)q); }
    RCPtr119C(s32 *src) { func_00004B8C((s32 *)this, src); }
    ~RCPtr119C() {
        if (p != 0) {
            if (--p->refcnt <= 0) {
                p->v04();
            }
        }
    }
};
struct View119C {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool1B4;
};
struct Widget119C : public paf::PhWidget {
    void SetSize(const vec4 &sz) {
        ((void (*)(paf::PhWidget *, const vec4 &))(*(void ***)this)[0x58 / 4])(this, sz);
    }
    void SetTex(const RCPtr119C &rc, s32 slot) {
        ((void (*)(paf::PhWidget *, const RCPtr119C &, s32))(*(void ***)this)[0xA8 / 4])(this, rc, slot);
    }
};
struct Self119C {
    u8 pad0[4];
    View119C *view04;
    u8 pad8[0xC];
    paf::PhWidget *root14;
    u8 pad18[8];
    s32 f20;
    Widget119C *plane24;
    paf::PhWidget *degrade28;
    void *obj2C;
    void *obj30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    bool b38;
    void Method_119C();
};
struct Evt156C;
extern "C" {
extern const float D_00040E68;
extern const float D_00040E6C;
extern const float D_00040E70;
void func_0000156C(void *, Evt156C *);
void func_00001B98(void);
void func_00009AD4(s32, s32, s32);
struct Obj1D88;
void func_00001D88(struct Obj1D88 *, s32);
}

extern const char kVideoPlaneDegrade_119C[] = "video_plane_degrade";
extern const char kVideoPlane_119C[] = "videoPlane";

void Self119C::Method_119C() {
    this->b34 = false;
    this->f20 = D_00045A78;
    this->b35 = false;
    this->b36 = false;
    this->b37 = false;
    this->b38 = false;
    Widget119C *plane = (Widget119C *)operator new(0x360);
    func_00009AD4((s32)plane, (s32)this->root14, 0);
    this->plane24 = plane;
    if (__builtin_expect(plane != 0, 0)) {
        func_00004D84((VStr *)((u8 *)plane + 4), kVideoPlane_119C);
        vec4 sz;
        sz.x = D_00040E68;
        sz.y = D_00040E6C;
        sz.z = 0.0f;
        sz.w = D_00040E70;
        Widget119C *p = this->plane24;
        p->SetSize(sz);
        p->KillTimerCB(0x1000004);
        this->plane24->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000156C, this);
        this->plane24->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001814, this);
        this->plane24->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001984, this);
        this->plane24->SetCallBack(0x80002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001B98, this);
        this->plane24->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001C30, this);
        this->plane24->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001C70, this);
        this->plane24->SetCallBack(0x80005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001C94, this);
        this->plane24->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00001A60_v100, this);
        paf::PhScene *scene = (this->root14 != 0 && this->root14->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *)this->root14 : 0;
        if (scene != 0) {
            void *cam = scene->GetCamera(0);
            RCPtr119C camSurf((s32 *)((u8 *)cam + 0x454));
            if (camSurf.p != 0) {
                paf::Surface *s = (paf::Surface *)operator new(0x78);
                ::new (s) paf::Surface(this->view04->pool1B4, camSurf.p->w18, camSurf.p->h1C, (ImageMode)camSurf.p->mode08, (ImageOrder)camSurf.p->order20, true, 1);
                RCPtr119C rc((SurfObj119C *)s);
                this->plane24->SetTex(rc, 2);
            }
        }
        RCPtr119C nullRc((SurfObj119C *)0);
        this->plane24->SetTex(nullRc, 1);
    }
    void *obj2C = operator new(0x360);
    new (obj2C) Class_00040EB8(this->root14, 0);
    this->obj2C = obj2C;
    paf::PhWidget *deg = this->root14->FindChild(kVideoPlaneDegrade_119C, 0);
    this->degrade28 = deg;
    if (__builtin_expect(deg != 0, 0)) {
        (*(paf::PhWidget **)((u8 *)deg + 0x1CC))->ReorderChildren(deg, 0, 0x20);
    }
    func_00001D88((struct Obj1D88 *)this, 0);
    if (this->obj30 == 0) {
        if (this->f20 != 0) {
            this->obj30 = (void *)func_00010D44((s32)this->root14, this->f20);
        } else {
            this->obj30 = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_0000119C);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00001644);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043B24);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001890);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001B44);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001D18);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001D60);
#endif

#if FW_VERSION == 100
struct Evt156C {
    s32 f0;
    u32 f4;
    u32 f8;
};

extern "C" s32 func_00010E4C(s32, Evt156C *);
extern "C" void func_000116B4(void);
extern "C" void func_00011524(void);
extern "C" void func_0000DDF8(struct ObjDDF8 *obj, s32);
extern "C" void func_000022CC(u8);
extern "C" void func_00011CA8(void);
extern "C" s32 func_0000FD34(void);
extern "C" void func_0000E170(s32);
extern "C" void func_0000E02C(s32);

extern "C" void func_0000156C(void *arg0, Evt156C *evt) {
    if ((evt->f8 >> 8) & 0x80) {
        return;
    }
    VideoCtrlHost *g = D_00045A48;
    if (g == 0 || g->unk20 == 0 || g->unk34 != 0) {
        return;
    }
    if (g->unk35 != 0) {
        return;
    }
    if (g->unk30 != 0 && func_00010E4C(g->unk30, evt) != 0) {
        return;
    }
    s32 player = D_00045A48->unk20;
    switch (evt->f8 & 0xFF) {
    case 7:
        func_000116B4();
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 0) {
                func_0000D6FC((struct ObjD6FC *)player);
            } else {
                func_0000D56C((void *) player);
            }
            func_0000D4C8(player);
        }
        break;
    case 3:
        func_000116B4();
        func_00011524();
        func_0000DBAC((struct ObjDBAC *)player, 0);
        D_00045A48->unk35 = 1;
        break;
    case 4:
        func_000116B4();
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 2) {
                func_0000E770((void *) player);
            } else {
                func_0000DDF8(player, 0);
            }
            D_00045A48->unk34 = 1;
            func_0000D4C8(player);
        }
        break;
    case 5:
    case 6:
        func_000116B4();
        func_000022CC(1);
        break;
    case 26:
        func_000116B4();
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) != 0) {
                func_0000D56C((void *) player);
            }
            func_0000D4C8(player);
        }
        break;
    default:
        evt->f4 = (evt->f4 & 0xFFF0FFFF) | 0x40000;
        break;
    case 28:
        func_000116B4();
        func_00011524();
        func_00011CA8();
        break;
    case 29:
        func_000116B4();
        func_00011524();
        func_0000FD34();
        break;
    case 30:
        func_000116B4();
        func_00011524();
        func_0000E170(player);
        break;
    case 31:
        func_000116B4();
        func_00011524();
        func_0000E02C(player);
        break;
    }
}
#elif FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000156C);
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
extern "C" s32 func_0000D48C(struct VideoStateObj *obj);
struct Ev1814 { u8 pad0[8]; u8 b8; };
extern "C" void func_00001814(s32 arg0, struct Ev1814 *ev) {
    VideoCtrlHost *p = D_00045A48;
    if (p == 0 || p->unk20 == 0) return;
    if (p->unk30 != 0 && ((s32 (*)(s32))func_00010F58)(p->unk30) != 0) return;
    u8 cmd = ev->b8;
    s32 p20 = D_00045A48->unk20;
    if (cmd == 3) {
        D_00045A48->unk35 = 0;
        if (func_0000D48C(p20) == 0) {
            s32 st = func_0000E84C(p20);
            if ((st == 2 || st == 3) && D_00045A48->unk37) {
                func_0000DFF0((VideoStateObj *)((void *)p20));
            }
            func_0000D4C8(p20);
        }
        D_00045A48->unk37 = 0;
    } else if (cmd == 4) {
        D_00045A48->unk34 = 0;
        if (func_0000D48C(p20) == 0) {
            s32 st = func_0000E84C(p20);
            if (st == 4) {
                if (D_00045A48->unk36) {
                    func_0000D56C((void *)p20);
                }
            } else if (st == 5) {
                if (D_00045A48->unk38) {
                    func_0000D6FC((struct ObjD6FC *)p20);
                }
            }
            func_0000D4C8(p20);
        }
        D_00045A48->unk36 = 0;
        D_00045A48->unk38 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00001814);
#endif

void func_00001984(s32 arg0, paf::PhEvent *arg1) {
    s32 temp_s1;
    s32 temp_v0;
    u8 temp_s0;

    if ((D_00045A48 != 0) && (temp_s1 = D_00045A48->unk20, (temp_s1 != 0))) {
        temp_s0 = (u8)arg1->unk8;
        switch (temp_s0) {                          /* irregular */
        case 4:
            if (func_0000D48C(temp_s1) == 0) {
                temp_v0 = func_0000E84C(temp_s1);
                if (temp_v0 != temp_s0) {
                    if (temp_v0 == 5) {
                        D_00045A48->unk38 = 1;
                    }
                } else {
                    D_00045A48->unk36 = 1;
                }
                func_0000D4C8(temp_s1);
            }
            break;
        case 3:
            if ((u32) (func_0000E84C(temp_s1) - 2) < 2U) {
                D_00045A48->unk37 = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001C2C);
#endif

#if FW_VERSION < 150
void func_00001A60_v100(void) {
    VideoCtrlHost *p = D_00045A48;
    p->unk34 = 0;
    p->unk35 = 0;
    p->unk36 = 0;
    p->unk37 = 0;
    p->unk38 = 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00001A80(s32 a0, s32 a1);

void func_00001A80(s32 a0, s32 a1) {
    *(s32 *)(a0 + 0x20) = a1;
    if (a1 != 0) {
        if (*(s32 *)(a0 + 0x14) != 0) {
            s32 *o = *(s32 **)(a0 + 0x30);
            if (__builtin_expect(o != 0, 0)) {
                ((void (*)(void *))(*(void ***)o)[1])(o);
                *(s32 *)(a0 + 0x30) = 0;
            }
            *(s32 *)(a0 + 0x30) = func_00010D44(*(s32 *)(a0 + 0x14), *(s32 *)(a0 + 0x20));
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001A80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001CB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001AE8);
#endif

#if FW_VERSION < 201
void func_00001AE8(VideoCtrlHost *arg0, s32 arg1) {
    VideoCtrlSub *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk33C = arg1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001CF8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001D30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001DA4);
#endif

#if FW_VERSION < 150
s32 func_00001AFC_v100(s32 arg0) {
    s32 r = 0;
    s32 p = *(s32 *) (arg0 + 0x24);
    if (p != 0) {
        r = func_0000A21C((void *) p);
    }
    return r;
}

extern "C" void func_00001B34(s32 a0, s32 a1, s32 a2, float f) {
    u8 b = a2;
    s32 o = *(s32 *)(a0 + 0x24);
    if (o != 0) {
        ((void (*)(void *))func_00009E84)((void *)o);
        *(float *)(*(s32 *)(a0 + 0x24) + 0x334) = f;
        func_00009E8C(*(void **)(a0 + 0x24), b);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00001B98(void) {
    VideoCtrlHost *o = D_00045A48;
    if (o == 0) return;
    s32 *a = (s32 *) o->unk20;
    if (a == 0) return;
    if (o->unk24 == 0) return;
    Vec4i v = D_00040A2C;
    func_0000FBE0(a, &v);
    *(Vec4i *) ((u8 *) D_00045A48->unk24 + 0x34C) = v;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00001B98);
#endif

#if FW_VERSION < 260
void func_00001C30(void) {
    s32 temp_v0;

    if (D_00045A48 != 0) {
        temp_v0 = D_00045A48->unk20;
        if (temp_v0 == 0) {

        } else {
            func_0000FC1C(temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001C30);
#endif

#if FW_VERSION < 271
void func_00001C70(s32 arg0, s32 arg1) {
    s32 t = *(s32 *)(arg1 + 0x10);
    func_0000FDA0(*(s32 *)(arg1 + 0xC), t);
}
#endif

#if FW_VERSION < 260
void func_00001C94(void) {
    s32 temp_v0;

    if (D_00045A48 != 0) {
        temp_v0 = D_00045A48->unk20;
        if (temp_v0 == 0) {

        } else {
            func_0000FC58(temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001C94);
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
void func_00001CD4(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        ((Obj_A38 *)temp_v0)->Method_A38(arg1, arg2);
    }
}
#else
void func_00001CD4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_00000A38(temp_v0);
    }
}
#endif
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001CD4);
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
void func_00001D04(VideoMainPage *arg0, s32 arg1, s32 arg2) {
#else
void func_00001D04(VideoStateObj *arg0, s32 arg1, s32 arg2) {
#endif
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_00000B40(temp_v0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00001D04);
#endif

#if FW_VERSION == 100
typedef void (*VF_1D34)(void *);

extern "C" s32 func_00001D34(s32 *a0) {
    void **o = (void **)a0[12];
    if (__builtin_expect(o != 0, 0)) {
        ((VF_1D34)((void **)*o)[1])(o);
        a0[12] = 0;
    }
    a0[9] = 0;
    a0[11] = 0;
    a0[10] = 0;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001D34);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" void func_00011418(void);
extern "C" void func_000114F0(void);
extern "C" s32 func_0001729C(void *);
struct PhW1D88 : public paf::PhWidget {
    void SetVis(bool v) {
        unk1FE = v;
        unk1FF = v;
        UpdateCameras();
    }
};
class Obj1D88 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    paf::View *view;
    s32 w8;
    void *page;
    bool b10;
    u8 pad11[3];
    PhW1D88 *w14;
    bool b18;
    u8 pad19[0xF];
    PhW1D88 *w28;
};
extern "C" void func_00001D88(Obj1D88 *p, s32 flag_arg) {
    u8 flag = flag_arg;
    if (flag != 0) {
        if (p->b10 && p->w14 != 0) {
            p->w14->SetVis(false);
            if (p->b18 && func_000171C8((struct PageItem1729C *)p) == 0) {
                Obj1D88 *q = (Obj1D88 *)func_0001729C(p);
                if (q != 0 && func_000171C8((struct PageItem1729C *)q) == 0) {
                    q->v5();
                    if (q->view != 0 && q->page != 0) {
                        q->view->PageActivate(q->page);
                    }
                }
            }
        }
        func_00011418();
    } else {
        if (p->b10 && p->w14 != 0) {
            p->w14->SetVis(true);
            if (p->b18 && func_000171C8((struct PageItem1729C *)p) == 0) {
                p->v5();
                if (p->view != 0 && p->page != 0) {
                    p->view->PageActivate(p->page);
                }
            }
        }
        func_000114F0();
    }
    if (p->w28 != 0) {
        p->w28->SetVis(false);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00001D88);
#endif
#endif

#if FW_VERSION == 100
s32 func_00001F04(s32 arg0) {
    func_00016A98(5);
    D_00045A3C = (VideoMainPage *) func_00000FA4(arg0);
    D_00045A40 = (PageCtl *) func_000003EC(arg0);
    if (D_00045A3C != NULL) {
        D_00045B78 = D_00045A3C;
    }
    return 0;
}

#if FW_VERSION == 100
extern u8 D_00045A20;
extern u8 D_00045A28;
extern s32 D_00045A2C;
extern "C" s32 func_0000C2B8(struct ObjC2B8 *ctx_obj, s32, s32);
extern "C" void func_00017828(void *, void *, s32, s32, s32);
struct Obj1F68 {
    u8 pad0[0x10];
    void *w10;
    s32 w14;
    s32 w18;
    void Set(void *a, s32 b, s32 c) {
        w10 = a;
        w14 = b;
        w18 = c;
    }
};
extern "C" s32 func_00001F68(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = 0;
    D_00045A20 = 0;
    D_00045A28 = 0;
    D_00045A2C = 0;
    s32 p = func_0000BF00((s32) D_00045A30);
    D_00045A38 = (void **)p;
    if (p != 0) {
        ret = func_0000C2B8((void *)p, arg1, arg2);
        if (ret != 0) {
            return ret;
        }
        ((Obj1F68 *)D_00045A38)->Set(D_00045A3C, D_00045A74, D_00045B04);
    }
    if (D_00045A3C != 0) {
        func_00001A80((s32)D_00045A3C, (s32)D_00045A38);
    }
    void *obj = operator new(0x90);
    func_00017828(obj, D_00045A38, arg0, arg1, arg2);
    D_00045A34 = (s32)obj;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00001F68);
#endif

void func_00002084(paf::PhAppear *arg0) {
    s32 temp_s0;

    if (D_00045A24 >= 0) {
        arg0->paf::PhAppear::ShadowRender()->SetStyle(6, (int) (D_00045A24));
        D_00045A24 = -1;
    }
    func_00016C04();
    func_00016B8C();
    if (D_00045A40 != NULL) {
        ((M2C_UNK (*)(void *))((VideoPluginVt *)(*(void **)(D_00045A40)))->fn04)(D_00045A40);
        D_00045A40 = NULL;
    }
    if (D_00045A3C != NULL) {
        ((M2C_UNK (*)(void *))((VideoPluginVt *)(*(void **)(D_00045A3C)))->fn04)(D_00045A3C);
        D_00045A3C = NULL;
    }
    if (D_00045A38 != NULL) {
        ((M2C_UNK (*)(void **))((VideoPluginVt *)(*(void **)(D_00045A38)))->fn04)(D_00045A38);
        D_00045A38 = NULL;
    }
    temp_s0 = D_00045A34;
    if (temp_s0 != 0) {
        func_00017928(temp_s0);
        operator delete((void *) ((void *) temp_s0));
        D_00045A34 = 0;
    }
    func_00007EFC();
    func_000098C8();
}

#if FW_VERSION == 100
extern s32 D_00045A24;
extern char D_00002584[];
extern "C" void func_000036BC(void);
extern "C" void func_00016CD8(void);
extern "C" s32 func_0001729C(void *);
extern "C" void func_000023F0(s32, s32);
struct PhW2188 : public paf::PhWidget {
    void SetVis(bool v) {
        unk1FE = v;
        unk1FF = v;
        UpdateCameras();
    }
};
class Obj2188 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    paf::View *view;
    s32 w8;
    void *page;
    bool b10;
    u8 pad11[3];
    PhW2188 *w14;
    bool b18;
};
struct Fw2188 { u8 pad0[0x8C]; bool b8C; };
extern "C" s32 func_00002188(s32 flag_arg) {
    u8 flag = flag_arg;
    func_000036BC();
    func_00016CD8();
    PageCtl *p = D_00045A3C;
    if (p != 0 && p->opened && p->w14 != 0) {
        paf::PhWidget *w = p->w14;
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
        if (p->b18 && func_000171C8((struct PageItem1729C *)p) == 0) {
            PageCtl *q = (PageCtl *)func_0001729C(p);
            if (q != 0 && func_000171C8((struct PageItem1729C *)q) == 0) {
                q->v5();
                if (q->view != 0 && q->page != 0) {
                    q->view->PageActivate(q->page);
                }
            }
        }
    }
    Fw2188 *fw = (Fw2188 *)paf::Framework::Instance();
    fw->b8C = *(bool *)&D_00045A22;
    if (D_00045A24 >= 0) {
        paf::PhSRender *sr = paf::PhAppear::ShadowRender();
        sr->SetStyle(6, D_00045A24);
        D_00045A24 = -1;
    }
    paf::View *v = (paf::View *)paf::View::Find(D_00002584);
    if (v != 0) {
        paf::View::Unload(v, (void (*)(const char *))func_00003F9C);
    }
    func_000023F0(2, flag);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00002188);
#endif

extern "C" void func_00016CD8(void);
extern const char D_00040A4C[];
extern u8 D_00045A28;
extern s32 D_00045A2C;

extern "C" void func_000022CC(u8 flag) {
    if (flag && D_00045A38 != 0) {
        func_0000D8CC((VideoPlayerCtrl *) D_00045A38);
        func_0000D7FC((s32)D_00045A38);
    }
    paf::View *v = (paf::View *)paf::View::Find(D_00040A4C);
    if (v) ((PSJSExec *)((char *)v + 0xF0))->Suspend(paf::View::PsjsCompleteSuspend, v, 0, 0);
    func_00016CD8();
    D_00045A28 = 1;
    D_00045A2C = 2;
    func_0000A3B0();
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040A2C);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045B7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004C950);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040A4C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043B6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045BB0);
#endif

#if FW_VERSION == 100
extern "C" {
struct Obj1D88;
void func_00001D88(struct Obj1D88 *, s32);
void func_000023F0(s32, s32);
}

class VCore_236C {
public:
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
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual s32 sleepAudioRenderer();
};

struct VWrap_236C {
    s32 pad0;
    s32 pad4;
    VCore_236C *core;
};

struct VFw_236C {
    u8 pad[0x8C];
    bool flag8C;
};

extern "C" void func_0000236C(void) {
    if (D_00045A3C != 0) {
        func_00001D88((struct Obj1D88 *)D_00045A3C, 1);
    }
    ((VFw_236C *) paf::Framework::Instance())->flag8C = *(bool *) &D_00045A22;
    s32 r = ((VWrap_236C *) D_00045A38)->core->sleepAudioRenderer();
    sce_paf_private_printf("cVideoCoreIF::sleepAudioRenderer returns [0x%08x]\n", r);
    func_000023F0(3, 1);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045BD0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040AA8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043BCC);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040AC4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040AD8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040AF8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043C20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043C30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045C40);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00045C50);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B14);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B24);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B34);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B44);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004CA40);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B5C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B68);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004FBD4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004FBE0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004CA6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045CB0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040B74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_000002B4);
#endif

#if FW_VERSION >= 300
void func_0000057C(void) {
    func_00001678(1, 0);
    func_00001678(2, 1);
    func_0000185C(2, 0);
}
#endif

#if FW_VERSION == 282
void func_00000540(void) {
}

void func_00000548(void) {
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_plugin", func_00000550);
#endif

#if FW_VERSION == 282
void func_00000550(void) {
    paf::View *temp_v0;
    struct Unk_func_00000550_temp_v0_2 *temp_v0_2;

    func_00001174(0);
    temp_v0 = paf::View::Find((char const*) (&D_00002614));
    if (temp_v0 != NULL) {
        temp_v0_2 = (struct Unk_func_00000550_temp_v0_2 *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk8(0);
        }
    }
}
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000025EC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043CC0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004FC20);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004E144);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004CAAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045CE8);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000025F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043D14);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043D2C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043D48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045D1C);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000025FC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002608);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002614);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002624);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040C20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040C40);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040C60);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040C80);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040C98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040CB4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040CEC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040D24);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040D58);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040D70);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040D90);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040DAC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040DB0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040DC8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040DE0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040DF4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E08);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E68);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E6C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000205C);

s32 func_000020C0(s32 arg0) {
    func_00016A98(5);
    D_00045A3C = func_00000FA4(arg0);
    D_00045A40 = func_000003EC(arg0);
    if (D_00045A3C != NULL) {
        D_000489F8 = D_00045A3C;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00002124);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002270);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002188);

INCLUDE_ASM("nonmatchings/video_plugin", func_000024FC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000250C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000025B0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002770);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000279C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00002164);

INCLUDE_ASM("nonmatchings/video_plugin", func_000021AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_000021F4(s32 arg0) {
    func_00016A98(5);
    D_00045A3C = func_00000FA4(arg0);
    D_00045A40 = func_000003EC(arg0);
    if (D_00045A3C != NULL) {
        D_0004AB58 = D_00045A3C;
    }
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000021F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002258);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000238C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00002474(void) {
    s32 var_v0;

    func_0000A3B0();
    func_00013398(0);
    var_v0 = Job_Start(0, &func_00004268, 0, -1, -1, func_00004320);
    if (var_v0 != 0) {

    } else {
        var_v0 = func_0000A3EC();
    }
    return var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00002474);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000024D4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000025B8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000025F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000026D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_000028D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00002A18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00002A18(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    D_00054EEC = 0;
    temp_v0 = paf::View::Find((char const*) (&D_0004095C));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            D_00054EEC = ((s32 (*)())temp_v0_2->fn2C)();
        }
    }
}
#endif

#if FW_VERSION == 271
void func_0000147C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00002300));
}

void func_000011A4(paf::View *arg0) {
    if (arg0 != 0) {
        sce_paf_private_memset(&D_00002340, 0, 0x1958);
        ((VideoGlobal2340 *)&D_00002340)->unk1950 = -1;
        sce_paf_private_memset(&D_00003CB0, 0, 0x10);
        sce_paf_private_memset(&D_00003CD0, 0, 0x10);
        sce_paf_private_memset(&D_00003CF0, 0, 0x100);
        func_00002A18();
        D_00003DF8 = 0;
        arg0->paf::View::SetInterface(1, (void*) (&D_000022F8));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00001254);

Str_00001834::~Str_00001834() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002A74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00002A2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002B20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002BB4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002CD4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00002B94);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_00002BAC_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00002C54);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E70);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern u8 D_00045A20;
struct Iface23F0 {
    void (*f0)(s32);
    void *pad4[7];
    void (*f20)(s32, s32, f32);
    void *pad24;
    void (*f28)(s32, f32);
    void (*f2C)(s32, f32);
    void *pad30;
    void (*f34)(s32, f32);
};
extern "C" void func_000023F0(s32 mode, s32 flag_arg) {
    u8 flag = flag_arg;
    paf::View *v = (paf::View *)paf::View::Find((const char *)&D_0004095C);
    if (v != 0) {
        Iface23F0 *i = (Iface23F0 *)v->GetInterface(1);
        if (i != 0) {
            i->f0(mode);
            bool is3 = (mode == 3);
            D_00045A20 = is3;
            i->f20(3, 0, is3 ? 0.5f : 99.9f);
        }
    }
    if (flag != 0) {
        paf::View *v2 = (paf::View *)paf::View::Find((const char *)&D_00040A98);
        if (v2 != 0) {
            Iface23F0 *i2 = (Iface23F0 *)v2->GetInterface(1);
            if (i2 != 0) {
                i2->f34(1, 100.0f);
                if (mode == 3) {
                    i2->f28(1, 0.0f);
                } else {
                    i2->f2C(1, 0.0f);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_000023F0);
#endif
#endif

#if FW_VERSION == 100
void func_000024EC(u8 show) {
    if (show != 0) {
        paf::View *sys = (paf::View *) paf::View::Find((const char *) &D_00040A98);
        if (sys != 0) {
            ViSysIface *i = (ViSysIface *) sys->GetInterface(1);
            if (i != 0) {
                i->unk34(0, 100.0f);
                i->unk2C(0, 0.0f);
            }
        }
    }
    paf::View *v = (paf::View *) paf::View::Find((const char *) &D_0004095C);
    if (v != 0) {
        ViSysIface *o = (ViSysIface *) v->GetInterface(1);
        if (o != 0) {
            o->unk18(11);
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000024EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000025A0);
#endif

#if FW_VERSION < 201
void func_000025A0(s32 arg0) {
    if (D_00045A4C != 0) {

    } else {
        paf::View *temp_v0 = paf::View::Find((char const*) (&D_00040A98));
        if (temp_v0 != NULL) {
            VideoPluginVt *temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
            if (temp_v0_2 != NULL) {
                ((M2C_UNK (*)())temp_v0_2->fn50)();
                D_00045A4C = 1;
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0000260C(void) {
    if (D_00045A4C != 0) {
        paf::View *sys = (paf::View *) paf::View::Find((const char *) &D_00040A98);
        if (sys != 0) {
            ViSysIface *i = (ViSysIface *) sys->GetInterface(1);
            if (i != 0) {
                i->unk54();
                D_00045A4C = 0;
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000260C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00002674(void) {
    func_00002474();
}
#endif

#if FW_VERSION < 150
void func_00002674(void) {
    func_00002188(0);
}
#endif

#if FW_VERSION == 103
void func_00002AF8(s32 arg0) {
    func_00002188(1);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00002B14);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002C04);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00001410);

void func_000014DC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000018C8(arg0, arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/video_plugin", _ZN4VStraSERKS_);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002DD0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002EC0);
#endif

#if FW_VERSION == 100
s32 func_00002690(void) {
    func_0000A3EC();
    paf::View *sys = (paf::View *) paf::View::Find((const char *) &D_0004095C);
    if (sys != 0) {
        ViSysIface *i = (ViSysIface *) sys->GetInterface(1);
        if (i != 0) {
            i->unk18(12);
        }
    }
    func_00011774(scePaf_BB3CBD19((s32) D_00045A30, (s32) &D_00040AA8, -1), 1, (s32) func_00002674);
    func_0000260C();
    return 0;
}

extern "C" s32 sceIoRead(s32, void *, s32);
extern "C" char *sce_paf_private_strcpy(char *, const char *);
extern "C" s32 func_00002718(s32 a0, char *a1, s32 a2);

s32 func_00002718(s32 a0, char *a1, s32 a2) {
    char buf[0x40];
    if (a2 < 0x11) return -1;
    if (sceIoRead(a0, buf, 0x40) < 0x20) return -1;
    buf[0x1B] = 0;
    sce_paf_private_strcpy(a1, buf + 0xB);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002718);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00002E04);

INCLUDE_ASM("nonmatchings/video_plugin", func_00002ECC);
#endif

#if FW_VERSION == 100
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoClose(s32);
extern const char D_00040AC4[];

extern "C" s32 func_0000277C(const char *p, s32 a1, s32 a2) {
    s32 r = 0;
    s32 fd = sceIoOpen(p, 1, 0);
    if (fd < 0) return fd;
    {
        if (sce_paf_private_strcmp(p, D_00040AC4) == 0) {
            r = func_00002718(fd, (char *)a1, a2);
            if (r != 0) {
                sceIoClose(fd);
                return r;
            }
        }
        sceIoClose(fd);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000277C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00003134);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00003234);

INCLUDE_ASM("nonmatchings/video_plugin", func_000032F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_000031C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00003554);

INCLUDE_ASM("nonmatchings/video_plugin", func_000036E0);
#endif

#if FW_VERSION == 100
extern const char D_00040AC4[];
extern const char D_00040AD8[];
extern "C" s32 func_0000277C(const char *, s32, s32);

extern "C" s32 func_0000281C(s32 a0, s32 a1) {
    s32 r = func_0000277C(D_00040AC4, a0, a1);
    if (r != 0) return r;
    r = func_0000277C(D_00040AD8, 0, 0);
    if (r != 0) return r;
    return 0;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const char D_00040B44[];
extern const char D_00040AF8[];
extern const char D_00040B14[];
extern const char D_00040B24[];
extern const char D_00040B34[];
extern const char D_00040B4C[];
extern const char D_00040B5C[];
extern const char D_00040B68[];

extern "C" s32 sce_paf_private_toupper(s32);
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sce_paf_private_snprintf(char *, u32, const char *, ...);
extern "C" s32 sce_paf_private_strcmp(const char *, const char *);
extern "C" s32 sceIoDopen(const char *);
extern "C" s32 sceIoDread(s32, void *);
extern "C" s32 sceIoDclose(s32);

struct Dirent2874 {
    u8 pad0[0x58];
    char d_name[0x108];
};

extern "C" s32 func_00002874(s32 lang, char *outPath, s32 outSize) {
    char name[13] = {0};
    Dirent2874 ent;
    Dirent2874 *p = &ent;
    s32 found = 0;
    sce_paf_private_memset(p, 0, sizeof(ent));

    s32 dfd = sceIoDopen(D_00040AF8);
    if (dfd < 0) {
        return dfd;
    }

    while (sceIoDread(dfd, p) > 0) {
        sce_paf_private_sprintf(name, D_00040B14, sce_paf_private_toupper((char)((u16)lang >> 8)), sce_paf_private_toupper((char)lang));
        if (sce_paf_private_strcmp(name, p->d_name) == 0) {
            sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
            found = 5;
            outPath[outSize - 1] = '\0';
            break;
        }
        sce_paf_private_sprintf(name, D_00040B24, sce_paf_private_toupper((char)((u16)lang >> 8)), sce_paf_private_toupper((char)lang));
        if (sce_paf_private_strcmp(name, p->d_name) == 0) {
            sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
            found = 5;
            outPath[outSize - 1] = '\0';
        } else if (found < 5) {
            sce_paf_private_sprintf(name, D_00040B34, sce_paf_private_toupper((char)((u16)lang >> 8)), sce_paf_private_toupper((char)lang));
            if (sce_paf_private_strcmp(name, p->d_name) == 0) {
                sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
                found = 4;
            set_nul_a:
                outPath[outSize - 1] = '\0';
            } else {
                sce_paf_private_sprintf(name, D_00040B4C, sce_paf_private_toupper((char)((u16)lang >> 8)), sce_paf_private_toupper((char)lang));
                if (sce_paf_private_strcmp(name, p->d_name) == 0) {
                    sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
                    found = 4;
                    goto set_nul_b;
                } else if (found < 3) {
                    if (sce_paf_private_strcmp(D_00040B5C, p->d_name + 2) != 0) {
                        if (found < 2 && sce_paf_private_strcmp(D_00040B68, p->d_name + 2) == 0) {
                            sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
                            found = 2;
                        set_nul_b:
                            outPath[outSize - 1] = '\0';
                        }
                    } else {
                        sce_paf_private_snprintf(outPath, outSize, D_00040B44, D_00040AF8, p->d_name);
                        found = 3;
                        goto set_nul_a;
                    }
                }
            }
        }
    }

    s32 r = sceIoDclose(dfd);
    if (found == 0) {
        r = -1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00002874);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000327C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000033B4);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern char PRX_ZERO;
extern const char D_00040B74[];
extern const char D_000025EC[];
extern "C" void func_000043BC();

struct Alloc2BAC { Alloc2BAC() {} ~Alloc2BAC() {} };
struct StrRaw {
    Str_00001834 s;
    s32 len;
    s32 unk8;
    void Assign(const void *p) { ((void *(*)(void *, const void *))func_00004D84)(this, p); }
};
struct Str2BAC {
    Str_00001834 s;
    s32 len;
    s32 unk8;
    Str2BAC(const Alloc2BAC &a = Alloc2BAC()) : len(0) { s.buf = (char *)&PRX_ZERO; }
    Str2BAC(const char *p, const Alloc2BAC &a = Alloc2BAC()) : len(0) { s.buf = (char *)&PRX_ZERO; ((void *(*)(void *, const void *))func_00004D84)(this, p); }
    Str2BAC &operator=(const Str2BAC &o) { *(VStr *)this = *(const VStr *)&o; return *this; }
};
struct Val2BAC {
    enum Type { Int, Float, String };
    Type f0;
    s32 f4;
    Str2BAC str;
    Val2BAC(s32 v) : f0(Int), f4(v) {}
};
struct Map2BAC {
    s32 f0, f4, f8, fC;
    ~Map2BAC() { func_00001AFC((s32)this); }
};
extern "C" VMapVal &func_00004DF0(VMap *, const VStr &);

struct Alloc3764 {
    ~Alloc3764() {}
};
struct StrWrap3764 {
    Str_00001834 s;
    s32 len;
    s32 cap;
    inline StrWrap3764(const Alloc3764 & = Alloc3764()) : len(0) {
        s.buf = (char *) &PRX_ZERO;
    }
    inline StrWrap3764(const char *p, const Alloc3764 & = Alloc3764()) {
        s.buf = (char *) &PRX_ZERO;
        len = 0;
        ((StrWrap3764 &(*)(StrWrap3764 *, const char *)) func_00004D84)(this, p);
    }
    inline StrWrap3764 &operator=(const char *p) {
        ((StrWrap3764 &(*)(StrWrap3764 *, const char *)) func_00004D84)(this, p);
        return *this;
    }
    inline StrWrap3764 &operator=(const StrWrap3764 &o) {
        *(VStr *) this = *(const VStr *) &o;
        return *this;
    }
};
struct MapVal3764 {
    VMapVal::Type type;
    s32 val;
    StrWrap3764 str;
    inline MapVal3764(s32 v) : type(VMapVal::Int), val(v) {}
};
struct paf::View::InitParam {
    StrWrap3764 name;
    StrWrap3764 path;
    void (*fn18)();
    s32 f1C;
    void (*fn20)();
    StrWrap3764 rco;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    VMap map;
    s32 f48;
    s32 f4C;
    InitParam();
    inline ~InitParam() {
        func_00001AFC((s32) &map);
    }
};

struct InitParam2BAC {
    StrRaw s0;
    StrRaw sC;
    void *cb18;
    s32 f1C;
    void *cb20;
    StrRaw s24;
    u8 pad30[8];
    s32 f38;
    s32 f3C;
    Map2BAC map40;
    InitParam2BAC() { new (this) paf::View::InitParam(); }
};

extern "C" void func_00002BAC(s32 arg0) {
    InitParam2BAC param;
    param.s0.Assign(D_00002584);
    param.sC.Assign(&D_0004095C);
    param.cb18 = (void *)func_00003FA4;
    param.cb20 = (void *)func_000043BC;
    param.s24.Assign(D_00040B74);
    param.map40.fC = 0xC;
    ((Val2BAC &(*)(Map2BAC *, const Str2BAC &)) func_00004DF0)(&param.map40, Str2BAC(D_000025EC)) = Val2BAC(arg0);
    param.f38 = 0x100000;
    paf::View::Load(*(paf::View::InitParam *)&param, 0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00002BAC);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000364C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00003CD8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00003F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00003988);
#endif

#if FW_VERSION == 100
struct Fw2CFC {
    u8 pad0[0x8C];
    bool b8C;
};

extern s32 D_00045A1C;
extern u8 D_00045A20;
extern s32 D_00045A24;
extern const char D_000025F4[];
extern const char D_00040A4C[];

extern "C" {
void func_00003764(s32);
void func_00002BAC(s32);
void func_000036BC(void);
void func_0000C780(VideoStateObj *, s32);
void func_0000C38C(VideoPlayerCtrl *);
void func_0000C3CC(VideoPlayerCtrl *);
void func_0000D8C0(VideoPlayerCtrl *);
void func_0000D8D4(VideoStateObj *);
}

extern "C" s32 func_00002CFC(s32 mode) {
    switch (D_00045A1C) {
    case 0:
    default:
        func_00002690();
        break;
    case 1: {
        if (D_00045A20 != 0) {
            if (mode == 1) {
                D_00045A20 = 0;
                func_000036BC();
                func_00002CFC(1);
                return 0;
            }
        }
        if (D_00045A38 != 0) {
            if (D_00045A20 == 0) {
                func_0000C780((VideoStateObj *)(D_00045A38), 1);
            }
        }
        PageCtl *p74 = D_00045A74;
        Fw2CFC *fw = (Fw2CFC *)paf::Framework::Instance();
        bool old8C = fw->b8C;
        fw->b8C = false;
        *(bool *)&D_00045A22 = old8C;
        void *core = ((void **)D_00045A38)[2];
        s32 v = ((s32 (*)(void *))(*(void ***)core)[0xE4 / 4])(core);
        sce_paf_private_printf(D_000025F4, v);
        paf::PhAppear::ShadowRender()->GetStyle(6, D_00045A24);
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        void *view = (void *)paf::View::Find(D_00040A4C);
        if (view != 0) {
            ((PSJSExec *)((u8 *)view + 0xF0))->Resume(&paf::View::PsjsCompleteResume, (void *)(view), (void *)(0), (void *)(0));
        }
        ((void (*)(void))func_0000A3EC)();
        switch (mode) {
        case 0:
            if (D_00045A20 != 0) {
                func_000024EC(1);
                if (D_00045A38 != 0) {
                    func_0000D8C0((VideoPlayerCtrl *) D_00045A38);
                }
                if (D_00045A3C != 0) {
                    D_00045A3C->Activate();
                    func_00001D88((struct Obj1D88 *)D_00045A3C, 0);
                }
                if (p74 != 0) {
                    p74->Open();
                }
                if (D_00045A38 != 0) {
                    func_0000D650((s32)D_00045A38);
                }
                D_00045A20 = 0;
                break;
            }
            {
                void *c = ((void **)D_00045A38)[2];
                if (((s32 (*)(void *))(*(void ***)c)[0xC4 / 4])(c) != 0) {
                    func_000024EC(1);
                    func_0000260C();
                    if (D_00045A38 != 0) {
                        func_0000C38C((VideoPlayerCtrl *) D_00045A38);
                        func_0000D8C0((VideoPlayerCtrl *) D_00045A38);
                    }
                    if (D_00045A3C != 0) {
                        D_00045A3C->Open();
                        D_00045A3C->Show();
                        func_00001D88((struct Obj1D88 *)D_00045A3C, 0);
                    }
                    if (p74 != 0) {
                        p74->Open();
                    }
                    if (func_000183E0((VideoCallbackTable *)D_00045A34, 2) != 0) {
                        func_00018454((Obj18454 *)D_00045A34, 2, 0);
                    } else if (D_00045A38 != 0) {
                        func_0000CE60((s32)D_00045A38, 0);
                    }
                    break;
                }
            }
        case 1:
            func_000024EC(1);
            func_0000260C();
            if (D_00045A38 != 0) {
                if (D_00045A20 != 0) {
                    func_0000C3CC((VideoPlayerCtrl *) D_00045A38);
                } else {
                    func_0000C38C((VideoPlayerCtrl *) D_00045A38);
                }
                func_0000D8C0((VideoPlayerCtrl *) D_00045A38);
            }
            if (D_00045A3C != 0) {
                D_00045A3C->Open();
                D_00045A3C->Show();
                func_00001D88((struct Obj1D88 *)D_00045A3C, 0);
            }
            if (p74 != 0) {
                p74->Open();
            }
            if (func_000183E0((VideoCallbackTable *)D_00045A34, 1) != 0) {
                func_00018454((Obj18454 *)D_00045A34, 1, 0);
            }
            D_00045A20 = 0;
            break;
        case 5:
            func_000024EC(1);
            if (D_00045A38 != 0) {
                func_0000D8C0((VideoPlayerCtrl *) D_00045A38);
            }
            if (D_00045A3C != 0) {
                D_00045A3C->Activate();
                func_00001D88((struct Obj1D88 *)D_00045A3C, 0);
            }
            if (p74 != 0) {
                p74->Open();
            }
            if (D_00045A38 != 0) {
                func_0000D8D4((VideoStateObj *)(D_00045A38));
            }
            D_00045A20 = 0;
            break;
        }
        break;
    }
    case 2:
        ((void (*)(void))func_00003764)();
        break;
    case 3:
        ((void (*)(void))func_00002BAC)();
        break;
    }
    return 0;
}

extern const char D_000025EC[];
extern "C" s32 func_0000808C(void);

extern "C" void func_0000363C(paf::View *v) {
    if (*(s32 *)((char *)v + 0xE8) != 0 && func_0000808C() != 0) {
        D_00045A1C = 1;
        paf::View::Argument a = v->GetArg(D_000025EC);
        s32 r = a;
        ((Str_00001834 *)a.str)->~Str_00001834();
        func_00002CFC(r);
        return;
    }
    func_00002690();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000363C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00004028);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00004268);

INCLUDE_ASM("nonmatchings/video_plugin", func_00004320);
#endif

#if FW_VERSION == 100
class PSJSPageTable { public: static void PageCloseAll(paf::View *); };
extern const char D_00040A4C[];

extern "C" void func_000036BC(void) {
    paf::View *v = (paf::View *)paf::View::Find(D_00040A4C);
    if (v) {
        PSJSPageTable::PageCloseAll(v);
        if (D_00045A34 != 0) {
            if (func_000183E0((VideoCallbackTable *)D_00045A34, 3) != 0) func_00018454((Obj18454 *)D_00045A34, 3, 0);
            func_00018398((VideoCallbackTable *)((void *)D_00045A34));
        }
        paf::View::Unload(v, (void (*)(char const *))func_00003F9C);
        D_00045A1C = 2;
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 sceVshCommonUtil_8727574A(void *, s32 *);
extern "C" void *memset(void *, s32, u32);
extern "C" VMapVal &func_00004DF0(VMap *, const VStr &);
extern "C" s32 func_00002874(s32, char *, s32);
extern "C" void func_0000464C(s32, s32, s32 *);
extern "C" void func_00010768(void);
extern "C" s32 func_00007F48(void);

extern const char D_000025FC[];
extern const char D_00002608[];

extern "C" void func_00003764(s32 arg0) {
    u8 buf[0x110];
    char rcoPath[0x40];
    s32 info;
    s32 lang = 0x3030;

    if (sceVshCommonUtil_8727574A(buf, &info) == 0) {
        func_0000464C(info, (s32) &D_00002624, &lang);
    }

    memset(rcoPath, 0, sizeof(rcoPath));
    if (func_00002874(lang, rcoPath, sizeof(rcoPath)) != 0) {
        func_00002690();
        return;
    }

    paf::View::InitParam param;
    param.name = D_00040A4C;
    param.path = D_00002584;
    param.fn18 = (void (*)()) func_00010608;
    param.fn20 = func_00010768;
    param.rco = rcoPath;
    param.f34 = 0x60;
    param.f4C = 0xC;

    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_000025FC)) = MapVal3764(D_00045A34);
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_00002608)) = MapVal3764((s32) D_00045A38[2]);
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764((const char *) &D_00002614)) = MapVal3764(func_00001008((VideoStateObj *)(D_00045A3C)));
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_000025EC)) = MapVal3764(arg0);

    param.f38 = 0;
    param.f3C = func_00007F48();
    paf::View::Load(param, (void (*)(paf::View *)) func_0000363C);
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/video_plugin", func_00003764);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00004474);

INCLUDE_ASM("nonmatchings/video_plugin", func_000044D4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00004970);

INCLUDE_ASM("nonmatchings/video_plugin", func_000049B0);
#endif

#if FW_VERSION == 100
struct ResumeHdr3A6C {
    s32 unk0;
    u8 id[0x14];
    s32 unk18;
    u8 valid;
    u8 pad[3];
};

struct ResumeBuf3_3A6C {
    u8 data[0x30];
    u8 flag;
    u8 pad[3];
};

extern "C" void sceVshCommonUtil_3E95607D(s32, s32);
extern "C" void sceVshCommonUtil_741C9BE1(s32, void *, s32);
extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);
extern "C" s32 func_00001F68(s32, s32, s32);
extern "C" void func_0000D404(void **, s32);

extern const char D_00040C20[];
extern const char D_00040C40[];
extern const char D_00040C60[];
extern const char D_00040C80[];
extern const char D_00040C98[];
extern const char D_00040CB4[];
extern const char D_00040CEC[];
extern const char D_00040D24[];

extern "C" MapVal3764 _ZNK3paf4View6GetArgEPKc(paf::View *, const char *);
extern "C" s32 _ZNK3paf4View8ArgumentcviEv(const MapVal3764 &);

extern "C" void func_00003A6C(paf::View *view) {
    s32 arg0 = _ZNK3paf4View8ArgumentcviEv(_ZNK3paf4View6GetArgEPKc(view, D_000025EC));

    u8 regBuf[0x110];
    u8 discId[0x20];
    char rcoPath[0x40];
    ResumeHdr3A6C resumeHdr;
    ResumeBuf3_3A6C buf3;
    u8 buf4[0x40];
    u8 buf5[0x40];
    u8 buf6[0x40];
    u8 buf7[0x40];

    s32 info;
    s32 lang1 = 0x3030;
    s32 lang2 = 0x3030;
    s32 lang3 = 0x3030;
    s32 flag = 0;

    s32 r = sceVshCommonUtil_8727574A(regBuf, &info);
    if (r == 0) {
        func_0000464C(info, (s32) &D_00002624, &lang1);
        func_0000464C(info, (s32) D_00040C20, &lang2);
        func_0000464C(info, (s32) D_00040C40, &lang3);
        sceVshCommonUtil_53CF01CA(info, (s32) D_00040C60, 2, 4, &flag);
        sceVshCommonUtil_3E95607D(info, 0);
    } else {
        sce_paf_private_printf(D_00040C80, D_00040C98, 0xA70);
        sce_paf_private_printf(D_00040D24, r);
    }

    if (func_0000281C((s32) discId, 0x11) != 0) {
        func_00002690();
        return;
    }

    memset(rcoPath, 0, sizeof(rcoPath));
    if (func_00002874(lang1, rcoPath, sizeof(rcoPath)) != 0) {
        func_00002690();
        return;
    }

    if (func_00001F68(lang1, lang2, lang3) != 0) {
        func_00002690();
        return;
    }

    sceVshCommonUtil_741C9BE1(2, &resumeHdr, sizeof(resumeHdr));
    if (resumeHdr.valid == 1) {
        func_0000D404(D_00045A38, resumeHdr.unk0);
        if (sce_paf_private_memcmp(discId, resumeHdr.id, 0x11) == 0) {
            s32 unk18 = resumeHdr.unk18;
            sceVshCommonUtil_741C9BE1(3, &buf3, sizeof(buf3));
            sceVshCommonUtil_741C9BE1(4, buf4, sizeof(buf4));
            sceVshCommonUtil_741C9BE1(5, buf5, sizeof(buf5));
            sceVshCommonUtil_741C9BE1(6, buf6, sizeof(buf6));
            sceVshCommonUtil_741C9BE1(7, buf7, sizeof(buf7));
            buf3.flag = 1;
            r = ((s32 (*)(void **, void *)) func_0000D348)(D_00045A38, &buf3);
            if (r != 0) {
                sce_paf_private_printf(D_00040C80, D_00040C98, 0xABC);
                sce_paf_private_printf(D_00040CB4, r);
            } else {
                r = ((s32 (*)(void **, void *, s32)) func_0000D3C0)(D_00045A38, buf4, unk18);
                if (r != 0) {
                    sce_paf_private_printf(D_00040C80, D_00040C98, 0xAC3);
                    sce_paf_private_printf(D_00040CEC, r);
                    buf3.flag = 0;
                    ((s32 (*)(void **, void *)) func_0000D348)(D_00045A38, &buf3);
                }
            }
        }
    }

    func_0000D464((s32) D_00045A38, (s32) discId);

    paf::View::InitParam param;

    param.name = D_00040A4C;
    param.path = D_00002584;
    param.fn18 = (void (*)()) func_00010608;
    param.fn20 = func_00010768;
    param.rco = rcoPath;
    param.f34 = 0x60;
    param.f4C = 0xC;

    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_000025FC)) = MapVal3764(D_00045A34);
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_00002608)) = MapVal3764((s32) D_00045A38[2]);
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764((const char *) &D_00002614)) = MapVal3764(func_00001008((VideoStateObj *)(D_00045A3C)));
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_000025EC)) = MapVal3764(arg0);

    param.f38 = 0;
    param.f3C = func_00007F48();
    paf::View::Load(param, (void (*)(paf::View *)) func_0000363C);
}
#endif

#if FW_VERSION < 271
void func_00003F9C(void) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00004A04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000043C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00004714);
#endif

#if FW_VERSION == 260
s32 func_00004714(void) {
    paf::View *temp_v0;
    s32 var_s0;
    VideoPluginVt *temp_v0_2;

    var_s0 = 0;
    temp_v0 = paf::View::Find((char const*) (&D_0004C950));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            var_s0 = ((s32 (*)())temp_v0_2->fn78)() != 0;
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00004774);

INCLUDE_ASM("nonmatchings/video_plugin", func_00004818);

INCLUDE_ASM("nonmatchings/video_plugin", func_000049C4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00004D38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00004D78);
#endif

#if FW_VERSION == 260
void func_00004D78(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    func_0000260C();
    func_0000A3EC();
    temp_v0 = paf::View::Find((char const*) (&D_0004095C));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)(M2C_UNK))temp_v0_2->fn08)(0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00003FA4(paf::View *view) {
    D_00045A24 = -1;
    D_00045A1C = 0;
    D_00045A22 = 0;
    D_00045A21 = 0;
    D_00045A38 = 0;
    D_00045A34 = 0;
    D_00045A30 = (paf::View *) view;
    D_00045A3C = 0;
    D_00045A40 = 0;
    vsh_78A67F41();
    paf::View *sys = (paf::View *) paf::View::Find((const char *) &D_00040A98);
    if (sys != 0) {
        ViViewHooks *hooks = (ViViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(D_00045A30);
            hooks->unk20(D_00045A30);
        }
    }
    D_00045A30->SetEventHandler(D_00040E20);
    D_00045A30->SetInterface(1, D_00045304);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00003FA4);
#endif

#if FW_VERSION == 100
extern "C" {
extern const char D_00040B44[];
extern char D_00040D58[];
extern char D_00040D70[];
extern const char D_00040D90[];
s32 sce_paf_private_snprintf(char *, u32, const char *, ...);
void func_000097DC(void);
void func_0000A3B0(void);
void func_00012E14(void);
void func_00003A6C(paf::View *);
}

extern "C" void func_0000407C(paf::View *view) {
    s32 arg = _ZNK3paf4View8ArgumentcviEv(_ZNK3paf4View6GetArgEPKc(view, D_000025EC));
    func_000097DC();
    func_0000A3B0();
    func_000024EC(0);
    ((void (*)(void))func_000025A0)();
    func_00001F04((s32)view);

    PageCtl *p = D_00045A3C;
    if (p != 0) {
        if (!p->opened) {
            if (p->view != 0 && p->page != 0) {
                p->view->PageOpen(p->page, 0, 0);
            }
            p->opened = 1;
            p->v3();
        }
        if (p->b18 && func_000171C8((struct PageItem1729C *)p) == 0) {
            p->v5();
            if (p->view != 0 && p->page != 0) {
                p->view->PageActivate(p->page);
            }
        }
        PageCtl *p2 = D_00045A3C;
        if (p2->opened && p2->w14 != 0) {
            paf::PhWidget *w = p2->w14;
            w->unk1FE = 0;
            w->unk1FF = 0;
            w->UpdateCameras();
            if (p2->b18 && func_000171C8((struct PageItem1729C *)p2) == 0) {
                PageCtl *q = (PageCtl *)func_0001729C(p2);
                if (q != 0 && func_000171C8((struct PageItem1729C *)q) == 0) {
                    q->v5();
                    if (q->view != 0 && q->page != 0) {
                        q->view->PageActivate(q->page);
                    }
                }
            }
        }
    }

    char rcoPath[0x40];
    memset(rcoPath, 0, sizeof(rcoPath));
    sce_paf_private_snprintf(rcoPath, sizeof(rcoPath), D_00040B44, D_00040D58, D_00040D70);
    rcoPath[0x3F] = 0;

    paf::View::InitParam param;
    param.name = D_00040D90;
    param.path = D_00002584;
    param.fn18 = (void (*)()) func_00012D1C;
    param.fn20 = (void (*)()) func_00012E14;
    param.rco = rcoPath;
    param.f34 = 0x5F;
    param.f4C = 0xC;
    param.f38 = 0x100000;
    ((MapVal3764 &(*)(VMap *, const StrWrap3764 &)) func_00004DF0)(&param.map, StrWrap3764(D_000025EC)) = MapVal3764(arg);
    paf::View::Load(param, (void (*)(paf::View *)) func_00003A6C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000407C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00004F0C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000045E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00005104);

INCLUDE_ASM("nonmatchings/video_plugin", func_000051C0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000524C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000052F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00005364);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00005458);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00005290);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00005394);

INCLUDE_ASM("nonmatchings/video_plugin", func_000045E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000054D4(void) {
    if (D_0004A9FB == 0) {
        if ((D_0004AA04 == NULL) || (D_0004AA04->unk94 == 0)) {
            func_0000A3B0();
            D_0004A9E2 = 0;
            func_00002474();
        }
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000054D4);
#endif

#if FW_VERSION == 100
extern "C" void func_0000D9F8(void *, s32);
extern "C" void func_000036BC(void);
extern "C" void vsh_58925420(void);
extern "C" void sceVshCommonUtil_2B8B7775(s32, void *, s32);
extern const char D_00040D90[];

struct ResumeInfo43BC {
    s32 f0;
    u8 f4[0x14];
    s32 f18;
    u8 f1C;
    u8 pad1D[3];
};

struct Iface43BC {
    u8 pad0[0x20];
    void (*fn20)(s32, s32, float);
    void (*fn24)(s32, float);
};

extern "C" void func_000043BC(void) {
    u8 buf0[0x40];
    u8 buf1[0x100];
    ResumeInfo43BC info;
    s32 len;

    if (D_00045A38 != 0) {
        if (func_0000D48C((s32) D_00045A38) == 0) {
            if (func_0000E84C((s32) D_00045A38) != 1) {
                func_0000D9F8(D_00045A38, 0);
            }
            func_0000D4C8((s32) D_00045A38);
        }
    }
    func_000036BC();
    if (D_00045A38 != 0) {
        len = 0;
        if (((s32 (*)(void *, void *)) func_0000D30C)(D_00045A38, buf0) == 0 &&
            ((s32 (*)(void *, void *, s32 *)) func_0000D384)(D_00045A38, buf1, &len) == 0) {
            info.f0 = func_0000D3FC((VideoStateObj *)(D_00045A38));
            info.f18 = len;
            sce_paf_private_memcpy(info.f4, (void *) func_0000D484((s32) D_00045A38), 0x11);
            info.f1C = 1;
            sceVshCommonUtil_2B8B7775(2, &info, 0x20);
            sceVshCommonUtil_2B8B7775(3, buf0, 0x34);
            sceVshCommonUtil_2B8B7775(4, buf1, 0x40);
            sceVshCommonUtil_2B8B7775(5, buf1 + 0x40, 0x40);
            sceVshCommonUtil_2B8B7775(6, buf1 + 0x80, 0x40);
            sceVshCommonUtil_2B8B7775(7, buf1 + 0xC0, 0x40);
        } else {
            info.f0 = func_0000D3FC((VideoStateObj *)(D_00045A38));
            info.f1C = 1;
            sceVshCommonUtil_2B8B7775(2, &info, 0x20);
        }
    }
    ((void (*)(void)) func_00002084)();
    D_00045A30 = 0;
    paf::View *v = paf::View::Find(D_00040D90);
    if (v != 0) {
        paf::View::Unload(v, (void (*)(const char *)) func_00003F9C);
    }
    vsh_58925420();
    D_00045A1C = 0;
    v = (paf::View *) paf::View::Find((const char *) &D_0004095C);
    if (v != 0) {
        Iface43BC *iface = (Iface43BC *) v->GetInterface(1);
        if (iface != 0) {
            iface->fn20(3, 0, 99.9f);
        }
    }
    v = (paf::View *) paf::View::Find((const char *) &D_00040A98);
    if (v != 0) {
        Iface43BC *iface = (Iface43BC *) v->GetInterface(1);
        if (iface != 0) {
            iface->fn24(1, 0.0f);
        }
    }
}

extern "C" void func_000045E0(s32 a0, u16 *a1) {
    if (a1[2] == 0x400) {
        if (*(s32 *)(a1 + 6) == 0) {
            void **v;
            D_00045A21 = 1;
            v = D_00045A38;
            if (v != 0) {
                func_0000D980(v, 0);
            } else {
                func_00002188(0);
            }
        }
    }
}

extern "C" void func_0000464C(s32 h, s32 a, s32 *out) {
    u8 buf[2];
    sce_paf_private_memset(buf, 0, 2);
    s32 r = sceVshCommonUtil_53CF01CA(h, a, 4, 2, buf);
    if (r == 0 && out != 0) {
        *out = (buf[0] << 8) | buf[1];
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000464C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004F5C(s32, Rc_00005294 *p);

struct Rc46D0 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtr46D0 {
    Rc46D0 *p;
    RCPtr46D0(Rc46D0 *x) { func_00004F3C((s32)this, (s32)x); }
    ~RCPtr46D0() {
        if (p != 0) {
            if (--p->ref <= 0) {
                p->v4();
            }
        }
    }
    void operator=(Rc46D0 *x) { func_00004F5C((s32)this, (s32)x); }
};

struct Obj46D0 {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool;
    void Method_46D0(paf::Surface **surfPtr, paf::Image *img);
    paf::SurfaceRCPtr<paf::Surface> LoadGIM(const char *path);
};

void Obj46D0::Method_46D0(paf::Surface **surfPtr, paf::Image *img) {
    paf::Image::ImageBuffer buf = img->ToCLUTBuffer(true);
    if (buf.ptr == 0) return;
    RCPtr46D0 clut(0);
    switch (img->attr.clutMode) {
    case 0:
    case 1:
    case 2: {
        Rc46D0 *c = (Rc46D0 *)operator new(0x28);
        new (c) paf::SurfaceCLUT(this->pool, img->attr.clutMode, buf.size >> 1);
        clut = c;
        break;
    }
    case 3: {
        Rc46D0 *c = (Rc46D0 *)operator new(0x28);
        new (c) paf::SurfaceCLUT(this->pool, img->attr.clutMode, buf.size >> 2);
        clut = c;
        break;
    }
    }
    if (clut.p != 0) {
        ((paf::SurfaceCLUT *)clut.p)->Copy(buf.ptr);
    }
    (*surfPtr)->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000046D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_000055A4);
#endif

#if FW_VERSION == 100
#include "likely.h"
extern const char D_00040DAC[];
extern "C" {
void *sce_paf_private_fopen(const char *, const char *);
}

/* read a GIM file into a new surface */
paf::SurfaceRCPtr<paf::Surface> Obj46D0::LoadGIM(const char *path) {
    paf::SurfaceRCPtr<paf::Surface> ret(0);
    if (path != NULL) {
        void *fp = sce_paf_private_fopen(path, D_00040DAC);
        if (fp != NULL) {
            sce_paf_private_fseek(fp, 0, 2);
            u32 size = sce_paf_private_ftell(fp);
            sce_paf_private_fseek(fp, 0, 0);
            u8 *buf = new u8[size];
            if (buf != NULL) {
                sce_paf_private_fread(buf, size, 1, fp);
                paf::Image *img = paf::Image::OpenGIM(buf, size);
                if (img != NULL) {
                    img->Load(true);
                    void *mem = operator new(sizeof(paf::Surface));
                    paf::ImageAttr *attr = &img->attr;
                    paf::SurfacePool *pool = this->pool;
                    ret = new (mem) paf::Surface(pool, img->GetExtent().w, img->GetExtent().h, attr->mode, (ImageOrder)1, false, 1);
                    paf::Surface *surf = ret.ptr;
                    if (unlikely(surf != NULL)) {
                        paf::Image::ImageBuffer pixels = img->ToBuffer(true);
                        ImageOrder order = attr->order;
                        paf::Surface *s = ret.ptr;
                        surf->Copy(0, pixels.ptr, order, s->PixelsToBytes(img->GetExtent().w));
                        switch (attr->mode) {
                        case 4:
                        case 5:
                        case 6:
                        case 7: {
                            paf::SurfaceRCPtr<paf::Surface> copy(ret);
                            this->Method_46D0(&copy.ptr, img);
                            break;
                        }
                        }
                    }
                    delete img;
                }
                delete[] buf;
            }
            sce_paf_private_fclose(fp);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_000005A0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/video_plugin", func_00000B84);
#endif

#if FW_VERSION >= 350
void func_00000B84(paf::View *arg0) {
    VideoPluginVt *temp_v0;

    func_00001678(8, 0);
    func_00001678(0x10, 1);
    func_0000185C(8, 0);
    temp_v0 = (VideoPluginVt *) arg0->GetInterface(1);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(M2C_UNK *, M2C_UNK))temp_v0->fn04)(&func_00000D40, 0);
        Job_Start(0, &func_00000D70, 0, -1, -1, func_00000DF8);
    }
}
#endif

#if FW_VERSION == 282
void func_00000B84(paf::View *arg0) {
    struct Unk_func_00000B84_temp_v0 *temp_v0;

    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_00000C18, 0);
        Job_Start(0, &func_00000D70, 0, -1, -1, func_00000DF8);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00000BE0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_plugin", func_00000D40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00000C18);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00000D70);

void func_00000DF8(void) {
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00000E00);

INCLUDE_ASM("nonmatchings/video_plugin", func_00000E68);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001174);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/video_plugin", D_000027B8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002DB0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/video_plugin", D_00002FA4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00002FB8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001398);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/video_plugin", func_00001238);
#endif

#if FW_VERSION >= 350
void func_00001238(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    D_00004950 = 0;
    temp_v0 = paf::View::Find((char const*) (&D_00002614));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            D_00004950 = ((s32 (*)())temp_v0_2->fn2C)();
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00001294);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001360);

void func_00001444(void) {
    func_00001360();
}

void func_00001460(void) {
    func_00001294();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_plugin", func_00001678);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001760);
#endif

#if FW_VERSION >= 350
void func_0000176C(void) {
    s32 temp_v0;

    D_00004968 = 0;
    temp_v0 = ((s32) operator new((unsigned int) (0x110)));
    sceVshCommonUtil_B9B916C5(temp_v0);
    D_00004968 = temp_v0;
    sceVshCommonUtil_622815DD(temp_v0, &func_000017D0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000176C(void) {
    s32 temp_v0;

    D_00004CB8 = 0;
    temp_v0 = ((s32) operator new((unsigned int) (0x110)));
    sceVshCommonUtil_B9B916C5(temp_v0);
    D_00004CB8 = temp_v0;
    sceVshCommonUtil_622815DD(temp_v0, &func_00001888);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_plugin", func_000017C0);
#endif

#if FW_VERSION >= 350
void func_0000180C(s32 arg0) {
    sceVshCommonUtil_8584376D(D_00004968, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000180C(s32 arg0) {
    sceVshCommonUtil_8584376D(D_00004CB8, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_plugin", func_00001830);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000185C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/video_plugin", func_000017D0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/video_plugin", func_00001888);
#endif

#if FW_VERSION >= 300
void func_00001954(void) {
    D_00004CC0 = 0;
}
#endif

#if FW_VERSION >= 350
void func_00001870(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    temp_v0 = paf::View::Find((char const*) (&D_00002570));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            func_00001830(0x100, 0);
            ((M2C_UNK (*)())temp_v0_2->fn04)();
        }
    }
}

void func_000018D0(void) {
    paf::View *temp_v0;
    VideoPluginVt *temp_v0_2;

    temp_v0 = paf::View::Find((char const*) (&D_00002624));
    if (temp_v0 != NULL) {
        temp_v0_2 = (VideoPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            func_00001830(0x200, 0);
            ((M2C_UNK (*)(void (*)()))temp_v0_2->fn0C)(func_00001B24);
        }
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/video_plugin", func_00001960);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00003120);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00003138);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001A3C);
#endif

#if FW_VERSION >= 300
void func_00001B24(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00002624)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00001B80);
        func_00001678(0x10, 0);
        func_00001678(0x20, 1);
        func_00001830(0x10, 1);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00001B80);

s32 func_00001BC8(s32 arg0, s32 arg1) {
    return arg0 & arg1;
}

s32 func_00001BD0(s32 arg0, s32 arg1) {
    return arg0 | arg1;
}
#endif

#if FW_VERSION < 271 || (FW_VERSION >= 282 && FW_VERSION < 350)
void func_0000147C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_000027F0));
}
#endif

#if FW_VERSION >= 350
void func_0000147C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00002E68));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_000014A0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/video_plugin", D_000027B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_000015C8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00001768);

void func_000017F4(void) {
    func_00001768(1, 0xFFFF);
}

void func_00001814(void) {
    func_00001768(0, 0xFFFF);
}
#endif

#if FW_VERSION != 271
Str_00001834::~Str_00001834() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 282
void func_00001864(void) {
    ((void (*)())func_00001AFC)();
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00001880);

void func_0000194C(VStr *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    arg0->Assign((const char *) arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000199C);
#endif

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/video_plugin", _ZN5VWStraSERKS_);
#else
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00002474);
#endif

#if FW_VERSION < 271
void func_00004B8C(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_0000504C> *) arg0)->AddRef();
}

#if FW_VERSION < 150
void func_00004BAC(VecHeader *arg0, void *arg1) {
#else
void func_00004BAC(VecHeader *arg0) {
#endif
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION < 260
struct E12 { s32 a, b, c; };
struct Vec12 { E12 *data; s32 count; s32 cap; void Reserve(s32 n); };

extern "C" void func_00004BBC(Vec12 *v, E12 *e) {
    if (v->cap < v->count + 1) v->Reserve(v->cap + 10);
    s32 n = v->count;
    E12 *p = &v->data[n];
    if (p) *p = *e;
    v->count = n + 1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00004BBC);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct E12_4C48 {
    void *a;
    void *b;
    void *c;
    ~E12_4C48() {}
};
struct V12_4C48 {
    E12_4C48 *d;
    s32 n;
    s32 cap;
};
struct It_4C48 {
    E12_4C48 *p;
    It_4C48(E12_4C48 *q) : p(q) {}
    It_4C48(const It_4C48 &o) : p(o.p) {}
    int operator-(const It_4C48 &o) const { return p - o.p; }
    It_4C48 operator+(int n) const { return It_4C48(p + n); }
};
struct Vec506C;
extern "C" void func_0000506C(Vec506C *a, s32 n);
extern "C" It_4C48 func_00004C48(V12_4C48 *a, const It_4C48 &first, const It_4C48 &last) {
    typedef E12_4C48 T;
    It_4C48 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0000506C((Vec506C *) a, a->cap - 10);
    }
    return It_4C48(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_00004C48);
#endif

void func_00004D64(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_0000504C> *) arg0)->AddRef();
}
#endif

#if FW_VERSION < 260
void func_00004D84(VStr *arg0, const char *s) {
    s32 var_v0;

    var_v0 = 0;
    if (s != 0) {
        var_v0 = sce_paf_private_strlen((s32)s);
    }
    arg0->Assign(s, var_v0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BDFC);
#endif

#if FW_VERSION == 260
void func_00004D84(VStr *arg0, const char *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen((s32)arg1);
    }
    arg0->Assign(arg1, var_v0);
}

void func_0000BDFC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_00006128(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION < 271
void func_00001AFC(s32 arg0) {
    func_000051FC(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00001AFC);
#endif

#if FW_VERSION == 100
struct LStr { char *buf; s32 len; s32 unk8; LStr() : buf(&PRX_ZERO), len(0) {} };
struct LVal { s32 t; s32 unk4; LStr str; LVal() : t(0), unk4(0) {} };
struct LPair {
    LStr key;
    LVal val;
    s32 unk20;
    LPair(const VStr &k) { *(VStr *)&key = k; }
    ~LPair() {
        ((Str_00001834 *)&val.str)->~Str_00001834();
        ((Str_00001834 *)&key)->~Str_00001834();
    }
};

extern "C" VMapVal &func_00004DF0(VMap *m, const VStr &key) {
    VMapIter it = ((VMapIter (*)(VMap *, const VStr &))func_00005218)(m, key);
    VMapIter end(0);
    if (it.node == end.node) {
        LPair p(key);
        VMapNode *n = m->Insert(*(VMapPair *)&p).it.node;
        return n->kv.val;
    }
    return it.node->kv.val;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00004DF0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", _ZN4VStraSERKS_);
#endif

#if FW_VERSION < 260
VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION < 271
void func_00004F3C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005294> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004F5C(s32 a, Rc_00005294 *p) {
    paf::SurfaceRCPtr<Rc_00005294> *t = (paf::SurfaceRCPtr<Rc_00005294> *)a;
    if (t->ptr != p) {
        if (t->ptr != 0) {
            if (--t->ptr->refCount <= 0) delete t->ptr;
        }
        t->ptr = p;
        t->AddRef();
    }
    return a;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00004F5C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004FD4(s32 a, Rc_0000504C *p) {
    paf::SurfaceRCPtr<Rc_0000504C> *t = (paf::SurfaceRCPtr<Rc_0000504C> *)a;
    if (t->ptr != p) {
        if (t->ptr != 0) {
            if (--t->ptr->refCount <= 0) delete t->ptr;
        }
        t->ptr = p;
        t->AddRef();
    }
    return a;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00004FD4);
#endif

#if FW_VERSION < 271
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

#if FW_VERSION == 100
struct Elem506C {
    void *a;
    void *b;
    void *c;
    ~Elem506C() {}
};
struct Vec506C {
    Elem506C *data;
    s32 count;
    s32 capacity;
};
extern "C" void func_0000506C(Vec506C *a, s32 n) {
    if (a->data == 0) {
        a->data = (Elem506C *) sce_paf_private_malloc2(n * sizeof(Elem506C));
        a->capacity = n;
        return;
    }
    Elem506C *nd = (Elem506C *) sce_paf_private_malloc2(n * sizeof(Elem506C));
    for (s32 i = 0; i < a->count; i++) {
        Elem506C *src = &a->data[i];
        Elem506C *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        a->data[i].~Elem506C();
    }
    {
        Elem506C *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin", func_0000506C);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00001B28);
#endif

#if FW_VERSION == 260 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin", _ZN4VStr6AssignEPKci);
#endif

#if FW_VERSION < 260
VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00005FE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00006128);
#endif

#if FW_VERSION < 260
void func_000051FC(s32 arg0) {
    func_000052B4(arg0);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000051FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/video_plugin", func_000066BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000018C8);
#endif

#if FW_VERSION < 250
s32 *func_00005218(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00005360(arg1, arg2);
    return arg0;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION < 271
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/video_plugin", func_00006A80);

INCLUDE_ASM("nonmatchings/video_plugin", func_00006B5C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00006C94);

INCLUDE_ASM("nonmatchings/video_plugin", func_00006CE8);
#endif

#if FW_VERSION == 100
void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            Str_00001834 *k = (Str_00001834 *) &n->kv.key;
            ((Str_00001834 *) &n->kv.val.str)->~Str_00001834();
            k->~Str_00001834();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000052B4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000698C);
#endif

#if FW_VERSION == 100
VMapNode *VMap::FindNode(const VStr &key) {
    VMapLess less;
    VMapNode *node = this->root;

    while (node != 0) {
        if (less(key, node->kv.key)) {
            node = node->left;
        } else if (less(node->kv.key, key)) {
            node = node->right;
        } else {
            return node;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00005360);
#endif

#if FW_VERSION < 250
static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_00005430

VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION < 260
void *func_00005668(void **arg0) {
    VideoListNode *temp_v0;
    VideoListNode *temp_v0_2;
    VideoListNode *var_a0;
    VideoListNode *var_v0;
    VideoListNode *var_v1;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000056A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00005814(VideoStateObj *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000581C);

s32 func_00005870(VideoStateObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_0000587C(void) {

}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00006BA8);
#endif

#if FW_VERSION == 260
void func_00006BA8(void) {

}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00006BB0);
#endif

#if FW_VERSION == 260
void func_00006BB0(void) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00005884);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00005974(void) {

}

Class_00040EB8::~Class_00040EB8() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
extern "C" int func_00005A0C(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045308 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00005A0C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00005A38(void) {
    return D_00045308;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00005A38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
Arr_00005A44::~Arr_00005A44() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00005A84);

INCLUDE_ASM("nonmatchings/video_plugin", func_00006AD4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00007B24);

INCLUDE_ASM("nonmatchings/video_plugin", func_00007BDC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00008CC4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008D04);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008E38);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008FEC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009154);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009224);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009264);

INCLUDE_ASM("nonmatchings/video_plugin", func_000092E8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000093F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000094A0);

INCLUDE_ASM("nonmatchings/video_plugin", func_000096A4_h);

INCLUDE_ASM("nonmatchings/video_plugin", func_000097E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008D34(VideoPlayerApp *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg1 & 0xFF;
    var_a2 = 0;
    if (arg0->unkA8 != 0) {
        if (temp_v1 != 0) {
            arg0->unkA8 = 0U;
        }
        var_a2 = func_0001A0B8(arg0->unk9C, temp_v1);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00008D74);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008EBC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009084);

INCLUDE_ASM("nonmatchings/video_plugin", func_000091F4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000092CC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000931C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000093A0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_000094E8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_000094DC_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00009584);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009788);

INCLUDE_ASM("nonmatchings/video_plugin", func_000098CC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000084E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00041338;
}

extern "C" int func_000084F4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00041338) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00008528(void) {
    return &D_00041338;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00008534);

INCLUDE_ASM("nonmatchings/video_plugin", func_000085D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008854);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00040E98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040EB8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040F88);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040FA0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040FD0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00040FEC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041008);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004102C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041058);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041078);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041094);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000410AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000410C4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_000410E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041100);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041114);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041130);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041148);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004115C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041170);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041180);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041194);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000411A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000411C4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000411D4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000411F0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041204);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041214);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004122C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004124C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041268);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041284);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000412A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000412B8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004436C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00046328);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000412DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000412E8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000412F4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041300);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004130C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_000443C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00046380);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00008E78);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008FE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00008D34);
#endif

#if FW_VERSION == 260
s32 func_00008D34(VideoPlayerApp *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg1 & 0xFF;
    var_a2 = 0;
    if (arg0->unkB0 != 0) {
        if (temp_v1 != 0) {
            arg0->unkB0 = 0U;
        }
        var_a2 = func_0001A0B8(arg0->unk9C, temp_v1);
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000090BC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000091FC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000093C4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000094EC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009680);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000931C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009754);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009890);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009938);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009C80);

s32 func_000084E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00041338;
}

extern "C" int func_000084F4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00041338) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 *func_00008528(void) {
    return &D_00041338;
}
#endif

#if FW_VERSION == 260
M2C_UNK *func_00008528(void) {
    return &D_00041338;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00008534);

INCLUDE_ASM("nonmatchings/video_plugin", func_000085D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008854);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041338);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000896C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008A34);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008B1C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008C04);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008CEC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00008DD4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A36C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A478);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00008EC4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000090C0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009290);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009360);

INCLUDE_ASM("nonmatchings/video_plugin", func_000094DC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000095BC);

void func_000096A4(s32 arg0) {
    func_000096C0((void *)arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000096C0(void *a) { func_000096DC(a); }
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000096C0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B360);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000096DC);

void *func_000097A4(void **arg0) {
    VideoListNode *temp_v0;
    VideoListNode *temp_v0_2;
    VideoListNode *var_a0;
    VideoListNode *var_v0;
    VideoListNode *var_v1;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000413FC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041414);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004142C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041434);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041460);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041490);

INCLUDE_ASM("nonmatchings/video_plugin", func_000097DC);
#endif

#if FW_VERSION == 103
void func_0000AD98(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;

    temp_a2 = (((D_00045A58 & 0x3FFFFF) != 0) << 0x16) + (D_00045A58 & 0xFFC00000);
    temp_a4 = temp_a2 + 0x90000;
    temp_a1 = (((D_00045A58 & 0x3F) != 0) << 6) + (D_00045A58 & ~0x3F);
    temp_a3 = 0x800000 - (temp_a4 - D_00045A58);
    D_00045A60 = ((D_00045A58 - temp_a1) - temp_a3) + 0x770000;
    D_00045A5C = temp_a1;
    D_000488E8 = temp_a2;
    D_000488E0 = temp_a4;
    D_000488E4 = temp_a3;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000AEA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000AEA4(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;

    temp_a2 = (((D_00045A58 & 0x3FFFFF) != 0) << 0x16) + (D_00045A58 & 0xFFC00000);
    temp_a4 = temp_a2 + 0x90000;
    temp_a1 = (((D_00045A58 & 0x3F) != 0) << 6) + (D_00045A58 & ~0x3F);
    temp_a3 = 0x800000 - (temp_a4 - D_00045A58);
    D_00045A60 = ((D_00045A58 - temp_a1) - temp_a3) + 0x770000;
    D_00045A5C = temp_a1;
    D_0004AA48 = temp_a2;
    D_0004AA40 = temp_a4;
    D_0004AA44 = temp_a3;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000098C8(void) {
    if (D_00045A58 != 0) {
        vsh::FixedAlloc::Instance()->Unlock((char const*) (&D_00041490));
        D_00045A58 = 0;
        D_00045A5C = 0;
        D_00045A60 = 0;
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000098C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B350);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B538);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B578);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B5B8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B640);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B6C8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B758);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B7E0);
#endif

#if FW_VERSION == 260
void func_0000B7E0(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B7FC);
#endif

#if FW_VERSION == 260
void func_0000B7FC(void *arg0) {
    sce_paf_private_fclose(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B818);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B8CC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B944);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B974);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D350);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00009920);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041520);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004152C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BA80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B974);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004156C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00009AD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B238);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B124);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00041598::~Class_00041598() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00009CB4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00009D70);

void func_00009E84(VideoThumbWidget *arg0, s32 arg1) {
    arg0->unk330 = arg1;
}

void func_00009E8C(VideoThumbWidget *arg0, s32 arg1) {
    u8 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (arg0->unk338 != temp_a1) {
        arg0->unk338 = temp_a1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BEB8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000BEE4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00009EA4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0000A21C(VideoThumbWidget *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((((arg0->unk344 * 4) + arg0->unk33C) * 4) + (char *)&D_0004152C);
    arg0->unk340 = 1;
    arg0->unk33C = temp_a1;
    return temp_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A21C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B7BC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B860);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B8D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000B8D0(VideoThumbWidget *arg0, s32 arg1) {
    arg0->unk33C = arg1;
    arg0->unk340 = 1;
}
#endif

#if FW_VERSION == 260
void func_0000B8D0(VideoThumbWidget *arg0, s32 arg1) {
    arg0->unk33C = arg1;
    func_00009EA4((s32) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B8E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000C464);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000C6F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B984);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00041668::~Class_00041668() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
extern "C" int func_0000A378(paf::PhWidget *arg0, const char *arg1) {
    if (D_000453A8 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A378);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000A3A4(void) {
    return D_000453A8;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A3A4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0000A3B0(void) {
    if (D_00045A70 != 0) {

    } else {
        D_00045A70 = 1;
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A3B0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000A3EC(void) {
    if (D_00045A70 != 0) {
        D_00045A70 = 0;
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A3EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000A424(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A74;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0000A584(temp_v0, arg0);
        D_00045A74 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A424);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A488);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000A584);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041910D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041910D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041910D0Ev);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041584);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041598);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041668);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041670);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000CAE0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000AC14);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000AF6C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D1E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D220);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D300);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000A934);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D500);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D50C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D518);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D524);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D534);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D544);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D564);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000AC14);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000AF6C);

void func_0000B010(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000AF6C(D_00045A74);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B050);

s32 func_0000B130(VideoStateObj *arg0) {
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk50 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041734);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004173C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041744);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004174C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041754);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041760);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004176C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041778);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041784);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041790);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004179C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000417A4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000417AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000417B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000417BC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000417F4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041800);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004180C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_000448B8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_000507F8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004ED10);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004D668);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin", D_000466A0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin", D_00046880);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041850);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041868);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041888);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDD0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDD4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDD8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDDC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDE0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EDE4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000CAA4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000AC14);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000AF6C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D0EC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D12C);

s32 func_0000B130(VideoStateObj *arg0) {
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk50 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_000418D8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418E0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418E4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418E8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000418EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B160);

void func_0000B240(s32 arg0) {
    func_0000B744(arg0);
    func_0000BDA0(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B26C);

void func_0000B514(VideoStateObj *obj, s32 arg1) {
    if (func_0000B58C(obj, arg1) != 0) {
        obj->unkFC = arg1;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0000B54C(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000B240(D_00045A74);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B54C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B58C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000B73C(void) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000B744);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000B78C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041910);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BA7C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BD10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BD50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000BD50(paf::PhWidget * arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else {
        if (arg0->unk1FE != 0) {
            arg0->unk1FF = 0;
            arg0->unk1FE = 0U;
        } else {
            arg0->unk1FE = 1U;
            arg0->unk1FF = 1;
        }
        arg0->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000BDA0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D368);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D3DC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D4BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D4D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D548);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E13C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D62C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041E10_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041E10_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041E10_2D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000C2B8);

void func_0000C38C(VideoPlayerCtrl *arg0) {
    arg0->unk38 = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, arg0->unk38);
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk44 = 0;
}

void func_0000C3CC(VideoPlayerCtrl *arg0) {
    arg0->unk38 = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, arg0->unk38);
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk44 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041910);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E618);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000DA60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000C40C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000C6DC(VideoStateObj *arg0, s32 * arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_v0 = arg0->unk0C;
        if (temp_v0 != 0) {
            *arg1 = 0;
            if (func_000136E0((VpMbox1366C *)temp_v0, (s32 *)((char *)arg1 + 8)) != 0) {
                *arg1 |= 2;
            }
            if (func_00013754((VpMbox1366C *)arg0->unk0C, (s32 *)((char *)arg1 + 4)) != 0) {
                *arg1 |= 1;
            }
            if (func_000137C8((VpMbox1366C *)arg0->unk0C, (s32 *)((char *)arg1 + 0x10)) != 0) {
                *arg1 |= 8;
            }
            var_v1 = *arg1 != 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000C6DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000DE34);
#endif

#if FW_VERSION == 103
void func_0000C780(VideoStateObj *arg0, s32 arg1) {
    arg0->unk4C = arg1;
    func_00012BF4(arg0->unk18);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0000C7A0(VideoPlayerCtrl *arg0) {
    return arg0->unk4C;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000C7A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E008);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000CB8C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E3B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000C8A8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000CA70);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000CB8C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000CCD8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000CE60);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000CFB0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D030);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D0B4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D1FC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FC18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F6AC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000F6E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000D348(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xCC / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D348);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E890);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E8CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EC44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EC80);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0000D384(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC0 / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0000ECF8(VideoStateObj *arg0) {
    if (arg0->unk50 != 1) {
        return arg0->unk3C;
    }
    return arg0->unk40;
}
#endif

#if FW_VERSION == 103
s32 func_0000D3FC(VideoStateObj *arg0) {
    return arg0->unk3C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D404);

void func_0000D464(s32 arg0, s32 arg1) {
    sce_paf_private_memcpy(arg0 + (0x50 + LAYOUT_150_P4), arg1, (0x11 + LAYOUT_150_P16));
}

s32 func_0000D484(s32 arg0) {
    return arg0 + (0x50 + LAYOUT_150_P4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E9D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0000EDAC(VideoStateObj *arg0) {
    return arg0->unk78;
}
#endif

#if FW_VERSION == 260
s32 func_0000FDFC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk80 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000D48C(struct VideoStateObj *obj) {
    s32 r = 2;
    s32 p = obj->unk08;

    if (p != 0) {
        r = ((s32 (*)(s32))((VideoPluginVt201P8 *)(*(void **) p))->fnAC)(p);
    }
    return r;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D48C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0000D4C8(struct VideoStateObj *obj) {
    s32 r = 2;
    s32 p = obj->unk08;

    if (p != 0) {
        r = ((s32 (*)(s32))((VideoPluginVt201P8 *)(*(void **) p))->fnB0)(p);
    }
    return r;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D4C8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D504);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D56C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D56C(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = arg0->iface08;
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK, M2C_UNK))(*temp_v0_3)->fn7C)(temp_v0_3, 2, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {
                        arg0->unk40 = 1;
                    } else {
                        func_0000B160(temp_v0_4, 0);
                        arg0->unk40 = 1;
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 103
s32 func_0000D650(s32 arg0) { s32 o = *(s32 *)(arg0 + 8); if (o == 0) return 0; return ((s32 (*)(s32, s32, s32))(*(s32 **)o)[0x2C / 4])(o, 2, 1) == 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D650);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EFD8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EBE4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D6FC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D7FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EDE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F1BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0000D8C0(VideoPlayerCtrl *arg0) {
    arg0->unk28 = 1;
}

void func_0000D8CC(VideoPlayerCtrl *arg0) {
    arg0->unk28 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000D8D4(VideoStateObj *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0;

    if (func_0000E84C((s32) arg0) != 1) {
        temp_s1 = arg0->unk2C;
        if (temp_s1 != 2) {
            if (func_0000D650((s32) arg0) == 0) {
                temp_a0 = arg0->unk14;
                if (temp_a0 == 0) {
                    arg0->unk44 = 1;
                } else {
                    func_0000B160(temp_a0, 0);
                    arg0->unk44 = 1;
                }
            }
        } else {
            temp_v0 = func_0000D7FC((s32) arg0);
            if (((temp_v0 == 0) | (temp_v0 == 2)) != 0) {
                temp_a0_2 = arg0->unk14;
                if (temp_a0_2 == 0) {
                    arg0->unk44 = temp_s1;
                } else {
                    func_0000B160(temp_a0_2, 2);
                    arg0->unk44 = temp_s1;
                }
            }
        }
    }
    arg0->unk2C = -1;
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D8D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000D980);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000D9F8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F0CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F4C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041910);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000DAD0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000DBAC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F7A0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F7B4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F3B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000DDF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F9BC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F5C0_h);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000DFF0(VideoStateObj *arg0) {
    if (arg0->unk24 != 2) {
        func_0000D56C((VideoPlayerCtrl *) arg0);
    } else {
        func_0000D6FC((struct ObjD6FC *) arg0);
    }
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000DFF0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00010AD8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010B54);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010C30);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010CAC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E2B4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E420);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E02C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E094);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E170);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E1D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E2B4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E420);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E5C4);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E62C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E62C(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = arg0->iface08;
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK))(*temp_v0_3)->fn6C)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xC);
                    }
                    arg0->unk40 = 5;
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E708);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E770);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E770(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = arg0->iface08;
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK))(*temp_v0_3)->fn78)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xB);
                    }
                    arg0->unk40 = 6;
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E84C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010DC0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000E8E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0000E92C(VideoStateObj *arg0) {
    return arg0->unk1C;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E934);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000E9D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EA48);

u8 func_0000EAAC(VideoPlayerCtrl *arg0) {
    return arg0->unk20;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EAB4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EB0C);

extern "C" void func_0000EB68(u8 *a) { a[0x20] = 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010568);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011030);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EB70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EC0C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000EC50);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041ACC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041AD0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041AF0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B08);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B38);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B50);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B68);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B80);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041B98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041BB0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041BC8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041BDC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041BF4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041C0C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041C24);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041C40);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041C60);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041CD8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041CE8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D04);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D3C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D58);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D7C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041D98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041DB8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00050DB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041C58);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041DD8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041DE0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EC94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00010684);

INCLUDE_ASM("nonmatchings/video_plugin", func_000106E4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000102D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0001073C(VideoStateObj *arg0) {
    s32 var_v0;
    VideoStateObj *temp_v1;

    temp_v1 = (VideoStateObj *)arg0->unk0C;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk08;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000ED38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000ED7C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_000103BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
u8 func_0000EDC8(VideoPlayerCtrl *arg0) {
    return arg0->unk35;
}

u8 func_0000EDD0(VideoPlayerCtrl *arg0) {
    return arg0->unk37;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EDD8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000EE38);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00010678);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010858);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010A54);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010C34);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0000F420(s32 arg0) {
    func_000001DC(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010E0C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010F34);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010F9C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F43C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0000F5B8(VideoStateObj *arg0) {
    return arg0->unk38;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_0000F5C0(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk38 + 1;
    arg0->unk38 = temp_v0;
    if (temp_v0 >= 3) {
        arg0->unk38 = 0;
    }
    func_0000EA48((s32) arg0, arg0->unk38);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F5C0);
#endif

#if FW_VERSION == 260
void func_0000F5C0(VideoStateObj *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk38 + 1;
    func_0000EA48((s32) arg0, (temp_a1 >= 3) ? 0 : temp_a1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F5F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000F728);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012120);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F7D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000F848);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00011418_h);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00010F88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011E44);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0000FA94(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E2B4(arg0, arg1, arg2);
}

void func_0000FAB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E420(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0000FACC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011638);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void *func_0000FB7C(void) { return D_00041DE0; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FB88);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00011224);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FBE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FC1C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0000FC58);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_000113A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_0000FD34(void) {
    s32 var_v0;

    if ((D_00045A84 == NULL) || (func_000183E0((VideoCallbackTable *)D_00045A84, 0) == 0)) {
        func_000001DC(0);
        var_v0 = 0;
    } else {
        func_00000268();
        func_00018454((Obj18454 *)D_00045A84, 0, 0);
        var_v0 = 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FD34);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041E10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FDA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_0000FE44(void) {
    int p = (int)D_00045A80;
    if (p) {
        func_00005884(p);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FE44);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00011508);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FE78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_000119FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000115B0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0000FF1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_2D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00011758);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_3D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_3D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00041F08_3D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012A28);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00011A78);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00011B88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041E10);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_00011BAC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00041E30);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00011780);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001181C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000118A8_h);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00011C70);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011D04);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012AEC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012B64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012708);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012734);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012790);

INCLUDE_ASM("nonmatchings/video_plugin", func_000127BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010074);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00010128(void) {
    if ((D_00045A84 == NULL) || (((VideoPlayerApp *)D_00045A84)->unk94 == 0)) {
        func_00002474();
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00010128);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010160);

extern "C" void func_00010390(s32 a, s32 b) { void *r = (void *)func_00010DB8(a); if (r) func_00010F58((s32)r, b); }

INCLUDE_ASM("nonmatchings/video_plugin", func_000103C8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000105D0(void) {
    s32 temp_v0;

    temp_v0 = D_00045A94 - 1;
    D_00045A94 = temp_v0;
    if (temp_v0 > 0) {

    } else {
        func_0000FE44();
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000105D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010608);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010768);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012F44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00012F80);
#endif

#if FW_VERSION == 260
void func_00012F80(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VideoListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012FD8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013058);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017E90);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000107FC);

Class_00041F30::Class_00041F30(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041F30D2Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00041F30::~Class_00041F30() {
    D_00045A98 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041F30D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00041F30D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void *func_00010D44(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_00045A98;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_00041F30((int) (arg0), (int) (arg1));
        D_00045A98 = (VpObj10DC4 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00010D44);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00010DB8(s32 arg0) {
    return (s32) D_00045A98;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00010DB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00010DC4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F08);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010E4C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00010F58);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011068);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_000110E0(void) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000110E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011124);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011164);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000111A4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(arg0->unk0C) != 2) {
            func_0000DDF8(arg0->unk0C, 0);
        } else {
            func_0000E770((void *) arg0->unk0C);
        }
        func_0000D4C8(arg0->unk0C);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000111A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0001121C(VideoStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        temp_v0_2 = func_0000E84C(arg0->unk0C);
        if (temp_v0_2 != 4) {
            if (temp_v0_2 == 5) {
                func_0000D6FC((struct ObjD6FC *)arg0->unk0C);
            }
        } else {
            func_0000D56C((void *) arg0->unk0C);
        }
        func_0000D4C8(arg0->unk0C);
    }
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001121C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000112A8(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_0000DBAC((struct ObjDBAC *)temp_v0, 0);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000112A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000112DC(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if ((u32) (func_0000E84C(arg0->unk0C) - 2) < 2U) {
            func_0000DFF0((VideoStateObj *)((void *) arg0->unk0C));
        }
        func_0000D4C8(arg0->unk0C);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000112DC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00012B2C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012B3C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012BC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012F20);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012F60);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001300C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011350);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011418);

INCLUDE_ASM("nonmatchings/video_plugin", func_000114F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00012EF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013398);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011558);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001159C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00014A94);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014B98);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_000116B4(void) {
    int p = (int)D_00045AAC;
    if (p) {
        func_00005884(p);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000116B4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000116E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0001172C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045AAC == 0) {

    } else {
        ((void (*)(void *, s32, s32, s32))func_00011BDC)(D_00045AAC, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001172C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00011774);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_0001188C(void) { s32 r = -1; if (D_00045AB0 != 0) { r = D_00045AB0->unk28; } return r; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000118A8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011CA8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014ED0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014F04);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_000118EC(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B00;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_000119A0(temp_v0, arg0);
        D_00045B00 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000118EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011950);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000119A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F30);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F58);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F6C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F7C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041F90);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041FA4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041FB8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041FD4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041FE8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00041FFC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042014);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042028);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042040);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042058);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004206C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042084);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004209C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000420B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000420CC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000420E4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000420F4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004210C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042120);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042138);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004214C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004216C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045128);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000470F0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042188);

INCLUDE_ASM("nonmatchings/video_plugin", func_000119F0);

void func_00011A9C(void) {
    if (D_00045B00 != NULL) {
        D_00045B00->unk24 = 0;
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00011AB4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011B78);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00011BDC(s32 arg0) {
    if (*(u8 *) (arg0 + 0x28) == 0) {
        *(s32 *) (arg0 + 0x2C) = 0;
        func_00005884(arg0);
    }
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00011BDC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011C0C);

s32 func_00011C64(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk24 = 0;
    }
    arg0->unk20 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00011CA8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00011D70(void) {
    int p = (int)D_00045AA4;
    if (p) {
        func_00005884(p);
    }
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00011D70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00011DA4);

s32 func_00011DE8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B04;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
        func_00011EB4(temp_v0, arg0);
        D_00045B04 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00011E4C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011EB4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000421A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000421AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000421B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004DF18);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004DF20);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004DF38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000421D0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000421DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000421FC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042208);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042228);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042234);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042258);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042268);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042284);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042294);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000422B0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000422BC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000422D8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000422E0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000422F8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042300);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042318);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042324);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004232C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042344);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042350);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004235C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004237C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042388);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423B0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423C8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423D4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000423F8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042404);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004240C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042424);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042430);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004243C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042454);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042460);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042468);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042480);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004E1FC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004E208);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004248C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042498);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000424B0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000424C0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000424CC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000424E4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00011F1C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000122CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00012394);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 260
s32 func_00012394(VideoOsdCtrl *arg0) {
    VideoDispRect *temp_v1;

    func_0000019C((s32) &func_00012CA0, (s32) arg0);
    temp_v1 = arg0->dispRect;
    if (temp_v1 != NULL) {
        arg0->unk30 = temp_v1->mode;
    }
    arg0->dispRect = NULL;
    arg0->unk2C = NULL;
    arg0->unk38 = 0;
    return 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00013DD0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001555C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000158CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001429C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000145C8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000126E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000128B0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00015B68);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015BC0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012934(s32 arg0, VideoStateObj *arg1, VideoOsdCtrl *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (arg2->unk10 != 0) && (temp_a0 = (s32) arg2->player, (temp_a0 != 0))) {
        temp_a1 = arg1->unk08;
        switch (temp_a1) {                          /* irregular */
        case 11:
            if (func_0000D48C((s32) temp_a0) == 0) {
                temp_v0 = func_0000E84C((s32) arg2->player);
                if (temp_v0 != 4) {
                    if (temp_v0 == 5) {
                        arg2->unk36 = 1;
                    }
                } else {
                    arg2->unk34 = 1;
                }
                func_0000D4C8((s32) arg2->player);
            }
            break;
        case 10:
            if ((u32) (func_0000E84C((s32) temp_a0) - 2) < 2U) {
                arg2->unk35 = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00012934);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00012A00);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012B54);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012B90);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012BF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00014BA4_h);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014BD8);
#endif

#if FW_VERSION == 103
void func_00012C38(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BCC)((void *) p, arg1);
    }
}

void func_00012C6C(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BF4)((void *) p, arg1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012CA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012CCC(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 9);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012CCC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012CF4(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012CF4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00012D1C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00012E14);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00012F54);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000426C4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000426C8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000426CC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013000);

void func_00013098(void) {
    func_00013000(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000130B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000426E8::~Class_000426E8() {
    D_00045B04 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000130E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013124);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00042708::~Class_00042708() {
    D_00045B00 = NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013150);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013190);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013214);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042738D2Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00042738::~Class_00042738() {
    sceKernelDeleteSema(this->m44);
    *(M2C_UNK **)this = &D_00042760;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042738D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042738D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013360);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013428);

INCLUDE_ASM("nonmatchings/video_plugin", func_000134A4);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013518);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001358C);
#endif

#if FW_VERSION == 260
s32 func_0001680C(void) {
    D_00054EE1 = 1;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000135F0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001366C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000136E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013754);

INCLUDE_ASM("nonmatchings/video_plugin", func_000137C8);

Class_00042760::~Class_00042760() {
}

s32 func_00013874(void) {
    return 0;
}

extern "C" s32 func_0001387C(void) {
    char buf[0x20];
    return 0;
}

s32 func_0001388C(void) {
    return 0;
}

s32 func_00013894(void) {
    return 0;
}

s32 func_0001389C(void) {
    return 0;
}

s32 func_000138A4(void) {
    return 0;
}
#endif

#if FW_VERSION == 260
s32 func_00016ADC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_000138AC(void) {
    return 0x1E;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_000426E8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042708);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042720);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042738);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042760);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000138B4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00013934);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000139F0);
#endif

#if FW_VERSION == 260
Class_00042AC0::Class_00042AC0(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000427C0, 1, 3), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(0), unk34(0), unk38(0), unk3C(0), unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0), unk5C(0), unk60(0), unk64(0), unk68(0), unk6C(0), unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0), unk88(0), unk8C(0), unk8D(0), unk94(0), unk95(0), unk96(0), unkB0(0), unkB4(0) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AC0D2Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AC0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AC0D0Ev);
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

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00013B44);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00051708);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042720);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042738);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042760);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00015CE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042784);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042788);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004278C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042790);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042794);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042798);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004279C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000427BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000427C0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00013BA8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042828);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477B8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477C4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477D0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477F0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015CE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000144B8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014684);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017C64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00014948);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017D8C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00014A1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00014BA4);

void func_00014C70(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin", func_00014C78);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014D64);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014E68);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015014);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015078);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001518C);

void func_000152E8(VideoStateObj *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != arg0->unk90) {
        arg0->unk90 = temp_v1;
        func_00015334((s32) arg0, temp_v1, arg0->unk40, arg0->unk44, arg0->unk48);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00015334);

INCLUDE_ASM("nonmatchings/video_plugin", func_000153F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000155BC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000156E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015824);

void func_00015934(s32 arg0) {
    func_00015F14(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00015950);

INCLUDE_ASM("nonmatchings/video_plugin", func_000159E0);

void func_00015B74(s32 arg0) {
    func_00015FE8(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00015B90);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015D6C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015E88);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015F14);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015FE8);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 152 && FW_VERSION < 271)
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042828);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000475D8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000475E4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000475F0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000475FC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047610);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004762C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047648);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047664);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047674);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047688);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476A4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476CC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476E8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000476F4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047710);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047730);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047750);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004776C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047788);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004779C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477A4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000178FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00018564);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018630);

INCLUDE_ASM("nonmatchings/video_plugin", func_000186EC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00017E90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00014C70(void) {

}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000187D4);
#endif

#if FW_VERSION == 260
void func_000187D4(VideoPlayerApp *arg0) {
    arg0->unk96 = 1;
    func_00018D90((s32) arg0);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_000187F8);
#endif

#if FW_VERSION == 260
void func_000187F8(VideoPlayerApp *arg0) {
    arg0->unk96 = 0;
    func_0001735C((struct PageItem1735C *) arg0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00014C78);

INCLUDE_ASM("nonmatchings/video_plugin", func_00014D64);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018154);

INCLUDE_ASM("nonmatchings/video_plugin", func_000182FC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_00051A00);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00051A08);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00051A10);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000477D0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00051A2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00018360);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018474);

INCLUDE_ASM("nonmatchings/video_plugin", func_000185D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018610);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00018E20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000153F8);

INCLUDE_ASM("nonmatchings/video_plugin", func_000155BC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000156E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015824);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00015934);
#endif

#if FW_VERSION == 260
void func_00015934(s32 arg0) {
    func_000144B8(arg0);
    func_000192D4(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00015950);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018D90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00015B74);
#endif

#if FW_VERSION == 260
void func_00015B74(s32 arg0) {
    func_000144B8(arg0);
    func_000193A8(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00015B90);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015D6C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00015E88);

INCLUDE_ASM("nonmatchings/video_plugin", func_000192D4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000193A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004E7EC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin", D_000477D0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042840);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004284C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042858);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042864);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042878);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042894);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000428B0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000428CC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000428DC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000428F0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004290C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004291C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042934);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042944);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042950);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004295C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042978);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042998);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000429B8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000429D4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000429F0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042A04);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042A08);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042A0C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042A1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042A38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000160E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001629C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00016348);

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

INCLUDE_ASM("nonmatchings/video_plugin", func_000163D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016418(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00016384)(p, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016418);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00016460);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000164DC(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000155BC(D_00045B40, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000164DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016530(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000156E0(D_00045B40, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016530);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00016584(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

void func_000165A0(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_000165BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016680(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015824(D_00045B40, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016680);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000166D4(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015950(D_00045B40, arg0, (VideoStateObj *)arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000166D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015934)(p, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016728);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016770(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015B74)(p, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016770);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015B90((struct Self15B90 *)D_00045B40, (struct Arg15B90 *)arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000167B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015D6C(D_00045B40, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016800);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015E88(D_00045B40, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016848);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00016890(s32 arg0, void *arg1) {
    if (arg1) {
        func_000153F8(arg1, arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00016890);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_000168BC(s32 arg0) {
    D_00045B40 = func_00013B44(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_000168E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00016924(void) {
    int p = (int)D_00045B40;
    if (p) {
        func_00014BA4(p);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A59C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A5E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00016958);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A660);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001698C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A6D0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00019D18);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0001698C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000169C0);

void func_00016A78(void) {
    func_000169C0(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00019EA4);
#endif

#if FW_VERSION == 260
void func_00019EA4(void) {
    func_000169C0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00019EC4);
#endif

#if FW_VERSION == 260
Class_00044830::~Class_00044830() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00019ED4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00016A98);

INCLUDE_ASM("nonmatchings/video_plugin", func_00016B8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A070);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00016C04);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00018740);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018858);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00018C64);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018D7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016DBC);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AE0C2Eiiii);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00016E7C);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AE0C1Eiiii);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AE0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AE0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin", _ZN14Class_00042AE0D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin", func_000171C8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001729C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001735C);

Arr_00017468::~Arr_00017468() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_000174A8(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", _ZN13PArr_000174B88PushBackERKi);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void PArr_000174B8::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001752C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00017618);

s32 func_000176D8(void) {
    return 1;
}

void func_000176E0(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001773C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00017828);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00017914(void) {
    D_0004AB60 = 0;
}
#endif

#if FW_VERSION == 103
void func_00017914(void) {
    D_00048A00 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00017928(s32 arg0) {
    D_0004AB60 = 0;
}
#endif

#if FW_VERSION == 103
void func_00017928(s32 arg0) {
    D_00048A00 = 0;
}

s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x44, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00017988(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x48, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}

s32 func_000179D4(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x4C, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00019A5C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x50, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00017A20(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D1FC(temp_v0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00017A20);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017A58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00019B18);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00017A90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00019BA0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00017B14);

s32 func_00017B94(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017B94);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00017BD0(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CFB0(temp_v0, arg1 & 0xFF);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00017BD0);
#endif

#if FW_VERSION == 103
s32 func_00017C0C(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CA70((struct ObjC8A8 *)temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00017C44(s32 *arg0, s32 arg1, u8 arg2) {
    s32 r = 0;
    s32 p = *arg0;
    if (p != 0) {
        r = func_0000CB8C((ObjCB8C *)p, arg1, arg2);
    }
    return r;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00017C44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00019CE0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *arg0;
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = func_0000E3B0(temp_v0, arg1, arg2 & 0xFF, arg3 & 0xFF);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00019CE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00017C80);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00017CFC(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D0B4((struct ObjD0B4 *)temp_v0, (struct ArgD0B4 *)arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00017CFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00019DD4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00017D34);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042AC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00044830);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042AE0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042AF8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00019950);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019A84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00019EB0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A0B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + (PAF_BASE_SIZE + 0xB8)))->PSJSExec::FinalizeExecSync();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00017F58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00019B7C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019C0C);
#endif

#if FW_VERSION == 260
s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + 0xF8))->PSJSExec::FinalizeExecSync();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A1C4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A264);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0001801C(s32 arg0) {
    func_00010608((paf::View *) arg0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00019C54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A2BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_000180A0(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042B2C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000180A8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001830C);
#endif

#if FW_VERSION == 103
s32 func_00018398(VideoCallbackTable *arg0) {
    arg0->fn[0] = 0;
    arg0->fn[1] = 0;
    arg0->fn[2] = 0;
    arg0->fn[3] = 0;
    arg0->fn[4] = 0;
    arg0->fn[5] = 0;
    arg0->fn[6] = 0;
    arg0->fn[7] = 0;
    arg0->arg[0] = 0;
    arg0->arg[1] = 0;
    arg0->arg[2] = 0;
    arg0->arg[3] = 0;
    arg0->arg[4] = 0;
    arg0->arg[5] = 0;
    arg0->arg[6] = 0;
    arg0->arg[7] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00018398);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000183E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018454);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A7E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A180);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A200);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A268);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A2D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A868);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A8D0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A938);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A9A0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000188E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00018908);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018A64);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CBC8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001CCC8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001CDC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00018BC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00042D2C;
}

extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00042D2C) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 *func_00018C08(void) {
    return &D_00042D2C;
}
#endif

#if FW_VERSION == 260
M2C_UNK *func_00018C08(void) {
    return &D_00042D2C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042D2C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018C14);

INCLUDE_ASM("nonmatchings/video_plugin", func_00018EA8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019200);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001939C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019494);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019584);

INCLUDE_ASM("nonmatchings/video_plugin", func_000196A4);

INCLUDE_ASM("nonmatchings/video_plugin", func_000197BC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000198DC);

INCLUDE_ASM("nonmatchings/video_plugin", func_000199FC);

INCLUDE_ASM("nonmatchings/video_plugin", func_00019B1C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001B6B8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001B794);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001BD4C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001BE28);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00019FF4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001BFD8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A1F4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A2E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001BD9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0001A514(s32 *a, s32 *b) { *a = *b; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0001A520(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A52C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0001BE38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001A690);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001A770);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C8B8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C224);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AAC8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001ABF4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C6D4);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C6DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0001CD68(void) {
    return 0;
}

s32 func_0001CD70(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001CD78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CE1C);
#endif

#if FW_VERSION == 260
const char *func_0001CE1C(void) {
    return "play";
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AE4C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0001AECC(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00019CE0((s32 *) arg1->unk28, arg0->unk8, (s32) arg0->unkC, (s32) arg0->unkD);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CE54);
#endif

#if FW_VERSION == 260
const char *func_0001CE54(void) {
    return "stop";
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00017B94(arg1->unk28, (s32) arg0->unk6);
}
#endif

#if FW_VERSION == 103
void func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00017C44(arg1->unk28, arg0->unk8, (s32) arg0->unkC);
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C7B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CE84);
#endif

#if FW_VERSION == 260
const char *func_0001CE84(void) {
    return "resume";
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AF18);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C7E0);

void func_0001AF38(s32 arg0, VideoStateObj *arg1) {
    func_00017BD0((s32 *) arg1->unk28, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AF38);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C80C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CEB4);
#endif

#if FW_VERSION == 260
const char *func_0001CEB4(void) {
    return "playStep";
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AF58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CF2C);
#endif

#if FW_VERSION == 260
const char *func_0001CF2C(void) {
    return "changeStream";
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0001AFC4(s32 arg0, VideoStateObj *arg1) {
    func_00017CFC((s32 *) arg1->unk28, arg0 + 8);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C8B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CF60);
#endif

#if FW_VERSION == 260
const char *func_0001CF60(void) {
    return "changeResumeInfo";
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001AFE8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CD40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001D40C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001B4E8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001B634);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001B72C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001B970);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001BEA8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C268);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C468);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001C5A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E85C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C760);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001C8C8);

void func_0001CA60(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CA7C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CA98(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAB4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CAD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CB08(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB24(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *Alloc_0001CB40::operator new(unsigned int size) {
    return (void *) ::PSJS_Malloc(size);
}

void Alloc_0001CB40::operator delete(void *p) {
    ::PSJS_Free(p);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E540);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001E57C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001E5D8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001E634);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001EC50);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/video_plugin", func_00020F58);
#endif

#if FW_VERSION == 260
void func_00020F58(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            PSJSHeap::private_free((void*) (var_v0));
            var_a0 = (VideoListNode *) *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void*) (var_a0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001EC8C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001ECE8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001ED44);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CCC8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001CDC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00047FE0::~Class_00047FE0() {
}

Class_00047FC8::~Class_00047FC8() {
}

Class_00047FB0::~Class_00047FB0() {
}

Class_00047F98::~Class_00047F98() {
}

Class_00047F80::~Class_00047F80() {
}

Class_00047F68::~Class_00047F68() {
}

Class_00047F50::~Class_00047F50() {
}
#endif

#if FW_VERSION == 103
void func_0001EA54(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            PSJSHeap::private_free((void*) (var_v0));
            var_a0 = (VideoListNode *) *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void*) (var_a0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_0001F164(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            PSJSHeap::private_free((void*) (var_v0));
            var_a0 = (VideoListNode *) *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void*) (var_a0));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00042F90);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042F9C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042FAC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042FB8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042FCC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00042FE8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043008);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043024);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043048);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043058);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043068);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043078);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043088);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004308C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043090);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043094);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043098);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004309C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430A4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430A8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430AC);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000430BC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_00045F88);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00045FA0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00045FB8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00045FD0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00045FE8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00046000);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00046018);

/* Class_00047FE0 is the base; its dtor is inline in the derived ones, whose D1 store only its vptr */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00047F50);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047F68);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047F80);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047F98);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047FB0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047FC8);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00047FE0);

/* Class_00047FE0 is the base; its dtor is inline in the derived ones, whose D1 store only its vptr */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000430C8);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001CEC8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_0001F20C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_0001F294);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001EB84);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001CF9C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001D028);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00020968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00043250_2D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001D0B4);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin", func_0001D18C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00043250_2D1Ev);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin", func_0001D264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", _ZN16Class_00043250_2D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001F680);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001EF70);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001F3AC);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001F7E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FABC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FEF8_h);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0002087C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001DC44);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001DD24);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001DE04(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc70((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DE04);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001DE60(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc74((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DE60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DEBC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001DF20(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc7C((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DF20);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001DF80(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc80((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DF80);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001DFE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc88((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E044);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc8C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E0B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E12C(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc90((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E12C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E188);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc98((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E234);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc9C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E2A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA0((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E31C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E390(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E390);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E3F4(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA8((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E3F4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E458(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncAC((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E458);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E4BC(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB0((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E4BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001E520(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001E520);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00020220);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020328);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020430);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020924);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020D20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00022340);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00020938);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020A40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00022768);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_00020B48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00021068);

INCLUDE_ASM("nonmatchings/video_plugin", func_000214A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001EF3C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00021018);

INCLUDE_ASM("nonmatchings/video_plugin", func_000210E0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00021234);

INCLUDE_ASM("nonmatchings/video_plugin", func_0002136C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000217A0);

INCLUDE_ASM("nonmatchings/video_plugin", func_0002185C);

INCLUDE_ASM("nonmatchings/video_plugin", func_000219D8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00021AAC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_00021B3C_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004805C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_0004806C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00048078);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00048088);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00048090);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000480A0);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000480A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004312C);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043138);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043144);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043154);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043164);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin", D_000460DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00048100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_00043174);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043184);

INCLUDE_RODATA("nonmatchings/video_plugin", D_00043194);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000431A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_0004EF90);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin", D_000431B4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000431C4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000431D4);

INCLUDE_RODATA("nonmatchings/video_plugin", D_000431E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00021438);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00021BFC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001F590);

s32 func_0001F6B8(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001F6C0);

s32 func_0001F764(s32 arg0) {
    return 0;
}

s32 func_0001F76C(s32 arg0) {
    return 0;
}

s32 func_0001F774(s32 arg0) {
    return 0;
}

s32 func_0001F77C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00024108);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0002217C);

INCLUDE_ASM("nonmatchings/video_plugin", func_00022294);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001F784);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001F890);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FA40);
#endif

#if FW_VERSION == 260
void func_0001FA40(s32 arg0) {
    func_0004808C(arg0 + 0x244);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FA94);
#endif

#if FW_VERSION == 260
void func_0001FA94(s32 arg0) {
    func_0004809C(arg0 + 0x244);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FB38);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001FB58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00021D90);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 271)
s32 func_0002258C(VideoCoreFlag *arg0) {
    arg0->unk858 = 1;
    func_0002E758((VideoStateObj *)((u8 *)arg0 + (0x7BC + LAYOUT_250_P592)), 1U);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0002258C);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FB78);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 260
s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    VideoCoreSlots *temp_v0;

    temp_v0 = (VideoCoreSlots *)((arg1 * 0xC) + arg0);
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        temp_v0->slots[0].unk4 = arg1;
        temp_v0->slots[0].unk0 = arg2;
        temp_v0->slots[0].unk8 = arg3;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00021DF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000225EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000225EC(s32 arg0, s32 arg1) {
    void **temp_a0;

    ((VideoCoreState *)arg0)->unk9B8 = arg1;
    func_0003847C((VideoStateObj *)(arg0 + 0x44), arg1);
    temp_a0 = ((VideoCoreEngine *)arg0)->unk7AC;
    ((M2C_UNK (*)(void **, s32))((VideoPluginVt *)(*temp_a0))->fn6C)(temp_a0, arg1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0001FBD0(s32 arg0, s32 arg1) {
    func_0003B950(arg0 + 0x44, arg1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FBD0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0001FBEC(s32 arg0) {
    func_00038384(arg0 + (PAF_BASE_SIZE + 0x8));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FC08);
#endif

#if FW_VERSION == 260
void func_0001FC08(s32 arg0) {
    func_00048490(arg0 + 0x244);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FC28);
#endif

#if FW_VERSION == 260
void func_0001FC28(s32 arg0) {
    func_00048490(arg0 + 0x244);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001FC48(s32 arg0) {
    func_00036A38(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FC48);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00021ED4);
#endif

#if FW_VERSION == 260
void func_0001FC48(s32 arg0) {
    func_000484DC(arg0 + 0x244);
}

s32 func_000253EC(VideoCoreState *arg0) {
    if (func_0002BE1C(arg0->unk9E4, (u8 *)arg0 + 0xC18) != 0) {
        arg0->unkC18 = -1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00025428);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000226D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FD1C);

INCLUDE_ASM("nonmatchings/video_plugin", func_0001FD4C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_000220EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000228E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0001FEB0);

s32 func_0001FEF8(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001FF00);

s32 func_0001FF40(s32 arg0) {
    return 0;
}

s32 func_0001FF48(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_0001FF50);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020004);

INCLUDE_ASM("nonmatchings/video_plugin", func_000200A4);

s32 func_00020118(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00020120);

INCLUDE_ASM("nonmatchings/video_plugin", func_000201DC);

s32 func_000202F0(s32 arg0) {
    return 0;
}

s32 func_000202F8(s32 arg0, s32 arg1, s8 arg2) {
    return 0;
}

s32 func_00020300(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin", func_00020308);

INCLUDE_ASM("nonmatchings/video_plugin", func_000203A0);

INCLUDE_ASM("nonmatchings/video_plugin", func_00020438);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin", func_00020534);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00020534(VideoCoreBuf *arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 1;
    if ((u32) arg2 < 0x41U) {
        arg0->unk808 = arg2;
        sce_paf_private_memcpy((u8 *)arg0 + (0x80C + LAYOUT_150_P132), arg1, arg2 * 4);
        var_a4 = 0;
    }
    return var_a4;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00020578);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin", func_000205CC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 260
u8 func_000205CC(VideoCoreEngine *arg0) {
    return arg0->unk7D0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00022894);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00023090);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_00020634);

INCLUDE_ASM("nonmatchings/video_plugin", func_000206DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00020758(s32 arg0, s32 arg1) {
    func_000365E0(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8), arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin", func_00020758);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00022A90);

INCLUDE_ASM("nonmatchings/video_plugin", func_00022C90);

INCLUDE_ASM("nonmatchings/video_plugin", func_00022D38);

INCLUDE_ASM("nonmatchings/video_plugin", func_00022F08);
#endif

#if FW_VERSION == 260
void func_00020758(s32 arg0, s32 arg1) {
    func_000480B4(arg0 + 0x244, arg1);
}

INCLUDE_RODATA("nonmatchings/video_plugin", D_00052260);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_0002538C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin", func_0002328C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000234A0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000234B8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin", func_00023688);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin", func_000265E8);

INCLUDE_ASM("nonmatchings/video_plugin", func_00026684);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin", func_00023548_v150);

INCLUDE_ASM("nonmatchings/video_plugin", func_00023718);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00020A50(void) {
    return 0;
}

s32 func_00020A58(void) {
    return 0;
}

s32 func_00020A60(void) {
    return 0;
}

s32 func_00020A68(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin", func_00022F30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00023740(s32 arg0) {
    func_0001D18C(arg0 - 0x40);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023740(s32 arg0) {
    ((Class_00043250_2 *) (arg0 - 0x40))->Class_00043250_2::~Class_00043250_2();
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
void func_00020A70(s32 arg0) {
    func_0001D18C(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00020A70(s32 arg0) {
    ((Class_00043250_2 *) (arg0 - 0x3C))->Class_00043250_2::~Class_00043250_2();
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
void func_00020A8C(s32 arg0) {
    func_0001D264(arg0 - 0x40);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00020A8C(s32 arg0) {
    _ZN16Class_00043250_2D0Ev(arg0 - 0x40);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
void func_00020AA8(s32 arg0) {
    func_0001D264(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00020AA8(s32 arg0) {
    _ZN16Class_00043250_2D0Ev(arg0 - 0x3C);
}
#endif
