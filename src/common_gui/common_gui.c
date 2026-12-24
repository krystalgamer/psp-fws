/* lang: c++ */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00003900;
extern crt_func_t *D_00003804;
extern char D_00003248[];
extern char D_00003904[];
extern void *D_00003244[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00003900)
        return;
    while ((f = *D_00003804)) {
        D_00003804++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00003248);
    D_00003900 = 1;
}
#else
INCLUDE_ASM("nonmatchings/common_gui", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00003248, D_00003904);
    if (D_00003244[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00003244);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui", func_000000AC);
#endif

s32 module_start(void) {
    func_00000000();
    return 0;
}

s32 module_stop(void) {
    func_00002DB8();
    return 0;
}

#if FW_VERSION >= 350
void sceVshCommonGui_25AC25C0(void) {
    func_00002DB8();
}

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_A57C0CF1);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_F5A16B4D);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_891DD627);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_4D99D0C1);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_93F72B02);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_2EBB5C2B);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_11C48509);

INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_73765E63);
#else
void sceVshCommonGui_68778E5A(void) {
    func_00002DB8();
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_44961EFA);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh26ShowButtonNavigation_EnterEb

int vsh::ShowButtonNavigation_Enter(bool show) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk68(show);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh26ShowButtonNavigation_EnterEb);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh25ShowButtonNavigation_BackEb

int vsh::ShowButtonNavigation_Back(bool show) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk6C(show);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh25ShowButtonNavigation_BackEb);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh27ShowButtonNavigation_OptionEb

int vsh::ShowButtonNavigation_Option(bool show) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk70(show);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh27ShowButtonNavigation_OptionEb);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", sceVshCommonGui_DE8FC339);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh31SetButtonNavigationString_EnterEPKw

VWStr vsh::SetButtonNavigationString_Enter(const wchar_t *s) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk74(s);
        }
    }
    return VWStr(D_00003260);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh31SetButtonNavigationString_EnterEPKw);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh30SetButtonNavigationString_BackEPKw

VWStr vsh::SetButtonNavigationString_Back(const wchar_t *s) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk78(s);
        }
    }
    return VWStr(D_00003260);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh30SetButtonNavigationString_BackEPKw);
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh32SetButtonNavigationString_OptionEPKw
VWStr vsh::SetButtonNavigationString_Option(const wchar_t *s) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003250);
    CgSysIface *iface;

    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            return iface->unk7C(s);
        }
    }
    return VWStr(D_00003260);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui", _ZN3vsh32SetButtonNavigationString_OptionEPKw);
#endif

#if FW_VERSION == 100
VWStr &VWStr::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

#if FW_VERSION == 100
// symbol: func_00000488
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n << 1);
        buf[n] = 0;
    } else {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    return *this;
}
#endif
