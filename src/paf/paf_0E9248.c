/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019A7B8::~Class_0019A7B8() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_000FF94C((s32) this->appear);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_000FF9BC((s32) this->appear);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_000FF9E4((s32) this->appear);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_000FFA54((s32) this->appear);
}

void paf::PhMicon::SetBGColor(vec4 const& cxxp1) {
    func_000FFA7C(((s32) this->appear));
}

void paf::PhMicon::GetBGColor() const {
    func_000FFAA0(((s32) this->appear));
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    func_000FFAA8(((s32) this->appear));
}

void paf::PhMicon::Play() {
    func_000FFB04(((s32) this->appear));
}

void paf::PhMicon::Stop() {
    func_000FFB44(((s32) this->appear));
}

void paf::PhMicon::SetChannels(int cxxp1) {
    func_000FFB80(((s32) this->appear));
}

void paf::PhMicon::GetChannels() const {
    func_000FFB88((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::SetRepeat(int cxxp1) {
    func_000FFB90(((s32) this->appear));
}

void paf::PhMicon::GetRepeat() const {
    func_000FFBEC((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::SetVolume(float cxxp1) {
    func_000FFBF4(((s32) this->appear));
}

void paf::PhMicon::GetVolume() const {
    func_000FFC50(((s32) this->appear));
}

void paf::PhMicon::SetLoop(float cxxp1, float cxxp2) {
    func_000FFC58(((s32) this->appear));
}

void paf::PhMicon::GetLoop() const {
    func_000FFC8C(((s32) this->appear));
}

void paf::PhMicon::Enable(int cxxp1, bool cxxp2) {
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    func_000FFCB0(((s32) this->appear), arg1, arg2 & 0xFF);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    func_000FFCD8(((s32) this->appear));
}

void paf::PhMicon::GetWidth() const {
    func_000FFCE4((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::GetHeight() const {
    func_000FFD00((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::GetTime() const {
    func_000FFD1C((struct PafMiconPlayer *) this->appear);
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E9248", func_000E66C4);

INCLUDE_ASM("nonmatchings/paf_0E9248", func_000E67E4);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E9248", func_000E9368);

INCLUDE_ASM("nonmatchings/paf_0E9248", func_000E9394_v280);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E9248", _ZNK3paf10PhMenuList9IsInheritEPKc);

INCLUDE_ASM("nonmatchings/paf_0E9248", _ZNK3paf10PhMenuList13GetWidgetTypeEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E9248", func_000E94EC);
#endif
