/* lang: c++ */
/* cflags: -Os */
/* cflags[100,102,103,150,152]: -O2 */
#include "common.h"
#include "common_gui_decls.h"

VWStr &VWStr::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00000488);
#endif

#if FW_VERSION >= 350
void sceVshCommonGui_6F4C9FDB(void) {
    paf::View *temp_v0;
    CgIfaceOps *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = (CgIfaceOps *)(((void *) temp_v0->GetInterface(1)));
        if (temp_v0_2 != NULL) {
            temp_v0_2->op6C();
        }
    }
}

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_E4ED451E);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A80);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A84);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A8C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003AB4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003AC4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003C34);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003CEC);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003CF4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003234);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003D34);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003244);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003248);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh12BusyIcon_IncEv);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void vsh::BusyIcon_Inc() {
    paf::View *temp_v0;
    struct Unk_sceVshCommonGui_80271F41_temp_v0_2 *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) temp_v0->GetInterface(1));
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk6C();
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh12BusyIcon_DecEv);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003250);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003260);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003264);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
const wchar_t *func_000005CC(const char *name, Locale locale) {
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    const wchar_t *s = D_00003284;

    if (sys != 0) {
        s = scePaf_BB3CBD19(sys, name, locale);
    }
    return s;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003284);
#endif

#if FW_VERSION >= 260
void func_0000061C(void) {
    func_000005CC((s32) "msgsystem_yes");
}

void func_0000063C(void) {
    func_000005CC((s32) "msgsystem_no");
}
#endif

#if FW_VERSION >= 350
void sceVshCommonGui_30FA68C3(void) {
    func_000005CC((s32) "msgsystem_enter");
}

void sceVshCommonGui_EC899EBE(void) {
    func_000005CC((s32) "msgsystem_back");
}

void sceVshCommonGui_C9529428(void) {
    func_000005CC((s32) "msgsystem_option");
}

void sceVshCommonGui_6BC16C05(void) {
    func_000005CC((s32) "msgsystem_cancel");
}

void sceVshCommonGui_00FBD201(void) {
    func_000005CC((s32) "msgsystem_ok");
}

void sceVshCommonGui_3E737100(void) {
    func_000005CC((s32) "msgshare_opt_edit");
}

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_94A57343);

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_1F02F9D5);

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_74D1220B);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
void vsh::GetString_Enter() {
    func_000005CC((s32) "msgsystem_enter");
}

void vsh::GetString_Back() {
    func_000005CC((s32) "msgsystem_back");
}

void vsh::GetString_Option() {
    func_000005CC((s32) "msgsystem_option");
}

void vsh::GetString_Cancel() {
    func_000005CC((s32) "msgsystem_cancel");
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void vsh::GetString_OK() {
    func_000005CC((s32) "msgsystem_ok");
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
void func_000006DC(void) {
    func_000005CC((s32) "msgsystem_ok");
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
const wchar_t *sceVshCommonGui_473110B6(Locale locale) {
    return func_000005CC("msgsystem_yes", locale);
}

const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale) {
    return func_000005CC("msgsystem_no", locale);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
// symbol: _ZN3vsh15GetString_EnterE6Locale
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
const wchar_t *vsh::GetString_Enter(Locale locale) {
    return func_000005CC("msgsystem_enter", locale);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
// symbol: _ZN3vsh14GetString_BackE6Locale
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
const wchar_t *vsh::GetString_Back(Locale locale) {
    return func_000005CC("msgsystem_back", locale);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
// symbol: _ZN3vsh16GetString_OptionE6Locale
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
const wchar_t *vsh::GetString_Option(Locale locale) {
    return func_000005CC("msgsystem_option", locale);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void sceVshCommonGui_E9B8D6AB(void) {
    func_000005CC((s32) "msgshare_opt_edit");
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_D4353F96);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh13Infobar_CloseEb);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh16Infobar_IsOpenedEv);
#endif

#if FW_VERSION >= 201
void func_00000888(void **arg0, void **arg1) {
    *arg0 = *arg1;
    func_000008A8(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000008A8(void **arg0) {
    CgObj *temp_a0;

    temp_a0 = (CgObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk4 = (s32) (temp_a0->unk4 + 1);
    }
}

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005434);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005458);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000008D4);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000009F0);
#endif

#if FW_VERSION >= 282
void func_000008A8(void **arg0) {
    struct Unk_func_000008A8_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = (s32) (temp_a0->unk4 + 1);
    }
}
#endif
