/* cflags[152]: -O0 */
#include "common.h"
#include "change_flash_attr_decls.h"

s32 func_00000000(const char *path, s32 attr) {
    s32 ret;
    s32 i;
    SceIoStat stat;

    for (i = 0; i < 5; i++) {
        ret = sceIoGetstat(path, &stat);
        if (ret < 0)
            continue;
        break;
    }
    stat.st_attr &= ~0xF;
    stat.st_attr |= attr;
    for (i = 0; i < 5; i++) {
        ret = sceIoChstat(path, &stat, 2);
        if (ret < 0)
            continue;
        break;
    }
    return ret;
}

s32 func_000000EC(void) {
    s32 i;
    s32 ret;
    s32 fd;
    s32 size;
    s32 attr;

    attr = 0;
    for (i = 0; i < 5; i++) {
        ret = sceIoUnassign("flash0:");
        ret = sceIoAssign("flash0:", "lflash0:0,0", "flashfat2:", 0, NULL, 0);
        if (ret == 0)
            break;
    }
    attr = 7;
    func_00000000("flash0:/data", attr);
    func_00000000("flash0:/data/cert", attr);
    func_00000000("flash0:/kd", attr);
    func_00000000("flash0:/kd/resource", attr);
    func_00000000("flash0:/vsh", attr);
    func_00000000("flash0:/vsh", attr);
    func_00000000("flash0:/vsh/etc", attr);
    func_00000000("flash0:/vsh/module", attr);
    func_00000000("flash0:/vsh/resource", attr);
    attr = 1;
    func_00000000("flash0:/dic", attr);
    func_00000000("flash0:/font", attr);
    for (;;) {
        fd = sceIoOpen("flash0:/kd/pspbtcnf.txt.real", 1, 0);
        if (fd < 0)
            continue;
        break;
    }
    memset(D_00000740, 0, 0x1000);
    for (;;) {
        size = sceIoRead(fd, D_00000740, 0x1000);
        if (size < 0)
            continue;
        break;
    }
    sceIoClose(fd);
reopen:
    for (;;) {
        fd = sceIoOpen("flash0:/kd/pspbtcnf.txt", 0x403, 0);
        if (fd < 0)
            continue;
        break;
    }
    for (;;) {
        ret = sceIoWrite(fd, D_00000740, size);
        if (ret < 0)
            continue;
        break;
    }
    sceIoClose(fd);
    memset(D_00000740, 0, 0x1000);
    for (i = 0; i < 5; i++) {
        ret = sceIoRemove("flash0:/kd/pspbtcnf.txt.real");
        if (ret < 0)
            continue;
        break;
    }
    for (i = 0; i < 5; i++) {
        ret = sceIoRemove("flash0:/kd/change_flash_attr.prx");
        if (ret < 0)
            continue;
        break;
    }
    for (i = 0; i < 5; i++) {
        ret = sceIoUnassign("flash0:");
        ret = sceIoAssign("flash0:", "lflash0:0,0", "flashfat2:", 1, NULL, 0);
        if (ret == 0)
            break;
    }
    return 1;
}

s32 module_start(s32 arg0, s32 arg1) {
    sceKernelPowerLock(0);
    func_000000EC();
    sceKernelPowerUnlock(0);
    return 1;
}
