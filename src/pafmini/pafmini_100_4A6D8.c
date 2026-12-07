/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void func_00050144_c(char *, int) __asm__("func_00050144");
extern "C" void func_0004C958_c(PafDequeRef *, int, PafDequeOwner *) __asm__("func_0004C958");
extern "C" int g_4A6D8(PafDequeOwner *p, int idx, int a) __asm__("func_0004A6D8");

extern "C" int g_4A6D8(PafDequeOwner *p, int idx, int a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_0004C958_c(d, idx + 1, p);
    }
    func_00050144_c(d->blocks[idx >> 3] + (idx & 7) * 0x70, a);
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004AC28);

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004B354);

extern "C" void hF4(char *) __asm__("func_0004C594");
extern "C" void dF4(char *p, float x) __asm__("func_0004B43C");

extern "C" void dF4(char *p, float x) {
    if (x < 0.0f) x = 0.0f;
    if (*(float *)(p + 0x14C) != x) {
        *(float *)(p + 0x14C) = x;
        hF4(p);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

s32 func_0004B508(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= arg1) {
        if (M2C_FIELD(arg0, u32 *, 0x158) != arg1) {
            goto block_3;
        }
        if (M2C_FIELD(arg0, s32 *, 0x184) & 0x20) {
block_3:
            M2C_FIELD(arg0, u32 *, 0x158) = arg1;
            M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) & ~0x20);
            func_0004C5FC((s32) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004B570);

extern "C" void x4B5D0b(char *) __asm__("func_0004C5FC");
extern "C" s32 x4B5D0c(char *self, u32 n) __asm__("func_0004B5D0");

extern "C" s32 x4B5D0c(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    x4B5D0b(self);
    D_0010FA54 = 0;
    return n;
}
#endif
