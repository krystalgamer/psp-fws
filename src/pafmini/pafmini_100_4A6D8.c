/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0004A6D8(struct PafDequeOwner *p, s32 idx, s32 a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_0004C958(d, idx + 1, p);
    }
    func_00050144((struct Unk_func_00050144_0 *)(d->blocks[idx >> 3] + (idx & 7) * 0x70), (struct Unk_func_00050144_1 *)a);
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_100_4A6D8", func_0004AC28);

struct V3_4B354 {
    float x, y, z;
};
struct Obj_4B354 {
    u8 pad00[0x154];
    float f154;
    u8 pad158[0xC];
    s32 f164;
    float f168;
};
extern u8 D_000D7B58[];
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumTranslate(const V3_4B354 *);
extern "C" void sceGumScale(const V3_4B354 *);
extern "C" void sceGumPopMatrix(void);

extern "C" void func_0004B354(Obj_4B354 *self, const vec4 *pos) {
    if ((u32)D_0010FA54 < (u32)D_0010EDE8) {
        V3_4B354 t;
        V3_4B354 s;
        t.x = pos->x + self->f168 - 1.0f;
        t.y = pos->y;
        t.z = pos->z;
        s.x = 2.0f;
        s.y = self->f154;
        s.z = 1.0f;
        func_000F6390(self->f164);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&t);
        sceGumScale(&s);
        sceGumDrawArray(4, 0x1E0, 4, 0, (s32)D_000D7B58);
        sceGumPopMatrix();
    }
}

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

#endif
