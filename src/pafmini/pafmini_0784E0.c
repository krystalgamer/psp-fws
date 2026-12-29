/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAFMINI_OWN_func_00078514
#endif
#include "pafmini_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_000784E0(char *p) {
    void *q = *(void **)(p + 0x1C);
    s32 r = -1;
    if (q) r = ((s32 (*)(void *)) func_0004B508)(q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_000784E0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00078514(char *p, u32 n) {
    char *q = *(char **)(p + 0x1C);
    s32 r = -1;
    if (q) r = func_0004B570(q, n);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_00078514);
#endif

#if FW_VERSION < 201
struct A_00078548 { char pad[0x1C]; void *q; };

extern "C" s32 func_00078548(s32 t_) { A_00078548 *t = (A_00078548 *) t_; int r = -1; if (t->q) r = ((s32 (*)(void *))func_0004B5D0)(t->q); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_00078548);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0007857C(char *p, u32 n) {
    char *q = *(char **)(p + 0x1C);
    s32 r = -1;
#if FW_VERSION == 100
    if (q) r = func_0004B644(q, n);
#else
    if (q) r = func_0004B644((struct PafSTextObj *) q, n);
#endif
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_0007857C);
#endif

#if FW_VERSION < 201
struct A_000785B0 { char pad[0x1C]; void *q; };

extern "C" s32 func_000785B0(s32 t_) { A_000785B0 *t = (A_000785B0 *) t_; int r = -1; if (t->q) r = ((int (*)(void *))func_0004B6BC)(t->q); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0784E0", func_000785B0);
#endif
