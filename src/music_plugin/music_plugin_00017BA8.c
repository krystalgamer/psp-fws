/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_00017BA8(s32 arg0, s32 arg1) {
    return func_00016CEC(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00017BA8", func_00017BC4);

INCLUDE_ASM("nonmatchings/music_plugin_00017BA8", func_00017C30);

extern "C" u32 func_00017CA0(u8 *arg0, s32 arg1) {
    s32 k = arg1;
    if (arg1 == 0 && func_000172D0(arg0, arg1) != 0) return 0;
    return *(s32 *)(func_000183F0(arg0 + 0xC, &k) + 0x38) != 0;
}

void func_00017CF0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 1);
}

void func_00017D0C(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 1);
}

s32 func_00017D28(s32 arg0, s32 arg1, u8 arg2) {
    return func_00017BC4(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D58(s32 arg0, s32 arg1, u8 arg2) {
    func_00017C30(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D88(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 8);
}

void func_00017DA4(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 8);
}

void func_00017DC0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 0x10);
}

void func_00017DDC(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 0x10);
}

INCLUDE_ASM("nonmatchings/music_plugin_00017BA8", func_00017DF8);

void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00017BA8", func_00017F9C);
#endif
