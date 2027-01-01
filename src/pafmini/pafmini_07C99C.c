/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: twin of paf_0E9248.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAFMINI_OWN_func_00074E7C
#define PAFMINI_OWN_func_00074E84
#define PAFMINI_OWN_func_00074E8C
#define PAFMINI_OWN_func_00074E94
#define PAFMINI_OWN_func_00074E9C
#define PAFMINI_OWN_func_00074ED8
#define PAFMINI_OWN_func_00074EE0
#define PAFMINI_OWN_func_00074EE8
#define PAFMINI_OWN_func_00074EF0
#define PAFMINI_OWN_func_00074EF8
#define PAFMINI_OWN_func_00074F00
#define PAFMINI_OWN_func_00074F08
#define PAFMINI_OWN_func_00074F10
#define PAFMINI_OWN_func_00074F18
#define PAFMINI_OWN_func_00074F24
#define PAFMINI_OWN_func_00074F2C
#define PAFMINI_OWN_func_00074F34
#define PAFMINI_OWN_func_00074F3C
#define PAFMINI_OWN_func_00074F44
#define PAFMINI_OWN_func_00074F4C
#define PAFMINI_OWN_func_00074F54
#include "pafmini_decls.h"

/* as in paf_decls.h */
typedef s32 (*PafFnII)(s32, s32);

typedef s32 (*PafFnIII)(s32, s32, s32);

struct PafMiconPlayer {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x18];
    struct PafMiconRes *unk48;
    struct PafMiconRes *unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x4];
    s32 unk70;
    u8 pad74[0x30];
    s32 unkA4;
};

extern s32 (*D_0012B224)(char *);
extern "C" M2C_UNK func_00074E7C(s32);
extern "C" M2C_UNK func_00074E84(s32);
extern "C" M2C_UNK func_00074E8C(s32);
extern "C" M2C_UNK func_00074E94(s32);
extern "C" M2C_UNK func_00074E9C(s32);
extern "C" M2C_UNK func_00074ED8(s32);
extern "C" void func_00074EE0(s32);
extern "C" s32 func_00074EE8(struct Obj_FFB44 *);
extern "C" M2C_UNK func_00074EF0(s32);
extern "C" s32 func_00074EF8(struct PafMiconPlayer *arg0);
extern "C" M2C_UNK func_00074F00(s32);
extern "C" s32 func_00074F08(struct PafMiconPlayer *arg0);
extern "C" M2C_UNK func_00074F10(s32);
extern "C" float func_00074F18(u8 *p);
extern "C" M2C_UNK func_00074F24(s32);
extern "C" void *func_00074F2C(char *p);
extern "C" void func_00074F34(struct Unk_func_000FFCB0_0 *arg0, s32 arg1, s32 arg2);
extern "C" M2C_UNK func_00074F3C(s32);
extern "C" s32 func_00074F44(struct PafMiconPlayer *arg0);
extern "C" s32 func_00074F4C(struct PafMiconPlayer *arg0);
extern "C" s32 func_00074F54(struct PafMiconPlayer *arg0);

Class_000D8990::~Class_000D8990() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_00074E7C((s32) this->appear);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_00074E84((s32) this->appear);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_00074E8C((s32) this->appear);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_00074E94((s32) this->appear);
}

void paf::PhMicon::SetBGColor(vec4 const& cxxp1) {
    func_00074E9C(((s32) this->appear));
}

void paf::PhMicon::GetBGColor() const {
    func_00074EA4(((s32) this->appear));
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    func_00074ED8(((s32) this->appear));
}

void paf::PhMicon::Play() {
    func_00074EE0(((s32) this->appear));
}

void paf::PhMicon::Stop() {
    func_00074EE8(((s32) this->appear));
}

void paf::PhMicon::SetChannels(int cxxp1) {
    func_00074EF0(((s32) this->appear));
}

void paf::PhMicon::GetChannels() const {
    func_00074EF8((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::SetRepeat(int cxxp1) {
    func_00074F00(((s32) this->appear));
}

void paf::PhMicon::GetRepeat() const {
    func_00074F08((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::SetVolume(float cxxp1) {
    func_00074F10(((s32) this->appear));
}

void paf::PhMicon::GetVolume() const {
    func_00074F18(((s32) this->appear));
}

void paf::PhMicon::SetLoop(float cxxp1, float cxxp2) {
    func_00074F24(((s32) this->appear));
}

void paf::PhMicon::GetLoop() const {
    func_00074F2C(((s32) this->appear));
}

void paf::PhMicon::Enable(int cxxp1, bool cxxp2) {
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    func_00074F34(((s32) this->appear), arg1, arg2 & 0xFF);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    func_00074F3C(((s32) this->appear));
}

void paf::PhMicon::GetWidth() const {
    func_00074F44((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::GetHeight() const {
    func_00074F4C((struct PafMiconPlayer *) this->appear);
}

void paf::PhMicon::GetTime() const {
    func_00074F54((struct PafMiconPlayer *) this->appear);
}

