/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

#if FW_VERSION >= 102
/* vtable _ZTV14Class_00011860 is data (vptr = label - 8 + 8) */
class Class_00011860 {
public:
    virtual ~Class_00011860();
};
/* vtable _ZTV14Class_00011890 is data (vptr = label - 8 + 8) */
class Class_00011890 {
public:
#if FW_VERSION < 201
    virtual ~Class_00011890() {}
#else
    virtual ~Class_00011890();
#endif
};
#if FW_VERSION < 201
class Class_00011880 : public Class_00011890 {
public:
    virtual ~Class_00011880();
    u8 unk04[0xC - 4];
    paf::SurfaceRCPtr<paf::Surface> tex;
};
class Class_00011870 : public Class_00011890 {
public:
    virtual ~Class_00011870();
    u8 unk04[0x10 - 4];
    paf::MiconRCPtr<Mp_00000A78> icon0;
    paf::MiconRCPtr<Mp_00000AA8> icon1;
    paf::SurfaceRCPtr<paf::Surface> tex0;
    paf::SurfaceRCPtr<paf::Surface> tex1;
};
#endif
#endif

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

#if FW_VERSION >= 282
void func_000005CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_000125F0 = arg0;
    D_000125F4 = arg1;
    D_00012608 = arg2;
    D_0001260C = arg3;
    func_00008274(( Unk_func_00008274_0*) &D_0001247C);
}

void func_00000610(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_000125F0 = arg0;
    D_000125F4 = arg1;
    D_000125F8 = arg2;
    D_000125FC = arg3;
    D_00012608 = arg4;
    D_0001260C = arg5;
    func_00008274(( Unk_func_00008274_0*) &D_0001247C);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000678);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000006FC);
#endif

#if FW_VERSION >= 350
void func_000006FC(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_0001A314, arg0);
}
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000664_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000664_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000664_v301);
#endif

#if FW_VERSION == 300
void func_00000664_v300(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00013F64, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000688);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000115C8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000080C);
#endif

#if FW_VERSION == 100
void func_000006D8(paf::PhWidget *arg0) {
    paf::PhScene *scene = (arg0 != 0 && ((s32 (*)(paf::PhWidget *, const char *))(*(void ***)arg0)[0])(arg0, paf::PhScene::WidgetType()) != 0)
        ? (paf::PhScene *)arg0 : 0;
    u32 hdr[10];
    sce_paf_private_memcpy(hdr, D_0001165C, 0x28);
    D_00011668 = hdr[9] - hdr[8];
    D_0001166C = (s32)(D_0001165C + hdr[8]);
    switch (((s32 (*)(const void *, s32 *))vsh_EF3DAF7D)(D_0001165C + hdr[2], D_000115C8)) {
    case 0:
    default:
        sce_paf_private_snprintf(D_000115D8, 0x80, "usb:");
        func_00005E1C(4);
        break;
    case 1:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 2:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 3:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 4:
        break;
    }
}

void func_00000810(paf::PhWidget *arg0) {
    paf::PhScene *scene = (arg0 != 0 && ((s32 (*)(paf::PhWidget *, const char *))(*(void ***)arg0)[0])(arg0, paf::PhScene::WidgetType()) != 0)
        ? (paf::PhScene *)arg0 : 0;
    u32 hdr[10];
    sce_paf_private_memcpy(hdr, D_0001165C, 0x28);
    D_00011668 = hdr[9] - hdr[8];
    D_0001166C = (s32)(D_0001165C + hdr[8]);
    switch (((s32 (*)(const void *, s32 *))vsh_EF3DAF7D)(D_0001165C + hdr[2], D_000115C8)) {
    case 0:
    default:
        sce_paf_private_snprintf(D_000115D8, 0x80, "wlan:");
        func_00005E1C(5);
        break;
    case 1:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 2:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 3:
        GameSetBackString8(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, (void (*)(void))func_000005D4, 0, 0);
        break;
    case 4:
        break;
    }
}

s32 func_00000948(s32 arg0) {
    func_000074E0(&D_0001157C, arg0);
    return 0;
}

void func_00000970(paf::View *view)
{
    PmListener *l;

    D_000115D4 = 0;
    D_0001157C.Init(view);
    l = D_0001157C.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->unkA8 = 0;
    view->unkBC = 0;
    view->unkB8 = 0;
    view->unkB4 = 0;
    view->SetEventHandler(D_000113E8);
    view->SetInterface(1, D_0001152C);
    func_000089E4();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000664);
#endif

#if FW_VERSION >= 350
void func_0000076C(void) {
    sceVshCommonUtil_622815DD(&D_0001A314, &func_00000688);
    func_00008120(&D_0001247C);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000076C(void) {
    sceVshCommonUtil_622815DD(&D_00013F64, &func_00000688);
    func_00008120(&D_0001247C);
}
#endif

#if FW_VERSION == 282
void func_0000076C(void) {
    func_00008120(&D_0001247C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000078C);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000868);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000088C);

void func_00000938(void) {
    func_0000088C(1, 0xFFFF);
}

void func_00000958(void) {
    func_0000088C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 350
Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 282
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000009D8);

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000AD8);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000B44);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000BB8);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000DA8);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", _ZN11PmPageArrayD1Ev);

Class_00011890::~Class_00011890() {
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000010D8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000010C4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000010FC);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001148);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000011A8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001208);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void func_00001208(void) {
    sceVshCommonUtil_0587F20C(&D_00013F64, 8, 0);
    if (D_00015B0D != 0) {

    } else {
        paf::View::Find((char const*) (&D_00014340));
        D_0001247C.Shutdown();
    }
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001260);

void func_00001298(paf::View *arg0) {
    GpIface *temp_v0;

    temp_v0 = (GpIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04(&func_00001260, 0);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00000ED0(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000115F0);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000115FC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010768);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011608);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010784);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011614);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011628);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001163C);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011650);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011664);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011674);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010808);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010818);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011688);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001169C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010850);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000116AC);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000116C0);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000116D8);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000116E8);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00015DA4);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00015DB8);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000116F8);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011708);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000108D4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010F10);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000108E8);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001171C);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011730);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000005B0(void) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "disc0:/PSP_GAME/SYSDIR/BOOT.BIN");
    func_00006BA0(0);
}

void func_000005E4(void) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN");
    func_00006BA0(1);
}
#endif

#if FW_VERSION == 102
void func_00000618(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_snprintf(D_000115D8, 0x80, (const char*) (s32 *) arg0);
    D_00012A70 = arg1;
    D_00012A74 = arg2;
    func_000075F4(&D_0001157C);
}

void func_00000678(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "usb:");
    D_00011D78 = arg0;
    D_00011D7C = arg1;
    D_00012A70 = arg2;
    D_00012A74 = arg3;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00000678(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_snprintf(D_000115D8, 0x80, (const char *) arg0);
    D_00012A70 = arg1;
    D_00012A74 = arg2;
    func_00006BA0(3);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
    }
}

void func_00000648(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "usb:");
    D_00011D78 = arg0;
    D_00011D7C = arg1;
    D_00012A70 = arg2;
    D_00012A74 = arg3;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00000700(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "wlan:");
    D_00011D78 = arg0;
    D_00011D7C = arg1;
    D_00011660 = arg2;
    D_00011664_v100 = arg3;
    D_00012A70 = arg4;
    D_00012A74 = arg5;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000113BC);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011860);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011870);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011880);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011890);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010FBC);
#endif

#if FW_VERSION == 102
extern "C" void func_000007B0(paf::View *view)
{
    PmListener *l;

    D_000115D4 = 0;
    D_0001157C.Init(view);
    l = D_0001157C.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->unkA8 = 0;
    view->unkBC = 0;
    view->unkB8 = 0;
    view->unkB4 = 0;
    view->SetEventHandler(D_00011AE8_v102);
    view->SetInterface(1, D_00011C38);
    func_000089E4();
    D_00011D98 = vsh::FixedAlloc::Instance()->Lock(D_00010FBC);
    if (D_00011D98 != 0) {
        D_00011D9C = new paf::SurfacePool(D_00011D98, 0x400000, 0);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000007B0(paf::View *view)
{
    PmListener *l;

    D_000120E4 = 0;
    D_0001157C.Init(view);
    l = D_0001157C.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->unkA8 = 0;
    view->unkBC = 0;
    view->unkB8 = 0;
    view->unkB4 = 0;
    view->SetEventHandler(D_00011EF8);
    view->SetInterface(1, D_00012024);
    func_000089E4();
    D_00012188 = vsh::FixedAlloc::Instance()->Lock(D_000113BC);
    if (D_00012188 != 0) {
        D_0001218C = new paf::SurfacePool(D_00012188, 0x400000, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011BFC);
#endif

#if FW_VERSION == 201
void func_00000558(void) {
    func_000071AC(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000558(void) {
    sce_paf_private_snprintf(D_000129D8, 0x80, "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN");
    func_000071AC(0);
}

void func_0000058C(void) {
    sce_paf_private_snprintf(D_000129D8, 0x80, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN");
    func_000071AC(1);
}
#endif

#if FW_VERSION == 201
void func_0000058C(void) {
    func_000071AC(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000005C0(const char *arg0, s32 arg1, s32 arg2) {
    sce_paf_private_snprintf(D_000129D8, 0x80, arg0);
    D_00012A70 = arg1;
    D_00012A74 = arg2;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION == 201
void func_000005C0(const char *arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(D_000129D8, arg0, 0x80);
    D_00011710 = arg1;
    D_00011714 = arg2;
    func_000075F4(&D_0001157C);
}

void func_000005F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_000116F8 = arg0;
    D_000116FC = arg1;
    D_00011710 = arg2;
    D_00011714 = arg3;
    func_000075F4(&D_0001157C);
}

void func_00000638(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_000116F8 = arg0;
    D_000116FC = arg1;
    D_00012A60 = arg2;
    D_00012A64 = arg3;
    D_00011710 = arg4;
    D_00011714 = arg5;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000620(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_snprintf(D_000129D8, 0x80, "usb:");
    D_00012A58 = arg0;
    D_00012A5C = arg1;
    D_00012A70 = arg2;
    D_00012A74 = arg3;
    func_000075F4(&D_0001157C);
}

#if FW_VERSION == 152
extern "C" {
extern s32 D_00012A60;
extern s32 D_00012A64;
}
#define GP_SFO_SZ D_00012A60
#define GP_SFO_BUF D_00012A64
#else
#define GP_SFO_SZ D_00011660
#define GP_SFO_BUF D_00011664_v100
#endif

extern "C" void func_000006A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sce_paf_private_snprintf(D_000129D8, 0x80, "wlan:");
    D_00012A58 = arg0;
    D_00012A5C = arg1;
    GP_SFO_SZ = arg2;
    GP_SFO_BUF = arg3;
    D_00012A70 = arg4;
    D_00012A74 = arg5;
    func_000075F4(&D_0001157C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00000758(paf::View *view)
{
    PmListener *l;

#if FW_VERSION == 152
    D_000129D4 = 0;
#else
    D_000115D4 = 0;
#endif
    D_0001157C.Init(view);
    l = D_0001157C.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->unkA8 = 0;
    view->unkBC = 0;
    view->unkB8 = 0;
    view->unkB4 = 0;
    view->SetEventHandler(D_000127D8);
    view->SetInterface(1, D_00012910);
    func_000089E4(paf::Framework::Instance()->unk90);
    D_00012A78 = vsh::FixedAlloc::Instance()->Lock(D_00011C6C);
    if (D_00012A78 != 0) {
        D_00012A7C = new paf::SurfacePool(D_00012A78, 0x400000, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000758);
#endif

#if FW_VERSION < 201
extern "C" Str_00000EA0 scePaf_8860B0FD(const paf::View::Argument &arg); /* its string form */

/* the string inside a view argument (paf.h only has its bytes) is destroyed by hand */
static inline void destroyArg(paf::View::Argument &arg)
{
    Str_00000EA0 &s = *(Str_00000EA0 *) arg.str;

    s.~Str_00000EA0();
}
static inline Str_00000EA0 getArgStr(paf::View *view, const char *name)
{
    paf::View::Argument arg = view->GetArg(name);
    Str_00000EA0 val = scePaf_8860B0FD(arg);

    destroyArg(arg);
    return val;
}

/* the plugin was started with a PBP/SFO in memory: take them from the view's arguments */
#endif

#if FW_VERSION == 100
extern "C" void func_00000A14(paf::View *view)
{
    Str_00000EA0 path = getArgStr(view, "path");

    if (path.len != 0) {
        sce_paf_private_snprintf(D_000115D8, 0x80, path.CStr());
    }
    {
        paf::View::Argument arg = view->GetArg("pbp_size");

        D_00011658 = arg;
        destroyArg(arg);
    }
    {
        paf::View::Argument arg = view->GetArg("pbp_buffer");

        D_0001165C = (u8 *) (s32) arg;
        destroyArg(arg);
    }
    {
        paf::View::Argument arg = view->GetArg("sfo_size");

        D_00011660 = arg;
        destroyArg(arg);
    }
    {
        paf::View::Argument arg = view->GetArg("sfo_buffer");

        D_00011664_v100 = arg;
        destroyArg(arg);
    }
    {
        paf::View::Argument arg = view->GetArg("callback");

        D_00011670 = (GameExitCb *) (s32) arg;
        destroyArg(arg);
    }
    sce_paf_private_printf("PBP(%d, %08x), SFO(%d, %08x), CB(%08x)\n", D_00011658, D_0001165C, D_00011660, D_00011664_v100, D_00011670);
    func_00008120(&D_0001157C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void func_00000BC8(void) {
    func_00008120(&D_0001157C);
}
#endif

#if FW_VERSION == 103
extern "C" void func_000008A0(void)
{
    s32 gui = D_00011678;

    if (gui != 0) {
        sceVshCommonGui_57F57F40(gui);
        operator delete((void *) gui);
        D_00011678 = 0;
    }
    delete D_0001218C;
    D_0001218C = 0;
    if (D_00012188 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_000113BC);
        D_00012188 = 0;
    }
    func_00008EB0();
    func_00007490(&D_0001157C);
    D_000115B0.Reset();
}
#endif

#if FW_VERSION == 100
void func_00000BC8(void) {
    func_00007E08();
    func_00007490((s32) &D_0001157C);
    D_000115B0.Reset();
}
#endif

#if FW_VERSION == 102
extern "C" void func_000008D0(void)
{
    delete D_00011D9C;
    D_00011D9C = 0;
    if (D_00011D98 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_00010FBC);
        D_00011D98 = 0;
    }
    func_00007E08();
    func_00007490(&D_0001157C);
    D_000115B0.Reset();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00000880(void)
{
    s32 gui = D_00011678;

    if (gui != 0) {
        sceVshCommonGui_57F57F40(gui);
        operator delete((void *) gui);
        D_00011678 = 0;
    }
    delete D_00012A7C;
    D_00012A7C = 0;
    if (D_00012A78 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_00011C6C);
        D_00012A78 = 0;
    }
    func_00008EB0();
    func_00007490(&D_0001157C);
    D_000115B0.Reset();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000880);
#endif

#if FW_VERSION < 271
void func_00000868(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00011530));
}
#endif

#if FW_VERSION == 100
/* the page manager and the job list, constructed and destroyed by this TU's static initialization
   (func_00000C20, called by _GLOBAL__I/_D func_00000CCC/func_00000CEC from .ctors/.dtors); the page
   manager's destructor is inline here */
inline Class_00012158::~Class_00012158() {}

Class_00012158 D_0001157C(8);
Class_00011F38 D_000115B0;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000C20);

void func_00000CCC(void) {
    func_00000C20(1, 0xFFFF);
}

void func_00000CEC(void) {
    func_00000C20(0, 0xFFFF);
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void VList::PushBack(void *const &v)
{
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = v;
    }
    count++;
    n->prev = head->prev;
    n->next = head;
    head->prev->next = n;
    head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000D9C);
#endif

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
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

#if FW_VERSION >= 102 && FW_VERSION < 201
Class_00011880::~Class_00011880() {
}

Class_00011870::~Class_00011870() {
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000010E4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001150);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000011C4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001298);
#endif

Class_00011860::~Class_00011860() {
    ((Str_00000EA0 *) ((s32) ((u8 *) (u8 *) this + 0x3C)))->~Str_00000EA0();
    func_000011C4((s32) ((u8 *) (u8 *) this + 0x1C));
    func_000010E4((s32) ((u8 *) (u8 *) this + 0xC));
}

Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION >= 102 && FW_VERSION < 201
PmPageArray::~PmPageArray()
{
    Str_00000EA0 *p = items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_00000EA0);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_00000EA0 *) ((u8 *) p + off))->~Str_00000EA0();
                off -= sizeof(Str_00000EA0);
                if (i < 0) {
                    break;
                }
                p = items;
            }
            p = items;
        }
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", _ZN11PmPageArrayD1Ev);
#endif

#if FW_VERSION >= 201
Class_00011890::~Class_00011890() {
}
#else
void Class_00011890_D1(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
}

void Class_00011890_D0(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
    operator delete(p);
}
#endif
#endif

#if FW_VERSION == 103
s32 func_000010E8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001110);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_000010C8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011C6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000014BC(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011744);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000141B4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018C64);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000141C4);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000141D0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018C9C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011758);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011860);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011870);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011880);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011890);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014340);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001434C);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000012D0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018F04);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000165C);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000168C);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000016C4);
#endif

#if FW_VERSION >= 350
void func_00001730(s32 arg0) {
    if (arg0 == 0) {
        D_00015B0C = 1;
        vsh::ShowButtonNavigation_Enter((bool) arg0);
        vsh::ShowButtonNavigation_Back((bool) 0);
        D_0001A180->op10(0xE, D_0001A180);
        func_000012D0(D_0001A42C);
    } else {
        func_000076A0();
        func_0000179C();
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void func_00001730(s32 arg0) {
    if (arg0 == 0) {
        D_00015B0C = 1;
        vsh::ShowButtonNavigation_Enter((bool) arg0);
        vsh::ShowButtonNavigation_Back((bool) 0);
        D_00015840->op10(1, D_00015840);
        func_000012D0(D_00015AEC);
    } else {
        func_000076A0();
        D_0001247C.Shutdown();
    }
}
#endif

#if FW_VERSION >= 350
void func_000016B8(void) {
    func_000076A0();
    func_0000179C();
}

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000016DC);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000017EC);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001940);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001A4C);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B0C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B0C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B0C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B60);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000179C);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001828);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001DE4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000206C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000018A0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001AC0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014424);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014428);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014468);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000144A8);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001492C);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014938);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00014944);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001496C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000062D4);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B0C);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B24_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B24_v310);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000062F0);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001C40);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002398);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000023C8);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002418);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001CD4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001D00);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001F10);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000279C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001FBC);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002098);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000021D0);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002224);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002278);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000022EC);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000023D8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018FCC);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018FD0);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00018FD4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 351
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000023D8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002C74);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002CAC);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002D70);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000304C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_0000242C);
#endif

#if FW_VERSION >= 310
s32 func_0000270C(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00000EF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000010F0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001278);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001274);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001614);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001C4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001CC8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001118);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000012C4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001B24);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011980);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011990);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119A0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010B38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011DDC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119B8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119C4);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011E08);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119E4);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000119F8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000191D0);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_000191E8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A08);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A18);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00019220);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00010B38);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A28);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00019238);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A30);

INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A3C);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_0001655C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/game_plugin_0005CC", D_00011A4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00001D9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002104);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002034);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s1;

    if (func_00002B38() == 0) {
        if (D_00011680 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            ((paf::View *) (temp_s1))->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) ((s32) &D_00011980));
            InputDevice_PspPad_Unlock();
        }
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002640);
#endif

#if FW_VERSION == 201
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s1;

    if (func_00002CEC() == 0) {

    } else {
        w->KillTimerCB(2);
        temp_s1 = D_00011620;
        ((paf::View *) (temp_s1))->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
        ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) ((s32) &D_00011980));
        InputDevice_PspPad_Unlock();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    paf::View *temp_s1;

    if (func_00002B38() == 0) {
        if (D_00012A98 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            temp_s1->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            temp_s1->paf::View::PageActivate((char const*) ((s32) &D_00011980));
            InputDevice_PspPad_Unlock();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002434);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002800);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002998);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000026F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002880);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s0;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION >= 150
        if (D_00011678 != 0) {
            sceVshCommonGui_4016357A(D_00011678, 0.0f, 0.0f);
            temp_s0 = D_00011678;
            if (temp_s0 != 0) {
                sceVshCommonGui_57F57F40(temp_s0);
                operator delete((void *) temp_s0);
            }
            D_00011678 = 0;
        }
#else
        temp_s0 = D_00011678;
        if (temp_s0 != 0) {
            sceVshCommonGui_57F57F40(temp_s0);
            operator delete((void *) temp_s0);
        }
        D_00011678 = 0;
#endif
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.PageManager::ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
#if FW_VERSION == 103
        D_000121A9 = 0;
#elif FW_VERSION >= 150
        D_00012A99 = 0;
#endif
    }
}

void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 gui;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION >= 150
        if (D_00011678 != 0) {
            sceVshCommonGui_4016357A(D_00011678, 0.0f, 0.0f);
            gui = D_00011678;
            if (gui != 0) {
                sceVshCommonGui_57F57F40(gui);
                operator delete((void *) gui);
            }
            D_00011678 = 0;
        }
#else
        gui = D_00011678;
        if (gui != 0) {
            sceVshCommonGui_57F57F40(gui);
            operator delete((void *) gui);
        }
        D_00011678 = 0;
#endif
        D_000115B0.Reset();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
#if FW_VERSION == 103
        D_000121A9 = 0;
#elif FW_VERSION >= 150
        D_00012A99 = 0;
#endif
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002918);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000028C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION < 150
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_00002434, 0);
#else
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_00002800, 0);
#endif
        InputDevice_PspPad_Unlock();
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_000029F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002B18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002BD0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002BB0_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002BA4);

INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002BDC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    InputDevice_PspPad_Lock();
    w->SetInterval(1, 100.0f, cb, arg);
    D_000115B0.CancelJobs();
}
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002A60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00002CEC(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00012A98 != 0) {
        var_v0 = D_0001167C == 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002A98(s32 arg0, GpEvent *arg1) {
    if (D_00012A80 == 0) {
        if (arg1->code == 0x401) {
            if (arg1->param == 0) {
                func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002A98(s32 arg0, GpEvent *arg1) {
    if (D_00011DA0 == 0) {
        if (arg1->code == 0x401) {
            if (arg1->param == 0) {
                func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002ADC(paf::PhWidget *w, bool start)
{
    if (start) {
        func_00002A60(w, func_00002918, 0);
    } else {
        func_00002A60(w, func_00002880, 0);
    }
}

void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    func_00002A60(w, cb, arg);
}

s32 func_00002B38(void) {
    return D_0001167C;
}
#endif

#if FW_VERSION == 152
u8 func_00002D00(void) {
    return D_00012A98;
}
#endif

#if FW_VERSION == 150
u8 func_00002D08_v150(void) {
    return D_00012A98;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0005CC", func_00002AF8);

s32 func_00002B8C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00012638 != 0) {
        var_v0 = D_00012634 == 0;
    }
    return var_v0;
}
#endif
