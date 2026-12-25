/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
extern "C" void func_00050DE8(void *);

extern "C" void func_00049444(void) {
    func_000670C8();
    D_0010FA54++;
    if ((u32) D_0010EDE8 + D_0010EDEC < (u32) D_0010FA54) D_0010FA54 = 0;
    void *p = D_0010FA50;
    if (__builtin_expect(p != 0, 0)) func_00050DE8(p);
}

extern "C" void func_00060560(s32 a, s32 b);
extern "C" void func_00060560(s32 a, s32 b) { D_0010EDE8 = a; D_0010EDEC = b; }

#endif
