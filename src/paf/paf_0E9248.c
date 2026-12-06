/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019A7B8::~Class_0019A7B8() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_000FF94C(((struct Unk_scePaf_95708BC0_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_000FF9BC(((struct Unk_scePaf_DEF9EBE7_0 *) this)->unk1E8);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_000FF9E4(((struct Unk_scePaf_C85155C9_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_000FFA54(((struct Unk_scePaf_F23F3226_0 *) this)->unk1E8);
}

void paf::PhMicon::SetBGColor(vec4 const& cxxp1) {
    struct Unk_scePaf_D153385E_0 *arg0 = (struct Unk_scePaf_D153385E_0 *) this;
    func_000FFA7C(arg0->unk1E8);
}

void paf::PhMicon::GetBGColor() const {
    struct Unk_scePaf_86A5AE7D_0 *arg0 = (struct Unk_scePaf_86A5AE7D_0 *) this;
    func_000FFAA0(arg0->unk1E8);
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    struct Unk_scePaf_5A8D4BDB_0 *arg0 = (struct Unk_scePaf_5A8D4BDB_0 *) this;
    func_000FFAA8(arg0->unk1E8);
}

void paf::PhMicon::Play() {
    struct Unk_scePaf_2120282A_0 *arg0 = (struct Unk_scePaf_2120282A_0 *) this;
    func_000FFB04(arg0->unk1E8);
}

void paf::PhMicon::Stop() {
    struct Unk_scePaf_8159EB28_0 *arg0 = (struct Unk_scePaf_8159EB28_0 *) this;
    func_000FFB44(arg0->unk1E8);
}

void paf::PhMicon::SetChannels(int cxxp1) {
    struct Unk_scePaf_5CE11C03_0 *arg0 = (struct Unk_scePaf_5CE11C03_0 *) this;
    func_000FFB80(arg0->unk1E8);
}

void paf::PhMicon::GetChannels() const {
    struct Unk_scePaf_05073826_0 *arg0 = (struct Unk_scePaf_05073826_0 *) this;
    func_000FFB88(arg0->unk1E8);
}

void paf::PhMicon::SetRepeat(int cxxp1) {
    struct Unk_scePaf_A4B48F00_0 *arg0 = (struct Unk_scePaf_A4B48F00_0 *) this;
    func_000FFB90(arg0->unk1E8);
}

void paf::PhMicon::GetRepeat() const {
    struct Unk_scePaf_224C33F0_0 *arg0 = (struct Unk_scePaf_224C33F0_0 *) this;
    func_000FFBEC(arg0->unk1E8);
}

void paf::PhMicon::SetVolume(float cxxp1) {
    struct Unk_scePaf_3DBE861F_0 *arg0 = (struct Unk_scePaf_3DBE861F_0 *) this;
    func_000FFBF4(arg0->unk1E8);
}

void paf::PhMicon::GetVolume() const {
    struct Unk_scePaf_FA78AF39_0 *arg0 = (struct Unk_scePaf_FA78AF39_0 *) this;
    func_000FFC50(arg0->unk1E8);
}

void paf::PhMicon::SetLoop(float cxxp1, float cxxp2) {
    struct Unk_scePaf_A3761F27_0 *arg0 = (struct Unk_scePaf_A3761F27_0 *) this;
    func_000FFC58(arg0->unk1E8);
}

void paf::PhMicon::GetLoop() const {
    struct Unk_scePaf_DE75C2BA_0 *arg0 = (struct Unk_scePaf_DE75C2BA_0 *) this;
    func_000FFC8C(arg0->unk1E8);
}

void paf::PhMicon::Enable(int cxxp1, bool cxxp2) {
    struct Unk_scePaf_4129A915_0 *arg0 = (struct Unk_scePaf_4129A915_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    func_000FFCB0(arg0->unk1E8, arg1, arg2 & 0xFF);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    struct Unk_scePaf_8A51BA1E_0 *arg0 = (struct Unk_scePaf_8A51BA1E_0 *) this;
    func_000FFCD8(arg0->unk1E8);
}

void paf::PhMicon::GetWidth() const {
    struct Unk_scePaf_0FFA3ECE_0 *arg0 = (struct Unk_scePaf_0FFA3ECE_0 *) this;
    func_000FFCE4(arg0->unk1E8);
}

void paf::PhMicon::GetHeight() const {
    struct Unk_scePaf_89582FD0_0 *arg0 = (struct Unk_scePaf_89582FD0_0 *) this;
    func_000FFD00(arg0->unk1E8);
}

void paf::PhMicon::GetTime() const {
    struct Unk_scePaf_84913A3A_0 *arg0 = (struct Unk_scePaf_84913A3A_0 *) this;
    func_000FFD1C(arg0->unk1E8);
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
