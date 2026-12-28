/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
s32 func_0006152C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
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

static inline paf::PhAppear *mkApp_6158C(void *self, paf::PhAppear *appear) {
    if (appear == 0) {
        s32 p = (s32) operator new(0x70);
        func_00074BEC(p, (s32) self);
        appear = (paf::PhAppear *) p;
    }
    return appear;
}

paf::PhMicon::PhMicon(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_6158C(this, appear)) {
    flags = 0x100;
}
#endif

#if FW_VERSION < 151
Class_000D8990::~Class_000D8990() {
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0006152C", func_0007A33C);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN14Class_000D8990D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_0006152C", _ZN14Class_000D8990D0Ev);
#endif

#if FW_VERSION < 201
void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_00074E7C((s32)this->appear);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_00074E84((s32)this->appear);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_00074E8C((s32)this->appear);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_00074E94((s32)this->appear);
}

void paf::PhMicon::SetBGColor(vec4 const &c) {
    func_00074E9C(this->appear, c);
}

void paf::PhMicon::GetBGColor() const {
    func_00074EA4(((s32) this->appear));
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    func_00074ED8(((s32) this->appear));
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
    func_00074EF8(((s32) this->appear));
}

void paf::PhMicon::SetRepeat(int n) {
    func_00074F00(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetRepeat() const {
    func_00074F08(((s32) this->appear));
}

void paf::PhMicon::SetVolume(float v) {
    func_00074F10(*(void **) ((u8 *) this + 0x1E8), v);
}

void paf::PhMicon::GetVolume() const {
    func_00074F18(((s32) this->appear));
}

void paf::PhMicon::SetLoop(float a, float b) {
    func_00074F24(*(void **) ((u8 *) this + 0x1E8), a, b);
}

void paf::PhMicon::GetLoop() const {
    func_00074F2C(((s32) this->appear));
}

void paf::PhMicon::Enable(int id, bool on) {
    func_00074F34(*(void **) ((u8 *) this + 0x1E8), id, on);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    func_00074F3C(((s32) this->appear));
}

void paf::PhMicon::GetWidth() const {
    func_00074F44(((s32) this->appear));
}

void paf::PhMicon::GetHeight() const {
    func_00074F4C(((s32) this->appear));
}

void paf::PhMicon::GetTime() const {
    func_00074F54(((s32) this->appear));
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8970);

INCLUDE_RODATA("nonmatchings/pafmini_0006152C", D_000D8990);
#endif
