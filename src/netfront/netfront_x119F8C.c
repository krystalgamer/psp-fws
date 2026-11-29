/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_00119F8C);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DE0);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DE4);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DE8);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DEC);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DF0);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DF4);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130DF8);

INCLUDE_RODATA("nonmatchings/netfront_x119F8C", D_00130E10);

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A154);

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A34C);

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A43C);

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A4E0);

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A584);

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A608);

s32 func_0011A618(void) {
    return 1;
}

void func_0011A620(void) {
    sceIoRename();
}

s32 func_0011A63C(void) {
    return -1;
}

s32 func_0011A644(void) {
    return -1;
}

s32 func_0011A64C(void) {
    return -1;
}

s32 func_0011A654(void) {
    return -1;
}

s32 func_0011A65C(void) {
    return -1;
}

s32 func_0011A664(void) {
    return -1;
}

s32 func_0011A66C(void) {
    return -1;
}

s32 func_0011A674(void) {
    return -1;
}

s32 func_0011A67C(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/netfront_x119F8C", func_0011A684);

void func_0011A6DC(void) {
    sceKernelLibcTime();
}

void func_0011A6F8(void) {
    sceKernelLibcGettimeofday();
}

s32 func_0011A714(void) {
    return -1;
}
#endif
