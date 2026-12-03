/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002CBBC(s32 arg0) {
    void **p = (void **)arg0;
    if (*p) {
        sce_paf_private_free(*p);
        *p = 0;
    }
}

Class_0005E038_2::Class_0005E038_2() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E038_2::~Class_0005E038_2() {
    func_0002CD64((s32) this);
    func_0002CF3C((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CCF0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CD64);

s32 func_0002CDB0(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && ((M2C_FIELD(arg0, s32 *, 0x10) >= arg1) || (func_0002CF3C((s32) arg0), temp_v0 = func_0002CECC((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        M2C_FIELD(arg0, s32 *, 0x14) = sceIoRead(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, void **, 0xC), (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0002CE34(void *arg0, void *arg1, u32 arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        var_v1 = 0x80070057;
        if (arg1 != NULL) {
            temp_v0 = sceIoRead(M2C_FIELD(arg0, s32 *, 8), arg1, arg2);
            if (arg3 != NULL) {
                *arg3 = temp_v0;
            }
            var_v1 = 0;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CE88);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CECC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CF3C);

u8 func_0002CF84(void *arg0, s32 arg1) {
    u8 r;
    if (arg1 < 0 || *(s32 *)((u8 *)arg0 + 0x14) < arg1 + 1) {
        r = 0;
    } else {
        r = *(u8 *)(*(s32 *)((u8 *)arg0 + 0xC) + arg1);
    }
    return r;
}

s32 func_0002CFB4(void *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 2))) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_v1 = (M2C_FIELD(temp_v0, u8 *, 0) << 8) | M2C_FIELD(temp_v0, u8 *, 1);
    }
    return var_v1;
}

s32 func_0002CFF0(void *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 4))) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_a2 = (M2C_FIELD(temp_v1, u8 *, 0) << 0x18) | (M2C_FIELD(temp_v1, u8 *, 1) << 0x10) | (M2C_FIELD(temp_v1, u8 *, 2) << 8) | M2C_FIELD(temp_v1, u8 *, 3);
    }
    return var_a2;
}

extern s32 D_0005E058;

extern "C" void func_0002D044(void *arg0) {
    ((void (*)(void *))_ZN16Class_0005E038_2C2Ev)(arg0);
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E058;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

extern "C" void func_0002D084(void *arg0) {
    ((void (*)(void *))_ZN16Class_0005E038_2C2Ev)(arg0);
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E058;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E058D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E058D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E058D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D58C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D67C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

Class_0005E088::Class_0005E088(void *arg1) {
    M2C_FIELD(this, s32 *, 4) = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(M2C_FIELD(this, s32 *, 4));
}

void func_0002D98C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E088;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

void func_0002D9A4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E088;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002D9D0);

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

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

s32 func_0002DAEC(s32 *arg0, const char *arg1) {
    arg0[0] = (s32) &D_0005E098;
    arg0[1] = sceKernelCreateSema(arg1, 0x100, 1, 1, 0);
    return *(volatile s32 *) &arg0[1];
}

s32 func_0002DB38(s32 *arg0, const char *arg1) {
    arg0[0] = (s32) &D_0005E098;
    arg0[1] = sceKernelCreateSema(arg1, 0x100, 1, 1, 0);
    return *(volatile s32 *) &arg0[1];
}

void func_0002DB84(s32 *arg0, s32 *arg1) {
    arg0[1] = arg1[1];
    (void) *(volatile s32 *) &arg0[1];
    arg0[0] = (s32) &D_0005E098;
}

void func_0002DBA0(s32 *arg0, s32 *arg1) {
    arg0[1] = arg1[1];
    (void) *(volatile s32 *) &arg0[1];
    arg0[0] = (s32) &D_0005E098;
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 4));
}

s32 func_0002DC48(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002DD6C);

#if FW_VERSION == 100
extern "C" M2C_UNK func_0002DDA8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u32 sp0 = 0;
    sceKernelWaitEventFlag(M2C_FIELD(arg1, s32 *, 4), D_00061B1C, 0x11, &sp0, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002DDA8);
#endif


s32 func_0002DDE0(void) {
    return -1;
}

void func_0002DDE8(void) {
    sceKernelGetThreadId();
}

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

void func_0002DEC8(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk0 = a0;
    cmd.unk4 = a1;
    cmd.unk10 = a2;
    func_000369C0(4, &cmd, res);
}

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

s32 func_0002E558(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8300;
    if (D_00062D7C == 0) {
        D_00062D78 = arg0;
        var_v1 = 0;
        D_00062D7C = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E584);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E5D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E638);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E724);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E020);

__asm__(".globl _ZTV14Class_0005E020\n_ZTV14Class_0005E020 = D_0005E020 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E038);

__asm__(".globl _ZTV16Class_0005E038_2\n_ZTV16Class_0005E038_2 = D_0005E038 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E058);

__asm__(".globl _ZTV14Class_0005E058\n_ZTV14Class_0005E058 = D_0005E058 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E078);

__asm__(".globl _ZTV14Class_0005E078\n_ZTV14Class_0005E078 = D_0005E078 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E088);

__asm__(".globl _ZTV14Class_0005E088\n_ZTV14Class_0005E088 = D_0005E088 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E098);

__asm__(".globl _ZTV14Class_0005E098\n_ZTV14Class_0005E098 = D_0005E098 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E79C);

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

s32 func_0002E8B4(void) {
    func_0002E898(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E0DC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002E8D4);

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C(arg0, 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

s32 func_0002E970(void *arg0) {
    s32 temp_s1;

    temp_s1 = func_0002F3D4(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
    func_0002A6A8(M2C_FIELD(arg0, s32 *, 0x28), &D_0005E0B8, 0xD4);
    func_00026A6C((s32) arg0, (-(temp_s1 == 0) & 0xFFFF69F7) + 0x9609);
    func_00022308(temp_s1);
    return 0;
}

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C(arg0, 0);
    return 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002EA88);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002EB08);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002EC9C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002ED00);

s32 func_0002ED6C(void) {
    s32 var_v1;

    var_v1 = 0x9609;
    if (D_00062E80 != 0) {
        M2C_VFIELD(&D_00062D80, s32, 0xF4) = 0;
        var_v1 = 0;
        M2C_VFIELD(&D_00062D80, s32, 0x74) = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002ED98);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002EF90);

s32 func_0002F074(void) {
    s32 t = (D_00062E80 == 0);
    __asm__ volatile("");
    return -t & 0x9609;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E134);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F08C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F19C);

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F25C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F30C);

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F3D4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F47C);

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E164);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F550);

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E1B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F680);

s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C(arg0, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F904);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E27C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002F9C0);

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

s32 func_0002FAD8(void) {
    func_0002FABC(0);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002FAF8(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 1) {
        func_00026A6C(arg0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002FAF8);
#endif


INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E2D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002FB30);

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C(arg0, 0);
    return 1;
}

s32 func_0002FBC4(void) {
    __asm__ volatile("");
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E2F8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E348);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002FCE0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002FDE8);

s32 func_0002FF3C(void *arg0) {
    M2C_VFIELD(&D_00062F20, s32, 0x104) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_VFIELD(&D_00062F20, s32, 0x108) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_VFIELD(&D_00062F20, s32, 0x10C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_VFIELD(&D_00062F20, s32, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_00021E34(1);
    if (M2C_VFIELD(&D_00062F20, u8, 0x100) != 0) {
        M2C_VFIELD(&D_00062F20, u8, 0x100) = 0U;
    }
    func_00026A6C((s32) arg0, 0);
    return 0;
}

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C(arg0, 0);
    return 2;
}

extern "C" s32 func_0002FFEC(s32 arg0) {
    func_0002FBC4();
    func_00026A6C(arg0, 0);
    return 1;
}



INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E380);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030020);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000301C4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000302B0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030354);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000304BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030618);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0003082C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030A84);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030B04);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030D10);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030E50);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00030EB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN16Class_0005E500_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN16Class_0005E500_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN16Class_0005E500_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0003169C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031768);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000317CC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031830);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031894);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000319AC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031ABC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031C28);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031C94);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031D20);

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031E24);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00031E7C);

Class_0005E528_b2::~Class_0005E528_b2() {
}

Class_0005E538_b2::Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) : Class_0005E548(arg1, arg2, arg3) {
    this->unk1C = arg4;
    this->unk20 = arg5;
    this->unk4 = 6;
}

Class_0005E538_b2::~Class_0005E538_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E548C2Eiii);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E548C1Eiii);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000322B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_0005E548D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000323A4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000323FC);

void func_0003245C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

void func_0003249C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", _ZN14Class_00062E20D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000325F8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0003266C);

Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E500);

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E528);

__asm__(".globl _ZTV17Class_0005E528_b2\n_ZTV17Class_0005E528_b2 = D_0005E528 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E538);

__asm__(".globl _ZTV17Class_0005E538_b2\n_ZTV17Class_0005E538_b2 = D_0005E538 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032768);

#if FW_VERSION == 100
extern "C" s32 func_00032C90(s32, s32);

extern "C" s32 func_00032C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1 = 0;
    if (arg2 == 1) {
        var_v1 = func_00032C90(arg0, arg1);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032C5C);
#endif


INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033488);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033734);

Class_0005E670::Class_0005E670() {
    this->unk58 = 0;
    this->unk4 = 2;
}

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E618);

__asm__(".globl _ZTV17Class_00062130_b3\n_ZTV17Class_00062130_b3 = D_0005E618 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E670);

__asm__(".globl _ZTV14Class_0005E670\n_ZTV14Class_0005E670 = D_0005E670 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00034274);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002CBBC", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035030);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035A8C);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035B00);

s32 func_00035B4C(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && ((M2C_FIELD(arg0, s32 *, 0x10) >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        M2C_FIELD(arg0, s32 *, 0x14) = sceIoRead(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, void **, 0xC), (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035BD0);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035C14);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035C84);

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(void *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 2))) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_v1 = (M2C_FIELD(temp_v0, u8 *, 0) << 8) | M2C_FIELD(temp_v0, u8 *, 1);
    }
    return var_v1;
}

s32 func_00035D38(void *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 4))) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_a2 = (M2C_FIELD(temp_v1, u8 *, 0) << 0x18) | (M2C_FIELD(temp_v1, u8 *, 1) << 0x10) | (M2C_FIELD(temp_v1, u8 *, 2) << 8) | M2C_FIELD(temp_v1, u8 *, 3);
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    M2C_FIELD(this, s32 *, 0x28) = 0;
}

Class_0005E738::~Class_0005E738() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035EA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00035EF0);

void Arr_00035FC8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_00036174);

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
