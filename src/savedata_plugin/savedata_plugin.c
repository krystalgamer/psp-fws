/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", module_start);
#else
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

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000015C);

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

#if FW_VERSION == 100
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
    Class_00020768 *obj = new Class_00020768();
    D_00022EE0 = (struct Unk_D_00022EE0 *) obj;
    obj->vfunc08(view, 0);
    view->SetEventHandler(D_00021AB8);
    view->SetInterface(1, D_00021AA8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000001D0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020738);

void func_000002A0(void) {
    s32 g = (s32) D_00022EE0;

    if (g != 0) {
        void *v = M2C_FIELD(g, void **, 0x1C);

        D_00021CA4 = 0;
        M2C_FIELD(*(void ***) v, void (**)(void *, const char *, s32), 0x54)(v, D_00020738, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000002A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION == 100
void func_0000030C(void) {
    s32 g = (s32) D_00022EE0;

    if (g != 0) {
        M2C_FIELD(*(void ***) g, void (**)(void *), 4)((void *) g);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000030C);
#endif

#if FW_VERSION < 350
void func_00000348(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00022E0C));
}
#else
void func_00000348(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00023634));
}
#endif

#if FW_VERSION < 150
Class_00020768::Class_00020768() {
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000036C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000003A8);
#endif

#if FW_VERSION == 100
Class_00020768::~Class_00020768() {
    delete unk2C;
    delete unk20;
    if (unk14 != NULL) {
        unk14->mC();
    }
    delete unk24;
    vsh::FixedAlloc::Instance()->Unlock(&D_00020748);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020748);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020768D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020768D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00020768D0Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000064C);
#endif

#if FW_VERSION == 100
s32 func_00000764(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s8 *, 0x51) = 0;
    if (temp_v0 != 0) {
        func_00005E68(temp_v0, 0);
    }
    return func_00013C5C(arg0) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020768);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_2D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN16Class_00021CA0_3D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021CA0D2Ev);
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
INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021CA0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin", _ZN14Class_00021CA0D0Ev);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021C80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000660);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000778(void *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s8 *, 0x53) = 0;
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    if (temp_v0 != 0) {
        func_00005E68(temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION == 271
s32 func_00000778(void *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    if (temp_v0 != 0) {
        func_00006D54(temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION == 260
s32 func_00000778(void *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    if (temp_v0 != 0) {
        func_00005E68(temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00000778(void *arg0) {
    s32 temp_v0;

    func_00012C88(arg0, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s8 *, 0x4F) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    if (temp_v0 != 0) {
        func_00005E68(temp_v0, 0);
    }
    return func_00012C54(arg0) != 0;
}
#endif

#if FW_VERSION < 282
void func_000007B4(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_102_P4 + LAYOUT_201_M4 + LAYOUT_271_M4)) = 0;
    if (M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_201_M12 + LAYOUT_271_P72)) != 0) {
        M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_102_P4 + LAYOUT_201_M4 + LAYOUT_271_M4)) = func_00000960();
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
        arg0->unk50 = func_00000960();
    }
}
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000960);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000860);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000008D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000094C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_271_M4));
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000890);
#endif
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000A60);
#else
void func_00000A60(s32 arg0) {
    s32 temp_s0;
    void **temp_a0;

    func_00009EC0(M2C_FIELD(D_00022EE0, s32 *, 0x28));
    func_0000D9C8(M2C_FIELD(D_00022EE0, s32 *, 0x14), arg0, (s32) &func_00001F34, (s32) D_00022EE0);
    func_000139B8(D_00022EE0, arg0, D_00022EE0);
    temp_s0 = M2C_FIELD(D_00022EE0, s32 *, 0x24);
    temp_a0 = M2C_FIELD(D_00022EE0, void ***, 0x1C);
    func_00009A10(temp_s0, arg0, M2C_FIELD(*temp_a0, s32 (**)(void **), 0x30)(temp_a0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021CA0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000009C8);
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

#if FW_VERSION == 100
extern "C" void func_00001258(void *a, s32 b);
extern "C" void func_00004670(paf::PhWidget *w, void *o, s32 x);
extern "C" void func_00000BE4(paf::PhWidget *w) {
    void *d = D_00022EE0;
    s32 t = M2C_FIELD(d, s32 *, 0x30);
    func_0000FA70(t, 0, (s32) &D_0002197C);
    func_0000FA70(M2C_FIELD(d, s32 *, 0x30), 2, (s32) "savedata_title_text");
    func_0000FA70(M2C_FIELD(d, s32 *, 0x30), 3, (s32) "detail_text");
    func_0000FA70(M2C_FIELD(d, s32 *, 0x30), 4, (s32) "detail_sub_text");
    if (M2C_FIELD(M2C_FIELD(d, void **, 0x28), u8 *, 4) != 0) {
        if (func_00009FAC(M2C_FIELD(d, void **, 0x28)) == 0) {
            func_00004670(w, d, 1);
            func_00001258(d, 0x80102101);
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
void func_00000DBC(void *arg0) {
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x61) == 0) {
            func_00006DCC(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x334));
            func_0000D214(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *), 0x10)(arg0));
            func_0000D1FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *), 0x10)(arg0));
        }
        func_00001964((s32) arg0, 0x80101001);
    }
}

void func_00000E40(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 *, 0x60) = 1;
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

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000B18);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021ABC);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000F20);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000DC0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000EC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000F3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000010A0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00000F54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000011B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001340);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00001340(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0 != NULL) {
        var_v1 = 0x8010300B;
        if (M2C_FIELD(arg0, u8 *, (0x5C + LAYOUT_271_P4)) == 0) {
            var_v1 = -1;
            if (Job_isCanceled(arg1) == 0) {
                var_v1 = func_0000B5E4(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *), 0x10)(arg0), 0, 0x800, (s32) &func_000010A0, arg1);
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000013A0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001498);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001820);
#endif

#if FW_VERSION == 100
s32 func_00001124(void *arg0, s32 job) {
    if (Job_isCanceled(job) != 0) {
        sce_paf_private_printf(D_000207D4, D_000207C4, 0x167);
        return -1;
    }
    return func_0000A0AC(M2C_FIELD(arg0, s32 *, 0x28), 0, 0x800);
}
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

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000150C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000012E4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001564);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001610);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001258);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000015E0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001964);
#endif

#if FW_VERSION == 100
extern const float D_000208A4;
extern "C" void func_00000DC0(void *list, float f);
extern "C" void func_00001B90(paf::PhWidget *w) {
    struct Unk_D_00022EE0 *o = D_00022EE0;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = M2C_FIELD(o, void **, 0x20);
    M2C_FIELD(o, paf::PhXmList **, 0x38) = l;
    func_000102C4(t, (s32) D_00022EE0, M2C_FIELD(l, s32 *, 0x334));
    M2C_FIELD(o, paf::PhXmList **, 0x38)->SetItemType(7, 0xFFFF);
    M2C_FIELD(o, paf::PhXmList **, 0x38)->SetItemNum(0);
    paf::PhXmList *y = M2C_FIELD(o, paf::PhXmList **, 0x38);
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = M2C_FIELD(o, paf::PhXmList **, 0x38);
    z->ShowFade(D_000208A4, 1, 0);
    func_00000DC0(M2C_FIELD(o, void **, 0x38), 0.0f);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208A4);
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001B90);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001C50);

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
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001E90);
#endif

#if FW_VERSION == 100
void func_00001E90(s32 arg0, void *arg1) {
    struct Unk_D_00022EE0 *temp_s0;
    void *temp_a0;

    if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
        temp_s0 = D_00022EE0;
        if (sce_paf_private_strcmp(func_0001351C(M2C_FIELD(temp_s0, s32 *, 0x1C)), &D_0002197C) == 0) {
            if (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), u8 *, 5) == 1) {
                func_000040D0(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), void **, 0x58));
                func_0000FD8C(M2C_FIELD(temp_s0, s32 *, 0x2C), arg0, M2C_FIELD(arg1, s32 *, 0xC));
                temp_a0 = M2C_FIELD(temp_s0, void **, 0x20);
                M2C_FIELD(M2C_FIELD(temp_a0, void **, 0), M2C_UNK (**)(void *, s32), 0xC)(temp_a0, arg0);
                func_00005FCC((s32) M2C_FIELD(temp_s0, void **, 0x20), arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001E04);
#endif

#if FW_VERSION == 100
extern const float D_000208A8;
extern const float D_000208AC;
extern const float D_000208B0;
extern char D_00021A90[], D_00021AA4[], D_00021AB4[];
extern "C" void func_00001F70(s32 arg0, void *arg1) {
    struct Unk_D_00022EE0 *o;
    void **c;
    if ((M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) return;
    o = D_00022EE0;
    if (M2C_FIELD(M2C_FIELD(o, u8 **, 0x24), u8 *, 4) == 0) return;
    if (func_00009FAC(M2C_FIELD(o, void **, 0x28)) == 0) return;
    func_000022C8(8);
    M2C_FIELD(o, paf::PhWidget **, 0x38)->SetAnim(0x1000001, D_000208B0, 0.0f, 4, vec4(D_000208A8, 0.0f, 0.0f, D_000208AC));
    c = M2C_FIELD(o, void ***, 0x1C);
    func_000111A4(c, (s32) M2C_FIELD(*c, void *(**)(void **), 0x24)(c), (s32) D_00021A90, (s32) D_00021AA4, 0, (s32) D_00021AB4, 0);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208A8);
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208AC);
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000208B0);
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001F70);
#endif

#if FW_VERSION == 103
void func_00001DE4(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_000009C8(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001F58(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_000009C8(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION == 100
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

s32 func_00001C2C(s32 a, s32 b, s32 c) {
    ((Unk1C2CO *) D_00022EE0)->unk1C->v28()->PlaySound(D_00021938);
    return func_000009C8(a, b, c);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001C2C);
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
void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002144();
}
#endif

Str_000020C4::~Str_000020C4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

#if FW_VERSION == 100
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

#if FW_VERSION == 100
void func_00001E10(u8 ok) {
    paf::View *v = paf::View::Find(D_00021AE8);
    if (v != 0) {
        SuSysIf *i = (SuSysIf *) v->GetInterface(1);
        if (i != 0) {
            if (ok) {
                i->unk18(10);
            } else {
                i->unk18(11);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001E10);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002218);
#endif

#if FW_VERSION == 100
void func_000022C8(s32 arg0) {
    paf::View *v = paf::View::Find(D_00021AE8);

    if (v != NULL) {
        void **iface = (void **) v->GetInterface(1);
        if (iface != NULL) {
            ((void (*)(s32)) iface[6])(arg0);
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
void func_00001ED0(void *arg0, s32 arg1) {
    void **temp_a0;

    func_00005EF8(M2C_FIELD(arg0, s32 *, 0x20));
    func_0000D214(M2C_FIELD(arg0, s32 *, 0x28));
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK), 0x14)(temp_a0, 2);
    func_000007B4(arg0);
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, 9);
}
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021AE8);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021594);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000215A4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000215B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000215C8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000020C8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000020FC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002000C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E38_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E38_v150);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E48_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000223C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002270);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00001F34);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000022B8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002338);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002354);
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

#if FW_VERSION == 100
void func_000025D8(s32 arg0) {
    func_000139B8(D_00022EE0, arg0, D_00022EE0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000025D8);
#endif

void func_00002600(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_0000273C((s32) D_00022EE0);
    }
}

#if FW_VERSION == 100
extern "C" void func_00002638(s32 a, void *ev) {
    static const char fn[] = "OnContextMenu";
    if (((u32) M2C_FIELD(ev, u32 *, 8) >> 8) & 0x80) return;
    Unk1C2CO *d = (Unk1C2CO *) D_00022EE0;
    sce_paf_private_printf("%s\n", fn);
    d->unk1C->v28()->PlaySound("snd_cancel");
    func_0000273C((s32) d);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002638);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B80);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021B8C);

#if FW_VERSION == 100
extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
extern "C" void func_000026A0(void) {
    ((paf::PhXmList *) M2C_FIELD(D_00022EE0, void **, 0x38))->BlinkEnd(10.0f);
    ((paf::PhXmList *) M2C_FIELD(D_00022EE0, void **, 0x38))->ShowItems(200.0f, 0.0f);
    ((paf::PhXmList *) M2C_FIELD(D_00022EE0, void **, 0x38))->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
    void *g = M2C_FIELD(M2C_FIELD(M2C_FIELD(D_00022EE0, void **, 0x20), void **, 0x58), void **, 0x1C);
    if (g != 0) sceVshCommonGui_61A1FA3A(g, 200.0f, 0.0f);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000026A0);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000273C);

#if FW_VERSION == 100
extern "C" void func_0000283C(void *arg0, s32 arg1) {
    void **temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
    if (((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->PageRoot(D_00021B5C) == 0) return;
    if (((arg1 == 0x80101003) | (arg1 == 0x80101001)) == 0) return;
    func_0000273C((s32) arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000283C);
#endif

#if FW_VERSION == 100
void func_000028C8(paf::PhWidget *w) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;

    if (list != NULL) {
        list->SetSelected(0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000028C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000279C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000293C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000023EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000025F0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002554);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002928);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002AC4);
#endif

#if FW_VERSION == 100
void func_00002BD8(s32 arg0) {
    func_000139B8(D_00022EE0, arg0, D_00022EE0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002BD8);
#endif

void func_00002C00(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00002D74((s32) D_00022EE0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002C38);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002D74);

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

#if FW_VERSION == 100
extern const char D_000209C0[12];
extern "C" void func_00002EB0(void *arg0, s32 arg1) {
    void **temp_a0;
    if (arg0 == NULL) return;
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
    if (((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->PageRoot(D_000209C0) == 0) return;
    if (arg1 == 0x80101001) { func_00002D74((s32) arg0); return; }
    if (arg1 == 0x80101003) { func_00002D74((s32) arg0); return; }
}
extern const char D_000209C0[12] = "page_info";
#else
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

    temp_v1 = M2C_FIELD(D_00022EE0->unk58, s32 *, 0x30);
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

#if FW_VERSION < 150
extern "C" void func_00003934(paf::PhWidget *w) {
    paf::PhInfoList *l = (w != NULL && w->vIsInherit(paf::PhInfoList::WidgetType())) ? (paf::PhInfoList *) w : NULL;
    if (l != NULL) {
        l->vfunc54(1, 0.0f);
        l->KillTimerCB(0x1000003);
    }
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003934);
#endif

#if FW_VERSION == 100
extern "C" void func_000039E4(s32 a, s32 b) {
    void *d = D_00022EE0;
    s32 m;
    func_000139B8(d, a, d);
    func_00001E10(0);
    m = M2C_FIELD(M2C_FIELD(d, void **, 0x1C), s32 *, 0x30);
    switch (m) {
    case 0:
        func_0000625C(a, b, d);
        break;
    case 1:
        func_00009CC8(a, b, d);
        break;
    }
}
#elif FW_VERSION != 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000039E4);
#endif

#if FW_VERSION != 271
#if FW_VERSION == 100
extern "C" void func_00003A80(s32 a, void *ev) {
    void *d;
    s32 m;
    if (((u32) M2C_FIELD(ev, u32 *, 8) >> 8) & 0x80) return;
    func_00010104(3, 0);
    d = D_00022EE0;
    m = M2C_FIELD(M2C_FIELD(d, void **, 0x1C), s32 *, 0x30);
    switch (m) {
    case 0:
        func_000062B8(a, ev, d);
        break;
    case 1:
        func_00008804(a, ev, d);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003A80);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002C0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00002F7C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(D_00022EE0, void **, (0x1C + LAYOUT_201_M12)), s32 *, 0x30);
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003AC8);
#endif

#if FW_VERSION >= 282
void func_00003B18(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(D_00022EE0->unk58, s32 *, 0x30);
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009D4C(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_000072FC(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000882C(s32, s32, void *);
extern "C" void func_000062DC(s32, s32, void *);

extern "C" void func_00003B70(s32 arg0, s32 arg1) {
    func_00010104(3, 1);
    switch (M2C_FIELD(M2C_FIELD(D_00022EE0, void **, 0x1C), s32 *, 0x30)) {
    case 1:
        func_0000882C(arg0, arg1, D_00022EE0);
        break;
    case 0:
        func_000062DC(arg0, arg1, D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003B70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021D0C);
#endif

#if FW_VERSION == 100
extern const char D_000209CC[16];
extern "C" s32 func_000063BC(void *a, void *b, s32 c);
extern "C" s32 func_00003C08(void *arg0, s32 arg1) {
    void **temp_a0;
    void *page;
    if (arg0 == NULL) return 0;
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
    page = ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->PageRoot(D_000209CC);
    if (page == 0) return 0;
    switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x30)) {
    case 0:
        return func_000063BC(page, arg0, arg1);
    case 1:
        return func_00009F20((s32) page, arg0, arg1);
    default:
        return 0;
    }
}
extern const char D_000209CC[16] = "page_operate";
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003C08);
#endif

#if FW_VERSION == 100
Class_00021DA8::Class_00021DA8(s32 owner) : Class_00022578(owner), tex(0), unk24(0), unk28(0) {
    Init();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002D00);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D0C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DFC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003EEC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002DB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003108);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000031F8);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002EA8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00002F98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
    func_000040D0(arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000040C0);
#endif

#if FW_VERSION < 201
void func_00004048(struct Unk_func_00004048_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    func_00005A64(arg0->pad20, 0);
    func_00005ADC(&arg0->pad20[4], 0);
    func_00005B38(&arg0->pad20[8], 0);
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    func_000040D0(arg0);
}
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
    func_000040D0(arg0);
}

void func_000040AC(struct Unk_func_000040AC_0 *arg0) {
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    func_0000F280((Class_00022578*) arg0);
}
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000040D0);

#if FW_VERSION < 103
s32 func_00003214(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0x2C) == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003234);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00003234(void *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) operator new((unsigned int) (0x50)));
    vsh_DE027583(temp_s1, arg1, 0, 0, ((s32) ((paf::PhWidget *) (arg1))->paf::PhWidget::FindChild((char const*) ("savedata_list"), 0)));
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_s1;
}
#endif

#if FW_VERSION < 150
void func_00003234(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x60)));
    sceVshCommonGui_35D57A35(temp_v0, arg1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0;
}
#endif

#if FW_VERSION < 260
void func_0000328C(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_0000F298(arg0, arg2, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004204);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004320);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004438);

void func_00004598(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x80) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 3) {

            } else {
                func_000045E8(arg1, arg2, arg3);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_00004DE4(void);
extern "C" void func_000036F8(void);
extern "C" void func_000032B0(void *self, void *x, void *y, s32 z) {
    void *p;
    func_0000F298((Class_00022578 *) self, z, 1);
    if (x != 0) {
        if (y != 0) {
            if (func_0000CA78(self) == 0) {
                M2C_FIELD(self, void **, 0x18) = y;
                M2C_FIELD(self, void **, 4) = x;
                func_0000C9A4(self, 2);
                p = M2C_FIELD(x, void **, 0x18);
                M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_00004DE4, self, -1, -1, (M2C_UNK *) func_000036F8);
                func_0000E500(p, M2C_FIELD(self, s32 *, 0xC));
                func_0000E554(M2C_FIELD(x, void **, 0x18), M2C_FIELD(self, s32 *, 0xC), 2);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000032B0);
#endif
#endif

#if FW_VERSION >= 282
void func_000041D4(struct Unk_func_000041D4_0 *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) operator new((unsigned int) (0x50)));
    vsh_DE027583(temp_s1, arg1, 0, 0, ((s32) ((paf::PhWidget *) (arg1))->paf::PhWidget::FindChild((char const*) ("savedata_list"), 0)));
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
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004DE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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

void func_00004678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x80) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 3) {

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
    vsh_FA1DE461(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, (0x14 + LAYOUT_271_M4)), void **, (0x44 + LAYOUT_271_M32)), s32 *, 0x1C), &func_00004A40, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004A40);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004AC0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004D74);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005120);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000054E0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005904);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000059B8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000036F8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A08);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_00004DE4(void);
extern "C" void func_000036F8(void);
extern "C" s32 func_00003A40(void *self) {
    void *p;
    s32 t = M2C_FIELD(self, s32 *, 0x14);
    if (t == -1) {
        if (M2C_FIELD(self, s32 *, 8) != 1) return 0;
    }
    if (t != -1) {
        M2C_FIELD(self, s32 *, 0x10) = t;
        M2C_FIELD(self, s32 *, 0x14) = -1;
    }
    M2C_FIELD(self, void **, 0x18) = func_0000A958(M2C_FIELD(M2C_FIELD(self, void **, 4), SuTable10 **, 0x28), M2C_FIELD(self, s32 *, 0x10));
    func_0000C9A4(self, 2);
    p = M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_00004DE4, self, -1, -1, (M2C_UNK *) func_000036F8);
    func_0000E500(p, M2C_FIELD(self, s32 *, 0xC));
    func_0000E554(M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x18), M2C_FIELD(self, s32 *, 0xC), 3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003A40);
#endif
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003C14);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003CA0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003CC0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005190);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005550);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005954);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005A04);
#endif

template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p) : ptr(p) {
    AddRef();
}

#if FW_VERSION == 100
extern "C" M2C_UNK func_00005A64(void *a0, M2C_UNK a1) {
    paf::SurfaceRCPtr<paf::Surface> *self = (paf::SurfaceRCPtr<paf::Surface> *)a0;
    paf::Surface *p = (paf::Surface *)a1;
    if (self->ptr != p) {
        if (self->ptr != 0 && --self->ptr->refCount <= 0) {
            delete self->ptr;
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005A64);
#endif

extern "C" M2C_UNK func_00005ADC(void *a0, M2C_UNK a1) {
    paf::MiconRCPtr<Mp_00005B94> *self = (paf::MiconRCPtr<Mp_00005B94> *)a0;
    Mp_00005B94 *p = (Mp_00005B94 *)a1;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

extern "C" M2C_UNK func_00005B38(void *a0, M2C_UNK a1) {
    paf::MiconRCPtr<Mp_00005BC4> *self = (paf::MiconRCPtr<Mp_00005BC4> *)a0;
    Mp_00005BC4 *p = (Mp_00005BC4 *)a1;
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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003CE8);
#endif

#if FW_VERSION == 100
Class_00020A08::~Class_00020A08() {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(this, s32 *, 8);
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(this, s32 *, 0xC), 0, temp_v1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003D40);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DA0);
#else
Class_00021DC0::~Class_00021DC0() {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(this, s32 *, 8);
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(this, s32 *, 0xC), 0, temp_v1);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003DF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003E58);
#else
void func_00003E58(s32 **arg0) {
    *arg0 = &D_00021DD0;
}
#endif

#if FW_VERSION < 282
void func_00003E68(M2C_UNK **arg0) {
    *arg0 = &D_00021DD0;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 100
Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0(arg1) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003E90);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0((int) (arg1)), unk18(0), unk1C(1) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003EC0);
#endif

#if FW_VERSION < 282
Class_00021E38::~Class_00021E38() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00003F78);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_00004158(paf::PhWidget *w, void *o);
extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, void *o) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (o == 0) return;
    if (M2C_FIELD(o, u8 *, 0x51) != 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    l = (Class_000227B8Ex *) M2C_FIELD(o, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    if (func_0000CA3C(p) != 0) {
        w->KillTimerCB(0xD3);
        func_00004158(w, o);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000040B0);
#endif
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
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DC0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A08);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DD0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004158);

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
extern "C" void func_00004670(paf::PhWidget *w, void *o, s32 x);
extern "C" void func_0000459C(paf::PhWidget *w, paf::PhTimer *t, s32 b, void *o) {
    void *c;
    void *l;
    s32 idx;
    const char *key;
    if (M2C_FIELD(o, u8 *, 0x51) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    l = M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x58);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    if (func_0000CA04(l, idx) == 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    key = (const char *) func_0000FB1C((SuKeyTable *) M2C_FIELD(o, void **, 0x30), 3);
    c = w->FindChild(key, 0);
    if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) return;
    if (sce_paf_private_strncmp((const char *) func_0001351C(M2C_FIELD(o, s32 *, 0x1C)), D_00020A4C, 0xE) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    func_00004670(w, o, 0);
    w->KillTimerCB(0xC8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000459C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004670);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004BD8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004C08);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004C6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004F20);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004F68);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005040);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000050E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000583C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021084);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A4C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005558);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005170(void *arg0) {
    sceVshCommonGui_FA1DE461(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x58), s32 *, 0x1C), &func_000051A0, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000051A0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005204);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000054B8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005500);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000559C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000055E4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005684);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005B08);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021FE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A4C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A40);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021744_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022004);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A4C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020A98);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020AC8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020ACC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004670);

void func_00004950(void *arg0) {
    sceVshCommonGui_FA1DE461(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x58), s32 *, 0x1C), (M2C_UNK *) &func_00004980, arg0);
}

void func_00004980(void *arg0) {
    void **o = M2C_FIELD(arg0, void ***, 0x1C);
    s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot(D_00020A4C);

    if (page != 0) {
        func_000049E4((void *) page, arg0, 1);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000049E4);

void func_00004C98(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
    w->SetInterval(0xD4, 16.0f, func_00004CE0, arg);
}

extern const float D_00020AE8;
extern "C" void sceVshCommonGui_1BCCB74A(void *gui, float time, float delay);
extern "C" void func_00004CE0(paf::PhWidget *w, paf::PhTimer *t, int id, void *o) {
    if (o == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    if (__builtin_expect(func_0000CA3C(M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x58)) == 0, 1)) return;
    if (func_00003214(M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x58)) == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    void *g = M2C_FIELD(o, void *volatile *, 0x20);
    void *h = M2C_FIELD(g, void **, 0x58);
    g = M2C_FIELD(h, void **, 0x1C);
    sceVshCommonGui_1BCCB74A(g, D_00020AE8, 0.0f);
    w->KillTimerCB(0xD4);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020AE8);

void func_00004D70(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
    w->SetInterval(0xD2, 16.0f, func_00004DB8, arg);
}

#if FW_VERSION == 100
extern "C" void func_00004E58(paf::PhWidget *w, void *o);
extern "C" void func_00004DB8(paf::PhWidget *w, paf::PhTimer *t, s32 b, void *o) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    l = (Class_000227B8Ex *) M2C_FIELD(o, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (func_0000CA3C(p) == 0) return;
    w->KillTimerCB(0xD2);
    func_00004E58(w, o);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004DB8);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00004E58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005358);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005464);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000054FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005DE4);
#endif

#if FW_VERSION >= 102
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

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0000D7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    func_0000E840(arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION == 260
void func_000061E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_0000E840((s32) arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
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

void func_00006CD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((void *) arg0, arg1, arg2);
    temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
    func_00003D14(temp_v0, arg1);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_2;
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005630);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006114);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000061D8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006630);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000066F4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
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

#if FW_VERSION >= 102 && FW_VERSION < 271
Class_00022070::Class_00022070() {
}
#endif

#if FW_VERSION >= 282
Class_00022070_b2::Class_00022070_b2() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000603C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000060BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006FF0);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021DF8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E0C);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E24);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021E48);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void a5AA8_57D4(void *, s32) __asm__("func_00005AA8");

extern "C" void func_000057D4(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 *q = p + 1;
    if (q[1] != 0 && func_0000BC04((void *)p[0xD]) == 0) {
        u32 n = q[1] - 1; s32 t = *(s32 *)(p[1] + (n << 2));
        p[5] = t;
        a5AA8_57D4(q, t);
        func_0000BDF0(p[0xD], p[6], p[7], (s32)(p + 5));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000057D4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005854);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000058E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void func_00005AA8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00005AEC((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005AEC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005BB0(void *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00020CB8;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_00005DEC((s32) arg0, arg1, arg2);
}

void func_00005C10(void *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00020CB8;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_00005DEC((s32) arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005C10);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005D68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00005DEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((void *) arg0, arg1, arg2);
    temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
    func_00003D14(temp_v0, arg1);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        M2C_FIELD(arg0, s32 *, 0x40) = temp_v0_2;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005DEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((void *) arg0, arg1, arg2);
#if FW_VERSION == 100
    temp_v0 = (s32) new Class_00021DA8(arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x34)));
    func_00003D14(temp_v0, arg1);
#endif
    M2C_FIELD(arg0, s32 *, 0x58) = temp_v0;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        temp_v0_2 = (s32) new Class_00022560(arg1);
#else
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
#endif
        M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_2;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005E68);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006464);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005EF8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005F3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006254);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_000068E0(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x6E);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x78);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x65);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022070);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021958);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00005FCC);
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

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021F98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006C64);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D60);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006DC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000692C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A08);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006AD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006048);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000060B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000061EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000625C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000219BC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021314);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000062B8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000220B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020514);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002056C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022284);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000222D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000062B8(void) {

}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022284);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000222D8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021FAC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00021FCC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022070);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022088);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000703C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007114);
#endif

#if FW_VERSION >= 350
void func_00007114(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4)))->paf::View::PageRoot((char const*) ((char*) &D_00022088)));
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

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000213B0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022368);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022378_v150);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221D4);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022200);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020DB4);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002221C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000221FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00020690);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_0002223C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022254);
#endif

#if FW_VERSION >= 102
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

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022348);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000065CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006CF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006DD8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006F6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006F7C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000063BC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B9C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006BAC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000067EC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000067FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(s32 arg0) {
    return D_00021CA8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006930);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006AA0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006B30);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007CB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006A64);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000074D4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007630);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007114);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008344);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008434);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000078EC);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007A48);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006CD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00006D58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007050);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008AC8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000076E0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007798);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000077F8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008C2C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007900);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008550);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007984);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00007984(void *arg0, void *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    temp_a0 = M2C_FIELD(arg1, void ***, 0x1C);
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1D0), (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008C48);
#endif

#if FW_VERSION >= 350
void func_00008D14(struct Unk_func_00008D14_0 *arg0, struct Unk_func_00008D14_1 *arg1) {

    func_00010104(3, 1);
    func_0000767C(3);
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) ((s32) ((paf::View *) (arg1->unk4))->paf::View::GetString((char const*) (&D_00022270))), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_00010184((struct Unk_func_00010184_0 *) arg1->unk1C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00008F6C, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00008D14(struct Unk_func_00008D14_0 *arg0, struct Unk_func_00008D14_1 *arg1) {

    func_00010104(3, 1);
    func_0000767C(3);
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) ((s32) ((paf::View *) (arg1->unk4))->paf::View::GetString((char const*) (&D_00022270))), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_00010184(arg1->unk1C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00008F6C, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION >= 102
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

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007C24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008B4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00007E9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008F6C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000902C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009234);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009438);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000080E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009570);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000095F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009D5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000081E4(void *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260(M2C_FIELD(arg0, s32 *, 0x2C));
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = M2C_FIELD(arg0, void ***, 0x1C);
            M2C_FIELD(*temp_a0_2, M2C_UNK (**)(void **), 0x1C)(temp_a0_2);
            temp_s0 = M2C_FIELD(arg0, void ***, 0x1C);
            func_00011224(temp_s0, M2C_FIELD(*temp_s0, s32 (**)(void **), 0x24)(temp_s0), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009868);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0001130C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009888);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C(arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008494);
#endif

#if FW_VERSION >= 282
void func_0000992C(struct Unk_func_0000763C_0 *arg0) {
    if (arg0 != NULL) {
        func_0000763C(arg0);
        func_0000283C(arg0, 0x80101003);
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000099B0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000099B0);
#endif

#if FW_VERSION >= 350
void func_000099B0(void *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x1C)), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009A08(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009A08);
#endif

#if FW_VERSION >= 350
void func_00009A08(void *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x1C)), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009A60(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009A60);
#endif

#if FW_VERSION >= 350
void func_00009A60(void *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x1C)), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009AB8(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009AB8);
#endif

#if FW_VERSION >= 350
void func_00009AB8(void *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x1C)), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) ((char*) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009B10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009C38(void) {
    func_00009B10();
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000086E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_000086E8(void) {
    func_00009B10();
}
#endif

#if FW_VERSION >= 282
void func_00009B68(void) {
    func_00009B10();
}

void func_00009B84(void) {
    func_00009C30();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009BA0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009BA0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00008770(void *arg0) {
    func_00009BA0(arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009C94);
#endif

#if FW_VERSION >= 282
void func_00009BF8(void *arg0) {
    func_00009BA0(arg0);
}

void func_00009C14(void *arg0) {
    func_00009BA0(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009C30);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009CC8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008804);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00008804(void) {

}
#endif

#if FW_VERSION >= 282
void func_00009D44(void) {
}
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000215B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022584);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022408);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022420);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008E70);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_000223F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009528);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022434);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009D4C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009E30);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009F20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00009F20(s32 arg0, void *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(M2C_FIELD(arg1, s32 *, 0x2C));
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009FA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009414);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000996C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A28C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AAF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009B08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_000091A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00022488);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin", D_00023040);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A144);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A1AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000932C);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009408);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A154);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A304);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A500);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000A878);

INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AA0C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000AAD4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_00022488::~Class_00022488() {
    func_0000CE64((s32) this);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
Class_00022488::~Class_00022488() {
    func_0000ABCC((s32) this);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000ABBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000CE64);
#endif

#if FW_VERSION >= 282
void func_0000ABBC(struct Unk_func_0000ABBC_0 *arg0) {
    arg0->unkA34 = 0;
    arg0->unkA38 = 0;
    arg0->unkA3C = 0;
}
#endif

#if FW_VERSION == 102
s32 func_0000ABCC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16));
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16)) = 0;
    }
    return var_v0;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000ABCC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009574);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009D5C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin", func_000095E4);
#endif

#if FW_VERSION >= 282
s32 func_0000AC3C(struct Unk_func_0000AC3C_0 *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk4, arg1, 2) > 0) ? 0 : -1;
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

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_0000B0FC(void *arg0, s32 arg1) {
    return (func_00017FD4(M2C_FIELD(arg0, s32 *, 4), arg1, 2) > 0) - 1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_0000B0FC(void *arg0, s32 arg1) {
    return (func_00017FD4(M2C_FIELD(arg0, s32 *, 4), arg1, 2) > 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin", func_0000B124);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin", func_00009680);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00009680(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA40 + LAYOUT_271_M4));
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000BB94(temp_v0), 0);
    }
    return var_v1;
}

s32 func_0000B58C(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA40 + LAYOUT_271_M4));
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

#if FW_VERSION >= 102 && FW_VERSION < 260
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
