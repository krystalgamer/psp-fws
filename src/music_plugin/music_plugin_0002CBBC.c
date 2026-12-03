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

extern "C" s32 func_0002CD64(s32 arg0) {
    s32 ret = 0x8000FFFF;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        sceIoClose(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, u8 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        ret = 0;
    }
    return ret;
}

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

extern "C" s32 func_0002CE88(s32 arg0, s32 off, s32 whence) {
    s64 r = sceIoLseek(((s32 *)arg0)[2], off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002CECC);

extern "C" s32 func_0002CF3C(s32 arg0) {
    s32 p = M2C_FIELD(arg0, s32 *, 0xC);
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    return 0;
}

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

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002CBBC", func_0002DCD4);
#endif
