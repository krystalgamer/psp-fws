/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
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

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8970);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8990);
#else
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

const char *paf::PhMenuList::WidgetType() {
    return (const char *) D_000E1240;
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

struct PhMenuItemSlot {
    struct PhMenuItemWidget **items;
    u32 count;
    u32 pad8;
    u32 padC;
    struct PhMenuItemWidget *&operator[](u32 i) { return items[i]; }
};

struct PhMenuSlotVec {
    PhMenuItemSlot *data;
    PhMenuItemSlot &operator[](s32 i) { return data[i]; }
};

struct PhMenuItemWidget {
    void **vtable;
    u8 pad4[0xC];
    u32 flags;
    u8 pad14[0x1D8];
    s32 unk1EC;
};

struct PhMenuList100 {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x30C];
    float unk320;
    u8 pad324[0xC];
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x36C];
    PhMenuSlotVec unk6B8;
    u8 pad6BC[0xC];
    bool unk6C8;
    u8 pad6C9[7];
    s32 unk6D0;
    float unk6D4;
    u8 pad6D8[8];
    float unk6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    u8 pad6F8[4];
    paf::PhWidget *unk6FC;
};

extern "C" {
void func_00077374(PhMenuList100 *self, paf::PhEvent *ev);
void func_000774F4(PhMenuList100 *self, s32 a1, u8 a2);
void func_000776C8(PhMenuList100 *self);
vec4 func_0007BBD4(PhMenuList100 *self);
s32 func_00078D54(PhMenuList100 *self, s32 a1, s32 a2, s32 a3);
void func_000796DC(PhMenuList100 *self, s32 a1, s32 a2);
void func_0007BACC(PhMenuList100 *self, s32 idx, vec4 col);
s32 _ZN3paf9PhHandler9IsTimerCBEi(void *self, s32 id);
}

extern "C" void func_0007AD30(PhMenuList100 *self, paf::PhEvent *ev) {
    vec4 col;
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 0.0f;
    self->unk6FC->SetAnim(0x1000002, 100.0f, 0.0f, 0, col);
    if (self->unk330 != 0 && self->unk331 != 0) {
        _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32)self, 0x80008, (s32)ev);
        col.x = 0.9f;
        col.y = 0.9f;
        col.z = 0.9f;
        col.w = 1.0f;
        func_0007BACC(self, self->unk6D0, col);
    }
    func_00077374(self, ev);
}

extern "C" void func_00062364(PhMenuList100 *self, s32 a1, u8 a2) {
    paf::PhWidget *w = self->unk6FC;
    vec4 col;
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 0.0f;
    w->vfunc50(col);
    w->KillTimerCB(0x1000002);
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    col.w = 1.0f;
    self->unk6FC->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, col);
    if (self->unk330 != 0) {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 1.0f;
        func_0007BACC(self, self->unk6D0, col);
    }
    func_000774F4(self, a1, a2);
}

extern "C" void func_0007AF10(PhMenuList100 *self) {
    func_000776C8(self);
    if (self->unk6C8 != 0) {
        if (!_ZN3paf9PhHandler9IsTimerCBEi(self, 0x100000C)) {
            vec4 sz = func_0007BBD4(self);
            if (sz.x != 0.0f) {
                self->unk6E0 = sz.x;
                self->unk6EC = sz.y;
                vec4 v;
                v.x = sz.x + 40.0f;
                v.y = sz.y;
                v.z = 0.0f;
                v.w = 1.0f;
                self->unk6FC->vfunc74(0x12, v);
                self->unk6C8 = 0;
            }
        }
    }
}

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

#if FW_VERSION == 100
struct Obj_62840 {
    u8 pad[0x6D0];
    s32 unk6D0;
    float unk6D4;
    u8 pad6D8[0x6FC - 0x6D8];
    paf::PhWidget *w6FC;
};
extern "C" s32 func_00062840(Obj_62840 *self, s32 arg1, float val) {
    ((void (*)(void *, s32, float))func_0005D980)(self, arg1, val);
    if (arg1 == 0x30 && val > 0.0f) {
        float y = -val * (float)self->unk6D0;
        self->unk6D4 = y;
        vec4 pos;
        pos.x = 0.0f; pos.y = y; pos.z = 0.0f; pos.w = 1.0f;
        paf::PhWidget *w = self->w6FC;
        w->SetPos_ontimer(pos, 0);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000001);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00062840);
#endif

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

extern "C" void func_0007B2BC(PhMenuList100 *self, const vec4 &sz) {
    ((paf::PhWidget *)self)->SetSize_ontimer(sz);
    float x = sz.x;
    if (x != 0.0f) {
        self->unk6E8 = x;
        self->unk6E4 = x;
        self->unk6E0 = x;
        float y = sz.y;
        self->unk6F4 = y;
        self->unk6F0 = y;
        self->unk6EC = y;
        vec4 v;
        v.x = x + 40.0f;
        v.y = y;
        v.z = 0.0f;
        v.w = 1.0f;
        self->unk6FC->vfunc74(0x12, v);
        self->unk6C8 = 0;
    }
}

extern "C" s32 func_0007B364(PhMenuList100 *self, s32 a1, s32 a2, s32 a3) {
    s32 r = func_00078D54(self, a1, a2, a3);
    if (r != 0) {
        return r;
    }
    paf::PhWidget *w = self->unk6FC;
    self->unk6C8 = 1;
    self->unk6D0 = a3;
    float y = -self->unk334 * (float)a3;
    self->unk6D4 = y;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, NULL);
    w->KillTimerCB(0x1000001);
    return 0;
}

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

extern "C" void func_0007BA0C(PhMenuList100 *self, s32 from, s32 to) {
    func_000796DC(self, from, to);
    if (((self->flags >> 4) & 1) == 0) {
        return;
    }
    for (s32 i = from; i <= to; i++) {
        if (i >= 0 && i < self->unk338 && i == self->unk6D0) {
            vec4 col;
            col.x = 1.0f;
            col.y = 1.0f;
            col.z = 1.0f;
            col.w = 1.0f;
            func_0007BACC(self, i, col);
        }
    }
}

static inline vec4 mk_vec4(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

extern "C" void func_0007BACC(PhMenuList100 *self, s32 idx, vec4 col) {
    if (idx < self->unk344 || idx > self->unk348) {
        return;
    }
    s32 slot = idx % (self->unk33C + 1);
    for (u32 i = 0; i < self->unk6B8[slot].count; i++) {
        PhMenuItemWidget *w = self->unk6B8[slot][i];
        if (w->unk1EC == 2) {
            func_000767EC(w, 0, (s32)&col);
        }
    }
}

extern "C" vec4 func_0007BBD4(PhMenuList100 *self) {
    vec4 res = mk_vec4(0.0f, 0.0f, 0.0f, 1.0f);
    s32 sel = self->unk6D0;
    if (sel < self->unk344 || sel > self->unk348) {
        return res;
    }
    s32 slot = sel % (self->unk33C + 1);
    PhMenuItemWidget *w = self->unk6B8[slot][0];
    if (((w->flags >> 12) & 1) == 0) {
        ((paf::PhWidget *)w)->vfunc94(0x12, res.x);
    }
    float f = self->unk320;
    if (f != 0.0f) {
        res.x = f;
    }
    return res;
}

#if FW_VERSION == 100
struct W_63994 { void **vt; };
struct Obj_63994 {
    u8 pad[0x360];
    s32 flags;
    u8 pad364[0x6FC - 0x364];
    W_63994 *w6FC;
};
struct V4_63994 {
    float x, y, z, w;
    V4_63994(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
void func_00063994(void *p) {
    Obj_63994 *self = (Obj_63994 *)p;
    float z = 0.0f;
    V4_63994 v(z, 6.0f, z, 1.0f);
    if (self->flags & 1) {
        v.x = z - 20.0f;
    } else if (self->flags & 2) {
        v.x = 20.0f;
    }
    ((void (*)(W_63994 *, s32, const V4_63994 &))self->w6FC->vt[0x74 / 4])(self->w6FC, 0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00063994);
#endif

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

const char *paf::PhNumSpin::WidgetType() {
    return (const char *) D_000E126C;
}

#if FW_VERSION == 100
struct SRender_NumSpin {
    void *vt;
    s32 f4, f8, fC, f10;
    SRender_NumSpin() : vt(&D_000D1930), f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct Alloc_NS1 { Alloc_NS1() {} ~Alloc_NS1() {} };
struct Alloc_NS2 { Alloc_NS2() {} ~Alloc_NS2() {} };
struct Alloc_NS3 { Alloc_NS3() {} ~Alloc_NS3() {} };
struct Sub_NS_6B4 {
    u8 pad[0x10];
    Sub_NS_6B4(const Alloc_NS1 &a = Alloc_NS1());
};
struct Sub_NS_6C4 {
    u8 pad[0x10];
    Sub_NS_6C4(const Alloc_NS2 &a = Alloc_NS2());
};
struct Sub_NS_6E4 {
    u8 pad[0x10];
    Sub_NS_6E4(const Alloc_NS3 &a = Alloc_NS3());
};
class PhNumSpin_Base {
public:
    u8 pad[0x674 - 4];
    PhNumSpin_Base(void *p, void *a);
    virtual void key_anchor();
};
class PhNumSpin_Ctor : public PhNumSpin_Base {
public:
    bool f674;
    bool f675;
    u8 f676;
    u8 f677;
    SRender_NumSpin sr;
    u8 pad2[0x28];
    Sub_NS_6B4 f6B4;
    Sub_NS_6C4 f6C4;
    Sub_NS_6C4 f6D4;
    Sub_NS_6E4 f6E4[2];
    PhNumSpin_Ctor(void *p, void *a);
    virtual void key_anchor();
};
PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(2), sr() {}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064044);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern "C" {
void func_0006599C(void *);
void func_000659EC(void *);
}
struct M_6420C_678 {
    void *vt;
    u8 pad[0x38];
    ~M_6420C_678() { vt = &D_000D1930; }
};
struct M_6420C_6B4 {
    u8 pad[0x10];
    ~M_6420C_6B4() { func_0006599C(this); }
};
struct M_6420C_6C4 {
    u8 pad[0x10];
    ~M_6420C_6C4() { func_000659EC(this); }
};
struct M_6420C_6E4 {
    u8 pad[0x10];
    ~M_6420C_6E4() { func_0005AB94(this); }
};
class PhNumSpin_Dtor : public Class_000D93A0 {
public:
    u8 pad[0x674 - sizeof(Class_000D93A0)];
    u8 f674;
    u8 pad675[3];
    M_6420C_678 m678;
    M_6420C_6B4 m6B4;
    M_6420C_6C4 m6C4;
    M_6420C_6C4 m6D4;
    M_6420C_6E4 m6E4[2];
    virtual ~PhNumSpin_Dtor();
    virtual void key_anchor();
};
PhNumSpin_Dtor::~PhNumSpin_Dtor() {
    if (f674 != 0) {
        void **arr = (void **) ((u8 *) this + 0x68C);
        for (s32 i = 0; i < 10; i++) {
            func_00049968(arr[i]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0006420C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000642C4);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0006437C);
#endif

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

#if FW_VERSION == 100
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumScale(const void *);
extern "C" void sceGumPopMatrix(void);
extern "C" void func_00068DC4(s32);

struct Vec3_64AA4 { float x, y, z; };
struct Vec4_64AA4 { float x, y, z, w; };
struct Vt64AA4 {
    void *f00, *f04;
    void (*render)(void *, void *, Vec4_64AA4 *);
};
struct Child64AA4 {
    Vt64AA4 *vt;
};
struct Sub64AA4 {
    u8 pad[0xC];
    Child64AA4 *children[10];
};
struct Obj64AA4 {
    u8 pad0[0x676];
    u8 state;
    u8 pad677[0x9];
    Sub64AA4 sub;
};

extern "C" void func_00064AA4(s32 arg0) {
    Obj64AA4 *self = (Obj64AA4 *) arg0;
    u8 st = self->state;
    if (st < 2) {
        if (st == 0) {
            self->state = 1;
        } else {
            Vec3_64AA4 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            sceGumPushMatrix();
            sceGumScale(&zero);
            self->state = 2;
            Sub64AA4 *sub = &self->sub;
            for (s32 i = 0; i < 10; i++) {
                Vec4_64AA4 col;
                col.x = 1.0f;
                col.y = 1.0f;
                col.z = 1.0f;
                col.w = 1.0f;
                sub->children[i]->vt->render(sub->children[i], self, &col);
                if (func_0004BE34((struct Unk_func_0004BE34_0 *) sub->children[i]) == 0) {
                    self->state = 1;
                }
            }
            sceGumPopMatrix();
        }
    }
    func_00068DC4(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064AA4);
#endif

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

#if FW_VERSION == 100
struct VecF_64BBC {
    float *data;
    u32 count;
    u32 size() const { return count; }
    float &operator[](u32 i) { return data[i]; }
};
struct Widget64BBC {
    void **vt;
};
struct Obj64BBC {
    void **vt;
    u8 pad04[0x31C];
    float f320;
    u8 pad324[0x30];
    float f354;
    u8 pad358[0x318];
    Widget64BBC *f670;
    u8 pad674[0x40];
    VecF_64BBC vec;
};

extern "C" s32 func_00064BBC(s32 arg0, s32 style, float val) {
    Obj64BBC *self = (Obj64BBC *) arg0;
    if (style != 0x33) {
        return ((paf::PhWidget *) self)->SetStyle(style, val);
    }
    if (val > 0.0f) {
        for (u32 i = 1; i < self->vec.size(); i++) {
            self->vec[i] = val;
        }
        float w = val * (float) (self->vec.size() - 1);
        self->f354 = w;
        if (self->f320 == 0.0f) {
            vec4 tmp(w + 44.0f, 0.0f, 0.0f, 1.0f);
            ((void (*)(void *, s32, const vec4 &)) self->f670->vt[0x74 / 4])(self->f670, 0x12, tmp);
        }
        ((void (*)(void *)) self->vt[0xC8 / 4])(self);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064BBC);
#endif

#if FW_VERSION == 100
struct PhNumSpin_64D3C {
    u8 pad0[0x68C];
    s32 arr[10];
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_000695A0(void *, s32, u32);

extern "C" s32 func_00064D3C(PhNumSpin_64D3C *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069010(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_00049FE8)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_00049FE8)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069010(self, key, prop, val);
}

extern "C" s32 func_00064E20(PhNumSpin_64D3C *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069124(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_0004A0A4)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_0004A0A4)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069124(self, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064E20);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00064F08);

#if FW_VERSION == 100
extern "C" s32 func_000650BC(PhNumSpin_64D3C *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069340(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_00069340(self, key, prop, val);
}

extern "C" s32 func_000651A4(PhNumSpin_64D3C *self, s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000695A0(self, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_0004A5A4)(self->arr[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_0004A5A4)(self->arr[i], prop);
            }
            return r;
    }
    return func_000695A0(self, prop, key);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_000651A4);
#endif

#if FW_VERSION == 100
extern "C" vec4 _Z6clamp4RK4vec4ff(const vec4 &, float, float);
struct PhNumSpin_7D0C8 {
    u8 p0[0x210];
    vec4 f210;
    u8 p1[0x112];
    u8 f332;
    u8 p2[0x359];
    struct PafDequeOwner *f68C[10];
};
struct Kf_6152C { float v; };
extern "C" const Kf_6152C D_00105DA8 = {1.0f};
extern "C" void func_0007D0C8(PhNumSpin_7D0C8 *self, const vec4 &col) {
    self->f210 = _Z6clamp4RK4vec4ff(col, 0.0f, D_00105DA8.v);
    if (self->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_0004A6D8(self->f68C[i], 0, (s32) &col);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007D0C8);
#endif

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

#if FW_VERSION == 100
struct PhNumSpinV_65908 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(s32, const vec4 &);
};
struct PhNumSpin_65908 {
    u8 p0[0x350];
    u32 f350;
    float f354;
    u8 p1[0x318];
    PhNumSpinV_65908 *f670;
};
struct Kf4_6152C { float v[4]; };
extern "C" const Kf_6152C D_00105DBC = {0.5f};
extern "C" const Kf4_6152C D_00105DC0 = {{1.0f, 0.0f, 0.0f, 0.0f}};
extern "C" void func_00065908(PhNumSpin_65908 *self) {
    float x = 0.0f;
    if (self->f350 & 1) {
        x = self->f354 * D_00105DBC.v;
    } else if (self->f350 & 2) {
        x = -self->f354 * D_00105DBC.v;
    }
    vec4 v(x, 0.0f, 0.0f, D_00105DC0.v[0]);
    self->f670->v29(0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_00065908);
#endif
#endif
#endif
