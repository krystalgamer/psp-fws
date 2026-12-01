/* compiler[100]: 1.5.1 */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags[150,151]: -O2 -frename-registers -mno-split-addresses */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
s32 func_00003AC8(s32 arg0) {
    D_00014EE4 = arg0;
    return 0;
}

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014E18);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014EA8);

s32 func_00004B70(u32 *hdr, s32 arg1) {
    s32 ret = 0;
    s32 res;

    if (*hdr != 0x5053507E) {
        if (getCop0Reg22() == 0)
            Kprintf("Cannot handle plain psp configuration file.\n");
        res = -1;
        ret = res;
    } else if (D_00014EE4 == NULL) {
        res = 0x8002013A;
    } else {
        ((s32 (*)(u32 *, s32, s32 *))D_00014EE4)(hdr, arg1, &ret);
        res = ret;
    }
    return res;
}

void func_00003B50(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0) {
        execInfo->isDecrypted = 1;
        return;
    }
    execInfo->isDecrypted = 0;
}

s32 func_00003B68(s32 arg0, SceLoadCoreExecFileInfo *arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0x8002013A;
    if (D_00014EE4 != NULL) {
        temp_v0 = D_00014EE4(arg0, arg1->execSize);
        func_00003B50(arg1, temp_v0);
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00003BC4_v100);

s32 func_00003DD8(SceHeader *hdr) {
    s32 size;

    size = 0;
    if (hdr->magic == 0x4543537E) {
        size = hdr->size;
    }
    return size;
}

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00003DFC);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_0000402C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00014FF4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015000);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_0001500C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015050);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_000041DC);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150A4);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_000150C4);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_0000447C);

INCLUDE_RODATA("nonmatchings/reboot_nand_tail", D_00015164);

extern char D_00015164[];

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (func_00003DD8((SceHeader *)buf) != 0) {
        buf += 0x40;
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_00004680(buf, execInfo);
        return 0;
    }
    Kprintf(D_00015164, "sceKernelLoadExecutableObject");
    return -1;
}

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004680);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004984);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004DA0);

INCLUDE_ASM("nonmatchings/reboot_nand_tail", func_00004FDC);

void func_00005210(u32 *src, u32 *dst, u32 size) {
    u32 *end;
    u32 *p;

    if (dst == src)
        return;
    if (dst < src) {
        end = src + (size >> 2);
        while (src < end)
            *dst++ = *src++;
    } else {
        p = src + (size >> 2);
        dst += size >> 2;
        while (src < p)
            *--dst = *--p;
    }
}

void func_00005290(u32 *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}
#endif
