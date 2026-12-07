/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00052D18);

#if FW_VERSION == 100
extern char D_000D6B88[];
extern "C" s32 x32E48o(s32, const char *) __asm__("sce_paf_private_fopen");
extern "C" s32 func_00032E48(s32 path, s32 *out);
extern "C" s32 func_00032E48(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = x32E48o(path, D_000D6B88);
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
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00032E48);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00052E8C);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", File_AllocLoad);

s32 func_000330B8(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_000E15C8)) {
        var_a1 = 0;
    }
    return var_a1;
}

#if FW_VERSION == 100
struct T_330E0 { s32 (*fn)(void *, void *); void *arg; s32 p8, pc, res, p14, state; };
extern "C" s32 sceKernelSignalSema(s32, s32);
extern "C" s32 sceKernelExitDeleteThread(s32);
extern "C" s32 func_000330E0(s32 argc, T_330E0 **argv);
extern "C" s32 func_000330E0(s32 argc, T_330E0 **argv) {
    T_330E0 *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(D_000E15C0, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(D_000E15C0, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000330E0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003316C);

#if FW_VERSION == 100
extern char *D_000E15C4;
extern "C" s32 x33320c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 func_00033320(s32 n);
extern "C" s32 func_00033320(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = sce_paf_private_malloc(n << 3);
    if (m == 0) {
        return 0;
    }
    D_000E15C4 = (char *)m;
    D_000E15C8 = n;
    for (s32 i = 0; i < D_000E15C8; i++) {
        ((void(*)(void *))func_00033A7C)(D_000E15C4 + (i << 3));
    }
    s32 s = x33320c(D_000D6B8C, 0x100, 1, 1, 0);
    D_000E15C0 = s;
    return s > 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00033320);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B88);

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B8C);

#if FW_VERSION == 100
extern "C" void *x335a(void *, s32) __asm__("func_00033ADC");
extern "C" void x335f(void *) __asm__("sce_paf_private_free");
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 func_000333D8(void) {
    s32 i;
    void *p;
    for (i = 0; i < D_000E15C8; i++) {
        p = x335a(D_000E15C4 + i * 8, 0);
        if (p != 0) do {
            u8 *e = (u8 *)((void *(*)(void *))func_00033AC8)(p);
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
            x335f(func_00033B18(D_000E15C4 + i * 8, 0));
            p = x335a(D_000E15C4 + i * 8, 0);
        } while (p != 0);
    }
    x335f(D_000E15C4);
    D_000E15C4 = 0;
    sceKernelDeleteSema(D_000E15C0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000333D8);
#endif

#if FW_VERSION == 100
extern "C" void func_0003350C(s32 i) {
    u8 *e;
again:
    e = (u8 *)((void *(*)(void *))func_00033AC8)(x335a(D_000E15C4 + i * 8, 0));
    if (e == 0) {
        return;
    }
    if (*(u32 *)(e + 0x18) != 4) {
        return;
    }
    (*(void (**)(s32, s32, void *, s32))(e + 0x14))(2, *(s32 *)(e + 4), e, *(s32 *)(e + 0x10));
    x335f(func_00033B18(D_000E15C4 + i * 8, 0));
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003350C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000335A0(void) {
    s32 i;
    for (i = 0; i < D_000E15C8; i++) {
        u8 *e = (u8 *)((void *(*)(void *))func_00033AC8)(x335a(D_000E15C4 + i * 8, 0));
        if (e) {
            switch (*(u32 *)((u8 *)e + 0x18)) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                (*(void (**)(s32, s32, void *, s32))(e + 0x14))(0, *(s32 *)((u8 *)e + 4), e, *(s32 *)((u8 *)e + 0x10));
                x335f(func_00033B18(D_000E15C4 + i * 8, 0));
                if (!func_0003316C(i)) return 0;
                break;
            case 4:
                func_0003350C(i);
                if (!func_0003316C(i)) return 0;
                break;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000335A0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", Job_Start);

s32 func_000337A4(void) {
    return D_000E15C8;
}
#endif
