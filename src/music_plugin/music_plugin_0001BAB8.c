/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    M2C_FIELD((arg2 + arg0), s8 *, 3) = 0;
    return 0;
}

extern "C" void func_0001BB04(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((s32)arg0, 1);
}

extern "C" void func_0001BB90(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((s32)arg0, 1);
}

Class_0005D078::~Class_0005D078() {
    func_0001BCE8();
    func_0001D1B0((s32) this);
}

void func_0001BCCC(s32 arg0) {
    func_0001E6FC();
}

s32 func_0001BCE8(void) {
    return func_0001E7E0();
}

extern "C" {
    void func_0001DBF0(void);
    extern u8 D_00061FD8, D_00061FD9, D_00061FDA, D_00061FDB, D_00061FDC, D_00061FDD, D_00061FDE;
    extern s32 D_00061FE0, D_00061FE4, D_00061FE8, D_00061FEC, D_00061FF0, D_00061FF4, D_0006201C, D_0006204C;
}

extern "C" s32 func_0001BD04(u8 *self) {
    *(u8 *) (self + 0x14) = 1;
    s32 r = func_0001E840();
    func_0001E978((s32) func_0001DF68);
    func_0001E8C0((s32) func_0001DBF0);
    func_0001E91C((s32) func_0001DFA4);
    D_00061FD8 = 0;
    D_00061FD9 = 0;
    D_00061FDA = 0;
    D_00061FDB = 0;
    D_00061FDC = 0;
    D_00061FDD = 0;
    D_00061FDE = 0;
    D_00061FE0 = 0;
    D_00061FE4 = 5;
    D_00061FE8 = 4;
    D_00061FEC = 4;
    D_00061FF0 = 0;
    D_00061FF4 = 2;
    D_0006201C = 0;
    D_0006204C = 0;
    return r;
}

void func_0000166C(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x14) = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BAB8", func_0001BE08);
#endif
