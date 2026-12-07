/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_00066D54);

#if FW_VERSION == 100
extern char D_00198728[];
extern "C" s32 xB7554o(s32, const char *) __asm__("sce_paf_private_fopen");
extern "C" s32 sce_paf_private_fseek(s32, s32, s32);
extern "C" s32 sce_paf_private_ftell(s32);
extern "C" s32 sce_paf_private_fclose(s32);
extern "C" s32 func_000B7554(s32 path, s32 *out);
extern "C" s32 func_000B7554(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = xB7554o(path, D_00198728);
    if (f == 0) {
        return 0;
    }
    if (sce_paf_private_fseek(f, 0, 2) != 0) {
        sce_paf_private_fclose(f);
        return 0;
    }
    *out = sce_paf_private_ftell(f);
    sce_paf_private_fclose(f);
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
extern s32 D_001A5238;
extern "C" s32 func_000B77EC(s32 argc, T_B77EC **argv);
extern "C" s32 func_000B77EC(s32 argc, T_B77EC **argv) {
    T_B77EC *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(D_001A5238, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(D_001A5238, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B77EC);
#endif

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7878);

#if FW_VERSION == 100
extern char *D_001A523C;
extern s32 D_001A5240;
extern s32 D_001A5238;
extern char D_0019872C[];
extern "C" s32 func_000B7A2C(s32 n);
extern "C" s32 func_000B7A2C(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = sce_paf_private_malloc(n << 3);
    if (m == 0) {
        return 0;
    }
    D_001A523C = (char *)m;
    D_001A5240 = n;
    for (s32 i = 0; i < D_001A5240; i++) {
        ((void(*)(void *))func_000B8188)(D_001A523C + (i << 3));
    }
    s32 s = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_0019872C, 0x100, 1, 1, 0);
    D_001A5238 = s;
    return s > 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7A2C);
#endif

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_00198728);

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_0019872C);

#if FW_VERSION == 100
extern char *D_001A523C;
extern s32 D_001A5240;
extern "C" void *xB7Ca(void *, s32) __asm__("func_000B81E8");
extern "C" s32 func_000B7878(s32);
extern "C" void func_000B7C18(s32);
extern "C" void xB7Cf(void *) __asm__("sce_paf_private_free");
struct X335 { s32 pad0; s32 a; s32 pad8; s32 padc; s32 b; void (*cb)(s32, s32, X335 *, s32); s32 pad18; s32 kind; };
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 func_000B7AE4(void) {
    s32 i;
    void *p;
    for (i = 0; i < D_001A5240; i++) {
        p = xB7Ca(D_001A523C + i * 8, 0);
        if (p != 0) do {
            u8 *e = (u8 *)((void *(*)(void *))func_000B81D4)(p);
            s32 a;
            switch (*(u32 *)(e + 0x18)) {
            case 0:
                a = 1;
                break;
            case 1:
            case 3:
                sceKernelTerminateDeleteThread(*(s32 *)(e + 0x1C));
                a = 2;
                break;
            case 2:
                a = 0;
                break;
            case 4:
                a = 2;
                break;
            default:
                a = 0;
                break;
            }
            s32 q = *(s32 *)(e + 0x10);
            s32 w = *(s32 *)(e + 4);
            (*(void (**)(s32, s32, void *, s32))(e + 0x14))(a, w, e, q);
            xB7Cf(func_000B8224(D_001A523C + i * 8, 0));
            p = xB7Ca(D_001A523C + i * 8, 0);
        } while (p != 0);
    }
    xB7Cf(D_001A523C);
    D_001A523C = 0;
    sceKernelDeleteSema(D_001A5238);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7AE4);
#endif

#if FW_VERSION == 100
extern "C" void func_000B7C18(s32 i) {
    u8 *e;
again:
    e = (u8 *)((void *(*)(void *))func_000B81D4)(xB7Ca(D_001A523C + i * 8, 0));
    if (e == 0) {
        return;
    }
    if (*(u32 *)(e + 0x18) != 4) {
        return;
    }
    (*(void (**)(s32, s32, void *, s32))(e + 0x14))(2, *(s32 *)(e + 4), e, *(s32 *)(e + 0x10));
    xB7Cf(func_000B8224(D_001A523C + i * 8, 0));
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7C18);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000B7CAC(void) {
    s32 i;
    for (i = 0; i < D_001A5240; i++) {
        X335 *e = (X335 *)((void *(*)(void *))func_000B81D4)(xB7Ca(D_001A523C + i * 8, 0));
        if (e) {
            switch (*(u32 *)((u8 *)e + 0x18)) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                (*(void (**)(s32, s32, void *, s32))((u8 *)e + 0x14))(0, *(s32 *)((u8 *)e + 4), e, *(s32 *)((u8 *)e + 0x10));
                xB7Cf(func_000B8224(D_001A523C + i * 8, 0));
                if (!func_000B7878(i)) return 0;
                break;
            case 4:
                func_000B7C18(i);
                if (!func_000B7878(i)) return 0;
                break;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7CAC);
#endif

INCLUDE_ASM("nonmatchings/paf_100_66D54", Job_Start);

s32 func_000B7EB0(void) {
    return D_001A5240;
}
#endif
