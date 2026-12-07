/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern void *D_001397E4;

INCLUDE_ASM("nonmatchings/paf_100_CDBF8", func_000CDBF8);

INCLUDE_RODATA("nonmatchings/paf_100_CDBF8", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_100_CDBF8", D_00199374);

INCLUDE_ASM("nonmatchings/paf_100_CDBF8", func_000746CC);

INCLUDE_ASM("nonmatchings/paf_100_CDBF8", func_00074818);

extern char D_001997D8[];

extern "C" void func_00074964(void *p) {
    char *t = (char *)p;
    *(void **)t = D_001997D8;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    ((void(*)(void *))func_0000C450)(t + 0x34);
    *(void **)t = ((char*)&D_00199128);
}

extern char D_001997D8[];

extern "C" void func_000CDFD8(void *p) {
    char *t = (char *)p;
    *(void **)t = D_001997D8;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    ((void(*)(void *))func_0000C450)(t + 0x34);
    *(void **)t = ((char*)&D_00199128);
}

s32 a_func_000D0C18(...) __asm__("func_000D0C18");

extern "C" void func_000CE03C(void *arg0);

void func_000CE03C(void *arg0) {
    extern M2C_UNK D_00199128;
    extern M2C_UNK D_001997D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001997D8;
    a_func_000D0C18(arg0);
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, 0x18C));
    func_000D14EC(arg0 + 0x178);
    func_000D0FC4(arg0 + 0x16C);
    func_000C5A2C(arg0 + 0x40);
    ((s32(*)(...))func_0000C450)(arg0 + 0x34);
    register void *a __asm__("$2") = &D_00199128; /* stand-in */
    M2C_FIELD(arg0, void **, 0) = a;
    _ZdlPv(arg0);
}

extern "C" s32 func_000D5494(void *, void *);

void func_000CE0A8(void *self) {
    u8 *o = (u8 *) self;
    if (o) {
        *(bool *) (o + 0x188) = true;
        void *g = D_001397E4;
        if (g == 0 || func_000D5494(g, o)) {
            (*(void (***)(void *)) o)[1](o);
        }
    }
}

INCLUDE_ASM("nonmatchings/paf_100_CDBF8", func_00074AF8);
#endif
