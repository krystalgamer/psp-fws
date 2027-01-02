/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100,102,103,150,152]: unmerged */
/* cst8[100,102,103,150,152]: first */
/* cflags[150,152]: -O2 */
/* cflags: -O2 -ffunction-sections */
#if FW_VERSION != 150 && FW_VERSION != 152
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#else
#define PAF_NO_PRAGMA_INTERFACE 1
#endif
#include "common.h"
#include "osk_plugin_decls.h"

#if FW_VERSION < 150 || FW_VERSION >= 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the first static-init global (see D_0000F338 below); its type has no name: its implicit constructor is local */
struct {
    Elem_0000F0B0 e;
    u32 unk4[0x8D];
} D_0000F0B0;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static inline void OskShowWidget(const char *name) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != 0) {
        w->ShowFade(300.0f, true, 0);
    }
}

static inline void OskHideWidget(const char *name) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != 0) {
        w->HideFade(300.0f, true, 0);
    }
}

static inline void OskDisableWidget(const char *name) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != 0) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_0000F080;
extern crt_func_t *D_0000D374;
extern char D_00011574[];
extern char D_0001D564[];
extern void *D_00011570[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_0000F080)
        return;
    while ((f = *D_0000D374)) {
        D_0000D374++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00011574);
    D_0000F080 = 1;
}
#else
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00011574, D_0001D564);
    if (D_00011570[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00011570);
    }
}
#else
INCLUDE_ASM("nonmatchings/osk_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00006B90(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0000B888();
    return 0;
}
#else
s32 module_stop(void) {
    func_00010E74();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern float D_000160D4;
extern float D_000160D8;
extern float D_000160DC;
}
#endif

#if FW_VERSION < 201
void func_0000015C(paf::View *view) {
    D_0000F140 = view;
    paf::View *parent = (paf::View *) paf::View::Find(D_00011720);
    if (parent != 0) {
        OskParentIf *itf = (OskParentIf *) parent->GetInterface(1);
        if (itf != 0) {
            itf->SetView(D_0000F140);
#if FW_VERSION >= 150
            itf->GetTextColor(&D_000160D4, &D_000160D8, &D_000160DC, 0);
#else
            itf->GetTextColor(&D_0000F294, &D_0000F298, &D_0000F29C, 0);
#endif
        }
    }
    D_0000F140->SetEventHandler(D_0000E2E8);
    view->SetInterface(1, D_0000D378);
#if FW_VERSION >= 150
    D_00015FA8 = 1;
#else
    D_0000F170 = 1;
#endif
    view->unk90 = 0;
    view->unk94 = 0;
    if (parent != 0) {
        view->sound98 = parent->GetSound(D_00011730);
        view->sound9C = parent->GetSound(D_00011730);
    }
#if FW_VERSION >= 102
    D_000160F0 = 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000015C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118DC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4_v352);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4_v351);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4_v350);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011928);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A64);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A70_v352);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A94_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A70_v351);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A94_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A70_v350);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A94_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AA0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AB0_v352);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ABC_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AB0_v351);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ABC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AB0_v350);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ABC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011560);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BD0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011570);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011574);
#endif

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011578);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011584);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011590);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001159C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115A8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115EC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011604);

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001161C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011628);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF20);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF2C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF38);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF44);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF68);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000BF74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F7A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011218);
#endif

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001163C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011648);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011248);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011254);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011264);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011278);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011288);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000112A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000112B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000112C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000112DC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000112F4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011658);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011664);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011674);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011688);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D00);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v340);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v330);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v310);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50_v300);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011698);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116B0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116EC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011704);
#endif

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011720);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011730);

#if FW_VERSION < 201
void func_0000025C(paf::View *view)
{
    SceUtilityOskParams *param;
    {
        paf::View::Argument arg = view->GetArg("common_dialog_param");
        param = (SceUtilityOskParams *) (int) arg;
        Str_000053AC &s = *(Str_000053AC *) arg.str;
        s.~Str_000053AC();
    }

    D_0000F16C = 0;
    D_0000F0B0.e.unk0 = 0;
    func_00000790();
    if (param != 0) {
        D_0000F164 = 1;
        D_0000F168 = param;
    } else {
        SceUtilityOskParams *osk;
        {
            paf::View::Argument arg = view->GetArg("osk_param");
            osk = (SceUtilityOskParams *) (int) arg;
            Str_000053AC &s = *(Str_000053AC *) arg.str;
            s.~Str_000053AC();
        }
        D_0000F168 = osk;
        D_0000F164 = 0;
        func_000048D8();
    }
}
#else
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000025C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000032C);
#endif

#if FW_VERSION < 250
void func_00000330(void) {
    D_0000F140 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00000338(OskInputBox *arg0, s32 arg1) {
    if (arg0->unk0 != 0x40) {
        return arg0->unk34 + (arg1 * 0x44);
    }
    return arg0->unk34 + (arg1 * 0x34);
}
#endif

#if FW_VERSION < 282
void func_00000368(void) {
    func_000048D8();
}
#else
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000368);

void func_0000038C(void) {
    func_00006134();
}
#endif

#if FW_VERSION < 103
void func_000003A8(void)
{
    if (D_0000F144 != 0) {
        u32 i;

        for (i = 0; i < D_0000F168->dataCount; i++) {
            func_00004AE8(i, 0);
        }
    }
    D_0000F168->base.result = 2;
    func_00004A18();
}
#endif

#if FW_VERSION == 103
void func_000003A8(void) {
    if (D_00010450 == 0) {
        if (D_0000F144 != 0) {
            u32 i;
            for (i = 0; i < D_0000F168->dataCount; i++) {
                func_00004AE8(i, 0);
            }
        }
        D_0000F168->base.result = 2;
        func_00004A18();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000003A8(void) {
    if (D_000160F0 == 0) {
        if (D_0000F144 != 0) {
            u32 i;
            for (i = 0; i < D_0000F168->dataCount; i++) {
                func_00004AE8(i, 0);
            }
        }
        if (D_0000F168 != 0) {
            D_0000F168->base.result = 2;
        }
        func_00004A18();
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_000003A8);
#endif

#if FW_VERSION < 103
u8 func_000003D8(void) {
    return (u8) D_0000F170;
}
#endif

#if FW_VERSION == 103
u8 func_000003F0(void) {
    return (u8) D_0000F170;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u8 func_000003F8(void) {
    return (u8) D_00015FA8;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000003F8);

void func_0000044C(void) {
    sce_paf_private_strcmp();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
u8 func_0000042C(void) {
    return D_0001984C;
}
#endif

#if FW_VERSION < 150
void func_000003E4(void) {
    OskView *temp_v0;

    if (D_0000F164 != 0) {

    } else {
        temp_v0 = (OskView *)(((void *) paf::View::Find((char const*) (D_0000F140->unk10))));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->curPage));
        }
        paf::View::Unload((paf::View *) D_0000F140, 0);
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000003E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_000003E4(void) {
    OskView *temp_v0;

    if (D_00019840 != 0) {

    } else {
        temp_v0 = (OskView *)(((void *) paf::View::Find((char const*) (D_0000F140->unk10))));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->curPage));
        }
        paf::View::Unload((paf::View *) D_0000F140, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000003E4(void) {
    OskView *temp_v0;

    if (D_00015F9C != 0) {

    } else {
        temp_v0 = (OskView *)(((void *) paf::View::Find((char const*) (D_0000F140->unk10))));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->curPage));
        }
        paf::View::Unload((paf::View *) D_0000F140, 0);
    }
}
#endif

#if FW_VERSION < 201
void func_00000440(void)
{
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget("btnfcs_11"))->SetFocus(0, false);
    func_000035EC(D_0000F140->FindWidget("btnfcs_11"));
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget("btnfcs_11"));
    if (btn != 0) {
        btn->SetFocus(0, false);
        func_000035EC(D_0000F140->FindWidget("btnfcs_11"));
    }
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000440);
#endif

#if FW_VERSION >= 282
void func_00000468(paf::PhHandler *arg0) {
    if (D_0001D6D0 != 0) {

    } else {
        func_00004C20();
        if (arg0 != 0) {
            arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_0000085C), (void*) (0));
        }
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001175C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001176C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011368);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011378);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011384);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011404);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001140C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011414);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011778);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011788);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C008);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C010);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C020);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C02C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C03C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C050);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C064);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C070);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C07C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C08C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC64);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC90);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C09C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCC8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCD4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F8E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCE4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DD08);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124DC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124E8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012500);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001250C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012518);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012524);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012530);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001253C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F938);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F940);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C100);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C110);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C118);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012614);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012658);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F9F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA34);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA3C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA44);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA54);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA64);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA74);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA7C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA90);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FA9C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAB4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FACC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAE4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAF0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FAFC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB10);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB20);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB30);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C128);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB60);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB70);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB80);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FB90);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C138);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C148);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C15C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C170);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FBBC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FBDC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC04);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C188);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC30);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012890);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FC9C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000FCB4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C1A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C2F0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011794);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011814);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001181C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011824);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001182C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011838);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011844);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011854);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001185C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011868);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011870);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001187C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011888);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011894);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114A4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114B0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114BC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000114F8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011504);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011510);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011520);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001152C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011538);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011930);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011540_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001154C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011558);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011568);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011968);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011974);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011980);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011578_v260);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011584_v260);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011590_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115B0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115E0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115F0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011600);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011610);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011620);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A20_v271);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A30);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011630);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011640);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011654);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011664);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011674);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011680);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001168C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011698);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116A8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116DC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116E8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B04);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116F4_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011700);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011710);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001171C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B38);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011728_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011734);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011744);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011750);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B6C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001175C_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011768);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B88);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011778_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011784);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011790);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001179C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117E0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117EC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000117F8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011804);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011814);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011820);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001182C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011838);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C58);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C68);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C78);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C88);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C98);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CB8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CC8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D08);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D4C_v271);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D7C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011DF0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011848);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011870_v260);
#endif

#if FW_VERSION == 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118B4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118DC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011920);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011948);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011970);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001197C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001198C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001199C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119A8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119C8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A7C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A00);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119DC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119EC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A00);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A10);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A20);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011EF0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A38);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A7C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A94);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AA4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AB0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ABC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AC4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AD0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ADC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E094);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E104);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E120);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E140);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E158);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E16C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E17C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E18C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E1AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E1B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118CC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C34);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118D8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118E8);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011914);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011920);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011930);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001193C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011948);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011950);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001195C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011968);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011978);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011988);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011994);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119B0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119E0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000119F0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A00);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A10);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A20);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A30);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A40);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A60);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A70);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012044);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011A94);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AA4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AB0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ABC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AC8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AE4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AF0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011AFC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B0C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B18);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B24);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B30);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B40);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B58);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B64);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B74);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B80);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B8C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011B98);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BB4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BCC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BDC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011BF4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C00);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C10);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C1C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C28);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C34);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C44);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C68);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C78);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C88);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C98);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CB8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CC8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CE8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000123F0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012420);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012464);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012494);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000124D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012508);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012340);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012370);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000123B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000123E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012428);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012458);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011CF8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D28);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D9C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011DE0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E10);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E40);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E78);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E98);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011EAC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011EC4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011ED4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011EE8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011EF8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012608);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012558);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F10);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F54);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F64);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F70);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F90);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011FF0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012010);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012030);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001204C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001206C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012084);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012098);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120A8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120EC);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E234);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E5C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012BA0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012BD0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C14);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C44_v250);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C88);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012CB0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012CD8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010164);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000103E0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E5C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000106DC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001070C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001074C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001077C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000107BC);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120FC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012110);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012114);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120F4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011C54);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000004C8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000005F8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000068C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000085C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000A3C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000AE4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000B68);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000BEC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000C70);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000CF4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000D70);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001240);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/osk_plugin", func_000012E8);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v301);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000012BC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000012EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000131C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000134C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000013B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000143C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000014D8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000192C);

void func_00001B18(s32 arg0) {
    func_0000192C(arg0, D_0001CBDC + func_00004880(arg0, (s32) &D_0001CBDC, D_0001CBD8));
}

void func_00001B64(void) {
    D_0001CBD3 = 0;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001B70);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001BC8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001D20);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001DA8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003850);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003BB4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003DA8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000040C0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004338);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004624);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000470C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000047B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004880);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004D08);

void func_000053E8(void) {
    if (D_000160F0 == 0) {
        D_0001CBD4 = 0;
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005404);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005434);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000054CC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000054EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005538);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000056D4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000587C);

s32 func_00005B64(OskInputBox *arg0, s32 arg1) {
    if (arg0->unk0 != 0x40) {
        return arg0->unk34 + (arg1 * 0x44);
    }
    return arg0->unk34 + (arg1 * 0x34);
}

s32 func_00005BA4(OskWidget *w, s32 key, void *arg) {
    return func_0000664C(D_0001CAA4, key);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005BC4);

s32 func_000048D8(void) {
    s32 temp_v0;

    D_0000F140->paf::View::PageOpen((char const*) (&D_000118CC), 1, 0);
    D_0000F140->paf::View::PageOpen((char const*) (&D_00011ABC), 0, 0);
    D_0000F140->paf::View::PageOpen((char const*) (&D_00011AC4), 0, 0);
    D_0000F140->paf::View::PageOpen((char const*) (&D_00011AD0), 0, 0);
    D_0000F140->paf::View::PageActivate((char const*) (&D_000118CC));
    func_000047B8();
    func_000064F0();
    D_0001CBE0 = ((s32) vsh::ShowButtonNavigation_Enter((bool) 0));
    D_0001CBE4 = ((s32) vsh::ShowButtonNavigation_Back((bool) 0));
    temp_v0 = ((s32) vsh::ShowButtonNavigation_Option((bool) 0));
    D_0001CBE8 = temp_v0;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005D54);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005E3C);

void func_00005E8C(void) {
    OskView *temp_v0;

    if (D_0001CAB0 != 0) {

    } else {
        temp_v0 = (OskView *)(((void *) paf::View::Find((char const*) (D_0000F140->unk10))));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->curPage1B8));
        }
        paf::View::Unload((paf::View *) D_0000F140, 0);
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005EE8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121C0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00005FF8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006178);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006210);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000062D0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000633C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006400);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000648C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000064F0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006614);

void func_00006B90(paf::Module *arg0) {
    arg0->SetInterface(1, (void *) &D_000163E0);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000066FC);

void func_00006860(void) {
    func_000066FC(1, 0xFFFF);
}

void func_00006880(void) {
    func_000066FC(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000068A0);

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00006900(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00006AA4((s32) arg0);
}

void func_00006920(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00006AA4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/osk_plugin", _ZN5VWStr6AssignEPKt);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006990);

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

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006AA4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006AC4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000700C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00006B78_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00006C44);

Class_00010920_2::~Class_00010920_2() {
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006B78);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006E58);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006E68);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D10);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000107F4);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C_v300);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000128C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000012BC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000012EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000131C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000134C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000013B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000143C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000014D8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000192C);

void func_00001B74(s32 arg0) {
    func_0000192C(arg0, D_0001D6BC + func_00004CE8(arg0, (s32) &D_0001D6BC, D_0001D6B8));
}

void func_00001BC0(void) {
    D_0001D6B3 = 0;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001BCC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001C24);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001D7C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001E04);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003CB4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000401C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004210);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004528);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000047A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004A8C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004B74);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004C20);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004CE8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000051C0);

void func_000058A0(void) {
    if (D_0001D6D0 == 0) {
        D_0001D6B4 = 0;
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000058BC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000058EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005984);

void func_000059A4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_000051C0(0);
        func_00005B8C(arg0, 0);
    } else {
        func_000051C0(4);
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128CC);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121C8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121CC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121D0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121D4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000059F0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005B8C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00005D34);

s32 func_0000601C(struct Unk_func_0000601C_0 *arg0, s32 arg1) {
    if (arg0->unk0 != 0x40) {
        return arg0->unk34 + (arg1 * 0x44);
    }
    return arg0->unk34 + (arg1 * 0x34);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000605C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000607C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006134);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000620C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000062F4);
#endif

#if FW_VERSION >= 350
void func_00006344(void) {
    OskView *temp_v0;

    if (D_0001E390 != 0) {

    } else {
        temp_v0 = (OskView *)(((void *) paf::View::Find((char const*) (D_0001D580->unk10))));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->curPage1B8));
        }
        paf::View::Unload((paf::View *) D_0001D580, 0);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00006344(void) {
    struct Unk_func_00006344_temp_v0 *temp_v0;

    if (D_0001D590 != 0) {

    } else {
        temp_v0 = ((void *) paf::View::Find((char const*) (D_0001D580->unk10)));
        if (temp_v0 != NULL) {
            ((paf::View *) (temp_v0))->paf::View::PageActivate((void*) (temp_v0->unk1B8));
        }
        paf::View::Unload((paf::View *) D_0001D580, 0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000063A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000064B0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006630);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000066C8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006788);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000067F4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000068B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006944);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000069A8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006ACC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006B90);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006BB4);

void func_00006D18(void) {
    func_00006BB4(1, 0xFFFF);
}

void func_00006D38(void) {
    func_00006BB4(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006D58);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/osk_plugin", func_00006D88);
#endif

#if FW_VERSION >= 282
void func_00006DB8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00006F5C();
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006DD8);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/osk_plugin", func_00006D88);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00006DF8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006E48);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006EC0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006F5C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006F7C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00007030);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000070FC);

Class_00012220::~Class_00012220() {
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000071F0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00007310);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00007320);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121F8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000121FC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012200);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012204);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D48);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011D54);
#endif

/* the "input topic" label, its name and width, and "the osk is closing" */

#if FW_VERSION == 100
#define OSK_TOPIC_NAME D_0001175C
#define OSK_TOPIC D_0000F2B0
#define OSK_TOPIC_W D_0000F320
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define OSK_TOPIC_NAME "text11"
#define OSK_TOPIC D_00010454
#endif

#if FW_VERSION == 102
#define OSK_TOPIC_W D_000104C0
#endif

#if FW_VERSION == 103
#define OSK_TOPIC_W D_00010710
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define OSK_CLOSING D_00010450
#endif

#if FW_VERSION >= 150
#define OSK_TOPIC_NAME "text11"
#define OSK_TOPIC D_000160F4
#endif

#if FW_VERSION == 152
#define OSK_TOPIC_W D_000160C0
#endif

#if FW_VERSION == 150 || FW_VERSION >= 201
#define OSK_TOPIC_W D_00016100
#endif

#if FW_VERSION >= 150
#define OSK_CLOSING D_000160F0
#endif

#if FW_VERSION < 201
extern "C" void func_00000500(paf::PhWidget *, paf::PhEvent *, void *) {
#if FW_VERSION >= 102
    if (OSK_CLOSING != 0) {
        return;
    }
#endif
    ((Wid0500 *) OSK_TOPIC)->v94(0x12, &OSK_TOPIC_W);
    float s = (float) (220.0 / (double) *(float *) &OSK_TOPIC_W);
    ((Wid0500 *) OSK_TOPIC)->v6C(0xE, 2);
    if ((double) s > 1.0) {
        s = 1.0f;
        ((Wid0500 *) OSK_TOPIC)->v6C(0xE, 2);
    }
    paf::PhWidget *w = OSK_TOPIC;
    w->SetScale_ontimer(vec4(s, 1.0f, 1.0f, 1.0f));
    w->KillTimerCB(0x1000005);
    ((Wid0500 *) OSK_TOPIC)->vC4(0x1000002, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f), 300.0f, 0.0f);
}

void func_00000664(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
#if FW_VERSION >= 102
    if (OSK_CLOSING != 0) {
        return;
    }
#endif
    {
        VWStr s;

#if FW_VERSION == 100
        s.Assign(D_0000F2B4);
        func_0000192C(D_0000F174, OSK_TOPIC_NAME, &s);
#elif FW_VERSION < 150
        s.Assign(D_00010458);
        func_0000192C((s32) D_0001030C, OSK_TOPIC_NAME, &s);
#else
        s.Assign(D_0000F168->data[D_000160F8].desc);
        func_00001EA8(D_00015FAC, OSK_TOPIC_NAME, &s);
#endif
    }
    OSK_TOPIC->SetCallBack(0x2000C, func_00000500, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000500);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00000664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* show the topic of input field `idx` */
extern "C" void func_00000750(s32 idx)
{
    const float time = 300.0f;

    D_000160F8 = idx;
    D_000160F4 = (paf::PhWidget *) D_0000F140->FindWidget(OSK_TOPIC_NAME);
    if (D_000160F4 != 0) {
        D_000160F4->SetAnim(0x1000002, time, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_000160F4->SetTimeout(0xF, time, func_00000664, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000750);
#endif

#if FW_VERSION < 150
void func_000006D8(const u16 *text)
{
    const float time = 300.0f;

    sce_paf_private_wcscpy(D_0000F2B4, text);
    D_0000F2B0 = (paf::PhWidget *) D_0000F140->FindWidget(OSK_TOPIC_NAME);
#if FW_VERSION >= 102
    if (D_0000F2B0 != 0) {
        D_0000F2B0->SetAnim(0x1000002, time, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_0000F2B0->SetTimeout(0xF, time, func_00000664, 0);
    }
#else
    D_0000F2B0->SetAnim(0x1000002, time, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    D_0000F2B0->SetTimeout(0xF, time, func_00000664, 0);
#endif
}
#endif

#if FW_VERSION < 201
void func_00000790(void)
{
    D_0000F0C0[0] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[1] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[2] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[3] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[4] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[5] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[6] = vec4(1.0f, 0.0f, 0.0f, 0.0f);
    D_0000F0C0[7] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000790);
#endif

#if FW_VERSION < 201
void func_00000914(void)
{
    D_0000F0C0[0] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[1] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[2] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[3] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[4] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[5] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
    D_0000F0C0[6] = vec4(1.0f, 0.0f, 0.0f, 0.0f);
    D_0000F0C0[7] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000914);
#endif

/* clears the "fade is running" flag */

#if FW_VERSION < 150
#define OSK_FADE_DONE func_00001154
#else
#define OSK_FADE_DONE func_00001188
#endif

#if FW_VERSION == 100
void func_00000A98(s32 n)
{
    D_0000F2A0 = 1;
    if (n == 1) {
        n = 2;
    } else if (n >= 7) {
        n = 6;
    }
    if (n == 0) {
        D_0000F140->FindWidget(D_0001176C)->SetAnim(0x1000002, 150.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        const float t = 300.0f;
        D_0000F140->FindWidget(D_00011778)->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_0000F140->FindWidget(D_00011788)->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_0000F140->FindWidget(D_0000C008)->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    } else {
        D_0000F140->FindWidget(D_0001176C)->SetAnim(0x1000002, 300.0f, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        {
            paf::PhWidget *w = (paf::PhWidget *) D_0000F140->FindWidget(D_00011778);
            w->SetAnim(0x1000002, 300.0f, 0.0f, 4, vec4(D_0000F110));
        }
        D_0000F140->FindWidget(D_00011788)->SetAnim(0x1000002, 300.0f, 0.0f, 4, vec4(0.47f, 0.47f, 0.47f, 1.0f));
        D_0000F140->FindWidget(D_0000C008)->SetAnim(0x1000002, 300.0f, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    D_0000F2A1 = n;
    if (n > 0) {
        float ka = 13.52f;
        float kb = 2.6666667f;
        D_0000F2A4 = (s32) ((float) (s8) n * (ka + kb) + 0.0f - kb + 0.0f + 0.5f) + 22;
    } else {
        D_0000F2A4 = 0;
    }
    D_0000F21C->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F270.x, D_0000F270.y + D_0000F2A4 + 4.0, D_0000F270.z, 1.0f));
    D_0000F220->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F280.x, D_0000F280.y + D_0000F2A4, D_0000F280.z, 1.0f));
    D_0000F20C->SetAnim(0x1000001, 300.0f, 0.0f, 4, vec4(D_0000F230.x, D_0000F230.y - D_0000F2A4 + 20.0f, D_0000F230.z, 1.0f));
    D_0000F210->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F240.x, D_0000F240.y + D_0000F2A4, D_0000F240.z, 1.0f));
    D_0000F214->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F250.x, D_0000F250.y + D_0000F2A4 - 4.0f, D_0000F250.z, 1.0f));
    D_0000F218->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F260.x, (D_0000F260.y + D_0000F2A4) * 1.2, D_0000F260.z, 1.0f));
    D_0000F20C->SetTimeout(0xB, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000010D8, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern const char D_0001176C[] = "text1";
extern const char D_00011778[] = "txtbase1";
extern const char D_00011788[] = "txtwaku1";
extern const char D_0000C008[] = "txtsw1";

/* fade the candidate list in with n lines (0: out) and move the keyboard to make room for it */
void func_00000A98(s32 n)
{
    paf::PhWidget *w;

#if FW_VERSION < 150
    D_0000F2A0 = 1;
#else
    D_000160E0 = 1;
#endif
    if (n == 1) {
        n = 2;
    } else if (n >= 7) {
        n = 6;
    }
    if (n == 0) {
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0001176C);
        if (w != 0) {
            w->SetAnim(0x1000002, 150.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_00011778);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_00011788);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C008);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        }
    } else {
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0001176C);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_00011778);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(D_0000F110));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_00011788);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(0.47f, 0.47f, 0.47f, 1.0f));
        }
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C008);
        if (w != 0) {
            float t = 300.0f;
            w->SetAnim(0x1000002, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
    }
    D_0000F2A1 = n;
    if (n > 0) {
        float ka = 13.52f;
        float kb = 2.6666667f;
        D_0000F2A4 = (s32) ((float) (s8) n * (ka + kb) + 0.0f - kb + 0.0f + 0.5f) + 22;
    } else {
        D_0000F2A4 = 0;
    }
    D_0000F21C->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F270.x, D_0000F270.y + D_0000F2A4 + 4.0, D_0000F270.z, 1.0f));
    D_0000F220->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F280.x, D_0000F280.y + D_0000F2A4, D_0000F280.z, 1.0f));
    D_0000F20C->SetAnim(0x1000001, 300.0f, 0.0f, 4, vec4(D_0000F230.x, D_0000F230.y - D_0000F2A4 + 20.0f, D_0000F230.z, 1.0f));
    D_0000F210->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F240.x, D_0000F240.y + D_0000F2A4, D_0000F240.z, 1.0f));
    D_0000F214->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F250.x, D_0000F250.y + D_0000F2A4 - 4.0f, D_0000F250.z, 1.0f));
    D_0000F218->SetAnim(0x1000004, 300.0f, 0.0f, 4, vec4(D_0000F260.x, (D_0000F260.y + D_0000F2A4) * 1.2, D_0000F260.z, 1.0f));
    D_0000F20C->SetTimeout(0xB, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) OSK_FADE_DONE, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C010);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C020);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C02C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C03C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C050);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C064);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C070);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C07C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C08C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC54);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC64);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC74);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC84);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC90);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DC9C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C09C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCC8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCD4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCE4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DCF4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000DD08);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C100);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C110);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C118);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C010);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C020);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C02C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C03C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C050);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C064);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C070);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C07C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C08C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C09C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C0F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C100);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C110);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C118);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C128);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C138);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C148);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C15C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C170);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C188);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C1A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00000A98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001154(void) {
    if (D_00010450 == 0) {
        D_0000F2A0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00001188(void) {
    if (D_000160F0 == 0) {
        D_000160E0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000011A4(void)
{
    D_0000F290 = 1;
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C010))->SetFocus(0, false);
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C010));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000011A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000125C(void)
{
    D_0000F290 = 1;
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C020))->SetFocus(0, false);
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C020));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
#endif
}

void func_00001244(void)
{
    D_0000F290 = 1;
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C02C));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
}

void func_000012F4(void)
{
    D_0000F290 = 0;
    D_0000F330 = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000F158));
    if (D_0000F330 == 0) {
        func_00000440();
    } else {
        func_000035EC(D_0000F140->FindWidget(D_0000F158));
        D_0000F330->SetFocus(0, false);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00001244);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000012F4);
#endif

#if FW_VERSION < 201
/* show or hide a named widget of the keyboard view */
static inline void ShowWidget(const char *name, bool show) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != NULL) {
        w->unk1FE = show ? 1 : 0;
        w->unk1FF = show ? 1 : 0;
        w->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_0000C03C[];
extern const char D_0000C118[];
extern const char D_0000C050[];
extern const char D_0000C110[];
extern const char D_0000C100[];
extern const char D_0000C0F4[];
extern const char D_0000C0E4[];
extern const char D_0000C0D8[];
extern const char D_0000C0CC[];
extern const char D_0000C0B8[];
extern const char D_0000C070[];
extern const char D_0000C0AC[];
extern const char D_0000C07C[];
extern const char D_0000C064[];
extern const char D_0000DC64[];
extern const char D_0000DC84[];
extern const char D_0000DC90[];
extern const char D_0000DCE4[];
extern const char D_0000DCC0[];
extern const char D_0000DCC8[];
extern const char D_0000DCD4[];
extern const char D_0000DD08[];
extern "C" void func_00001A0C(void);
extern "C" void func_00001D68(void);
extern "C" void func_00005114(void *arg, s32 page, s32 a, s32 b, s32 c, s32 d);

static inline void HideKey(const char *name) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != 0) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}

static inline void ShowKey(const char *name) {
    paf::PhWidget *w = D_0000F140->FindWidget(name);
    if (w != 0) {
        w->ShowFade(100.0f, true, 0);
    }
}

/* shows the keys for the language and the current input page */
extern "C" void func_000014CC(s32 page) {
    func_00001A0C();
    func_00001D68();
    s32 changed = 1, a = 1, b = 1, c = 1;     /* the same code as in func_00005114, every condition true */
    paf::PhWidget *w;
    ShowKey((const char *) D_0000C03C);
    if (D_00015FB4 == 0) {
        w = D_0000F140->FindWidget((const char *) D_0000C118);
    } else if (D_00015FB4 == 1) {
        w = D_0000F140->FindWidget((const char *) D_0000C050);
    } else if (D_00015FB4 == 2) {
        w = D_0000F140->FindWidget((const char *) D_0000C110);
    } else if (D_00015FB4 == 3) {
        w = D_0000F140->FindWidget((const char *) D_0000C100);
    } else if (D_00015FB4 == 4) {
        w = D_0000F140->FindWidget((const char *) D_0000C0F4);
    } else if (D_00015FB4 == 5) {
        w = D_0000F140->FindWidget((const char *) D_0000C0E4);
    } else if (D_00015FB4 == 6) {
        w = D_0000F140->FindWidget((const char *) D_0000C0D8);
    } else if (D_00015FB4 == 7) {
        w = D_0000F140->FindWidget((const char *) D_0000C0CC);
    } else if (D_00015FB4 == 8) {
        w = D_0000F140->FindWidget((const char *) D_0000C0B8);
    } else {
        w = D_0000F140->FindWidget((const char *) D_0000C050);
    }
    if (w != 0) {
        w->ShowFade(100.0f, true, 0);
    }
    ShowKey((const char *) D_0000C064);
    if (D_0000F291 != 0) {
        ShowKey((const char *) D_0000C070);
    } else {
        ShowKey((const char *) D_0000C0AC);
    }
    switch (D_00015FB0) {
    case 0:
        if (changed != 0) {
            ShowKey((const char *) D_0000C07C);
            ShowKey((const char *) D_0000C064);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000C08C);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 1:
        if (changed != 0) {
            ShowKey((const char *) D_0000DC64);
            ShowKey((const char *) D_0000C064);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000DC74);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 2:
        if (changed != 0) {
            ShowKey((const char *) D_0000DC84);
            ShowKey((const char *) D_0000DC90);
        }
        if (a != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DC9C);
                ShowKey((const char *) &D_0000C09C);
            } else {
                ShowKey((const char *) &D_0000C170);
                ShowKey((const char *) &D_0000C09C);
            }
        }
        break;
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCE4);
            ShowKey((const char *) D_0000DC90);
        }
        if (b != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DCF4);
                ShowKey((const char *) &D_0000DC54);
            } else {
                ShowKey((const char *) &D_0000C188);
                ShowKey((const char *) &D_0000DC54);
            }
        }
        break;
    case 4:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCC0);
            ShowKey((const char *) D_0000DCC8);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000C09C);
        }
        break;
    case 5:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCD4);
            ShowKey((const char *) D_0000DCC8);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 14:
        if (changed != 0) {
            ShowKey((const char *) D_0000DD08);
            ShowKey((const char *) D_0000DC90);
        }
        if (a != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DC9C);
                ShowKey((const char *) &D_0000C09C);
            } else {
                ShowKey((const char *) &D_0000C170);
                ShowKey((const char *) &D_0000C09C);
            }
        }
        break;
    }
    func_00005114(0, page, 1, 0, 0, 1);
}

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C128);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C170);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C188);
#elif FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000014CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_0000C03C[];
extern const char D_0000C118[];
extern const char D_0000C050[];
extern const char D_0000C0D8[];
extern const char D_0000C110[];
extern const char D_0000C0F4[];
extern const char D_0000C0E4[];
extern const char D_0000C0CC[];
extern const char D_0000C0B8[];
extern const char D_0000C100[];
extern const char D_0000C064[];
extern const char D_0000DC90[];
extern const char D_0000DCC8[];
extern const char D_0000C070[];
extern const char D_0000C0AC[];
extern const char D_0000C07C[];
extern const char D_0000DC64[];
extern const char D_0000DC84[];
extern const char D_0000DCE4[];
extern const char D_0000DD08[];
extern const char D_0000DCC0[];
extern const char D_0000DCD4[];
extern const char D_0000C128[];

extern "C" void func_00001A0C(void) {
    ShowWidget(D_0000C03C, false);
    ShowWidget(D_0000C118, false);
    ShowWidget(D_0000C050, false);
    ShowWidget(D_0000C0D8, false);
    ShowWidget(D_0000C110, false);
    ShowWidget(D_0000C0F4, false);
    ShowWidget(D_0000C0E4, false);
    ShowWidget(D_0000C0CC, false);
    ShowWidget(D_0000C0B8, false);
    ShowWidget(D_0000C100, false);
    ShowWidget(D_0000C064, false);
    ShowWidget(D_0000DC90, false);
    ShowWidget(D_0000DCC8, false);
    ShowWidget(D_0000C070, false);
    ShowWidget(D_0000C0AC, false);
    ShowWidget(D_0000C07C, false);
    ShowWidget(D_0000DC64, false);
    ShowWidget(D_0000DC84, false);
    ShowWidget(D_0000DCE4, false);
    ShowWidget(D_0000DD08, false);
    ShowWidget(D_0000DCC0, false);
    ShowWidget(D_0000DCD4, false);
    ShowWidget(D_0000C128, false);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00001A0C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00001F38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001D68(void) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;
    paf::PhWidget *temp_v0_3;
    paf::PhWidget *temp_v0_4;
    paf::PhWidget *temp_v0_5;
    paf::PhWidget *temp_v0_6;
    paf::PhWidget *temp_v0_7;
    paf::PhWidget *temp_v0_8;
    temp_v0 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C08C))));
    if (temp_v0 != NULL) {
        temp_v0->unk1FE = 0;
        temp_v0->unk1FF = 0;
        temp_v0->paf::PhWidget::UpdateCameras();
    }
    temp_v0_2 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000DC74))));
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk1FE = 0;
        temp_v0_2->unk1FF = 0;
        temp_v0_2->paf::PhWidget::UpdateCameras();
    }
    temp_v0_3 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000DC9C))));
    if (temp_v0_3 != NULL) {
        temp_v0_3->unk1FE = 0;
        temp_v0_3->unk1FF = 0;
        temp_v0_3->paf::PhWidget::UpdateCameras();
    }
    temp_v0_4 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000DCF4))));
    if (temp_v0_4 != NULL) {
        temp_v0_4->unk1FE = 0;
        temp_v0_4->unk1FF = 0;
        temp_v0_4->paf::PhWidget::UpdateCameras();
    }
    temp_v0_5 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C170))));
    if (temp_v0_5 != NULL) {
        temp_v0_5->unk1FE = 0;
        temp_v0_5->unk1FF = 0;
        temp_v0_5->paf::PhWidget::UpdateCameras();
    }
    temp_v0_6 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C188))));
    if (temp_v0_6 != NULL) {
        temp_v0_6->unk1FE = 0;
        temp_v0_6->unk1FF = 0;
        temp_v0_6->paf::PhWidget::UpdateCameras();
    }
    temp_v0_7 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C09C))));
    if (temp_v0_7 != NULL) {
        temp_v0_7->unk1FE = 0;
        temp_v0_7->unk1FF = 0;
        temp_v0_7->paf::PhWidget::UpdateCameras();
    }
    temp_v0_8 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000DC54))));
    if (temp_v0_8 != NULL) {
        temp_v0_8->unk1FE = 0;
        temp_v0_8->unk1FF = 0;
        temp_v0_8->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00001D68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001EA8(paf::PhWidget *w, const char *name, VWStr *str) {
    if (D_000160F0 == 0) {
        paf::PhWidget *child = w->FindChild(name, 0);
        if (child != 0 && str->len != 0) {
            child->vfuncB0(str, 0);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00001EA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000014CC(s32 arg0);
extern "C" OskModeDef D_0001092C[];
extern "C" void func_00007B28(OskEdit *o);
extern "C" s32 func_00005684(OskEdit *o, s32 mode);

/* selects the OSK language; 0 is the system language. Too large to be inlined: emitted behind the unit's own functions */
inline void OskEdit::SetLanguage(s32 language)
{
    unk43C_150 = language;
    if (language != 0) {
        language_150 = language - 1;
    } else {
        language_150 = region_150;
    }
    switch (language_150) {
    case 0:
    case 1:
        D_0001092C[4].keys = 7;
        break;
    case 2:
        D_0001092C[4].keys = 9;
        break;
    case 3:
        D_0001092C[4].keys = 13;
        break;
    case 4:
        D_0001092C[4].keys = 8;
        break;
    case 5:
        D_0001092C[4].keys = 10;
        break;
    case 6:
        D_0001092C[4].keys = 11;
        break;
    case 7:
        D_0001092C[4].keys = 12;
        break;
    default:
        D_0001092C[4].keys = 7;
        break;
    }
    func_00007B28(this);
    func_00009C14();
    func_00005684(this, func_00008210(this, -1));
}
extern "C" void func_00001F14(SceUtilityOskParams *param, u32 idx)
{
    if (D_0000F168->data[idx].lines >= 2) {
        D_0000F291 = 1;
    } else {
        D_0000F291 = 0;
    }
    func_000014CC(0);
    if (idx >= param->dataCount || param->data == 0) {
        return;
    }
    s32 maxLen = __builtin_allegrex_max(D_0000F168->data[idx].outTextLimit, 0);
    s32 bufLen = D_0000F168->data[idx].outTextLength;
    bufLen = __builtin_allegrex_max(bufLen, 0);
    if (maxLen == 0) {
        s32 m = bufLen - 1;
        maxLen = 0x200;
        if (m < 0x200) {
            maxLen = m;
        }
    } else {
        maxLen = __builtin_allegrex_min(maxLen, bufLen - 1);
    }
    D_0000F144->unk480 = maxLen;
    if (__builtin_expect(param->data[idx].inText != 0, 0)) {
        u16 *inText = param->data[idx].inText;
        VWStr s;
        s.Assign(inText);
        func_0000A064(D_0000F144, &s);
    }
    if (__builtin_expect(param->data[idx].desc != 0, 0)) {
        func_00000750(idx);
    }
    D_0000F144->unk434 = D_0000F168->data[idx].inputType;
    D_0000F144->SetLanguage(D_0000F168->data[idx].language);
    s32 lines = __builtin_allegrex_min(D_0000F168->data[idx].lines, 50);
    D_0000F144->unk474_150 = (lines < 2);
    D_0000F144->unk474 = lines;
    if (lines <= 0) {
        D_0000F144->unk474 = 1;
    }
    if (__builtin_expect((D_0000F168->data[idx].unk00 & 1) != 0, 0)) {
        D_0000F144->unk47C = 1;
    } else {
        D_0000F144->unk47C = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00001F14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00001B34(void) {
    sce_paf_private_strcmp();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_00002ABC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002120(void)
{
    s32 i;
    paf::PhWidget *w;

    for (i = 0; i < 0x70; i++) {
        switch (D_0000D528[i].index) {
        case 0:
        case 1:
        case 31:
        case 32:
        case 96:
        case 97:
        case 98:
        case 99:
        case 101:
        case 102:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
        green:
            if (w != 0) {
                vec4 c = D_0000F0D0;
                w->SetColor(c);
            }
            break;
        case 9:
        case 10:
        case 18:
        case 19:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (w != 0) {
                vec4 c = D_0000F130;
                w->SetColor(c);
            }
            break;
        case 27:
        case 28:
        case 29:
        case 30:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (w != 0) {
                vec4 c = D_0000F0E0;
                w->SetColor(c);
            }
            break;
        case 110:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (D_0000F291 == 1) {
                goto green;
            }
            goto white;
        case 111:
        default:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
        white:
            if (w != 0) {
                vec4 c = D_0000F0F0;
                w->SetColor(c);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00002120);
#endif

#if FW_VERSION == 100
void func_000010D8(void) {
    D_0000F2A0 = 0;
}
#endif

#if FW_VERSION < 150
void func_000010E4(void)
{
    D_0000F290 = 1;
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C010))->SetFocus(0, false);
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C010));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
#endif
}

void func_00001194(void)
{
    D_0000F290 = 1;
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C020))->SetFocus(0, false);
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C020));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
#endif
}

void func_00001244(void)
{
    D_0000F290 = 1;
#if FW_VERSION == 100
    OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C02C))->SetFocus(0, false);
#else
    paf::PhButton *btn = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000C02C));
    if (btn != 0) {
        btn->SetFocus(0, false);
    }
#endif
}

void func_000012F4(void)
{
    D_0000F290 = 0;
    D_0000F330 = OSK_WIDGET_CAST(paf::PhButton, D_0000F140->FindWidget(D_0000F158));
    if (D_0000F330 == 0) {
        func_00000440();
    } else {
        func_000035EC(D_0000F140->FindWidget(D_0000F158));
        D_0000F330->SetFocus(0, false);
    }
}

void func_000013F4(s32 arg)
{
    paf::PhWidget *w;

    func_000015B0();
    func_000017EC();
    w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C03C);
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    switch (D_0000F17C) {
    case 0:
    default:
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C050);
        break;
    case 1:
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C0B8);
        break;
    }
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C064);
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    if (D_0000F291 != 0) {
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C070);
    } else {
        w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C0AC);
    }
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C07C);
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_0000C08C);
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_0000C09C);
    if (w != 0) {
        w->ShowFade(100.0f, 1, 0);
    }
    D_0000F178 = 0;
}

extern const char D_0000C03C[];
extern const char D_0000C050[];
extern const char D_0000C0B8[];
extern const char D_0000C064[];
extern const char D_0000C0CC[];
extern const char D_0000C0D8[];
extern const char D_0000C070[];
extern const char D_0000C0AC[];
extern const char D_0000C07C[];
extern const char D_0000C0E4[];
extern const char D_0000C0F4[];
extern const char D_0000C100[];
extern const char D_0000C110[];
extern const char D_0000C118[];
extern const char D_0000C128[];

extern "C" void func_000015B0(void) {
    ShowWidget(D_0000C03C, false);
    ShowWidget(D_0000C050, false);
    ShowWidget(D_0000C0B8, false);
    ShowWidget(D_0000C064, false);
    ShowWidget(D_0000C0CC, false);
    ShowWidget(D_0000C0D8, false);
    ShowWidget(D_0000C070, false);
    ShowWidget(D_0000C0AC, false);
    ShowWidget(D_0000C07C, false);
    ShowWidget(D_0000C0E4, false);
    ShowWidget(D_0000C0F4, false);
    ShowWidget(D_0000C100, false);
    ShowWidget(D_0000C110, false);
    ShowWidget(D_0000C118, false);
    ShowWidget(D_0000C128, false);
}

void func_000017EC(void) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;
    paf::PhWidget *temp_v0_3;
    paf::PhWidget *temp_v0_4;
    paf::PhWidget *temp_v0_5;
    paf::PhWidget *temp_v0_6;
    paf::PhWidget *temp_v0_7;
    paf::PhWidget *temp_v0_8;
    temp_v0 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C08C))));
    if (temp_v0 != NULL) {
        temp_v0->unk1FE = 0;
        temp_v0->unk1FF = 0;
        temp_v0->paf::PhWidget::UpdateCameras();
    }
    temp_v0_2 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C138))));
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk1FE = 0;
        temp_v0_2->unk1FF = 0;
        temp_v0_2->paf::PhWidget::UpdateCameras();
    }
    temp_v0_3 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C148))));
    if (temp_v0_3 != NULL) {
        temp_v0_3->unk1FE = 0;
        temp_v0_3->unk1FF = 0;
        temp_v0_3->paf::PhWidget::UpdateCameras();
    }
    temp_v0_4 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C15C))));
    if (temp_v0_4 != NULL) {
        temp_v0_4->unk1FE = 0;
        temp_v0_4->unk1FF = 0;
        temp_v0_4->paf::PhWidget::UpdateCameras();
    }
    temp_v0_5 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C170))));
    if (temp_v0_5 != NULL) {
        temp_v0_5->unk1FE = 0;
        temp_v0_5->unk1FF = 0;
        temp_v0_5->paf::PhWidget::UpdateCameras();
    }
    temp_v0_6 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C188))));
    if (temp_v0_6 != NULL) {
        temp_v0_6->unk1FE = 0;
        temp_v0_6->unk1FF = 0;
        temp_v0_6->paf::PhWidget::UpdateCameras();
    }
    temp_v0_7 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C09C))));
    if (temp_v0_7 != NULL) {
        temp_v0_7->unk1FE = 0;
        temp_v0_7->unk1FF = 0;
        temp_v0_7->paf::PhWidget::UpdateCameras();
    }
    temp_v0_8 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_0000C1A0))));
    if (temp_v0_8 != NULL) {
        temp_v0_8->unk1FE = 0;
        temp_v0_8->unk1FF = 0;
        temp_v0_8->paf::PhWidget::UpdateCameras();
    }
}

void func_0000192C(paf::PhWidget *root, const char *name, const VWStr *text)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    paf::PhWidget *w = (paf::PhWidget *) root->FindChild(name, 0);

    if (w != 0 && text->len != 0) {
        w->vfuncB0(text, 0);
    }
}
#endif

/* longest text when the caller gives no limit */

#if FW_VERSION == 100
#define OSK_MAX_TEXT 0x800
#else
#define OSK_MAX_TEXT 0x200
#endif

#if FW_VERSION < 150
void func_00001988(SceUtilityOskParams *param, u32 idx) {
    func_000013F4(0);
    if (idx >= param->dataCount || param->data == 0) {
        return;
    }
    s32 maxLen = D_0000F168->data[idx].outTextLimit;
    if (maxLen < 0) maxLen = 0;
    s32 bufLen = D_0000F168->data[idx].outTextLength;
    if (bufLen < 0) bufLen = 0;
    if (maxLen == 0) {
        s32 m = bufLen - 1;
        maxLen = OSK_MAX_TEXT;
        if (m < OSK_MAX_TEXT) {
            maxLen = m;
        }
    } else {
        if (maxLen > bufLen - 1) maxLen = bufLen - 1;
    }
    D_0000F144->unk480 = maxLen;
    if (__builtin_expect(param->data[idx].inText != 0, 0)) {
        u16 *inText = param->data[idx].inText;
        VWStr s;
        s.Assign(inText);
        func_0000A064(D_0000F144, &s);
    }
    if (param->data[idx].desc != 0) {
        func_000006D8(param->data[idx].desc);
    }
    OskEdit *edit = D_0000F144;
    edit->unk434 = D_0000F168->data[idx].inputType;
    func_000064E0(edit);
    func_00009C14();
    s32 r = func_00008210(edit, -1);
    func_00005684(edit, r);
#if FW_VERSION < 102
    D_0000F144->unk478 = (D_0000F168->data[idx].lines < 2);
#else
    s32 lines = __builtin_allegrex_min(D_0000F168->data[idx].lines, 50);
    D_0000F144->unk474_150 = (lines < 2);
    D_0000F144->unk474 = lines;
    if (lines <= 0) {
        D_0000F144->unk474 = 1;
    }
#endif
    if (__builtin_expect((D_0000F168->data[idx].unk00 & 1) != 0, 0)) {
        D_0000F144->unk47C = 1;
    } else {
        D_0000F144->unk47C = 0;
    }
}

void func_00001B34(void) {
    sce_paf_private_strcmp();
}
#endif

#if FW_VERSION == 100
void func_00001B50(void)
{
    s32 i;
    paf::PhWidget *w;

    for (i = 0; i < 0x50; i++) {
        switch (D_0000D528[i].index) {
        case 6:
        case 7:
        case 8:
        case 9:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            {
                vec4 c = D_0000F0E0;
                w->SetColor(c);
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            {
                vec4 c = D_0000F130;
                w->SetColor(c);
            }
            break;
        case 0:
        case 1:
        case 10:
        case 11:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        green:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            {
                vec4 c = D_0000F0D0;
                w->SetColor(c);
            }
            break;
        case 78:
            if (D_0000F291 == 1) {
                goto green;
            }
        case 79:
        default:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            {
                vec4 c = D_0000F0F0;
                w->SetColor(c);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001B50(void)
{
    s32 i;
    paf::PhWidget *w;

    for (i = 0; i < 0x50; i++) {
        switch (D_0000D528[i].index) {
        case 0:
        case 1:
        case 10:
        case 11:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
        green:
            if (w != 0) {
                vec4 c = D_0000F0D0;
                w->SetColor(c);
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (w != 0) {
                vec4 c = D_0000F130;
                w->SetColor(c);
            }
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (w != 0) {
                vec4 c = D_0000F0E0;
                w->SetColor(c);
            }
            break;
        case 78:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
            if (D_0000F291 == 1) {
                goto green;
            }
            goto white;
        case 79:
        default:
            w = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[i].base);
        white:
            if (w != 0) {
                vec4 c = D_0000F0F0;
                w->SetColor(c);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C2F0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011814);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001181C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011854);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001185C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011868);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011870);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001187C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011888);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011894);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E094);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0C4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E104);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E120);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E140);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E158);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E16C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E17C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E18C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D4F8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D50C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D51C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D52C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E1AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E1B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D300);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D30C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118E8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011914);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011920);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F64);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E234);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000D388);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000C2F0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011814);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001181C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011854);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001185C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011868);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011870);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001187C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011888);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011894);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118C0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118D8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118E8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000118F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011908);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011914);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011920);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011F64);

#define OSK_ROOT D_0000F174
#define OSK_REGION D_0000F17C
#define OSK_REPEAT D_0000F148
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" OskRepeat *D_000102D8;
extern "C" void func_00005598(s32 arg0, s32 arg1);
#define OSK_CLOSING_ D_00010450
#define OSK_ROOT D_0001030C
#define OSK_REGION D_0000F17C
#define OSK_REPEAT D_000102D8
#define OSK_ANALOG D_000102E0
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" OskRepeat *D_00015F78;
extern "C" s32 D_00015FA4;
extern "C" void func_00005114(void *arg, s32 a, s32 b, s32 c, s32 x, s32 d);
extern "C" void func_00005E70(s32 arg0, s32 arg1);
extern "C" void func_00001F14(SceUtilityOskParams *param, u32 idx);
#define OSK_CLOSING_ D_000160F0
#define OSK_ROOT D_00015FAC
#define OSK_REGION D_00015FB4
#define OSK_REPEAT D_00015F78
#define OSK_ANALOG D_00015F80
#endif

#if FW_VERSION < 201
/* helper names are ours */
static inline paf::PhWidget *osk_find_widget(const char *name)
{
    paf::PhWidget *w = (paf::PhWidget *) D_0000F140->FindWidget(name);
#if FW_VERSION >= 102
    if (w == 0) {
        return 0;
    }
#endif
    return w;
}

static inline void osk_hide(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (w != 0)
#endif
    {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}
#endif

#if FW_VERSION == 100
void func_00001CF8(paf::PhWidget *root)
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001E04(paf::PhWidget *root)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000022FC(paf::PhWidget *root)
#endif

#if FW_VERSION < 201
{
    OskWidget *key;
    paf::PhWidget *w;
    OskRepeat *rep;
#if FW_VERSION < 102
    bool v;     /* reused: multi-line flag, then "an editor exists" */
#else
    OskAnalog *pad;
#endif

#if FW_VERSION >= 102
    if (OSK_CLOSING_ != 0) {
        return;
    }
#endif
    OSK_ROOT = root;
    if (D_0000F0A0 == 0) {
        sce_paf_private_qsort(D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34);
        D_0000F0A0 = 1;
    }
    root->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00003F24, 0);
    OSK_REGION = paf::Framework::Instance()->unk90;
    D_0000F20C = (paf::PhWidget *) D_0000F140->FindWidget(D_0000C2F0);
#if FW_VERSION >= 102
    if (D_0000F20C != 0)
#endif
    {
        D_0000F230 = D_0000F20C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
#if FW_VERSION >= 102
    else {
        D_0000F230 = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
#endif
    D_0000F210 = (OskWidget *) D_0000F140->FindWidget(D_00011788);
#if FW_VERSION >= 102
    if (D_0000F210 != 0)
#endif
    {
        D_0000F240 = D_0000F210->GetUnk320();
    }
#if FW_VERSION >= 102
    else {
        D_0000F240 = vec4(226.0f, 0.0f, 0.0f, 0.0f);
    }
#endif
    key = (OskWidget *) D_0000F140->FindWidget(D_00011778);
    D_0000F214 = key;
#if FW_VERSION >= 102
    if (key != 0)
#endif
    {
        D_0000F250 = key->GetUnk320();
    }
#if FW_VERSION >= 102
    else {
        D_0000F250 = vec4(222.0f, 0.0f, 0.0f, 0.0f);
    }
#endif
    D_0000F218 = (OskWidget *) D_0000F140->FindWidget(D_0000C008);
#if FW_VERSION >= 102
    if (D_0000F218 != 0)
#endif
    {
        D_0000F260 = D_0000F218->GetUnk320();
    }
#if FW_VERSION >= 102
    else {
        D_0000F260 = vec4(238.0f, 0.0f, 0.0f, 0.0f);
    }
#endif
    D_0000F21C = (OskWidget *) D_0000F140->FindWidget(D_00011814);
#if FW_VERSION >= 102
    if (D_0000F21C != 0)
#endif
    {
        D_0000F270 = D_0000F21C->GetUnk320();
    }
#if FW_VERSION >= 102
    else {
        D_0000F270 = vec4(242.0f, 112.0f, 0.0f, 0.0f);
    }
#endif
    D_0000F220 = (OskWidget *) D_0000F140->FindWidget(D_0001181C);
#if FW_VERSION >= 102
    if (D_0000F220 != 0)
#endif
    {
        D_0000F280 = D_0000F220->GetUnk320();
    }
#if FW_VERSION >= 102
    else {
        D_0000F280 = vec4(232.0f, 105.0f, 0.0f, 0.0f);
    }
#endif
#if FW_VERSION >= 150
    D_0000F2A0 = 0;
#elif FW_VERSION >= 102
    D_0000F156 = 0;
#endif
    w = osk_find_widget(D_00011854);
    osk_hide(w);
    w = osk_find_widget(D_0001185C);
    osk_hide(w);
    w = osk_find_widget(D_00011868);
    osk_hide(w);
    w = osk_find_widget(D_00011870);
    osk_hide(w);
    w = osk_find_widget(D_0001187C);
    osk_hide(w);
    w = osk_find_widget(D_00011888);
    osk_hide(w);
    w = osk_find_widget(D_00011894);
    osk_hide(w);
    w = osk_find_widget(D_000118A0);
    osk_hide(w);
    func_00000A98(0);
#if FW_VERSION < 102
    if (D_0000F168->data[D_0000F16C].lines >= 2) {
        v = true;
        D_0000F291 = v;
    } else {
        D_0000F291 = 0;
    }
#elif FW_VERSION < 150
    if (D_0000F168->data[D_0000F16C].lines >= 2) {
        D_0000F291 = 1;
    } else {
        D_0000F291 = 0;
    }
#endif
    D_0000F2A8 = 0;
    D_0000F2A9 = 0;
#if FW_VERSION < 102
    v = D_0000F144 != NULL;
    if (v) {

        delete D_0000F144;
    

}
#else
    if (D_0000F144 != NULL) {

        delete D_0000F144;
    

}
#endif
    if (D_0000F140->FindWidget(D_000118AC) != NULL) {
#if FW_VERSION < 102
        D_0000F144 = new OskEdit(D_0000F140, root, D_0000F168->data[D_0000F16C].inputType, (OskEditCb) func_000040E8, (OskModeCb) func_00004118,
                                 (OskEditCb) func_00004C04, (OskEditCb) func_00004C24, (OskEditCb) func_00004C70, (OskEditCb) func_00004DE0);
        func_00001988(D_0000F168, D_0000F16C);
#elif FW_VERSION < 150
        D_0000F144 = new OskEdit(D_0000F140, root, D_0000F164, D_0000F168->data[D_0000F16C].inputType, (OskEditCb) func_000040E8, (OskModeCb) func_00004118,
                                 (OskEditCb) func_00004C04, (OskEditCb) func_00004C24, (OskEditCb) func_00005598, (OskEditCb) func_00004DE0);
        func_00001988(D_0000F168, D_0000F16C);
#else
        D_0000F144 = new OskEdit(D_0000F140, root, D_00015F9C, D_0000F168->data[D_00015FA4].inputType, D_00015FB4, (OskEditCb) func_000040E8, (OskModeCb) func_00005114,
                                 (OskEditCb) func_00004C04, (OskEditCb) func_00004C24, (OskEditCb) func_00005E70, (OskEditCb) func_00004DE0);
        func_00001F14(D_0000F168, D_00015FA4);
#endif
    } else {
        D_0000F144 = NULL;
    }
    rep = new OskRepeat;
#if FW_VERSION < 102
    D_0000F148 = rep;

#endif
#if FW_VERSION < 102
    rep->w = root;
    rep->delay0 = 66.4f;
    rep->delay1 = 282.2f;
    rep->id0 = 1000;
    rep->repeating = 0;
    rep->active1 = 0;
    rep->id1 = 1001;
    rep->active0 = 0;
    rep->count = 0;
#else
    rep->delay0 = 66.4f;
    rep->delay1 = 282.2f;
    rep->w = root;
    rep->id0 = 1000;
    rep->id1 = 1001;
    rep->count = 0;
    rep->repeating = 0;
    rep->active1 = 0;
    rep->active0 = 0;
#endif
#if FW_VERSION >= 102
    OSK_REPEAT = rep;
#endif
#if FW_VERSION >= 102
    pad = new OskAnalog;
    OSK_ANALOG = pad;
    pad->unk0 = 80.0f;
    pad->x = 0;
    pad->dir = 0;
    pad->y = 0;
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000022FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000029E8(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->vfunc6C(6, 9);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_00002A6C(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->vfunc6C(6, 3);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000029E8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002A6C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003230);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002AF0(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->vfunc6C(0x18, 3);
        w->vfunc6C(6, 9);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

extern "C" void func_00002B8C(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.2f));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00002AF0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002B8C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00003374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002C00(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[0];
        w->SetColor(c);
    }
}

void func_00002C7C(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[1];
        w->SetColor(c);
    }
}

void func_00002CF8(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[2];
        w->SetColor(c);
    }
}

void func_00002D74(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[3];
        w->SetColor(c);
    }
}

void func_00002DF0(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[4];
        w->SetColor(c);
    }
}

void func_00002E6C(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[5];
        w->SetColor(c);
    }
}

void func_00002EE8(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        vec4 c = D_0000F0C0[6];
        w->SetColor(c);
    }
}

void func_00002F64(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_00002FD0(paf::PhWidget *w)
{
    if (D_000160F0 != 0) {
        return;
    }
    if (w != 0) {
        w->SetColor(vec4(0.47f, 0.47f, 0.47f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00002C7C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002CF8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002D74);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002DF0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002E6C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002EE8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002F64);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00002FD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 InputDevice_PspPad_GetKeyAssign(void);
extern const char D_0000E094[];
extern const char D_0000E0AC[];
extern const char D_0000E0C4[];
extern const char D_0000E0E4[];
extern const char D_0000E104[];
extern const char D_0000E120[];
extern const char D_0000E140[];
extern const char D_0000E158[];
extern const char D_0000E16C[];
extern const char D_0000E17C[];
extern const char D_0000E18C[];
/* the help bar: text colour, and the circle/cross button texts when the two buttons are swapped;
   with a system language other than Japanese (0) the left-pad and line-direction help widgets are disabled */
extern "C" void func_00003044(paf::PhWidget *root)
{
    if (D_000160F0 != 0) {
        return;
    }
    paf::PhWidget *w = (paf::PhWidget *) root->FindChild(D_000118B4, 0);

    if (w != 0) {
        w->SetColor(vec4(D_000160D4, D_000160D8, D_000160DC, 1.0f));
    }
    if (D_0000F168->base.buttonSwap == 1 || InputDevice_PspPad_GetKeyAssign() == 1) {
        VWStr circle(scePaf_BB3CBD19(D_0000F140, D_0000E158, -1));
        VWStr cross(scePaf_BB3CBD19(D_0000F140, D_0000E16C, -1));
        paf::PhWidget *maru = (paf::PhWidget *) root->FindChild(D_0000E17C, 0);
        paf::PhWidget *batsu = (paf::PhWidget *) root->FindChild(D_0000E18C, 0);
        if (maru != 0 && cross.len != 0) {
            maru->vfuncB0(&cross, 0);
        }
        if (batsu != 0 && circle.len != 0) {
            batsu->vfuncB0(&circle, 0);
        }
    }
    if (D_00015FB4 != 0) {
        OskDisableWidget(D_0000E094);
        OskDisableWidget(D_0000E0AC);
        OskDisableWidget(D_0000E0C4);
        OskDisableWidget(D_0000E0E4);
        OskDisableWidget(D_0000E104);
        OskDisableWidget(D_0000E120);
        OskDisableWidget(D_0000E140);
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003044);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003974(s32 arg);

extern "C" void func_00003340(OskWidget *w, s32 idx)
{
    D_00016040 = D_0000F140->FindWidget(D_0000D528[idx].sw);
    D_00016044 = D_0000F140->FindWidget(D_0000D528[idx].base);
    D_00016048 = D_0000F140->FindWidget(D_0000D528[idx].fcs);
    if (D_00016040 == 0 || D_00016044 == 0 || D_00016048 == 0) {
        return;
    }
    D_00015FD0 = D_00016040->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00015FE0 = D_00016044->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00015FF0 = D_00016048->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00016000 = ((OskWidget *) D_00016040)->GetUnk320();
    D_00016010 = ((OskWidget *) D_00016044)->GetUnk320();
    D_00016030 = ((OskWidget *) D_00016048)->GetUnk320();
    D_00016040->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FD0.x + 1.0f, D_00015FD0.y - 1.0f, D_00015FD0.z, 1.0f));
    D_00016044->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FE0.x + 1.0f, D_00015FE0.y - 1.0f, D_00015FE0.z, 1.0f));
    D_00016048->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FF0.x + 1.0f, D_00015FF0.y - 1.0f, D_00015FF0.z, 1.0f));
    D_00016040->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016000 * 0.95f);
    D_00016044->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016010 * 0.95f);
    D_00016048->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016030 * 0.95f);
    D_00016040->SetTimeout(0xC, 50.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003974, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003340);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003788(s32 arg, s32 idx)
{
    D_00016040->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FD0.x, D_00015FD0.y, D_00015FD0.z, 1.0f));
    D_00016040->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016000);
    D_00016044->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FE0.x, D_00015FE0.y, D_00015FE0.z, 1.0f));
    D_00016044->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016010);
    D_00016048->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_00015FF0.x, D_00015FF0.y, D_00015FF0.z, 1.0f));
    D_00016048->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_00016030);
#if FW_VERSION == 100
    D_00016040->SetTimeout(0xD, 50.0f, func_000010D8, 0);
#else
    D_00016040->SetTimeout(0xD, 70.0f, func_000010D8, 0);
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003788);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003974(s32 arg)
{
    s8 kind = func_00004FB4(D_00015F84);
    s8 i;

    for (i = 0; i < 0x70; i++) {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            func_00003788(arg, i + func_00003A34(D_0000D528[i].kind));
            return;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003974);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000010D8(void) {
    D_0000F2A0 = 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004430);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* helper name is ours: an inlined two-value test (a plain || chain is folded into range tests) */
static inline bool OskIsMode(s32 mode, s32 a, s32 b)
{
    return mode == a || mode == b;
}

/* index of the current label of a key kind: the shift, page and size keys show the mode they switch from */
extern "C" s32 func_00003A34(s32 id)
{
    s32 mode = D_00015FB0;

    if (id == 6) {
        if (mode == 0) {
            return 0;
        }
        if (mode == 1) {
            return 1;
        }
        if (mode == 2) {
            return 2;
        }
        if (OskIsMode(mode, 3, 6) || OskIsMode(mode, 7, 8) || OskIsMode(mode, 9, 10)
            || OskIsMode(mode, 11, 12) || mode == 13) {
            return 3;
        }
        if (mode == 14) {
            return 4;
        }
        if (mode == 4) {
            return 5;
        }
        if (mode == 5) {
            return 6;
        }
        return 0;
    } else if (id == 0x14) {
        if (D_00015FB4 == 0) {
            return 0;
        }
        if (D_00015FB4 == 1) {
            return 1;
        }
        if (D_00015FB4 == 2) {
            return 2;
        }
        if (D_00015FB4 == 3) {
            return 3;
        }
        if (D_00015FB4 == 4) {
            return 4;
        }
        if (D_00015FB4 == 5) {
            return 5;
        }
        if (D_00015FB4 == 6) {
            return 6;
        }
        if (D_00015FB4 == 7) {
            return 7;
        }
        if (D_00015FB4 == 8) {
            return 8;
        }
        if (D_00015FB4 == 9) {
            return 9;
        }
        if (D_00015FB4 == 10) {
            return 10;
        }
        if (D_00015FB4 == 11) {
            return 11;
        }
        return 0;
    } else if (id == 0xA) {
        return 0;
    } else if (id == 0xB) {
        return D_0000F291 != 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0000E1AC[];
extern "C" const char D_0000E1B8[];
extern "C" s32 D_00015FA4;
extern "C" void func_00001F14(SceUtilityOskParams *p, u32 idx);

/* remembers the key whose press animation is running (helper name is ours) */
static inline void OskSetPressedKey(const char *name)
{
    sce_paf_private_strcpy(D_00015F84, name);
}

extern "C" void func_00003BDC(OskWidget *w, paf::PhEvent *e, void *arg)
{
    s8 kind;
    s8 i;

    if (D_000160F0 != 0) {
        return;
    }
    s32 key = ((OskKeyKind *) sce_paf_private_bsearch(w->name, D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34))->key;
    s32 r = func_000035CC(0, key, 0);

    switch (key) {
    case 1:
        if (r != 0) {
            if (D_0000F2A0 == 0) {
                D_0000F2A0 = 1;
                OskSetPressedKey(w->name);
                kind = func_00004FB4(w->name);
                for (i = 0; i < 0x70; i++) {
                    if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                        func_00003340(w, i + func_00003A34(D_0000D528[i].kind));
                        break;
                    }
                }
            }
            D_0000F140->PlaySound((const char *) &D_000118C0);
        } else {
            func_00004AE8(D_00015FA4, 1);
            u32 n = D_00015FA4 + 1;
            D_00015FA4 = n;
            if (n < D_0000F168->dataCount) {
                D_0000F2A8 = 0;
                func_00001F14(D_0000F168, n);
            } else {
                D_0000F168->base.result = 0;
                func_00004A18();
                paf::View *v = (paf::View *) paf::View::Find(D_00011720);
                if (v != 0) {
                    v->PlaySound(D_0000E1AC);
                }
            }
        }
        break;
    case 2:
        if (r != 0) {
            if (D_0000F2A0 == 0) {
                D_0000F2A0 = 1;
                OskSetPressedKey(w->name);
                kind = func_00004FB4(w->name);
                for (i = 0; i < 0x70; i++) {
                    if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                        func_00003340(w, i + func_00003A34(D_0000D528[i].kind));
                        break;
                    }
                }
            }
            paf::View *v = (paf::View *) paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound((const char *) &D_000118CC);
            }
        } else {
            func_000032F0(w, e, arg);
        }
        break;
    case 7:
        if (D_0000F2A0 == 0) {
            D_0000F2A0 = 1;
            OskSetPressedKey(w->name);
            kind = func_00004FB4(w->name);
            for (i = 0; i < 0x70; i++) {
                if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                    func_00003340(w, i + func_00003A34(D_0000D528[i].kind));
                    break;
                }
            }
        }
        D_0000F140->PlaySound(D_0000E1B8);
        break;
    case 8:
        break;
    default:
        if (D_0000F2A0 == 0) {
            D_0000F2A0 = 1;
            OskSetPressedKey(w->name);
            kind = func_00004FB4(w->name);
            for (i = 0; i < 0x70; i++) {
                if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                    func_00003340(w, i + func_00003A34(D_0000D528[i].kind));
                    break;
                }
            }
        }
        D_0000F140->PlaySound((const char *) &D_000118C0);
        break;
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003BDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003FDC(OskWidget *w, paf::PhEvent *e, void *arg) {
    if (D_000160F0 != 0) {
        return;
    }
    func_00006A74(D_00015F80, (float) e->unkC, (float) e->unk10);
    func_000086C8(D_0000F144, D_00015F80->dir, D_00015F80->x, D_00015F80->y);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003FDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00004044(void) {
    if (D_000160F0 == 0) {
        D_00015F80->y = 0;
        D_00015F80->x = 0;
        D_00015F80->dir = 0;
    }
}
#endif

#if FW_VERSION < 150
void func_000021E4(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->vfunc6C(6, 9);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_0000225C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->vfunc6C(6, 3);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_000022D4(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->vfunc6C(0x18, 3);
        w->vfunc6C(6, 9);
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_00002364(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.2f));
    }
}

void func_000023CC(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[0];
        w->SetColor(c);
    }
}

void func_0000243C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[1];
        w->SetColor(c);
    }
}

void func_000024AC(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[2];
        w->SetColor(c);
    }
}

void func_0000251C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[3];
        w->SetColor(c);
    }
}

void func_0000258C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[4];
        w->SetColor(c);
    }
}

void func_000025FC(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[5];
        w->SetColor(c);
    }
}

void func_0000266C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        vec4 c = D_0000F0C0[6];
        w->SetColor(c);
    }
}

void func_000026DC(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

void func_0000273C(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    if (w != 0) {
        w->SetColor(vec4(0.47f, 0.47f, 0.47f, 1.0f));
    }
}
#endif

#if FW_VERSION == 103
extern const char D_0000D4F8[];     /* "msgosk_help_circle" */
extern const char D_0000D50C[];     /* "msgosk_help_x" */
extern const char D_0000D51C[];     /* "help_MARU_text" */
extern const char D_0000D52C[];     /* "help_BATSU_text" */

/* the help bar: text colour, and the circle/cross button texts when the two buttons are swapped */
extern "C" void func_00002B8C(paf::PhWidget *root)
{
    if (D_00010450 != 0) {
        return;
    }
    paf::PhWidget *w = (paf::PhWidget *) root->FindChild(D_000118B4, 0);

    if (w != 0) {
        w->SetColor(vec4(D_0000F294, D_0000F298, D_0000F29C, 1.0f));
    }
    if (D_0000F164 != 0 && D_0000F168->base.buttonSwap == 1) {
        VWStr circle(scePaf_BB3CBD19(D_0000F140, D_0000D4F8, -1));
        VWStr cross(scePaf_BB3CBD19(D_0000F140, D_0000D50C, -1));
        paf::PhWidget *maru = (paf::PhWidget *) root->FindChild(D_0000D51C, 0);
        paf::PhWidget *batsu = (paf::PhWidget *) root->FindChild(D_0000D52C, 0);
        if (maru != 0 && cross.len != 0) {
            maru->vfuncB0(&cross, 0);
        }
        if (batsu != 0 && circle.len != 0) {
            batsu->vfuncB0(&circle, 0);
        }
    }
}
#endif

#if FW_VERSION < 103
void func_000027A4(paf::PhWidget *root)
{
#if FW_VERSION == 102
    if (D_00010450 != 0) {
        return;
    }
#endif
    paf::PhWidget *w = (paf::PhWidget *) root->FindChild(D_000118B4, 0);

    if (w != 0) {
#if FW_VERSION == 100
        w->SetColor(vec4(D_0000F294, D_0000F298, D_0000F29C, 1.0f));
#else
        w->SetColor(vec4(D_00010434, D_00010438, D_0001043C, 1.0f));
#endif
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00002C20(OskWidget *w, s32 idx)
{
    D_0000F200 = D_0000F140->FindWidget(D_0000D528[idx].sw);
    D_0000F204 = D_0000F140->FindWidget(D_0000D528[idx].base);
    D_0000F208 = D_0000F140->FindWidget(D_0000D528[idx].fcs);
    if (D_0000F200 == 0 || D_0000F204 == 0 || D_0000F208 == 0) {
        return;
    }
    D_0000F190 = D_0000F200->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1A0 = D_0000F204->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1B0 = D_0000F208->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1C0 = ((OskWidget *) D_0000F200)->GetUnk320();
    D_0000F1D0 = ((OskWidget *) D_0000F204)->GetUnk320();
    D_0000F1F0 = ((OskWidget *) D_0000F208)->GetUnk320();
    D_0000F200->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F190.x + 1.0f, D_0000F190.y - 1.0f, D_0000F190.z, 1.0f));
    D_0000F204->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1A0.x + 1.0f, D_0000F1A0.y - 1.0f, D_0000F1A0.z, 1.0f));
    D_0000F208->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1B0.x + 1.0f, D_0000F1B0.y - 1.0f, D_0000F1B0.z, 1.0f));
    D_0000F200->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1C0 * 0.95f);
    D_0000F204->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1D0 * 0.95f);
    D_0000F208->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1F0 * 0.95f);
    D_0000F200->SetTimeout(0xC, 50.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002EE8, 0);
}
#endif

#if FW_VERSION == 100
void func_00002830(OskWidget *w, s32 idx)
{
    D_0000F200 = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[idx].sw);
    D_0000F204 = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[idx].base);
    D_0000F208 = (paf::PhWidget *) D_0000F140->FindWidget(D_0000D528[idx].fcs);
    D_0000F190 = D_0000F140->FindWidget(D_0000D528[idx].sw)->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1A0 = D_0000F140->FindWidget(D_0000D528[idx].base)->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1B0 = D_0000F140->FindWidget(D_0000D528[idx].fcs)->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0000F1C0 = ((OskWidget *) D_0000F140->FindWidget(D_0000D528[idx].sw))->GetUnk320();
    D_0000F1D0 = ((OskWidget *) D_0000F140->FindWidget(D_0000D528[idx].base))->GetUnk320();
    D_0000F1F0 = ((OskWidget *) D_0000F140->FindWidget(D_0000D528[idx].fcs))->GetUnk320();
    D_0000F200->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F190.x + 1.0f, D_0000F190.y - 1.0f, D_0000F190.z, 1.0f));
    D_0000F204->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1A0.x + 1.0f, D_0000F1A0.y - 1.0f, D_0000F1A0.z, 1.0f));
    D_0000F208->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1B0.x + 1.0f, D_0000F1B0.y - 1.0f, D_0000F1B0.z, 1.0f));
    D_0000F200->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1C0 * 0.95f);
    D_0000F204->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1D0 * 0.95f);
    D_0000F208->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1F0 * 0.95f);
    D_0000F200->SetTimeout(0xC, 50.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002EE8, 0);
}
#endif

#if FW_VERSION < 150
void func_00002D00(s32 arg, s32 idx)
{
    D_0000F200->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F190.x, D_0000F190.y, D_0000F190.z, 1.0f));
    D_0000F200->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1C0);
    D_0000F204->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1A0.x, D_0000F1A0.y, D_0000F1A0.z, 1.0f));
    D_0000F204->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1D0);
    D_0000F208->SetAnim(0x1000001, 50.0f, 0.0f, 4, vec4(D_0000F1B0.x, D_0000F1B0.y, D_0000F1B0.z, 1.0f));
    D_0000F208->SetAnim(0x1000004, 50.0f, 0.0f, 4, D_0000F1F0);
#if FW_VERSION == 100
    D_0000F200->SetTimeout(0xD, 50.0f, func_00002F9C, 0);
#else
    D_0000F200->SetTimeout(0xD, 70.0f, func_00002F9C, 0);
#endif
}

void func_00002EE8(s32 arg)
{
    s8 kind = func_00004FB4(D_0000F14C);
    s8 i;

    for (i = 0; i < 0x50; i++) {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            func_00002D00(arg, i + func_00002FA8(D_0000D528[i].kind));
            return;
        }
    }
}

void func_00002F9C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    D_0000F156 = 0;
}

s32 func_00002FA8(s32 id)
{
    s32 mode = D_0000F178;

    if (id == 5) {
        if (mode == 0) {
            return 0;
        } else if (mode == 1) {
            return 1;
        } else if (mode == 2) {
            return 2;
        } else if (mode == 3) {
            return 3;
        } else if (mode == 4) {
            return 4;
        } else if (mode == 5) {
            return 5;
        }
        return 0;
    } else if (id == 0x14) {
        if (D_0000F17C == 0) {
            return 0;
        }
        return D_0000F17C == 1;
    } else if (id == 0xA) {
        return 0;
    } else if (id == 0xB) {
        return D_0000F291 != 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" const char D_0000D300[];
extern "C" const char D_0000D30C[];

/* remembers the key whose press animation is running (helper name is ours) */
static inline void OskSetPressedKey(const char *name)
{
    sce_paf_private_strcpy(D_0000F14C, name);
}

extern "C" void func_000033C4(OskWidget *w, paf::PhEvent *e, void *arg)
{
    s8 kind;
    s8 i;

    if (D_00010450 != 0) {
        return;
    }
    s32 key = ((OskKeyKind *) sce_paf_private_bsearch(w->name, D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34))->key;
    s32 r = func_000035CC(0, key, 0);

    switch (key) {
    case 1:
        if (r != 0) {
            if (D_0000F156 == 0) {
                D_0000F156 = 1;
                OskSetPressedKey(w->name);
                kind = func_00004FB4(w->name);
                for (i = 0; i < 0x50; i++) {
                    if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                        func_00002C20(w, i + func_00002FA8(D_0000D528[i].kind));
                        break;
                    }
                }
            }
            D_0000F140->PlaySound((const char *) &D_000118C0);
        } else {
            func_00004AE8(D_0000F16C, 1);
            u32 n = D_0000F16C + 1;
            D_0000F16C = n;
            if (n < D_0000F168->dataCount) {
                D_0000F2A8 = 0;
                func_00001988(D_0000F168, n);
            } else {
                D_0000F168->base.result = 0;
                func_00004A18();
                paf::View *v = (paf::View *) paf::View::Find(D_00011720);
                if (v != 0) {
                    v->PlaySound(D_0000D300);
                }
            }
        }
        break;
    case 2:
        if (r != 0) {
            if (D_0000F156 == 0) {
                D_0000F156 = 1;
                OskSetPressedKey(w->name);
                kind = func_00004FB4(w->name);
                for (i = 0; i < 0x50; i++) {
                    if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                        func_00002C20(w, i + func_00002FA8(D_0000D528[i].kind));
                        break;
                    }
                }
            }
            paf::View *v = (paf::View *) paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound((const char *) &D_000118CC);
            }
        } else {
            func_000032F0(w, e, arg);
        }
        break;
    case 7:
        if (D_0000F156 == 0) {
            D_0000F156 = 1;
            OskSetPressedKey(w->name);
            kind = func_00004FB4(w->name);
            for (i = 0; i < 0x50; i++) {
                if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                    func_00002C20(w, i + func_00002FA8(D_0000D528[i].kind));
                    break;
                }
            }
        }
        D_0000F140->PlaySound(D_0000D30C);
        break;
    case 8:
        break;
    default:
        if (D_0000F156 == 0) {
            D_0000F156 = 1;
            OskSetPressedKey(w->name);
            kind = func_00004FB4(w->name);
            for (i = 0; i < 0x50; i++) {
                if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                    func_00002C20(w, i + func_00002FA8(D_0000D528[i].kind));
                    break;
                }
            }
        }
        D_0000F140->PlaySound((const char *) &D_000118C0);
        break;
    }
}

extern "C" void func_000037C4(OskWidget *w, paf::PhEvent *e, void *arg) {
    if (D_00010450 != 0) {
        return;
    }
    func_000061FC(D_000102E0, (float) e->unkC, (float) e->unk10);
    func_00007B78(D_0000F144, D_000102E0->dir, D_000102E0->x, D_000102E0->y);
}

void func_0000382C(void) {
    if (D_00010450 == 0) {
        D_000102E0->y = 0;
        D_000102E0->x = 0;
        D_000102E0->dir = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00003058(OskWidget *w, paf::PhEvent *e, void *arg)
{
    s32 key = ((OskKeyKind *) sce_paf_private_bsearch(w->name, D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34))->key;
    s32 r = func_000035CC(0, key, 0);

    if (D_0000F156 == 0) {
        D_0000F156 = 1;
        sce_paf_private_strcpy(D_0000F14C, w->name);
        s8 kind = func_00004FB4(w->name);
        s8 i;
        for (i = 0; i < 0x50; i++) {
            if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
                func_00002830(w, i + func_00002FA8(D_0000D528[i].kind));
                break;
            }
        }
    }
    if (key == 1) {
        if (r == 0) {
            func_00004AE8(D_0000F16C, 1);
            u32 n = D_0000F16C + 1;
            D_0000F16C = n;
            if (n < D_0000F168->dataCount) {
                D_0000F2A8 = 0;
                func_00001988(D_0000F168, n);
            } else {
                D_0000F168->base.result = 0;
                func_00004A18();
                paf::View *v = (paf::View *) paf::View::Find(D_00011720);
                if (v != 0) {
                    v->PlaySound(D_000118D8);
                }
            }
            return;
        }
    } else if (key == 2) {
        if (r != 0) {
            paf::View *v = (paf::View *) paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound((const char *) &D_000118CC);
            }
        } else {
            func_000032F0(w, e, arg);
        }
        return;
    }
    D_0000F140->PlaySound((const char *) &D_000118C0);
}
#endif

#if FW_VERSION < 150
void func_0000326C(s32 arg0)
{
    if (arg0 == 0) {
        if (D_0000F144 != 0) {
            u32 i;

            for (i = 0; i < D_0000F168->dataCount; i++) {
                func_00004AE8(i, 0);
            }
        }
        D_0000F168->base.result = 1;
        func_00004A18();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000326C(s32 arg0) {
    if (arg0 == 0) {
        if (D_0000F144 != 0) {
            u32 i;
            for (i = 0; i < D_0000F168->dataCount; i++) {
                func_00004AE8(i, 0);
            }
        }
        if (D_0000F168 != 0) {
            D_0000F168->base.result = 1;
        }
        func_00004A18();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000326C);
#endif

#if FW_VERSION < 201
void func_000032F0(OskWidget *w, paf::PhEvent *e, void *arg)
{
#if FW_VERSION >= 102 && FW_VERSION < 150
    if (D_00010450 != 0) {
        return;
    }
#elif FW_VERSION >= 150
    if (D_000160F0 != 0) {
        return;
    }
#endif
#if FW_VERSION >= 103
    if (((e->unk8 >> 8) & 0x80) != 0) {
        return;
    }
#endif
    paf::PhWidget *plane = ((paf::PhWidget *)w)->unk1D0;
    VWStr msg(scePaf_BB3CBD19(D_0000F140, D_000118E8, -1));

#if FW_VERSION == 100
    sceVshCommonGui_1A6F3382(plane, &msg, 0, func_0000326C, 7, 1, w);
#else
    sceVshCommonGui_1A6F3382(plane, &msg, 0, func_0000326C, 4, 1, w);
#endif
    D_0000F2A8 = 0;
    D_0000F2A9 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000032F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_000120F4[];
extern "C" const char D_0000E234[];
extern "C" const char D_0000E1AC[];

extern "C" void func_0000338C(void) {
    if (D_000160F0 != 0) {
        return;
    }
    paf::View *view = paf::View::Find(D_00011720);
    func_0000125C();
    OskDisableWidget(D_000118F4);
    OskDisableWidget(D_00011908);
    OskDisableWidget(D_00011914);
    OskDisableWidget(D_00011920);
    D_0000F140->PageOpen(D_00011F64, 0, 1);
    D_0000F140->PageActivate(D_00011F64);
    sceVshCommonGui_D4353F96(D_0000F140->GetTexture(D_000120F4), (const u16 *) scePaf_BB3CBD19(D_0000F140, D_0000E234, -1), 0);
    if (view != 0) {
        view->PlaySound(D_0000E1AC);
    }
    {
        void *s;
        new ((void *) &s) RetByValue(vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1)));
        ((VWStr *) &s)->~VWStr();
    }
    vsh::ShowButtonNavigation_Back(true);
    paf::PhAppear::ShadowRender()->SetStyle(6, D_000160EC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" const char D_000120F4[];
extern "C" const char D_0000D388[];
extern "C" const char D_0000D300[];

extern "C" void func_0000338C(void) {
    if (D_00010450 != 0) {
        return;
    }
    paf::View *view = paf::View::Find(D_00011720);
    func_00001194();
    OskDisableWidget(D_000118F4);
    OskDisableWidget(D_00011908);
    OskDisableWidget(D_00011914);
    OskDisableWidget(D_00011920);
    D_0000F140->PageOpen(D_00011F64, 0, 1);
    D_0000F140->PageActivate(D_00011F64);
    sceVshCommonGui_D4353F96(D_0000F140->GetTexture(D_000120F4), (const u16 *) scePaf_BB3CBD19(D_0000F140, D_0000D388, -1), 0);
    if (view != 0) {
        view->PlaySound(D_0000D300);
    }
    {
        void *s;
        new ((void *) &s) RetByValue(vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1)));
        ((VWStr *) &s)->~VWStr();
    }
    vsh::ShowButtonNavigation_Back(true);
    paf::PhAppear::ShadowRender()->SetStyle(6, D_0001044C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000338C);
#endif

#if FW_VERSION == 100
extern "C" void func_0000338C(void) {
    void *sp0;
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;
    paf::PhWidget *temp_v0_3;
    paf::PhWidget *temp_v0_4;
    func_00001194();
    temp_v0 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_000118F4))));
    if (temp_v0 != NULL) {
        temp_v0->unk1FE = 0;
        temp_v0->unk1FF = 0;
        temp_v0->paf::PhWidget::UpdateCameras();
    }
    temp_v0_2 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_00011908))));
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk1FE = 0;
        temp_v0_2->unk1FF = 0;
        temp_v0_2->paf::PhWidget::UpdateCameras();
    }
    temp_v0_3 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_00011914))));
    if (temp_v0_3 != NULL) {
        temp_v0_3->unk1FE = 0;
        temp_v0_3->unk1FF = 0;
        temp_v0_3->paf::PhWidget::UpdateCameras();
    }
    temp_v0_4 = (paf::PhWidget *)(((M2C_UNK) D_0000F140->paf::View::FindWidget((char const*) (&D_00011920))));
    if (temp_v0_4 != NULL) {
        temp_v0_4->unk1FE = 0;
        temp_v0_4->unk1FF = 0;
        temp_v0_4->paf::PhWidget::UpdateCameras();
    }
    D_0000F140->paf::View::PageOpen((char const*) (&D_00011F64), 0, 1);
    D_0000F140->paf::View::PageActivate((char const*) (&D_00011F64));
    D_0000F140->paf::View::PlaySound((char const*) (&D_000118C0));
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((M2C_UNK) vsh::GetString_Back((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
    vsh::ShowButtonNavigation_Back((bool) 1);
    ((paf::PhSRender *) (((M2C_UNK) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, (int) (D_0000F2AC));
}

void func_000034C0(void)
{
    paf::PhWidget *w;

    func_000012F4();
    vsh::ShowButtonNavigation_Back(0);
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_000118F4);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011908);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011914);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011920);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    D_0000F140->PageClose((const char *) &D_00011F64);
    paf::View *v = (paf::View *) paf::View::Find(D_00011720);
    if (v != 0) {
        v->PlaySound((const char *) &D_000118CC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_000034C0(void)
{
    paf::PhWidget *w;

    if (OSK_CLOSING != 0) {
        return;
    }
    func_000012F4();
    vsh::ShowButtonNavigation_Back(0);
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_000118F4);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011908);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011914);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) &D_00011920);
    if (w != 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    vsh::Infobar_Close(false);
    D_0000F140->PageClose((const char *) &D_00011F64);
    paf::View *v = (paf::View *) paf::View::Find(D_00011720);
    if (v != 0) {
        v->PlaySound((const char *) &D_000118CC);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000034C0);
#endif

#if FW_VERSION < 260
s32 func_000035CC(OskWidget *w, s32 key, void *arg) {
    return func_0000664C(D_0000F144, key);
}
#endif

#if FW_VERSION < 150
#define OSK_KEY_COUNT 0x50
#define OSK_CUR_KEY D_0000F158
#define OSK_CUR_MODE D_0000F178
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define OSK_KEY_COUNT 0x70
#define OSK_CUR_KEY D_00015F90
#define OSK_CUR_MODE D_00015FB0
#endif

#if FW_VERSION < 201
struct OskPal35EC {
    vec4 v[10];
};

static inline void osk_set_color_35ec(s8 i, float r, float g, float b, float a) {
#if FW_VERSION < 150
    OskKeyDef *k = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
#else
    OskKeyDef *k = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
#endif
    paf::PhWidget *btn = (paf::PhWidget *) D_0000F140->FindWidget(k->base);
#if FW_VERSION >= 102
    if (btn == 0) {
        return;
    }
#endif
    btn->SetColor(vec4(r, g, b, a));
}

void func_000035EC(OskWidget *w) {
    float a = 1.0f;
#if FW_VERSION >= 102
    s32 done = 0;
    if (w == 0) {
        return;
    }
#endif
    s8 kind = func_00004FB4(w->name);
#if FW_VERSION < 102
    s32 done = 0;
#endif
    s8 i;

    for (i = 0; i < OSK_KEY_COUNT; i++) {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            sce_paf_private_strcpy(OSK_CUR_KEY, w->name);
            float r, g, b;
            switch (D_0000D528[i].index) {
#if FW_VERSION < 150
            case 0:
            case 1:
            case 10:
            case 11:
#else
            case 0:
            case 1:
            case 31:
            case 32:
#endif
            {
                OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                r = p->v[2].x - 0.25f; if (r < 0.0f) r = 0.0f;
                g = p->v[2].y - 0.20f; if (g < 0.0f) g = 0.0f;
                b = p->v[2].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                osk_set_color_35ec(i, r, g, b, a);
                break;
            }
#if FW_VERSION < 150
            case 2:
            case 3:
            case 4:
            case 5:
#else
            case 9:
            case 10:
            case 18:
            case 19:
#endif
            {
                OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                r = p->v[8].x - 0.20f; if (r < 0.0f) r = 0.0f;
                g = p->v[8].y - 0.10f; if (g < 0.0f) g = 0.0f;
                b = p->v[8].z - 0.20f; if (b < 0.0f) b = 0.0f;
                osk_set_color_35ec(i, r, g, b, a);
                break;
            }
#if FW_VERSION < 150
            case 6:
            case 7:
            case 8:
            case 9:
#else
            case 27:
            case 28:
            case 29:
            case 30:
#endif
            {
                OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                r = p->v[3].x - 0.15f; if (r < 0.0f) r = 0.0f;
                g = p->v[3].y - 0.15f; if (g < 0.0f) g = 0.0f;
                b = p->v[3].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                osk_set_color_35ec(i, r, g, b, a);
                break;
            }
#if FW_VERSION < 150
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
#else
            case 96:
            case 97:
            case 98:
            case 99:
            case 101:
            case 102:
#endif
            {
                if (OSK_CUR_MODE == 4 || OSK_CUR_MODE == 5) {
                    OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                    r = p->v[2].x - 0.10f; if (r < 0.0f) r = 0.0f;
                    g = p->v[2].y - 0.10f; if (g < 0.0f) g = 0.0f;
                    b = p->v[2].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                } else {
                    OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                    r = p->v[2].x - 0.25f; if (r < 0.0f) r = 0.0f;
                    g = p->v[2].y - 0.20f; if (g < 0.0f) g = 0.0f;
                    b = p->v[2].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                }
                osk_set_color_35ec(i, r, g, b, a);
                break;
            }
#if FW_VERSION < 150
            case 78:
#else
            case 110:
#endif
#if FW_VERSION < 102
                if (D_0000F291 == 1) {
                    OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                    r = p->v[2].x - 0.25f; if (r < 0.0f) r = 0.0f;
                    g = p->v[2].y - 0.20f; if (g < 0.0f) g = 0.0f;
                    b = p->v[2].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                    osk_set_color_35ec(i, r, g, b, a);
                    break;
                }
#else
                if (D_0000F291 != 1) {
                    OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                    r = p->v[4].x - 0.10f; if (r < 0.0f) r = 0.0f;
                    g = p->v[4].y - 0.10f; if (g < 0.0f) g = 0.0f;
                    b = p->v[4].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                    osk_set_color_35ec(i, r, g, b, a);
                } else {
                    OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                    r = p->v[2].x - 0.25f; if (r < 0.0f) r = 0.0f;
                    g = p->v[2].y - 0.20f; if (g < 0.0f) g = 0.0f;
                    b = p->v[2].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                    osk_set_color_35ec(i, r, g, b, a);
                }
                break;
#endif
#if FW_VERSION < 150
            case 79:
#else
            case 111:
#endif
            default: {
                OskPal35EC *p = (OskPal35EC *) &D_0000F0B0;
                r = p->v[4].x - 0.10f; if (r < 0.0f) r = 0.0f;
                g = p->v[4].y - 0.10f; if (g < 0.0f) g = 0.0f;
                b = p->v[4].z - 0.0f;  if (b < 0.0f) b = 0.0f;
                osk_set_color_35ec(i, r, g, b, a);
                break;
            }
            }
            done = 1;
        }
        if (done == 1) {
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000035EC);
#endif

#if FW_VERSION < 201
void func_00003AFC(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    if (D_000160F0 != 0) {
        return;
    }
#endif
    func_000035EC(w);
    w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->SetAnim(0x1000002, 400.0f, 0.0f, 0x403, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003AFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000042FC(OskWidget *w)
{
    s8 kind;
    s32 found;
    s32 i;

    if (D_00010450 != 0) {
        return;
    }
    kind = func_00004FB4(w->name);
    found = 0;
    i = 0;
    do {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            paf::PhWidget *k;
            switch (D_0000D528[i].index) {
            case 0:
            case 1:
            case 10:
            case 11:
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0D0;
                    k->SetColor(c);
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F130;
                    k->SetColor(c);
                }
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0E0;
                    k->SetColor(c);
                }
                break;
            case 78:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (D_0000F291 == 1) {
                    if (k != 0) {
                        vec4 c = D_0000F0D0;
                        k->SetColor(c);
                    }
                } else {
                    if (k != 0) {
                        vec4 c = D_0000F0F0;
                        k->SetColor(c);
                    }
                }
                break;
            case 79:
            default:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0F0;
                    k->SetColor(c);
                }
                break;
            }
            found = 1;
        }
        if (found == 1) {
            break;
        }
        i++;
    } while (i < 0x50);
    w->SetAnim(0x1000002, 40.0f, 0.0f, 3, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_00005810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00004B30(paf::PhWidget *w)
{
    s8 kind;
    s32 found;
    s32 i;

    if (D_000160F0 != 0) {
        return;
    }
    kind = func_00004FB4(w->name);
    found = 0;
    i = 0;
    do {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            paf::PhWidget *k;
            switch (D_0000D528[i].index) {
            case 0:
            case 1:
            case 31:
            case 32:
            case 96:
            case 97:
            case 98:
            case 99:
            case 101:
            case 102:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0D0;
                    k->SetColor(c);
                }
                break;
            case 9:
            case 10:
            case 18:
            case 19:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F130;
                    k->SetColor(c);
                }
                break;
            case 27:
            case 28:
            case 29:
            case 30:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0E0;
                    k->SetColor(c);
                }
                break;
            case 110:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (D_0000F291 == 1) {
                    if (k != 0) {
                        vec4 c = D_0000F0D0;
                        k->SetColor(c);
                    }
                } else {
                    if (k != 0) {
                        vec4 c = D_0000F0F0;
                        k->SetColor(c);
                    }
                }
                break;
            case 111:
            default:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00003A34(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                if (k != 0) {
                    vec4 c = D_0000F0F0;
                    k->SetColor(c);
                }
                break;
            }
            found = 1;
        }
        if (found == 1) {
            break;
        }
        i++;
    } while (i < 0x70);
    w->SetAnim(0x1000002, 40.0f, 0.0f, 3, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004B30);
#endif

#if FW_VERSION == 100
void func_00003BAC(OskWidget *w)
{
    s8 kind = func_00004FB4(w->name);
    s32 found = 0;
    s32 i = 0;

    do {
        if (func_00004FE8(kind, D_0000D528[i].fcs) == 0) {
            paf::PhWidget *k;
            switch (D_0000D528[i].index) {
            case 0:
            case 1:
            case 10:
            case 11:
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                {
                    vec4 c = D_0000F0D0;
                    k->SetColor(c);
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                {
                    vec4 c = D_0000F130;
                    k->SetColor(c);
                }
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                {
                    vec4 c = D_0000F0E0;
                    k->SetColor(c);
                }
                break;
            case 78:
                if (D_0000F291 == 1) {
                    {
                        OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                        k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                    }
                    {
                        vec4 c = D_0000F0D0;
                        k->SetColor(c);
                    }
                    break;
                }
            case 79:
            default:
                {
                    OskKeyDef *d = &D_0000D528[i + func_00002FA8(D_0000D528[i].kind)];
                    k = (paf::PhWidget *) D_0000F140->FindWidget(d->base);
                }
                {
                    vec4 c = D_0000F0F0;
                    k->SetColor(c);
                }
                break;
            }
            found = 1;
        }
        if (found == 1) {
            break;
        }
        i++;
    } while (i < 0x50);
    w->SetAnim(0x1000002, 40.0f, 0.0f, 3, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120F4);
#endif

#if FW_VERSION < 201
void func_00003E90(paf::PhWidget *w)
{
#if FW_VERSION >= 102 && FW_VERSION < 150
    if (D_00010450 != 0) {
        return;
    }
#elif FW_VERSION >= 150
    if (D_000160F0 != 0) {
        return;
    }
#endif
    w->SetStyle(0, 0x19, 3);
    w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003E90);
#endif

#if FW_VERSION == 100
void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg)
{
    u32 key = (u8)e->unk8;
    s32 r = func_00006EF0(D_0000F144, key);
    paf::View *view = paf::View::Find(D_00011720);

    if (r == 0) {
        if (key == 0x1B) {
            func_000032F0(w, e, arg);
        }
    } else {
        switch (key) {
        case 29:
            func_000057A8(D_0000F148);
            D_0000F140->PlaySound(D_000120F4);
            break;
        case 30:
        case 31:
            view->PlaySound(D_00011730);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            view->PlaySound(D_00011730);
            break;
        case 27:
            if (view != 0) {
                view->PlaySound((const char *) &D_000118CC);
            }
            break;
        case 26:
        case 28:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        }
    }
    if (*(u8 *) &D_0000F2A9 != 0) {
        func_000032F0(w, e, arg);
        return;
    }
    if (*(u8 *) &D_0000F2A8 != 0) {
        func_00004AE8(D_0000F16C, 1);
        u32 n = D_0000F16C + 1;
        D_0000F16C = n;
        if (n < D_0000F168->dataCount) {
            D_0000F2A8 = 0;
            func_00001988(D_0000F168, n);
        } else {
            func_00004A18();
            paf::View *v = paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound(D_000118D8);
            }
        }
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000086D0(OskEdit *o, s32 key);
extern "C" const char D_0000E1B8[];
extern "C" OskRepeat *D_00015F78;
extern "C" const char D_0000E1AC[];
extern "C" s32 D_00015FA4;
extern "C" void func_00001F14(SceUtilityOskParams *p, u32 idx);

void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg)
{
    if (D_000160F0 != 0) {
        return;
    }
    u32 key = (u8)e->unk8;
    s32 r = func_000086D0(D_0000F144, key);
    paf::View *view = paf::View::Find(D_00011720);

    if (r == 0) {
        if (key == 0x1B) {
            func_000032F0(w, e, arg);
        }
    } else {
        switch (key) {
        case 29:
            func_000057A8(D_00015F78);
            D_0000F140->PlaySound(D_0000E1B8);
            break;
        case 30:
        case 31:
            view->PlaySound((const char *) D_00011730);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            view->PlaySound((const char *) D_00011730);
            break;
        case 27:
            if (view != 0) {
                view->PlaySound((const char *) &D_000118CC);
            }
            break;
        case 26:
        case 28:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        case 6:
        case 7:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        }
    }
    if (*(u8 *) &D_0000F2A9 != 0) {
        func_000032F0(w, e, arg);
        return;
    }
    if (*(u8 *) &D_0000F2A8 != 0) {
        func_000040E8(0, 0);
        func_00004AE8(D_00015FA4, 1);
        u32 n = D_00015FA4 + 1;
        D_00015FA4 = n;
        if (n < D_0000F168->dataCount) {
            D_0000F2A8 = 0;
            func_00001F14(D_0000F168, n);
        } else {
            func_00004A18();
            paf::View *v = paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound(D_0000E1AC);
            }
        }
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000086D0(OskEdit *o, s32 key);
extern "C" const char D_0000E1B8[];
extern "C" OskRepeat *D_0000F148;
extern "C" const char D_0000E1AC[];
extern "C" s32 D_0000F16C;
extern "C" void func_00001F14(SceUtilityOskParams *p, u32 idx);

void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg)
{
    if (D_000160F0 != 0) {
        return;
    }
    u32 key = (u8)e->unk8;
    s32 r = func_000086D0(D_0000F144, key);
    paf::View *view = paf::View::Find(D_00011720);

    if (r == 0) {
        if (key == 0x1B) {
            func_000032F0(w, e, arg);
        }
    } else {
        switch (key) {
        case 29:
            func_000057A8(D_0000F148);
            D_0000F140->PlaySound(D_0000E1B8);
            break;
        case 30:
        case 31:
            view->PlaySound((const char *) D_00011730);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            view->PlaySound((const char *) D_00011730);
            break;
        case 27:
            if (view != 0) {
                view->PlaySound((const char *) &D_000118CC);
            }
            break;
        case 26:
        case 28:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        case 6:
        case 7:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        }
    }
    if (*(u8 *) &D_0000F2A9 != 0) {
        func_000032F0(w, e, arg);
        return;
    }
    if (*(u8 *) &D_0000F2A8 != 0) {
        func_000040E8(0, 0);
        func_00004AE8(D_0000F16C, 1);
        u32 n = D_0000F16C + 1;
        D_0000F16C = n;
        if (n < D_0000F168->dataCount) {
            D_0000F2A8 = 0;
            func_00001F14(D_0000F168, n);
        } else {
            func_00004A18();
            paf::View *v = paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound(D_0000E1AC);
            }
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00007B80(OskEdit *o, s32 key);
extern "C" const char D_0000D30C[];
extern "C" OskRepeat *D_0000F148;
extern "C" const char D_0000D300[];
extern "C" s32 D_0000F16C;
extern "C" void func_00001988(SceUtilityOskParams *p, u32 idx);

void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg)
{
    if (D_00010450 != 0) {
        return;
    }
    u32 key = (u8)e->unk8;
    s32 r = func_00007B80(D_0000F144, key);
    paf::View *view = paf::View::Find(D_00011720);

    if (r == 0) {
        if (key == 0x1B) {
            func_000032F0(w, e, arg);
        }
    } else {
        switch (key) {
        case 29:
            func_000057A8(D_0000F148);
            D_0000F140->PlaySound(D_0000D30C);
            break;
        case 30:
        case 31:
            view->PlaySound((const char *) D_00011730);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            view->PlaySound((const char *) D_00011730);
            break;
        case 27:
            if (view != 0) {
                view->PlaySound((const char *) &D_000118CC);
            }
            break;
        case 26:
        case 28:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        case 6:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        }
    }
    if (*(u8 *) &D_0000F2A9 != 0) {
        func_000032F0(w, e, arg);
        return;
    }
    if (*(u8 *) &D_0000F2A8 != 0) {
        func_000040E8(0, 0);
        func_00004AE8(D_0000F16C, 1);
        u32 n = D_0000F16C + 1;
        D_0000F16C = n;
        if (n < D_0000F168->dataCount) {
            D_0000F2A8 = 0;
            func_00001988(D_0000F168, n);
        } else {
            func_00004A18();
            paf::View *v = paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound(D_0000D300);
            }
        }
    }
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00007B80(OskEdit *o, s32 key);
extern "C" const char D_0000D30C[];
extern "C" OskRepeat *D_0000F148;
extern "C" const char D_0000D300[];
extern "C" s32 D_0000F16C;
extern "C" void func_00001988(SceUtilityOskParams *p, u32 idx);

void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg)
{
    if (D_00010450 != 0) {
        return;
    }
    u32 key = (u8)e->unk8;
    s32 r = func_00007B80(D_0000F144, key);
    paf::View *view = paf::View::Find(D_00011720);

    if (r == 0) {
        if (key == 0x1B) {
            func_000032F0(w, e, arg);
        }
    } else {
        switch (key) {
        case 29:
            func_000057A8(D_0000F148);
            D_0000F140->PlaySound(D_0000D30C);
            break;
        case 30:
        case 31:
            view->PlaySound((const char *) D_00011730);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            view->PlaySound((const char *) D_00011730);
            break;
        case 27:
            if (view != 0) {
                view->PlaySound((const char *) &D_000118CC);
            }
            break;
        case 26:
        case 28:
            D_0000F140->PlaySound((const char *) &D_000118C0);
            break;
        }
    }
    if (*(u8 *) &D_0000F2A9 != 0) {
        func_000032F0(w, e, arg);
        return;
    }
    if (*(u8 *) &D_0000F2A8 != 0) {
        func_000040E8(0, 0);
        func_00004AE8(D_0000F16C, 1);
        u32 n = D_0000F16C + 1;
        D_0000F16C = n;
        if (n < D_0000F168->dataCount) {
            D_0000F2A8 = 0;
            func_00001988(D_0000F168, n);
        } else {
            func_00004A18();
            paf::View *v = paf::View::Find(D_00011720);
            if (v != 0) {
                v->PlaySound(D_0000D300);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120FC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00003F24);
#endif

#if FW_VERSION < 260
void func_000040E8(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_000012F4();
    } else {
        func_00001244();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000059C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* switches the keyboard to an input page: hides the keys of the old page, shows those of the new one and its status icons
   (a: the full-width one, b: the half-width one, c: small letters off) */
extern "C" void func_00005114(void *arg, s32 page, s32 a, s32 b, s32 c, s32 d) {
    s32 changed = 0;
    paf::PhWidget *w;
    if (D_00015FB0 != page) {
        changed = 1;
        func_00002120();
        if (D_00015FB4 == 0) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C118);
        } else if (D_00015FB4 == 1) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C050);
        } else if (D_00015FB4 == 2) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C110);
        } else if (D_00015FB4 == 3) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C100);
        } else if (D_00015FB4 == 4) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C0F4);
        } else if (D_00015FB4 == 5) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C0E4);
        } else if (D_00015FB4 == 6) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C0D8);
        } else if (D_00015FB4 == 7) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C0CC);
        } else if (D_00015FB4 == 8) {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C0B8);
        } else {
            w = (paf::PhWidget *) D_0000F140->FindWidget((const char *) D_0000C050);
        }
        if (w != 0) {
            w->unk1FE = 0;
            w->unk1FF = 0;
            w->UpdateCameras();
        }
        if (D_0000F291 != 0) {
            HideKey((const char *) D_0000C070);
        } else {
            HideKey((const char *) D_0000C0AC);
        }
        switch (D_00015FB0) {
        case 0:
            HideKey((const char *) D_0000C07C);
        hide_c064:
            HideKey((const char *) D_0000C064);
            break;
        case 1:
            HideKey((const char *) D_0000DC64);
            goto hide_c064;
        case 2:
            HideKey((const char *) D_0000DC84);
        hide_dc90:
            HideKey((const char *) D_0000DC90);
            break;
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            HideKey((const char *) D_0000DCE4);
            goto hide_dc90;
        case 4:
            HideKey((const char *) D_0000DCC0);
        hide_dcc8:
            HideKey((const char *) D_0000DCC8);
            break;
        case 5:
            HideKey((const char *) D_0000DCD4);
            goto hide_dcc8;
        case 14:
            HideKey((const char *) D_0000DD08);
            goto hide_dc90;
        }
    }
    func_00001D68();
    D_00015FB0 = page;
    if (D_0000F290 == 0) {
        func_000035EC(D_0000F140->FindWidget(D_00015F90));
    }
    if (D_00015FB4 == 0) {
        ShowKey((const char *) D_0000C118);
    } else if (D_00015FB4 == 1) {
        ShowKey((const char *) D_0000C050);
    } else if (D_00015FB4 == 2) {
        ShowKey((const char *) D_0000C110);
    } else if (D_00015FB4 == 3) {
        ShowKey((const char *) D_0000C100);
    } else if (D_00015FB4 == 4) {
        ShowKey((const char *) D_0000C0F4);
    } else if (D_00015FB4 == 5) {
        ShowKey((const char *) D_0000C0E4);
    } else if (D_00015FB4 == 6) {
        ShowKey((const char *) D_0000C0D8);
    } else if (D_00015FB4 == 7) {
        ShowKey((const char *) D_0000C0CC);
    } else if (D_00015FB4 == 8) {
        ShowKey((const char *) D_0000C0B8);
    } else {
        ShowKey((const char *) D_0000C050);
    }
    if (D_0000F291 != 0) {
        ShowKey((const char *) D_0000C070);
    } else {
        ShowKey((const char *) D_0000C0AC);
    }
    switch (D_00015FB0) {
    case 0:
        if (changed != 0) {
            ShowKey((const char *) D_0000C07C);
            ShowKey((const char *) D_0000C064);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000C08C);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 1:
        if (changed != 0) {
            ShowKey((const char *) D_0000DC64);
            ShowKey((const char *) D_0000C064);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000DC74);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 2:
        if (changed != 0) {
            ShowKey((const char *) D_0000DC84);
            ShowKey((const char *) D_0000DC90);
        }
        if (a != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DC9C);
                ShowKey((const char *) &D_0000C09C);
            } else {
                ShowKey((const char *) &D_0000C170);
                ShowKey((const char *) &D_0000C09C);
            }
        }
        break;
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCE4);
            ShowKey((const char *) D_0000DC90);
        }
        if (b != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DCF4);
                ShowKey((const char *) &D_0000DC54);
            } else {
                ShowKey((const char *) &D_0000C188);
                ShowKey((const char *) &D_0000DC54);
            }
        }
        break;
    case 4:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCC0);
            ShowKey((const char *) D_0000DCC8);
        }
        if (a != 0) {
            ShowKey((const char *) &D_0000C09C);
        }
        break;
    case 5:
        if (changed != 0) {
            ShowKey((const char *) D_0000DCD4);
            ShowKey((const char *) D_0000DCC8);
        }
        if (b != 0) {
            ShowKey((const char *) &D_0000DC54);
        }
        break;
    case 14:
        if (changed != 0) {
            ShowKey((const char *) D_0000DD08);
            ShowKey((const char *) D_0000DC90);
        }
        if (b != 0) {
            if (c != 0) {
                ShowKey((const char *) &D_0000DCF4);
                ShowKey((const char *) &D_0000DC54);
            } else {
                ShowKey((const char *) &D_0000C188);
                ShowKey((const char *) &D_0000DC54);
            }
        }
        break;
    }
}

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120FC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012110);
#endif

#if FW_VERSION < 150
static inline void HideWidget4118(paf::View *v, const char *name) {
    paf::PhWidget *w = (paf::PhWidget *)v->FindWidget(name);
    if (w != 0) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}

static inline void ShowWidget4118(paf::View *v, const char *name) {
    paf::PhWidget *w = (paf::PhWidget *)v->FindWidget(name);
    if (w != 0) {
        w->ShowFade(100.0f, true, 0);
    }
}

static inline void ShowWidget4118(const char *name) {
    paf::PhWidget *w = (paf::PhWidget *)D_0000F140->FindWidget(name);
    if (w != 0) {
        w->ShowFade(100.0f, true, 0);
    }
}
#endif

#if FW_VERSION < 103
extern "C" void func_00004118(s32 arg0, s32 page, s32 a, s32 b, s32 c) {
    s32 changed = 0;
    if (D_0000F178 != page) {
        changed = 1;
        func_00001B50();
#if FW_VERSION < 103
        D_0000F140->PlaySound((const char *)&D_000118C0);
#endif
        switch (D_0000F17C) {
        case 0:
            HideWidget4118(D_0000F140, (const char *)D_0000C050);
            break;
        case 1:
            HideWidget4118(D_0000F140, (const char *)D_0000C0B8);
            break;
        default:
            HideWidget4118(D_0000F140, (const char *)D_0000C050);
            break;
        }
        if (D_0000F291 != 0) {
            HideWidget4118(D_0000F140, (const char *)D_0000C070);
        } else {
            HideWidget4118(D_0000F140, (const char *)D_0000C0AC);
        }
        switch (D_0000F178) {
        case 0:
            HideWidget4118(D_0000F140, (const char *)D_0000C07C);
        hide_064:
            HideWidget4118(D_0000F140, (const char *)D_0000C064);
            break;
        case 1:
            HideWidget4118(D_0000F140, (const char *)D_0000C0E4);
            goto hide_064;
        case 2:
            HideWidget4118(D_0000F140, (const char *)D_0000C0F4);
        hide_0cc:
            HideWidget4118(D_0000F140, (const char *)D_0000C0CC);
            break;
        case 3:
            HideWidget4118(D_0000F140, (const char *)D_0000C100);
            goto hide_0cc;
        case 4:
            HideWidget4118(D_0000F140, (const char *)D_0000C110);
        hide_0d8:
            HideWidget4118(D_0000F140, (const char *)D_0000C0D8);
            break;
        case 5:
            HideWidget4118(D_0000F140, (const char *)D_0000C118);
            goto hide_0d8;
        case 100:
            HideWidget4118(D_0000F140, (const char *)D_0000C128);
            func_000012F4();
            break;
        case 101:
            HideWidget4118(D_0000F140, (const char *)D_0000C128);
            func_000012F4();
            break;
        }
    }
    func_000017EC();
    D_0000F178 = page;
    if (D_0000F290 == 0) {
        func_000035EC(D_0000F140->FindWidget((const char *)D_0000F158));
    }
    switch (D_0000F17C) {
    case 0:
        ShowWidget4118(D_0000F140, (const char *)D_0000C050);
        break;
    case 1:
        ShowWidget4118(D_0000F140, (const char *)D_0000C0B8);
        break;
    default:
        ShowWidget4118(D_0000F140, (const char *)D_0000C050);
        break;
    }
    if (D_0000F291 != 0) {
        ShowWidget4118((const char *)D_0000C070);
    } else {
        ShowWidget4118((const char *)D_0000C0AC);
    }
    switch (D_0000F178) {
    case 0:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C07C);
            ShowWidget4118((const char *)D_0000C064);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C08C);
            ShowWidget4118((const char *)D_0000C09C);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 1:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C0E4);
            ShowWidget4118((const char *)D_0000C064);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C138);
            ShowWidget4118((const char *)D_0000C09C);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 2:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C0F4);
            ShowWidget4118((const char *)D_0000C0CC);
        }
        if (a != 0) {
            if (c != 0) {
                ShowWidget4118((const char *)D_0000C148);
                ShowWidget4118((const char *)D_0000C09C);
            } else {
                ShowWidget4118((const char *)D_0000C170);
                ShowWidget4118((const char *)D_0000C09C);
            }
        }
        break;
    case 3:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C100);
            ShowWidget4118((const char *)D_0000C0CC);
        }
        if (b != 0) {
            if (c != 0) {
                ShowWidget4118((const char *)D_0000C15C);
                ShowWidget4118((const char *)D_0000C1A0);
            } else {
                ShowWidget4118((const char *)D_0000C188);
                ShowWidget4118((const char *)D_0000C1A0);
            }
        }
        break;
    case 4:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C110);
            ShowWidget4118((const char *)D_0000C0D8);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C09C);
        }
        break;
    case 5:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C118);
            ShowWidget4118((const char *)D_0000C0D8);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 100:
        ShowWidget4118((const char *)D_0000C128);
        func_000010E4();
        break;
    case 101:
        ShowWidget4118((const char *)D_0000C128);
        func_000010E4();
        break;
    }
}
#endif

#if FW_VERSION == 103
static inline void HideWidget4118(const char *name) {
    paf::PhWidget *w = (paf::PhWidget *)D_0000F140->FindWidget(name);
    if (w != 0) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}

/* as the 1.50 version (func_00005114): the language is tested with an if / else chain from 1.03 on */
extern "C" void func_00004118(s32 arg0, s32 page, s32 a, s32 b, s32 c) {
    s32 changed = 0;
    if (D_0000F178 != page) {
        changed = 1;
        func_00001B50();
        if (D_0000F17C == 0) {
            HideWidget4118(D_0000F140, (const char *)D_0000C050);
        } else if (D_0000F17C == 1) {
            HideWidget4118(D_0000F140, (const char *)D_0000C0B8);
        } else {
            HideWidget4118(D_0000F140, (const char *)D_0000C050);
        }
        if (D_0000F291 != 0) {
            HideWidget4118((const char *)D_0000C070);
        } else {
            HideWidget4118((const char *)D_0000C0AC);
        }
        switch (D_0000F178) {
        case 0:
            HideWidget4118(D_0000F140, (const char *)D_0000C07C);
        hide_064:
            HideWidget4118(D_0000F140, (const char *)D_0000C064);
            break;
        case 1:
            HideWidget4118(D_0000F140, (const char *)D_0000C0E4);
            goto hide_064;
        case 2:
            HideWidget4118(D_0000F140, (const char *)D_0000C0F4);
        hide_0cc:
            HideWidget4118(D_0000F140, (const char *)D_0000C0CC);
            break;
        case 3:
            HideWidget4118(D_0000F140, (const char *)D_0000C100);
            goto hide_0cc;
        case 4:
            HideWidget4118(D_0000F140, (const char *)D_0000C110);
        hide_0d8:
            HideWidget4118(D_0000F140, (const char *)D_0000C0D8);
            break;
        case 5:
            HideWidget4118(D_0000F140, (const char *)D_0000C118);
            goto hide_0d8;
        case 100:
            HideWidget4118(D_0000F140, (const char *)D_0000C128);
            func_000012F4();
            break;
        case 101:
            HideWidget4118(D_0000F140, (const char *)D_0000C128);
            func_000012F4();
            break;
        }
    }
    func_000017EC();
    D_0000F178 = page;
    if (D_0000F290 == 0) {
        func_000035EC(D_0000F140->FindWidget((const char *)D_0000F158));
    }
    if (D_0000F17C == 0) {
        ShowWidget4118(D_0000F140, (const char *)D_0000C050);
    } else if (D_0000F17C == 1) {
        ShowWidget4118(D_0000F140, (const char *)D_0000C0B8);
    } else {
        ShowWidget4118(D_0000F140, (const char *)D_0000C050);
    }
    if (D_0000F291 != 0) {
        ShowWidget4118((const char *)D_0000C070);
    } else {
        ShowWidget4118((const char *)D_0000C0AC);
    }
    switch (D_0000F178) {
    case 0:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C07C);
            ShowWidget4118((const char *)D_0000C064);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C08C);
            ShowWidget4118((const char *)D_0000C09C);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 1:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C0E4);
            ShowWidget4118((const char *)D_0000C064);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C138);
            ShowWidget4118((const char *)D_0000C09C);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 2:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C0F4);
            ShowWidget4118((const char *)D_0000C0CC);
        }
        if (a != 0) {
            if (c != 0) {
                ShowWidget4118((const char *)D_0000C148);
                ShowWidget4118((const char *)D_0000C09C);
            } else {
                ShowWidget4118((const char *)D_0000C170);
                ShowWidget4118((const char *)D_0000C09C);
            }
        }
        break;
    case 3:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C100);
            ShowWidget4118((const char *)D_0000C0CC);
        }
        if (b != 0) {
            if (c != 0) {
                ShowWidget4118((const char *)D_0000C15C);
                ShowWidget4118((const char *)D_0000C1A0);
            } else {
                ShowWidget4118((const char *)D_0000C188);
                ShowWidget4118((const char *)D_0000C1A0);
            }
        }
        break;
    case 4:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C110);
            ShowWidget4118((const char *)D_0000C0D8);
        }
        if (a != 0) {
            ShowWidget4118((const char *)D_0000C09C);
        }
        break;
    case 5:
        if (changed != 0) {
            ShowWidget4118((const char *)D_0000C118);
            ShowWidget4118((const char *)D_0000C0D8);
        }
        if (b != 0) {
            ShowWidget4118((const char *)D_0000C1A0);
        }
        break;
    case 100:
        ShowWidget4118((const char *)D_0000C128);
        func_000010E4();
        break;
    case 101:
        ShowWidget4118((const char *)D_0000C128);
        func_000010E4();
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern s32 D_00010318;
extern s32 D_0001031C;
extern s32 D_00010320;
extern u8 D_000102DC;
extern "C" s32 InputDevice_PspPad_IsAnalogMode(void);
extern "C" void InputDevice_PspPad_EnableAnalog(void);
extern "C" void InputDevice_PspPad_EnableAnalogThreshold(s32);

extern "C" void func_000048D8(void)
{
    D_0000F140->PageOpen(D_000120FC, 1, 0);
    func_00001244();
    func_00000440();
    func_00000A98(0);
    D_0000F140->PageActivate(D_000120FC);
    D_0000F290 = 0;
    paf::PhAppear::ShadowRender()->GetStyle(6, D_0001044C);
    func_0000503C();
    D_00010318 = vsh::ShowButtonNavigation_Enter(false);
    D_0001031C = vsh::ShowButtonNavigation_Back(false);
    D_00010320 = vsh::ShowButtonNavigation_Option(false);
    s32 analog = InputDevice_PspPad_IsAnalogMode();
    D_000102DC = analog == 0;
    if (analog < 0) {
        D_000102DC = 0;
    }
    InputDevice_PspPad_EnableAnalog();
    InputDevice_PspPad_EnableAnalogThreshold(0x50);
    paf::PhWidget *w = D_0001030C;
    w->flags |= 0x20;
    w->SetCallBack(0x10006, func_000037C4, 0);
    D_0001030C->SetCallBack(0x10007, func_0000382C, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00015FB8;
extern "C" s32 D_00015FBC;
extern "C" s32 D_00015FC0;
extern "C" u8 D_00015F7C;
extern "C" u8 D_000160D0;
extern "C" s32 InputDevice_PspPad_IsAnalogMode(void);
extern "C" void InputDevice_PspPad_EnableAnalog(void);
extern "C" void InputDevice_PspPad_EnableAnalogThreshold(s32);

extern "C" void func_000048D8(void)
{
    D_0000F140->PageOpen(D_000120FC, 1, 0);
    func_00001244();
    func_00000440();
    func_00000A98(0);
    D_0000F140->PageActivate(D_000120FC);
    D_000160D0 = 0;
    paf::PhAppear::ShadowRender()->GetStyle(6, D_000160EC);
    func_0000503C();
    D_00015FB8 = vsh::ShowButtonNavigation_Enter(false);
    D_00015FBC = vsh::ShowButtonNavigation_Back(false);
    D_00015FC0 = vsh::ShowButtonNavigation_Option(false);
    s32 analog = InputDevice_PspPad_IsAnalogMode();
    D_00015F7C = analog == 0;
    if (analog < 0) {
        D_00015F7C = 0;
    }
    InputDevice_PspPad_EnableAnalog();
    InputDevice_PspPad_EnableAnalogThreshold(0x50);
    paf::PhWidget *w = D_00015FAC;
    w->flags |= 0x20;
    w->SetCallBack(0x10006, func_00003FDC, 0);
    D_00015FAC->SetCallBack(0x10007, func_00004044, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_000048D8);
#endif

#if FW_VERSION == 100
void func_000048D8(void)
{
    D_0000F140->PageOpen(D_000120FC, 1, 0);
    func_00001244();
    func_00000440();
    func_00000A98(0);
    D_0000F140->PageActivate(D_000120FC);
    D_0000F290 = 0;
    paf::PhAppear::ShadowRender()->GetStyle(6, D_0000F2AC);
    func_0000503C();
    D_0000F180 = vsh::ShowButtonNavigation_Enter(false);
    D_0000F184 = vsh::ShowButtonNavigation_Back(false);
    D_0000F188 = vsh::ShowButtonNavigation_Option(false);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004998(void) {
    D_0000F170 = 0;
    D_0000F140->paf::View::PageClose((char const*) (&D_000120FC));
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, (int) (D_0001044C));
    if (D_0000F164 != 0) {

    } else {
        func_000003E4();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004998);
#endif

#if FW_VERSION == 100
void func_00004998(void)
{
    D_0000F140->PageClose(D_000120FC);
    D_0000F170 = 0;
    func_0000515C();
    vsh::ShowButtonNavigation_Enter(D_0000F180 != 0);
    vsh::ShowButtonNavigation_Back(D_0000F184 != 0);
    vsh::ShowButtonNavigation_Option(D_0000F188 != 0);
    paf::PhAppear::ShadowRender()->SetStyle(6, D_0000F2AC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void InputDevice_PspPad_DisableAnalog(void);

extern "C" void func_00005248(void) {
    if (D_000102DC != 0) {
        InputDevice_PspPad_DisableAnalog();
    }
    D_0001030C->flags &= ~0x20;
    func_0000515C();
    vsh::ShowButtonNavigation_Enter(D_00010318 != 0);
    vsh::ShowButtonNavigation_Back(D_0001031C != 0);
    vsh::ShowButtonNavigation_Option(D_00010320 != 0);
    paf::PhWidget *root = D_0000F140->PageRoot(D_000120FC);
    if (D_0000F164 != 0 && root != 0) {
        root->SetTimeout(0x10, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998, D_0000F140);
    } else {
        ((void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998)(0, 0, 0, D_0000F140);
    }
    D_00010450 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004998(void) {
    D_00015FA8 = 0;
    D_0000F140->paf::View::PageClose((char const*) (&D_000120FC));
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, (int) (D_000160EC));
    if (D_00015F9C != 0) {

    } else {
        func_000003E4();
    }
}
#endif

#if FW_VERSION == 150
extern "C" void InputDevice_PspPad_DisableAnalog(void);

extern "C" void func_00005248(void) {
    if (D_00015F7C != 0) {
        InputDevice_PspPad_DisableAnalog();
    }
    D_00015FAC->flags &= ~0x20;
    func_0000515C();
    vsh::ShowButtonNavigation_Enter(D_00015FB8 != 0);
    vsh::ShowButtonNavigation_Back(D_00015FBC != 0);
    vsh::ShowButtonNavigation_Option(D_00015FC0 != 0);
    paf::PhWidget *root = D_0000F140->PageRoot(D_000120FC);
    if (D_00015F9C != 0 && root != 0) {
        root->SetTimeout(0x10, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998, D_0000F140);
    } else {
        ((void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998)(0, 0, 0, D_0000F140);
    }
    D_000160F0 = 1;
}
#endif

#if FW_VERSION == 152
extern "C" void InputDevice_PspPad_DisableAnalog(void);

extern "C" void func_00005248(void) {
    if (D_00015F7C != 0) {
        InputDevice_PspPad_DisableAnalog();
    }
    D_00015FAC->flags &= ~0x20;
    func_0000515C();
    vsh::ShowButtonNavigation_Enter(D_00015FB8 != 0);
    vsh::ShowButtonNavigation_Back(D_00015FBC != 0);
    vsh::ShowButtonNavigation_Option(D_00015FC0 != 0);
    paf::PhWidget *root = D_0000F140->PageRoot(D_000120FC);
    if (D_0000F164 != 0 && root != 0) {
        root->SetTimeout(0x10, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998, D_0000F140);
    } else {
        ((void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004998)(0, 0, 0, D_0000F140);
    }
    D_000160F0 = 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00005B20);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00004A18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_00005248(void);
#endif

#if FW_VERSION < 201
void func_00004A18(void) {
    OskRepeat *temp_s0_2;

    if (D_0000F144 != 0) {
        delete D_0000F144;
        D_0000F144 = 0;
    }
    temp_s0_2 = D_0000F148;
    if (temp_s0_2 != 0) {
        if (temp_s0_2->active0 != 0) {
            temp_s0_2->w->KillTimerCB(temp_s0_2->id0);
        }
        if (temp_s0_2->active1 != 0) {
            temp_s0_2->w->KillTimerCB(temp_s0_2->id1);
        }
        delete temp_s0_2;
        D_0000F148 = 0;
    }
#if FW_VERSION == 100
    func_00004998();
    if (D_0000F164 != 0) {

    } else {
        func_000003E4();
    }
#else
    if (D_00015F80 != 0) {
        delete D_00015F80;
        D_00015F80 = 0;
    }
    func_00005248();
#endif
    D_0000F168 = 0;
}

extern "C" void func_00004AE8(u32 idx, u8 ok) {
    if (idx >= D_0000F168->dataCount) {
        return;
    }
    if (D_0000F168 == 0 || D_0000F168->data == 0) {
        return;
    }
    if (ok) {
        VWStr str;
        if (D_0000F168->data[idx].outText != 0 && D_0000F144 != 0) {
#if FW_VERSION == 100
            func_000079F0(D_0000F144, &str);
#else
            func_000079F0((OskInputBox *) D_0000F144, (s32) &str);
#endif
            func_00004F50(D_0000F168->data[idx].outText, str.buf, D_0000F168->data[idx].outTextLength);
        }
        D_0000F168->data[idx].result = 2;
    } else {
        if (D_0000F168->data[idx].outText != 0) {
            D_0000F168->data[idx].outText[0] = 0;
        }
        D_0000F168->data[idx].result = 1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004AE8);
#endif

#if FW_VERSION < 260
void func_00004C04(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_0000F2A8 = 1;
        return;
    }
    D_0000F2A9 = 1;
}

void func_00004C24(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_00000A98(0);
        func_00004DE0(arg0, 0);
    } else {
        func_00000A98(4);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00005598(s32 arg0, s32 show) {
    if (D_00010450 != 0) {
        return;
    }
    if (show) {
        OskShowWidget(D_00011854);
        OskShowWidget(D_0001185C);
        OskShowWidget(D_00011868);
        OskShowWidget(D_00011870);
    } else {
        OskHideWidget(D_00011854);
        OskHideWidget(D_0001185C);
        OskHideWidget(D_00011868);
        OskHideWidget(D_00011870);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005E70(s32 arg0, s32 show) {
    if (D_000160F0 != 0) {
        return;
    }
    if (show) {
        OskShowWidget(D_00011854);
        OskShowWidget(D_0001185C);
        OskShowWidget(D_00011868);
        OskShowWidget(D_00011870);
    } else {
        OskHideWidget(D_00011854);
        OskHideWidget(D_0001185C);
        OskHideWidget(D_00011868);
        OskHideWidget(D_00011870);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00005E70);
#endif

#if FW_VERSION == 100
void func_00004C70(s32 arg0, s32 show)
{
    if (show != 0) {
        D_0000F140->FindWidget(D_00011854)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_0001185C)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011868)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011870)->ShowFade(300.0f, 1, 0);
    } else {
        D_0000F140->FindWidget(D_00011854)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_0001185C)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011868)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011870)->HideFade(300.0f, 1, 0);
    }
}

void func_00004DE0(s32 arg0, s32 show)
{
    if (show != 0) {
        D_0000F140->FindWidget(D_0001187C)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011888)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011894)->ShowFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_000118A0)->ShowFade(300.0f, 1, 0);
    } else {
        D_0000F140->FindWidget(D_0001187C)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011888)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_00011894)->HideFade(300.0f, 1, 0);
        D_0000F140->FindWidget(D_000118A0)->HideFade(300.0f, 1, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00004DE0(s32 arg0, s32 show) {
    if (D_000160F0 != 0) {
        return;
    }
    if (D_0000F2A1 == 0) {
        show = 0;
    }
    if (show) {
        OskShowWidget(D_0001187C);
        OskShowWidget(D_00011888);
        OskShowWidget(D_00011894);
        OskShowWidget(D_000118A0);
    } else {
        OskHideWidget(D_0001187C);
        OskHideWidget(D_00011888);
        OskHideWidget(D_00011894);
        OskHideWidget(D_000118A0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004DE0(s32 arg0, s32 show) {
    if (D_00010450 != 0) {
        return;
    }
    if (D_0000F2A1 == 0) {
        show = 0;
    }
    if (show) {
        OskShowWidget(D_0001187C);
        OskShowWidget(D_00011888);
        OskShowWidget(D_00011894);
        OskShowWidget(D_000118A0);
    } else {
        OskHideWidget(D_0001187C);
        OskHideWidget(D_00011888);
        OskHideWidget(D_00011894);
        OskHideWidget(D_000118A0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004DE0);
#endif

#if FW_VERSION < 201
u16 *func_00004F50(u16 *dst, const u16 *src, s32 n)
{
    u16 *d;

    if (dst == 0 || src == 0) {
        return dst;
    }
    if (n < 2) {
        *dst = 0;
        return dst;
    }
    d = dst;
    while (--n > 0 && *src != 0) {
        *d++ = *src++;
    }
    *d = 0;
    return dst;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00004F50);
#endif

#if FW_VERSION < 260
s8 func_00004FB4(const char *name) {
    return ((OskKeyKind *) sce_paf_private_bsearch(name, D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34))->kind;
}

s32 func_00004FE8(s32 kind, const char *name) {
    return kind != ((OskKeyKind *) sce_paf_private_bsearch(name, D_0000D384, 0x15, sizeof(OskKeyKind), func_00001B34))->kind;
}
#endif

#if FW_VERSION < 201
void func_0000503C(void)
{
    D_0000F334 = 0;
    if (!vsh::Infobar_IsOpened()) {
        return;
    }
    paf::View *parent = (paf::View *) paf::View::Find(D_00011720);
    if (parent != 0) {
        OskParentIf *itf = (OskParentIf *) parent->GetInterface(1);
        if (itf != 0) {
            D_0000F338 = itf->GetInfobarIcon().ptr;
            D_0000F33C = itf->GetInfobarTitle();
            D_0000F348 = itf->GetInfobarText();
        }
    }
    D_0000F334 = 1;
#if FW_VERSION == 100
    vsh::Infobar_Close();
#else
    vsh::Infobar_Close(false);
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000503C);
#endif

#if FW_VERSION < 201
void func_0000515C(void)
{
    if (D_0000F334 != 0) {
        sceVshCommonGui_D4353F96(D_0000F338, D_0000F33C.c_str(), D_0000F348.c_str());
    }
    D_0000F338 = 0;
    D_0000F33C.Assign(D_00012110);
    D_0000F348.Assign(D_00012110);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000515C);
#endif

#if FW_VERSION < 260
void func_00006B90(paf::Module *arg0) {
    arg0->SetInterface(1, (void *) &D_0000E3FC);
}
#endif

#if FW_VERSION < 201
/* static-init globals: a 0x288-byte object (0x298 in 1.02, 0x238 in 1.50) whose implicit constructor (0x5364)
   only runs its members' empty inline constructors, then a surface pointer and two strings */

#if FW_VERSION < 150
Class_0000F0B0 D_0000F0B0;
#endif

paf::SurfaceRCPtr<paf::Surface> D_0000F338;

VWStr D_0000F33C(D_00012110);
VWStr D_0000F348(D_00012110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_00005244);

void func_00005364(void) {

}

void func_0000536C(void) {
    func_00005244(1, 0xFFFF);
}

void func_0000538C(void) {
    func_00005244(0, 0xFFFF);
}

Str_000053AC::~Str_000053AC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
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

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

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

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000068F4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000057A8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006A74);

Class_00010920::~Class_00010920() {
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00006B78);

void func_00005864(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r) {

    r->repeating = 1;
    r->active0 = 0;
}

void func_00005874(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r) {

    r->active1 = 0;
    r->repeating = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010920);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012208);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001220C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012210);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012214);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012220);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012230);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010938);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000E7F8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E60);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012EB4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E28);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011E7C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F08);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F5C_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010940);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010994);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000109E8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010A3C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012238);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000EAA8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FB4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013034);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000130B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013134);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010A94);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010B14);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010B94);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00010C14);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001223C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012938);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001298C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000129E0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A34);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012240);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012294);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000122E8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001233C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012390);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A8C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B0C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B8C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C0C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012394);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012414);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012494);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012514);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012594);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000078E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000083E0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00007868);

void func_000078E0(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00007904(void) {
    sceKernelPowerLock(0);
}

void func_00007920(void) {
    RebootLock_Unlock();
    sceUtilityDialogPowerUnlock(0);
}

void func_00007944(void) {
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008C10);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00007960);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00007A14);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00007E9C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00007F38);

void func_00007FB0(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00007FD4(void) {
    sceKernelPowerLock(0);
}

void func_00007FF0(void) {
    RebootLock_Unlock();
    sceUtilityDialogPowerUnlock(0);
}

void func_00008014(void) {
    sceKernelPowerUnlock(0);
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_00008030);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00008164);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008210);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008244);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008E48);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008730);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000088BC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000065EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000664C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000928C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_000086C8(OskEdit *o, s32 z, float x, float y) {
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000086D0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_000094A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009510);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000951C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009588);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000095E8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009678);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009684);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000098EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009AD4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009C88);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009D40);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009D7C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009E7C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009E9C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009EC4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009EE4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009F2C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009F7C_v201);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009FCC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A024);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A07C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A0A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A0B0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A248);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A2E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000091B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000091F4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008268);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000840C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00008558);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000085BC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00008E9C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009020);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009FB4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00009FF0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A064);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000079F0(OskInputBox *obj, s32 arg1) {
    scePaf_D1EE972C(obj->text, arg1, 0, ((s32) obj->text->GetTextLength()));
}
#endif

#if FW_VERSION >= 282
void func_0000A164(struct Unk_func_0000A164_0 *arg0, M2C_UNK arg1) {
    scePaf_D1EE972C(arg0->unk41C, arg1, 0, ((s32) arg0->unk41C->GetTextLength()));
}
#endif

#if FW_VERSION >= 201
void func_0000A1AC(s32 arg0, s32 arg1) {
    sce_paf_private_malloc(arg1);
}

void func_0000A1C8(s32 arg0, s32 arg1) {
    sce_paf_private_free(arg1);
}

s32 func_0000A1E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memcpy(arg1, arg2, arg3);
    return arg1;
}

s32 func_0000A218(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memset(arg1, arg2 & 0xFF, arg3);
    return arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00009454);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A250);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A270);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00009490);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A28C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A2B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000094E0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A69C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A910);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B3AC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B614);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000AB20(OskInputBox *arg0, s32 arg1) {
    func_0000B868(arg0->unk8, arg1);
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A2DC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A2F8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A594);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A7A4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AA0C);
#endif

#if FW_VERSION >= 350
s32 func_0000AA0C(OskInputBox *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;

    temp_v0 = arg0->textLen;
    if (temp_v0 == 0) {

    } else if (func_00009FF0((s32) arg0, temp_v0 - 1) == 0) {
        arg0->text->EraseText((unsigned int) (arg0->textLen - 1), 1);
        temp_v1 = arg0->textLen;
        temp_v0_2 = arg0->curPos;
        if (temp_v0_2 >= temp_v1) {
            arg0->curPos = (s32) (temp_v0_2 - 1);
        }
        temp_v0_3 = arg0->unk488;
        if (temp_v0_3 >= temp_v1) {
            arg0->unk488 = (s32) (temp_v0_3 - 1);
        }
        arg0->textLen = (s32) (temp_v1 - 1);
        arg0->text->SetCurrentPos((unsigned int) (arg0->curPos));
        arg0->text->EnsureVisible();
        arg0->curPos = ((s32) arg0->text->GetCurrentPos());
        func_0000AD68((s32) arg0, arg0->unk470);
    }
    return 1;
}
#endif

#if FW_VERSION >= 282
s32 func_0000AAC4(struct Unk_func_0000AAC4_0 *arg0) {
    func_0000B80C(arg0->unk8);
    return 1;
}
#endif

#if FW_VERSION >= 350
void func_0000AAE4(struct Unk_func_0000AAE4_0 *arg0) {
    paf::View *temp_a0;
    s32 temp_v1;

    temp_a0 = arg0->unk418;
    if (temp_a0 == 0) {

    } else {
        if (arg0->unk41C == 0) {
            arg0->unk41C = (paf::PhText *) temp_a0->FindWidget((const char *) &D_00012230);
        }
        if (arg0->unk410 == 0) {
            arg0->unk410 = (paf::PhWidget *)(arg0->unk418->FindWidget((char const*) (&D_00012228)));
        }
        if ((arg0->unk41C != 0) && (arg0->unk410 != 0)) {
            if (arg0->unk470 == 1) {
                temp_v1 = arg0->unk484;
                arg0->unk474 = 0;
                if (temp_v1 > 0) {
                    arg0->unk484 = 0;
                    arg0->unk47C += temp_v1;
                }
                func_0000BDF4((s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000AAE4(struct Unk_func_0000AAE4_0 *arg0) {
    paf::View *temp_a0;
    s32 temp_v1;

    temp_a0 = arg0->unk418;
    if (temp_a0 == 0) {

    } else {
        if (arg0->unk41C == 0) {
            arg0->unk41C = (paf::PhText *) temp_a0->FindWidget((const char *) &D_00012230);
        }
        if (arg0->unk410 == 0) {
            arg0->unk410 = (paf::PhWidget *)(arg0->unk418->FindWidget((char const*) (&D_00012228)));
        }
        if ((arg0->unk41C != 0) && (arg0->unk410 != 0)) {
            if (arg0->unk470 == 1) {
                temp_v1 = arg0->unk484;
                arg0->unk474 = 0;
                if (temp_v1 > 0) {
                    arg0->unk484 = 0;
                    arg0->unk47C = (s32) (arg0->unk47C + temp_v1);
                }
                func_0000BDF4((s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AB98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00008164);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000099AC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000ACA8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AC4C);
#endif

#if FW_VERSION >= 201
void func_0000AD20(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccSJIStoUTF16(arg1, arg2, arg3);
}

void func_0000AD44(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccUTF16toSJIS(arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000ADC4);

void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
    arg0->text->RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}

void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}

s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) arg0->text->SetCurrentPos((unsigned int) (arg1)));
    arg0->text->EnsureVisible();
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B024);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AD68);

void func_0000AEF8(struct Unk_func_0000AEF8_0 *arg0) {
    arg0->unk41C->RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) arg0->unk41C->GetTextLength())));
    arg0->unk41C->RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) arg0->unk41C->GetTextLength())));
}

void func_0000AF50(struct Unk_func_0000AF50_0 *arg0) {
    arg0->unk41C->EraseText(0, (unsigned int) (((s32) arg0->unk41C->GetTextLength())));
}

s32 func_0000AF88(struct Unk_func_0000AF88_0 *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) arg0->unk41C->SetCurrentPos((unsigned int) (arg1)));
    arg0->unk41C->EnsureVisible();
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AFC8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B0EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B1C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B2B0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B35C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000088B0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A1EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B868);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B940);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BB48);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BB7C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B254);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B300);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B4EC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B5E4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B80C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B8E4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BB54);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BB88);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BD84);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BDF4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BECC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BFB8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C108);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C238);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C2D4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C370);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C404);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C560);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000094D8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BDE8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BEC0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000BFAC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C0FC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C22C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C2C8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C364);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C3F8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C554);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D284);

s32 func_0000D318(OskStack *arg0) {
    s32 temp_v0;

    temp_v0 = (s32)arg0->items;
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        arg0->items = 0;
    }
    arg0->count = 0;
    arg0->cap = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D360);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D3A4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D3E0);

s32 func_0000D408(OskStack *arg0) {
    s32 var_a1;
    u16 temp_v0;

    var_a1 = 0;
    if (arg0 != NULL) {
        temp_v0 = arg0->count;
        if (temp_v0 != 0) {
            var_a1 = arg0->items[temp_v0 - 1];
        }
    }
    return var_a1;
}

u16 func_0000D430(OskStack *arg0) {
    return arg0->count;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D438);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D460);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D4C0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D4F8);

s32 func_0000D568(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((u32) (arg0 - 0x1100) >= 0x60U) {
        var_a1 = 2;
        if ((u32) (arg0 - 0x1160) >= 0x48U) {
            var_a1 = ((u32) (arg0 - 0x11A8) >= 0x58U) ? 0 : 3;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D5A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D66C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D6F4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D6F4(void) {
    return 0x11BE;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D6FC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D6FC(void) {
    return 0x11BF;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D704);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D704(void) {
    return 0x11C0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D70C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D70C(void) {
    return 0x11C1;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D714);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D714(void) {
    return 0x11C2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D71C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D784);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D784(void) {
    return 0x1109;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D78C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D78C(void) {
    return 0x110A;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D794);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D794(void) {
    return 0x110B;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D79C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D79C(void) {
    return 0x110C;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D7A4(void) {
    return 0x110E;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D7AC(void) {
    return 0x110F;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D7B4(void) {
    return 0x1110;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D7BC(void) {
    return 0x1111;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7C4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000D7C4(void) {
    return 0x1112;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7CC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DA04);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CA6C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CA84);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB4C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBA8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBF4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CC50);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CC84);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CC9C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DD68);

s32 func_0000DEB4(OskInputBox *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0->unk4 != 1) {
        func_0000D3A4((s32) arg0->unk18);
        func_0000DD68((s32) arg0);
        func_0000DF88((s32) arg0);
        var_a1 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DF08);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DF88);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E128);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E170);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E300);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E3A8);

s32 func_0000E41C(OskInputBox *arg0) {
    return arg0->unkC;
}

s32 func_0000E424(OskInputBox *arg0) {
    return arg0->unk10;
}

void func_0000E42C(OskInputBox *arg0, OskQuad *arg1) {
    arg0->unk8 = (s32) arg1->unk0;
    arg0->unkC = (s32) arg1->unk4;
    arg0->unk10 = (s32) arg1->unk8;
    arg0->unk14 = (s32) arg1->unkC;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E450);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000E450(OskInputBox *arg0, s32 arg1) {
    arg0->unk14 = (s32) ((arg0->unk14 & 0xFFFF0000) | arg1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
u16 func_0000E468(OskInputBox *arg0) {
    return arg0->unk14_u16;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AE78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E5A4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000AF80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000B01C(s32 arg0) {
    D_0001617C = arg0;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B028);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E704);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C874);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000C8D8(void) {
    return D_00019A0C;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C8E4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000C8E4(s32 arg0) {
    if (D_0001C56C != 0) {
        func_0000EB68(arg0);
    } else {
        func_0000EAC8(arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000B074(void) {
    return D_00016168;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001335C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000133D4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013420);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C67C);

s32 func_0000C710(struct Unk_func_0000C710_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        arg0->unk0 = 0;
    }
    arg0->unk4 = 0;
    arg0->unk6 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C758);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C79C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C7D8);

s32 func_0000C800(struct Unk_func_0000C800_0 *arg0) {
    s32 var_a1;
    u16 temp_v0;

    var_a1 = 0;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != 0) {
            var_a1 = ((s32 *)arg0->unk0)[temp_v0 - 1];
        }
    }
    return var_a1;
}

u16 func_0000C828(struct Unk_func_0000C828_0 *arg0) {
    return arg0->unk4;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C830);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C858);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C8B8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C8F0);

s32 func_0000C960(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((u32) (arg0 - 0x1100) >= 0x60U) {
        var_a1 = 2;
        if ((u32) (arg0 - 0x1160) >= 0x48U) {
            var_a1 = ((u32) (arg0 - 0x11A8) >= 0x58U) ? 0 : 3;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C998);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CA64);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CAEC);
#endif

#if FW_VERSION >= 300
s32 func_0000CAEC(void) {
    return 0x11BE;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CAF4);
#endif

#if FW_VERSION >= 300
s32 func_0000CAF4(void) {
    return 0x11BF;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CAFC);
#endif

#if FW_VERSION >= 300
s32 func_0000CAFC(void) {
    return 0x11C0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB04);
#endif

#if FW_VERSION >= 300
s32 func_0000CB04(void) {
    return 0x11C1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB0C);
#endif

#if FW_VERSION >= 300
s32 func_0000CB0C(void) {
    return 0x11C2;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB14);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB7C);
#endif

#if FW_VERSION >= 300
s32 func_0000CB7C(void) {
    return 0x1109;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB84);
#endif

#if FW_VERSION >= 300
s32 func_0000CB84(void) {
    return 0x110A;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB8C);
#endif

#if FW_VERSION >= 300
s32 func_0000CB8C(void) {
    return 0x110B;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB94);
#endif

#if FW_VERSION >= 300
s32 func_0000CB94(void) {
    return 0x110C;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CB9C);
#endif

#if FW_VERSION >= 300
s32 func_0000CB9C(void) {
    return 0x110E;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBA4);
#endif

#if FW_VERSION >= 300
s32 func_0000CBA4(void) {
    return 0x110F;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBAC);
#endif

#if FW_VERSION >= 300
s32 func_0000CBAC(void) {
    return 0x1110;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBB4);
#endif

#if FW_VERSION >= 300
s32 func_0000CBB4(void) {
    return 0x1111;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBBC);
#endif

#if FW_VERSION >= 300
s32 func_0000CBBC(void) {
    return 0x1112;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CBC4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CDFC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D160);

s32 func_0000D2AC(struct Unk_func_0000D2AC_0 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0->unk4 != 1) {
        func_0000C79C((s32) arg0->unk18);
        func_0000D160((s32) arg0);
        func_0000D380((s32) arg0);
        var_a1 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D300);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D380);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D520);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D568);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D6F8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D7A0);

s32 func_0000D814(struct Unk_func_0000D814_0 *arg0) {
    return arg0->unkC;
}

s32 func_0000D81C(struct Unk_func_0000D81C_0 *arg0) {
    return arg0->unk10;
}

void func_0000D824(struct Unk_func_0000D824_0 *arg0, struct Unk_func_0000D824_1 *arg1) {
    arg0->unk8 = (s32) arg1->unk0;
    arg0->unkC = (s32) arg1->unk4;
    arg0->unk10 = (s32) arg1->unk8;
    arg0->unk14 = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D848);

u16 func_0000D85C(struct Unk_func_0000D85C_0 *arg0) {
    return arg0->unk14;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D864);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D998);

void func_0000DA5C(s32 arg0) {
    D_0001D76C = arg0;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DA68);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DAF8);

s32 func_0000DB68(void) {
    return D_0001D74C;
}

void func_0000DB74(s32 arg0) {
    if (D_0001D77C != 0) {
        func_0000DF5C(arg0);
    } else {
        func_0000DEBC(arg0);
    }
}

s32 func_0000DBB0(void) {
    return D_00016F8C;
}

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001273C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000127B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012800);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012C94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000EEB4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012CC0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F024);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E24);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012E90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F070);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F0E4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012EB0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012EE4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001300C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0000F224);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013024);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013094);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011524);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011540);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013D24);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011590_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_000115B8);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011638);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011660);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000116F4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011718);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011728);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013EF0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013F0C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001175C_v201);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00011778_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000C990);

void func_00009C00(s32 arg0, s32 arg1) {
    D_0000F390 = arg0;
    D_0000F394 = arg1;
}

void func_00009C14(void) {
    func_00009F7C();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000EA70(void) {
    return D_0001C56C;
}

s32 func_0000EA7C(void) {
    s32 var_v1;

    D_00016168 = -1;
    var_v1 = 0;
    D_0001C57C = 0;
    if (D_0001C56C != 0) {
        var_v1 = func_000104A0();
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EAC8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EB68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B264);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CC2C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CC60);

void func_0000B328(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013098);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000130B4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013104);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001312C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000131AC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000131D4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013220);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_0001326C);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00013290);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000132A0);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000132D4);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000132F0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DBBC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E1B0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E230);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E264);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E2E0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E2E8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E2F0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E2F8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E300);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E330);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E37C);
#endif

#if FW_VERSION >= 282
void func_0000DE34(s32 arg0, s32 arg1) {
    D_0001D764 = arg0;
    D_0001D768 = arg1;
}

void func_0000DE48(void) {
    func_0000E870();
}

s32 func_0000DE64(void) {
    return D_0001D77C;
}

s32 func_0000DE70(void) {
    s32 var_v1;

    D_00016F8C = -1;
    var_v1 = 0;
    D_0001D78C = 0;
    if (D_0001D77C != 0) {
        var_v1 = func_0000F894();
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DEBC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DF5C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000DFD8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E048);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E07C);

void func_0000E0B0(void) {
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E0B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B37C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CD0C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000CF30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B700);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F2AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000B788);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F3FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E104);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E128);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E34C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E504);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E60C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E6A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E700);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E7F0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_00009F7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00009F7C(void) {
    D_00016168 = -1;
    D_00019A0C = 0;
    D_00019A10 = 0;
    D_0001C57C = 0;
    D_00019A14 = 0;
    D_00019A18 = 0;
    D_00019A20 = 0;
    return func_00010394();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E870);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E8C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_00009FD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F5D8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F6A4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E900);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000E9CC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EA98);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EAD8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EBB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D514);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D5B4);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000A240);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EC5C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000ED24);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000ED64);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EDB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D670);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000FC60);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000FD40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000D8E4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_000100F4);

void func_00010270(void) {
    if (D_0001C56C != 0) {
        func_000100F4();
    } else {
        func_0000D8E4();
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_000102AC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00010340);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00010394);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000103D8);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000104A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0001057C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_00010758);

INCLUDE_ASM("nonmatchings/osk_plugin", func_000107B0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/osk_plugin", func_0000EDE0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F054);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F134);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F16C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F4E8);

void func_0000F664(void) {
    if (D_0001D77C != 0) {
        func_0000F4E8();
    } else {
        func_0000F16C();
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F6A0);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F734);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F788);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F7CC);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F894);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000F970);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000FB4C);

INCLUDE_ASM("nonmatchings/osk_plugin", func_0000FBA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* out-of-line members of the string and smart-pointer templates: instantiated behind the unit's own functions */
template <class C> static inline C *osk_str_alloc(u32 n) {
    return (C *) sce_paf_private_malloc2(n * sizeof(C));
}

template <class C> VStr<C>::~VStr() {
    if (this->buf != (C *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <class C> VStr<C> &VStr<C>::Assign(const C *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <class T> paf::SurfaceRCPtr<T>::SurfaceRCPtr(const paf::SurfaceRCPtr<T> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <class T> paf::SurfaceRCPtr<T>::SurfaceRCPtr(T *p) {
    this->ptr = p;
    AddRef();
}

template <class T> paf::SurfaceRCPtr<T> &paf::SurfaceRCPtr<T>::operator=(T *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <class C> VStr<C> &VStr<C>::operator=(const VStr<C> &o) {
    if (this->buf != (C *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (C *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = osk_str_alloc<C>(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(C));
    }
    return *this;
}

template <class C> VStr<C> &VStr<C>::Assign(const C *s, s32 n) {
    if (this->buf != (C *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = osk_str_alloc<C>(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n * sizeof(C));
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (C *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

template <class T> void paf::SurfaceRCPtr<T>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 100
/* file-scope constants: output at the end of the unit's .rodata, before the float pool */

INCLUDE_RODATA("nonmatchings/osk_plugin", D_000120FC);

INCLUDE_RODATA("nonmatchings/osk_plugin", D_00012110);
#endif
