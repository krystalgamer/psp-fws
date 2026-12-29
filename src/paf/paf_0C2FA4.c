/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
extern "C" void func_000C315C(char *);
#endif

void func_000C2FA4(M2C_UNK **arg0) {
    *arg0 = &D_00199128;
    operator delete((void *) (arg0));
}

#if FW_VERSION < 200
extern "C" void func_000C2B98(void *, s32, s32, s32, s32, s32, s32);
extern "C" s32 sceDisplaySetMode(s32, s32, s32);
extern "C" void func_000C2FCC(void **p);
#endif

#if FW_VERSION < 200
void func_000C2FCC(void **p) {
    *p = &D_00199150;
    void *q = operator new(FW_VERSION >= 150 ? 0x84 : 0x7C);
    func_000C2B98(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000C8BC((s32)&D_001A542C, (s32)q);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    func_000C315C((char *)p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C2FCC);
#endif

#if FW_VERSION < 200
extern "C" void func_000C3050(void **p);
#endif

#if FW_VERSION < 200
void func_000C3050(void **p) {
    *p = &D_00199150;
    void *q = operator new(FW_VERSION >= 150 ? 0x84 : 0x7C);
    func_000C2B98(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000C8BC((s32)&D_001A542C, (s32)q);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    func_000C315C((char *)p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C3050);
#endif

#if FW_VERSION < 200
extern "C" void func_000C30D4(char *, s32 *);

void func_000C30D4(char *p, s32 *a) {
    *(void **)p = &D_00199150;
    func_0000C8BC((s32)&D_001A542C, *a);
    func_000C315C(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C30D4);
#endif

#if FW_VERSION < 200
extern "C" void func_000C3118(char *, s32 *);

void func_000C3118(char *p, s32 *a) {
    *(void **)p = &D_00199150;
    func_0000C8BC((s32)&D_001A542C, *a);
    func_000C315C(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C2FA4", func_000C3118);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990A8);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990E0);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_001990E8);

INCLUDE_RODATA("nonmatchings/paf_0C2FA4", D_00199128);
