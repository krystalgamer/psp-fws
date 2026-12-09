/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100
s32 func_000CEE18(struct PafDequeOwner *p, s32 idx, s32 a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_000D1098(d, idx + 1, p);
    }
    func_000D4884((struct Unk_func_000D4884_0 *)(d->blocks[idx >> 3] + (idx & 7) * 0x70), (struct Unk_func_000D4884_1 *)a);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_100_CEE18", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_100_CEE18", func_000CF368);

struct V3_CFA94 {
    float x, y, z;
};
struct Obj_CFA94 {
    u8 pad00[0x154];
    float f154;
    u8 pad158[0xC];
    s32 f164;
    float f168;
};
extern u8 D_001996F8[];
extern u32 D_00138918;
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumTranslate(const V3_CFA94 *);
extern "C" void sceGumScale(const V3_CFA94 *);
extern "C" void sceGumPopMatrix(void);

extern "C" void func_000CFA94(Obj_CFA94 *self, const vec4 *pos) {
    if ((u32)D_001397E8 < (u32)D_00138918) {
        V3_CFA94 t;
        V3_CFA94 s;
        t.x = pos->x + self->f168 - 1.0f;
        t.y = pos->y;
        t.z = pos->z;
        s.x = 2.0f;
        s.y = self->f154;
        s.z = 1.0f;
        func_0011C16C(self->f164);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&t);
        sceGumScale(&s);
        sceGumDrawArray(4, 0x1E0, 4, 0, (s32)D_001996F8);
        sceGumPopMatrix();
    }
}

s32 a_func_000D0CD4(...) __asm__("func_000D0CD4");
void h0CFB7C(void *arg0, float fparg0) __asm__("func_000CFB7C");

void h0CFB7C(void *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (M2C_FIELD(arg0, float *, 0x14C) == var_f12) {

    } else {
        M2C_FIELD(arg0, float *, 0x14C) = var_f12;
        a_func_000D0CD4((s32) arg0);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

s32 func_000CFC48(void *arg0, u32 arg1) {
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
            func_000D0D3C((s32) arg0);
        }
        D_001397E8 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

#endif
