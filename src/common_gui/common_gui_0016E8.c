/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh13MessageDialog20ResetDialogCloseTimeEv);
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_0000173C);
#endif

void func_000044F8(void) {

}

void func_000017BC(void) {
}

void func_000017C4(void) {
}

void func_000017CC(void) {
}

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006000);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_614630E6);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_7B52F0E6);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003438);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_CBD3BD66);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_F4D1E387);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00006080);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000608C);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003454);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000060C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_0000687C);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006994);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION == 100
// symbol: _ZN3vsh10OptionMenu5CloseEPN3paf4ViewEPKcS5_
void vsh::OptionMenu::Close(paf::View *view, const char *page, const char *next) {
    if (D_00003934 == 0 || sce_paf_private_strcmp(D_0000393C, page) != 0) {
        sce_paf_private_printf("OptionMenu::Close\tinvalid page name '%s'\n", page);
        return;
    }
    Hide();
    if (next != 0) {
        view->PageActivate(next);
    }
    if (D_000064F4 != 0) {
        float duration = D_000061A8;
        D_000064F4->SetAnim(0x1000001, duration, duration, 4, vec4(D_000061A0, 0.0f, 0.0f, D_000061A4));
        D_00003934->SetTimeout(10, D_000061AC, func_0000295C, view);
    } else {
        D_00003934->SetTimeout(10, 0.0f, func_0000295C, view);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu5CloseEPN3paf4ViewEPKcS5_);
#endif

// symbol: _ZN3vsh10OptionMenu8SetAlphaEf

void vsh::OptionMenu::SetAlpha(float alpha) {
    if (D_00003934 != 0) {
        D_00003934->SetAnim(0x1000003, D_000061B0, 0.0f, 0, vec4(alpha, 0.0f, 0.0f, D_000061B4));
    } else {
        sce_paf_private_printf("OptionMenu::Show\toptionmenu page not opened\n");
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000614C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00007E94);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00007F24);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00007FB4);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00008044);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003468);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003528);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000035E8);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000036A8);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003768);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003798);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000379C);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A0);

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003CA4);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00004188);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003900_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003900_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003900_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003900_v300);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A4);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A8);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000390C);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037AC);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_3BE24617);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_0F3E011D);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_6C337347);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_6DB34C38);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_792A6ABA);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_BEC57A6C);

void sceVshCommonGui_5C700F6F(void) {
    if (D_00004390 == 0) {

    } else {
        scePaf_9ADF22F7(D_00004390);
    }
    if (D_00004394 == 0) {

    } else {
        scePaf_9ADF22F7(D_00004394);
    }
}

s32 sceVshCommonGui_C1660004(void) {
    return D_00004344 != 0;
}

M2C_UNK *sceVshCommonGui_EBB7B7DE(void) {
    return &D_00003920;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu5CloseEPN3paf4ViewEPKcS5_);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu8SetAlphaEf);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A0);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A4);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A8);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061AC);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061B0);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006A0C);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006A74);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006ADC);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00006C44);
#endif

#if FW_VERSION == 100
// symbol: _ZN3vsh10OptionMenu4ShowEv

void vsh::OptionMenu::Show() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(1.0f);
    sys = (paf::View *) paf::View::Find(D_00003438);
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(0, 100.0f);
            D_00006544++;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu4ShowEv);
#endif

#if FW_VERSION == 100
// symbol: _ZN3vsh10OptionMenu4HideEv

void vsh::OptionMenu::Hide() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(0.0f);
    sys = (paf::View *) paf::View::Find(D_00003438);
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(1, 100.0f);
            D_00006544--;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu4HideEv);
#endif

#if FW_VERSION == 100
extern "C" void sceVshCommonGui_ADB52779(s32 mode) {
    if (mode != D_00006538 && D_000064F4 != 0) {
        bool hd = paf::Framework::Instance()->unk90 != 0;
        D_00006538 = mode;
        D_000064F4->SetAnim(0x1000001, 100.0f, 0.0f, 4, D_00006330[hd][mode]);
        if (D_0000653C != 0) {
            D_0000653C->SetAnim(0x1000004, 100.0f, 0.0f, 4, D_00006390[hd][D_00006538]);
        }
        if (D_00006540 != 0) {
            D_00006540->SetAnim(0x1000004, 100.0f, 0.0f, 4, D_00006390[hd][D_00006538]);
        }
    } else {
        sce_paf_private_printf(D_0000614C);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_ADB52779);
#endif

#if FW_VERSION == 100
// symbol: _ZN3vsh10OptionMenu10SetItemNumEi

void vsh::OptionMenu::SetItemNum(int n) {
    bool hd = paf::Framework::Instance()->unk90 != 0;

    if (D_0000653C != 0) {
        D_0000653C->SetItemNum(n);
        D_0000653C->vfunc80(3, 0x1B, D_00003768[hd]);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu10SetItemNumEi);
#endif

#if FW_VERSION < 150
// symbol: _ZN3vsh10OptionMenu11UpdateItemsEv
void vsh::OptionMenu::UpdateItems() {
    bool hd = paf::Framework::Instance()->unk90 != 0;

    if (D_0000653C != 0) {
        D_0000653C->vfunc80(3, 0x1B, D_00003768[hd]);
        D_0000653C->Redraw();
    }
    if (D_00006540 != 0) {
        D_00006540->vfunc80(3, 0x1B, D_00003768[hd]);
        D_00006540->Redraw();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu11UpdateItemsEv);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void vsh::OptionMenu::UpdateItems() {
    if (D_00003B00 == 0) {

    } else {
        ((paf::PhList *) (D_00003B00))->paf::PhList::Redraw();
    }
    if (D_00003B04 == 0) {

    } else {
        ((paf::PhList *) (D_00003B04))->paf::PhList::Redraw();
    }
}
#endif

#if FW_VERSION < 350
s32 vsh::OptionMenu::IsOpen() {
    return D_00003934 != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 *func_00006DB8(void) {
    return &D_000082A0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 *vsh::OptionMenu::ShadowRender() {
    return &D_0000826C;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 *vsh::OptionMenu::ShadowRender() {
    return &D_00003920;
}
#endif

#if FW_VERSION < 350
void func_0000295C(paf::PhWidget *w, paf::PhTimer *t, int n, paf::View *view) {

    if (view != 0) {
        view->PageClose(D_0000393C);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_0000295C);
#endif

#if FW_VERSION == 100
struct CgSysIface34 {
    void *unk00[0x34 / 4];
    void (*unk34)(s32 dir, float time);
};

void func_00002988(paf::PhWidget *w, paf::PhEvent *e, paf::View *view) {

    if (view != 0) {
        view->PageClose(D_0000393C);
    }
    D_00003934 = 0;
    D_000064F4 = 0;
    D_0000393C[0] = 0;
    D_00006538 = 0;
    D_0000653C = 0;
    D_00006540 = 0;
    paf::View *sys = paf::View::Find(D_00003438);
    if (sys == 0) {
        return;
    }
    CgSysIface34 *iface = (CgSysIface34 *) sys->GetInterface(1);
    if (iface == 0) {
        return;
    }
    while (D_00006544 != 0) {
        if (D_00006544 > 0) {
            iface->unk34(1, 100.0f);
            D_00006544--;
        } else if (D_00006544 < 0) {
            iface->unk34(0, 100.0f);
            D_00006544++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002988);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_429664DE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu18SetTheme_ColorModeEi);
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00008148);

#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002C7C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00007FB8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00008148);

#endif

#if FW_VERSION == 100
/* the OptionMenu layout tables ([hd][type]): their constructors are this TU's static initialization
   (func_00002C7C, called by _GLOBAL__I func_00002CE8 from .ctors); the unit owns their .bss and .ctors entry */
vec4 D_00006330[2][3] = {
    {vec4(370.0f, 0.0f, 0.0f, 1.0f), vec4(330.0f, 0.0f, 0.0f, 1.0f), vec4(185.0f, 0.0f, 0.0f, 1.0f)},
    {vec4(360.0f, 0.0f, 0.0f, 1.0f), vec4(330.0f, 0.0f, 0.0f, 1.0f), vec4(175.0f, 0.0f, 0.0f, 1.0f)},
};
vec4 D_00006390[2][3] = {
    {vec4(100.0f, 0.0f, 0.0f, 1.0f), vec4(140.0f, 0.0f, 0.0f, 1.0f), vec4(100.0f, 0.0f, 0.0f, 1.0f)},
    {vec4(110.0f, 0.0f, 0.0f, 1.0f), vec4(140.0f, 0.0f, 0.0f, 1.0f), vec4(110.0f, 0.0f, 0.0f, 1.0f)},
};
vec4 D_000063F0[2][4] = {
    {vec4(-166.0f, 0.0f, 0.0f, 1.0f), vec4(-240.0f, 0.0f, 0.0f, 1.0f), vec4(-56.0f, 0.0f, 0.0f, 1.0f),
     vec4(-130.0f, 0.0f, 0.0f, 1.0f)},
    {vec4(-166.0f, 0.0f, 0.0f, 1.0f), vec4(-240.0f, 0.0f, 0.0f, 1.0f), vec4(-46.0f, 0.0f, 0.0f, 1.0f),
     vec4(-120.0f, 0.0f, 0.0f, 1.0f)},
};
vec4 D_00006470[2][4] = {
    {vec4(36.0f, 272.0f, 0.0f, 1.0f), vec4(74.0f, 272.0f, 0.0f, 1.0f), vec4(296.0f, 272.0f, 0.0f, 1.0f),
     vec4(74.0f, 272.0f, 0.0f, 1.0f)},
    {vec4(46.0f, 272.0f, 0.0f, 1.0f), vec4(74.0f, 272.0f, 0.0f, 1.0f), vec4(286.0f, 272.0f, 0.0f, 1.0f),
     vec4(74.0f, 272.0f, 0.0f, 1.0f)},
};
#else
void func_00002CE8(void) {
    func_00002C7C(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000072AC(void) {
    func_00002C7C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_000072CC);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_000072DC);
#endif

#if FW_VERSION == 150
void func_000071F0(void) {
    func_00002C7C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
void func_000071EC(void) {
    func_00002C7C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
Class_00008148::~Class_00008148() {
}
#endif

#if FW_VERSION >= 282
void func_00002D08(void) {
    func_00002C7C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002D28);
#endif

#if FW_VERSION == 282
Class_000037F0::~Class_000037F0() {
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002E9C);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002EDC);

INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002F50);

Class_000037F0_2::~Class_000037F0_2() {
}
#endif
