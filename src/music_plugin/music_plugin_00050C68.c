/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00050C68(s32 arg0) {
    func_000509B4(arg0 - 4);
}

void f_50C84(char *arg0) __asm__("func_00050C84");
void f_50C84(char *arg0) {
    *(char **)arg0 = (char *)&D_00060C38;
    *(long long *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0x28) = -1;
    *(long long *)(arg0 + 0x10) = 0;
    *(long long *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x2C) = 0xFF;
    *(long long *)(arg0 + 0x38) = 0;
    *(long long *)(arg0 + 0x40) = 0;
}

void f_50CE4(char *arg0) __asm__("func_00050CE4");
void f_50CE4(char *arg0) {
    *(char **)arg0 = (char *)&D_00060C38;
    *(long long *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0x28) = -1;
    *(long long *)(arg0 + 0x10) = 0;
    *(long long *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x2C) = 0xFF;
    *(long long *)(arg0 + 0x38) = 0;
    *(long long *)(arg0 + 0x40) = 0;
}

Class_00060C38::~Class_00060C38() {
}

struct Obj50D8C {
    char pad[8];
    long long p8;
    long long p10;
};

extern "C" void func_00050D8C(Obj50D8C *arg0) {
    long long z = 0;
    arg0->p8 = z;
    arg0->p10 = z;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_000609C0);

__asm__(".globl _ZTV16Class_000609C0_2\n_ZTV16Class_000609C0_2 = D_000609C0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A38);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A80);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060AA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060AD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B08);

__asm__(".globl _ZTV14Class_00060B08\n_ZTV14Class_00060B08 = D_00060B08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B30);

__asm__(".globl _ZTV14Class_00060B30\n_ZTV14Class_00060B30 = D_00060B30 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B50);

__asm__(".globl _ZTV14Class_00060B50\n_ZTV14Class_00060B50 = D_00060B50 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060BC0);

__asm__(".globl _ZTV14Class_00060BC0\n_ZTV14Class_00060BC0 = D_00060BC0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C24);

INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050DA8);

void func_00051510(s32 *arg0) {
    func_000507B0(arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051548(s32 *arg0) {
    func_000507B0(arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051580(s32 *arg0) {
    func_00050708(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

void func_000515B8(s32 *arg0) {
    func_00050708(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

Class_00060C48::~Class_00060C48() {
}
#endif
