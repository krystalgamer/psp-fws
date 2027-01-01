/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION < 201
const wchar_t *func_000005CC(const char *name, Locale locale) {
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    const wchar_t *s = D_00003284;

    if (sys != 0) {
        s = scePaf_BB3CBD19(sys, name, locale);
    }
    return s;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_GetString", D_00003284);
#endif

#if FW_VERSION < 201
const wchar_t *sceVshCommonGui_473110B6(Locale locale) {
    return func_000005CC("msgsystem_yes", locale);
}

const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale) {
    return func_000005CC("msgsystem_no", locale);
}

// symbol: _ZN3vsh15GetString_EnterE6Locale
const wchar_t *vsh::GetString_Enter(Locale locale) {
    return func_000005CC("msgsystem_enter", locale);
}

// symbol: _ZN3vsh14GetString_BackE6Locale
const wchar_t *vsh::GetString_Back(Locale locale) {
    return func_000005CC("msgsystem_back", locale);
}

// symbol: _ZN3vsh16GetString_OptionE6Locale
const wchar_t *vsh::GetString_Option(Locale locale) {
    return func_000005CC("msgsystem_option", locale);
}

/* the system plugin's interface: +0x38 shows the info bar (icon, title, text) */
struct CommonGuiSysIface {
    void *unk00[0x38 / 4];
    void (*ShowInfobar)(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);
};

extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text)
{
    paf::View *v = paf::View::Find(D_00003314);

    if (v != 0) {
        CommonGuiSysIface *iface = (CommonGuiSysIface *) v->GetInterface(1);

        if (iface != 0) {
            iface->ShowInfobar(tex, title, text);
        }
    }
}
#endif

#if FW_VERSION == 100
void vsh::Infobar_Close() {
    paf::View *v = paf::View::Find(D_00003314);
    if (v != NULL) {
        CgIfaceOps *iface = (CgIfaceOps *) v->GetInterface(1);
        if (iface != NULL) {
            iface->op3C();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void vsh::Infobar_Close(bool anim) {
    paf::View *v = paf::View::Find(D_00003314);
    if (v != NULL) {
        CgIfaceOps *iface = (CgIfaceOps *) v->GetInterface(1);
        if (iface != NULL) {
            iface->op3C(anim);
        }
    }
}
#endif

#if FW_VERSION < 201
int vsh::Infobar_IsOpened() {
    paf::View *v = paf::View::Find((const char *) &D_00003314);
    if (__builtin_expect(v != 0, 1)) {
        CgIfaceOps *iface = (CgIfaceOps *) v->GetInterface(1);
        if (iface != NULL) return iface->op40();
    }
    return 0;
}

/* paf::SurfaceRCPtr<paf::Surface>'s copy constructor (a template instance: only its C1 clone exists) */
void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o) {
    r->ptr = o->ptr;
    r->AddRef();
}
#endif

#if FW_VERSION < 201
CgDialogCtx::CgDialogCtx(void (*done)(s32 result, s32 arg), paf::View *view, const char *close, const char *activate, s32 arg)
    : done(done), space(0),
#if FW_VERSION >= 102
      term(0),
#endif
      arg(arg),
#if FW_VERSION >= 102
      termArg(0),
#endif
      view(view), close(close), activate(activate) {
}

CgDialogCtx::~CgDialogCtx() {
    if (view != 0) {
        if (activate != 0) {
            view->PageActivate(activate);
        }
        if (close != 0) {
            view->PageClose(close);
        }
    }
#if FW_VERSION >= 102
    if (term != 0) {
        term(termArg);
    }
#endif
}
#endif
