/* compiler[150,151]: 1.5.1 */
/* cflags[100]: -O2 -frename-registers */
/* cflags[150,151]: -O2 -frename-registers -mext */ /* -mext: the movn in func_00012EC8; the sysreg object that follows is built without it */
#include "common.h"
#include "reboot_decls.h"
#include "nand_ecc.h"

s32 sceNandWriteBlock(u32 ppn, void *user, void *spare) {
    s32 ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandWritePages(ppn, user, spare, D_00018BD0);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

s32 sceNandCalcEcc(u8 *buf) {
    u32 ecc;

    NAND_CALC_ECC(ecc, buf);
    return ecc;
}

s32 sceNandVerifyEcc(u8 *buf, u32 ecc) {
    return func_00012EC8(buf, ecc, 0);
}

s32 sceNandCollectEcc(u8 *buf, u32 ecc) {
    return func_00012EC8(buf, ecc, 1);
}

s32 func_00012EC8(u8 *buf, u32 ecc, s32 correct) {
    u32 diff;
    u32 syndrome;
    s32 count;
    s32 i;

    NAND_CALC_ECC(diff, buf);
    diff ^= ecc;
    if (diff == 0) {
        return 0;
    }
    syndrome = ((diff >> 6) ^ diff) & 0x3F;
    if (syndrome == 0x3F) {
        if (correct) {
            buf[syndrome >> 3] ^= 1 << (syndrome & 7);
        }
        return -1;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        count += (syndrome >> i) & 1;
    }
    return (count == 1) ? -2 : -3;
}
