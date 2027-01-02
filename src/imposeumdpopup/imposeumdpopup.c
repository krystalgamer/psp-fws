/* cflags: -O2 -frename-registers */
#include "common.h"

void sceImpose_driver_68676C0A(s32 arg0, u32 arg1);

s32 module_start(SceSize argSize, void *argp) {
    sceImpose_driver_68676C0A(0, 2);
    return 1;
}
