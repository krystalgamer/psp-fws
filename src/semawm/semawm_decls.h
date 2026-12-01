#ifndef SEMAWM_DECLS_H
#define SEMAWM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern u32 D_00005768;
extern u8 D_00006780[];

s32 func_0000124C(u8 *buf);
void func_00004690(u64 key, u8 *ks);
void func_00004BEC(u8 *key, u8 *ks);
void func_00004CB4(u8 *out, u8 *ks, u8 *in);
void func_00004DE8(u8 *out, u8 *ks, u8 *in);
s32 sceSemawm_51E51869(void);
s32 sceUtilsBufferCopyWithRange(void *dst, s32 dstSize, void *src, s32 srcSize, s32 cmd);

#endif
