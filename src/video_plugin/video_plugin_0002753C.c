/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_0002753C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002714C(arg0 - 0x38, arg1, arg2, arg3);
}

Class_00043A98::~Class_00043A98() {
    (((Class_000440B8 *) ((u8 *) (u8 *) this + 8)))->Class_000440B8::~Class_000440B8();
}

void func_0002759C(M2C_UNK **arg0) {
    *arg0 = &D_00043A98;
    (((Class_000440B8 *) ((u8 *) arg0 + 8)))->Class_000440B8::~Class_000440B8();
    _ZN14Class_00044158D2Ev((s32) arg0);
}

extern "C" {
extern char D_00043AA0[];
extern char D_00043AB0[];
extern char D_00043AC0[];
extern char D_00043AD0[];
}

Class_00043B00::Class_00043B00()
    : Class_00043FD0((M2C_UNK) D_00043AB0, (M2C_UNK) D_00043AA0),
      m44(D_00043AC0),
      m140((char *) m108, 1, 0x38),
      m160(D_00043AD0) {
    f78 = 0xBBB;
    f104 = &f100;
    f7D = 1;
    f74 = 4;
    f4C = 0;
    f50 = 0;
    f7C = 0;
    f60 = 0;
    f68 = 0;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    f6C = 0;
    f70 = 0;
    f100 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m80, 0, 0x38);
    sce_paf_private_memset(mB8, 0, 0x38);
}
#endif
