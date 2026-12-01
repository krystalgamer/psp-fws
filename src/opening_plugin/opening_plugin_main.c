/* lang: c++ */
/* cflags[100]: -O2 -fno-merge-constants -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "opening_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000E84(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_0000107C();
    return 0;
}

#if FW_VERSION < 350
void func_0000015C(paf::PhWidget *widget) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(widget);

    if (model != 0) {
        model->SetPatchDivide(4);
        model->SetFrameRepeat(0);
    }
    D_000017E0 = 0;
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_0000015C);
#endif

#if FW_VERSION < 350
void func_000001D0(paf::PhModel *widget, const char *name) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(widget);

    if (model != 0) {
        model->SetModel((void *) D_000017DC->GetModel(name), 0);
        model->SetFrameRepeat(0);
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000001D0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CB8);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CBC);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CC4);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CD0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CE0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003CF4);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D04);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D1C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D30);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D50);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D6C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003D9C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003DC0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E6C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E74);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E7C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E80);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E90);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003E9C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000013D4);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003ECC);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000013E0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000013E4);
#endif

#if FW_VERSION < 350
// symbol: func_00000258

void func_00000258(paf::PhModel *model) {
    char name[0x40];

    sce_paf_private_snprintf(name, sizeof(name), "mdl_%02d", ++D_000017E0);
    func_000001D0(model, name);
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000258);
#endif

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000002AC);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00003F04);

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000005A0);
#endif

#if FW_VERSION == 100
// symbol: func_00000570

void func_00000570(void) {
    s32 flags;
    s32 cur;
    s32 req;

    flags = D_00001780;
    cur = flags;
    if (flags == 0 || flags == 0x80) {
        req = D_000017F8;
        if (req & 0x78) {
            if (D_0000177C != 0) {
                ((void (*)(s32)) D_0000177C)(0);
                D_0000177C = 0;
                cur = D_00001780;
            }
            if (cur == 0) {
                paf::View::Unload(D_000017DC, NULL);
            }
        } else if (req & 0x4) {
            D_00001780 = flags | 0x20;
            func_000002AC(D_00001434, D_00001420);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000570);
#endif

#if FW_VERSION < 271
void func_00000630(void) {
    D_00001780 &= ~1;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000630);
#endif

#if FW_VERSION < 271
void func_00000658(void) {
    D_00001780 &= ~0x80;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000658);
#endif

#if FW_VERSION < 271
void func_00000680(void) {
    D_00001780 &= ~0x2;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000680);
#endif

#if FW_VERSION < 271
void func_000006A8(void) {
    D_00001780 &= ~0x4;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000006A8);
#endif

#if FW_VERSION < 271
void func_000006D0(void) {
    D_00001780 &= ~0x8;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000006D0);
#endif

#if FW_VERSION < 271
void func_000006F8(void) {
    D_00001780 &= ~0x40;
    func_00000570();
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000006F8);
#endif

#if FW_VERSION == 100
// symbol: func_00000720

void func_00000720(void) {
    D_00001780 = (D_00001780 & ~0x20) | 0x100;
    D_00001774->DestroyWidget();
    D_00001774 = NULL;
    if (D_0000177C != 0) {
        ((void (*)(s32)) D_0000177C)(1);
        D_0000177C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000720);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000888);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001810);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001420);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001434);

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_0000076C);
#endif

#if FW_VERSION == 260
void func_0000076C(void) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) ("topmenu_plugin")));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(M2C_UNK), 0x10)(0xD);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000076C(void) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) ("topmenu_plugin")));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(M2C_UNK), 0x14)(0xD);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000076C(void) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) ("topmenu_plugin")));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(M2C_UNK), 0x1C)(0xC);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0000076C(void) {
    paf::View *topmenu;
    TopMenuIface *iface;

    topmenu = (paf::View *) paf::View::Find("topmenu_plugin");
    if (topmenu != NULL) {
        iface = (TopMenuIface *) topmenu->GetInterface(1);
        if (iface != NULL) {
            iface->unk18(0xA);
        }
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000790);
#endif

#if FW_VERSION == 282
void func_00000790(void) {
    s32 temp_v0;
    struct Unk_func_00000790_temp_v0_2 *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) ("topmenu_plugin")));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk10(0xD);
        }
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_000007D8

void func_000007D8(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk24(1, 0.0f);
            iface->unk30(0, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000007D8);
#endif

#if FW_VERSION < 201
// symbol: func_00000840

void func_00000840(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk28(1, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000840);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001468);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001430);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001510);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001478);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001484);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001490);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000014A4);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000014B8);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000014CC);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000014E0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000014F8);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001514);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001528);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00004050);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001548);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001558);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001570);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001588);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015A0);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015B8);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015C8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001590);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001670);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015D8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000019E4);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015E4);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015EC);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001A04);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015F8);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001600);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001608);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001614);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000161C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001628);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001630);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000163C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000164C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001658);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000166C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001734);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001674);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000167C);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000015F4);
#endif

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000168C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_00001698);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_0000169C);

INCLUDE_RODATA("nonmatchings/opening_plugin_main", D_000016A0);

#if FW_VERSION == 100
// symbol: func_0000088C

void func_0000088C(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk24(0, 500.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_0000088C);
#endif

#if FW_VERSION == 100
// symbol: func_000008F0

void func_000008F0(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk28(0, 500.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000008F0);
#endif

#if FW_VERSION < 201
// symbol: func_0000093C

void func_0000093C(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk34(1, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_0000093C);
#endif

#if FW_VERSION < 201
// symbol: func_00000988

void func_00000988(void) {
    paf::View *view;
    OpeningIface *iface;

    view = (paf::View *) paf::View::Find(D_00001468);
    if (view != NULL) {
        iface = (OpeningIface *) view->GetInterface(1);
        if (iface != NULL) {
            iface->unk34(0, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000988);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009D4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000B48);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000009FC_v300);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000A8C);

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000B60);
#endif

void func_000009FC(s32 arg0) {
    D_000017F8 |= arg0;
    func_00000570();
}

#if FW_VERSION < 282
void func_000009C0(s32 arg0) {
    D_0000177C = arg0;
}
#else
void func_00000A24(s32 arg0) {
    D_000017FC = arg0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000BE0);
#endif

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000A30);

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000A90);

INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000AE0);

#if FW_VERSION == 103
void func_00000DD0(void) {
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000E44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00000E00(void) {
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION < 103
void func_00000D8C(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000E28);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00000E84);
#else
void func_00000E84(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_000017A8));
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000010EC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00001194);
#endif

#if FW_VERSION >= 303
void func_00001194(void) {
    func_000010EC(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000011B4);
#endif

#if FW_VERSION >= 303
void func_000011B4(void) {
    func_000010EC(0, 0xFFFF);
}
#endif

VStr::~VStr() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p) : ptr(p) {
    AddRef();
}

#if FW_VERSION >= 282
VStr &VStr::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_00001274);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/opening_plugin_main", func_000012EC);
#endif

#if FW_VERSION >= 303
void func_000012EC(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif
