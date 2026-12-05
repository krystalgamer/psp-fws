/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
void h315C(char *) __asm__("func_000C315C");
#endif

void func_000C2FA4(M2C_UNK **arg0) {
    *arg0 = &D_00199128;
    operator delete((void *) (arg0));
}

#if FW_VERSION == 100
void h2B98(void *, s32, s32, s32, s32, s32, s32) __asm__("func_000C2B98");
s32 hSetMode(s32, s32, s32) __asm__("sceDisplaySetMode");
void h2FCC(void **p) __asm__("func_000C2FCC");
void h2FCC(void **p) {
    *p = &D_00199150;
    void *q = operator new(0x7C);
    h2B98(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000C8BC((s32)&D_001A542C, (s32)q);
    hSetMode(0, 0x1E0, 0x110);
    h315C((char *)p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C2FCC);
#endif

#if FW_VERSION == 100
void h3050(void **p) __asm__("func_000C3050");
void h3050(void **p) {
    *p = &D_00199150;
    void *q = operator new(0x7C);
    h2B98(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000C8BC((s32)&D_001A542C, (s32)q);
    hSetMode(0, 0x1E0, 0x110);
    h315C((char *)p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C3050);
#endif

#if FW_VERSION == 100
void h000C30D4(char *, s32 *) __asm__("func_000C30D4");
void h000C30D4(char *p, s32 *a) {
    *(void **)p = &D_00199150;
    func_0000C8BC((s32)&D_001A542C, *a);
    h315C(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C30D4);
#endif

#if FW_VERSION == 100
void h000C3118(char *, s32 *) __asm__("func_000C3118");
void h000C3118(char *p, s32 *a) {
    *(void **)p = &D_00199150;
    func_0000C8BC((s32)&D_001A542C, *a);
    h315C(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C3118);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990A8);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990E0);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990E8);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_00199128);
