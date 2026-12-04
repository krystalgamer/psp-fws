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

#if FW_VERSION == 100
struct A_00078548 { char pad[0x1C]; void *q; };
extern "C" int c_00078548(void *) __asm__("func_0004B5D0");
extern "C" int func_00078548_s92(A_00078548 *t) __asm__("func_00078548");
extern "C" int func_00078548_s92(A_00078548 *t) { int r = -1; if (t->q) r = c_00078548(t->q); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_00078548);
#endif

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

#if FW_VERSION == 100
struct A_000785B0 { char pad[0x1C]; void *q; };
extern "C" int c_000785B0(void *) __asm__("func_0004B6BC");
extern "C" int func_000785B0_s92(A_000785B0 *t) __asm__("func_000785B0");
extern "C" int func_000785B0_s92(A_000785B0 *t) { int r = -1; if (t->q) r = c_000785B0(t->q); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_000785B0);
#endif
