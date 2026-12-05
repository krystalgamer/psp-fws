/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_000248FC);

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024970);

extern "C" s32 sce_paf_private_toupper(s32);
extern "C" s32 func_000249E4(const char *arg0, const char *arg1) {
    s32 a, b;
    do {
        a = sce_paf_private_toupper(*arg0++);
        b = sce_paf_private_toupper(*arg1++);
    } while (((a == b) & (a != 0)) && b != 0);
    return a - b;
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024A5C);

void func_00024BA8(s32 arg0) {
    func_00024BE0(arg0, 1);
}

void func_00024BC4(s32 arg0) {
    func_00024BE0(arg0, 0);
}

__asm__(".globl __divdi3\n__divdi3 = func_00058090\n");

s32 func_00024BE0(s32 t, s32 flag) {
    s64 m = (flag == 0);
    m = -m & 0x400; m += 0x400;
    if (t < 0) return 0;
    return (s32)(((s64)t * m * 1000) / 44100);
}

void func_00024C84(s32 arg0) {
    func_00024CBC(arg0, 1);
}

void func_00024CA0(s32 arg0) {
    func_00024CBC(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024CBC);

s32 func_00024D50(s32 arg0) {
    return arg0 < 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024D58);

void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024DFC);

INCLUDE_RODATA("nonmatchings/music_plugin_000248FC", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_000248FC", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024F0C);

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024F5C);

s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024FD0);

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_000250E4);

void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_0002519C);

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_0002525C);

s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00025348);

s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00025404);

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00025518);
#endif
