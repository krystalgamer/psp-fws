/* 1.00: this object was built by psp-0.10.4 (.comment); cc1 1.3.1 also emits movz/movn */
/* compiler[100]: 1.3.1 */
/* compiler[150,151]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/reboot_003580", func_00004558);

s32 func_00004670(u32 *req, s32 arg1) {
    s32 ret = -1;

    req[0] = 5;
    req[3] = 0x42;
    req[4] = arg1;
    req[1] = 0;
    req[2] = 0;
    D_00014D00 = req;
    if (func_00004558(req, req, 7) == 0) {
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/reboot_003580", func_0000477C);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/reboot_003580", func_00004558);

extern void *D_00017150;

s32 func_00004670(u32 *req, s32 arg1) {
    s32 ret = -1;

    req[0] = 5;
    req[3] = 0x42;
    req[4] = arg1;
    req[1] = 0;
    req[2] = 0;
    D_00017150 = req;
    if (func_00004558(req, req, 7) == 0) {
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/reboot_003580", func_000046C0);

INCLUDE_ASM("nonmatchings/reboot_003580", func_0000477C);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014E18);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EA8);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EAC);
#endif
