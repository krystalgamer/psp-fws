/* compiler[303,340]: 1.9.2 */
/* cflags[303,340]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
#include "common.h"
#include "mm_flash_decls.h"

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F0C8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F124);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F1C0);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F1CC);
#else
s32 func_0009F1CC(void) {
    return M2C_FIELD(sceHVWWW_Library_6E00402C()->unk29C, s32 *, 0x28);
}
#endif

M2C_UNK *func_0009F1F0(void) {
    return &D_000C3F08;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F1FC);

void func_0009F2C8(void) {
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

void func_0009F2E0(void) {
    sceHVNetfront_Module_15875ED4();
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F2FC);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F394);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C3F08);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F4C4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F58C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F67C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F720);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F7C4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F848);

s32 func_0009F858(void) {
    return 1;
}

void func_0009F860(void) {
    sceIoRename();
}

s32 func_0009F87C(void) {
    return -1;
}

s32 func_0009F884(void) {
    return -1;
}

s32 func_0009F88C(void) {
    return -1;
}

s32 func_0009F894(void) {
    return -1;
}

s32 func_0009F89C(void) {
    return -1;
}

s32 func_0009F8A4(void) {
    return -1;
}

s32 func_0009F8AC(void) {
    return -1;
}

s32 func_0009F8B4(void) {
    return -1;
}

s32 func_0009F8BC(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F8C4);

void func_0009F91C(void) {
    sceKernelLibcTime();
}

void func_0009F938(void) {
    sceKernelLibcGettimeofday();
}

s32 func_0009F954(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F95C);

s32 func_0009F96C(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009F974);

void func_0009F9A4(M2C_UNK **arg0) {
    *arg0 = &D_000C4060;
}

void func_0009F9B4(M2C_UNK **arg0) {
    *arg0 = &D_000C4060;
}

void func_0009F9C4(M2C_UNK **arg0) {
    *arg0 = &D_000C4060;
    func_000A0934((s32) arg0);
}

void func_0009F9EC(M2C_UNK **arg0) {
    *arg0 = &D_000C4048;
    func_000A0954();
}

void func_0009FA14(M2C_UNK **arg0) {
    *arg0 = &D_000C4048;
    func_000A0954();
}

void func_0009FA3C(M2C_UNK **arg0) {
    *arg0 = &D_000C4048;
    func_000A0954();
    func_000A0934((s32) arg0);
}

void func_0009FA74(M2C_UNK **arg0) {
    *arg0 = &D_000C4030;
    func_000A0954();
}

void func_0009FA9C(M2C_UNK **arg0) {
    *arg0 = &D_000C4030;
    func_000A0954();
}

void func_0009FAC4(M2C_UNK **arg0) {
    *arg0 = &D_000C4030;
    func_000A0954();
    func_000A0934((s32) arg0);
}

s32 func_0009FAFC(void) {
    return 0;
}

s32 func_0009FB04(void) {
    return 0;
}

s32 func_0009FB0C(struct Unk_func_0009FB0C_0 *arg0, struct Unk_func_0009FB0C_1 *arg1) {
    return arg0->unk4 == arg1->unk4;
}

s32 func_0009FB20(void) {
    return 0;
}

void func_0009FB28(s32 **arg0) {
    *arg0 = &D_000C4000;
    func_0009F9A4(arg0);
}

void func_0009FB50(s32 **arg0) {
    *arg0 = &D_000C4000;
    func_0009F9A4(arg0);
}

void func_0009FB78(s32 **arg0) {
    *arg0 = &D_000C4000;
    func_0009F9A4(arg0);
    func_000A0934((s32) arg0);
}

void func_0009FBB0(s32 **arg0) {
    *arg0 = &D_000C3FD0;
    func_0009FB28(arg0);
}

void func_0009FBD8(s32 **arg0) {
    *arg0 = &D_000C3FD0;
    func_0009FB28(arg0);
}

void func_0009FC00(s32 **arg0) {
    *arg0 = &D_000C3FD0;
    func_0009FB28(arg0);
    func_000A0934((s32) arg0);
}

void func_0009FC38(s32 **arg0) {
    *arg0 = &D_000C3FA0;
    func_0009FB28(arg0);
}

void func_0009FC60(s32 **arg0) {
    *arg0 = &D_000C3FA0;
    func_0009FB28(arg0);
}

void func_0009FC88(s32 **arg0) {
    *arg0 = &D_000C3FA0;
    func_0009FB28(arg0);
    func_000A0934((s32) arg0);
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FCC0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FD18);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FD84);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FD98);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FDE8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FF1C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FF5C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_0009FFF8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A04C4);

s32 func_000A04F4(struct Unk_func_000A04F4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_v1;
    struct Unk_vt_func_000A04F4_temp_v0 **temp_v0;

    var_v1 = 1;
    if (func_000A04C4() == 0) {
        temp_v0 = arg0->unk8;
        var_v1 = (*temp_v0)->unk18(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0574);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A07E8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0934);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0954);

void func_000A0964(M2C_UNK **arg0) {
    *arg0 = &D_000C4180;
}

void func_000A0974(M2C_UNK **arg0) {
    *arg0 = &D_000C4180;
    func_000A0934((s32) arg0);
}

void func_000A099C(M2C_UNK **arg0) {
    *arg0 = &D_000C4168;
    func_000A0954();
}

void func_000A09C4(M2C_UNK **arg0) {
    *arg0 = &D_000C4168;
    func_000A0954();
}

void func_000A09EC(M2C_UNK **arg0) {
    *arg0 = &D_000C4168;
    func_000A0954();
    func_000A0934((s32) arg0);
}

s32 func_000A0A24(void **arg0) {
    return M2C_FIELD(M2C_FIELD(*arg0, void **, -4), s32 *, 4);
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0A34);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0AA4);

u8 *func_000A0B4C(u8 *arg0, s32 *arg1) {
    s32 var_a2;
    s32 var_a3;
    u8 *var_a0;
    u8 temp_v1;

    var_a0 = arg0;
    var_a2 = 0;
    var_a3 = 0;
    do {
        temp_v1 = *var_a0;
        var_a0 += 1;
        var_a3 |= (temp_v1 & 0x7F) << var_a2;
        var_a2 += 7;
    } while ((s8) temp_v1 < 0);
    *arg1 = var_a3;
    return var_a0;
}

u8 *func_000A0B80(u8 *arg0, s32 *arg1) {
    s32 var_t0;
    u32 var_a3;
    u8 *var_a0;
    u8 temp_a2;

    var_a0 = arg0;
    var_a3 = 0;
    var_t0 = 0;
    do {
        temp_a2 = *var_a0;
        var_a0 += 1;
        var_t0 |= (temp_a2 & 0x7F) << var_a3;
        var_a3 += 7;
    } while ((s8) temp_a2 < 0);
    if (var_a3 < 0x20U) {
        if (temp_a2 & 0x40) {
            var_t0 |= -1 << var_a3;
        }
    }
    *arg1 = var_t0;
    return var_a0;
}

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C3FA0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C3FD0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4000);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4030);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4048);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4060);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4078);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4080);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C408C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4098);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C40A4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C40B0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C40BC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C40E4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C410C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4130);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4140);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C414C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4168);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4180);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4190);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4198);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C41A4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C41B8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0BD8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0D1C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0E1C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0E74);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0F0C);

s32 func_000A0F9C(struct Unk_func_000A0F9C_0 *arg0, s32 arg1) {
    void *sp0;
    func_000A0B4C((arg0->unkC - arg1) - 1, &sp0);
    return sp0 == 0;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A0FD0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A14A0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A159C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A15C4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A15DC);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A15F4);

s32 func_000A161C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000C55F4;
    D_000C55F4 = arg0;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A162C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1680);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1700);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1774);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1848);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A18D4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1978);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1A54);

void func_000A1A74(void) {
    D_000C55F8 = 0;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1A80);

M2C_UNK *func_000A1AB0(void) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if (D_000C55F8 == 0) {
        var_v0 = &D_000CD2D0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1AD0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A1B30);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2114);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A22FC);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2408);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2414);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2610);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A26D4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A27E0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4200);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4220);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42A8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42AC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42B0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42B4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42B8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42BC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42C0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42C4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42C8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42CC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42D0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42D4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42D8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42DC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42E0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42E4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42E8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42EC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42F0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42F4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42F8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C42FC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4300);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4304);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4308);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C430C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4310);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4314);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4318);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C431C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4320);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4324);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4328);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C432C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4338);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C433C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4348);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C434C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4358);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C435C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A286C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4368);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C436C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A29B8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4378);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C437C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2B04);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2C74);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43A0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43A4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43A8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43AC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43B0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43B4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2E50);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43C0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43C4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A2FDC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43D0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43D4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A317C);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43E0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43E4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43E8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43EC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43F0);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43F4);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43F8);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C43FC);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4400);

INCLUDE_RODATA("nonmatchings/mm_flash_09F0C8", D_000C4404);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A36BC);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A3818);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A4168);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A497C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A4D10);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A5264);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A5634);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A5D68);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A6FD4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A76B0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A79D0);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A7D38);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A8A10);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A8CDC);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A93C4);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A93D8);

s32 func_000A93FC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A9404);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A9618);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A97B8);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A97D8);

void func_000A97F0(void) {
    func_000A9898();
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A980C);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A9898);

void func_000A98C0(s32 arg0) {
    func_000A9B48(func_000A9898(), arg0);
}

void func_000A98F0(s32 arg0) {
    func_000AA984(func_000A9898(), arg0);
}

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A9920);

INCLUDE_ASM("nonmatchings/mm_flash_09F0C8", func_000A9B48);
