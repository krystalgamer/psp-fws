/* cflags: -O0 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 282
s32 func_00016254(s32 x) {
    s32 ret;

    if (x != 0x101) {
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00016298);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00016794);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00016A2C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F270);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F424);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F5AC);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F71C);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F998);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00016AD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0002080C);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00020AEC);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001740C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00017930);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00020F9C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00017DD8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00018198);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000216D8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000187B0);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00018C48);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00018D88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00021DBC);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00018F24);
#endif

#if FW_VERSION < 282
s32 func_00019514(u16 *fd, void *data, s32 size) {
    return sceIoWrite(*fd, data, size);
}

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001955C);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00019640);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00019798);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001A37C);

s32 func_0001A3E4(s32 fd, s32 a) {
    SfWriter w;
    u16 f;

    f = fd;
    w.write = func_00019514;
    w.arg = &f;
    return func_00019798(&w, a);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022C14);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001A43C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001A6EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022E3C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001A7BC);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AA50);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0002305C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AAC4);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AB90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023144);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000231D0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AC00);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AD04);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001AF7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000234EC);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001B1E4);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001B438);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023864);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001B688);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001B830);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001B960);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001BF48);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001C3C4);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001C4B4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00024790);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00024858);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000249B0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001C9B0);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001CACC);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001CCD0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001CE7C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_016254", D_000202C8);

__asm__(".globl _ZTV16Class_000202C8_2\n_ZTV16Class_000202C8_2 = D_000202C8 - 8\n");

__asm__(".globl _ZTV14Class_000202C8\n_ZTV14Class_000202C8 = D_000202C8 - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_016254", D_000256C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_016254", D_000256C8);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022684);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0002293C);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022A0C);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022AE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_0001F664);
#endif

#if FW_VERSION < 282
s32 func_00022D64(s32 size) {
    s32 uid;

    uid = sceKernelCreateVpl("sceLibSysfile", 2, 0, size + 0x100, 0);
    return uid;
}

void func_00022DB8(s32 vpl) {
    if (vpl > 0) {
        sceKernelDeleteVpl(vpl);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022DF4);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022EB0);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022F44);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00022FD8);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023050);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023120);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023194);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000231F4);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023290);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023380);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_00023484);

INCLUDE_ASM("nonmatchings/savedata_utility_016254", func_000235F4);
#endif
