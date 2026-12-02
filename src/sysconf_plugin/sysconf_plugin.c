/* lang: c++ */
/* cflags: -Os -ffunction-sections */
/* cflags[100]: -O2 -fno-merge-constants -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION >= 260
/* this unit's copy of the vtable was a discarded COMDAT: its references resolved to 0 (vptr = 8) */
__asm__("_ZTV14Class_0001EF18 = 0\n");
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000005EC(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0000EF58();
    return 0;
}
#else
s32 module_stop(void) {
    func_00017BD4();
    return 0;
}
#endif

void func_0000015C(void) {
    func_0000091C();
}

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB40_v352);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB44_v352);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB54_v352);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB5C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB40_v351);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB44_v351);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB54_v351);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB5C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB40_v350);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB44_v350);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB54_v350);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB5C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AC90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACD4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACD8_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACD8_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACD8_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AED0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEE0_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEE0_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEE0_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEE8);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEFC_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEFC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEFC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF6C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFCC_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFCC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFCC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFF4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0C4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0C4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0C4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B17C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B40C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018D9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B460);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018DD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018DD4);
#endif

#if FW_VERSION == 100
void func_00000178(s32 a, s32 b, s32 c, s32 d)
{
    InputDevice_PspPad_Unlock();
    if (a == 0) {
        if (d == 0) {
            D_0001F31C.Push("page_first_config");
        }
    }
    vsh::BusyIcon_Dec();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000178);
#endif

#if FW_VERSION == 100
s32 func_000001D8(void)
{
    s32 state = sceKernelSuspendDispatchThread();
    volatile s32 saved = state;
    s32 v = D_00014F0C;

    sceKernelResumeDispatchThread(state);
    return func_00000A34(v);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000001D8);
#endif

#if FW_VERSION == 100
void func_00000214(s32 err, SysconfSceneReq *req, s32 a, s32 code)
{
    if (err == 0) {
        if (code != 0) {
            func_0000D430(req->scene, code, func_0000D3C8, 0);
        } else {
            func_000177D0(&D_0001F31C);
        }
    }
    delete req;
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000214);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000001CC);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000218);
#endif

#if FW_VERSION == 100
void func_00000274(paf::PhWidget *w)
{
    paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
    SysconfSceneReq *req = new SysconfSceneReq(scene);

    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_000001D8, req, -1, -1, (void (*)()) func_00000214);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000274);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000340(s32 arg0) {
    func_00017694((s32) &D_0001F31C, arg0);
    return 0;
}

void func_00000368(s32 arg0) {
    D_00014F1C = arg0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000340_v271);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000048C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000054C);

void func_000005EC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0001EC60));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000610);

void func_0000073C(void) {
    func_00000610(1, 0xFFFF);
}

void func_0000075C_v271(void) {
    func_00000610(0, 0xFFFF);
}

Str_0000077C::~Str_0000077C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000007EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000824);

INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN11PmPageArrayD1Ev);

void func_000008C0(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_00000824(arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000075C);
#endif

#if FW_VERSION >= 282
s32 func_0000030C(s32 arg0) {
    func_00017694((s32) &D_0001F31C, arg0);
    return 0;
}

void func_00000334(s32 arg0) {
    D_0001F354 = arg0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000368);
#endif

#if FW_VERSION >= 350
void func_00000368(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00021D24, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00000368(s32 arg0) {
    sce_paf_private_printf(&D_0001A160, &D_0001A14C, "PrepareUnload");
    sceVshCommonUtil_8584376D(&D_00020874, arg0);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A14C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A160);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000003B4);
#endif

#if FW_VERSION >= 330
void func_000004DC(s32 arg0) {
    D_00021380 = arg0;
}

void func_000004E8(void) {

}

void func_000004F0(void) {

}

void func_000004F8(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000340);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000048C);
#endif

#if FW_VERSION >= 310
void func_0000070C(void) {
    func_0000A96C();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000740);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000054C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000005EC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0001EF80));
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000005EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000610);

void func_0000073C(void) {
    func_00000610(1, 0xFFFF);
}

void func_0000075C(void) {
    func_00000610(0, 0xFFFF);
}

Str_0000077C::~Str_0000077C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000007AC);

void func_00000824(void **arg0) {
    struct Unk_func_00000824_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = (s32) (temp_a0->unk4 + 1);
    }
}
#endif

#if FW_VERSION >= 310
void func_000008C0(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_00000824(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN11PmPageArrayD1Ev);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_000008C0(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_00000824(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000008E0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E60);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0000FD5C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E7C);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0000FD84);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018E90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018EA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018EC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018EDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018EF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F58);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0000FE80);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F74);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0000FEA8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018F88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018FA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018FB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018FD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018FEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019004);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019020);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019034);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001904C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019064);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019074);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0000FFC0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019088);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019104);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010A84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011214);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E4C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017A38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017A4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017A64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017A80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017AA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017AC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017AE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017B00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017B24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017B44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017B68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017B8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017BB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017BD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017BFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017C20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017C48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017C70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017C98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017CBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017CE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017D08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00017D2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012EA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012EC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012ED8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012EEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F84);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019120);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019170);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019184);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001919C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000191B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000191D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000191EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001920C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019268);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019288);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000192A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000192CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000192EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019310);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019330);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019354);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019378);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000193A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000193C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000193E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019404);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019428);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001944C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019464);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001947C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019498);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000194AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000194C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000194DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000194F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019510);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019528);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019544);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019564);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019580);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001959C);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000100C4);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000195BC);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000100F4);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000195D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000195F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001960C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001962C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019648);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019684);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000101E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010208);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000196A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000196CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000196F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019714);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019730);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001974C);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000102F4);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001976C);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010324);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000197A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000197BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000197DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000197F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019814);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019834);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001984C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019864);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001043C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019880);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010464);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001992C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019964);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001056C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019984);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001059C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001999C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000199B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000199D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000199F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019A10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019A2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019A4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019A74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019A9C);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014EC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014EE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014F00);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018420);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014F1C_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014F3C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019848);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001985C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019874);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001988C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001991C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019AC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019AE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019AFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019BA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019BC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019BD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019BF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C24);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C594);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C618);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C634);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C670);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C68C_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C68C_v310);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019C84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019CA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019CB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019CD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019CF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019D08);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011990);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019D24);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019D44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019D68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019D8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019DB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019DD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019DF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019E08);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019B18);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108A0);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108C8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108D4);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000108EC);
#endif

#if FW_VERSION == 100
void func_0000031C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    w->vfunc50(vec4(1.0f, 1.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000031C);
#endif

#if FW_VERSION == 100
void func_00000374(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000374);
#endif

#if FW_VERSION < 250
s32 func_000003CC(s32 arg0) {
    func_00017694((s32) &D_0001F31C, arg0);
    return 0;
}

void func_000003F4(s32 arg0) {
    D_00014F1C = arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000428);
#endif

#if FW_VERSION == 100
void func_00000400(paf::View *view)
{
    PmListener *l;

    D_0001F31C.Init(view);
    D_00014F1C = 0;
    l = D_0001F31C.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->unk90 = 0;
    view->sound98 = 0;
    view->sound9C = 0;
    view->unkA8 = 0;
    view->unkBC = 0;
    view->unkB8 = 0;
    view->unkB4 = 0;
    view->unkD0 = 0;
    view->SetEventHandler(D_000121A8);
    view->SetInterface(1, D_00012700);
    sceUsbStart(D_000108D4, 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000400);
#endif

#if FW_VERSION == 100
void func_000004C0(paf::View *view)
{
    int init = SysconfViewGetArg(view, D_000108E4);

    switch (init) {
    case 1:
        InputDevice_PspPad_Lock();
        vsh::BusyIcon_Inc();
        Job_Start(0, (s32 (*)()) func_0000015C, 0, -1, -1, (void (*)()) func_00000178);
        break;
    case 2:
        D_0001F31C.Push(D_000108EC);
        break;
    case 0:
    default:
        func_0000E6A4(&D_0001F31C);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000004C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00000580(void) {
    func_0000E680((s32) &D_0001F31C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000580);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000005C0);
#endif

#if FW_VERSION == 100
void func_00000580(void) {
    func_0000E680((s32) &D_0001F31C);
    sceUsbStop(&D_000108D4, 0U, NULL);
}
#endif

#if FW_VERSION < 271
void func_000005EC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00012708));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000005D8);

void func_00000684(void) {
    func_000005D8(1, 0xFFFF);
}

void func_000006A4(void) {
    func_000005D8(0, 0xFFFF);
}

Str_0000077C::~Str_0000077C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000007EC);

void func_00000864(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION == 100
PmPageArray::~PmPageArray()
{
    u8 *p = (u8 *) items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_0000077C);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_0000077C *) (p + off))->~Str_0000077C();
                off -= sizeof(Str_0000077C);
                if (i < 0) {
                    break;
                }
                p = (u8 *) items;
            }
            p = (u8 *) items;
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN11PmPageArrayD1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00000900(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_00000864(arg0);
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000075C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000075C(void) {
    func_00000A94();
    vsh::RemoveConfig(0xF);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_0000075C(void) {
    func_00000A94();
    vsh::RemoveConfig(3);
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010974);
#endif

#if FW_VERSION == 100
s32 func_00000770(void)
{
    struct RegParam param;
    s32 err;
    s32 i;

    func_00000A94();
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, "/system");
    param.namelen = sce_paf_private_strlen("/system");
    param.unk2 = 1;
    param.unk3 = 1;
    err = sceRegRemoveRegistry(&param);
    if (err != 0) {
        return err;
    }
    sceIoRemove("flash1:/vsh/theme/wallpaper.bmp");
    for (i = 0; D_00012714[i] != 0; i++) {
        sceIoRemove(D_00012714[i]);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000770);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019E20);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A510);

#if FW_VERSION == 100
s32 func_0000091C(void)
{
    u16 num[0x40];
    s32 ret;

    sce_paf_private_srand(sceKernelGetSystemTimeLow());
    sce_paf_private_swprintf(num, 0x40, D_0001A510, sce_paf_private_rand() % 1000);
    Str_00000B48 name = SysconfFormatString(D_0001A53C, (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgsysconf_initsetup_pspnamedf", -1), num, 0, 0, 0, 0, 0, 0, 0);
    char utf8[0x81];

    sceCccUTF16toUTF8(utf8, 0x81, (const u16 *) name.buf);
    ret = sceVshCommonUtil_75477C22(utf8, sce_paf_private_strlen(utf8));
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000091C);
#endif

#if FW_VERSION == 100
s32 func_00000A34(s32 arg)
{
    u8 buf[0x110];
    s32 r;

    D_00014F24 = 0;
    if (arg == 4) {
        return 0;
    }
    r = sceVshCommonUtil_8727574A(buf, &D_00014F20);
    if (r == (s32) 0x80082714) {
        return 0x80082714;
    }
    if (r != 0) {
        return r;
    }
    D_00014F24 = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000A34);
#endif

#if FW_VERSION == 100
s32 func_00000A94(void)
{
    if (D_00014F24) {
        sceVshCommonUtil_3E95607D(D_00014F20, 1);
        D_00014F24 = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000A94);
#endif

#if FW_VERSION == 100
s32 func_00000AE8(s32 a, s32 b, s32 c, void *out)
{
    s32 ret = sceVshCommonUtil_53CF01CA(D_00014F20, a, b, c, out);

    if (ret != 0) {
        return ret;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000AE8);
#endif

#if FW_VERSION == 100
s32 func_00000A60(s32 key, s32 type, s32 size, void *buf)
{
    s32 ret = sceVshCommonUtil_53120F49(D_00014F20, key, size, buf);

    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000A60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00000A60(s32 arg0) {
    vsh_53120F49(D_00018214, arg0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_00000A60(s32 key, s32 type, s32 size, void *buf)
{
    sceVshCommonUtil_53120F49(D_00014F20, key, size, buf);
}
#endif

#if FW_VERSION >= 350
void func_00000B24(s32 arg0) {
    vsh_53120F49(D_00021E34, arg0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000B24(s32 arg0) {
    vsh_53120F49(D_0001F394, arg0);
}
#endif

Str_00000B48::~Str_00000B48() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000B94);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000C84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00000DE4(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000DEC);

void func_00000E78(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_00017A18(&D_0001F31C);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000EA8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000EF8);

void func_00001028(void) {
    func_0000FDF8();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001044);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00001110(void) {
    func_0000EAF0((s32) &D_0001F31C, D_00015974, 0x100, 0);
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001869C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000186A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000186AC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001178);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001150);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000117C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001208);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000122C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000012AC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000012E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001310);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000133C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000014A0);
#endif

#if FW_VERSION == 100
void func_00000AC4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_00014F54 == 0) {
        w->KillTimerCB(6);
        D_00014F28 = 0;
        func_0000E054(1);
        D_0001F31C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000AC4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000B78);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000C74);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001010);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000106C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000DD8);

void func_00000E64(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_00017A18(&D_0001F31C);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000E94);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000EE4);

void func_00001008(void) {
    func_0001604C();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001024);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000010E0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000013F8);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A53C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000137BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000137E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013808);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001380C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013818);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001514);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000018D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001838);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001934);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001A14);

void func_00001A90(void) {
    func_00001A14(1, 0xFFFF);
}

void func_00001AB0(void) {
    func_00001A14(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001AD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00001954(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_000019A4(arg0, arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000019A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_000187C8::~Class_000187C8() {
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000187C8);

__asm__(".globl _ZTV14Class_000187C8\n_ZTV14Class_000187C8 = D_000187C8 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001386C);

s32 func_00001A58(void) {
    vsh_4A619A1D();
    vsh_2695A5B8(0);
    sceUsbStart(&D_0001386C, 0U, NULL);
    D_00018244 = sceKernelCreateEventFlag("SceVshUsbBoot", 0U, 0U, NULL);
    sceUsbStart(&D_0001A690, 0U, NULL);
    sceUsbstorBootRegisterNotify(D_00018244);
    sceUsbstorBootSetCapacity(0x800000);
    sceUsbActivate(0x1C8U);
    return 0;
}

s32 func_00001AE4(void) {
    sceUsbDeactivate();
    sceUsbstorBootUnregisterNotify(D_00018244);
    sceUsbStop(&D_0001A690, 0U, NULL);
    sceKernelDeleteEventFlag(D_00018244);
    sceUsbStop(&D_0001386C, 0U, NULL);
    vsh_2695A5B8(1);
    vsh_3E00F3B4();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A548);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A54C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001130);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000121C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000012A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000012CC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000134C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001384);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000013B0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001508);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A618);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001590);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000188C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000019AC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000019CC);

void func_00001A48(void) {
    func_000019CC(1, 0xFFFF);
}

void func_00001A68(void) {
    func_000019CC(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001A88);

void func_00001B08(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_00001B58(arg0, arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001B58);

Class_0001A668::~Class_0001A668() {
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A668);

__asm__(".globl _ZTV14Class_0001A668\n_ZTV14Class_0001A668 = D_0001A668 - 8\n");

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A670);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001C44);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00001C44(void) {
    vsh_4A619A1D();
    vsh_2695A5B8(0);
    sceUsbStart(&D_0001A670, 0U, NULL);
    D_0001F3DC = sceKernelCreateEventFlag("SceVshUsbBoot", 0U, 0U, NULL);
    sceUsbStart(&D_0001A690, 0U, NULL);
    sceUsbstorBootRegisterNotify(D_0001F3DC);
    sceUsbstorBootSetCapacity(0x800000);
    sceUsbActivate(0x1C8U);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001CD0);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 func_00001CD0(void) {
    sceUsbDeactivate();
    sceVshBridge_C62E0B0D(D_000214E4);
    sceUsbstorBootUnregisterNotify(D_000214E4);
    sceUsbStop(&D_0001A690, 0U, NULL);
    sceKernelDeleteEventFlag(D_000214E4);
    sceUsbStop(&D_0001A670, 0U, NULL);
    vsh_2695A5B8(1);
    vsh_3E00F3B4();
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00001CD0(void) {
    sceUsbDeactivate();
    vshUsbstorMsUnregisterEventFlag(D_000222E0);
    sceUsbstorBootUnregisterNotify(D_000222E0);
    sceUsbStop(&D_0001A690, 0U, NULL);
    sceKernelDeleteEventFlag(D_000222E0);
    sceUsbStop(&D_0001A670, 0U, NULL);
    vsh_2695A5B8(1);
    vsh_3E00F3B4();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00001CD0(void) {
    sceUsbDeactivate();
    sceUsbstorBootUnregisterNotify(D_0001F3DC);
    sceUsbStop(&D_0001A690, 0U, NULL);
    sceKernelDeleteEventFlag(D_0001F3DC);
    sceUsbStop(&D_0001A670, 0U, NULL);
    vsh_2695A5B8(1);
    vsh_3E00F3B4();
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A690);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010AE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011B34);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6A0);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010B04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011B54);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010A0C);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6B0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6E4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000138E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001390C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013924);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A710);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A728);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D21C);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C73C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010A90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010A9C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A744);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010ABC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A750);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A76C);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CEB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CED8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A818);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A520);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000AC4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A830);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D324);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D34C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001D40);
#endif

#if FW_VERSION == 100
void func_00001DF0(paf::PhWidget *w, void (*cb)(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg), void *arg)
{
    InputDevice_PspPad_Lock();
    vsh::ShowButtonNavigation_Back(false);
    sceUsbDeactivate();
    sceUsbstorBootUnregisterNotify(D_00014F44);
    sceUsbStop(D_0001A690, 0, 0);
    sceKernelDeleteEventFlag(D_00014F44);
    vsh_2695A5B8(1);
    vsh_3E00F3B4();
    if (D_00014F48 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_0001A6A0);
        D_00014F48 = 0;
    }
    w->SetInterval(6, 100.0f, cb, arg);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001DF0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000BEC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000C48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001C90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000BC0);
#endif

#if FW_VERSION == 100
void func_00000C00(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001E90);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001FFC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002058);
#endif

#if FW_VERSION == 100
s32 func_000021C4(void)
{
    return ((sceUsbGetState() & 0xF0) == 0x20) ? 1 : 2;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000021C4);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 282)
void func_00000C34(void) {
    sceKernelPowerTick(1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00000C34);
#endif

#if FW_VERSION == 100
void func_00000C34(void) {
    sceKernelPowerTick(0);
}
#endif

#if FW_VERSION >= 282
void func_000021F8(void) {
    sceKernelPowerTick(1);
}
#endif

#if FW_VERSION == 100
void func_00002214(paf::PhWidget *w)
{
    s32 state = func_000021C4();

    if (state == D_00014F28) {
        return;
    }
    switch (state) {
    case 1:
        D_00014F3C->ShowFade(200.0f, true, 0);
        D_00014F40->HideFade(200.0f, true, 0);
        D_00014F2C[0]->SetVisible(1, 0.0f);
        D_00014F34[0]->SetVisible(1, 0.0f);
        D_00014F2C[1]->SetVisible(1, 0.0f);
        D_00014F34[1]->SetVisible(1, 0.0f);
        D_00014F2C[0]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F2C[0]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 38.0f, 0.0f, 1.0f));
        D_00014F34[0]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F34[0]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 38.0f, 0.0f, 1.0f));
        D_00014F2C[1]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_00014F34[1]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_0001272C = -1;
        D_00012730 = state;
        w->SetInterval(0x3000001, 16.66f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000C34, 0);
        w->SetInterval(7, 533.3f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000283C, 0);
        w->SetInterval(5, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002780, 0);
        D_00014F50 = Job_Start(0, func_00001AEC, w, -1, -1, (void (*)(void)) func_000016C8);
        D_00014F54++;
        break;
    case 2:
        w->KillTimerCB(0x3000001);
        w->KillTimerCB(7);
        w->KillTimerCB(5);
        if (D_00014F50 != 0) {
            Job_Cancel(0, D_00014F50);
            D_00014F50 = 0;
        }
        D_00014F3C->HideFade(200.0f, true, 0);
        D_00014F40->ShowFade(200.0f, true, 0);
        D_00014F2C[0]->SetVisible(1, 0.0f);
        D_00014F34[0]->SetVisible(1, 0.0f);
        D_00014F2C[1]->SetVisible(1, 0.0f);
        D_00014F34[1]->SetVisible(1, 0.0f);
        break;
    case 0:
    default:
        return;
    }
    D_00014F28 = state;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002214);
#endif

#if FW_VERSION == 100
void func_00002780(void)
{
    s32 st = sceUsbstorGetStatus();

    if (D_0001272C != st) {
        D_0001272C = st;
        if (st & 3) {
            D_00014F2C[0]->ShowFade(500.0f, true, 0);
            D_00014F2C[1]->ShowFade(500.0f, true, 0);
        } else {
            D_00014F2C[0]->HideFade(500.0f, true, 0);
            D_00014F2C[1]->HideFade(500.0f, true, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002780);
#endif

#if FW_VERSION == 100
void func_0000283C(void)
{
    if (D_00012730 == 0) {
        D_00014F2C[0]->SetSize(vec4(90.0f, 38.0f, 0.0f, 1.0f));
        D_00014F2C[0]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F2C[0]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 38.0f, 0.0f, 1.0f));
        D_00014F34[0]->SetSize(vec4(90.0f, 48.0f, 0.0f, 1.0f));
        D_00014F34[0]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F34[0]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 48.0f, 0.0f, 1.0f));
        D_00014F2C[1]->SetAnim(0x1000002, 533.3f, 0.0f, 3, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_00014F34[1]->SetAnim(0x1000002, 533.3f, 0.0f, 3, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_00012730 = 1;
    } else if (D_00012730 == 1) {
        D_00014F2C[1]->SetSize(vec4(90.0f, 38.0f, 0.0f, 1.0f));
        D_00014F2C[1]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F2C[1]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 38.0f, 0.0f, 1.0f));
        D_00014F34[1]->SetSize(vec4(90.0f, 48.0f, 0.0f, 1.0f));
        D_00014F34[1]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        D_00014F34[1]->SetAnim(0x1000004, 533.3f, 0.0f, 3, vec4(344.0f, 48.0f, 0.0f, 1.0f));
        D_00014F2C[0]->SetAnim(0x1000002, 533.3f, 0.0f, 3, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_00014F34[0]->SetAnim(0x1000002, 533.3f, 0.0f, 3, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        D_00012730 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000283C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001774);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000030B4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003100);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000031D8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003290);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003380);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002A80);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002B7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001710);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001994);
#endif

#if FW_VERSION == 100
void func_000016C8(s32 result, paf::PhWidget *w, s32 arg2, s32 cancelled)
{
    D_00014F50 = 0;
    if (result != 0) {
    } else if (cancelled == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        func_0000E0F8(500.0f);
        w->KillTimerCB(4);
        w->KillTimerCB(0x3000001);
        w->KillTimerCB(7);
        w->KillTimerCB(5);
        s32 mode = 4;
        InputDevice_PspPad_Lock();
        vsh::Infobar_Close();
        sceUsbDeactivate();
        sceUsbstorBootUnregisterNotify(D_00014F44);
        sceUsbStop(D_0001A690, 0, 0);
        sceKernelDeleteEventFlag(D_00014F44);
        vsh_2695A5B8(1);
        vsh_3E00F3B4();

        paf::Module mod(D_00010A0C, 0, 0);
        SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
        paf::View::InitParam param;

        param.name.Assign(D_0001A6B0);
        param.module.Assign(D_0001A6A0);
        param.iface = *iface;
        param.rco.Assign(D_0001A6BC);
        param.map[Str_0000077C(D_0001A6E4, VAlloc())] = VMapValue(VMapValue::Int, mode);
        param.map[Str_0000077C(D_0001A6EC, VAlloc())] = VMapValue(VMapValue::Int, D_00014F4C);
        param.map[Str_0000077C(D_0001A710, VAlloc())] = VMapValue(VMapValue::Int, (s32) D_00014F48);
        param.map[Str_0000077C(D_0001A728, VAlloc())] = VMapValue(VMapValue::Int, 0);
        param.map[Str_0000077C(D_00010A90, VAlloc())] = VMapValue(VMapValue::Int, 0);
        param.map[Str_0000077C(D_00010A9C, VAlloc())] = VMapValue(VMapValue::Int, (s32) func_00000C00);
        param.unk34 = 0x31;
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    }
    D_00014F54--;
}

s32 func_00001AEC(void)
{
    u32 bits;
    s32 ret;

    for (;;) {
        if (sceKernelWaitEventFlag(D_00014F44, 0x1F, 0x21, &bits, 0) < 0) {
            return -1;
        }
        if (bits & 1) {
            sceUsbstorBootGetDataSize(&D_00014F4C);
            D_00014F48 = vsh::FixedAlloc::Instance()->Lock(D_0001A6A0);
            if (D_00014F48 == 0) {
                return -1;
            }
            sceUsbstorBootSetLoadAddr(D_00014F48);
            sce_paf_private_memset(D_00014F48, 0, D_00014F4C);
            sceUsbstorBootSetStatus(1);
        } else if (!(bits & 2)) {
            ret = 0;
            if (!(bits & 0x10)) {
                ret = -1;
            }
            return ret;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001AEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002CE8);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000035EC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000035CC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002DE4);
#endif

#if FW_VERSION == 100
void func_00002F34(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80) && (u32) ((e->unk8 & 0xFF) - 5) < 2) {
        w->SetCallBack(0x10001, 0, 0);
        vshIoDevctl(D_0001A73C, 0x240D81E, 0, 0, 0, 0);
        sceKernelDelayThread(10000);
        D_0001F324->PlaySound(D_0001A744);
        vsh::Infobar_Close();
        w->KillTimerCB(4);
        func_00001DF0(w, func_00000AC4, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002F34);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00001C9C(paf::PhWidget *w)
{
    D_00014F28 = 0;
    D_00014F50 = 0;
    vsh_4A619A1D();
    vsh_2695A5B8(0);
    D_00014F44 = sceKernelCreateEventFlag((void *) D_00010ABC, 0, 0, 0);
    sceUsbStart(D_0001A690, 0, 0);
    sceUsbstorBootRegisterNotify(D_00014F44);
    sceUsbstorBootSetCapacity(0x800000);
    sceUsbActivate(0x1C8);
    D_00014F3C = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A758));
    D_00014F40 = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A76C));
    D_00014F2C[0] = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A784));
    D_00014F2C[1] = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A7A0));
    D_00014F34[0] = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A7BC));
    D_00014F34[1] = WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget(D_0001A7E0));
    D_00014F3C->HideFade(0.0f, true, 0);
    D_00014F40->HideFade(0.0f, true, 0);
    D_00014F2C[0]->HideFade(0.0f, true, 0);
    D_00014F34[0]->vfunc6C(6, 9);
    D_00014F2C[1]->vfunc74(0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
    D_00014F2C[1]->HideFade(0.0f, true, 0);
    D_00014F34[1]->vfunc6C(6, 9);
    D_00014F34[1]->vfunc74(0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
    SysconfSetBackString(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_0000E098();
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001A804), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001A818, -1), 0);
    w->SetInterval(4, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002214, 0);
    w->SetCallBack(0x10001, func_00002F34, 0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00001C9C);
#endif
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002FFC);
#endif

#if FW_VERSION == 100
void func_00003708(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80)) {
        w->SetCallBack(0x10001, 0, 0);
        vshIoDevctl(D_0001A73C, 0x240D81E, 0, 0, 0, 0);
        sceKernelDelayThread(10000);
        D_0001F324->PlaySound(D_0001A744);
        vsh::Infobar_Close();
        w->KillTimerCB(4);
        func_00001DF0(w, func_00000AC4, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003708);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003BA8);
#endif

#if FW_VERSION < 201
void func_00002294(void) {

}
#endif

#if FW_VERSION < 282
void func_0000229C(s32 arg0) {
    func_00002454();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000336C);
#endif

#if FW_VERSION == 100
VMapValue &VMap::operator[](const Str_0000077C &key)
{
    VMapIter it = Find(key);

    if (it == End()) {
        VMapPair p;
        p.key = key;
        return Insert(p).it.node->kv.value;
    }
    return it.node->kv.value;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000022B8);
#endif

#if FW_VERSION >= 282
void func_000037C4(void) {
    func_00003990();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000037E0);
#endif

Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

#if FW_VERSION == 100
Str_0000077C &Str_0000077C::operator=(const Str_0000077C &o)
{
    if (buf != &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (char *) &PRX_ZERO;
        len = 0;
        return *this;
    }
    buf = (char *) sce_paf_private_malloc2(o.len + 1);
    len = o.len;
    sce_paf_private_memcpy(buf, o.buf, len + 1);
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000038FC);
#endif

#if FW_VERSION == 100
s32 func_00002454(void)
{
    return func_00002598();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002454);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003538);
#endif

#if FW_VERSION == 100
VMapIter VMap::Find(const Str_0000077C &key)
{
    return VMapIter(FindNode(key));
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003990);
#endif

#if FW_VERSION < 250
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000039BC);
#endif

#if FW_VERSION == 100
Str_0000077C &Str_0000077C::Assign(const char *s, s32 n)
{
    if (this->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != 0 && s[0] != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, s, n);
        this->buf[n] = 0;
    } else {
        this->buf = (char *) &PRX_ZERO;
        this->len = 0;
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003BCC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003A6C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003B48);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003C80);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003CD4);
#endif

#if FW_VERSION == 100
void VMap::Clear()
{
    VMapNode *n = First();

    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = 0;
    this->count = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002598);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003894);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
VMapNode *VMap::FindNode(const Str_0000077C &key)
{
    VMapNode *n = this->root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002644);
#endif

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002714);
#endif

#if FW_VERSION < 260
void *func_0000294C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002984);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003C78);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003D54);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003E8C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003EE0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB60);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00010F28);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AB64);

#if FW_VERSION == 100
const u16 *func_00003F34(const char *code)
{
    char key[0x40];

    if (sce_paf_private_strcmp(code, D_0001AB64) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgsysconf_video_lang_original", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9A8) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_japanese", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A91C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_english", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A944) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_french", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A924) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_spanish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A908) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_german", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9A0) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_italian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA4C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_dutch", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA88) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_portuguese", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A904) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_danish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AAE8) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_swedish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A938) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_finnish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA54) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_norwegian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA9C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_russian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9D0) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_korean", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AB5C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, D_0001ACF8, -1);
    }
    for (s32 i = 0; i < 0xB6; i++) {
        if (sce_paf_private_strcmp(code, D_00012734[i]) == 0) {
            sce_paf_private_snprintf(key, 0x40, D_0001ACDC, code);
            return (const u16 *) scePaf_BB3CBD19(D_0001F320, key, -1);
        }
    }
    return D_0001ACD8;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003F34);
#endif

#if FW_VERSION == 100
s32 func_00004248(const char *name, s32 *idx)
{
    s32 found = 0;
    s32 n = 16;
    const char **tab = D_00012FE0;
    s32 i;

    *idx = -1;
    if (D_00012FBC != 1) {
        tab = D_00013020;
        n = 15;
    }
    for (i = 0; i < n; i++) {
        if (sce_paf_private_strcmp(name, tab[i]) == 0) {
            *idx = i;
            break;
        }
    }
    if (*idx < 0) {
        for (i = 0; i < 0xB6; i++) {
            if (sce_paf_private_strcmp(name, D_00012734[i]) == 0) {
                found = 1;
                *idx = i + n;
                break;
            }
        }
    }
    return found;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004248);
#endif

#if FW_VERSION == 100
void func_00002F14(paf::PhXmList *list)
{
    D_00012FBC = list->GetFocus();
    if ((u32) D_00012FBC >= 4) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(list, 1);
    if ((u32) D_00012FBC < 3) {
        func_0000EAF0_3(&D_0001F31C, D_00012FBC, 0);
        if (D_00014F5C != 0) {
            sceVshCommonGui_ADB52779(1);
        }
        if (paf::Framework::Instance()->unk90 == 1) {
            sceVshCommonGui_ADB52779(1);
        }
    } else {
        func_0000EAF0_3(&D_0001F31C, D_00012FBC, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002F14);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004280);
#endif

#if FW_VERSION == 100
void func_00002FEC(paf::PhXmList *w, void *arg, s32 index)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, index, &label.str);
    switch (D_00012FD0[index]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00012FC0[index], 2, 4, &v);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(w, index, v, &value);
        func_0000DAB0(w, index, &label.str, &value, 1);
        break;
    }
    case 5: {
        char code[3];
        sce_paf_private_memset(code, 0, sizeof(code));
        s32 err = func_00000AE8(D_00012FC0[index], 4, 2, code);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, func_0000D3C8, 0);
        }
        func_0000DAB0(w, index, &label.str, &Str_00000B48(func_00003F34(code)), 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(w, index, &label.str, &Str_00000B48(D_0001ACD8), 0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00002FEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000042E8);
#endif

#if FW_VERSION == 100
void func_000031C8(paf::PhMenuList *list, s32 key)
{
    char data[3];
    s32 sel;
    s32 err;

    sce_paf_private_memset(data, 0, 3);
    err = func_00000AE8(key, 4, 2, data);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    s32 r = func_00004248(data, &sel);
    D_00014F5C = r;
    if (r != 0) {
        list->PushBackItem(0xB5);
    }
    list->SetSelected(sel);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000031C8);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003278);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000044E4);
#endif

#if FW_VERSION == 100
void func_000033D0(paf::PhMenuList *list, s32 key, s32 value)
{
    const char **tab;
    s32 n;
    const char *lang;
    s32 err;

    if (D_00012FBC == 1) {
        tab = D_00012FE0;
        n = 16;
    } else {
        tab = D_00013020;
        n = 15;
    }
    if (D_00014F5C != 0) {
        if (value < n) {
            lang = tab[value];
        } else {
            tab = D_00012734;
            const char **p = &tab[value];
            lang = p[-n];
        }
    } else if (value < n) {
        lang = tab[value];
    } else {
        D_00014F5C = 1;
        list->PushBackItem(0xB5);
        list->vfuncCC(value);
        sceVshCommonGui_ADB52779(1);
        return;
    }
    err = func_00000A60(key, 4, 2, (void *) lang);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000033D0);
#endif

#if FW_VERSION < 260
void func_000034E4(void) {

}

void func_000034EC(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}
#endif

#if FW_VERSION == 100
void func_00003518(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_000110F4);
        D_00012FBC = D_00014F58->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003518);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004738);
#endif

#if FW_VERSION == 100
void func_000035A4(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000035A4);
#endif

#if FW_VERSION == 100
void func_00003624(paf::PhWidget *w)
{
    D_00014F58 = paf::WidgetCast<paf::PhXmList>(w);
    D_00014F58->Redraw(D_00012FBC);
    func_000164D4(D_00014F58);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003624);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000047DC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004814);
#endif

#if FW_VERSION == 100
void func_000036A4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002F14(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000036A4);
#endif

#if FW_VERSION == 100
void func_0000370C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00002FEC(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000370C);
#endif

#if FW_VERSION < 260
void func_0000377C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000486C);
#endif

#if FW_VERSION == 100
void func_000037A8(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_000031C8(list, D_00012FC0[D_00012FBC]);
    } else {
        func_000162B8(list, D_00012FC0[D_00012FBC]);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000037A8);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003834);
#endif

#if FW_VERSION < 201
void func_00003888(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004360);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000044B4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004678);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000471C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D80);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACF8);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004698);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000481C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000048A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000048CC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000494C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004984);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000049B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B24);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004A78_v260);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000110F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004988);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C18);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D34);

void func_00004DB0(void) {
    func_00004D34(1, 0xFFFF);
}

void func_00004DD0(void) {
    func_00004D34(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004AD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B30);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B80);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004BB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C04);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004A7C);
#endif

#if FW_VERSION == 100
void func_00003890(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (!((e->unk8 >> 8) & 0x80)) {
        D_0001F31C.unk8->PlaySound(snd);
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
        if ((u32) D_00012FBC < 3) {
            s32 val = e->unkC;
            func_000033D0(list, D_00012FC0[D_00012FBC], val);
        } else {
            s32 val = e->unkC;
            func_0000D738(list, D_00012FC0[D_00012FBC], val);
            func_00017A18(&D_0001F31C);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003890);
#endif

#if FW_VERSION == 100
void func_00003970(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_00003278(list, arg, e->unkC);
    } else {
        func_0000D660(list, arg, e->unkC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003970);
#endif

#if FW_VERSION < 201
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}
#endif

#if FW_VERSION == 100
Str_00000B48 &Str_00000B48::Assign(const u16 *s, s32 n)
{
    if (this->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != 0 && s[0] != 0) {
        this->buf = (char *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, s, n * sizeof(u16));
        ((u16 *) this->buf)[n] = 0;
    } else {
        this->buf = (char *) &PRX_ZERO;
        this->len = 0;
    }
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003A5C);
#endif

#if FW_VERSION == 100
void func_00003B10(paf::PhXmList *list)
{
    D_0001F3FC = list->GetFocus();
    if ((u32) D_0001F3FC >= 5) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(list, 1);
    if (D_0001F3FC == 3) {
        D_0001F31C.unk8->PlaySound(D_0001117C);
        func_0000EAB4(&D_0001F31C, D_0001F3FC);
    } else {
        func_0000EAF0_3(&D_0001F31C, D_0001F3FC, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003B10);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011160);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000159DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000159F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004ACC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000050D8);

void func_00005464(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    vsh::ShowButtonNavigation_Enter((bool) 1);
    vsh::ShowButtonNavigation_Back((bool) 1);
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 260
void func_0000502C_v260(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005048);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015A9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015AB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015AC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015AF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015B04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015B30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015B3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015B64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015B88);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001117C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011188);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001902C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019040);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ACA0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019064_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019080);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000190E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019100);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019124);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019140);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019158);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019178);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019194);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000191B4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015BB0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015BE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015BEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015BFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C2C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000162E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000162EC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015C9C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015CC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015CC8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AE94);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C14);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C9C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005008);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000504C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005168);

void func_00005280(void) {
    D_00019F98 = 0;
}

void func_0000528C(void) {
    InputDevice_PspPad_Unlock();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000052A8);

void func_0000530C(void) {
    func_00004ACC(0);
}

void func_00005328(void) {
    D_00019F98 = ((s32) paf::View::Find((char const*) (&D_00015A8C)));
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000535C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005408);

s32 func_00005494(s32 arg0) {
    void *sp0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    if (var_s0 > 0) {
        do {
            var_s0 -= 1;
            var_s1 = sceKernelDelayThread(0xF4240U);
        } while (var_s0 != 0);
    }
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return var_s1;
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000054F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000056E4);

void func_00005734(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00015A9C)));
    if (temp_v0 != 0) {
        _ZN3paf4View6UnloadEPS0_PFvPKcE(temp_v0, &func_0000576C);
    }
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000576C);

s32 func_000057C0(void) {
    void *temp_s0;

    temp_s0 = D_000181AC;
    if (temp_s0 != NULL) {
        M2C_FIELD(temp_s0, M2C_UNK (**)(M2C_UNK), 0xA4)(1);
        M2C_FIELD(temp_s0, M2C_UNK (**)(M2C_UNK), 0xBC)(1);
        M2C_FIELD(temp_s0, M2C_UNK (**)(M2C_UNK), 0xC8)(1);
    }
    return 0;
}

s32 func_00005814(void) {
    void *temp_s0;

    temp_s0 = D_000181AC;
    if (temp_s0 != NULL) {
        M2C_FIELD(temp_s0, M2C_UNK (**)(), 0xCC)();
        M2C_FIELD(temp_s0, M2C_UNK (**)(), 0xC0)();
        M2C_FIELD(temp_s0, M2C_UNK (**)(), 0xA8)();
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005868);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005974);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000059EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005B18);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005B8C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003B10);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
static inline Str_00000B48 operator+(const Str_00000B48 &l, const u16 *r)
{
    Str_00000B48 t = l;
    return t.Append(r, sce_paf_private_wcslen(r));
}

static inline Str_00000B48 operator+(const Str_00000B48 &l, const Str_00000B48 &r)
{
    return Str_00000B48(l).Append((const u16 *) r.buf, r.len);
}

void func_00003BD8(paf::PhXmList *list, void *arg, s32 item)
{
    static const u16 newline[] = { '\n', 0 };
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_00013074[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 6: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 2; i++) {
            if (D_00013088[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 7: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 3; i++) {
            if (D_00013090[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 8: {
        char name[0x31];
        s32 v = 0;
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = func_00000AE8(D_00013060[item], 3, 0x31, name);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        err = func_00016C3C(name, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        Str_00000B48 a = value.Mid(0, 9);
        Str_00000B48 b = value.Mid(10, -1);
        value = a + newline + b;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(list, item, &label, &Str_00000B48(D_00011188), 0);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00003BD8);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000054FC);
#endif

#if FW_VERSION < 260
void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000048E4);
#endif

#if FW_VERSION == 100
void func_00004AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001AEC8);
        D_0001F3FC = D_0001F3F4->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004AB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000050E8(void) {
    func_00016A7C(D_0001F3F4, 0);
    func_00016DD4(0);
}
#endif

#if FW_VERSION == 100
void func_0000413C(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
    func_00016DD4(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000413C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B40);
#endif

#if FW_VERSION == 100
void func_00004B64(paf::PhWidget *w)
{
    D_0001F3F4 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F3F4->Redraw(D_0001F3FC);
    func_000164D4(D_0001F3F4);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005194);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000051E0);
#endif

#if FW_VERSION == 100
void func_00004244(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        static_cast<paf::PhXmList *>(w)->unk1D0->KillTimerCB(0x3000002);
        func_00003B10(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004244);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004BE4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C1C);
#endif

#if FW_VERSION == 100
void func_00004C48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00003BD8(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00004128(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005238);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004154);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004360);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000043B4(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D10);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000549C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005958);
#endif

#if FW_VERSION == 100
void func_00004334(paf::PhWidget *w)
{
    w->SetCallBack(0x10001, func_0000407C, 0);
    if (D_0001F3FC == 3) {
        w->vfunc54(1, 0.0f);
        w->KillTimerCB(0x1000003);
        w->ShowFade(200.0f, true, 0);
        D_0001F3F4->HideFade(200.0f, true, 0);
        SysconfSetEnterString(vsh::GetString_Enter((Locale) -1));
        SysconfSetBackString(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        func_0000E098();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004334);
#endif

#if FW_VERSION == 100
void func_0000443C(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001F3FC) {
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[2], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_00013088, 2, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[1], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_00013090, 3, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 3:
        func_0000E228(list, D_00013060[3]);
        break;
    default:
        func_000162B8(list, D_00013060[D_0001F3FC]);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000443C);
#endif

#if FW_VERSION == 100
void func_00004648(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001AEC8);
        if (D_0001F3FC != 3) {
            func_00017A18(&D_0001F31C);
        } else {
            func_0000E054(true);
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F3F4->ShowFade(200.0f, true, 0);
            D_0001F31C.Pop();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004648);
#endif

#if FW_VERSION < 150
void func_000046F4(void) {

}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_000046FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001117C);
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

        switch (D_0001F3FC) {
        case 3: {
            s32 sel = e->unkC;
            SysconfCity *city = func_00016CD0(sel);
            sceVshCommonUtil_DEB009C6(city->name, sce_paf_private_strlen(city->name));
            s32 tz = func_00016CFC(sel);
            sceVshCommonUtil_D9E2759B(&tz);
            func_00017A18(&D_0001F31C);
            func_0000E054(true);
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F3F4->ShowFade(200.0f, true, 0);
            D_0001F31C.Pop();
            break;
        }
        case 2: {
            s32 v = e->unkC;
            if ((u32) v < 2) {
                v = D_00013088[v];
            } else {
                func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
            }
            func_0000D738(list, D_00013060[D_0001F3FC], v);
            func_00017A18(&D_0001F31C);
            s32 date = 0;
            s32 time = 0;
            sceVshCommonUtil_36BA6A54(&date, &time);
            vsh::SetDateTimeDisplayType(date, time);
            break;
        }
        case 1: {
            s32 v = e->unkC;
            if ((u32) v < 3) {
                v = D_00013090[v];
            } else {
                func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
            }
            func_0000D738(list, D_00013060[D_0001F3FC], v);
            func_00017A18(&D_0001F31C);
            s32 date = 0;
            s32 time = 0;
            sceVshCommonUtil_36BA6A54(&date, &time);
            vsh::SetDateTimeDisplayType(date, time);
            break;
        }
        default: {
            s32 val = e->unkC;
            func_0000D738(list, D_00013060[D_0001F3FC], val);
            func_00017A18(&D_0001F31C);
            break;
        }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000046FC);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D64);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004EB0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004FCC);

void func_00005048(void) {
    func_00004FCC(1, 0xFFFF);
}

void func_00005068(void) {
    func_00004FCC(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005088);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000050D8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000510C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000515C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AEFC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005190);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000052C4);

void func_00005650(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    vsh::ShowButtonNavigation_Enter((bool) 1);
    vsh::ShowButtonNavigation_Back((bool) 1);
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000056B4);
#endif

#if FW_VERSION >= 350
void func_000056B4(void) {
    _ZN3paf4View9PageCloseEPKc(M2C_VFIELD(&D_0001F31C, s32, 4), (char*) &D_0001AEE0);
    _ZN3paf4View8PageOpenEPKcii(M2C_VFIELD(&D_0001F31C, s32, 4), &D_0001AEFC, 0, 0);
    _ZN3paf4View12PageActivateEPKc(M2C_VFIELD(&D_0001F31C, s32, 4), (char*) &D_0001AEFC);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AF8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AFF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B010);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B02C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B04C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B070);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B08C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B0E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B100);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B124);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B130);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B13C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B14C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B164);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B180);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B188);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B194);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B198);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B19C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B1A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B1A4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005718);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005890);
#endif

#if FW_VERSION >= 350
void func_00006064(void) {
    sceVshCommonUtil_9E42444E(&D_00021D24, 0x100, 0);
    func_0000A81C((s32) &func_00006098);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00006064(void) {
    sceVshCommonUtil_9E42444E(&D_00020874, 0x100, 0);
    func_0000A81C((s32) &func_00006098);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006098);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005B68);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005D30);

void func_00005DBC(void) {
    func_00016A7C(D_0001F418, 0);
    func_00016DD4(0);
}
#endif

#if FW_VERSION == 100
void func_00005DE8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005DE8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005E68);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005EB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005EE0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000060CC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006120);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006658);
#endif

#if FW_VERSION == 100
void func_00006688(paf::PhWidget *w)
{
    paf::PhClock *clock = paf::WidgetCast<paf::PhClock>(w);

    func_00016DD4(clock);
    func_00016EF0(clock);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006688);
#endif

#if FW_VERSION == 100
void func_00004A78(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00016F78(paf::WidgetCast<paf::PhClock>(w));
        PmListener *l = D_0001F31C.unk10;
        if (l != 0) {
            l->unk4();
        }
        func_00017A18(&D_0001F31C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004A78);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000066F8);
#endif

#if FW_VERSION == 100
void func_000067BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00017A18(&D_0001F31C);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000067BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000660C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006BAC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000703C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007084);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006748);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000068C8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000067BC_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000714C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007220);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007478);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000751C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005B00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000484C);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
Str_00000B48 Str_00000B48::Mid(s32 start, s32 n) const
{
    if (n == -1) {
        n = len - start;
    }
    return Str_00000B48((const u16 *) buf + start, n, VAlloc());
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004B44);
#endif
#endif

#if FW_VERSION == 100
Str_00000B48 &Str_00000B48::operator=(const Str_00000B48 &o)
{
    if (this->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (char *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN12Str_00000B48aSERKS_);
#endif

#if FW_VERSION == 100
Str_00000B48 &Str_00000B48::Append(const u16 *s, s32 n)
{
    u16 *nb = (u16 *) sce_paf_private_malloc2((len + n + 1) << 1);
    s32 newlen = len + n;

    sce_paf_private_memcpy(nb, buf, len * sizeof(u16));
    sce_paf_private_memcpy(nb + len, s, n * sizeof(u16));
    nb[len + n] = 0;
    if (buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    buf = (char *) nb;
    len = newlen;
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004C3C);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_00004D08(void)
{
    s32 v;
    if (sceVshCommonUtil_79FF29A4(&v) != 0) {
        return 0;
    }
    /* the range check is expected to pass (the lookup is laid out inline) */
    if (__builtin_expect((u32) v >= 2, 0)) {
        return 0;
    }
    const char *key = D_000130B4[v];
    return scePaf_BB3CBD19(D_0001F320, key, -1);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D08);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004D68);
#endif

#if FW_VERSION == 271
void func_00004E4C(s32 arg0) {
    func_000068C8(1, 0xFFFF);
}
#endif

#if FW_VERSION == 260
void func_00004E4C(s32 arg0) {
    func_000067BC_v260(1, 0xFFFF);
}
#endif

#if FW_VERSION < 260
void func_00004E4C(s32 arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::GetChild(1);
}
#endif

#if FW_VERSION == 271
void func_00006858(void) {
    func_000068C8(0, 0xFFFF);
}
#endif

#if FW_VERSION == 260
void func_00006858(void) {
    func_000067BC_v260(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000067F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006914);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000695C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006A40);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007658);

void func_000076D4(void) {
    func_00007658(1, 0xFFFF);
}

void func_000076F4(void) {
    func_00007658(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007714);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007848);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007894);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007AE4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007C3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DD30);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007C9C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007DCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007E58);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007E7C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007EFC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007F34);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007F60);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000800C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DE10);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008060);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008370);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006AB4);

void func_00006B30(void) {
    func_00006AB4(1, 0xFFFF);
}

void func_00006B50(void) {
    func_00006AB4(0, 0xFFFF);
}
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B228);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006878);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006948);

s32 func_00006A10(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x1D0);
        if (temp_v0 != 0) {
            var_v1 = ((s32) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::GetChild(1));
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012364);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012380);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000123A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000123BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000123D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000123F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001242C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011260);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011284);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006B70);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006C38);

s32 func_00006CFC(struct Unk_func_00006CFC_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk1D0;
        if (temp_v0 != 0) {
            var_v1 = ((s32) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::GetChild(1));
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
void func_00006D38(void)
{
    if (D_0001309C == 0) {
        D_00014F64->HideFade(0.0f, true, 0);
        D_00014F6C->ShowFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgsysconf_initsetup_lang_direction_r", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 0);
    } else if (D_0001309C == 4) {
        D_00014F64->ShowFade(0.0f, true, 0);
        D_00014F6C->HideFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_direction_l", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 1);
    } else {
        D_00014F64->ShowFade(0.0f, true, 0);
        D_00014F6C->ShowFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_direction_lr", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006D38);
#endif

#if FW_VERSION == 100
void func_00005014(void)
{
    if ((u32) (D_0001309C - 2) < 3) {
        SysconfSetEnterString(vsh::GetString_Enter((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005014);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006EDC);
#endif

#if FW_VERSION < 350
void func_00006F58(void *arg0) {
    ((paf::View *) (D_0001F320))->paf::View::PageClose((char const*) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D0), s8 **, 4)));
    InputDevice_PspPad_Unlock();
}
#else
void func_00006F58(void *arg0) {
    ((paf::View *) (D_00021C70))->paf::View::PageClose((char const*) ((char*) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D0), s32 **, 4)));
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006C74);
#endif

#if FW_VERSION < 260
s32 func_000050A0(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
void func_000050A8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params)
{
    sce_paf_private_memset(params, 0, sizeof(SceUtilityOskParams));
    params->base.size = sizeof(SceUtilityOskParams);
    params->base.language = 0;
    params->base.buttonSwap = 0;
    params->base.graphicsThread = 0;
    params->base.accessThread = 0;
    params->base.fontThread = 0;
    params->base.soundThread = 0;
    params->base.reserved[0] = 0;
    params->base.reserved[1] = 0;
    params->dataCount = 1;
    params->data = data;
    sce_paf_private_memset(data, 0, sizeof(SceUtilityOskData));
    data->unk00 = 1;
    data->unk04 = 0;
    data->language = 0;
    data->unk0C = 0;
    data->inputType = 0;
    data->lines = 1;
    data->unk18 = 1;
    data->desc = desc;
    data->inText = inText;
    data->outTextLength = outTextLength;
    data->outText = outText;
    data->result = 0;
    data->outTextLimit = 0x1F;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000050A8);
#endif

#if FW_VERSION == 100
void func_00005198(paf::PhWidget *w)
{
    SceUtilityOskData *d = &D_00015084;

    if (d->result == 2) {
        Str_00000B48Local name;
        char utf8[0x81];

        name.str = d->outText;
        sceCccUTF16toUTF8(utf8, 0x81, (const u16 *) name.str.buf);
        sceVshCommonUtil_75477C22(utf8, sce_paf_private_strlen(utf8));
        D_00014F78->vfuncB0(&Str_00000B48((const u16 *) name.str.buf), 0);
        w->KillTimerCB(0x3000003);
    } else if (d->result == 1) {
        w->KillTimerCB(0x3000003);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005198);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000052A4(void) {
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006D98);
#endif

#if FW_VERSION < 250
void func_000052A4(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00004E3C);
#endif

#if FW_VERSION == 100
void func_000052C0(void)
{
    u16 buf[0x40];
    paf::DateTime now = paf::DateTime::Now();

    now.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0001B320);
    Str_00000B48Local s;
    s.str = buf;
    D_00014F7C->vfuncB0(&s.str, 0x200C9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000052C0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006F88);

void func_00007088(void) {
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000070AC);
#endif

#if FW_VERSION == 100
void func_00007228(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && (e->unk8 & 0xFF) == 0x1A) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        vsh::Infobar_Close();
        vsh::ShowButtonNavigation_Enter(false);
        func_000176EC(&D_0001F31C);
        if (D_00014F1C != 0) {
            D_00014F1C();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007228);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000502C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001249C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000124B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000124B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000124DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000072D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B2B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B2CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B2D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B2F4);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B320);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001252C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012558);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001257C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B344);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B370);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B394);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B3C0);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000063D8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_000053D0(paf::PhMenuList *w)
{
    s32 err = func_000050A0();

    if (err != 0) {
        func_0000D430(w->unk1D0, err, 0, 0);
    }
    D_0001309C = 0;
    D_00014F64 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_left");
    D_00014F68 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_left_shadow");
    D_00014F68->vfunc6C(6, 9);
    D_00014F6C = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_right");
    D_00014F70 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_right_shadow");
    D_00014F70->vfunc6C(6, 9);
    D_00014F74 = WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_direction"));
    D_00014F80 = 0;
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, -1), 0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000053D0);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007384);
#endif

#if FW_VERSION < 260
void func_00007744(void) {
    void *temp_s1;

    temp_s1 = D_0001F320;
    ((paf::View *) ((s32) temp_s1))->paf::View::PageOpen((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)), 0, 0);
    ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)));
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007744);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B4DC);

#if FW_VERSION == 100
void func_000077BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhWidget *child = SysconfGetChild(paf::WidgetCast<paf::PhScene>(w), D_0001309C);

    if (D_00014F80 == 1) {
        child->SetPos(vec4(D_0001B654, 0.0f, 0.0f, D_0001B658));
    }
    switch (D_0001309C) {
    case 4: {
        Str_00000B48 text = Str_00000B48(VAlloc());
        text = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_initsetup_completed", -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
        WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_finish"))->vfuncB0(&text, 0);
        D_00014F7C = WIDGET_CAST_LIKELY(paf::PhInfoList, D_0001F31C.view->FindWidget("ilist_first_config_information"));
        D_00014F7C->vfunc80(1, 0x1B, D_0001B65C);
        D_00014F7C->vfunc70(0x30, D_0001B660);
        D_00014F7C->vfunc80(1, 0x20, D_0001B664);
        D_00014F7C->vfunc84(0x65, 0x12, vec4(D_0001B668, 0.0f, 0.0f, D_0001B658));
        D_00014F7C->SetCallBack(0x10001, func_00007228, arg);
        D_00014F7C->SetStyle(0x200C9, 0x21, false);
        const u16 *s = (const u16 *) func_00004D08();
        if (s == 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, 0x80108303, 0, 0);
            return;
        }
        D_00014F7C->vfuncB0(&Str_00000B48(s), 0xC9);
        s = func_00004D68();
        if (s == 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, 0x80108303, 0, 0);
            return;
        }
        D_00014F7C->vfuncB0(&Str_00000B48(s), 0x100C9);
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_29278272(name);
        if (err != 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
            return;
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        D_00014F7C->vfuncB0(&Str_00000B48(wname), 0x300C9);
        w->SetInterval(0x3000002, D_0001B66C, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000052C0, 0);
        break;
    }
    case 3: {
        D_00014F78 = WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_username"));
        WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget("plane_first_config_username_text_field"))->vfunc6C(6, 9);
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_29278272(name);
        if (err != 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
            return;
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        D_00014F78->vfuncB0(&Str_00000B48(wname), 0);
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000077BC);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B5D0);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000114C8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B608);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014468);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000127D0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B614);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B638);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B66C);

#if FW_VERSION == 100
void func_00007E28(paf::PhWidget *arg)
{
    paf::PhWidget *w = SysconfGetChild(paf::WidgetCast<paf::PhScene>(arg), D_0001309C);

    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->ShowFade(200.0f, true, 0);
    w->SetFocus(0, false);
    func_00006D38();
    func_00005014();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007E28);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00005D50(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        D_00014F80 = 0;
        s32 v = 0;

        switch (D_0001309C) {
        case 0: {
            v = paf::WidgetCast<paf::PhMenuList>(w)->unk6D0;
            s32 err = sceVshCommonUtil_1815FB1F(&v);
            if (err != 0) {
                func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
                return;
            }
            if ((u32) v < 2) {
                vshImposeSetParam(0x80, v);
                paf::Framework::Instance()->unk90 = D_000130BC[v];
                D_0001F31C.unk10->unk80(D_000130BC[v]);
                sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, D_000130BC[v]), 0);
            }
            break;
        }
        case 1: {
            v = paf::WidgetCast<paf::PhMenuList>(w)->unk6D0;
            SysconfCity *city = func_00016CD0(v);
            sceVshCommonUtil_DEB009C6(city->name, sce_paf_private_strlen(city->name));
            s32 tz = func_00016CFC(v);
            sceVshCommonUtil_D9E2759B(&tz);
            break;
        }
        case 2:
            if (D_0001F554 == 0) {
                func_00016F78(D_0001F550);
                D_0001F554 = 1;
            }
            break;
        }
        if (D_0001309C < 5) {
            paf::PhWidget *c = SysconfGetChild(static_cast<paf::PhXmList *>(w)->unk1D0, D_0001309C);
            c->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-440.0f, 0.0f, 0.0f, 1.0f));
            c->HideFade(200.0f, true, 0);
            InputDevice_PspPad_Lock();
            c->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00006F58, 0);
            paf::View *view = D_0001F31C.view;
            view->PageOpen(D_000130A0[++D_0001309C], 0, 0);
            view->PageActivate(D_000130A0[D_0001309C]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00005D50);
#endif
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007F0C);
#endif

#if FW_VERSION == 100
void func_000082D0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B5B0);
        D_00014F80 = 1;
        if (D_0001309C > 0) {
            paf::PhWidget *c = SysconfGetChild(static_cast<paf::PhXmList *>(w)->unk1D0, D_0001309C);
            c->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(440.0f, 0.0f, 0.0f, 1.0f));
            c->HideFade(200.0f, true, 0);
            InputDevice_PspPad_Lock();
            c->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00006F58, 0);
            paf::View *view = D_0001F31C.view;
            view->PageOpen(D_000130A0[--D_0001309C], 0, 0);
            view->PageActivate(D_000130A0[D_0001309C]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000082D0);
#endif

#if FW_VERSION == 100
void func_00008430(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        if (D_0001309C == 3) {
            char name[0x81];
            sce_paf_private_memset(name, 0, sizeof(name));
            sceVshCommonUtil_29278272(name);
            sceCccUTF8toUTF16(D_00015100, 0x102, name);
            func_000050A8(D_00015100, (u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B5BC, -1), D_00014F84, 0x80, &D_00015084, &D_000150B8);
            paf::View *view = (paf::View *) paf::View::Find(D_0001B5D0);
            if (view != 0) {
                view->PageActivate(view->unk1C8);
            } else {
                InputDevice_PspPad_Lock();
                paf::Module mod(D_000114C8, 0, 0);
                SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
                paf::View::InitParam param;

                param.name.Assign(D_0001B5D0);
                param.module.Assign(D_0001B5D4);
                param.iface = *iface;
                param.rco.Assign(D_0001B5E4);
                param.unk34 = 0x28;
                param.unk38 = 0x89800;
                param.map[Str_0000077C(D_0001B608, VAlloc())] = VMapValue(VMapValue::Int, (s32) &D_000150B8);
                param.unk4C = 0xC;
                paf::View::Load(param, (void (*)(paf::View *)) func_000052A4);
            }
            w->SetInterval(0x3000003, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005198, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008430);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006264);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_000064BC(paf::PhMenuList *w)
{
    s32 v = 0;
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001309C) {
    case 0: {
        s32 err = sceVshCommonUtil_79FF29A4(&v);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, 0, 0);
            return;
        }
        if ((u32) v < 2) {
            vshImposeSetParam(0x80, v);
            paf::Framework::Instance()->unk90 = D_000130C4[v];
            D_0001F31C.unk10->unk80(D_000130C4[v]);
            sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, D_000130C4[v]), 0);
        }
        break;
    }
    case 1: {
        char name[0x31];
        list->SetStyle(3, 0x2B, false);
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_BA7237F4(name);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, 0, 0);
            return;
        }
        func_00016C3C(name, &v);
        break;
    }
    }
    list->SetSelected(v);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000064BC);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000086AC);
#endif

#if FW_VERSION == 100
void func_000088C8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000088C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000085D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006544);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000893C);
#endif

#if FW_VERSION == 100
void func_00008AEC(paf::PhWidget *w)
{
    u64 tick;

    D_0001F550 = paf::WidgetCast<paf::PhClock>(w);
    func_00016DD4(D_0001F550);
    if (sceRtcGetCurrentTick(&tick) != 0) {
        paf::PhClock::datetime_t t;

        t.year = 2004;
        t.month = 1;
        t.day = 1;
        t.hour = 0;
        t.minute = 0;
        t.second = 0;
        D_0001F550->SetTime(t);
        D_0001F554 = 0;
    } else {
        D_0001F554 = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008AEC);
#endif

#if FW_VERSION == 100
void func_00008BC4(void)
{
    if (D_0001F554 != 0) {
        func_00016EF0(D_0001F550);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008BC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006808);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006890);

INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN12Str_00000B48aSERKS_);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008A34);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008A90);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008AE0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008B68);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008EC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008F0C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009028);
#endif

#if FW_VERSION < 150
void func_000067E0(void) {
    func_00016F78(D_0001F550);
    D_0001F554 = 1;
}

void func_0000680C(void) {

}
#endif

#if FW_VERSION == 100
void func_00006814(paf::PhXmList *list)
{
    D_0001F584 = list->GetFocus();
    if (D_0001F584 != 0) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0_3(&D_0001F31C, D_0001F584, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006814);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006898);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_000069F8(void) {
    D_0001E0EC = 0;
}
#endif

#if FW_VERSION < 260
void func_000069F8(void) {

}

void func_00006A00(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006A00);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009168);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009184);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000091F8);

void func_0000930C(void) {
    D_0001E0EC = ((s32) paf::View::Find((char const*) (&D_00019820)));
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009340);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000093E4);

s32 func_00009478(s32 arg0) {
    void *sp0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    if (var_s0 > 0) {
        do {
            var_s0 -= 1;
            var_s1 = sceKernelDelayThread(0xF4240U);
        } while (var_s0 != 0);
    }
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return var_s1;
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019820);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019830);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019844);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000094DC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000096C8);

void func_00009718(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00019830)));
    if (temp_v0 != 0) {
        _ZN3paf4View6UnloadEPS0_PFvPKcE(temp_v0, &func_00009750);
    }
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009750);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000097A4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009814);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B470);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019880_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019888);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019898);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B4B4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000198C4_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009884);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000099A0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009A18);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009C14);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009E6C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009F10);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009F5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006814);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006898);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A128);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008BF8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008CA0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008D44);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008DE0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008E3C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008E90);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008F18);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009278);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000092BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000093D8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009AC0);
#endif

#if FW_VERSION == 282
void func_000094F0(void) {
    D_0001F55C = 0;
}
#endif

#if FW_VERSION >= 282
void func_000094FC(void) {
    func_00008DE0(0);
}

void func_00009518(void) {
    func_00008DE0(0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009534);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000095A8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009CC4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009D3C);
#endif

#if FW_VERSION == 282
void func_000096BC(void) {
    D_0001F55C = ((s32) paf::View::Find((char const*) (&D_0001B720)));
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000096F0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009794);

s32 func_00009828(s32 arg0) {
    void *sp0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    if (var_s0 > 0) {
        do {
            var_s0 -= 1;
            var_s1 = sceKernelDelayThread(0xF4240U);
        } while (var_s0 != 0);
    }
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return var_s1;
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B720);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B730);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B744);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000988C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A124);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A1A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009A78);

void func_00009AC8(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0001B730)));
    if (temp_v0 != 0) {
        _ZN3paf4View6UnloadEPS0_PFvPKcE(temp_v0, &func_00009B00);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009B00);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009B54);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009BC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B780);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B788);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B798);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B7C4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009C34);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009D78);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009DF0);
#endif

#if FW_VERSION >= 350
void func_0000A7F4(s32 arg0) {
    sceVshCommonUtil_0587F20C(&D_00022044, 0x1000, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000A7F4(s32 arg0) {
    sceVshCommonUtil_0587F20C(&D_00020B70, 0x1000, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A81C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A868);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A96C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A068);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A2C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A364);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A3B0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ADCC);

void func_0000AE48(void) {
    func_0000ADCC(1, 0xFFFF);
}

void func_0000AE68(void) {
    func_0000ADCC(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A3CC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A47C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B038);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A57C);
#endif

#if FW_VERSION == 100
void func_0000A608(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001B938);
        D_0001F584 = D_0001F57C->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A608);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008104);
#endif

#if FW_VERSION == 100
void func_00006AB8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006AB8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A694);
#endif

#if FW_VERSION == 100
void func_0000A6B8(paf::PhWidget *w)
{
    D_0001F57C = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F57C->Redraw(D_0001F584);
    func_000164D4(D_0001F57C);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A6B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000081A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000081E0);
#endif

#if FW_VERSION == 100
void func_00006BB8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00006814(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006BB8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A738);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A770);
#endif

#if FW_VERSION == 100
void func_0000A79C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00006898(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A79C);
#endif

#if FW_VERSION < 260
void func_00006C90(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}
#endif

#if FW_VERSION == 100
void func_00006CBC(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584]);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006CBC);
#endif

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A848);

#if FW_VERSION < 201
void func_00006D7C(void) {

}
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001158C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B938);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008340);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008460);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A590);

void func_0000A60C(void) {
    func_0000A590(1, 0xFFFF);
}

void func_0000A62C(void) {
    func_0000A590(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
void func_00006D84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(snd);
        func_0000D738(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584], e->unkC);
        func_00017A18(&D_0001F31C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006D84);
#endif

#if FW_VERSION == 100
void func_00006E44(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00006E44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A89C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A9B4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A9E4);

void func_0000AA60(void) {
    func_0000A9E4(1, 0xFFFF);
}

void func_0000AA80(void) {
    func_0000A9E4(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
void func_0000AAA0(paf::PhWidget *w)
{
    SysconfSetEnterString(vsh::GetString_Enter((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    paf::PhWidget *parent = (paf::PhWidget *) w->GetChild(1);
    parent->SetVisible(1, 0.0f);
    f32 fadeTime = D_0001BA14;
    parent->ShowFade(fadeTime, true, 0);
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture("tex_bar_init_icon"), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_initsetup", -1), 0);

    D_00015208 = new paf::PhClock(parent);
    paf::PhClock::datetime_t dt;
    dt.year = 2004;
    dt.month = 1;
    dt.day = 1;
    dt.hour = 0;
    dt.minute = 0;
    dt.second = 0;
    f32 clockTime = D_0001BA18;
    scePaf_16033F84(D_00015208, clockTime, &dt, 2,
                    &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_am", -1), VAlloc()),
                    &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_pm", -1), VAlloc()), 0x10, 1);
    paf::PhClock *clock = D_00015208;
    clock->SetPos_ontimer(vec4(0.0f, D_0001BA1C, 0.0f, D_0001BA20), parent);
    clock->KillTimerCB(0x1000001);
    D_00015208->SetCallBack(0x80001, func_0000731C, 0);
    D_00015208->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B080, 0);
    D_00015208->SetCallBack(0x80005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B0A8, 0);
    D_00015208->SetCallBack(0x80006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B0D0, 0);

    paf::SurfaceRCPtr<paf::Surface> tex(0);
    tex = D_0001F31C.unk8->GetTexture("tex_default_text_focus");
    D_00015208->SetTexture(tex, 0xF);
    tex = D_0001F31C.unk8->GetTexture("tex_default_spin_arrow_up");
    D_00015208->SetTexture(tex, 0xD);
    tex = D_0001F31C.unk8->GetTexture("tex_default_spin_arrow_up_shadow");
    D_00015208->SetTexture(tex, 0xE);
    func_00016DD4(D_00015208);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AAA0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AA38);
#endif

#if FW_VERSION == 100
void func_0000731C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00016F78(paf::WidgetCast<paf::PhClock>(w));
        vsh::Infobar_Close();
        vsh::ShowButtonNavigation_Enter(false);
        func_000176EC(&D_0001F31C);
        if (D_00014F1C != 0) {
            D_00014F1C();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000731C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B66C_v271);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B670);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B67C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B688);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B6BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001B9CC);
#endif

#if FW_VERSION < 350
void func_0000B080(void) {
    D_0001F324->PlaySound("snd_decide");
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B080);
#endif

#if FW_VERSION < 350
void func_0000B0A8(void) {
    D_0001F324->PlaySound("snd_cancel");
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B0A8);
#endif

#if FW_VERSION == 100
void func_0000B0D0(void)
{
    D_0001F324->PlaySound("snd_cursor");
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B0D0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012088);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001208C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012094);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012098);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000120CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000120FC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011724);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011728);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001172C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011730);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011734);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011768);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011798);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000117C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A4EC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008AEC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008B3C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008B70);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008BC0);
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 100
void func_000074F0(paf::PhXmList *list)
{
    D_0001F5A8 = list->GetFocus();
    if ((u32) D_0001F5A8 >= 3) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0_3(&D_0001F31C, D_0001F5A8, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000074F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AE44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B0F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B148);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B17C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B1CC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B200);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B2B4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C018);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BA20);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011678);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000116AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000116DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011704);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BA24);
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
void func_00007578(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_000130E8[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 9: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 4; i++) {
            if (D_000130F4[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 10: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 4; i++) {
            if (D_00013104[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_00011704, v);
        value = num;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default: {
        Str_00000B48 value;
        value = D_0001BA24;
        func_0000DAB0(list, item, &label, &value, 0);
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007578);
#endif
#endif

#if FW_VERSION == 100
void func_000078BC(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err;

    switch (D_0001F5A8) {
    case 0:
        if ((u32) value < 4) {
            v = D_000130F4[value];
            vshImposeSetParam(0x200, v);
        } else {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        break;
    case 1:
        if ((u32) value >= 4) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        } else {
            v = D_00013104[value];
            vshImposeSetParam(0x100, v);
        }
        break;
    }
    err = func_00000A60(key, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000078BC);
#endif

#if FW_VERSION < 260
void func_000079C4(void) {

}

void func_000079CC(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B4FC);
#endif

#if FW_VERSION == 100
void func_0000B634(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BB84);
        D_0001F5A8 = D_0001F5A0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A9B4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008FCC_v201);
#endif

#if FW_VERSION == 100
void func_00007A84(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007A84);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B6C0);
#endif

#if FW_VERSION == 100
void func_0000B6E4(paf::PhWidget *w)
{
    D_0001F5A0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5A0->Redraw(D_0001F5A8);
    func_000164D4(D_0001F5A0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B6E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009070);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000090A8);
#endif

#if FW_VERSION == 100
void func_00007B84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_000074F0(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007B84);
#endif

#if FW_VERSION == 100
void func_00007BEC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00007578(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007BEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B764);
#endif

#if FW_VERSION < 260
void func_0000B79C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B79C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007B80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007E80);
#endif

#if FW_VERSION == 100
void func_00007C88(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001F5A8) {
    case 0: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[0], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_000130F4, 4, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[1], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_000130F4, 4, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    default:
        func_000162B8(list, D_000130DC[D_0001F5A8]);
        break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B7C8);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B98C);
#endif

#if FW_VERSION < 201
void func_00007EB4(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001293C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000129A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000129CC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B08C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B1C4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B250);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B274);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B2F4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B32C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B358);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B51C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BB84);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009334);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009604);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B82C);

void func_0000B8A8(void) {
    func_0000B82C(1, 0xFFFF);
}

void func_0000B8C8(void) {
    func_0000B82C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009630);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000966C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000096C4);
#endif

#if FW_VERSION == 100
void func_00007EBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(snd);
        func_000078BC(paf::WidgetCast<paf::PhMenuList>(w), D_000130DC[D_0001F5A8], e->unkC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007EBC);
#endif

#if FW_VERSION == 100
void func_00007F68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007F68);
#endif

#if FW_VERSION == 100
void func_00007FD8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params)
{
    sce_paf_private_memset(params, 0, sizeof(SceUtilityOskParams));
    params->base.size = sizeof(SceUtilityOskParams);
    params->base.language = 0;
    params->base.buttonSwap = 0;
    params->base.graphicsThread = 0;
    params->base.accessThread = 0;
    params->base.fontThread = 0;
    params->base.soundThread = 0;
    params->base.reserved[0] = 0;
    params->base.reserved[1] = 0;
    params->dataCount = 1;
    params->data = data;
    sce_paf_private_memset(data, 0, sizeof(SceUtilityOskData));
    data->unk00 = 1;
    data->unk04 = 0;
    data->language = 0;
    data->unk0C = 0;
    data->inputType = 0;
    data->lines = 1;
    data->unk18 = 1;
    data->desc = desc;
    data->inText = inText;
    data->outTextLength = outTextLength;
    data->outText = outText;
    data->result = 0;
    data->outTextLimit = 0x1F;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00007FD8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000097F0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000098A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00016338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00016348);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B9E0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BC6C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BC9C);

void func_0000BD18(void) {
    func_0000BC9C(1, 0xFFFF);
}

void func_0000BD38(void) {
    func_0000BC9C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BD58);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BD94);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BDEC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BE28);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BEDC);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBAC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000080C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008508);
#endif

#if FW_VERSION == 100
void func_00008338(Str_00000B48 *out)
{
    u16 buf[0x40];
    u8 mac[6];

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F320, D_0001BBBC, -1);
    if (vshIdStorageLookup(0x44, 0, mac, 6) >= 0) {
        sce_paf_private_swprintf(buf, 0x40, D_000117C4, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
        *out = SysconfFormatString(D_0001BBDC, buf, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008338);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBBC);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012A58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBDC);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000117C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014740);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BB48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009988);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBD0);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBDC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E86C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E87C);
#endif

#if FW_VERSION == 100
void func_00008418(paf::PhWidget *w)
{
    Str_00000B48Local text;

    func_00008338(&text.str);
    w->vfuncB0(&text.str, 0xC9);
    func_000080C8(&D_00015348);
    text.str = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_version", -1), (const u16 *) D_00015348.s1.buf, 0, 0, 0, 0, 0, 0, 0, 0);
    w->vfuncB0(&text.str, 0x100C9);

    char name[0x81];
    u16 wname[0x81];

    sce_paf_private_memset(name, 0, sizeof(name));
    sceVshCommonUtil_29278272(name);
    sceCccUTF8toUTF16(wname, sizeof(wname), name);
    w->vfuncB0(&Str_00000B48(wname), 0x200C9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008418);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BBE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BC20);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BFB8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BC3C);

#if FW_VERSION == 100
void func_0000C280(Str_00000B48 *out)
{
    u16 buf[0x40];
    s32 pct;

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
    pct = scePowerGetBatteryLifePercent();
    if (pct >= 0) {
        sce_paf_private_swprintf(buf, 0x40, D_0001BC3C, pct);
        *out = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_percent", -1), buf, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C280);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BC58);

#if FW_VERSION == 100
void func_0000C354(Str_00000B48 *out)
{
    static const char hourKey[] = "msgshare_time_hour";
    static const u16 quote[] = { '\'', 0 };
    u16 hour[0x40];
    u16 min[0x40];
    s32 t;

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
    t = scePowerGetBatteryLifeTime();
    if (t >= 0) {
        s32 h = t / 60;
        s32 m = t % 60;

        sce_paf_private_swprintf(hour, 0x40, D_0001BC3C, h);
        sce_paf_private_swprintf(min, 0x40, D_0001BC58, m);
        *out = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, hourKey, -1), hour, min, 0, 0, 0, 0, 0, 0, 0);
        out->Append(quote, sce_paf_private_wcslen(quote));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C354);
#endif

#if FW_VERSION == 100
void func_0000C49C(paf::PhWidget *w)
{
    Str_00000B48 text = Str_00000B48(VAlloc());
    s32 exist = scePowerIsBatteryExist();
    s32 charging = scePowerIsBatteryCharging();
    s32 online = scePowerIsPowerOnline();

    if (exist != 0) {
        func_0000C280(&text);
        w->vfuncB0(&text, 0xC9);
        if (online != 0) {
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1);
            w->vfuncB0(&text, 0x200C9);
            if (charging != 0) {
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg", -1);
            } else {
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg_cmpltd", -1);
            }
            w->vfuncB0(&text, 0x300C9);
        } else {
            func_0000C354(&text);
            w->vfuncB0(&text, 0x100C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_battery", -1);
            w->vfuncB0(&text, 0x200C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_dischg", -1);
            w->vfuncB0(&text, 0x300C9);
        }
    } else {
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0xC9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
        text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1);
        w->vfuncB0(&text, 0x200C9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x300C9);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C49C);
#endif

void func_0000C970(void) {
    func_0000C49C(D_0001F5CC);
}

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE84);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD2C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014860);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001486C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001487C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001488C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001489C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000148B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000148C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000148D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000148E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000148F8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDE0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDEC);

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000119B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000119C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001491C);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BDF8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE10);

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011980);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE38);

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011980);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE54);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE84);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019F58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019F6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019F88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019FA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019FD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00019FF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A030);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001666C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BEA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BEB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BED4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BEF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF60);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BFE0);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011A24);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C018);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014A6C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C024);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C048);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A14C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C06C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C090);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000124B8);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011B78);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DF3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DF54);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E8E0);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E188);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DF84);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ED50);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D4B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BD98);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A190);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00016798);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014AD4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012D3C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012CFC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012D6C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011ACC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C0B0);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C0D8);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E910);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ED80);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D4E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014AF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014B0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012D8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012DA4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011AEC);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C0DC);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C0F0);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012504);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012DF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014BAC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BEA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BEBC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A280);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014BC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012E7C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C104);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C118);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C12C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C140);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C154);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C168);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C17C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C190);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C1A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C1BC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EA58);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D618);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C1D4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C204);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EF18_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EF18_v310);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D66C);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C228);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001BF78);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A2EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A308);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A324);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A340);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A35C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A374);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A390);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A3B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A3D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A3F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A40C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A42C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C100);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C124);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A448);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A460);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A47C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A494);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A4B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014C2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014C48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014C74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014CA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014CBC);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C248);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C264);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C290);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EB40);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E3E4);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E1E0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EFC4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D718);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D724);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C2BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C2D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C2F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C310);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C32C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C344);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C360);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D814);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D830);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D840);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C380);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C3A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C3C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C3DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C3FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C418);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C43C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C45C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C474);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C490);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4E0);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4FC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C524);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C56C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F4C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C590);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5DC);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012610);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001262C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011CAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011CC8_v102);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EEF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EF20);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E798);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E7C4);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E594);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001E5C0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001F378);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001F3A4_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001F3A4_v310);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001DB04);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C2E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C308);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C330);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A67C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6A0_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A6E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A710);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A720);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C3C8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A744_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A75C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A784_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7A4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C420);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A7F0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C490);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C4D8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A818_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A820);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A848);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A870);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C54C_v271);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C570);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C598);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C620);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C644);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C684);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C69C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C70C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A898_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8C0_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A8D8_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A900_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A928_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A93C_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A954_v260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001A974_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001639C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00016A7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00016A9C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014DB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014DD8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012FA0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012F60);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012FB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012FD0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C5F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C620);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C648);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011C1C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C674);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C68C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C6F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C71C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C738);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C754);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C768);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C780);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C7A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C7CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C7F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C7F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C81C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C840);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C864);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C888);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C938);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C95C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CA50);
#endif

#if FW_VERSION == 100
void func_0000C994(void)
{
    func_0000D3BC();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001F31C.unk8->PlaySound(D_0001BE84);
    func_0000E054(true);
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    D_0001F31C.Pop();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C994);
#endif

#if FW_VERSION == 100
void func_0000CA48(void)
{
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001F31C.unk8->PlaySound(D_0001BE84);
    func_0000E054(true);
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    D_0001F31C.Pop();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CA48);
#endif

#if FW_VERSION == 100
s32 func_0000CB08(void)
{
    s32 status = 0;
    s32 *out = &status;

    return vshIoDevctl(D_0001BD2C, 0x0241D813, &out, 4, 0, 0) == 0 ? 0 : 0x80108321;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CB08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A504);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CB48);
#endif

#if FW_VERSION == 100
s32 func_0000CBBC(void)
{
    s32 type;
    s32 ret = sceIoDevctl(D_0001BDEC, 0x2125802, 0, 0, &type, 4);

    if (ret == 0) {
        ret = 1;
        if (type != 0x11) {
            ret = (type == 0x41) << 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CBBC);
#endif

#if FW_VERSION == 100
s32 func_0000CC1C(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_0001BDEC, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125008, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val == 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CC1C);
#endif

#if FW_VERSION == 100
s32 func_0000CCB0(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_0001BDEC, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125009, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CCB0);
#endif

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CD40);

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009108);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009168);
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CE0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C1C0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000093CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009420);
#endif

#if FW_VERSION == 100
s32 func_00008F64(void)
{
    vsh::PowerLock lock;
    s32 err = func_0000CB08();

    if (err != 0) {
        return err;
    }
    err = func_0000CE0C();
    if (err != 0) {
        return err;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008F64);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00008FCC(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
    InputDevice_PspPad_Unlock();
    D_00015344 = 0;
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
        }
        if (err != 0) {
            SysconfSetBackString(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w, err, (void (*)(s32, s32)) func_0000C994, 0);
        } else {
            SysconfSetBackString(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BE10, -1), VAlloc()), 2, func_0000CA48, 1, 0, 0);
        }
    }
    vsh::BusyIcon_Dec();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00008FCC);
#endif
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CE6C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CF80);
#endif

#if FW_VERSION == 100
void func_0000D09C(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001F31C.Push(D_0001BE38);
        return;
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (result == 1) {
        D_0001F324->PlaySound(D_00011980);
    }
    if (result == -1) {
        D_0001F324->PlaySound(D_0001BE84);
    }
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    func_0000E054(true);
    D_0001F5C0->FocusIn(200.0f);
    D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
    D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D09C);
#endif

#if FW_VERSION == 100
void func_00009264(s32 result, paf::PhXmList *w)
{
    if (result == 0) {
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BE54, -1)).str, 0, (void (*)(void)) func_0000D09C, 1, 1, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_00011980);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001BE84);
        }
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        D_0001F5C0->FocusIn(200.0f);
        D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009264);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CF10);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D090);

s32 func_0000D194(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x1D0);
        if (temp_v0 != 0) {
            var_v1 = ((s32) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::GetChild(1));
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D1D0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D2E0);

void func_0000D3F4(void) {
    InputDevice_PspPad_Unlock();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D410);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D468);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D50C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D55C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000C6E0(void) {
    Job_Start(0, func_0000C718, 0, -1, -1, func_00009408);
}

s32 func_0000C718(void) {
    sceKernelPowerLock(0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00009408(void) {
    vsh_8F76CA2A();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009408);
#endif

#if FW_VERSION == 100
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_7485813E(8);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D1C4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D380);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D500);

s32 func_0000D604(struct Unk_func_0000D604_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk1D0;
        if (temp_v0 != 0) {
            var_v1 = ((s32) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::GetChild(1));
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D640);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D750);

void func_0000D864(void) {
    InputDevice_PspPad_Unlock();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D880);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D8D8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D97C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D9CC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DA24);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000DA24(void) {
    Job_Start(0, func_0000DA5C, 0, -1, -1, func_0000DA7C);
}
#endif

#if FW_VERSION >= 282
s32 func_0000DA5C(void) {
    sceKernelPowerLock(0);
    return 0;
}

void func_0000DA7C(void) {
    vsh_8F76CA2A();
}
#endif

#if FW_VERSION == 100
void func_0000DA98(s32 a, paf::PhWidget *w)
{
    w->SetTimeout(9, 500.0f, func_00009408, 0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DA98);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C798);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00009974(void) {
    paf::Sleep(0x1F4);
    func_0000075C();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009458);
#endif

#if FW_VERSION < 103
s32 func_00009458(void) {
    void *sp0;
    s32 temp_s0;

    paf::Sleep(0x1F4);
    new ((void *) (&sp0)) vsh::PowerLock();
    temp_s0 = func_00000770();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return temp_s0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000DAEC(void) {
    void *sp0;
    s32 temp_s0;

    new ((void *) (&sp0)) vsh::PowerLock(1);
    paf::Sleep(0x1F4);
    temp_s0 = func_000008E0();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return temp_s0;
}
#endif

#if FW_VERSION == 100
void func_0000DB34(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
    InputDevice_PspPad_Unlock();
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
        }
        if (err != 0) {
            SysconfSetBackString(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w, err, 0, 0);
        } else {
            SysconfSetEnterString(vsh::GetString_Enter((Locale) -1));
            vsh::ShowButtonNavigation_Enter(true);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BF70, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0), 6, (void (*)(void)) func_0000DA98, 1, 0, (s32) w);
        }
    }
    vsh::BusyIcon_Dec();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DB34);
#endif

#if FW_VERSION == 100
void func_0000DC60(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001F31C.Push(D_0001BF94);
        return;
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (result == 1) {
        D_0001F324->PlaySound(D_00011980);
    }
    if (result == -1) {
        D_0001F324->PlaySound(D_0001BE84);
    }
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    func_0000E054(true);
    D_0001F5C0->FocusIn(200.0f);
    D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
    D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DC60);
#endif

#if FW_VERSION == 100
void func_0000973C(s32 result, paf::PhXmList *w)
{
    if (result == 0) {
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BFAC, -1)).str, 0, (void (*)(void)) func_0000DC60, 1, 1, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_00011980);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001BE84);
        }
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        D_0001F5C0->FocusIn(200.0f);
        D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000973C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DAD4);
#endif

#if FW_VERSION == 100
void func_000098E0(paf::PhWidget *w)
{
    if (D_000152D0.result == 2) {
        Str_00000B48Local text(D_000152D0.text);
        char name[0x81];

        sceCccUTF16toUTF8(name, sizeof(name), (const u16 *) text.str.buf);
        sceVshCommonUtil_75477C22(name, sce_paf_private_strlen(name));
        D_0001F5C0->vfuncB0(&Str_00000B48((const u16 *) text.str.buf), 6);
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        w->KillTimerCB(0x3000003);
    } else if (D_000152D0.result == 1) {
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        w->KillTimerCB(0x3000003);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000098E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009A78(void) {
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 250
void func_00009A78(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009A94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BAB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BD34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A4EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A6EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A774);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A250);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A9D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AB24);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AD14);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_00009FB8(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, item, &label.str);
    switch (D_00013134[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013118[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label.str, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013118[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_0001BC3C, v);
        value = num;
        func_0000DAB0(list, item, &label.str, &value, 1);
        break;
    }
    case 4: {
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = func_00000AE8(D_00013118[item], 3, 0x80, name);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        func_0000DAB0(list, item, &label.str, &Str_00000B48(wname), 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(list, item, &label.str, &Str_00000B48(D_0001C0D8), 0);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00009FB8);
#endif
#endif

#if FW_VERSION == 100
void func_0000A250(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err = func_00000A60(key, 2, 4, &v);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    if (D_0001F5D4 == 1) {
        if ((u32) v < 2) {
            vshImposeSetParam(0x80, v);
            paf::Framework::Instance()->unk90 = D_00013150[v];
            D_0001F31C.callbacks->unk8(D_00013150[v]);
            D_0001F31C.unk10->unk80(D_00013150[v]);
        }
        vsh::OptionMenuUpdateItems();
        func_00017A18(&D_0001F31C);
    } else {
        func_00017A18(&D_0001F31C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A250);
#endif

#if FW_VERSION == 100
s32 func_0000A360(char *buf, s32 size, s32 n)
{
    s32 region = paf::Framework::Instance()->unk90;

    if (region == 0) {
        sce_paf_private_snprintf(buf, size, D_00011AEC, n);
        return 0;
    }
    if (region == 1) {
        sce_paf_private_snprintf(buf, size, D_0001C0DC, n);
        return 0;
    }
    sce_paf_private_snprintf(buf, size, D_0001C0F0);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A360);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A6A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A898);
#endif

#if FW_VERSION == 100
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    D_00015220++;
    if (D_00015220 < 3) {
        D_00015224->SetTexture(D_00015228[D_00015220], 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00015228[D_00015220] = 0;
        w->SetTimeout(2, 1400.0f, func_0000F1B8, 0);
    } else {
        func_0000E0B4(100.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A3F8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DD88);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DF44);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E0D4);
#endif

#if FW_VERSION == 282
void func_0000E0D4(void) {
    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E0F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E8C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EB20);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ECB8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EEA8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EF2C);
#endif

#if FW_VERSION == 100
void func_0000F1B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    D_00015224->HideFade(400.0f, true, 0);
    w->SetTimeout(2, 400.0f, func_0000A3F8, 0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F1B8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A548);

void func_0000A658(s32 err, paf::PhXmList *w, s32 a2, s32 code)
{
    if (err == 0) {
        if (code != 0) {
            func_0000D430(w->unk1D0, code, 0, 0);
        } else {
            D_00015220 = 0;
            D_00015224->SetTexture(D_00015228[D_00015220], 0);
            D_00015224->ShowFade(400.0f, true, 0);
            D_00015228[D_00015220] = 0;
            w->SetTimeout(2, 1400.0f, func_0000F1B8, 0);
        }
    }
    D_00015234--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 260
void func_0000A748(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C3EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AFB8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A750);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F22C);
#endif

#if FW_VERSION == 100
void func_0000F450(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    switch ((u8) e->unk8) {
    case 3:
        if (D_00015244 >= 0x29) {
            D_00015248 = 1;
        } else {
            D_00015248 = 0;
        }
        D_00015244 = 0;
        break;
    case 7:
        if (D_00015248 != 0) {
            D_0001524C->HideFade(200.0f, true, 0);
        }
        D_00015248 = 0;
        D_00015244 = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F450);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C6D4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F2C0);

void func_0000F64C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    vsh::ShowButtonNavigation_Enter((bool) 1);
    vsh::ShowButtonNavigation_Back((bool) 1);
    InputDevice_PspPad_Unlock();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F6B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000E02C(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F064_v260);
#endif

#if FW_VERSION == 100
void func_0000A92C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((u16) e->type == 0x401 && e->unkC == 0 && D_00015344 != 0) {
        Job_Cancel(0, D_00015344);
        D_00015344 = 0;
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        func_0000E054(true);
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A92C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000A840);
#endif

#if FW_VERSION < 260
void func_0000A9F0(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000A748), (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F510);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F56C);

void func_0000F8F8(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000B48 *) (&sp0))->~Str_00000B48();
    vsh::ShowButtonNavigation_Enter((bool) 1);
    vsh::ShowButtonNavigation_Back((bool) 1);
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010584);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010980);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011024);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000110A0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000110F0);

void func_00011128(void) {
    func_000110A0();
}

void func_00011144(void) {
    func_000110F0();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011160);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F95C);
#endif

#if FW_VERSION == 100
void func_0000FC68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BE84);
        D_0001F5D4 = D_0001F5C0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FC68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C7E4);
#endif

#if FW_VERSION == 100
void func_0000AAA8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AAA8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FCF4);
#endif

#if FW_VERSION == 100
void func_0000FD18(paf::PhWidget *w)
{
    D_0001F5C0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5C0->Redraw(D_0001F5D4);
    func_000164D4(D_0001F5C0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FD18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C888);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C8C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C8EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D728);
#endif

#if FW_VERSION == 100
void func_0000ABA8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00009A94(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ABA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B440);
#endif

#if FW_VERSION == 100
void func_0000AC10(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhXmList *list = paf::WidgetCast<paf::PhXmList>(w);
    s32 item = e->unkC;

    if (item == 3) {
        list->vfunc84(0x30004, 0x12, vec4(324.0f, 0.0f, 0.0f, 1.0f));
        item = e->unkC;
    }
    func_00009FB8(list, arg, item);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000AC10);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ACD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BD98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FD98);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FDD0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FDFC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000108D0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010AC0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010D4C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000110EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001116C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000111EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011264);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000117FC);
#endif

#if FW_VERSION >= 350
void func_000117FC(void) {
    ((paf::View *) (M2C_VFIELD(&D_0001F31C, s32, 4)))->paf::View::PageOpen((char const*) (&D_0001BEA0), 0, 0);
    ((paf::View *) (M2C_VFIELD(&D_0001F31C, s32, 4)))->paf::View::PageActivate((char const*) ((char*) &D_0001BEA0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011850);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000118B0);

void func_00011A60(void) {
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011A68);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012670);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012700);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000128B0);
#endif

#if FW_VERSION == 100
void func_000128F8(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4]);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000128F8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B5C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DBA4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010B10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DF60);
#endif

#if FW_VERSION < 201
void func_0000B74C(void) {

}
#endif

#if FW_VERSION == 100
void func_0000B754(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_00011980);
        func_0000A250(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4], e->unkC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B754);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012958);
#endif

#if FW_VERSION == 100
void func_00012A08(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012A08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BBB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C170);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E14C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010C88);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011220);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011274);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000112D4);

void func_00011484(void) {

}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000117BC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001148C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011B08);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011CB8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011D00);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011D60);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011E10);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011E84);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011ED4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011F84);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012160);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001232C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012374);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000123C4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012F00);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012508);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012620);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000127D0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012818);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000B870);
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012A7C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012ACC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012B7C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012DD4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012FA0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00012FE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013038);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000131AC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013348);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000134F8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013540);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013590);

void func_00013774(void) {
    func_00013590(1, 0xFFFF);
}

void func_00013794(void) {
    func_00013590(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000137B4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013880);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000138C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013910);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013944);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000139F4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014CA0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CBC0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013B74);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013C00);
#else
void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013C8C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013CB0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013D30);
#else
void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C410);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E488);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013614);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013664);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013698);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013748);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C8A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000138C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013954);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000139E0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013A04);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013A84);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013ABC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013AE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013C1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C8FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013C70);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013E14);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013E44);

void func_00013EC0(void) {
    func_00013E44(1, 0xFFFF);
}

void func_00013EE0(void) {
    func_00013E44(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E4C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E528);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001C914);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013D68);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
SysconfStrTable::SysconfStrTable()
{
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN15SysconfStrTableC1Ev);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011CC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00014EC0);
#endif

#if FW_VERSION == 100
void func_00014240(paf::PhNumSpin *spin)
{
    Str_0000077CLocal name(spin->unk4);
    s32 i = name.str[name.str.len - 1] - '0';
    char pin[5];
    s32 err;

    sce_paf_private_memset(pin, 0, 5);
    err = sceVshCommonUtil_3412B578(pin);
    if (err != 0) {
        func_0000D430(spin->unk1D0, err, func_0000D3C8, 0);
        sce_paf_private_snprintf(pin, 5, "0000");
    }
    D_0001F84C[i] = pin[i] - '0';
    spin->SetSelected(pin[i] - '0');
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014240);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000FF64(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_00017A18(&D_0001F31C);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FF94);
#endif

#if FW_VERSION < 250
void func_0000BB8C(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    ((paf::View *) (D_0001F31C.unk8))->paf::View::PlaySound((char const*) (&D_0001CC14));
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013D94);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013EC8);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CC14);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013F1C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000140C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000140F0);

void func_0001416C(void) {
    func_000140F0(1, 0xFFFF);
}

void func_0001418C(void) {
    func_000140F0(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000141AC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001420C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CC2C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014240);

void func_00014338(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
#if FW_VERSION == 100
void func_00014368(s32 result, paf::PhWidget *w)
{
    if (result == 0) {
        s32 code = 0;
        s32 i;
        char buf[5];
        s32 err;

        for (i = 0; i < 4; i++) {
            code = code * 10 + D_0001F84C[i];
        }
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sce_paf_private_snprintf(buf, sizeof(buf), "%04d", code);
        err = sceVshCommonUtil_CFB4A59E(buf);
        if (err != 0) {
            func_0000D430(w, err, func_0000D3C8, 0);
        }
        SysconfSetBackString(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        D_0001F31C.unk8->PlaySound(D_0001CC74);
        sceVshCommonGui_1A6F3382(w, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_00011D18, -1), VAlloc()), 2, func_0000BB8C, 0, 0, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_0001CC80);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001CC14);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014368);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CC74);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011D18);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CC8C);

#if FW_VERSION == 100
void func_000144FC(paf::PhNumSpin *w)
{
    s32 code = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        code = code * 10 + D_0001F84C[i];
    }

    Str_00000B48Local msg;
    u16 num[0x10];

    sce_paf_private_swprintf(num, 0x10, D_0001CC8C, code);
    msg.str = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_security_pswd_change_ask", -1), num, 0, 0, 0, 0, 0, 0, 0, 0);
    SysconfSetEnterString(sceVshCommonGui_473110B6((Locale) -1));
    SysconfSetBackString(sceVshCommonGui_CC7BFDB1((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
    D_0001F31C.unk8->PlaySound(D_0001CC74);
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void (*)(void)) func_00014368, 0, 1, (s32) w->unk1D0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000144FC);
#endif

#if FW_VERSION == 100
void func_0001467C(paf::PhNumSpin *spin, s32 v)
{
    Str_0000077CLocal name(spin->unk4);
    s32 i = name.str[name.str.len - 1] - '0';

    D_0001F84C[i] = v;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001467C);
#endif

#if FW_VERSION == 100
void func_0000BF88(s32 err, s32 index)
{
    if (err == 0) {
        func_00016A7C(D_000155E0, 1);
        if ((u32) index < 2) {
            func_0000EAF0_3(&D_0001F31C, index, 0);
        }
    } else {
        D_0001F320->PageActivate("page_security_config");
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000BF88);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000146EC);
#endif

#if FW_VERSION == 100
void func_00014798(void)
{
    paf::View *view = (paf::View *) paf::View::Find(D_0001CCE4);

    if (view != 0) {
        SysconfIface *iface = (SysconfIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->unk0(0, func_0000BF88, D_00013158);
        }
    }
    InputDevice_PspPad_Unlock();
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014798);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CCE4);

#if FW_VERSION == 100
void func_0000C060(paf::PhXmList *w)
{
    D_00013158 = w->GetFocus();
    if ((u32) D_00013158 >= 2) {
        func_0000D430(w->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(w, 1);
    if ((u32) D_00013158 < 2) {
        paf::View *view = (paf::View *) paf::View::Find(D_0001CCE4);
        if (view != 0) {
            view->PageActivate(view->unk1C8);
            return;
        }
        InputDevice_PspPad_Lock();
        paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
        SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
        paf::View::InitParam param;

        param.name.Assign(D_0001CCE4);
        param.module.Assign("sysconf_plugin");
        param.iface = *iface;
        param.rco.Assign("flash0:/vsh/resource/auth_plugin.rco");
        param.unk34 = 0x31;
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *)) func_00014798);
    } else {
        func_0000EAF0_3(&D_0001F31C, D_00013158, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C060);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ECE8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001ABF8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013540);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_0000C220(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_00013164[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 11: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 12; i++) {
            if (D_0001316C[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_00011DFC, v);
        value = num;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default: {
        Str_00000B48 value;
        value = D_0001CE8C;
        func_0000DAB0(list, item, &label, &value, 0);
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C220);
#endif
#endif

#if FW_VERSION == 100
void func_0000C4EC(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err;

    if (D_00013158 == 1) {
        if ((u32) value < 12) {
            v = D_0001316C[value];
        } else {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
    }
    err = func_00000A60(key, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C4EC);
#endif

#if FW_VERSION < 260
void func_0000C5B8(void) {

}

void func_0000C5C0(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5B8), (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CCF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000147FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000149C0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015D40);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014B8C);
#endif

#if FW_VERSION == 100
void func_00014CBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CC14);
        D_00013158 = D_000155E0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014CBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EF88);
#endif

#if FW_VERSION == 100
void func_0000C678(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C678);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014D48);
#endif

#if FW_VERSION == 100
void func_00014D6C(paf::PhWidget *w)
{
    D_000155E0 = paf::WidgetCast<paf::PhXmList>(w);
    D_000155E0->Redraw(D_00013158);
    func_000164D4(D_000155E0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014D6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F02C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F064);
#endif

#if FW_VERSION == 100
void func_0000C778(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000C060(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C778);
#endif

#if FW_VERSION == 100
void func_0000C7E0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000C220(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C7E0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014DEC);
#endif

#if FW_VERSION < 260
void func_00014E24(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5B8), (void*) (0));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014E24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F0BC);
#endif

#if FW_VERSION == 100
void func_0000C87C(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 v;
    s32 err;
    s32 i;
    bool found;

    if (D_00013158 != 1) {
        func_000162B8(list, D_0001315C[D_00013158]);
        return;
    }
    v = 0;
    err = func_00000AE8(D_00013160, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    found = false;
    for (i = 0; i < 12; i++) {
        if (D_0001316C[i] == v) {
            v = i;
            found = true;
            break;
        }
    }
    if (!found) {
        func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
    }
    list->SetSelected(v);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000C87C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014E50);
#endif

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014F90);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F25C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F42C);
#endif

#if FW_VERSION < 201
void func_0000C9FC(void) {

}
#endif

#if FW_VERSION == 100
void func_0000CA04(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CC80);
        func_0000C4EC(paf::WidgetCast<paf::PhMenuList>(w), D_0001315C[D_00013158], e->unkC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CA04);
#endif

#if FW_VERSION == 100
void func_0000CAB0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CAB0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014FE4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001518C);
#endif

#if FW_VERSION == 100
void func_000151BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00014240(paf::WidgetCast<paf::PhNumSpin>(w));
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000151BC);
#endif

#if FW_VERSION < 201
void func_0000CB74(void) {

}

void func_0000CB7C(void) {

}
#endif

#if FW_VERSION == 100
void func_00015210(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_000144FC(paf::WidgetCast<paf::PhNumSpin>(w));
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015210);
#endif

#if FW_VERSION == 100
void func_00015278(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00017A18(&D_0001F31C);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015278);
#endif

#if FW_VERSION == 100
void func_000152B4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0001467C(paf::WidgetCast<paf::PhNumSpin>(w), e->unkC);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000152B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013CC8);

void func_00013D44(void) {
    func_00013CC8(1, 0xFFFF);
}

void func_00013D64(void) {
    func_00013CC8(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
void func_0000CC88(paf::PhXmList *list)
{
    D_0001319C = list->GetFocus();
    if ((u32) D_0001319C >= 2) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0_3(&D_0001F31C, D_0001319C, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CC88);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CD10);
#endif

#if FW_VERSION < 260
void func_0000CE70(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000F7C0(void) {
    ((paf::View *) (D_0001F31C.unk8))->paf::View::PlaySound((char const*) (&D_00015040));
    func_00017A18(&D_0001F31C);
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001640C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AD38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015040);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00013FD0);
#endif

#if FW_VERSION < 260
void func_0000CE78(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000CE70), (void*) (0));
}
#endif

#if FW_VERSION == 100
void func_0000CEA4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CF48);
        D_0001319C = D_000155F4->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CEA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F8BC);
#endif

#if FW_VERSION == 100
void func_0000CF30(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CF30);
#endif

#if FW_VERSION == 100
void func_0000CFB0(paf::PhWidget *w)
{
    D_000155F4 = paf::WidgetCast<paf::PhXmList>(w);
    D_000155F4->Redraw(D_0001319C);
    func_000164D4(D_000155F4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000CFB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F960);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F998);
#endif

#if FW_VERSION == 100
void func_0000D030(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000CC88(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D030);
#endif

#if FW_VERSION == 100
void func_0000D098(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000CD10(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D098);
#endif

#if FW_VERSION < 260
void func_0000D108(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000CE70), (void*) (0));
}
#endif

#if FW_VERSION == 100
void func_0000D134(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_000131A0[D_0001319C]);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D134);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D1A0);
#endif

#if FW_VERSION < 201
void func_0000D1F4(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015314);

void func_00015390(void) {
    func_00015314(1, 0xFFFF);
}

void func_000153B0(void) {
    func_00015314(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000153D0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015484);

void func_000155D8(void) {
    ((paf::View *) (D_0001F31C.unk8))->paf::View::PlaySound((char const*) (&D_0001CE90));
    func_00017A18(&D_0001F31C);
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016864);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CE5C);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CE8C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011DFC);
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CE90);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011E4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00015040);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001561C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015708);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015794);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000157B8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015838);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015870);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001589C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015948);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CF48);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FAF8);
#endif

#if FW_VERSION == 100
void func_0000D1FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

        switch (D_0001319C) {
        case 0: {
            s32 sel = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], sel);
            func_00017A18(&D_0001F31C);
            vshImposeSetParam(0x10, sel);
            break;
        }
        case 1: {
            s32 v = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], v);
            func_00017A18(&D_0001F31C);
            if (v == 0) {
                paf::Framework::Instance()->unk8C = 0;
            } else if (v == 1) {
                paf::Framework::Instance()->unk8C = v;
                D_0001F31C.unk8->PlaySound(snd);
            }
            break;
        }
        default: {
            s32 val = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], val);
            func_00017A18(&D_0001F31C);
            break;
        }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D1FC);
#endif

#if FW_VERSION == 100
void func_0000D34C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D34C);
#endif

#if FW_VERSION < 201
void func_0000D3BC(void) {
    D_000155F8 = 0;
}
#endif

#if FW_VERSION == 100
void func_0000D3C8(s32 job, s32 err)
{
    func_0000D3BC();
    if (((err >> 16) & 0xFFF) == 8) {
        vsh::RaiseFatalError(err);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D3C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001599C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015C5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014640);

void func_000146BC(void) {
    func_00014640(1, 0xFFFF);
}

void func_000146DC(void) {
    func_00014640(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000146FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014744);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001478C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000147C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014804);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014844);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014894);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014910);

void func_0001494C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000149A4);
#endif

#if FW_VERSION < 201
void func_00015C5C(void) {
    func_0000D3BC();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000FDF8(void) {
    D_00018854 = 0;
    vsh::ShowButtonNavigation_Enter((bool) 0);
    return ((M2C_UNK) vsh::ShowButtonNavigation_Back((bool) 0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FE24);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001AE10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000116D4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000FE6C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 SysconfShowError(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), void *arg)
{
    if (D_000155F8 != 0) {
        return D_000155F8;
    }
    Str_00000B48Local msg;

    switch (err) {
    case (s32) 0x80108304:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_bg_error", -1);
        break;
    case (s32) 0x80108322:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_mg", -1);
        break;
    case (s32) 0x80108324:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_no_ms", -1);
        break;
    case (s32) 0x80108325:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_locked", -1);
        break;
    case (s32) 0x80108326:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_no_access", -1);
        break;
    default:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_internal", -1);
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        break;
    }
    if (cb == 0) {
        cb = (__typeof__(cb)) func_00015C5C;
    }
    if (arg == 0) {
        arg = (__typeof__(arg)) err;
    }
    D_0001F31C.unk8->PlaySound("snd_system_ng");
    D_000155F8 = sceVshCommonGui_1A6F3382(w, &msg.str, 2, (void (*)(void)) cb, 0, 0, (s32) arg);
    return D_000155F8;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D430);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011F2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011F3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011F58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011F70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011F88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011FA8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012934);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00011FCC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013238);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013264);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001327C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013294);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000132B4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000132A8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00013268);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_000132D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E0C0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015C8C);

void func_00015D08(void) {
    func_00015C8C(1, 0xFFFF);
}

void func_00015D28(void) {
    func_00015C8C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015D48);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015D90);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015DD8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015E14);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015E50);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015E90);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015EE0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015F5C);
#endif

#if FW_VERSION >= 350
void func_00015F98(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00015F98(void **arg0) {
    void *temp_s0;
    struct Unk_func_00015F98_var_a0 *var_a0;
    struct Unk_func_00015F98_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015FF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0001604C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016078);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001CF60);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000160C4);
#endif

#if FW_VERSION == 100
void func_000162B8(paf::PhMenuList *list, s32 key)
{
    s32 value = 0;
    s32 err = func_00000AE8(key, 2, 4, &value);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    list->SetSelected(value);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000162B8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014CA8);
#endif

#if FW_VERSION == 100
void func_0000D660(paf::PhMenuList *w, void *arg, s32 index)
{
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = D_00014EF4;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, (s32) arg, index, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    w->vfuncB0(&Str_00000B48Local(str).str, (index << 16) | 0xC8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D660);
#endif

#if FW_VERSION == 100
void func_0000D738(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err = func_00000A60(key, 2, 4, &v);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D738);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E410);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016310);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016484);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D088);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001816C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018178);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D0AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00018144);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D098);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D0A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001D0AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EDA0);
#endif

#if FW_VERSION == 100
void func_000164D4(paf::PhXmList *list)
{
    list->SetVisible(1, 0.0f);
    list->SetItemType(2, 0xFFFF);
    SysconfHostFuncs *host = D_00014EF0;
    if (host != 0) {
        vec4 pos(-110.0f, 0.0f, 0.0f, 1.0f);
        list->SetPos(vec4(pos.x - 20.0f, 0.0f, 0.0f, 1.0f));
        list->SetAnim(0x1000001, 170.0f, 30.0f, 4, pos);
        list->ShowFade(200.0f, true, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000164D4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00014FB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010338);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010414);
#endif

#if FW_VERSION == 100
s32 func_0000D89C(s32 parent, s32 pos, Str_00000B48 *out)
{
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = D_00014EF4;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, parent, pos, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child) + 8, lang, work, &str, &len);
    *out = Str_00000B48Local(str).str;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D89C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0000D960(paf::PhXmList *w, s32 index, s32 value, Str_00000B48 *out)
{
    u8 work[0x10];
    paf::View *view = D_0001F320;
    SysconfPageWidget *page = static_cast<SysconfPageWidget *>(w->unk1D0);
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = view->resource;
    s32 node;
    s32 child;
    s32 item;
    s32 entry;
    const u16 *str;
    s32 len;

    PAF_Resource_GetPageNodeByID(res, page->pageId, &node);
    for (s32 i = 0; i < index + 1; i++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    PAF_Resource_DOMGetNodeChildByPos(res, child, 0, &item);
    PAF_Resource_DOMGetNodeChildByPos(res, item, value, &entry);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(entry), lang, work, &str, &len);
    *out = Str_00000B48Local(str).str;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000D960);
#endif

paf::PhWidget *func_0000DA94(paf::PhWidget *w)
{
    return (paf::PhWidget *) w->GetChild(1);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_0000DAB0(paf::PhXmList *w, s32 index, Str_00000B48 *label, Str_00000B48 *value, bool hasValue)
{
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    paf::View *view = D_0001F31C.view;
    paf::View *sub = D_0001F31C.unk8;


    tex = view->GetTexture(D_0001D03C);
    w->SetTexture(tex, index << 16);
    tex = view->GetTexture(D_0001D050);
    w->SetTexture(tex, (index << 16) | 0xE);
    tex = view->GetTexture(D_0001D068);
    w->SetTexture(tex, (index << 16) | 0x7);
    if (hasValue) {
        tex = sub->GetTexture(D_0001D07C);
        w->SetTexture(tex, (index << 16) | 0xA);
        tex = sub->GetTexture(D_0001D088);
        w->SetTexture(tex, (index << 16) | 0xB);
    }
    w->vfuncB0(label, (index << 16) | 0x4);
    w->vfuncB0(value, (index << 16) | 0x6);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DAB0);
#endif
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016618);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016728);
#endif

#if FW_VERSION == 100
void func_00016A7C(paf::PhXmList *list, s32 a)
{
    switch (a) {
    case 0:
        list->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
        list->Redraw(list->GetFocus());
        list->FocusIn(200.0f);
        list->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        break;
    case 1:
        list->SetValueLabelAlpha(0.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(0.0f, 200.0f, 0.0f);
        list->FocusOut(200.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016A7C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000DED0(void) {
    func_00000A94();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EBEC);
#endif

#if FW_VERSION == 100
void func_0000DED0(void) {
    InputDevice_PspPad_Lock();
    func_00000A94();
}

void func_0000DEF4(s32 err, SysconfListReq *req, s32 a, s32 code)
{
    InputDevice_PspPad_Unlock();
    if (err == 0) {
        if (code != 0) {
            func_0000D430(req->list->unk1D0, code, func_0000D3C8, 0);
        } else {
            s32 state = sceKernelSuspendDispatchThread();
            volatile s32 saved = state;

            D_0001F31C.ReturnTopmenu(req->mode);
            sceKernelResumeDispatchThread(saved);
        }
    }
    delete req;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DEF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00016BEC(void *arg0) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000EBEC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00016BEC(void *arg0) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000DEF4);
}
#endif

#if FW_VERSION == 100
void func_00016BEC(void *arg0) {
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000DEF4);
}

void func_0000DFD8(bool flag, f32 t)
{
    SysconfDispFuncs *funcs = D_00014EEC;

    if (funcs != 0) {
        funcs->unk34(flag);
        funcs->unk2C(flag, t);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000DFD8);
#endif

#if FW_VERSION < 201
void func_0000E038(void) {
    func_0000DFD8_1(0);
}
#endif

#if FW_VERSION == 100
void func_0000E054(bool flag)
{
    if (D_00014EF0 != 0) {
        if (flag) {
            D_00014EF0->unk18(10);
        } else {
            D_00014EF0->unk18(11);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E054);
#endif

#if FW_VERSION < 201
void func_0000E098(void) {
    func_0000E054(0);
}
#endif

#if FW_VERSION == 100
void func_0000E0B4(f32 t)
{
    func_0000DFD8(1, t);
    func_0000E054(1);
    func_0000EC2C(&D_0001F31C, t, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E0B4);
#endif

#if FW_VERSION == 100
void func_0000E0F8(f32 t)
{
    func_0000E038();
    func_0000E098();
    func_0000ECF0(&D_0001F31C, t, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E0F8);
#endif

#if FW_VERSION >= 282
void func_00016B5C(void) {
    func_00000A94();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016B78);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016BEC);
#endif

#if FW_VERSION == 282
void func_00016BEC(void *arg0) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_00016B5C, arg0, -1, -1, func_00016B78);
}
#endif

#if FW_VERSION == 100
s32 func_00016C3C(const char *name, s32 *out)
{
    s32 idx = -1;
    s32 i;

    for (i = 0; i < 0x6D; i++) {
        if (sce_paf_private_strcmp(D_0001D0AC[i].name, name) == 0) {
            idx = i;
            break;
        }
    }
    if (idx < 0) {
        return 0x80108303;
    }
    *out = idx;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016C3C);
#endif

#if FW_VERSION == 100
SysconfCity *func_00016CD0(u32 index)
{
    if (index < 0x6D) {
        return &D_0001D0AC[index];
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016CD0);
#endif

#if FW_VERSION == 100
s32 func_00016CFC(u32 index)
{
    if (index < 0x6D) {
        return D_0001D0AC[index].value;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016CFC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00010B98);
#endif

#if FW_VERSION == 100
void func_0000E228(paf::PhMenuList *list, s32 key)
{
    char name[0x31];
    s32 idx = 0;
    s32 err;

    sce_paf_private_memset(name, 0, 0x31);
    err = func_00000AE8(key, 3, 0x31, name);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    err = func_00016C3C(name, &idx);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    list->SetSelected(idx);
    list->SetStyle(3, 0x2B, false);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E228);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016D2C);
#endif

#if FW_VERSION == 100
void func_00016DD4(paf::PhClock *clock)
{
    char name[0x31];
    s32 date = 0;
    s32 time = 0;
    s32 city;
    s32 tz;
    s32 summer;

    sceVshCommonUtil_36BA6A54(&date, &time);
    vsh::SetDateTimeDisplayType(date, time);
    if (clock != 0) {
        clock->SetDateFormat(D_00014EA4[date]);
        scePaf_C6CF9352(clock, D_00014EB0[time]);
    }
    city = 0;
    sce_paf_private_memset(name, 0, 0x31);
    sceVshCommonUtil_BA7237F4(name);
    func_00016C3C(name, &city);
    tz = D_0001D0AC[city].value;
    summer = 0;
    sceVshCommonUtil_9845E69B(&summer);
    vshRtcSetConf(date, time, tz, summer * 60);
    vshImposeSetParam(0x40, date);
    vshImposeSetParam(0x20, time);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016DD4);
#endif

#if FW_VERSION == 100
void func_00016EF0(paf::PhClock *clock)
{
    ScePspDateTime now;
    paf::PhClock::datetime_t t;

    if (clock != 0 && sceRtcGetCurrentClockLocalTime(&now) == 0) {
        t.year = now.year;
        t.month = now.month;
        t.day = now.day;
        t.hour = now.hour;
        t.minute = now.minute;
        t.second = now.second;
        clock->SetTime(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016EF0);
#endif

#if FW_VERSION == 100
void func_00016F78(paf::PhClock *clock)
{
    paf::PhClock::datetime_t t;
    ScePspDateTime dt;
    char name[0x31];
    u64 tick;
    s32 city;
    s32 tz;
    s32 summer;

    clock->GetTime(t);
    dt.year = t.year;
    dt.month = t.month;
    dt.day = t.day;
    dt.hour = t.hour;
    dt.minute = t.minute;
    dt.second = t.second;
    dt.microsecond = 0;
    sceRtcGetTick(&dt, &tick);
    city = 0;
    sce_paf_private_memset(name, 0, 0x31);
    sceVshCommonUtil_BA7237F4(name);
    func_00016C3C(name, &city);
    tz = D_0001D0AC[city].value;
    summer = 0;
    sceVshCommonUtil_9845E69B(&summer);
    sceRtcTickAddMinutes(&tick, &tick, -(tz + summer * 60));
    vshRtcSetCurrentTick(&tick);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00016F78);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EB34);

void func_0000EE10(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000EEA8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EE30);

void func_0000EEA8(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F284);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000111C0);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00011210);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015D70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000F560(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000F5F8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000F580);

void func_0000F5F8(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015F18);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00015F54);
#endif

#if FW_VERSION < 260
/* the class's vtable is data; the base PageManager's was a discarded COMDAT (its references resolved to 0) */
__asm__(".globl _ZTV14SysconfPageMgr\n_ZTV14SysconfPageMgr = D_0001EF18 - 8\n");
__asm__("_ZTV11PageManager = 0\n");

#if FW_VERSION == 100
SysconfPageMgr::SysconfPageMgr(int a) : PageManager(a), unk30(-1)
{
    menuPage.Assign(D_00012030);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN14SysconfPageMgrC1Ei);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_00012030);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017078);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017354);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000173A4);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000173D8);

void func_000174C8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00017560();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000174E8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017560);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017580);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000175BC);
#endif

#if FW_VERSION == 100
void SysconfPageMgr::Init(paf::View *view)
{
    PageManager::Init(view);
    unk30 = SysconfViewGetArg(this->view, "action");
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", _ZN14SysconfPageMgr4InitEPN3paf4ViewE);
#endif

#if FW_VERSION < 282
void func_0000E680(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Exit();
}

void func_0000E6A4(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (&D_0001EE04), 0, 0);
}
#else
void func_00017644(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Exit();
}

void func_00017668(struct Unk_func_00017668_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageOpen((char const*) (&D_0001EE04), 0, 0);
}
#endif

s32 func_00017694(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    return _ZN3paf4View8PageOpenEPKcii(M2C_FIELD(arg0, s32 *, 4), &D_0001EE04, 0, 0);
}

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_0000E700(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->unk34 = 0;
    mgr->PageManager::Clear();
}
#endif

#if FW_VERSION < 260
void func_0000E700(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->menuPage.Assign(0, 0);
    mgr->PageManager::Clear();
}
#endif

#if FW_VERSION >= 282
void func_000176C4(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->unk34 = 0;
    mgr->PageManager::Clear();
}
#endif

#if FW_VERSION == 100
s32 func_000176EC(SysconfPageMgr *mgr)
{
    mgr->Clear();
    paf::View::Unload(mgr->view, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000176EC);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin", D_0001EE04);

#if FW_VERSION == 100
const char *func_00017728(SysconfPageMgr *mgr)
{
    static const char video[] = "page_video_config";
    static const char photo[] = "page_photo_config";
    static const char psp[] = "page_psp_config";
    static const char dateTime[] = "page_date_time_config";
    static const char usb[] = "page_usb_mass_storage_mode";
    static const char sound[] = "page_sound_config";
    static const char security[] = "page_security_config";
    static const char powerSave[] = "page_powersave_config";

    switch (mgr->unk30) {
    case 0:
        return video;
    case 1:
        return photo;
    case 2:
        return psp;
    case 3:
        return dateTime;
    case 4:
        return usb;
    case 5:
        return sound;
    case 6:
        return security;
    case 7:
        return powerSave;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017728);
#endif

#if FW_VERSION == 100
s32 func_000177D0(SysconfPageMgr *mgr)
{
    const char *page = func_00017728(mgr);

    if (page == 0) {
        return -1;
    }
    switch (mgr->unk30) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
        mgr->callbacks->unk18(1);
    case 4:
        break;
    }
    mgr->Push(page);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000177D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000161E8);
#endif

#if FW_VERSION == 100
const char *func_0000E898(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    return PAF_Resource_DOMGetNodeID(res, node);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E898);
#endif

#if FW_VERSION == 100
const char *func_0000E938(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 child;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    return PAF_Resource_DOMGetNodeID(res, child);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E938);
#endif

#if FW_VERSION == 100
const char *func_0000E9EC(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 child;
    s32 grandchild;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    PAF_Resource_DOMGetNodeChildByPos(res, child, 0, &grandchild);
    return PAF_Resource_DOMGetNodeID(res, grandchild);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000E9EC);
#endif

#if FW_VERSION < 260
s32 func_0000EAB4(SysconfPageMgr *mgr, s32 idx)
{
    mgr->Push(func_0000E898(mgr, idx));
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000EAF0_3(SysconfPageMgr *mgr, s32 index, s32 flags)
{
    const char *page = func_0000E898(mgr, index);
    const char *title = func_0000E938(mgr, index);
    const char *list = func_0000E9EC(mgr, index);

    if (list == 0) {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, 0, 0);
    } else if (sce_paf_private_strstr(list, "mlist") == 0) {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, 0, 0);
    } else {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, list, 0);
    }
    mgr->menuPage.Assign(page);
    return 0;
}

/* three unreferenced empty strings follow "mlist" in 1.00 */
__asm__(".section .rodata\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.previous");
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EAF0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00017A18(SysconfPageMgr *arg0) {
    const char *temp_s1;
    s32 var_v0;

    var_v0 = -1;
    temp_s1 = arg0->unk34;
    if (temp_s1 != 0) {
        vsh::OptionMenu::Close(arg0->view, temp_s1, func_00017728(arg0));
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 260
s32 func_00017A18(SysconfPageMgr *mgr)
{
    if (mgr->menuPage.len == 0) {
        return -1;
    }
    vsh::OptionMenu::Close(mgr->view, mgr->menuPage.buf, func_00017728(mgr));
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000EC2C);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_0000ECF0);
#endif

#if FW_VERSION < 282
s32 func_0000EDB4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_0000EDBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0000EDC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_0000EDCC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_0000EDD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_0000EDDC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_0000EDE4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_0000EDEC(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017840);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_000178A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin", func_00017924);

s32 func_00017A18(SysconfPageMgr *arg0) {
    const char *temp_s1;
    s32 var_v0;

    var_v0 = -1;
    temp_s1 = arg0->unk34;
    if (temp_s1 != 0) {
        vsh::OptionMenu::Close(arg0->view, temp_s1, func_00017728(arg0));
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00017A68(struct Unk_func_00017A68_0 *arg0) {
    return arg0->unk4;
}

s32 func_00017A70(struct Unk_func_00017A70_0 *arg0) {
    return arg0->unk8;
}

s32 func_00017A78(struct Unk_func_00017A78_0 *arg0) {
    return arg0->unkC;
}

s32 func_00017A80(struct Unk_func_00017A80_0 *arg0) {
    return arg0->unk10;
}

s32 func_00017A88(struct Unk_func_00017A88_0 *arg0) {
    return arg0->unk14;
}

s32 func_00017A90(struct Unk_func_00017A90_0 *arg0) {
    return arg0->unk18;
}

s32 func_00017A98(struct Unk_func_00017A98_0 *arg0) {
    return arg0->unk1C;
}

void func_00017AA0(struct Unk_func_00017AA0_0 *arg0, s32 *arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_00017AC4(struct Unk_func_00017AC4_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00017AE0(struct Unk_func_00017AE0_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_00017AFC(struct Unk_func_00017AFC_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION < 282
void func_00017B18(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_0000EE2C(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_0000EE48(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION < 260
SysconfPageMgr::~SysconfPageMgr()
{
}
#else
Class_0001EF18::~Class_0001EF18()
{
}
#endif
