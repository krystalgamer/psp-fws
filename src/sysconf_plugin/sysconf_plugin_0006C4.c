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

#if FW_VERSION == 100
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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00010974);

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001A510);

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

s32 func_00000AE8(s32 a, s32 b, s32 c, void *out)
{
    s32 ret = sceVshCommonUtil_53CF01CA(D_00014F20, a, b, c, out);

    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_00000A60(s32 key, s32 type, s32 size, void *buf)
{
    s32 ret = sceVshCommonUtil_53120F49(D_00014F20, key, size, buf);

    if (ret != 0) {
        return ret;
    }
    return 0;
}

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

void func_00000C00(void) {

}

s32 func_000021C4(void)
{
    return ((sceUsbGetState() & 0xF0) == 0x20) ? 1 : 2;
}

void func_00000C34(void) {
    sceKernelPowerTick(0);
}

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

void func_00002294(void) {

}

void func_0000229C(s32 arg0) {
    func_00002454();
}

extern "C" VMapValue *func_000022B8(VMap *self, const Str_0000077C &key) {
    VMapIter it = self->Find(key);

    if (it == self->End()) {
        VMapPair p;
        p.key = key;
        return &self->Insert(p).it.node->kv.value;
    }
    return &it.node->kv.value;
}

extern "C" void *func_000038AC(void *self_raw, const char *s) {
    Str_0000077C *self = (Str_0000077C *)self_raw;
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    return &self->Assign(s, len);
}

extern "C" void *func_000038FC(void *self_raw, const void *o_raw) {
    Str_0000077C *self = (Str_0000077C *)self_raw;
    const Str_0000077C &o = *(const Str_0000077C *)o_raw;
    if (self->buf != &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (o.len == 0) {
        self->buf = (char *) &PRX_ZERO;
        self->len = 0;
        return self;
    }
    self->buf = (char *) sce_paf_private_malloc2(o.len + 1);
    self->len = o.len;
    sce_paf_private_memcpy(self->buf, o.buf, self->len + 1);
    return self;
}

s32 func_00002454(void)
{
    return ((s32 (*)(void))func_00002598)();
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

extern "C" void *func_00003BCC(void *self_raw, const char *s, s32 n) {
    Str_0000077C *self = (Str_0000077C *)self_raw;
    if (self->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (s != 0 && s[0] != 0) {
        self->buf = (char *) sce_paf_private_malloc2(n + 1);
        self->len = n;
        sce_paf_private_memcpy(self->buf, s, n);
        self->buf[n] = 0;
    } else {
        self->buf = (char *) &PRX_ZERO;
        self->len = 0;
    }
    return self;
}

extern "C" void func_00002598(VMap *self) {
    VMapNode *n = self->First();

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
    self->root = 0;
    self->count = 0;
}

extern "C" VMapNode *func_00002644(VMap *self, const Str_0000077C &key) {
    VMapNode *n = self->root;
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

extern "C" VMapNode *func_00002714(VMap *self, const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = self->root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            self->Rebalance(n);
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
        self->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    self->count++;
    self->Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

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
