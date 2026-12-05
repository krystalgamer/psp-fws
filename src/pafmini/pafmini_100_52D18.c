/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00052D18);

#if FW_VERSION == 100
extern char x32E48k[] __asm__("D_000D6B88");
extern "C" s32 x32E48o(s32, const char *) __asm__("sce_paf_private_fopen");
extern "C" s32 x32E48f(s32, s32, s32) __asm__("sce_paf_private_fseek");
extern "C" s32 x32E48t(s32) __asm__("sce_paf_private_ftell");
extern "C" s32 x32E48c(s32) __asm__("sce_paf_private_fclose");
extern "C" s32 x32E48x(s32 path, s32 *out) __asm__("func_00032E48");
extern "C" s32 x32E48x(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = x32E48o(path, x32E48k);
    if (f == 0) {
        return 0;
    }
    if (x32E48f(f, 0, 2) != 0) {
        x32E48c(f);
        return 0;
    }
    *out = x32E48t(f);
    x32E48c(f);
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
extern s32 x330E0s __asm__("D_000E15C0");
extern "C" s32 sceKernelSignalSema(s32, s32);
extern "C" s32 sceKernelExitDeleteThread(s32);
extern "C" s32 x330E0x(s32 argc, T_330E0 **argv) __asm__("func_000330E0");
extern "C" s32 x330E0x(s32 argc, T_330E0 **argv) {
    T_330E0 *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(x330E0s, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(x330E0s, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000330E0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003316C);

#if FW_VERSION == 100
extern char *x33320p __asm__("D_000E15C4");
extern s32 x33320n __asm__("D_000E15C8");
extern s32 x33320s __asm__("D_000E15C0");
extern char x33320k[] __asm__("D_000D6B8C");
extern "C" void *x33320m(u32) __asm__("sce_paf_private_malloc");
extern "C" void x33320i(void *) __asm__("func_00033A7C");
extern "C" s32 x33320c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x33320x(s32 n) __asm__("func_00033320");
extern "C" s32 x33320x(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = x33320m(n << 3);
    if (m == 0) {
        return 0;
    }
    x33320p = (char *)m;
    x33320n = n;
    for (s32 i = 0; i < x33320n; i++) {
        x33320i(x33320p + (i << 3));
    }
    s32 s = x33320c(x33320k, 0x100, 1, 1, 0);
    x33320s = s;
    return s > 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00033320);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B88);

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B8C);

#if FW_VERSION == 100
extern "C" void *x335a(void *, s32) __asm__("func_00033ADC");
extern "C" void *x335b(void *) __asm__("func_00033AC8");
extern "C" void *x335c(void *, s32) __asm__("func_00033B18");
extern "C" s32 x335d(s32) __asm__("func_0003316C");
extern "C" void x335e(s32) __asm__("func_0003350C");
extern "C" void x335f(void *) __asm__("sce_paf_private_free");
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 func_000333D8(void) {
    s32 i;
    void *p;
    for (i = 0; i < x33320n; i++) {
        p = x335a(x33320p + i * 8, 0);
        if (p != 0) do {
            u8 *e = (u8 *)x335b(p);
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
            x335f(x335c(x33320p + i * 8, 0));
            p = x335a(x33320p + i * 8, 0);
        } while (p != 0);
    }
    x335f(x33320p);
    x33320p = 0;
    sceKernelDeleteSema(x33320s);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000333D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003350C);

#if FW_VERSION == 100
extern "C" s32 func_000335A0(void) {
    s32 i;
    for (i = 0; i < x33320n; i++) {
        u8 *e = (u8 *)x335b(x335a(x33320p + i * 8, 0));
        if (e) {
            switch (*(u32 *)((u8 *)e + 0x18)) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                (*(void (**)(s32, s32, void *, s32))(e + 0x14))(0, *(s32 *)((u8 *)e + 4), e, *(s32 *)((u8 *)e + 0x10));
                x335f(x335c(x33320p + i * 8, 0));
                if (!x335d(i)) return 0;
                break;
            case 4:
                x335e(i);
                if (!x335d(i)) return 0;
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
