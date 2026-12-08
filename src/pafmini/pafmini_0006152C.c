/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0006152C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00061558(void) {
    return D_000E123C;
}

s32 func_00061564(void) {
    return D_000E123C;
}

void scePaf_6DD28F44(void) {
    func_00074B60();
}

void func_0006158C(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_00074BEC(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_000D8990;
    arg0->unk14 = 0x100;
}

void _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_00074BEC(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_000D8990;
    arg0->unk14 = 0x100;
}

Class_000D8990::~Class_000D8990() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_00074E7C(((struct Unk_scePaf_95708BC0_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_00074E84(((struct Unk_scePaf_DEF9EBE7_0 *) this)->unk1E8);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_00074E8C(((struct Unk_scePaf_C85155C9_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_00074E94(((struct Unk_scePaf_F23F3226_0 *) this)->unk1E8);
}

void paf::PhMicon::SetBGColor(vec4 const &c) {
    func_00074E9C(*(void **) ((u8 *) this + 0x1E8), c);
}

void paf::PhMicon::GetBGColor() const {
    struct Unk_scePaf_86A5AE7D_0 *arg0 = (struct Unk_scePaf_86A5AE7D_0 *) this;
    func_00074EA4(arg0->unk1E8);
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    struct Unk_scePaf_5A8D4BDB_0 *arg0 = (struct Unk_scePaf_5A8D4BDB_0 *) this;
    func_00074ED8(arg0->unk1E8);
}

void paf::PhMicon::Play() {
    func_00074EE0(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::Stop() {
    func_00074EE8(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::SetChannels(int n) {
    func_00074EF0(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetChannels() const {
    struct Unk_scePaf_05073826_0 *arg0 = (struct Unk_scePaf_05073826_0 *) this;
    func_00074EF8(arg0->unk1E8);
}

void paf::PhMicon::SetRepeat(int n) {
    func_00074F00(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetRepeat() const {
    struct Unk_scePaf_224C33F0_0 *arg0 = (struct Unk_scePaf_224C33F0_0 *) this;
    func_00074F08(arg0->unk1E8);
}

void paf::PhMicon::SetVolume(float v) {
    func_00074F10(*(void **) ((u8 *) this + 0x1E8), v);
}

void paf::PhMicon::GetVolume() const {
    struct Unk_scePaf_FA78AF39_0 *arg0 = (struct Unk_scePaf_FA78AF39_0 *) this;
    func_00074F18(arg0->unk1E8);
}

void paf::PhMicon::SetLoop(float a, float b) {
    func_00074F24(*(void **) ((u8 *) this + 0x1E8), a, b);
}

void paf::PhMicon::GetLoop() const {
    struct Unk_scePaf_DE75C2BA_0 *arg0 = (struct Unk_scePaf_DE75C2BA_0 *) this;
    func_00074F2C(arg0->unk1E8);
}

void paf::PhMicon::Enable(int id, bool on) {
    func_00074F34(*(void **) ((u8 *) this + 0x1E8), id, on);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    struct Unk_scePaf_8A51BA1E_0 *arg0 = (struct Unk_scePaf_8A51BA1E_0 *) this;
    func_00074F3C(arg0->unk1E8);
}

void paf::PhMicon::GetWidth() const {
    struct Unk_scePaf_0FFA3ECE_0 *arg0 = (struct Unk_scePaf_0FFA3ECE_0 *) this;
    func_00074F44(arg0->unk1E8);
}

void paf::PhMicon::GetHeight() const {
    struct Unk_scePaf_89582FD0_0 *arg0 = (struct Unk_scePaf_89582FD0_0 *) this;
    func_00074F4C(arg0->unk1E8);
}

void paf::PhMicon::GetTime() const {
    struct Unk_scePaf_84913A3A_0 *arg0 = (struct Unk_scePaf_84913A3A_0 *) this;
    func_00074F54(arg0->unk1E8);
}

s32 func_00061AC0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_00076888(arg0, arg1);
    }
    return var_v0;
}

s32 func_00061AEC(void) {
    return D_000E1240;
}

s32 paf::PhMenuList::WidgetType() {
    return D_000E1240;
}

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8970);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8990);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8A74);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00061B04);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007A8A8);

Class_000D8BF8::~Class_000D8BF8() {
}

extern "C" void func_0007B6E8(void *, s32);

extern "C" s32 func_00061F7C(u8 *self, paf::PhEvent *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent(ev);
    if ((u16) ev->type == 0x11) {
        u32 key = ev->unk8;
        switch (key & 0xFF) {
        case 1:
            if (*(s32 *) (self + 0x6D0) > 0) {
                ((paf::PhHandler *) self)->DoCallBack(0x80008, ev);
                func_0007B6E8(self, *(s32 *) (self + 0x6D0) - 1);
            } else {
                self[0x331] = 1;
            }
            break;
        case 2:
            if (*(s32 *) (self + 0x6D0) < *(s32 *) (self + 0x338) - 1) {
                ((paf::PhHandler *) self)->DoCallBack(0x80008, ev);
                func_0007B6E8(self, *(s32 *) (self + 0x6D0) + 1);
            } else {
                self[0x331] = 1;
            }
            break;
        case 26:
            if ((key >> 8) & 0x80) {
                break;
            }
            {
                s32 idx = *(s32 *) (self + 0x6D0);
                s32 m = idx % (*(s32 *) (self + 0x33C) + 1);
                u8 *o = **(u8 ***) (*(u8 **) (self + 0x6B8) + (m << 4));
                if (*(s32 *) (o + 0x1EC) == 2) {
                    ((paf::PhHandler *) self)->DoCallBack(0x80007, ev);
                    idx = *(s32 *) (self + 0x6D0);
                }
                ev->unkC = idx;
                ((paf::PhHandler *) self)->DoCallBack(0x80004, ev);
            }
            break;
        case 27:
            if (!((key >> 8) & 0x80)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80003, ev);
            }
            break;
        case 28:
            if (!((key >> 8) & 0x80)) {
                ev->unkC = *(s32 *) (self + 0x6D0);
                ((paf::PhHandler *) self)->DoCallBack(0x80005, ev);
            }
            break;
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BE4);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BE8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BEC);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BF0);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BF4);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BF8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105BFC);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105C00);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007AD30);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00062364);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007AF10);

extern "C" s32 func_00077930(s32, s32, s32);

extern "C" s32 func_000627A0(s32 arg0, s32 arg1, s32 arg2) {
    func_00077930(arg0, arg1, arg2);
    switch (arg1) {
    case 14:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_00063994(arg0);
        break;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00062840);

void func_00062914(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        ((s32 (*)(s32, s32, s32, s32)) func_00077A78)((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x68)(temp_v0, arg2, arg3);
    }
}

void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077D2C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x6C)(temp_v0, arg2, arg3);
    }
}

void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        ((s32 (*)(s32, s32, s32)) func_00077FE0)((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32), 0x70)(temp_v0, arg2);
    }
}

void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00078290((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x74)(temp_v0, arg2, arg3);
    }
}

s32 func_00062A48(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg2 & 0xFFFF) != 0xA) {
        return func_00078544((s32) arg0, arg1, arg2);
    }
    temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
    return M2C_FIELD(*temp_v0, s32 (**)(void **, s32, s32), 0xA8)(temp_v0, arg1, 0);
}

s32 func_00062A90(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg2 & 0xFFFF) != 0xA) {
        return func_00078838_v100((s32) arg0, arg1, arg2);
    }
    temp_v0 = M2C_FIELD(arg0, void ***, 0x6FC);
    return M2C_FIELD(*temp_v0, s32 (**)(void **, s32, s32), 0xB0)(temp_v0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007B2BC);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007B364);

extern "C" s32 func_0007B410(char *p, s32 v) {
    s32 r = func_0005F498(p, v);
    if (!r) {
        if (v != *(s32 *)(p + 0x6D0)) return 0;
        p[0x6C8] = 1;
        return 0;
    }
    return r;
}

extern "C" s32 func_00062F70(u8 *arg0, s32 arg1) {
    s32 r = -1;
    if (arg0[0x330] != 0) {
        if (arg1 >= -1) {
            if (arg1 < *(s32 *)(arg0 + 0x33C)) {
                *(s32 *)(arg0 + 0x6CC) = arg1;
                r = 0;
            }
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN3paf10PhMenuList11SetSelectedEi);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007B6E8);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007BA0C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007BACC);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007BBD4);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00063994);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007BD40);

s32 func_00064000(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E126C != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_0006402C(void) {
    return D_000E126C;
}

s32 paf::PhNumSpin::WidgetType() {
    return D_000E126C;
}

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064044);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0006420C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000642C4);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0006437C);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8BE8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8BF8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_00105D50);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CD0);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CD8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CDC);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CE0);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CE4);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CE8);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CEC);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CF0);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8CF4);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0006443C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064AA4);

#if FW_VERSION == 100
extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2);
extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2) {
    if (a1 == 0x32) {
        a0[0x675] = a2;
        return 0;
    }
    return ((s32 (*)(char *, s32, bool))func_00068EE0)(a0, a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007CAD0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064BBC);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064E20);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064F08);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000651A4);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007D0C8);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);

int paf::PhNumSpin::SetDigitMaxTbl(int const *tbl) {
    int r = -1;
    u32 i;

    if (*((u8 *) this + 0x332) != 0) {
        if (tbl != 0) {
            PafArray<u8> *digits = (PafArray<u8> *) ((u8 *) this + 0x6C4);

            for (i = 0; i < (u32) digits->count; i++) {
                (*(PafArray<u8> *) ((u8 *) this + 0x6C4))[i] = *tbl++;
            }
            r = 0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00065908);
#endif
