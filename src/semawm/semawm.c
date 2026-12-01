/* cflags: -O0 */
#include "common.h"
#include "semawm_decls.h"

INCLUDE_ASM("nonmatchings/semawm", func_00000000);

INCLUDE_ASM("nonmatchings/semawm", func_000000D8);

s32 sceSemawm_77C42467(void)
{
    s32 ret;
    u8 buf[0x20];
    ret = -1;
    ret = func_0000124C(buf);
    return ret;
}

s32 sceSemawm_51E51869(void) {
    s32 sp0;

    sp0 = -1;
    sp0 = 0;
    return sp0;
}

INCLUDE_RODATA("nonmatchings/semawm", D_00005718);

INCLUDE_RODATA("nonmatchings/semawm", D_00005724);

INCLUDE_RODATA("nonmatchings/semawm", D_00005730);

INCLUDE_RODATA("nonmatchings/semawm", D_00005738);

INCLUDE_RODATA("nonmatchings/semawm", D_00005740);

INCLUDE_RODATA("nonmatchings/semawm", D_00005748);

INCLUDE_ASM("nonmatchings/semawm", sceSemawm_4C268535);

INCLUDE_ASM("nonmatchings/semawm", sceSemawm_5B6C204D);

INCLUDE_ASM("nonmatchings/semawm", sceSemawm_6FEA0A45);

s32 func_0000124C(u8 *buf)
{
    u32 i;
    if (sceUtilsBufferCopyWithRange(D_00006780, 0x14, 0, 0, 0xE) != 0)
        return -1;
    for (i = 0; i < 0x14; i++)
        buf[i] = D_00006780[i];
    D_00005768 = *(u32 *)D_00006780;
    return 0;
}

u32 func_0000130C(void)
{
    u32 hi;
    u32 lo;
    D_00005768 = D_00005768 * 0x41C64E6D + 123456789;
    hi = (D_00005768 << 16) & 0xFFFF0000;
    lo = (D_00005768 >> 16) & 0xFFFF;
    return (hi | lo) & 0x7FFFFFFF;
}

INCLUDE_ASM("nonmatchings/semawm", func_0000139C);

INCLUDE_ASM("nonmatchings/semawm", func_00002CE0);

u32 func_00004624(u32 a, s32 n)
{
    if (n == 1)
        return (a >> 27) | (a << 1);
    return (a >> 26) | (a << 2);
}

INCLUDE_ASM("nonmatchings/semawm", func_00004690);

void func_00004BEC(u8 *key, u8 *ks)
{
    s32 i;
    u64 k;
    k = 0;
    for (i = 0; i < 8; i++) {
        k <<= 8;
        k |= key[i];
    }
    func_00004690(k, ks);
}

INCLUDE_ASM("nonmatchings/semawm", func_00004CB4);

INCLUDE_ASM("nonmatchings/semawm", func_00004DE8);

s32 func_00004F1C(u8 *out, u8 *key, u8 *in, u32 n)
{
    u32 i;
    u8 ks[0x80];
    func_00004BEC(key, ks);
    for (i = 0; i < n; i++)
        func_00004CB4(out + i * 8, ks, in + i * 8);
    return 0;
}

s32 func_00004FC0(u8 *out, u8 *key, u8 *in, u32 n)
{
    u32 i;
    u8 ks[0x80];
    func_00004BEC(key, ks);
    for (i = 0; i < n; i++)
        func_00004DE8(out + i * 8, ks, in + i * 8);
    return 0;
}

INCLUDE_ASM("nonmatchings/semawm", func_00005064);

INCLUDE_ASM("nonmatchings/semawm", func_000051F8);

INCLUDE_ASM("nonmatchings/semawm", func_00005390);

s32 module_start(SceSize args, void *argp)
{
    return 0;
}

s32 module_stop(SceSize args, void *argp)
{
    return 0;
}
