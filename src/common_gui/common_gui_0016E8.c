/* lang: c++ */
/* cflags[100,102,103,150,152]: -O2 -ffunction-sections */
/* cst[100,102,103,150,152]: unmerged */
/* vtables[102,103,150,152]: last */
/* linkonce: last */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#if FW_VERSION >= 102 && FW_VERSION <= 152
/* the shadow renderer of the option menu lists: a paf::PhSRender with its constructor and destructor
   (defined before the headers: their #pragma interface would keep its vtable and destructors from being emitted) */
class Class_00008148 {
public:
    Class_00008148() : unk4(1), unk8(1), unkC(0x1110140), unk10(0) {}
    virtual ~Class_00008148() {}
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
extern Class_00008148 g_optionMenuShadow;
#endif

#include "common_gui_decls.h"

#if FW_VERSION == 100
#define OM_BASE D_000064F4
#define OM_TYPE D_00006538
#define OM_LIST1 D_0000653C
#define OM_LIST2 D_00006540
#define OM_SHOWCNT D_00006544
#elif FW_VERSION == 102
#define OM_BASE D_000082B8
#define OM_TYPE D_000082FC
#define OM_LIST1 D_0000653C
#define OM_LIST2 D_00006540
#define OM_SHOWCNT D_00008308
#elif FW_VERSION == 103
#define OM_BASE D_000082D8
#define OM_TYPE D_0000831C
#define OM_LIST1 D_0000653C
#define OM_LIST2 D_00006540
#define OM_SHOWCNT D_00008328
#elif FW_VERSION >= 150 && FW_VERSION < 200
#define OM_BASE D_00008284
#define OM_TYPE D_000082C8
#define OM_LIST1 D_000082CC
#define OM_LIST2 D_000082D0
#define OM_SHOWCNT D_000082D4
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh13MessageDialog20ResetDialogCloseTimeEv);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_614630E6);
#endif

#if FW_VERSION < 201
/* checked downcast; the widget expression is evaluated three times */
#define WIDGET_CAST(T, w) ((w) != 0 && (w)->vIsInherit(T::WidgetType()) ? (T *) (w) : 0)

static inline paf::PhMenuList *FindMenuList(const char *name) {
    return WIDGET_CAST(paf::PhMenuList, OM_BASE->FindChild(name, 2));
}

/* vsh::OptionMenu::Open (name from its messages; the exported C++ name is not known) */
#endif

#if FW_VERSION == 100
#define OM_OPEN sceVshCommonGui_7B52F0E6
#elif FW_VERSION < 150
#define OM_OPEN func_00006000
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
/* the OptionMenu layout tables, one row per system language (defined at the end of the unit) */
extern const float D_00007E94[][4]; /* base x ([language][size type]) */
extern const float D_00007F24[][4]; /* list width ([language][size type]) */
extern const float D_00007FB4[][4]; /* base part x ([language][part]) */
extern const float D_00008044[][4]; /* base part width ([language][part]) */
int scePaf_86926BB9(paf::PhList *list, int colNum);
}

extern "C" void sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *base, int type,
                                         const char *list1, const char *list2, bool center) {
    int lang = paf::Framework::Instance()->unk90;

    if (D_00003934 == 0) {
        view->PageOpen(page, 0, 0);
        D_00003934 = (paf::PhWidget *) view->FindWidget(page);
        if (D_00003934 != 0) {
            D_00003934->SetDeleteCB(func_00002988, 0);
            sce_paf_private_strcpy(D_0000393C, page);
            OM_BASE = (paf::PhWidget *) view->FindWidget(base);
            OM_BASE->SetPos(vec4(480.0f, 0.0f, 0.0f, 1.0f));
            vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
            paf::View *sys = paf::View::Find("system_plugin");
            if (sys != 0) {
                OM_BASE->SetTexture(sys->GetTexture("tex_optionmenu_base"), 0);
                CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
                if (iface != 0) {
                    iface->unk10(&color.x, &color.y, &color.z, 0);
                }
            }
            if (OM_BASE->vIsInherit(paf::PhPlane::WidgetType())) {
                OM_BASE->SetColor(color);
                OM_BASE->SetSize(vec4(480.0f, 272.0f, 0.0f, 1.0f));
            } else {
                int k = 0;
                for (int i = 0; i < OM_BASE->children.count; i++) {
                    paf::PhWidget *child = (paf::PhWidget *) OM_BASE->GetChild(i);
                    if (child->vIsInherit(paf::PhPlane::WidgetType())) {
                        child->SetColor(color);
                        child->SetPos(vec4(D_00007FB4[lang][k], 0.0f, 0.0f, 1.0f));
                        child->SetSize(vec4(D_00008044[lang][k], 272.0f, 0.0f, 1.0f));
                        k++;
                    }
                }
            }
            D_00003934->SetVisible(1, 0.0f);
            ((paf::PhSRender *) &g_optionMenuShadow)->SetStyle(6, 9);
            OM_TYPE = type;
            if (list1 != 0) {
                OM_LIST1 = FindMenuList(list1);
                if (OM_LIST1 != 0) {
                    scePaf_86926BB9(OM_LIST1, 1);
                    vec4 pos = OM_LIST1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
                    OM_LIST1->SetPos(vec4(-235.0f, pos.y, pos.z, 1.0f));
                    OM_LIST1->SetSize(vec4(D_00007F24[lang][OM_TYPE], 0.0f, 0.0f, 1.0f));
                    int style;
                    OM_LIST1->vfunc8C(0xE, style);
                    OM_LIST1->vfunc6C(0xE, (style & ~0xF) | 1);
                    OM_LIST1->vfunc70(0x31, 20.0f);
                    OM_LIST1->vfunc68(0x32, center);
                    OM_LIST1->vfunc80(3, 0x1B, D_00003768[lang]);
                    OM_LIST1->SetShadowRender((paf::PhSRender *) &g_optionMenuShadow);
                }
            }
            if (list2 != 0) {
                OM_LIST2 = FindMenuList(list2);
                if (OM_LIST2 != 0) {
                    scePaf_86926BB9(OM_LIST2, 1);
                    vec4 pos = OM_LIST2->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
                    OM_LIST2->SetPos(vec4(-235.0f, pos.y, pos.z, 1.0f));
                    OM_LIST2->SetSize(vec4(D_00007F24[lang][OM_TYPE], 0.0f, 0.0f, 1.0f));
                    int style;
                    OM_LIST2->vfunc8C(0xE, style);
                    OM_LIST2->vfunc6C(0xE, (style & ~0xF) | 1);
                    OM_LIST2->vfunc70(0x31, 20.0f);
                    OM_LIST2->vfunc68(0x32, center);
                    OM_LIST2->vfunc80(3, 0x1B, D_00003768[lang]);
                    OM_LIST2->SetShadowRender((paf::PhSRender *) &g_optionMenuShadow);
                }
            }
        } else {
            sce_paf_private_printf("OptionMenu::Open\tpage '%s' not found\n", page);
        }
    }
    if (D_00003934 == 0 || sce_paf_private_strcmp(D_0000393C, page) != 0) {
        sce_paf_private_printf("OptionMenu::Open\tinvalid page name '%s'\n", page);
        return;
    }
    view->PageActivate(D_0000393C);
    if (OM_BASE != 0) {
        D_00003934->KillTimerCB(10);
        vsh::OptionMenu::Show();
        vec4 v;
        v.x = D_00007E94[lang][OM_TYPE];
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
        OM_BASE->SetAnim(0x1000001, 100.0f, 0.0f, 4, v);
        paf::View *sys = paf::View::Find("system_plugin");
        if (sys != 0) {
            CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
            if (iface != 0) {
                sys->PlaySound("snd_option");
            }
        }
    } else {
        sce_paf_private_printf("OptionMenu::Open\tbase '%s' not found\n", base);
    }
}
#endif

#if FW_VERSION < 150
extern "C" void OM_OPEN(paf::View *view, const char *page, const char *base, int type,
                                         const char *list1, const char *list2) {
    bool hd = paf::Framework::Instance()->unk90 != 0;

    if (D_00003934 == 0) {
        view->PageOpen(page, 0, 0);
        D_00003934 = (paf::PhWidget *) view->FindWidget(page);
        if (D_00003934 != 0) {
            D_00003934->SetDeleteCB(func_00002988, 0);
            sce_paf_private_strcpy(D_0000393C, page);
            OM_BASE = (paf::PhWidget *) view->FindWidget(base);
            OM_BASE->SetPos(vec4(480.0f, 0.0f, 0.0f, 1.0f));
            vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
            paf::View *sys = paf::View::Find("system_plugin");
            if (sys != 0) {
                OM_BASE->SetTexture(sys->GetTexture("tex_optionmenu_base"), 0);
                CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
                if (iface != 0) {
                    iface->unk10(&color.x, &color.y, &color.z, 0);
                }
            }
            if (OM_BASE->vIsInherit(paf::PhPlane::WidgetType())) {
                OM_BASE->SetColor(color);
                OM_BASE->SetSize(vec4(480.0f, 272.0f, 0.0f, 1.0f));
            } else {
                int k = 0;
                for (int i = 0; i < OM_BASE->children.count; i++) {
                    paf::PhWidget *child = (paf::PhWidget *) OM_BASE->GetChild(i);
                    if (child->vIsInherit(paf::PhPlane::WidgetType())) {
                        child->SetColor(color);
                        child->SetPos(D_000063F0[hd][k]);
                        child->SetSize(D_00006470[hd][k]);
                        k++;
                    }
                }
            }
            D_00003934->SetVisible(1, 0.0f);
#if FW_VERSION >= 102
            ((paf::PhSRender *) &g_optionMenuShadow)->SetStyle(6, 9);
#endif
            OM_TYPE = type;
            if (list1 != 0) {
                D_0000653C = FindMenuList(list1);
                if (D_0000653C != 0) {
                    vec4 pos = D_0000653C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
                    D_0000653C->SetPos(vec4(-235.0f, pos.y, pos.z, 1.0f));
                    D_0000653C->SetSize(D_00006390[hd][OM_TYPE]);
                    int style;
                    D_0000653C->vfunc8C(0xE, style);
                    D_0000653C->vfunc6C(0xE, (style & ~0xF) | 1);
                    D_0000653C->vfunc70(0x30, 20.0f);
                    D_0000653C->vfunc80(3, 0x1B, D_00003768[hd]);
#if FW_VERSION >= 102
                    D_0000653C->SetShadowRender((paf::PhSRender *) &g_optionMenuShadow);
#endif
                }
            }
            if (list2 != 0) {
                D_00006540 = FindMenuList(list2);
                if (D_00006540 != 0) {
                    vec4 pos = D_00006540->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
                    D_00006540->SetPos(vec4(-235.0f, pos.y, pos.z, 1.0f));
                    D_00006540->SetSize(D_00006390[hd][OM_TYPE]);
                    int style;
                    D_00006540->vfunc8C(0xE, style);
                    D_00006540->vfunc6C(0xE, (style & ~0xF) | 1);
                    D_00006540->vfunc70(0x30, 20.0f);
                    D_00006540->vfunc80(3, 0x1B, D_00003768[hd]);
#if FW_VERSION >= 102
                    D_00006540->SetShadowRender((paf::PhSRender *) &g_optionMenuShadow);
#endif
                }
            }
        } else {
            sce_paf_private_printf("OptionMenu::Open\tpage '%s' not found\n", page);
        }
    }
    if (D_00003934 == 0 || sce_paf_private_strcmp(D_0000393C, page) != 0) {
        sce_paf_private_printf("OptionMenu::Open\tinvalid page name '%s'\n", page);
        return;
    }
    view->PageActivate(D_0000393C);
    if (OM_BASE != 0) {
        D_00003934->KillTimerCB(10);
        vsh::OptionMenu::Show();
        float duration = 100.0f;
        OM_BASE->SetAnim(0x1000001, duration, 0.0f, 4, D_00006330[hd][OM_TYPE]);
        paf::View *sys = paf::View::Find("system_plugin");
        if (sys != 0) {
            CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
            if (iface != 0) {
                sys->PlaySound("snd_option");
            }
        }
    } else {
        sce_paf_private_printf("OptionMenu::Open\tbase '%s' not found\n", base);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003438);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_CBD3BD66);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_F4D1E387);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00006080);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000608C);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003454);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000060C8);
#endif

#if FW_VERSION < 201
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
    if (OM_BASE != 0) {
        OM_BASE->SetAnim(0x1000001, 100.0f, 100.0f, 4, vec4(480.0f, 0.0f, 0.0f, 1.0f));
        D_00003934->SetTimeout(10, 200.0f, func_0000295C, view);
    } else {
        D_00003934->SetTimeout(10, 0.0f, func_0000295C, view);
    }
}
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh10OptionMenu8SetAlphaEf
void vsh::OptionMenu::SetAlpha(float alpha) {
    if (D_00003934 != 0) {
        float duration = 200.0f;
        D_00003934->SetAnim(0x1000003, duration, 0.0f, 0, vec4(alpha, 0.0f, 0.0f, 1.0f));
    } else {
        sce_paf_private_printf("OptionMenu::Show\toptionmenu page not opened\n");
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000614C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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

#if FW_VERSION >= 200 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003768);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00003798);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000379C);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A0);
#endif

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

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A4);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037A8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_0000390C);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000037AC);
#endif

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

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A0);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A4);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061A8);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061AC);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061B0);

INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_000061B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void vsh::OptionMenu::Show() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(1.0f);
    sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(0, 100.0f);
            OM_SHOWCNT++;
        }
    }
}

void vsh::OptionMenu::Hide() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(0.0f);
    sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(1, 100.0f);
            OM_SHOWCNT--;
        }
    }
}


extern "C" void func_00006ADC(s32 mode) {
    if (mode != OM_TYPE && OM_BASE != 0) {
        bool hd = paf::Framework::Instance()->unk90 != 0;
        OM_TYPE = mode;
        OM_BASE->SetAnim(0x1000001, 100.0f, 0.0f, 4, D_00006330[hd][mode]);
        if (OM_LIST1 != 0) {
            OM_LIST1->SetAnim(0x1000004, 100.0f, 0.0f, 4, D_00006390[hd][OM_TYPE]);
        }
        if (OM_LIST2 != 0) {
            OM_LIST2->SetAnim(0x1000004, 100.0f, 0.0f, 4, D_00006390[hd][OM_TYPE]);
        }
    } else {
        sce_paf_private_printf("OptionMenu::SetSizeType\toptionmenu base not found\n");
    }
}

// symbol: _ZN3vsh10OptionMenu10SetItemNumEi
void vsh::OptionMenu::SetItemNum(int n) {
    bool hd = paf::Framework::Instance()->unk90 != 0;

    if (OM_LIST1 != 0) {
        OM_LIST1->SetItemNum(n);
        OM_LIST1->vfunc80(3, 0x1B, D_00003768[hd]);
        OM_LIST1->SetShadowRender((paf::PhSRender *)&g_optionMenuShadow);
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 200)
// symbol: _ZN3vsh10OptionMenu4ShowEv
void vsh::OptionMenu::Show() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(1.0f);
    sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(0, 100.0f);
            OM_SHOWCNT++;
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu4ShowEv);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 200)
// symbol: _ZN3vsh10OptionMenu4HideEv
void vsh::OptionMenu::Hide() {
    paf::View *sys;
    CgSysIface *iface;

    SetAlpha(0.0f);
    sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk34(1, 100.0f);
            OM_SHOWCNT--;
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 350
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
        sce_paf_private_printf("OptionMenu::SetSizeType\toptionmenu base not found\n");
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void sceVshCommonGui_ADB52779(s32 mode) {
    if (mode != OM_TYPE) {
        if (OM_BASE != 0) {
            s32 hd = paf::Framework::Instance()->unk90;
            OM_TYPE = mode;
            vec4 v;
            v.x = D_00007E94[hd][mode];
            v.y = 0.0f;
            v.z = 0.0f;
            v.w = 1.0f;
            OM_BASE->SetAnim(0x1000001, 100.0f, 0.0f, 4, v);
            if (OM_LIST1 != 0) {
                v.x = D_00007F24[hd][OM_TYPE];
                v.y = 0.0f;
                v.z = 0.0f;
                v.w = 1.0f;
                OM_LIST1->SetAnim(0x1000004, 100.0f, 0.0f, 4, v);
            }
            if (OM_LIST2 != 0) {
                v.x = D_00007F24[hd][OM_TYPE];
                v.y = 0.0f;
                v.z = 0.0f;
                v.w = 1.0f;
                OM_LIST2->SetAnim(0x1000004, 100.0f, 0.0f, 4, v);
            }
        } else {
            sce_paf_private_printf("OptionMenu::SetSizeType\toptionmenu base not found\n");
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", sceVshCommonGui_ADB52779);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 200)
// symbol: _ZN3vsh10OptionMenu10SetItemNumEi
void vsh::OptionMenu::SetItemNum(int n) {
#if FW_VERSION < 150
    bool hd = paf::Framework::Instance()->unk90 != 0;
#else
    int hd = paf::Framework::Instance()->unk90;
#endif

    if (OM_LIST1 != 0) {
        OM_LIST1->SetItemNum(n);
        OM_LIST1->vfunc80(3, 0x1B, D_00003768[hd]);
#if FW_VERSION >= 150
        OM_LIST1->SetShadowRender((paf::PhSRender *)&g_optionMenuShadow);
#endif
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu10SetItemNumEi);
#endif

#if FW_VERSION < 200
// symbol: _ZN3vsh10OptionMenu11UpdateItemsEv
void vsh::OptionMenu::UpdateItems() {
#if FW_VERSION < 150
    bool hd = paf::Framework::Instance()->unk90 != 0;
#else
    int hd = paf::Framework::Instance()->unk90;
#endif

    if (OM_LIST1 != 0) {
        OM_LIST1->vfunc80(3, 0x1B, D_00003768[hd]);
        OM_LIST1->Redraw();
    }
    if (OM_LIST2 != 0) {
        OM_LIST2->vfunc80(3, 0x1B, D_00003768[hd]);
        OM_LIST2->Redraw();
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/common_gui_0016E8", _ZN3vsh10OptionMenu11UpdateItemsEv);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void vsh::OptionMenu::UpdateItems() {
    if (D_00003B00 == 0) {

    } else {
        D_00003B00->Redraw();
    }
    if (D_00003B04 == 0) {

    } else {
        D_00003B04->Redraw();
    }
}
#endif

#if FW_VERSION < 350
s32 vsh::OptionMenu::IsOpen() {
    return D_00003934 != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 *vsh::OptionMenu::ShadowRender() {
#if FW_VERSION <= 152
    return (s32 *) &g_optionMenuShadow;
#else
    return &D_0000826C;
#endif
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

#if FW_VERSION < 201
void func_00002988(paf::PhWidget *w, paf::PhEvent *e, paf::View *view) {

    if (view != 0) {
        view->PageClose(D_0000393C);
    }
    D_00003934 = 0;
    OM_BASE = 0;
    D_0000393C[0] = 0;
    OM_TYPE = 0;
    OM_LIST1 = 0;
    OM_LIST2 = 0;
    paf::View *sys = paf::View::Find("system_plugin");
    if (sys == 0) {
        return;
    }
    CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
    if (iface == 0) {
        return;
    }
    while (OM_SHOWCNT != 0) {
        if (OM_SHOWCNT > 0) {
            iface->unk34(1, 100.0f);
            OM_SHOWCNT--;
        } else if (OM_SHOWCNT < 0) {
            iface->unk34(0, 100.0f);
            OM_SHOWCNT++;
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/common_gui_0016E8", D_00008148);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/common_gui_0016E8", func_00002C7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
/* the OptionMenu layout tables, one row per system language */
extern const float D_00007E94[][4] = { /* base x by size type */
    {370.0f, 330.0f, 240.0f, 185.0f},
    {360.0f, 330.0f, 240.0f, 175.0f},
    {320.0f, 315.0f, 240.0f, 135.0f},
    {320.0f, 264.0f, 240.0f, 135.0f},
    {320.0f, 300.0f, 240.0f, 135.0f},
    {320.0f, 313.0f, 240.0f, 135.0f},
    {320.0f, 330.0f, 240.0f, 135.0f},
    {320.0f, 290.0f, 240.0f, 135.0f},
    {320.0f, 270.0f, 240.0f, 115.0f},
};
extern const float D_00007F24[][4] = { /* list width by size type */
    {100.0f, 140.0f, 230.0f, 100.0f},
    {110.0f, 140.0f, 230.0f, 110.0f},
    {150.0f, 155.0f, 230.0f, 150.0f},
    {150.0f, 206.0f, 230.0f, 150.0f},
    {150.0f, 170.0f, 230.0f, 150.0f},
    {150.0f, 157.0f, 230.0f, 150.0f},
    {150.0f, 140.0f, 230.0f, 150.0f},
    {150.0f, 180.0f, 230.0f, 150.0f},
    {150.0f, 200.0f, 230.0f, 150.0f},
};
extern const float D_00007FB4[][4] = { /* x of each base part */
    {-166.0f, -240.0f, -56.0f, -130.0f},
    {-166.0f, -240.0f, -46.0f, -120.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
    {-166.0f, -240.0f, -6.0f, -80.0f},
};
extern const float D_00008044[][4] = { /* width of each base part */
    {36.0f, 74.0f, 296.0f, 74.0f},
    {46.0f, 74.0f, 286.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
    {86.0f, 74.0f, 246.0f, 74.0f},
};
/* list style 0x1B value ([language]) */
extern const float D_00003768[] = {7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f, 7.0199995f};
#endif

#if FW_VERSION < 150
/* list style 0x1B value ([hd]) */
extern const float D_00003768[2] = {7.0199995f, 7.0199995f};
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
Class_00008148 g_optionMenuShadow;
#endif

#if FW_VERSION >= 201
void func_00002CE8(void) {
    func_00002C7C(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000071EC(void) {
    func_00002C7C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
