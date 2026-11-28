/* compiler[340,352]: 1.9.2 */
/* cflags[340,352]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "psheet_decls.h"

INCLUDE_ASM("nonmatchings/psheet", sceDRMInstallGetPkgInfo);

INCLUDE_ASM("nonmatchings/psheet", sceDRMInstallGetFileInfo);

INCLUDE_ASM("nonmatchings/psheet", sceDRMInstallInstall);

INCLUDE_ASM("nonmatchings/psheet", module_start);

s32 module_reboot_before(void) {
    if (M2C_FIELD(&D_00002A80, s32 *, 0) > 0) {
        sceKernelDeleteSema(M2C_FIELD(&D_00002A80, s32 *, 0));
    }
    if (D_00002A80.unk4 > 0) {
        sceKernelDeleteSema(D_00002A80.unk4);
    }
    memset(&D_00002A80, 0, 0x40);
    memset(&D_00002AC0, 0, 0x4D0);
    return 0;
}

INCLUDE_ASM("nonmatchings/psheet", sceDRMInstallInit);

s32 sceDRMInstallEnd(void) {
    sceDRMInstallInit(0, 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/psheet", sceDRMInstallGetProgress);

void sceDRMInstallAbort(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00001460(1);
    setK1(temp_s0);
}

INCLUDE_RODATA("nonmatchings/psheet", D_000027EC);

INCLUDE_RODATA("nonmatchings/psheet", D_00002804);

INCLUDE_ASM("nonmatchings/psheet", func_00000658);

INCLUDE_RODATA("nonmatchings/psheet", D_00002828);

INCLUDE_ASM("nonmatchings/psheet", func_00000784);

INCLUDE_ASM("nonmatchings/psheet", func_00000900);

s32 func_0000127C(struct Unk_func_0000127C_0 *arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceKernelWaitSema(D_00002A80.unk0, 1, NULL);
    if ((var_v0 < 0) || (arg0->unk0 = (s32) D_00002A80.unk8, arg0->unk4 = (s32) M2C_FIELD(&D_00002A80, s32 *, 0xC), var_v0 = sceKernelSignalSema(D_00002A80.unk0, 1), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}

s32 func_000012F0(s32 arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceKernelWaitSema(D_00002A80.unk0, 1, NULL);
    if ((var_v0 < 0) || (D_00002A80.unk8 = (s32) (D_00002A80.unk8 + arg0), var_v0 = sceKernelSignalSema(D_00002A80.unk0, 1), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}

s32 func_00001360(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceKernelWaitSema(M2C_VFIELD(&D_00002A80, u32, 0), 1, NULL);
    if ((var_v0 < 0) || (D_00002A80.unkC = arg1, M2C_VFIELD(&D_00002A80, s32, 8) = arg0, var_v0 = sceKernelSignalSema(M2C_VFIELD(&D_00002A80, u32, 0), 1), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}

s32 func_000013D8(void) {
    s32 temp_s0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = sceKernelWaitSema(D_00002A80.unk0, 1, NULL);
    if ((var_s1 < 0) || (temp_s0 = D_00002A80.unk18, var_s1 = sceKernelSignalSema(D_00002A80.unk0, 1), var_v0 = temp_s0, (var_s1 < 0))) {
        Kprintf(&D_000027EC, &D_00002804, "get_state", var_s1);
        var_v0 = var_s1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/psheet", func_00001460);

INCLUDE_RODATA("nonmatchings/psheet", D_000028D0);

INCLUDE_RODATA("nonmatchings/psheet", D_000028D8);

INCLUDE_RODATA("nonmatchings/psheet", D_000028F0);

INCLUDE_ASM("nonmatchings/psheet", func_000014F8);

INCLUDE_ASM("nonmatchings/psheet", func_00001628);

INCLUDE_ASM("nonmatchings/psheet", func_00001810);

INCLUDE_ASM("nonmatchings/psheet", func_000019E8);

INCLUDE_ASM("nonmatchings/psheet", func_00001B8C);

INCLUDE_ASM("nonmatchings/psheet", func_00001D3C);

INCLUDE_ASM("nonmatchings/psheet", func_00001E64);

s32 func_00001F40(s32 *arg0) {
    memset(arg0, 0, 0x90);
    M2C_FIELD(arg0, s32 *, 0) = D_000029AC;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x90;
    return 0;
}

INCLUDE_RODATA("nonmatchings/psheet", D_000029AC);

#if FW_VERSION == 352
s32 func_00001F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceDrmBBCipherInit(&D_00002F88, 2, 1, arg3, arg2, 0);
    if ((var_v0 < 0) || (var_v0 = sceDrmBBCipherUpdate(&D_00002F88, arg0, arg1), (var_v0 < 0)) || (var_v0 = sceDrmBBCipherFinal(&D_00002F88), var_v1 = 0, (var_v0 < 0))) {
        Kprintf(&D_000029C4, &D_000029E0, "data_encrypt", var_v0);
        var_v1 = 0x80510102;
    }
    return var_v1;
}
#else
s32 func_00001F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceDrmBBCipherInit(&D_00002F48, 2, 1, arg3, arg2, 0);
    if ((var_v0 < 0) || (var_v0 = sceDrmBBCipherUpdate(&D_00002F48, arg0, arg1), (var_v0 < 0)) || (var_v0 = sceDrmBBCipherFinal(&D_00002F48), var_v1 = 0, (var_v0 < 0))) {
        Kprintf(&D_000029C4, &D_000029E0, "data_encrypt", var_v0);
        var_v1 = 0x80510102;
    }
    return var_v1;
}
#endif

INCLUDE_RODATA("nonmatchings/psheet", D_000029C4);

INCLUDE_RODATA("nonmatchings/psheet", D_000029E0);

INCLUDE_ASM("nonmatchings/psheet", func_00002048);

#if FW_VERSION == 352
s32 func_0000217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceDrmBBCipherInit(&D_00002F70, 1, 2, arg4, arg3, arg2);
    if ((var_v0 < 0) || (var_v0 = sceDrmBBCipherUpdate(&D_00002F70, arg0, arg1), (var_v0 < 0)) || (var_v0 = sceDrmBBCipherFinal(&D_00002F70), var_v1 = 0, (var_v0 < 0))) {
        Kprintf("%s: %s(): error 0x%08X\n\n", &D_00002A1C, &D_00002A30, var_v0);
        var_v1 = 0x80510102;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/psheet", func_0000217C);
#endif

#if FW_VERSION == 340
s32 func_0000217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = sceDrmBBCipherInit(&D_00002F30, 1, 2, arg4, arg3, arg2);
    if ((var_v0 < 0) || (var_v0 = sceDrmBBCipherUpdate(&D_00002F30, arg0, arg1), (var_v0 < 0)) || (var_v0 = sceDrmBBCipherFinal(&D_00002F30), var_v1 = 0, (var_v0 < 0))) {
        Kprintf("%s: %s(): error 0x%08X\n\n", &D_00002A1C, &D_00002A30, var_v0);
        var_v1 = 0x80510102;
    }
    return var_v1;
}
#endif

INCLUDE_RODATA("nonmatchings/psheet", D_00002A1C);

INCLUDE_RODATA("nonmatchings/psheet", D_00002A30);

INCLUDE_ASM("nonmatchings/psheet", func_00002238);
