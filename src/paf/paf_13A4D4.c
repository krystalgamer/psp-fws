/* lang: c++ */
/* compiler[150]: 1.7.1 */
/* cflags[150]: -O2 */
/* cflags[151]: -O2 */
/* cflags[152]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_0013A4D4(void) {
    func_0013D5FC();
    D_001E27A2 = 0;
    func_00143E94();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A4FC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A62C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A734);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A8A8);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013A904);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AAB0);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AAF4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AB38);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AC60);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AD74);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013AF9C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B324);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0013B558(void) {
    func_000E4514(0);
}
#endif

#if FW_VERSION == 282
void func_0013B558(void) {
    func_0013B448(0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B574);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0013B574(void) {
    func_000E4514(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
extern "C" {
s16 func_000E2428(s32, s16);
s32 func_000E3100(s16);
void func_00141D4C(void);
void func_000DD30C(s32);
void func_000E6BCC(s16, s16, s16);
}
extern "C" void func_000E23F4(void) {
    struct PafImeCtx *p = D_00163F1C;
    p->unk28 = func_000E2428(p->unk2C, p->unk04);
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2428);

extern "C" void func_000E2678(void) {
    s16 v = D_00162460.unk1ABC->unk04;
    if (v == 0) {
        D_00162460.unk18D6 = 3;
        D_00162460.unk190A = 0;
        func_00141D4C();
    } else {
        func_000E3100(v);
        D_00162460.unk1ABC->unk36 = D_00162460.unk190A;
    }
    func_000ECB64();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E26DC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2730);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E27E0);

extern "C" void func_000E282C(s16 x) {
    D_00163F1C->unk3C = x;
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E283C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2A60);
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E23F4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2428);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2678);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E26DC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2730);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E27E0);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E282C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E283C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2A60);
#endif

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2AB8);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2B3C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2C20);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2CEC);

void func_000E2DB8(s16 arg0) {
    func_000E2DDC((s32) arg0);
    func_000ECB64();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2DDC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E1158);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E2ED8_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3038);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3100);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E13E4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3164_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000E31A4(void) {
    ((void (*)(void))func_000E62CC)();
    D_00163D36 = 0;
    func_000ECB64();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E31CC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E32FC);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3404);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3578);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E35D4);

#if FW_VERSION < 200
extern "C" void func_000E35D4(s16, s32);

extern "C" void func_000E3780(void) {
    D_00162460.unk1919 = 1;
    func_000E35D4(D_00162460.unk1ABC->unk04, 0);
    D_00162460.unk1919 = 0;
    func_000ECB64();
}

extern "C" void func_000E37C4(void) {
    D_00162460.unk1919 = 1;
    func_000E35D4(D_00162460.unk1ABC->unk04, 1);
    D_00162460.unk1919 = 0;
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3780);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E37C4);
#endif

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3808);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3930);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_00131754);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3A44);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3A94);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3B8C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3BC0);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3C48);
#endif

#if FW_VERSION == 282
void func_0013B574(void) {
    func_0013B448(1);
}

void func_0013B590(void) {
    func_0013FBEC(0);
    func_00143E94();
}

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B5B4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B6E8);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B844);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B924);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013B9F4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013BB30);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_0013BB8C);

void func_0013BBCC(void) {
    func_00139A60();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_13A4D4", D_0019EE58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3C6C);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E3FF4);

INCLUDE_ASM("nonmatchings/paf_13A4D4", func_000E4118);
#endif
