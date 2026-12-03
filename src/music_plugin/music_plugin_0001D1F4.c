/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D31C);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D378);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D56C);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D5F8);

s32 func_0001D6A8(void *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) == arg1) | (arg1 == 0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0x15) = 0;
        M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_103_M764)) = 0;
        M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) = 0;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001D94C);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001DBF0);

s32 func_0001DF68(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FEC = arg0;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFA4(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FF0 = arg0;
    D_00061FD9 = 1;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E0C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E12C);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E1A8);

Class_0005D138_2::~Class_0005D138_2() {
    ((Class_0005E098 *) ((u8 *) this + 0x24))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) ((u8 *) this + 0x1C))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) ((u8 *) this + 0x14))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) ((u8 *) this + 0xC))->Class_0005E088::~Class_0005E088();
}

s32 *func_0001E318(void) {
    return &D_00062058;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D078);

__asm__(".globl _ZTV14Class_0005D078\n_ZTV14Class_0005D078 = D_0005D078 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D084);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D0A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D0C0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D0E8);

#if FW_VERSION == 100
extern "C" const char D_0005D10C[0x2C] = "UMDAudioPowerSaverTimerThread";
extern "C" s32 func_0002DCD4(const char *, void *, void *, s32, void *, s32, s32);
extern "C" s32 func_0001E3D0(void *);
extern "C" s32 func_0001E324(s32 *arg0) {
    s32 *self = arg0;
    return func_0002DCD4(D_0005D10C, arg0 + 2, (void *) func_0001E3D0, 4, &self, 0x64, 0x1000);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E324);
#endif

void func_0001E368(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    M2C_FIELD(arg0, s8 *, 5) = 1;
    func_0002DA7C(arg0 + 0xC, -1U);
    func_0002DC98(temp_s1);
    func_0002DDA8(M2C_FIELD(arg0, s32 *, 8), arg0 + 0x1C, arg0 + 0x24, arg0 + 0x2C);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E3D0);

void func_0001E42C(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    M2C_FIELD(arg0, s8 *, 4) = 0;
    func_0002DA7C(arg0 + 0xC, 1U);
    func_0002DC98(temp_s1);
}

u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E488);

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E554);

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    return func_0001F144();
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001D1F4", D_0005D138);

__asm__(".globl _ZTV16Class_0005D138_2\n_ZTV16Class_0005D138_2 = D_0005D138 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0001D1F4", func_0001E6FC);
#endif
