/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "irda_decls.h"

INCLUDE_ASM("nonmatchings/irda", func_00000000);

INCLUDE_ASM("nonmatchings/irda", func_00000188);

INCLUDE_ASM("nonmatchings/irda", func_0000031C);

INCLUDE_ASM("nonmatchings/irda", func_000004C8);

s32 func_00000528(void) {
    void *sp0;
    return __builtin_allegrex_min(sceKernelWaitEventFlag(D_000017C8, 0x10U, 1, &sp0, NULL), 0);
}

INCLUDE_ASM("nonmatchings/irda", func_00000560);

INCLUDE_ASM("nonmatchings/irda", func_00000614);

INCLUDE_ASM("nonmatchings/irda", func_00000660);

INCLUDE_ASM("nonmatchings/irda", func_000006C8);

INCLUDE_ASM("nonmatchings/irda", func_0000075C);

s32 func_00000850(void) {
    sceSysregUartIoDisable(5);
    sceSysregUartClkEnable(5);
    sceGpioPortSet(4);
    return 0;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/irda", D_00001574);

INCLUDE_RODATA("nonmatchings/irda", D_00001578);

INCLUDE_RODATA("nonmatchings/irda", D_00001594);

INCLUDE_RODATA("nonmatchings/irda", D_000015AC);

INCLUDE_RODATA("nonmatchings/irda", D_000015CC);

INCLUDE_RODATA("nonmatchings/irda", D_000015E4);

INCLUDE_RODATA("nonmatchings/irda", D_000015FC);

INCLUDE_RODATA("nonmatchings/irda", D_00001614);

INCLUDE_RODATA("nonmatchings/irda", D_00001624);

INCLUDE_RODATA("nonmatchings/irda", D_00001644);

INCLUDE_RODATA("nonmatchings/irda", D_0000165C);

INCLUDE_RODATA("nonmatchings/irda", D_00001664);

INCLUDE_RODATA("nonmatchings/irda", D_00001690);

INCLUDE_RODATA("nonmatchings/irda", D_0000169C);

INCLUDE_RODATA("nonmatchings/irda", D_000016A4);

INCLUDE_RODATA("nonmatchings/irda", D_000016AC);
#endif

INCLUDE_RODATA("nonmatchings/irda", D_000016B0);

INCLUDE_RODATA("nonmatchings/irda", D_00001708);

INCLUDE_RODATA("nonmatchings/irda", D_00001710);

INCLUDE_RODATA("nonmatchings/irda", D_00001724);

INCLUDE_ASM("nonmatchings/irda", func_00000880);

INCLUDE_ASM("nonmatchings/irda", func_00000968);

s32 func_00000A1C(struct Unk_func_00000A1C_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk4C == 0) {
        func_00000AF8();
        temp_v0 = sceKernelSetAlarm(0x64U, (s32) &func_0000117C, arg0);
        arg0->unk4C = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk4C = 0;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/irda", func_00000A74);

INCLUDE_ASM("nonmatchings/irda", func_00000AB8);

INCLUDE_ASM("nonmatchings/irda", func_00000AF8);

INCLUDE_ASM("nonmatchings/irda", func_00000B4C);

s32 func_00000BAC(void) {
    return D_00001784;
}

void func_00000BB8(s32 arg0) {
    D_00001788 = arg0;
}

s32 func_00000BC4(void) {
    sceIoAddDrv(&D_00001710);
    return 0;
}

INCLUDE_ASM("nonmatchings/irda", func_00000BE8);

INCLUDE_ASM("nonmatchings/irda", func_00000C10);

s32 func_00000C5C(void) {
    func_00000E94();
    sceKernelUnregisterSysEventHandler(&D_00001740);
    return 0;
}

void func_00000C88(void) {
    func_00000D6C();
}

void func_00000CA4(void) {
    func_00000E94();
}

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/irda", func_00000CC0);
#else
void func_00000CC0(s32 arg0, s32 arg1, s32 arg2) {
    func_00000F14(arg1, arg2);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/irda", func_00000CE0);
#else
void func_00000CE0(s32 arg0, s32 arg1, s32 arg2) {
    func_00001024(arg1, arg2);
}
#endif

INCLUDE_ASM("nonmatchings/irda", func_00000D00);

INCLUDE_ASM("nonmatchings/irda", func_00000D6C);

INCLUDE_ASM("nonmatchings/irda", func_00000E94);

INCLUDE_ASM("nonmatchings/irda", func_00000F14);

INCLUDE_ASM("nonmatchings/irda", func_00001024);

INCLUDE_ASM("nonmatchings/irda", func_00001150);

INCLUDE_ASM("nonmatchings/irda", func_0000117C);

INCLUDE_ASM("nonmatchings/irda", func_00001278);

s32 module_start(void) {
    func_00000BC4();
    return 0;
}

s32 module_reboot_before(void) {
    func_00000BE8();
    return 0;
}
