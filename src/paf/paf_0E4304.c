/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270 || FW_VERSION == 282
Class_0019A4A0::~Class_0019A4A0() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DDDE8);
#endif

#if FW_VERSION == 282
void func_000E433C(struct Unk_func_000E433C_0 *arg0) {
    func_000FEDBC(arg0->unk1E8);
}

s32 func_000E4358(struct Unk_func_000E4358_0 *arg0) {
    return arg0->unk1E8->unk20->unk148;
}

void func_000E4368(struct Unk_func_000E4368_0 *arg0) {
    func_000CEE18(arg0->unk1E8->unk20);
}

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_000D0648(arg0->unk1E8->unk20);
}

void func_000E43A8(struct Unk_func_000E43A8_0 *arg0) {
    func_000D0580(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E43C8);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_000E4408(struct Unk_func_000E4408_0 *arg0) {
    func_000D0E94(arg0->unk1E8->unk20);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk1E8->unk20->unk194 = arg1;
}

void func_000E4438(struct Unk_func_000E4438_0 *arg0, s32 arg1, s32 arg2) {
    func_000CEEAC(arg0->unk1E8->unk20, arg1, arg2 & 0xFF);
}
#endif

s32 func_000E445C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D0 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E4488(void) {
    return D_001A47D0;
}

s32 func_000E4494(void) {
    return D_001A47D0;
}

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E3EE0);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008A628);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008CA8C);
#endif

#if FW_VERSION == 100
extern "C" void hWD2_0008A810(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0008A810(char *p);

void func_0008A810(char *p) {
    *(void **)p = ((char*)&D_0012EA98);
    hWD2_0008A810(p);
}
#endif

#if FW_VERSION < 282
Class_0012EA98::~Class_0012EA98() {
}
#endif

#if FW_VERSION < 280
s32 func_0008A898(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), s32 *, (0x144 + LAYOUT_150_P4));
}

#if FW_VERSION == 100
void func_0008A8A8(void *arg0, s32 idx, s32 a) {
    func_000CEE18((struct PafDequeOwner *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, (0x1C + LAYOUT_280_P4)), idx, a);
}
#else
void func_0008A8A8(void *arg0) {
    func_000CEE18(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf11PhLabelText14ReleaseSurfaceEv);
#endif

#if FW_VERSION < 200
void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_000D0648(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DE0F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008A8E8);
#endif

#if FW_VERSION == 100
float func_0008A8E8(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x154);
}
#endif

#if FW_VERSION < 280
void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(M2C_FIELD(arg0->unk1E8, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZNK3paf11PhLabelText12GetTextWidthEv);
#endif

#if FW_VERSION == 100
float paf::PhLabelText::GetTextWidth() const {
    void *arg0 = (void *) this;
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x130);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
void func_0008CBA4(void *arg0, s32 arg1) {
    func_0007949C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, (0x1C + LAYOUT_280_P4)), arg1);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf11PhLabelText21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    M2C_FIELD(M2C_FIELD(arg0->unk1E8, void **, 0x1C), s32 *, 0x194) = arg1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DE188);
#endif

#if FW_VERSION == 100
void d8A928(char *p) __asm__("func_0008A928");

void d8A928(char *p) {
    ((void(*)(void *))func_000A2128)(*(void **)(p + 0x1E8));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008A928);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E408C);

void func_0008A8A8(void *arg0) {
    func_000CEE18(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, (0x1C + LAYOUT_280_P4)));
}

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf11PhLabelText14ReleaseSurfaceEv);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E40DC);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E40FC);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(M2C_FIELD(arg0->unk1E8, s32 *, (0x1C + LAYOUT_280_P4)));
}

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_0008CBA4(void *arg0, s32 arg1) {
    func_0007949C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, (0x1C + LAYOUT_280_P4)), arg1);
}

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf11PhLabelText21SetPrivateSurfacePoolEPNS_11SurfacePoolE);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E416C);
#endif

#if FW_VERSION < 282
s32 func_0008A944(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_00138A54 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0008A970(void) {
    return D_00138A54;
}

s32 func_0008A97C(void) {
    return D_00138A54;
}
#endif

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A3B8);

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A488);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A4A0);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EA84);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EA98);
#endif

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A574);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A57C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A59C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A5BC);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A5DC);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A18C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A1AC);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A1CC);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A1EC);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A20C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019800C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019802C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019804C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019806C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019905C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019808C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018DFEC);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018E008);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018E024);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018E040);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_00194514);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_001929FC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018E96C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0018E05C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0011C4E4);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0011C500);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0011C51C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0011C538);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0011C554);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EB6C);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EB88);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EBA4);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EBC0);

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0012EBDC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A5FC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0E4304", D_0019A61C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E44A0);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4728);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E49B0);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN14Class_0019A6C0D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4B28);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN14Class_0019A6C0D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4CA0);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN14Class_0019A6C0D0Ev);
#endif

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4E20);

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4C40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList22HandleFocusSwitchEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
s32 func_000E4F0C(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DECCC);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DED88);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4E08);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList11RemoveChildEPKNS_8PhWidgetE);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008B430);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008B5B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E4F58);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5014);
#endif

#if FW_VERSION == 100
extern "C" void func_000E50D4(char *t, s32 ***c);

extern "C" void func_000E50D4(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E50D4);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008B784);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E50C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList8DrawThisEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5130);
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5390);
#endif

#if FW_VERSION == 100
extern "C" void func_000E8714(paf::PhWidget *);
extern "C" void func_000E8898(paf::PhWidget *);

s32 func_0008B9EC(s32 arg0, s32 id, s32 v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0xE)
        return self->SetStyle(id, v);
    *(s32 *)((char *)self + 0x360) = v;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 3, 0xE, (v & ~0xF0) | 0x30);
    func_000E8714(self);
    func_000E8898(self);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008B9EC);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5428);
#endif

#if FW_VERSION == 100
extern "C" void func_000E8714(paf::PhWidget *);
extern "C" void func_000E8898(paf::PhWidget *);
extern "C" int func_000E54F4(paf::PhWidget *self, int id, float v);

int func_000E54F4(paf::PhWidget *self, int id, float v) {
    if (id != 0x30)
        return self->SetStyle(id, v);
    int r = 0;
    if (v > 0.0f) {
        *(float *)((char *)self + 0x334) = v;
        func_000E8714(self);
        func_000E8898(self);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E54F4);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E528C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E52D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList8GetStyleEiRf);
#endif

#if FW_VERSION < 200
s32 func_0008BABC(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, (0x360 + LAYOUT_150_P4));
    }
    return var_a5;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008BABC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5558);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E55A4);
#endif

#if FW_VERSION == 100
s32 func_000E55A4(void *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x30) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, float *, 0x334);
    }
    return var_a5;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DF30C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DF5E0);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DF8B4);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DFB88);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000DFE5C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008BB34);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008BDE8);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008C09C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008C34C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008C600);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008C8F4);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E55E0);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E58B4);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5B88);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E5E5C);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E6130);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E67A0);
#endif

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList12SetShowStateEii);

#if FW_VERSION == 100
int paf::PhList::GetShowState(int v) {
    int idx = v & 0xFFFF;
    int grp = ((u32) v >> 16) % (u32) (*(s32 *) ((u8 *) this + 0x33C) + 1);

    if (idx >= 200 && grp < *(s32 *) ((u8 *) this + 0x6BC)) {
        PhListGroup &g = (*(PafArray<PhListGroup> *) ((u8 *) this + 0x6B8))[grp];
        idx -= 200;
        if (idx < g.items.count) {
            return *(s32 *) (g.items[idx] + 0x1EC);
        }
    }
    return *(s32 *) ((u8 *) this + 0x1EC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList12GetShowStateEi);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E63C0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008CE10);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E6D80);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E6E18);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000E700C(char *self, s32 idx) {
    if (*(u8 *) (self + 0x330) == 0) return -1;
    if (idx < 0) return -1;
    if (idx >= *(s32 *) (self + 0x338)) return -1;
    if (idx >= *(s32 *) (self + 0x344) && *(s32 *) (self + 0x348) >= idx) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E700C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION < 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008D5B8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E0FB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", scePaf_86926BB9);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008F734);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E7374);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList18PushBackLabelImageEi);

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList19PushBackLabelShadowEi);

INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList12PopBackLabelEi);
#endif

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E7C18);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", _ZN3paf6PhList6RedrawEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}
#endif

#if FW_VERSION == 100
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0x344);
    if (arg0->unk348 < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk348 >= var_s0);
    }
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E7C00);
#endif

#if FW_VERSION == 282
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            arg0->unk0->unkD0(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008F9F8);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008FC50);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008D798);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E1CD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008FEC4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008D95C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E7ECC);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E807C);
#endif

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8348);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E2060);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E7B58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000900EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_00090268);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8410);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8544);
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8714);
#endif

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8898);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008DF84);
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8B48);
#endif

#if FW_VERSION == 100
extern "C" const float D_0019A6AC;

extern "C" void func_000E8C18(char *self, float *p) {
    float t = p[4];
    float v;
    if (t < D_0019A6AC) {
        float a = *(float *)(self + 0x358);
        v = (*(float *)(self + 0x35C) - a) * t + a;
    } else {
        v = *(float *)(self + 0x35C);
    }
    *(float *)(self + 0x354) = v;
    func_000E8714((paf::PhWidget *) self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8C18);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E2880);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E2890);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008EA90);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008E09C);
#endif

#if FW_VERSION == 282
void func_000E8C68(struct Unk_func_000E8C68_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8C78);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8CDC);
#endif

#if FW_VERSION == 100
void free2_1(void *) __asm__("sce_paf_private_free2");

extern "C" void func_000E8E10(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8E10);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8E64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000909C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
void func_00090A3C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000C517C((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00090A3C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0008A2D0((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E2B38);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E2C28);
#endif

#if FW_VERSION == 282
void func_000E8EDC(struct Unk_func_000E8EDC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000C517C((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E8F20);

INCLUDE_ASM("nonmatchings/paf_0E4304", func_000E9010);
#endif

#if FW_VERSION >= 150
s32 func_000E90A0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E90CC(void) {
    return D_001A47D4;
}

s32 func_000E90D8(void) {
    return D_001A47D4;
}

void scePaf_6DD28F44(void) {
    func_000FF044();
}

void func_000E9100(struct Unk_func_000E9100_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_000FF148(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_0019A7B8;
    arg0->unk14 = 0x100;
}

void _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_000FF148(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_0019A7B8;
    arg0->unk14 = 0x100;
}

INCLUDE_ASM("nonmatchings/paf_0E4304", func_0008E3F8);
#endif
