/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[102]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o);
#endif

/* the module's instance of the paf smart pointer for Mp_00005BC4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef();
template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p);

/* the module's instance of the paf smart pointer for Mp_00005B94 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef();
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00022EC0;
extern crt_func_t *D_00022CE4;
extern char D_00021744[];
extern char D_00022EC4[];
extern void *D_00021740[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00022EC0)
        return;
    while ((f = *D_00022CE4)) {
        D_00022CE4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00021744);
    D_00022EC0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00021744, D_00022EC4);
    if (D_00021740[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00021740);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000000AC);

INCLUDE_ASM("nonmatchings/savedata_plugin", module_start);
#endif

#if FW_VERSION < 201
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000348(*arg1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0001F998();
    return 0;
}
#endif

#if FW_VERSION == 260
void func_0000015C_v260(void) {

}
#endif

#if FW_VERSION == 250
void func_0000015C_v250(void) {

}
#endif

#if FW_VERSION == 201
void func_0000015C_v201(void) {

}
#endif

#if FW_VERSION == 152
void func_0000015C_v152(void) {

}
#endif

#if FW_VERSION == 150
void func_0000015C_v150(void) {

}
#endif

#if FW_VERSION < 150
void func_0000015C_v100(void) {

}
#endif

#if FW_VERSION < 271
void func_00000164(void) {
    D_00021CA4 = 0;
}

u8 func_00000170(void) {
    return (u8) D_00021CA4;
}
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_00020B3C();
    return 0;
}
#endif

#if FW_VERSION < 201
struct SdObj15C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
    u8 pad[0x4E];
    bool flag52;
};

extern "C" s32 func_0000015C(void) {
    SuPageCtx *o = D_00022EE0;
    if (unlikely(o != 0)) {
        o->unk52 = true;
        ((s32 (*)(SuPageCtx *))((void **)o->vptr)[3])(o);
        ((void (*)(void *)) func_000002A0)(D_00021C9C);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000015C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000001B0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A14);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A28);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A30_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A30_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A30_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A44);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A68);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A88);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AA0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AB4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AB4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AB4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B18);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B2C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B44);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CDC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CE0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D28);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D40);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D80_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D80_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D80_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D98);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E04);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021734);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F98_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F98_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F98_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021740);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021744);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021778);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002178C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217A4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000217FC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021810);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021820);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021834);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021848);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021858);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021870);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021880);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021894);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000218F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021908);

#if FW_VERSION == 102
extern "C" const paf::EventFunctionEntry D_00021FC8[];

extern "C" u8 D_00021FB8[];
#endif

#if FW_VERSION < 201
void func_000001D0(paf::View *view) {
    D_00021C9C = view;
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    if (sys != 0) {
        SuViewHooks *hooks = (SuViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    view->unkA8 = 0;
#if FW_VERSION >= 150
    Class_00021CA0 *obj = new Class_00021CA0();
#else
    Class_00020768 *obj = new Class_00020768();
#endif
    D_00022EE0 = (SuPageCtx *) obj;
    obj->vfunc08(view, 0);
#if FW_VERSION == 102
    view->SetEventHandler(D_00021FC8);
#else
    view->SetEventHandler(D_00021AB8);
#endif
#if FW_VERSION == 102
    view->SetInterface(1, D_00021FB8);
#else
    view->SetInterface(1, D_00021AA8);
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000001D0);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020738);

void func_000002A0(void) {
    SuPageCtx *g = D_00022EE0;

    if (unlikely(g != 0)) {
        SuHost *v = g->host;

        D_00021CA4 = 0;
        v->vslot54(D_00020738, 0);
    }
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000002A0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020748);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020D98);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021908_v271);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0001FE40);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021918);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000280);
#endif

#if FW_VERSION < 201
void func_0000030C(void) {
    s32 g = (s32) D_00022EE0;

    if (g != 0) {
        ((void (*)(void *))((SuVt *)(*(void ***) g))->fn04)((void *) g);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000030C);
#endif

#if FW_VERSION < 350
void func_00000348(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00022E0C));
}
#else
void func_00000348(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00023634));
}
#endif

#if FW_VERSION < 150
Class_00020768::Class_00020768() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00021CA0::Class_00021CA0() {
    unk64 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000036C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000003A8);
#endif

#if FW_VERSION < 150
Class_00020768::~Class_00020768() {
    delete unk2C;
    delete unk20;
    if (unk14 != NULL) {
        unk14->mC();
    }
    delete unk24;
    vsh::FixedAlloc::Instance()->Unlock(&D_00020748);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020748);
#endif

#if FW_VERSION < 201
struct Sd064C {
    u8 pad0[4];
    u8 f04[0x10];
    void *f14;
    void *f18;
    u8 pad1C[4];
    void *f20;
    void *f24;
    u8 pad28[4];
    void *f2C;
    u8 pad30[0x28];
#if FW_VERSION >= 102 && FW_VERSION < 250
    s32 unk102_58;
#endif
    void *f58;
    u8 f5C;
    s32 Method_64C();
};

extern "C" {
s32 func_00011840(void *);
void func_0001130C(void *, const char *);
}
#endif

#if FW_VERSION < 150
s32 Sd064C::Method_64C() {
    if (func_00011840(this) == 0) {
        return 0;
    }
#if FW_VERSION >= 103
    this->f5C = 0;
#endif
    this->f58 = vsh::FixedAlloc::Instance()->Lock(&D_00020748);
    func_0001130C(this->f04, "plugin\0\0\0\0\0\0\0");
    void *p = ::operator new(0x2C);
    new (p) Class_00022508((s32)this, true, false);
    this->f24 = p;
    if (p == 0) return 0;
    p = ::operator new(0x5C);
    new (p) Class_00020CB8((s32)this, 0);
    this->f20 = p;
    if (p == 0) return 0;
#if FW_VERSION == 103
    p = ::operator new(0x14);
#else
    p = ::operator new(0x10);
#endif
    new (p) Class_00021E38((s32)this);
    this->f2C = p;
    if (p == 0) return 0;
    ((void (*)(s32))func_0000D6C8)(0);
    p = ::operator new(0x3C);
    new (p) Class_00022070((s32)this, this->f18);
    this->f14 = p;
    return p != 0;
}
#endif

#if FW_VERSION == 100
s32 func_00000764(SpPageFlags *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    arg0->unk51 = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00013C5C(arg0) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020768);

#endif

#if FW_VERSION == 103
s32 func_00000764(SpPageFlags *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    arg0->unk60 = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00013C5C(arg0) != 0;
}
#endif

#if FW_VERSION == 102
s32 func_00000764(SpPageFlags *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00013C5C(arg0) != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_2D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_3D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000008D0(Class_00021CA0 *);
extern const char D_00021C80[];

Class_00021CA0::~Class_00021CA0() {
    func_000008D0(this);
    delete unk2C;
    delete unk20;
    if (unk14 != NULL) {
        unk14->m10();
    }
    delete unk24;
    vsh::FixedAlloc::Instance()->Unlock(D_00021C80);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_2D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_3D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_2D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_3D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021C80);

extern const char D_00021C80[]; /* "savedata_plugin" */

s32 Sd064C::Method_64C() {
    if (func_00011840(this) == 0) {
        return 0;
    }
    this->f5C = 0;
    this->f58 = vsh::FixedAlloc::Instance()->Lock(D_00021C80);
    func_0001130C(this->f04, "plugin\0\0\0\0\0\0\0");
    void *p = ::operator new(0x34);
    new (p) Class_00022508((s32)this, true, false);
    this->f24 = p;
    if (p == 0) return 0;
    p = ::operator new(0x5C);
    new (p) Class_00020CB8((s32)this, 0);
    this->f20 = p;
    if (p == 0) return 0;
    p = ::operator new(0x20);
    new (p) Class_00021E38((s32)this);
    this->f2C = p;
    if (p == 0) return 0;
    ((void (*)(s32))func_0000D6C8)(0);
    p = ::operator new(0x3C);
    new (p) Class_00022070((s32)this, this->f18);
    this->f14 = p;
    return p != 0;
}

s32 func_00000778(SpPageFlags *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = arg0->unk20;
    arg0->unk53 = 0;
    arg0->unk60 = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000660);
#endif

#if FW_VERSION == 271
s32 func_00000778(SpPageFlags *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = arg0->unk10;
    arg0->unk4E = 0;
    arg0->unk60 = 0;
    if (temp_v0 != 0) {
        func_00006D54(temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION == 260
s32 func_00000778(SpPageFlags *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = arg0->unk14;
    arg0->unk4E = 0;
    arg0->unk5C = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00000778(SpPageFlags *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = arg0->unk14;
    arg0->unk4F = 0;
    arg0->unk5C = 0;
    if (temp_v0 != 0) {
        func_00005E68((SuJobCtx *)temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION < 282
void func_000007B4(void *arg0) {
    ((SpPage54_Ver *)arg0)->unk54 = 0;
    if (((SpPage1C_201 *)arg0)->unk1C != 0) {
        ((SpPage54_Ver *)arg0)->unk54 = func_00000960(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021950D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021950D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021950D0Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000758);

s32 func_000008C8(struct Unk_func_000008C8_0 *arg0) {
    s32 temp_v0;

    func_00013C90(arg0, 0);
    temp_v0 = arg0->unk10;
    arg0->unk4E = 0;
    arg0->unk60 = 0;
    if (temp_v0 != 0) {
        func_00006DCC(temp_v0, 0);
    }
    return func_00013C5C(arg0) != 0;
}

void func_00000924(struct Unk_func_00000924_0 *arg0) {
    arg0->unk50 = 0;
    if (arg0->unk58 != 0) {
        arg0->unk50 = func_00000960(arg0);
    }
}
#endif

#if FW_VERSION < 201
struct SdIface960 {
    u8 pad[0x64];
    s32 (*fn)(void);
};

struct SdSub960 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual SdIface960 *v12();
};

struct SdObj960 {
    u8 pad[0x1C];
    SdSub960 *sub;
};

s32 func_00000960(void *arg0) {
    SdSub960 *sub = ((SdObj960 *) arg0)->sub;
    if (unlikely(sub != 0)) {
        SdIface960 *iface = sub->v12();
        if (iface != 0) {
            return iface->fn();
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000960);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
/* the surface pool of the previews, made on first use */
extern "C" paf::SurfacePool *func_00000860(SuPageCtx *ctx) {
    if (ctx->unk150_64 != 0) {
        return (paf::SurfacePool *) ctx->unk150_64;
    }
    paf::SurfacePool *pool = new paf::SurfacePool((void *) ctx->unk58, 0x140000, 0);
    ctx->unk150_64 = (s32) pool;
    if (pool == 0) {
        return 0;
    }
    return pool;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000860);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000008D0(Class_00021CA0 *arg0) {
    if (arg0->unk64 != 0) {
        delete arg0->unk64;
        arg0->unk64 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000008D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000094C(SpPage1C_271 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION < 201
// symbol: func_0001130C
VStr &VStr::Assign(const char *s) {
    s32 n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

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

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00000940(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000009B0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000A14);

s32 func_00000A58(struct Unk_func_00000A58_0 *arg0) {
    return arg0->unk18;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000A60);
#else
void func_00000A60(s32 arg0) {
    s32 temp_s0;
    void **temp_a0;

    func_00009EC0((s32)D_00022EE0->table);
    func_0000D9C8((SuStateObj *)(D_00022EE0->unk14), (paf::PhWidget *) arg0, (s32) &func_00001F34, (s32) D_00022EE0);
    func_000139B8((SuStateObj *)(D_00022EE0), arg0, D_00022EE0);
    temp_s0 = (s32)D_00022EE0->unk24;
    temp_a0 = (void **)D_00022EE0->host;
    func_00009A10(temp_s0, arg0, ((s32 (*)(void **))((SuVt *)(*temp_a0))->fn30)(temp_a0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CA0);
#endif

#if FW_VERSION < 201
extern const char D_00021938[];

/* menu event: play the decide sound, remember the focused row and start its callback chain */
#endif

#if FW_VERSION == 100
s32 func_000009C8(s32 a, s32 b, s32 c) {
    D_00022EE0->host->GetView28()->PlaySound(D_00021938);
    SuPageCtx *ctx = D_00022EE0;
    paf::PhXmList *list = ctx->list;
    SuListPage *page = ctx->pageMgr;
    s32 focus = list->itemCount != 0 ? list->curIndex : -1;
    void *jobMgr = D_00022EE0->jobMgr;
    page->unk04 = focus;
    func_0000BDF0((SuJobCtx *)jobMgr, (void (*)(void *, void *)) func_00001ED0, D_00022EE0, NULL);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 282) && !(FW_VERSION == 102)
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00004670(paf::PhWidget *w, void *o, s32 x);
extern "C" void func_000068E0(paf::PhHandler *w);
extern const char s_snd_cancel[];
const char s_snd_cancel[] = "snd_cancel";
/* cancel on the list: close the page */
extern "C" void func_000009C8(s32 a, SuEventArg *ev) {
    if ((ev->flags >> 8) & 0x80) return;
    if (D_00022EE0->unk102_60 != 0) return;
    if (func_0000BC04((SuStateObj *) D_00022EE0->jobMgr) != 0) return;
    D_00022EE0->unk102_60 = 1;
    func_000068E0((paf::PhHandler *) a);
    D_00022EE0->host->GetView28()->PlaySound(s_snd_cancel);
    func_00004670((paf::PhWidget *) a, D_00022EE0, 1);
    SuPageCtx *ctx = D_00022EE0;
    paf::PhXmList *list = ctx->list;
    SuListPage *page = ctx->pageMgr;
    s32 focus = list->itemCount != 0 ? list->curIndex : -1;
    void *jobMgr = D_00022EE0->jobMgr;
    page->unk04 = focus;
    func_0000BDF0((SuJobCtx *)jobMgr, (void (*)(void *, void *)) func_00001ED0, D_00022EE0, NULL);
}
#else
#if FW_VERSION == 103
extern "C" void func_00006254(paf::PhWidget *w);
extern "C" void func_00004670(paf::PhWidget *w, void *o, s32 x);
/* cancel on the list: close the page */
extern const char s_snd_cancel[];
const char s_snd_cancel[] = "snd_cancel";
extern "C" void func_000009C8(s32 a, SuEventArg *ev) {
    if ((ev->flags >> 8) & 0x80) return;
    if (D_00022EE0->unk102_60 != 0) return;
    D_00022EE0->unk102_60 = 1;
    func_00006254((paf::PhWidget *) a);
    D_00022EE0->host->GetView28()->PlaySound(s_snd_cancel);
    func_00004670((paf::PhWidget *) a, D_00022EE0, 1);
    SuPageCtx *ctx = D_00022EE0;
    paf::PhXmList *list = ctx->list;
    SuListPage *page = ctx->pageMgr;
    s32 focus = list->itemCount != 0 ? list->curIndex : -1;
    void *jobMgr = D_00022EE0->jobMgr;
    page->unk04 = focus;
    func_0000BDF0((SuJobCtx *)jobMgr, (void (*)(void *, void *)) func_00001ED0, D_00022EE0, NULL);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000009C8);
#endif
#endif
#endif

#if FW_VERSION == 102
extern "C" void func_00006254(paf::PhWidget *w);
s32 func_000009C8(s32 a, s32 b, s32 c) {
    func_00006254((paf::PhWidget *) a);
    D_00022EE0->host->GetView28()->PlaySound(D_00021938);
    SuPageCtx *ctx = D_00022EE0;
    paf::PhXmList *list = ctx->list;
    SuListPage *page = ctx->pageMgr;
    s32 focus = list->itemCount != 0 ? list->curIndex : -1;
    void *jobMgr = D_00022EE0->jobMgr;
    page->unk04 = focus;
    func_0000BDF0((SuJobCtx *)jobMgr, (void (*)(void *, void *)) func_00001ED0, D_00022EE0, NULL);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020768);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021938);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021950);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000B00);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002197C);

#if FW_VERSION < 201
extern "C" void func_00001258(struct Obj1258 *a, s32 b);
extern "C" void func_00004670(paf::PhWidget *w, void *o, s32 x);

extern "C" void func_00000BE4(paf::PhWidget *w) {
    SuPageCtx *d = D_00022EE0;
    void *t = d->keyTable;
    func_0000FA70((Sd_FA70 *)t, 0, (const char *) &D_0002197C);
    func_0000FA70((Sd_FA70 *)d->keyTable, 2, "savedata_title_text");
    func_0000FA70((Sd_FA70 *)d->keyTable, 3, "detail_text");
    func_0000FA70((Sd_FA70 *)d->keyTable, 4, "detail_sub_text");
    if (((SuEntryTable *)d->table)->loaded != 0) {
        if (func_00009FAC((SuStateObj *)(d->table)) == 0) {
            func_00004670(w, d, 1);
            func_00001258((Obj1258 *)d, 0x80102101);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000BE4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000BC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000B18);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000C38);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000C5C);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000CC8);
#endif

#if FW_VERSION >= 300
void func_00000DBC(SuPageCtx *arg0) {
    if (arg0 != NULL) {
        if (((SpPageFlags *)arg0)->unk61 == 0) {
            func_00006DCC(arg0->unk10, ((SpXmList *)arg0->unk24)->unk334);
            func_0000D214(((s32 (*)(void *))arg0->vptr->fn10)(arg0));
            func_0000D1FC(((s32 (*)(void *))arg0->vptr->fn10)(arg0));
        }
        func_00001964((s32) arg0, 0x80101001);
    }
}

void func_00000E40(SpPageFlags *arg0) {
    if (arg0 != NULL) {
        arg0->unk60 = 1;
        func_0000231C(arg0, 0);
        func_000022C8(0);
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000207C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000207D4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000D10);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A1C);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000219FC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002260C);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A2C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020800);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A30);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A48);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A60);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A80);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021A90);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AB4);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002155C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000D10);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022698);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000CDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DFC);
#endif

#if FW_VERSION < 201
namespace vsh {
void BusyIcon_Inc();
}
extern "C" void sceVshCommonGui_01B60A5C(s32 gui, float time, float delay);
#if FW_VERSION == 100
extern "C" s32 func_00000ED0(struct Obj0ED0 *a0, s32 a1);
#else
extern "C" s32 func_00000ED0(SuPageCtx *ctx, s32 job);
#endif
extern "C" void func_00000F54(s32 err, SuPageCtx *ctx, s32 job, s32 res);
#endif

#if FW_VERSION == 100
void func_00000B18(SuPageCtx *obj, s32 err) {
    SuHost *host;
    paf::PhWidget *page;
    s32 job;
    if (obj != 0) {
    host = obj->host;
    page = (paf::PhWidget *) host->GetView24()->PageRoot((const char *) &D_0002197C);
    if (page != 0) {
    switch (err) {
    case 0x80101001:
    case 0x80101003:
        if (obj->unk52 == 0) {
            func_00004670(page, obj, 1);
            func_00005E68((SuJobCtx *)obj->pageMgr, obj->list->unk334);
        }
        func_00001258((Obj1258 *)obj, 0x80101001);
        break;
    case 0x80101004:
        obj->unk52 = 0;
        func_00003234(obj->pageMgr->unk58, (s32) page);
        func_00004950(obj);
        sceVshCommonGui_01B60A5C(obj->pageMgr->unk58->unk1C, 200.0f, 0.0f);
        vsh::BusyIcon_Inc();
        {
            void *jm = obj->jobMgr;
            job = Job_Start(0, (M2C_UNK *) func_00000ED0, D_00022EE0, -1, -1, (M2C_UNK *) func_00000F54);
            func_0000E500(jm, job);
        }
        func_0000E554((struct SdMgrE554 *)obj->jobMgr, (void *) job, 2);
        break;
    }
    }
    }
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00000ED0(SuPageCtx *ctx, s32 job);
extern "C" void sceVshCommonGui_01B60A5C(s32 gui, float time, float delay);
extern "C" void func_00000F54(s32 err, SuPageCtx *ctx, s32 job, s32 res);
extern "C" void func_00001498(SuPageCtx *o);
extern "C" void func_00001610(SuPageCtx *o, s32 err);
extern "C" void func_00004BD8(void *o);
/* an event of the memory stick or the job: 0x8010xxxx codes */
void func_00000B18(SuPageCtx *obj, s32 err) {
    if (obj == 0) {
        return;
    }
    paf::PhWidget *page = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002197C);
    if (page == 0) {
        return;
    }
    switch (err) {
    case 0x80101001:
    case 0x80101003:
        if (obj->unk52 == 0) {
            func_00004670(page, obj, 1);
            func_00005E68((SuJobCtx *)obj->pageMgr, obj->list->unk334);
        }
        func_00001610(obj, 0x80101001);
        break;
    case 0x80101004:
    case 0x80101017: {
        if (func_0000C164((SuStateObj *) obj->jobMgr) == 0) {
            return;
        }
        if (err == (s32) 0x80101017) {
            func_00004670(page, obj, 1);
            func_00005E68((SuJobCtx *)obj->pageMgr, obj->list->unk334);
            func_00001498(obj);
        }
        obj->unk52 = 0;
        func_00003234(obj->pageMgr->unk58, (s32) page);
        func_00004BD8(obj);
        sceVshCommonGui_01B60A5C(obj->pageMgr->unk58->unk1C, 200.0f, 0.0f);
        vsh::BusyIcon_Inc();
        void *jm = obj->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_00000ED0, D_00022EE0, -1, -1, (M2C_UNK *) func_00000F54);
        func_0000E500(jm, job);
        func_0000E554((struct SdMgrE554 *)obj->jobMgr, (void *) job, 2);
        break;
    }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021ABC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004BD8(void *);
#endif

#if FW_VERSION < 150
extern "C" void func_0000FE74(struct ObjFD8C *arg0, paf::PhWidget *arg1);
void func_00000F20(s32 a0) {
    SuPageCtx *o = (SuPageCtx *)((void *) a0);
    paf::PhWidget *w = (paf::PhWidget *) o->host->GetView24()->PageRoot((const char *) &D_0002197C);
    if (w == 0) return;
    w = (paf::PhWidget *) o->host->GetView24()->PageRoot((const char *) &D_0002197C);
    if (w == 0) return;
    func_00004670(w, o, 1);
#if FW_VERSION == 103
    func_0000FE74((struct ObjFD8C *) o->unk2C, w);
#endif
    func_00005E68((SuJobCtx *)o->pageMgr, 0);
    func_0000D214((s32)o->table);
    func_00009EC0((s32)o->table);
    if (likely(o->pageMgr->unk58 != 0)) {
        func_000040D0(o->pageMgr->unk58);
    }
    func_00003234(o->pageMgr->unk58, (s32) w);
#if FW_VERSION == 100
    func_00004950(o);
#else
    func_00004BD8(o);
#endif
    sceVshCommonGui_01B60A5C(o->pageMgr->unk58->unk1C, 200.0f, 0.0f);
    void *jm = o->jobMgr;
    func_0000E500(jm, Job_Start(0, (M2C_UNK *) func_00000ED0, o, -1, -1, (M2C_UNK *) func_00000F54));
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000F20);
#endif

#if FW_VERSION < 201
struct SdHost0DC0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual paf::View *GetModuleView();
};
#if FW_VERSION < 150
struct SdIface0DC0 { void *fn[9]; vec4 (*GetPos)(s32 which); };
#else
struct SdIface0DC0 { void *fn[10]; vec4 (*GetPos)(s32 which); };
#endif
#endif

#if FW_VERSION < 150
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t) {
    paf::View *v;
    SdIface0DC0 *iface;
    v = ((SdHost0DC0 *)D_00022EE0->host)->GetModuleView();
    if (v == 0) goto fail;
    iface = (SdIface0DC0 *) v->GetInterface(1);
    if (iface == 0) goto fail;
    l->SetPos(iface->GetPos(5));
    l->SetAnim(0x1000001, t, 0.0f, 4, iface->GetPos(4));
    l->FocusIn(0.0f);
    l->SetFocus(0, false);
    l->BlinkStart(0.0f);
    return 1;
fail:
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t) {
    paf::View *v;
    SdIface0DC0 *iface;
    v = ((SdHost0DC0 *)D_00022EE0->host)->GetModuleView();
    if (v == 0) goto fail;
    iface = (SdIface0DC0 *) v->GetInterface(1);
    if (iface == 0) goto fail;
    l->SetPos(iface->GetPos(6));
    l->SetAnim(0x1000001, t, 0.0f, 4, iface->GetPos(4));
    l->FocusIn(0.0f);
    if (func_0001125C((SuOptionMenu *) D_00022EE0->host) == 0) {
        l->SetFocus(0, false);
    }
    return 1;
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000DC0);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000010A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_000010A0(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION < 201
struct Sub0ED0 {
    u8 pad0[4];
    u8 unk4;
};

struct Obj0ED0 {
    u8 pad0[0x24];
    Sub0ED0 *unk24;
    s32 unk28;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00000ED0(struct Obj0ED0 *a0, s32 a1) {
    if (a0 == 0) {
        return -1;
    }
    if (Job_isCanceled(a1) != 0) {
        return -1;
    }
    if (a0->unk24->unk4 == 0) {
        return 0x80101001;
    }
    if (Job_isCanceled(a1) != 0) {
        return -1;
    }
    return func_00009F38((SuEntryTable *)a0->unk28);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00009F38(SuEntryTable *table, s32 (*isCanceled)(s32), s32 job);
extern "C" s32 func_0000A984(SuDialogFlag *o);
extern "C" s32 func_000010A0(s32 job);
/* the job that reads the entry names */
extern "C" s32 func_00000ED0(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (func_0000A984(ctx->unk24) == 0) {
        return 0x80101001;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    return func_00009F38((SuEntryTable *) ctx->table, func_000010A0, job);
}
#else
#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00009F38(SuEntryTable *table, s32 (*isCanceled)(s32), s32 job);
/* the job that reads the entry names */
extern "C" s32 func_00000ED0(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (ctx->unk24->unk04 == 0) {
        return 0x80101001;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    return func_00009F38((SuEntryTable *) ctx->table, func_000010A0, job);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000ED0);
#endif
#endif
#endif

#if FW_VERSION < 201
/* the job manager keeps a state per job (2: running, 3: finished) */
static inline void SetJobState(void *jobMgr, s32 job, s32 state) {
    func_0000E554((struct SdMgrE554 *) jobMgr, (void *) job, state);
}

#if FW_VERSION >= 103
static inline void SetBusy(SuAskDialog *dlg, bool on) { func_0000F778(dlg, on); }
#endif

static inline void FadeInList(paf::PhXmList *list, float time) {
    list->ShowFade(time, 1, 0);
}

extern const float D_00020894;
extern "C" void func_0000150C(s32 err, SuPageCtx *ctx, s32 job, s32 res);

/* list-loading job done: fill and show the list, then start the refresh job */
#endif

#if FW_VERSION == 100
extern "C" void func_00000F54(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
    vsh::BusyIcon_Dec();
    SetJobState(ctx->jobMgr, job, 3);
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    if (ctx->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        func_00001258((Obj1258 *) ctx, res);
        return;
    }
    s32 n = func_00009FAC((SuStateObj *) D_00022EE0->table);
    SuListPage *page = ctx->pageMgr;
    n = __builtin_allegrex_min(n, ctx->list->unk334);
    func_000103B8((SpJob3C_271 *) page, n);
    ctx->list->SetItemType(7, 0xFFFF);
    ctx->list->SetVisible(1, 0.0f);
    paf::PhXmList *list = ctx->list;
    list->SetItemNum(func_00009FAC((SuStateObj *) D_00022EE0->table));
    FadeInList(ctx->list, D_00020894);
    s32 row = ctx->pageMgr->unk04;
    if (row != -1) {
        if ((s32) ctx->unk54 == func_00000960(ctx)) {
            ctx->list->Redraw(row);
        }
    }
    vsh::BusyIcon_Inc();
    void *jobMgr = ctx->jobMgr;
    s32 refreshJob = Job_Start(0, (M2C_UNK *) func_00001124, D_00022EE0, -1, -1, (M2C_UNK *) func_0000150C);
    func_0000E500(jobMgr, refreshJob);
    SetJobState(ctx->jobMgr, refreshJob, 2);
    func_000022C8(3);
    func_00000DC0(ctx->list, D_00020894);
}

extern const float D_00020894 = 200.0f;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001820(SuPageCtx *o, s32 err);
extern "C" void func_000013A0(s32 err, SuPageCtx *ctx, s32 job, s32 res);
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t);
/* the entry names are read: fill the list and go on with the previews, or report the error */
extern "C" void func_00000F54(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
    SetBusy(ctx->unk2C, false);
    if (ctx->unk51 != 0) {
        SetJobState(ctx->jobMgr, job, 3);
        return;
    }
    SetJobState(ctx->jobMgr, job, 3);
    if (ctx->unk53 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        func_00001820(ctx, res);
        return;
    }
    s32 n = func_00009FAC((SuStateObj *) D_00022EE0->table);
    SuListPage *page = ctx->pageMgr;
    n = __builtin_allegrex_min(n, ctx->list->unk334);
    func_000103B8((SpJob3C_271 *) page, n);
    ctx->list->SetItemType(7, 0xFFFF);
    ctx->list->SetVisible(1, 0.0f);
    paf::PhXmList *list = ctx->list;
    list->SetItemNum(func_00009FAC((SuStateObj *) D_00022EE0->table));
    FadeInList(ctx->list, 200.0f);
    s32 row = ctx->pageMgr->unk04;
    if (row != -1) {
        if ((s32) ctx->unk54 == func_00000960(ctx)) {
            ctx->list->Redraw(row);
        }
    }
    SetBusy(ctx->unk2C, true);
    void *jobMgr = ctx->jobMgr;
    s32 refreshJob = Job_Start(0, (M2C_UNK *) func_00001340, D_00022EE0, -1, -1, (M2C_UNK *) func_000013A0);
    func_0000E500(jobMgr, refreshJob);
    SetJobState(ctx->jobMgr, refreshJob, 2);
    func_000022C8(3);
    paf::PhXmList *shown = ctx->list;
    func_00000DC0(shown, 200.0f);
}
#else
#if FW_VERSION == 103
extern "C" void func_00001610(SuPageCtx *ctx, s32 err);
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t);
/* the entry names are read: fill the list and go on with the rest, or report the error */
extern "C" void func_00000F54(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#else
    SetBusy(ctx->unk2C, false);
#endif
    SetJobState(ctx->jobMgr, job, 3);
    if (ctx->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        func_00001610(ctx, res);
        return;
    }
    s32 n = func_00009FAC((SuStateObj *) D_00022EE0->table);
    SuListPage *page = ctx->pageMgr;
    n = __builtin_allegrex_min(n, ctx->list->unk334);
    func_000103B8((SpJob3C_271 *) page, n);
    ctx->list->SetItemType(7, 0xFFFF);
    ctx->list->SetVisible(1, 0.0f);
    paf::PhXmList *list = ctx->list;
    list->SetItemNum(func_00009FAC((SuStateObj *) D_00022EE0->table));
    FadeInList(ctx->list, 200.0f);
    s32 row = ctx->pageMgr->unk04;
    if (row != -1) {
        if ((s32) ctx->unk54 == func_00000960(ctx)) {
            ctx->list->Redraw(row);
        }
    }
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#else
    SetBusy(ctx->unk2C, true);
#endif
    void *jobMgr = ctx->jobMgr;
    s32 refreshJob = Job_Start(0, (M2C_UNK *) func_00001340, D_00022EE0, -1, -1, (M2C_UNK *) func_0000150C);
    func_0000E500(jobMgr, refreshJob);
    SetJobState(ctx->jobMgr, refreshJob, 2);
    func_000022C8(3);
    paf::PhXmList *shown = ctx->list;
    func_00000DC0(shown, 200.0f);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000F54);
#endif
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_000010A0(s32 job);
/* the job that reads the rest of the entries */
extern "C" s32 func_00001340(SuPageCtx *ctx, s32 job) {
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    return ctx->table->Load(0, 0x800, func_000010A0, job);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001340);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00001340(SuPageCtx *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0 != NULL) {
        var_v1 = 0x8010300B;
        if (((SpPage5C_271 *)arg0)->unk5C == 0) {
            var_v1 = -1;
            if (Job_isCanceled(arg1) == 0) {
                var_v1 = func_0000B5E4(((s32 (*)(void *))arg0->vptr->fn10)(arg0), 0, 0x800, (s32) &func_000010A0, arg1);
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_000040D0(SuStateObj *);
extern "C" void func_0000FE74(struct ObjFD8C *arg0, paf::PhWidget *arg1);
extern "C" void func_0000FC10(void *, paf::PhWidget *);
extern "C" void func_000022C8(s32);

struct SurfRC1258 {
    paf::Surface *ptr;
    SurfRC1258(paf::Surface *p) {
        new (this) paf::SurfaceRCPtr<paf::Surface>(p);
    }
    ~SurfRC1258() {
        if (ptr != 0) {
            if (--((s32 *)ptr)[1] <= 0) {
                ((void (*)(void *))(*(void ***)ptr)[1])(ptr);
            }
        }
    }
};

struct VWStr1258 {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr1258() {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
    }
    VWStr1258(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
    operator VWStr &() { return s; }
};

struct Host1258 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};

struct XmListVt1258 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual s32 SetStyleV(s32, s32);
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4();
    virtual s32 SetTexV(const SurfRC1258 &, s32);
    virtual void vAC();
    virtual s32 SetTextV(const VWStr &, s32);
};

struct Sub20_1258 {
    u8 pad0[0x58];
    void *f58;
};

struct Obj1258 {
    u8 pad0[0x1C];
    Host1258 *host1C;
    Sub20_1258 *f20;
    u8 pad24[8];
    void *f2C;
    u8 pad30[8];
    paf::PhXmList *list38;
    void Method_1258(s32 err);
};

extern char D_00021A2C[];
extern char D_00021A30[];
extern char D_00020800[];
extern const float kFade_1258;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" extern const char D_00021A1C[];
extern "C" void func_00006A08(SuListPage *page);
extern "C" void func_000013A0(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
    SetBusy(ctx->unk2C, false);
    if (ctx->unk51 != 0) {
        SetJobState(ctx->jobMgr, job, 3);
        return;
    }
    SetJobState(ctx->jobMgr, job, 3);
    if (ctx->unk53 != 0) return;
    if (err != 0) return;
    if (res < 0) return;
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_0002197C);
    paf::PhWidget *list = root->FindChild(D_00021A1C, 0);
    if (list == 0) return;
    {
        SuListPage *page = ctx->pageMgr;
        page->v10(list);
    }
    SuListPage *page = ctx->pageMgr;
    func_00006A08(page);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000013A0);
#endif

#if FW_VERSION == 103
extern "C" const char D_00021A1C[];
extern "C" void func_0000150C(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
    SetBusy(ctx->unk2C, false);
    SetJobState(ctx->jobMgr, job, 3);
    if (ctx->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) return;
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_0002197C);
    paf::PhWidget *w = root->FindChild(D_00021A1C, 0);
    if (w != NULL) {
        ctx->pageMgr->v10(w);
        SuListPage *page = ctx->pageMgr;
        func_00006048(page);
    }
}
#endif

#if FW_VERSION == 100
s32 func_00001124(SuStateObj *arg0, s32 job) {
    if (Job_isCanceled(job) != 0) {
        sce_paf_private_printf(D_000207D4, D_000207C4, 0x167);
        return -1;
    }
    return ((SuTable10 *)arg0->unk28)->Load(0, 0x800);
}
#endif

#if FW_VERSION < 103
extern "C" const char D_00021A1C[];
/* list-refresh job done: hand the list widget to the page */
extern "C" void func_0000150C(s32 err, SuPageCtx *ctx, s32 job, s32 res) {
    vsh::BusyIcon_Dec();
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) return;
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_0002197C);
    paf::PhWidget *w = root->FindChild(D_00021A1C, 0);
    if (w != NULL) {
        ctx->pageMgr->v10(w);
        SuListPage *page = ctx->pageMgr;
        func_00006048(page);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_00001498(SuPageCtx *ctx);
/* empty every visible row, the panel and the texts next to the list */
extern "C" void func_00001498(SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    paf::PhXmList *l = ctx->list;
    for (s32 i = l->curIndex - l->unk338; i < ctx->list->itemCount; i++) {
        s32 row = i << 16;
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row);
        }
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row | 1);
        }
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row | 7);
        }
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row | 0xE);
        }
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row | 0xA);
        }
#if FW_VERSION >= 103
        {
            paf::PhXmList *list = ctx->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), row | 0xB);
        }
#endif
        {
            paf::PhXmList *list = ctx->list;
            VWStr1258 empty(0);
            list->vfuncB0(&empty, row | 4);
        }
        {
            paf::PhXmList *list = ctx->list;
            VWStr1258 empty(0);
            list->vfuncB0(&empty, row | 5);
        }
    }
    if (likely(ctx->pageMgr->unk58 != 0)) {
        func_000040D0(ctx->pageMgr->unk58);
    }
    paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_0002197C);
    if (page == 0) {
        return;
    }
    func_0000FE74((struct ObjFD8C *) ctx->unk2C, page);
    func_0000FC10(ctx->unk2C, page);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001498);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001498(SuPageCtx *ctx);
/* show an error text in place of the list */
extern "C" void func_00001820(SuPageCtx *ctx, s32 err) {
    ctx->list->SetItemType(7, 0xFFFF);
    paf::PhXmList *l = ctx->list;
    l->vfunc54(1, 0.0f);
    l->KillTimerCB(0x1000003);
    ctx->list->SetItemNum(1);
    ctx->list->vfunc6C(0x30, 6);
    l = ctx->list;
    l->SetPos(vec4(-58.0f, 0.0f, 0.0f, 1.0f));
    ctx->list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
    func_00001498(ctx);
    func_000022C8(1);
    VWStr1258 str;
    if (err == (s32) 0x80101001) {
        str.s.Assign((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00021A30, -1));
        ctx->list->vfunc84(4, 0x12, vec4(400.0f, 0.0f, 0.0f, 1.0f));
    } else if (err == (s32) 0x80102101) {
        str.s.Assign((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00020800, -1));
    }
    if (str.s.len != 0) {
        ctx->list->vfuncB0(&str, 4);
    }
    ctx->list->ShowFade(200.0f, true, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001820);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001060);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000011A8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000011D4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001288);

s32 func_00001478(struct Unk_func_00001478_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0 != NULL) {
        var_v1 = 0x8010300B;
        if (arg0->unk60 == 0) {
            var_v1 = -1;
            if (Job_isCanceled(arg1) == 0) {
                var_v1 = func_0000D3D4(arg0->unk0->unk10(arg0), 0, 0x800, (s32) &func_000011A8, arg1);
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
extern "C" const char D_00021A1C[];
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000150C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern "C" void func_00001498(SuPageCtx *ctx);
#define EMPTY func_00001498
#else
extern "C" void func_00001498(SuPageCtx *ctx);
#define EMPTY func_00001498
#endif
extern "C" void func_00002338(void);
/* show an error text in place of the list */
extern "C" void func_00001610(SuPageCtx *ctx, s32 err) {
#if FW_VERSION >= 103
    func_00002338();
#endif
    ctx->list->SetItemType(7, 0xFFFF);
    paf::PhXmList *l = ctx->list;
    l->vfunc54(1, 0.0f);
    l->KillTimerCB(0x1000003);
    ctx->list->SetItemNum(1);
    ctx->list->vfunc6C(0x30, 4);
    l = ctx->list;
    l->SetPos(vec4(-58.0f, 0.0f, 0.0f, 1.0f));
    ctx->list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
    EMPTY(ctx);
    func_000022C8(1);
    VWStr1258 str;
    if (err == (s32) 0x80101001) {
        str.s.Assign((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00021A30, -1));
    } else if (err == (s32) 0x80102101) {
        str.s.Assign((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00020800, -1));
    }
    if (str.s.len != 0) {
        ctx->list->vfuncB0(&str, 4);
    }
    ctx->list->ShowFade(200.0f, true, 0);
}
#endif

#if FW_VERSION == 100
void Obj1258::Method_1258(s32 err) {
    this->list38->SetItemType(7, 0xFFFF);
    paf::PhXmList *l = this->list38;
    l->vfunc54(1, 0.0f);
    l->KillTimerCB(0x1000003);
    this->list38->SetItemNum(1);
    this->list38->vfunc6C(0x30, 4);
    l = this->list38;
    vec4 pos(-58.0f, 0.0f, 0.0f, 1.0f);
    l->SetPos_ontimer(pos, 0);
    l->KillTimerCB(0x1000001);
    this->list38->SetLabelAlpha(1.0f, kFade_1258, 0.0f);
    for (s32 i = this->list38->curIndex - this->list38->unk338; i < this->list38->itemCount; i++) {
        sce_paf_private_printf(D_00021A2C, i);
        s32 hi = i << 16;
        XmListVt1258 *w;
        w = (XmListVt1258 *)this->list38;
        w->SetTexV(SurfRC1258(0), hi);
        w = (XmListVt1258 *)this->list38;
        w->SetTexV(SurfRC1258(0), hi | 1);
        w = (XmListVt1258 *)this->list38;
        w->SetTexV(SurfRC1258(0), hi | 7);
        w = (XmListVt1258 *)this->list38;
        w->SetTexV(SurfRC1258(0), hi | 0xE);
        w = (XmListVt1258 *)this->list38;
        w->SetTexV(SurfRC1258(0), hi | 0xA);
        w = (XmListVt1258 *)this->list38;
        w->SetTextV(VWStr1258(0), hi | 4);
        w = (XmListVt1258 *)this->list38;
        w->SetTextV(VWStr1258(0), hi | 5);
    }
    func_000040D0((SuStateObj *)this->f20->f58);
    paf::PhWidget *page = (paf::PhWidget *)this->host1C->GetView()->PageRoot((const char *)&D_0002197C);
    if (page != 0) {
        func_0000FE74(this->f2C, page);
        func_0000FC10(this->f2C, page);
    }
    func_000022C8(1);
    VWStr1258 str;
    if (err == (s32)0x80101001) {
        str.s.Assign((const u16 *)scePaf_BB3CBD19((s32)this->host1C->GetView(), (M2C_UNK *)D_00021A30, -1));
    } else if (err == (s32)0x80102101) {
        str.s.Assign((const u16 *)scePaf_BB3CBD19((s32)this->host1C->GetView(), (M2C_UNK *)D_00020800, -1));
    }
    if (str.s.len != 0) {
        this->list38->vfuncB0(&str.s, 4);
    }
    this->list38->ShowFade(kFade_1258, true, 0);
}

const float kFade_1258 = 200.0f;
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000015E0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001964);
#endif

#if FW_VERSION < 201
extern const float D_000208A4;
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021574);
#endif

#if FW_VERSION == 102
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020ED0_v102);
#endif

#if FW_VERSION == 150
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E18);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00000DC0(paf::PhXmList *l, float t);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E08);
#endif

#if FW_VERSION < 201
extern "C" void func_00001B90(paf::PhWidget *w) {
    SuPageCtx *o = D_00022EE0;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->pageMgr;
    o->list = l;
#if FW_VERSION == 100
    ((Class_000227B8 *)t)->Reset((s32) D_00022EE0, l->unk334);
#else
    ((SuJobCtx *)t)->Reset((s32) D_00022EE0, l->unk334);
#endif
    o->list->SetItemType(7, 0xFFFF);
    o->list->SetItemNum(0);
    paf::PhXmList *y = o->list;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->list;
    z->ShowFade(D_000208A4, 1, 0);
    func_00000DC0(o->list, 0.0f);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208A4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001B90);
#else
struct SdView1C50 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1C50 { u8 pad0[0x1C]; SdView1C50 *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
struct SdItem1C50 { u8 pad0[0xC]; s32 id; };
extern "C" char D_00021A60[], D_00021A70[], D_00021A80[];
extern "C" s32 func_00012868(void *list, s32 id, void *tbl);

extern "C" void func_00001C50(void *arg0, SdItem1C50 *item) {
    SuPageCtx *o = D_00022EE0;
    if (func_00009FAC((SuStateObj *)(o->table)) <= 0) return;
    if (item->id == -1) return;
    o->list->SetStyle((item->id << 16) | 1, 0x19, 0);
    {
        paf::PhWidget *l = o->list;
        l->SetTexture(o->host->GetView24()->GetTexture(D_00021A60), (item->id << 16) | 1);
    }
    o->list->SetStyle((item->id << 16) | 7, 0x19, 0);
    {
        paf::PhWidget *l = o->list;
        l->SetTexture(o->host->GetView24()->GetTexture(D_00021A70), (item->id << 16) | 7);
    }
    o->list->SetStyle((item->id << 16) | 0xE, 0x19, 0);
    {
        paf::PhWidget *l = o->list;
        l->SetTexture(o->host->GetView24()->GetTexture(D_00021A80), (item->id << 16) | 0xE);
    }
    func_00012868(o->pageMgr, item->id, D_00022EE0->table);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001C50);
#endif

#if FW_VERSION < 282
void func_00001A74(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001D98);
#endif

#if FW_VERSION >= 282
void func_00001E88(void) {
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_0000692C(SuListPage *page, paf::PhWidget *root);
/* the focus of the list moved: load the details of the entry */
void func_00001E90(s32 arg0, SuStateObj *arg1) {
    if (arg1->unk0C != -1) {
        SuPageCtx *ctx = D_00022EE0;
        if (sce_paf_private_strcmp((const char *) func_0001351C((s32)ctx->host), (const char *) &D_0002197C) == 0) {
            if (((SuEntryTable *)ctx->table)->ready == 1) {
                if (likely(ctx->pageMgr->unk58 != 0)) {
                    func_000040D0(ctx->pageMgr->unk58);
                }
                paf::PhWidget *root = (paf::PhWidget *) ((SuWidget *) arg0)->unk1CC;
                if (root != 0) {
                    func_0000FD8C((ObjFD8C *)ctx->unk2C, (s32) root, arg1->unk0C);
                }
                ctx->pageMgr->vC(root);
                func_0000692C(ctx->pageMgr, root);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001E90);
#endif
#endif

#if FW_VERSION == 100
void func_00001E90(s32 arg0, SuStateObj *arg1) {
    SuPageCtx *temp_s0;
    void *temp_a0;

    if (arg1->unk0C != -1) {
        temp_s0 = D_00022EE0;
        if (sce_paf_private_strcmp((const char *) func_0001351C((s32)temp_s0->host), (const char *) &D_0002197C) == 0) {
            if (((SuEntryTable *)temp_s0->table)->ready == 1) {
                func_000040D0(temp_s0->pageMgr->unk58);
                func_0000FD8C((ObjFD8C *)temp_s0->unk2C, arg0, arg1->unk0C);
                temp_a0 = temp_s0->pageMgr;
                ((M2C_UNK (*)(void *, s32))((SuVt *)(((SuPageCtx *)(temp_a0))->vptr))->fn0C)(temp_a0, arg0);
                func_00005FCC((s32) temp_s0->pageMgr, arg0);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
extern const float D_000208A8;
extern const float D_000208AC;
extern const float D_000208B0;
extern char D_00021A90[], D_00021AA4[], D_00021AB4[];
#endif

#if FW_VERSION < 150
extern "C" void func_00001F70(s32 arg0, SuEventArg *arg1) {
    SuPageCtx *o;
    void **c;
    if ((arg1->flags >> 8) & 0x80) return;
    o = D_00022EE0;
    if (((SuEntryTable *)o->unk24)->loaded == 0) return;
    if (func_00009FAC((SuStateObj *)(o->table)) == 0) return;
#if FW_VERSION == 100
    func_000022C8(8);
    (paf::PhWidget *)o->list->SetAnim(0x1000001, D_000208B0, 0.0f, 4, vec4(D_000208A8, 0.0f, 0.0f, D_000208AC));
#else
    func_000022C8(9);
    (paf::PhWidget *)o->list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-168.0f, 0.0f, 0.0f, 1.0f));
#endif
    SuHost *h = o->host;
    func_000111A4((SuOptionMenu *)(h), (s32) (void *)h->GetView24(), (s32) D_00021A90, (s32) D_00021AA4, 0, (s32) D_00021AB4, 0);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208B0);
#endif

#if (FW_VERSION >= 150) && !(FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001F70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001F70(s32 arg0, SuEventArg *arg1) {
    SuPageCtx *o;
    void **c;
    if ((arg1->flags >> 8) & 0x80) return;
    o = D_00022EE0;
    if (o->unk102_60 != 0) return;
    if (((SuEntryTable *)o->unk24)->loaded == 0) return;
    if (func_00009FAC((SuStateObj *)(o->table)) == 0) return;
    func_000022C8(9);
    (paf::PhWidget *)o->list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-168.0f, 0.0f, 0.0f, 1.0f));
    SuHost *h = o->host;
    func_000111A4((SuOptionMenu *)(h), (s32) (void *)h->GetView24(), (s32) D_00021A90, (s32) D_00021AA4, 0, (s32) D_00021AB4, 0);
}
#endif

#if FW_VERSION == 103
void func_00001DE4(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
        func_000009C8(arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001F58(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
#if FW_VERSION < 201
        func_000009C8(arg0, arg1);
#else
        func_000009C8(arg0, (s32) arg1);
#endif
    }
}
#endif

#if FW_VERSION < 201
extern const char D_00021938[];
class Unk1C2C {
public:
    virtual ~Unk1C2C();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual paf::View *v28();
};
struct Unk1C2CO { u8 pad[0x1C]; Unk1C2C *unk1C; };
#endif

#if FW_VERSION < 103
s32 func_00001C2C(s32 a, s32 b, s32 c) {
    ((Unk1C2CO *) D_00022EE0)->unk1C->v28()->PlaySound(D_00021938);
    return func_000009C8(a, b, c);
}
#endif

#if FW_VERSION >= 282
void func_0000206C(s32 arg0, struct Unk_func_0000206C_1 *arg1) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        func_00000B00(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}
#else
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    func_00002144();
}
#endif

Str_000020C4::~Str_000020C4() {
    if (this->buf != (u16 *)&PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002144);
#endif

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002130);
#endif

#if FW_VERSION < 201
void func_00001E10(u8 ok) {
    paf::View *v = paf::View::Find(D_00021AE8);
    if (v != 0) {
        SuSysIf *i = (SuSysIf *) v->GetInterface(1);
        if (i != 0) {
#if FW_VERSION == 100
            if (ok) {
                i->unk18(10);
            } else {
                i->unk18(11);
            }
#elif FW_VERSION <= 103
            if (ok) {
                i->unk18(0xC);
            } else {
                i->unk18(0xD);
            }
#else
            if (ok) {
                (*(void (**)(s32))((u8 *)i + 0x1C))(0xC);
            } else {
                (*(void (**)(s32))((u8 *)i + 0x1C))(0xD);
            }
#endif
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002218);
#endif

#if FW_VERSION < 201
void func_000022C8(s32 arg0) {
    paf::View *v = paf::View::Find(D_00021AE8);

    if (v != NULL) {
        void **iface = (void **) v->GetInterface(1);
        if (iface != NULL) {
#if FW_VERSION >= 150
            ((void (*)(s32)) iface[7])(arg0);
#else
            ((void (*)(s32)) iface[6])(arg0);
#endif
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000022C8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001ED0);
#endif

#if FW_VERSION == 100
void func_00001ED0(SuStateObj *arg0, s32 arg1) {
    func_00005EF8((Class_00020CB8 *)(arg0->unk20));
    func_0000D214(arg0->unk28);
    ((SuPageCtx *)arg0)->host->vslot14(2);
    func_000007B4(arg0);
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, 9);
}
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AE8);

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Sd1ED0 {
    u8 pad00[0x1C];
    SuHost *host;
    u8 pad20[0x33];
    bool flag53;
};
extern const char s_page_listdata[];
extern const char s_page_context_menu[];
extern const char s_page_operate[];
extern const char s_page_info[];
const char s_page_listdata[] = "page_listdata";
const char s_page_context_menu[] = "page_context_menu";
const char s_page_operate[] = "page_operate";
const char s_page_info[] = "page_info";
#endif

#if FW_VERSION == 103
extern "C" void func_000020FC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_000020C8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

extern "C" void func_00001ED0(SuStateObj *o, s32 unused) {
    ((Sd1ED0 *) o)->flag53 = true;
    paf::PhWidget *w = (paf::PhWidget *) ((Sd1ED0 *) o)->host->GetView24()->PageRoot(s_page_listdata);
    if (w != 0) {
        w->SetTimeout(0x1F5, 200.0f, func_000020C8, o);
    }
}

extern "C" void func_000020C8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) return;
    if (w == 0) return;
    w->SetInterval(0x1F5, 16.0f, func_000020FC, arg);
}

extern "C" void func_00002338(void);
extern s32 D_00023148;
extern "C" s32 func_00006464(SuListPage *page);
/* wait (at most 50 rounds) until the page is idle, then close everything */
extern "C" void func_000020FC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) {
        return;
    }
    if (func_00006464(((SuPageCtx *) arg)->pageMgr) == 0) {
        if (++D_00023148 > 50) {
            goto close;
        }
        return;
    }
close:
    func_00002338();
    func_00005EF8((Class_00020CB8 *) ((SuPageCtx *) arg)->pageMgr);
    func_0000D214((SuEntryTable *) ((SuPageCtx *) arg)->table);
    ((SuPageCtx *) arg)->host->vslot14(2);
    func_000007B4(arg);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002270(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
extern "C" void func_0000223C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

extern "C" void func_00001ED0(SuStateObj *o, s32 unused) {
    ((Sd1ED0 *) o)->flag53 = true;
    paf::PhWidget *w = (paf::PhWidget *) ((Sd1ED0 *) o)->host->GetView24()->PageRoot(s_page_listdata);
    if (w != 0) {
        w->SetTimeout(0x1F5, 200.0f, func_0000223C, o);
    }
}

extern "C" void func_0000223C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) return;
    if (w == 0) return;
    w->SetInterval(0x1F5, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002270, arg);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E28);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002000C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000223C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00006760(SuListPage *page);
extern s32 D_00023148;
/* wait (at most 50 rounds) until the page is idle, then close everything */
extern "C" void func_00002270(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    if (func_00006760(ctx->pageMgr) == 0) {
        if (++D_00023148 > 50) {
            goto close;
        }
        return;
    }
close:
    func_00005EF8((Class_00020CB8 *) ctx->pageMgr);
    func_0000D214((SuEntryTable *) ctx->table);
    ctx->host->vslot14(2);
    func_000007B4(ctx);
    D_00023148 = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002270);
#endif
#endif

#if FW_VERSION < 201
struct Sd1F34Page {
    s32 f0;
    const char *name;
};
struct Sd1F34Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual Sd1F34Page *GetCurPage();
};
struct Sd1F34Sub20 {
    s32 f0;
    s32 f4;
};
struct Sd1F34 {
    u8 pad0[0x1C];
    Sd1F34Host *f1C;
    Sd1F34Sub20 *f20;
};

extern "C" {
s32 sce_paf_private_strncmp(const char *, const char *, s32);
s32 func_00003C08(void *, u32);
void func_00002EB0(void *, u32);
}

extern "C" void func_00001F34(struct Sd1F34 *obj, u32 *errp) {
    if (obj == 0) return;
    Sd1F34Page *page = obj->f1C->GetCurPage();
    if (page == 0) return;
    const char *name = page->name;
    if (name == 0) return;
    u32 err = *errp;
    if (err == 0x80101003) {
        obj->f20->f4 = -1;
    }
#if FW_VERSION >= 103
    if (sce_paf_private_strncmp(name, s_page_listdata, 0xE) == 0) {
#else
    if (sce_paf_private_strncmp(name, "page_listdata", 0xE) == 0) {
#endif
        if (func_0001125C((SuOptionMenu *)(obj->f1C)) == 0) {
            goto L_0b18;
        }
        func_0000283C((SuPageCtx *)obj, err);
    L_0b18:
        func_00000B18((SuPageCtx *)obj, (s32)err);
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_context_menu, 0x12) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_context_menu", 0x12) == 0) {
#endif
        func_0000283C((SuPageCtx *)obj, err);
        func_00000B18((SuPageCtx *)obj, (s32)err);
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_operate, 0xD) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_operate", 0xD) == 0) {
#endif
        if (func_00003C08(obj, err) != 0) {
            func_0000283C((SuPageCtx *)obj, err);
            func_00000B18((SuPageCtx *)obj, (s32)err);
        }
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_info, 0xA) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_info", 0xA) == 0) {
#endif
        func_00002EB0(obj, err);
        func_0000283C((SuPageCtx *)obj, err);
        func_00000B18((SuPageCtx *)obj, (s32)err);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001F34);
#endif

#if FW_VERSION == 103
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(const vec4 &color);
};
}
/* functions of the system color service */
struct SdColorTable {
    void *fn00[5];
    s32 (*GetColor)(float *r, float *g, float *b, s32 id);
};
struct SdColorHost {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual SdColorTable *GetColorTable();
};
/* the system's color number `id` as the label color of the lists */
extern "C" void func_000022B8(s32 id) {
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    SdColorTable *table = ((SdColorHost *) D_00022EE0->host)->GetColorTable();
    if (table != 0) {
        table->GetColor(&color.x, &color.y, &color.z, id);
        paf::PhAppearXmItem::SetDefaultLabelColor(color);
    }
}

#endif

#if FW_VERSION == 103
extern "C" void func_000022B8(s32 kind);
extern "C" void func_00002338(void) {
    func_000022B8(0);
}
#endif

#if FW_VERSION == 103
extern "C" void func_000022B8(s32 kind);
extern "C" void func_00002354(void) {
    func_000022B8(0xD);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AF8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B08);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B18);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B2C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B3C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000231C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002384);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000023B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000024A4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022348_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022348_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022348_v350);
#endif

#if FW_VERSION < 201
void func_000025D8(s32 arg0) {
    func_000139B8((SuStateObj *)D_00022EE0, arg0, D_00022EE0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000025D8);
#endif

void func_00002600(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
        func_0000273C(D_00022EE0);
    }
}

#if FW_VERSION == 100
extern "C" void func_00002638(s32 a, SuEventArg *ev) {
    static const char fn[] = "OnContextMenu";
    if ((ev->flags >> 8) & 0x80) return;
    SuPageCtx *d = D_00022EE0;
    sce_paf_private_printf("%s\n", fn);
    d->host->GetView28()->PlaySound("snd_cancel");
    func_0000273C(d);
}
#else
#if FW_VERSION >= 102 && FW_VERSION < 201
/* leave the context menu */
extern "C" void func_00002638(s32 a, SuEventArg *ev) {
    if ((ev->flags >> 8) & 0x80) return;
    SuPageCtx *d = D_00022EE0;
    d->host->GetView28()->PlaySound("snd_cancel");
    func_0000273C(d);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002638);
#endif
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B80);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B8C);

#if FW_VERSION < 201
extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
namespace vsh { struct ContentInfo { void Menu(float, float); }; }
#endif

#if FW_VERSION < 201
extern "C" void func_000026A0(void) {
    D_00022EE0->list->BlinkEnd(10.0f);
    D_00022EE0->list->ShowItems(200.0f, 0.0f);
    D_00022EE0->list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
    void *g = (void *)D_00022EE0->pageMgr->unk58->unk1C;
#if FW_VERSION >= 102 && FW_VERSION < 150
    if (g != 0) ((vsh::ContentInfo *)g)->Menu(200.0f, 0.0f);
#else
    if (g != 0) sceVshCommonGui_61A1FA3A(g, 200.0f, 0.0f);
#endif
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000026A0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" extern char D_00021B70[]; /* "page_listdata" */
/* close the context menu and go back to the list */
extern "C" void func_0000273C(SuPageCtx *arg0) {
    SuHost *host = arg0->host;
    func_00011224((SuOptionMenu *) host, (s32) host->GetView24(), (s32) D_00021B5C, (s32) D_00021B70);
    float t = 200.0f;
    float one = 1.0f;
    arg0->list->SetOtherItemAlpha(one, t, 0.0f);
    arg0->list->SetOtherItemAlpha(one, t, 0.0f);
    arg0->list->BlinkStart(0.0f);
    arg0->list->SetAnim(0x1000001, t, 0.0f, 4, vec4(-148.0f, 0.0f, 0.0f, one));
    void *gui = (void *)arg0->pageMgr->unk58->unk1C;
    if (gui != 0) {
        sceVshCommonGui_01B60A5C(gui, t, 0.0f);
    }
    func_000022C8(3);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000273C);
#endif
#endif

#if FW_VERSION == 103
extern "C" extern const float D_00020978;
extern "C" extern const float D_00020974;
extern "C" extern const float D_00020970;
extern "C" extern char D_00021B70[];
#endif

#if FW_VERSION == 102
extern char D_00021B70[];

extern const float D_00020970;

extern const float D_00020974;

extern const float D_00020978;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020970);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020974);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020978);

extern "C" void func_0000273C(SuPageCtx *arg0) {
    void **c = (void **)arg0->host;
    func_00011224((SuOptionMenu *)(c), (s32) (void *)((SuHost *)c)->GetView24(), (s32) D_00021B5C, (s32) D_00021B70);
    float t = D_00020970;
    float one = D_00020974;
    arg0->list->SetOtherItemAlpha(one, t, 0.0f);
    arg0->list->SetOtherItemAlpha(one, t, 0.0f);
    arg0->list->BlinkStart(0.0f);
    arg0->list->SetAnim(0x1000001, t, 0.0f, 4, vec4(D_00020978, 0.0f, 0.0f, one));
    sceVshCommonGui_01B60A5C((void *)arg0->pageMgr->unk58->unk1C, t, 0.0f);
    func_000022C8(3);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000283C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000028C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000279C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000293C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002928);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002AC4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002BD8);

void func_00002C00(s32 arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {

    } else {
        func_00002D74((s32) D_00022EE0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002C38);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002D74);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D8_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D8_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D8_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000200C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000200CC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000200D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000200E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002EB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020100);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020D7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002E9C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000311C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CA8_v271);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CB8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CBC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CC4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003860);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000038BC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000396C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003A08);

void func_00003AA0(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)D_00022EE0->unk58)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003AF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000201FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003830);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000201FC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021C00);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021C0C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002F24);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003224);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CEC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CF8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CFC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D00);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D04);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000038D8);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003934);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000039E4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003A80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00002F7C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)((SpPage1C_201Only *)D_00022EE0)->unk1C)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003AC8);
#endif

#if FW_VERSION >= 282
void func_00003B18(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)D_00022EE0->unk58)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009D4C(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_000072FC(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003B70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D0C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003C08);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D0C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DFC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003EEC);

void func_00004048(struct Unk_func_00004048_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    func_00005A64(arg0->pad20, 0);
    func_00005ADC(&arg0->pad20[4], 0);
    func_00005B38(&arg0->pad20[8], 0);
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    func_000040D0((SuStateObj *)arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000040C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004048_v201);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D70);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003E60);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003F50);

void func_00004048(struct Unk_func_00004048_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    func_00005A64((u8 *)arg0 + 0x20, 0);
    func_00005ADC((u8 *)arg0 + 0x24, 0);
    func_00005B38((u8 *)arg0 + 0x28, 0);
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    func_000040D0((SuStateObj *)arg0);
}

void func_000040AC(struct Unk_func_000040AC_0 *arg0) {
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    func_0000F280((Class_00022578*) arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000040D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00003234(SuStateObj *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) operator new((unsigned int) (0x50)));
    vsh_DE027583(temp_s1, arg1, 0, 0, ((s32) ((paf::PhWidget *) (arg1))->paf::PhWidget::FindChild((char const*) ("savedata_list"), 0)));
    arg0->unk1C = temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000328C(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    ((SuStateObj *)arg0)->unk18 = arg1;
    func_0000F298(arg0, arg2, 1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004204);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004320);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004438);

void func_00004598(SuStateObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        if (arg0->unk08 & 0x80) {
            if (arg0->unk34 != 3) {

            } else {
                func_000045E8(arg1, arg2, arg3);
            }
        }
    }
}
#endif

#if FW_VERSION >= 282
void func_000041D4(struct Unk_func_000041D4_0 * arg0, paf::PhWidget *arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) operator new((unsigned int) (0x50)));
    vsh_DE027583(temp_s1, arg1, 0, 0, ((s32) arg1->paf::PhWidget::FindChild((char const*) ("savedata_list"), 0)));
    arg0->unk1C = temp_s1;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D50);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022544);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D60);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D78);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D80);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004244);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000042A8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000043C4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000044DC);

void func_0000463C(struct Unk_func_0000463C_0 *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (arg2 != 0) {
        if (arg0->unk8 & 0x80) {
            if (arg0->unk34 != 3) {

            } else {
                func_0000468C(arg1, arg2, arg3);
            }
        }
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000047D4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000468C);

void func_00004A94(struct Unk_func_00004A94_0 *arg0) {
    vsh_FA1DE461(arg0->unk10->unk24->unk1C, &func_00004AC4, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004AC4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004B30);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004DE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F54);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020250);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002025C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020268);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D40);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004280);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000042E4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004400);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004518);

void func_00004678(SuStateObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        if (arg0->unk08 & 0x80) {
            if (arg0->unk34 != 3) {

            } else {
                func_000045E8(arg1, arg2, arg3);
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000045E8);

void func_00004A10(void *arg0) {
    vsh_FA1DE461(((SuStateObj *)((SpPage44_271 *)((SpPage14_271 *)arg0)->unk14)->unk44)->unk1C, &func_00004A40, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004A40);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004AC0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004D74);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005120);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000054E0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005904);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000059B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005190);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005550);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005954);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005A04);
#endif

#if FW_VERSION >= 201
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005A64);

extern "C" M2C_UNK func_00005ADC(void *a0, Mp_00005B94 *p) {
    paf::MiconRCPtr<Mp_00005B94> *self = (paf::MiconRCPtr<Mp_00005B94> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

extern "C" M2C_UNK func_00005B38(void *a0, Mp_00005BC4 *p) {
    paf::MiconRCPtr<Mp_00005BC4> *self = (paf::MiconRCPtr<Mp_00005BC4> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003CE8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D40);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DA0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003E58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00003E68(M2C_UNK **arg0) {
    *arg0 = &D_00021DD0;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003E90);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0((int) (arg1)), unk18(0), unk1C(1) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003EC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
Class_00021E38::~Class_00021E38() {
}

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DC0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003F78);
#endif

#if FW_VERSION >= 282
void func_00005CBC(M2C_UNK **arg0) {
    *arg0 = &D_00021DD0;
    operator delete((void *) (arg0));
}

Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0((int) (arg1)), unk18(0), unk1C(1) {
}

Class_00021E38::~Class_00021E38() {
}

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005DE4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006080);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000609C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006160);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000065B8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000667C);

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

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006878);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000068A8);

Class_00022070_b2::~Class_00022070_b2() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000D7B0(SpDlg103 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SpPageFlags *)arg0)->unk1C = 0;
    func_0000E840((SuStateObj *)arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION == 260
void func_000061E0(SpPageFlags *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    arg0->unk18 = arg4;
    arg0->unk1C = 1;
    func_0000E840((SuStateObj *) arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006960);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A8C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A94);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A9C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006AFC);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D0Ev);

void func_00006CD8(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((SuJobCtx *) arg0, arg1, arg2);
    temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
    func_00003D14(temp_v0, arg1);
    arg0->unk24 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        arg0->unk20 = temp_v0_2;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D54);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006DE4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006E7C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005F3C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006F78);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000E950);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022998);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002299C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000229A0_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DB8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DCC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000628C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000632C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000063F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000229E4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E38);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E08);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A08_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A0C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A2C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A50);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022A98);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022ADC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022AFC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F20);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022B20);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022B38);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022B4C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022B6C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022B8C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000068BC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000E180);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006114);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000061D8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006630);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000066F4);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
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

#if FW_VERSION >= 201 && FW_VERSION < 271
Class_00022070::Class_00022070() {
}
#endif

#if FW_VERSION >= 282
Class_00022070_b2::Class_00022070_b2() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
Class_00022070::~Class_00022070() {
}
#endif

#if FW_VERSION >= 282
Class_00022070_b2::~Class_00022070_b2() {
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000069D8);

void func_00006B04(void) {
}

void func_00006B0C(void) {
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B14);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B74);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020CB8D0Ev);

void func_00006D50(struct Unk_func_00006D50_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000126B0();
    temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
    func_00003D14(temp_v0, arg1);
    arg0->unk24 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        arg0->unk20 = temp_v0_2;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006DCC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006E5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006EF4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006F60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000603C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000060BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006FF0);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E0C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E24);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000057D4);

void func_00005AA8(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00005AEC((struct M67A *) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005AEC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005C10);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005D68);

void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((SuJobCtx *) arg0, arg1, arg2);
    temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
    func_00003D14(temp_v0, arg1);
    arg0->unk44 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        arg0->unk40 = temp_v0_2;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005E68);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006760);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B1C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005F3C);

void func_000068E0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0x6E);
    arg0->paf::PhHandler::KillTimerCB(0x78);
    arg0->paf::PhHandler::KillTimerCB(0x65);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022070);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E90);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021EB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021ED8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021EFC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F1C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F3C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F60);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F80);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006C64);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D60);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006DC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000625C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000220B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020514);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002056C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000062B8(void) {

}
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021FAC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021FCC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022070);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022088);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000703C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007114);
#endif

#if FW_VERSION >= 350
void func_00007114(SuPageCtx *arg0) {
    s32 temp_v0;

    temp_v0 = ((M2C_UNK) ((paf::View *) (((SuStateObj *)arg0->jobMgr)->unk04))->paf::View::PageRoot((char const*) ((char*) &D_00022088)));
    if (temp_v0 == 0) {

    } else {
        func_0000703C((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007164);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000220B0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007290);
#endif

#if FW_VERSION >= 351
void func_000072F4(void) {
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022234);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022290);
#endif

#if FW_VERSION >= 301 && FW_VERSION < 351
void func_000072F4(void) {
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022234);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022290);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 301
void func_000072F4(void) {
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000220F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022150);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022368);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221D4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022200);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020DB4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002221C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020690);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002223C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022254);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000222F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021394);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000213A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000213B8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002230C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022320);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022330);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022348);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006CF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007244);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000070C8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007240);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006688);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007510);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000072FC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000073E4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000075D8);

void func_0000763C(struct Unk_func_0000763C_0 *arg0) {
    func_00010260(arg0->unk1C);
    func_00010104(3, 0);
    func_0000947C(arg0, 0);
}

void func_0000767C(s32 arg0) {
    D_00022EF0 = arg0;
}

s32 func_00007688(void) {
    return D_00022EF0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007694);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000780C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000789C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007AE0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007CB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A64);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008344);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008434);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000078EC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007A48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D58);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000824C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000085A0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000085D4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008674);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008834);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000897C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000089B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008450);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000851C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008688);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000086C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008804_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000072F0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007D34);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007EC0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008078);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000083C0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008618);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000864C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000086EC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000088AC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000089F4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008A28);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008AC8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008C2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008550);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007984);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008C48);

void func_00008D14(struct Unk_func_00008D14_0 *arg0, struct Unk_func_00008D14_1 *arg1) {

    func_00010104(3, 1);
    func_0000767C(3);
    Str_000020C4 sp10 = paf::FormatString(arg1->unk4->GetString((char const*) (&D_00022270)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_00010184((struct Unk_func_00010184_0 *) arg1->unk1C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00008F6C, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008E98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008F48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008F80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009020);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007C24);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008B4C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008F6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000902C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009234);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009438);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000080E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009570);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000095F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009D5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000947C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000095A4);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009624);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009658);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0001130C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009888);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008494);
#endif

#if FW_VERSION >= 282
void func_0000992C(struct Unk_func_0000763C_0 *arg0) {
    if (arg0 != NULL) {
        func_0000763C(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000D10(arg0, 0x80101003);
    }
}

void func_00009978(struct Unk_func_00009978_0 *arg0) {
    if (arg0 != NULL) {
        func_00010260(arg0->unk1C);
        func_0000231C(arg0, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000099B0);
#endif

#if FW_VERSION >= 350
void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->host), temp_v0 = ((M2C_UNK) arg0->unk04->PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009A08);
#endif

#if FW_VERSION >= 350
void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->host), temp_v0 = ((M2C_UNK) arg0->unk04->PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009A60);
#endif

#if FW_VERSION >= 350
void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->host), temp_v0 = ((M2C_UNK) arg0->unk04->PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009AB8);
#endif

#if FW_VERSION >= 350
void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->host), temp_v0 = ((M2C_UNK) arg0->unk04->PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009B10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009C38(void) {
    ((void (*)(void))func_00009B10)();
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000086E8);
#endif

#if FW_VERSION == 201
void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}
#endif

#if FW_VERSION >= 282
void func_00009B68(void) {
    ((void (*)(void))func_00009B10)();
}

void func_00009B84(void) {
    func_00009C30();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009BA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009C94);
#endif

#if FW_VERSION >= 282
void func_00009BF8(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_00009C14(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009C30);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009CC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00008804(void) {

}
#endif

#if FW_VERSION >= 282
void func_00009D44(void) {
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022584);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022408);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022420);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009528);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022434);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009D4C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009E30);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009F20);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009FA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000996C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A28C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AAF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009B08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000091A4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022488);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00023040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A144);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A154);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A304);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A500);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A878);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AA0C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AAD4);

Class_00022488::~Class_00022488() {
    Close();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000ABBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000CE64);
#endif

#if FW_VERSION >= 282
void func_0000ABBC(SdSaveParam *arg0) {
    arg0->unkA34 = 0;
    arg0->unkA38 = 0;
    arg0->unkA3C = 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000ABCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000095E4);
#endif

#if FW_VERSION >= 282
s32 func_0000AC3C(struct Unk_func_0000AC3C_0 *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk4, (SuStateObj *)arg1, 2) > 0) ? 0 : -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AC68);

s32 func_0000ACE0(struct Unk_func_0000ACE0_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = arg0->unkA3C;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000B34C(temp_v0), 0);
    }
    return var_v1;
}

s32 func_0000AD20(struct Unk_func_0000AD20_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = arg0->unkA3C;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000B75C(temp_v0, arg1), 0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AD60);

void func_0000AE00(struct Unk_func_0000AE00_0 *arg0) {
    func_0000C2E4(arg0->unkA3C);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AE1C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AEB4);

s32 func_0000AF00(struct Unk_func_0000AF00_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = arg0->unkA3C;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000C3A8(temp_v0), 0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AF40);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B028);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B0FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B124);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009680);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00009680(SdSaveParam *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = ((SpSaveA40 *)arg0)->unkA40;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000BB94(temp_v0), 0);
    }
    return var_v1;
}

s32 func_0000B58C(SpSaveA40 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = arg0->unkA40;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000BF70(temp_v0, arg1), 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000ACE8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B5CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000096D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B160);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B200);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B34C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B544);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B75C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000BA18);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022488);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022490);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000BC50);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000BDD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000224A0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C0F0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C2E4);

s32 func_0000C304(struct Unk_func_0000C304_0 *arg0, s32 *arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = arg0->unk50;
    }
    if (arg1 != NULL) {
        *arg1 = arg0->unk4C;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C32C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C3A8);

void func_0000C3FC(s32 arg0) {
    func_0001851C(arg0 + 0x24, 0, 0);
}

s32 func_0000C420(void) {
    return __builtin_allegrex_min(func_00018A60(0x2710, 0x2710, 0x2710, 0x2710), 0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C450);

Class_000224C8::Class_000224C8(s32 arg1) : unk4(0), unk8(arg1), unkC(0) {
}

Class_000224C8::~Class_000224C8() {
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C570);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C66C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C8C4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000C98C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000CA98);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000CC10);

s32 func_0000CD88(struct Unk_func_0000CD88_0 *arg0, u32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg0->unkC;
    var_a2 = 0;
    if ((temp_v1 != 0) && ((u32) arg0->unk4 >= arg1)) {
        var_a2 = temp_v1 + (arg1 * 0x68);
    }
    return var_a2;
}
#endif
