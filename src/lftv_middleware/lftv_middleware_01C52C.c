/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "lftv_middleware_decls.h"

s32 func_0001C52C(void) {
    return D_0005BD44;
}

#if FW_VERSION < 352
Class_00054D80::~Class_00054D80() {
    D_0005BD44 = 0;
}
#else
void func_0001C538(M2C_UNK **arg0) {
    *arg0 = &D_00054D80;
    D_0005BD44 = 0;
}

void func_0001C550(M2C_UNK **arg0) {
    *arg0 = &D_00054D80;
    D_0005BD44 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001C568);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001C594);
#endif

#if FW_VERSION < 352
void func_0001C594(struct Unk_func_0001C594_0 *arg0, s32 arg1) {
    arg0->unk40 = arg1;
    arg0->unk0 = &D_00054DD0;
    arg0->unk74 = 1;
    arg0->unk78 = 2;
    arg0->unk80 = 0x139D;
    arg0->unk4C = 0xCF850;
    arg0->unk54 = 0x1E;
    arg0->unk58 = 0x140;
    arg0->unk5C = 0xF0;
    arg0->unk60 = 0x115;
    arg0->unk64 = 0xFA00;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk7C = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk50 = 0;
    arg0->unk68 = 0;
    arg0->unk6C = 0xAC44;
    arg0->unk70 = 0x116;
    func_00049648();
    sce_paf_private_printf(&D_00054E18, &D_00054E2C);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001C684);
#else
void func_0001C684(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00054DD0;
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = 2;
    M2C_FIELD(arg0, s16 *, 0x80) = 0x139D;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xCF850;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xF0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x115;
    M2C_FIELD(arg0, s32 *, 0x64) = 0xFA00;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0xAC44;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x116;
    func_00049648();
    sce_paf_private_printf(&D_00054E18, &D_00054E2C);
}
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054874);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054878);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054894);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000548B0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000548C4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000548D8);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000548F4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054914);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0005491C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054920);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054934);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054938);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054954);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0005496C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054984);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0005499C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000549B4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000549CC);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000549E4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_000549F8);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A0C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A28);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A48);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A64);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A80);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054A9C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054AB4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054ACC);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054B40);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054C60);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054D80);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00054D80\n_ZTV14Class_00054D80 = D_00054D80 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054DD0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054E18);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_00054E2C);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001C774);

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AB58);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AB60);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AB8C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC08);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC1C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC24);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC2C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC40);

INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AC68);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001C9FC);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CB0C);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00037FD0);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_000380CC);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_000381D8);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0003835C);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00038598);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CC24);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CC84);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CCF4);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CE04);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001CF5C);
#endif

void func_0001D00C(struct Unk_func_0001D00C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    temp_v1 = arg0->unk48;
    if (temp_v1 == 0) {

    } else {
        func_0001E3E8(temp_v1, arg1, arg2);
    }
}

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D03C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00019B90);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00019D50);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00038744);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0003880C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007B1A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_middleware_01C52C", D_0007AEE0);
#endif

#if FW_VERSION >= 303
void func_0001D1FC(struct Unk_func_0001D1FC_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}
#endif

s32 func_0001D204(struct Unk_func_0001D204_0 *arg0) {
    s32 var_v1;

    var_v1 = 3;
    if (func_00049654() == 0) {
        var_v1 = arg0->unk8;
    }
    return var_v1;
}

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D3A8);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D238);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D36C);

s32 func_0001D3B8(struct Unk_func_0001D3B8_0 *arg0) {
    s32 temp_v0;

    if ((arg0->unk40 & 1) == 0) {

    } else {
        temp_v0 = func_00038348();
        if (temp_v0 != 0) {
            func_000383E8((void *) temp_v0);
        }
    }
    return 0;
}

s32 func_0001D400(struct Unk_func_0001D400_0 *arg0) {
    if ((arg0->unk40 & 1) == 0) {

    } else {
        func_00038354();
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D434);

s32 func_0001D47C(struct Unk_func_0001D47C_0 *arg0) {
    s32 temp_v0;

    if ((arg0->unk40 & 1) == 0) {

    } else {
        temp_v0 = func_00038348();
        if (temp_v0 != 0) {
            func_00038838(temp_v0, arg0->unk30);
        }
    }
    return 0;
}

s32 func_0001D4D0(s32 arg0, struct Unk_func_0001D4D0_1 *arg1) {
    s32 temp_a0;

    if (arg1 != NULL) {
        temp_a0 = arg1->unk48;
        if (temp_a0 != 0) {
            if (arg0 != 0) {

            } else {
                func_0001E3E8(temp_a0, 6, (s32) arg1);
            }
        }
    }
    return 0;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D2F4);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00038B88);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001A0F0);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_00038C0C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D518);

INCLUDE_ASM("nonmatchings/lftv_middleware_01C52C", func_0001D594);
#endif
