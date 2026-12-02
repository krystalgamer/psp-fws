#ifndef SYSCLIB_DECLS_H
#define SYSCLIB_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern const char D_000022C1[]; /* ctype table + 1 */

void bcmp(s32 arg0, s32 arg1, s32 arg2);
void bcopy(const void *src, void *dst, s32 n);
s32 func_00001B7C(void);
M2C_UNK *get_ctype_table(void);
s32 look_ctype_table(s32);
s32 memcmp(const void *a, const void *b, s32 n);
void *memmove(void *dst, const void *src, s32 n);
void *memset(void *p, s32 c, u32 n);
s32 module_start(void);
u8 *strcpy(u8 *arg0, u8 *arg1);
s32 tolower(s32 arg0);
s32 toupper(s32 arg0);

#endif
