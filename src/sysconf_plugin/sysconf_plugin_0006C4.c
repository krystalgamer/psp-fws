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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00002714);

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003278);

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

void func_000034E4(void) {

}

void func_000034EC(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}

void func_00003518(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_000110F4);
        D_00012FBC = D_00014F58->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_000035A4(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}

void func_00003624(paf::PhWidget *w)
{
    D_00014F58 = paf::WidgetCast<paf::PhXmList>(w);
    D_00014F58->Redraw(D_00012FBC);
    func_000164D4(D_00014F58);
}

void func_000036A4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002F14(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000370C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00002FEC(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_0000377C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}

void func_000037A8(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_000031C8(list, D_00012FC0[D_00012FBC]);
    } else {
        func_000162B8(list, D_00012FC0[D_00012FBC]);
    }
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00003834);

void func_00003888(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_000110F4);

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

void func_00003970(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_00003278(list, arg, e->unkC);
    } else {
        func_0000D660(list, arg, e->unkC);
    }
}

Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001117C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011188);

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

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

void func_00004AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001AEC8);
        D_0001F3FC = D_0001F3F4->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000413C(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
    func_00016DD4(0);
}

void func_00004B64(paf::PhWidget *w)
{
    D_0001F3F4 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F3F4->Redraw(D_0001F3FC);
    func_000164D4(D_0001F3F4);
}

void func_00004244(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        static_cast<paf::PhXmList *>(w)->unk1D0->KillTimerCB(0x3000002);
        func_00003B10(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_00004C48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00003BD8(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001AEC8);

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

void func_000046F4(void) {

}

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

void func_00005DE8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

void func_00006688(paf::PhWidget *w)
{
    paf::PhClock *clock = paf::WidgetCast<paf::PhClock>(w);

    func_00016DD4(clock);
    func_00016EF0(clock);
}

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

void func_000067BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00017A18(&D_0001F31C);
    }
}

Str_00000B48 Str_00000B48::Mid(s32 start, s32 n) const
{
    if (n == -1) {
        n = len - start;
    }
    return Str_00000B48((const u16 *) buf + start, n, VAlloc());
}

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00004D68);

void func_00004E4C(s32 arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::GetChild(1);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011284);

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

void func_00005014(void)
{
    if ((u32) (D_0001309C - 2) < 3) {
        SysconfSetEnterString(vsh::GetString_Enter((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
    }
}

void func_00006F58(void *arg0) {
    ((paf::View *) (D_0001F320))->paf::View::PageClose((char const*) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D0), s8 **, 4)));
    InputDevice_PspPad_Unlock();
}

s32 func_000050A0(void) {
    return 0;
}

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

void func_000052A4(void) {
    InputDevice_PspPad_Unlock();
}

void func_000052C0(void)
{
    u16 buf[0x40];
    paf::DateTime now = paf::DateTime::Now();

    now.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0001B320);
    Str_00000B48Local s;
    s.str = buf;
    D_00014F7C->vfuncB0(&s.str, 0x200C9);
}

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B3C0);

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

void func_00007744(void) {
    void *temp_s1;

    temp_s1 = D_0001F320;
    ((paf::View *) ((s32) temp_s1))->paf::View::PageOpen((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)), 0, 0);
    ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)));
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B4DC);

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B66C);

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

void func_000088C8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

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

void func_00008BC4(void)
{
    if (D_0001F554 != 0) {
        func_00016EF0(D_0001F550);
    }
}

void func_000067E0(void) {
    func_00016F78(D_0001F550);
    D_0001F554 = 1;
}

void func_0000680C(void) {

}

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00006898);

void func_000069F8(void) {

}

void func_00006A00(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}

void func_0000A608(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001B938);
        D_0001F584 = D_0001F57C->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_00006AB8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}

void func_0000A6B8(paf::PhWidget *w)
{
    D_0001F57C = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F57C->Redraw(D_0001F584);
    func_000164D4(D_0001F57C);
}

void func_00006BB8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00006814(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000A79C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00006898(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_00006C90(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}

void func_00006CBC(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584]);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000A848);

void func_00006D7C(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001B938);

void func_00006D84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(snd);
        func_0000D738(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584], e->unkC);
        func_00017A18(&D_0001F31C);
    }
}

void func_00006E44(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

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

void func_0000B080(void) {
    D_0001F324->PlaySound("snd_decide");
}

void func_0000B0A8(void) {
    D_0001F324->PlaySound("snd_cancel");
}

void func_0000B0D0(void)
{
    D_0001F324->PlaySound("snd_cursor");
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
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

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011678);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_000116AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_000116DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011704);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BA24);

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

void func_000079C4(void) {

}

void func_000079CC(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}

void func_0000B634(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BB84);
        D_0001F5A8 = D_0001F5A0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_00007A84(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}

void func_0000B6E4(paf::PhWidget *w)
{
    D_0001F5A0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5A0->Redraw(D_0001F5A8);
    func_000164D4(D_0001F5A0);
}

void func_00007B84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_000074F0(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_00007BEC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00007578(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_0000B79C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000B98C);

void func_00007EB4(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BB84);

void func_00007EBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(snd);
        func_000078BC(paf::WidgetCast<paf::PhMenuList>(w), D_000130DC[D_0001F5A8], e->unkC);
    }
}

void func_00007F68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BBAC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_000080C8);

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_000117C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BBDC);

void func_00008418(paf::PhWidget *w)
{
    Str_00000B48Local text;

    func_00008338(&text.str);
    w->vfuncB0(&text.str, 0xC9);
    func_000080C8(&D_00015348);
    text.str = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_version", -1), (const u16 *) D_00015348.g0.s1.str.buf, 0, 0, 0, 0, 0, 0, 0, 0);
    w->vfuncB0(&text.str, 0x100C9);

    char name[0x81];
    u16 wname[0x81];

    sce_paf_private_memset(name, 0, sizeof(name));
    sceVshCommonUtil_29278272(name);
    sceCccUTF8toUTF16(wname, sizeof(wname), name);
    w->vfuncB0(&Str_00000B48(wname), 0x200C9);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BC3C);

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BC58);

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

void func_0000C970(void) {
    func_0000C49C(D_0001F5CC);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011ACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_0001C648);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_0006C4", D_00011C1C);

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

s32 func_0000CB08(void)
{
    s32 status = 0;
    s32 *out = &status;

    return vshIoDevctl(D_0001BD2C, 0x0241D813, &out, 4, 0, 0) == 0 ? 0 : 0x80108321;
}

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000CD40);

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000CE0C);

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

void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_7485813E(8);
}

void func_0000DA98(s32 a, paf::PhWidget *w)
{
    w->SetTimeout(9, 500.0f, func_00009408, 0);
}

s32 func_00009458(void) {
    void *sp0;
    s32 temp_s0;

    paf::Sleep(0x1F4);
    new ((void *) (&sp0)) vsh::PowerLock();
    temp_s0 = func_00000770();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
    return temp_s0;
}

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

void func_00009A78(void) {
    InputDevice_PspPad_Unlock();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_00009A94);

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

void func_0000F1B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    D_00015224->HideFade(400.0f, true, 0);
    w->SetTimeout(2, 400.0f, func_0000A3F8, 0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000A548);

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

void func_0000A748(void) {

}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000A750);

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

void func_0000A9F0(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000A748), (void*) (0));
}

void func_0000FC68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BE84);
        D_0001F5D4 = D_0001F5C0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000AAA8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}

void func_0000FD18(paf::PhWidget *w)
{
    D_0001F5C0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5C0->Redraw(D_0001F5D4);
    func_000164D4(D_0001F5C0);
}

void func_0000ABA8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00009A94(paf::WidgetCast<paf::PhXmList>(w));
    }
}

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

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000ACD8);

void func_000128F8(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4]);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_0006C4", func_0000B5C0);

void func_0000B74C(void) {

}

void func_0000B754(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_00011980);
        func_0000A250(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4], e->unkC);
    }
}

void func_00012A08(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

/* this TU's globals (.bss 0x15228-0x153D8, in definition order); the surface pointers and the string table are
   constructed and destroyed by its static initialization (func_0000B870, called by _GLOBAL__I/_D
   func_00013C8C/func_00013D68 from .ctors/.dtors) */
paf::SurfaceRCPtr<paf::Surface> D_00015228[3];
s32 D_00015234;
s32 D_00015238[3];
s32 D_00015244;
u8 D_00015248;
paf::PhWidget *D_0001524C;
u16 D_00015250[0x40];
SysconfOskData D_000152D0;
SceUtilityOskParams D_00015304;
s32 D_00015344;
SysconfStrTable D_00015348;

#endif
