/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION < 201
Str_0000077C::~Str_0000077C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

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

#if FW_VERSION == 152
void func_0000075C(void) {
    func_00000A94();
    vsh::RemoveConfig(3);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A510);
#endif

#if FW_VERSION == 151
void func_0000075C(void) {
    func_00000A94();
    vsh::RemoveConfig(3);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A510);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000075C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A510);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010974);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010974);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010974);
#endif

#if FW_VERSION < 103
s32 func_00000770(void)
{
    struct RegParam param;
    s32 err;
    s32 i;

    func_00000A94();
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
#if FW_VERSION == 100
    sce_paf_private_strcpy(param.name, "/system");
    param.namelen = sce_paf_private_strlen("/system");
#else
    sce_paf_private_strcpy(param.name, "flash1:/registry/system");
    param.namelen = sce_paf_private_strlen("flash1:/registry/system");
#endif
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000770);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A510);
#endif

#if FW_VERSION < 201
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

s32 func_00000A94(void)
{
    if (D_00014F24) {
        sceVshCommonUtil_3E95607D(D_00014F20, 1);
        D_00014F24 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 151
s32 func_00000AE8(s32 a, s32 b, s32 c, void *out)
{
    s32 ret = sceVshCommonUtil_53CF01CA(D_00014F20, a, b, c, out);

    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000AE8);
#endif

#if FW_VERSION < 151
s32 func_00000A60(s32 key, s32 type, s32 size, void *buf)
{
    s32 ret = sceVshCommonUtil_53120F49(D_00014F20, key, size, buf);

    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000A60(s32 key, s32 type, s32 size, void *buf)
{
    return sceVshCommonUtil_53120F49(D_00014F20, key, size, buf);
}
#endif

#if FW_VERSION < 201
Str_00000B48::~Str_00000B48() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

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

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011B54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010AE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010B04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010AE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010B04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A53C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A690);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A6EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A710);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A728);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010A9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A73C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A744);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A758);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A76C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A784);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A7E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A804);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A818);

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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001DF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000BC0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001DF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000BC0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001DF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000BC0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001DF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000BEC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000C48);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001DF0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000BEC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000C48);
#endif

#if FW_VERSION == 100
void func_00000C00(void) {

}
#endif

#if FW_VERSION < 151
s32 func_000021C4(void)
{
    return ((sceUsbGetState() & 0xF0) == 0x20) ? 1 : 2;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000021C4);
#endif

#if FW_VERSION == 100
void func_00000C34(void) {
    sceKernelPowerTick(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000C34(void) {
    sceKernelPowerTick(1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00000C34);
#endif

#if FW_VERSION == 102
void func_00000C34(void) {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002214);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002780);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001710);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001994);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001710);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001994);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001710);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001994);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001774);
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
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001AEC);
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002F34);
#endif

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
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_0000E098();
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001A804), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001A818, -1), 0);
    w->SetInterval(4, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002214, 0);
    w->SetCallBack(0x10001, func_00002F34, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00001C9C);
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003708);
#endif

#if FW_VERSION < 201
void func_00002294(void) {

}

void func_0000229C(s32 arg0) {
    func_00002454();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000022B8);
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

Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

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

s32 func_00002454(void)
{
    return func_00002598();
}

VMapIter VMap::Find(const Str_0000077C &key)
{
    return VMapIter(FindNode(key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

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
#endif

#if FW_VERSION == 152
Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000038FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002454);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003990);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003BCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002598);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002644);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);
#endif

#if FW_VERSION == 151
Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000038FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002454);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003990);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003BCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002598);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002644);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);
#endif

#if FW_VERSION == 150
Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000038FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002454);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003990);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003BCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002598);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002644);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);
#endif

#if FW_VERSION == 103
Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000038FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002454);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003990);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003BCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002598);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002644);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);
#endif

#if FW_VERSION == 102
Str_0000077C &Str_0000077C::Assign(const char *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000038FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002454);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003990);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003BCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002598);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002644);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);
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

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_00002714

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

#if FW_VERSION < 201
void *func_0000294C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    ScRbNode *var_a0;
    void *var_v0;
    ScRbNode *var_v1;

    var_a0 = (ScRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (ScRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (ScRbNode *)(var_v1);
                var_v1 = (ScRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB64);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB64);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB64);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB64);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AB64);
#endif
