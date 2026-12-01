/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000516C8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005172C);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C38);

__asm__(".globl _ZTV14Class_00060C38\n_ZTV14Class_00060C38 = D_00060C38 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C48);

__asm__(".globl _ZTV14Class_00060C48\n_ZTV14Class_00060C48 = D_00060C48 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060CB8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051790);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051918);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_00060CE8_2D2Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055BF0);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_00060CE8_2D1Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055C64);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_00060CE8_2D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055CD8_h);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055D54);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051AA0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051B14);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051B88);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051C04);
#endif

#if FW_VERSION < 152
s32 func_00051C0C(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_00051C0C(void *arg0) {
    s32 var_a0;

    var_a0 = 0;
    if (func_00058B1C(arg0 + 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            var_a0 = M2C_FIELD(arg0, s32 *, 0x10) != 0;
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051C58);

u32 func_00051CA4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

u32 func_00051CB4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

s32 func_00051CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051CCC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051DC4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051FE4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000520D8);

Class_00060D20::Class_00060D20() {
}

Class_00060D20::~Class_00060D20() {
}

Class_00060D58::Class_00060D58() {
}

Class_00060D58::~Class_00060D58() {
}

Class_00060D70::Class_00060D70() {
}

Class_00060D70::~Class_00060D70() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

void func_000523F0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052408(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052430);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052538);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052784);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052A40);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EB8D0Ev);

void func_00052EF0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052EF8);

s32 func_00052F7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00052F84(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00052F8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00052F94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00052F9C(void) {
    return 0;
}

s32 func_00052FA4(void) {
    return 0;
}

s32 func_00052FAC(s32 arg0, s32 *arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != NULL) {
        temp_s0 = *arg1;
        func_00052FF4(temp_s0);
        func_0002DD6C(temp_s0 + 0x140, temp_s0 + 0x148, temp_s0 + 0x150);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052FF4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000532B4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00053380);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005340C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005349C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000534E0);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060CE8);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
__asm__(".globl _ZTV16Class_00060CE8_2\n_ZTV16Class_00060CE8_2 = D_00060CE8 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D20);

__asm__(".globl _ZTV14Class_00060D20\n_ZTV14Class_00060D20 = D_00060D20 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D58);

__asm__(".globl _ZTV14Class_00060D58\n_ZTV14Class_00060D58 = D_00060D58 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D70);

__asm__(".globl _ZTV14Class_00060D70\n_ZTV14Class_00060D70 = D_00060D70 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D88);

__asm__(".globl _ZTV14Class_00060D88\n_ZTV14Class_00060D88 = D_00060D88 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060E48);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000538AC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00053B24);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00053C04);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00053CB8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054154);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054160);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000542D4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054960);

void func_00054B18(s32 arg0) {
    ((Class_00060EB8 *) (arg0 - 4))->Class_00060EB8::~Class_00060EB8();
}

void func_00054B34(s32 arg0) {
    _ZN14Class_00060EB8D0Ev(arg0 - 4);
}

void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000572BC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000573D0);

void func_000573E8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00063BE8;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057400);

s32 func_0002D9C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002D9D0);

s32 func_0002DA7C(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000574F4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057530);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000575C8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000575E4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D0Ev);

s32 func_0005768C(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DDA8);

s32 func_00057824(void) {
    return -1;
}

s32 func_0005782C(void) {
    return sceKernelGetThreadId();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058DB8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E088D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058ECC);

void func_00058EE4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_000658C8;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058EFC);

s32 func_0002D9C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002D9D0);

s32 func_0002DA7C(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058FF0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005902C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000590C4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000590E0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_0005E098D0Ev);

s32 func_00059188(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DDA8);

void func_00059320(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_0005933C(void) {
    return -1;
}

s32 func_00059344(void) {
    return sceKernelGetThreadId();
}
#endif

#if FW_VERSION == 152
Class_0005E088::Class_0005E088(void *arg1) {
    M2C_FIELD(this, s32 *, 4) = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(M2C_FIELD(this, s32 *, 4));
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058858);

void func_00058870(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00065260;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

s32 func_00058888(s32 arg0) {
    return arg0;
}

s32 func_00058890(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002D9D0);

s32 func_0002DA7C(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005897C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000589B8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058A50);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058A6C);

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 4));
}

s32 func_00058B14(s32 arg0) {
    return arg0;
}

s32 func_00058B1C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0002DDA8);

void func_00058CA4(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_00058CC0(void) {
    return -1;
}

void func_00058CC8(void) {
    sceKernelGetThreadId();
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054B6C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054BB4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054BFC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054C50);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EF0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EF0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060EF0D0Ev);

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054E44);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060EB8);

__asm__(".globl _ZTV14Class_00060EB8\n_ZTV14Class_00060EB8 = D_00060EB8 - 8\n");
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00063BE8);

__asm__(".globl _ZTV14Class_0005E088\n_ZTV14Class_0005E088 = D_00063BE8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00063BF8);

__asm__(".globl _ZTV14Class_0005E098\n_ZTV14Class_0005E098 = D_00063BF8 - 8\n");
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_000658C8);

__asm__(".globl _ZTV14Class_0005E088\n_ZTV14Class_0005E088 = D_000658C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_000658D8);

__asm__(".globl _ZTV14Class_0005E098\n_ZTV14Class_0005E098 = D_000658D8 - 8\n");
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065260);

__asm__(".globl _ZTV14Class_0005E088\n_ZTV14Class_0005E088 = D_00065260 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065270);

__asm__(".globl _ZTV14Class_0005E098\n_ZTV14Class_0005E098 = D_00065270 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00054E84);

void func_000550B8(s32 arg0) {
    ((Class_00060EF0 *) (arg0 - 8))->Class_00060EF0::~Class_00060EF0();
}

void func_000550D4(s32 arg0) {
    ((Class_00060EF0 *) (arg0 - 4))->Class_00060EF0::~Class_00060EF0();
}

void func_000550F0(s32 arg0) {
    _ZN14Class_00060EF0D0Ev(arg0 - 8);
}

void func_0005510C(s32 arg0) {
    _ZN14Class_00060EF0D0Ev(arg0 - 4);
}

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

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055150);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005526C);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060EF0);

__asm__(".globl _ZTV14Class_00060EF0\n_ZTV14Class_00060EF0 = D_00060EF0 - 8\n");

__asm__(".globl _ZTV14Class_00060EF0\n_ZTV14Class_00060EF0 = D_00060EF0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000553B4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00063DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00063DD0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055424);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005546C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000554B4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055508);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061028D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061028D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061028D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005563C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000583DC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00059EF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00059898);
#endif

#if FW_VERSION == 100
s32 func_00055700(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055708);

void func_000557FC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 0x28) = 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005580C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005585C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000558AC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055908);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060FB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060FB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00060FB8D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055A44);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058830);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A348);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00059CF0);
#endif

#if FW_VERSION == 100
s32 func_00055B1C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055B24);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055C18);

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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058AB8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058B68);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058C18);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058CDC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058DA0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A5D0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A680);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A730);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A7F4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A8B8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00059F78);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A028);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A0D8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A19C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_000610E0_2D2Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055D64);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055DC8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055E2C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055EC4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_000610E0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_000610E0D1Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055FF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_000610E0_2D1Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_000610E0D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005608C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN16Class_000610E0_2D0Ev);
#endif

#if FW_VERSION == 100
void func_00056128(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E000D5, 0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00056198);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005620C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005629C);
#endif

#if FW_VERSION == 100
s32 func_0005629C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x8018));
    M2C_FIELD(arg0, s32 *, 0x8018) = -1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000562D0);
#endif

#if FW_VERSION == 100
u32 func_000562D0(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x8018) >> 0x1F;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000562E8);
#endif

#if FW_VERSION == 100
s32 func_000562E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x801C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000562F8);
#endif

#if FW_VERSION == 100
s32 func_000562F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x8004);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00056308(s32 arg0) {
    return arg0 + 0x2000C;
}
#endif

#if FW_VERSION == 100
s32 func_00056308(s32 arg0) {
    return arg0 + 0x800C;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00058FF4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000590E4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00059568);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005AB0C);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005ABFC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005B080);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A4B4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005A5A4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005AA20);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00056314);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000564A0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00056900);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061090);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000569C0);

void func_00056A68(void) {
    func_000569C0(1, 0xFFFF);
}

void func_00056A88(void) {
    func_000569C0(0, 0xFFFF);
}
#endif

#if FW_VERSION < 201
Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((u8 *) this + 8);

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00056BEC);

Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_00061108::~Class_00061108() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065A90);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065AB0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065428);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00065448);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_000610E0);
#endif

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_000610E0\n_ZTV14Class_000610E0 = D_000610E0 - 8\n");
#endif

#if FW_VERSION == 152
__asm__(".globl _ZTV16Class_000610E0_2\n_ZTV16Class_000610E0_2 = D_000610E0 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_000610F0);

__asm__(".globl _ZTV14Class_000610F0\n_ZTV14Class_000610F0 = D_000610F0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00056E08);

Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061128::~Class_00061128() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061108);

__asm__(".globl _ZTV14Class_00061108\n_ZTV14Class_00061108 = D_00061108 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005710C);

Class_00061148::Class_00061148() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061148::~Class_00061148() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00061128);

__asm__(".globl _ZTV14Class_00061128\n_ZTV14Class_00061128 = D_00061128 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005757C);

Class_00061158::Class_00061158() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061158::~Class_00061158() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057A14);

Class_00061168::Class_00061168() {
}

Class_00061168::~Class_00061168() {
}

Class_00061188::Class_00061188() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061188::~Class_00061188() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057C04);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057D04);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057D44);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057D84);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00057DC4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061198D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061198D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", _ZN14Class_00061198D0Ev);

void func_00057EBC(s32 arg0) {
    ((Class_00061198 *) (arg0 - 8))->Class_00061198::~Class_00061198();
}

void func_00057ED8(s32 arg0) {
    ((Class_00061198 *) (arg0 - 4))->Class_00061198::~Class_00061198();
}

void func_00057EF4(s32 arg0) {
    _ZN14Class_00061198D0Ev(arg0 - 8);
}

void func_00057F10(s32 arg0) {
    _ZN14Class_00061198D0Ev(arg0 - 4);
}

Class_00061208::Class_00061208() {
}

Class_00061208::~Class_00061208() {
}

Class_00061220::Class_00061220() {
}

Class_00061220::~Class_00061220() {
}
#endif
