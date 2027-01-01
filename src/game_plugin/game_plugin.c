/* lang: c++ */
/* cflags: -Os -ffunction-sections */
/* cflags[100,102,103,150,152]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/game_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000868(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0000FC3C();
    return 0;
}
#else
s32 module_stop(void) {
    func_00010A38();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 sceVshCommonUtil_5A3449D5(s32 *);
s32 vshRegSysconfGetParentalLockLevel(s32 *);
s32 sceVshCommonUtil_B296D591(u32 *, u32 *, u32 *, u32 *);
s32 func_000078EC(s32);
s32 func_00007EE4(void *);
s32 func_00008FDC(void *);
s32 func_000095DC(s32);
void func_00000D9C(void *, void *);
void *memset(void *, int, u32);
}

struct VAlloc015C { ~VAlloc015C() {} };
struct VStr015C : public VStr {
    VAlloc015C alloc;
    VStr015C(const char *s, const VAlloc015C &a = VAlloc015C()) : alloc(a) {
        buf = &PRX_ZERO;
        len = 0;
        Assign(s);
    }
};

struct Class_00011890 {
    virtual ~Class_00011890() {}
};

/* the class names decide the order gcse puts the vtable addresses in; these three give the original's
   registers in 1.00-1.50 (func_0000015C) */
struct GameTexture : public Class_00011890 {
    virtual ~GameTexture();
    s32 unk04;
    long unk08;
    paf::SurfaceRCPtr<paf::Surface> tex;
    GameTexture() : unk04(0), unk08(0), tex(0) {}
};

struct GameFocusData : public Class_00011890 {
    virtual ~GameFocusData();
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    paf::MiconRCPtr<Mp_00000A78> icon0;
    paf::MiconRCPtr<Mp_00000AA8> icon1;
    paf::SurfaceRCPtr<paf::Surface> tex0;
    paf::SurfaceRCPtr<paf::Surface> tex1;
    GameFocusData() : unk04(0), unk08(0), unk0C(0), icon0(0), icon1(0), tex0(0), tex1(0) {}
};

struct GameContent {
    virtual ~GameContent();
    s32 id;
    s32 unk08;
    GameTexture a;
    GameFocusData b;
    VStr015C name;
    u8 buf48[0x58];
#if FW_VERSION >= 102
    u8 bufA0[0x58];
#endif
    GameSfoInfo sfo;
    GameContent(s32 i, const char *s) : id(i), unk08(0), a(), b(), name(s) {
        memset(buf48, 0, 0x58);
#if FW_VERSION >= 102
        memset(bufA0, 0, 0x58);
#endif
        memset(&sfo, 0, sizeof(sfo));
    }
};

struct PageCb015C {
    u8 pad[0x5C];
    s32 (*fn5C)(void);
    s32 unk60;
    s32 (*fn64)(void);
};
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000015C(s32 *out) {
#if FW_VERSION == 100
    sceVshCommonUtil_5A3449D5(&GP_LOCK_LEVEL);
#else
#if FW_VERSION < 150
    vshRegSysconfGetParentalLockLevel(&GP_LOCK_LEVEL);
#else
    sceVshCommonUtil_5A3449D5(&GP_LOCK_LEVEL);
#endif
    if (GP_LOCK_LEVEL < 0) {
        GP_LOCK_LEVEL = 0;
    }
#endif
    if (GP_SCANNED != 0) {
        if (GP_LAST_MEDIA == ((PageCb015C *) D_0001157C.unk10)->fn64() && D_000115B0.unk04 == 2) {
            *out = D_000115B0.unk08;
            return 0;
        }
    } else {
        GP_SCANNED = 1;
    }
    GP_LAST_MEDIA = ((PageCb015C *) D_0001157C.unk10)->fn64();
    D_000115B0.Reset();
    D_000115B0.unk04 = 1;
    if (((PageCb015C *) D_0001157C.unk10)->fn5C() == 0) {
        *out = 0;
        return 0;
    }
    if (func_000078EC(2) != 0) {
        *out = 0;
        return 0;
    }
#if FW_VERSION < 103
    if (func_00007EE4(out) != 0) {
        return -1;
    }
#else
#if FW_VERSION == 103
    if (vsh::GetMsInfo(&D_00012194, &D_00012198, 0, 0) < 0) {
#elif FW_VERSION < 152
    if (sceVshCommonUtil_B296D591(&D_00012A84, &D_00012A88, 0, 0) < 0) {
#else
    if (sceVshCommonUtil_B296D591(&D_00012A64_v152, &D_00012A68_v152, 0, 0) < 0) {
#endif
        return -1;
    }
#if FW_VERSION == 103
    if (func_00007EE4(out) != 0) {
#else
    if (func_00008FDC(out) != 0) {
#endif
        return -2;
    }
#endif
    if (*out == 0) {
        return 0;
    }
    if (func_000095DC(1) != 0) {
#if FW_VERSION < 103
        return -2;
#else
        return -3;
#endif
    }
    for (s32 i = 0; i < *out; i++) {
        void *str = 0;
        func_000093B4(i, &str);
        GameContent *item = new GameContent(i, (const char *) str);
        Class_00011F38 *mgr = &D_000115B0;
        func_00000D9C(&mgr->list, &item);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin", func_0000015C);
#endif

#if FW_VERSION < 201
void func_000003DC(s32 err, void *arg, s32 a2, s32 cancelled)
{
    if (err == 0) {
        D_000115B0.unk04 = 2;
        if (cancelled != 0) {
            D_000115B0.unk08 = 0;
            func_000075F4(&D_0001157C);
        } else {
            D_000115B0.unk08 = *(s32 *) arg;
            func_000075F4(&D_0001157C);
        }
    } else {
        D_000115B0.unk04 = 4;
    }
    operator delete(arg);
    vsh::BusyIcon_Dec();
#if FW_VERSION >= 102
    InputDevice_PspPad_Unlock();
#endif
}
#else
INCLUDE_ASM("nonmatchings/game_plugin", func_000003DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00000480(void)
{
    func_00006768();
    switch (D_0001157C.unk30) {
    case 2: {
        InputDevice_PspPad_Lock();
        s32 *result = new s32;
        *result = 0;
        Job_Start(0, func_0000015C, result, -1, -1, func_000003DC);
        vsh::BusyIcon_Inc();
        break;
    }
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        break;
    }
}
#endif

#if FW_VERSION == 103
s32 func_0000050C(s32 arg0) {
    func_000074E0(&D_0001157C, arg0);
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000050C(void) {
    func_00006BA0(0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin", D_000183F0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000183F4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018408);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018420);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001842C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018434);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018448);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018454);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001846C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018480);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000184A0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000184DC);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000184F0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000186AC);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000186B4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000186C0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018704);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018730);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000187D4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000187EC);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000187F4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018808);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00018858);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001897C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00011564);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000189B0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00011574);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00011578);
#endif

#if FW_VERSION < 103
void func_00000458(void) {
    func_00006BA0(1);
}
#endif

#if FW_VERSION == 102
/* the exit callback: starts the selected entry and tells the host */
void func_00000544(void) {
    vsh_B55C095C(D_000115D8);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
    }
}

s32 func_00000588(s32 arg0) {
    func_000074E0(&D_0001157C, arg0);
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00000474(void)
{
    paf::View *view = (paf::View *) paf::View::Find(D_00010698);

    if (view != 0) {
        GameIface *iface = (GameIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->unk0(1, func_00000458, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010698);

void func_000004D0(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    GamePluginIface *iface = (GamePluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign(D_00010698);
    param.module.Assign("game_plugin");
    param.iface = *iface;
    param.rco.Assign("flash0:/vsh/resource/auth_plugin.rco");
    param.unk34 = 0x31;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00000474);
}

void func_000005D4(s32 arg0, s32 result)
{
    func_00006768();
    D_0001157C.Shutdown();
    if (D_00011670 != 0) {
        D_00011670->fn(result);
    }
}

void func_0000045C(void)
{
    switch (D_0001157C.unk30) {
    case 2: {
        s32 *result = new s32;
        *result = 0;
        Job_Start(0, func_0000015C, result, -1, -1, func_000003DC);
        vsh::BusyIcon_Inc();
        break;
    }
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        func_000075F4(&D_0001157C);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000045C(void)
{
    func_00006768();
    switch (D_0001157C.unk30) {
    case 2: {
        InputDevice_PspPad_Lock();
        s32 *result = new s32;
        *result = 0;
        Job_Start(0, func_0000015C, result, -1, -1, func_000003DC);
        vsh::BusyIcon_Inc();
        break;
    }
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        break;
    }
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin", func_0000045C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/game_plugin", D_00011730_v271);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000534(s32 arg0) {
    func_000074E0(&D_0001157C, arg0);
    return 0;
}

void func_0000055C(void) {
    func_000071AC(0);
}

void func_00000578(void) {
    func_000071AC(1);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin", func_00000548);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin", func_00000594);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin", func_000005F4);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000638);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin", func_00000664);

void func_0000076C(void) {
    func_00008120(&D_0001157C);
}

INCLUDE_ASM("nonmatchings/game_plugin", func_0000078C);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000868);

INCLUDE_ASM("nonmatchings/game_plugin", func_0000088C);

void func_00000938(void) {
    func_0000088C(1, 0xFFFF);
}

void func_00000958(void) {
    func_0000088C(0, 0xFFFF);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/game_plugin", func_000009D8);

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/game_plugin", _ZN3paf10MiconRCPtrI11Mp_00000A78E6AddRefEv);

INCLUDE_ASM("nonmatchings/game_plugin", _ZN3paf10MiconRCPtrI11Mp_00000AA8E6AddRefEv);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000AD8);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000B44);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000BB8);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000DA8);

INCLUDE_ASM("nonmatchings/game_plugin", _ZN11PmPageArrayD1Ev);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000E68);

INCLUDE_ASM("nonmatchings/game_plugin", func_00000E78);

Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

s32 func_00000ED0(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin", D_00010870);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001087C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010888);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010894);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000108A8);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000108BC);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000108D0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000108E4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000108F4);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010908);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001091C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001092C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010940);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010958);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010968);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010978);

INCLUDE_RODATA("nonmatchings/game_plugin", D_00010988);

INCLUDE_RODATA("nonmatchings/game_plugin", D_0001099C);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000109B0);

INCLUDE_RODATA("nonmatchings/game_plugin", D_000109C4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/game_plugin", D_000118C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/game_plugin", D_00011C6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000006B8(s32 arg0) {
    func_000074E0(&D_0001157C, arg0);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/game_plugin", func_000006B8);
#endif

#if FW_VERSION == 100
void func_000006B8(void) {
    vsh_B55C095C(D_000115D8);
}
#endif

#if FW_VERSION >= 282
s32 func_000004E8(s32 arg0) {
    func_00008160(&D_0001247C, arg0);
    return 0;
}

void func_00000510(void) {
    func_00006EF4(0);
}

void func_0000052C(void) {
    func_00006EF4(1);
}

INCLUDE_ASM("nonmatchings/game_plugin", func_00000548);
#endif
