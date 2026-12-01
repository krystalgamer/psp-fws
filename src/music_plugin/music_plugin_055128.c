/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00055128(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

void func_00055134(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

void func_00055140(void) {

}

void func_00055148(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055150);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005526C);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060EF0);

__asm__(".globl _ZTV14Class_00060EF0\n_ZTV14Class_00060EF0 = D_00060EF0 - 8\n");

__asm__(".globl _ZTV14Class_00060EF0\n_ZTV14Class_00060EF0 = D_00060EF0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000553B4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DD0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055424);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005546C);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000554B4);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055508);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00061028D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00061028D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00061028D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005563C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000583DC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059EF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059898);
#endif

#if FW_VERSION == 100
s32 func_00055700(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055708);

void func_000557FC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 0x28) = 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005580C);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005585C);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000558AC);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055908);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00060FB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00060FB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", _ZN14Class_00060FB8D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055A44);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00058830);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005A348);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059CF0);
#endif

#if FW_VERSION == 100
s32 func_00055B1C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055B24);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055C18);

void func_00055C84(s32 arg0) {
    ((Class_00061028 *) (arg0 - 8))->Class_00061028::~Class_00061028();
}

void func_00055CA0(s32 arg0) {
    ((Class_00061028 *) (arg0 - 4))->Class_00061028::~Class_00061028();
}

void func_00055CBC(s32 arg0) {
    _ZN14Class_00061028D0Ev(arg0 - 8);
}

void func_00055CD8(s32 arg0) {
    _ZN14Class_00061028D0Ev(arg0 - 4);
}

void func_00055CF4(s32 arg0) {
    ((Class_00060FB8 *) (arg0 - 8))->Class_00060FB8::~Class_00060FB8();
}

void func_00055D10(s32 arg0) {
    ((Class_00060FB8 *) (arg0 - 4))->Class_00060FB8::~Class_00060FB8();
}

void func_00055D2C(s32 arg0) {
    _ZN14Class_00060FB8D0Ev(arg0 - 8);
}

void func_00055D48(s32 arg0) {
    _ZN14Class_00060FB8D0Ev(arg0 - 4);
}
#endif
