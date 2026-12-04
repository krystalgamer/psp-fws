/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 c_000784E0(void *) __asm__("func_0004B508");
extern "C" s32 func_000784E0_s92(char *p) __asm__("func_000784E0");
extern "C" s32 func_000784E0_s92(char *p) {
    void *q = *(void **)(p + 0x1C);
    s32 r = -1;
    if (q) r = c_000784E0(q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_000784E0);
#endif

#if FW_VERSION == 100
extern "C" s32 c_00078514(void *) __asm__("func_0004B570");
extern "C" s32 func_00078514_s92(char *p) __asm__("func_00078514");
extern "C" s32 func_00078514_s92(char *p) {
    void *q = *(void **)(p + 0x1C);
    s32 r = -1;
    if (q) r = c_00078514(q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_00078514);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_00078548);

#if FW_VERSION == 100
extern "C" s32 c_0007857C(void *) __asm__("func_0004B644");
extern "C" s32 func_0007857C_s92(char *p) __asm__("func_0007857C");
extern "C" s32 func_0007857C_s92(char *p) {
    void *q = *(void **)(p + 0x1C);
    s32 r = -1;
    if (q) r = c_0007857C(q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_0007857C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_000785B0);
