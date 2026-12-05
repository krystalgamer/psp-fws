/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_00066D54);

#if FW_VERSION == 100
extern char xB7554k[] __asm__("D_00198728");
extern "C" s32 xB7554o(s32, const char *) __asm__("sce_paf_private_fopen");
extern "C" s32 xB7554f(s32, s32, s32) __asm__("sce_paf_private_fseek");
extern "C" s32 xB7554t(s32) __asm__("sce_paf_private_ftell");
extern "C" s32 xB7554c(s32) __asm__("sce_paf_private_fclose");
extern "C" s32 xB7554x(s32 path, s32 *out) __asm__("func_000B7554");
extern "C" s32 xB7554x(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = xB7554o(path, xB7554k);
    if (f == 0) {
        return 0;
    }
    if (xB7554f(f, 0, 2) != 0) {
        xB7554c(f);
        return 0;
    }
    *out = xB7554t(f);
    xB7554c(f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7554);
#endif

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_00066EC8);

INCLUDE_ASM("nonmatchings/paf_100_66D54", File_AllocLoad);

s32 func_000B77C4(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_001A5240)) {
        var_a1 = 0;
    }
    return var_a1;
}

#if FW_VERSION == 100
struct T_B77EC { s32 (*fn)(void *, void *); void *arg; s32 p8, pc, res, p14, state; };
extern "C" s32 sceKernelExitDeleteThread(s32);
extern s32 xB77ECs __asm__("D_001A5238");
extern "C" s32 xB77ECx(s32 argc, T_B77EC **argv) __asm__("func_000B77EC");
extern "C" s32 xB77ECx(s32 argc, T_B77EC **argv) {
    T_B77EC *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(xB77ECs, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(xB77ECs, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B77EC);
#endif

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7878);

#if FW_VERSION == 100
extern char *xB7A2Cp __asm__("D_001A523C");
extern s32 xB7A2Cn __asm__("D_001A5240");
extern s32 xB7A2Cs __asm__("D_001A5238");
extern char xB7A2Ck[] __asm__("D_0019872C");
extern "C" void *xB7A2Cm(u32) __asm__("sce_paf_private_malloc");
extern "C" void xB7A2Ci(void *) __asm__("func_000B8188");
extern "C" s32 xB7A2Cc(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 xB7A2Cx(s32 n) __asm__("func_000B7A2C");
extern "C" s32 xB7A2Cx(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = xB7A2Cm(n << 3);
    if (m == 0) {
        return 0;
    }
    xB7A2Cp = (char *)m;
    xB7A2Cn = n;
    for (s32 i = 0; i < xB7A2Cn; i++) {
        xB7A2Ci(xB7A2Cp + (i << 3));
    }
    s32 s = xB7A2Cc(xB7A2Ck, 0x100, 1, 1, 0);
    xB7A2Cs = s;
    return s > 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7A2C);
#endif

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_00198728);

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_0019872C);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7AE4);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7C18);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7CAC);

INCLUDE_ASM("nonmatchings/paf_100_66D54", Job_Start);

s32 func_000B7EB0(void) {
    return D_001A5240;
}
#endif
