/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B6BC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B744);

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004BB04);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00062BC4);

s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004BF08);

void func_00062E08(struct PafDequeOwner *p) {
    PafDequeRef *d = &p->dq;
    for (int i = 0; (unsigned) i < p->dq.count; i++) {
        func_00066F64(d->blocks[i >> 3] + (i & 7) * 0x70, 1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C098);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C310);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C4D8);

extern "C" float x4C594a(float) __asm__("sce_paf_private_floorf");

extern "C" void func_0004C594(char *self) {
    float fl = x4C594a(*(float *)(self + 0x14C));
    float fr = *(float *)(self + 0x14C) - fl;
    float w = *(float *)(self + 0x154);
    float t = w * fr;
    if (0.0f < w) {
        float k = *(float *)(self + 0x78);
        *(float *)(self + 0x150) = (*(float *)(self + 0x124) + k + t) / (w + k);
    } else {
        *(float *)(self + 0x150) = 0.0f;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C5FC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000634EC);

void func_00063564(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_0004EC48(void *);
extern "C" void func_00065A54(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_4C7B0 {
    u8 raw[0x70];
    PafDequeElem_4C7B0(PafDequeOwner *owner) { func_00065A54(this, owner); }
    ~PafDequeElem_4C7B0() { func_0004EC48(this); }
};

struct PafDeque_4C7B0 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_4C7B0 **blocks;
};

extern "C" void func_0004C7B0(void *arg0) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_0004C884(void *arg0) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_0004C958(PafDequeRef *d, s32 newCount_s, PafDequeOwner *owner) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) d;
    u32 newCount = (u32) newCount_s;
    if (newCount > self->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_4C7B0 **nb = new PafDequeElem_4C7B0 *[newBlocks];
        if (self->numBlocks != 0) {
            sce_paf_private_memcpy(nb, self->blocks, self->numBlocks * 4);
        }
        for (u32 i = self->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_4C7B0[8](owner);
        }
        PafDequeElem_4C7B0 **old = self->blocks;
        self->blocks = nb;
        delete[] old;
        self->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < self->count; i++) {
        PafDequeElem_4C7B0 *e = &self->blocks[i >> 3][i & 7];
        func_00066F64((char *) e, 0);
        func_00050290((Unk_func_0004F5D4_0 *) e, 0);
    }
    self->count = newCount;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C958);
#endif

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000638DC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004CC50);

struct N_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
struct H_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
extern "C" void func_0004CD70(H_0004CD70 *t);

extern "C" void func_0004CD70(H_0004CD70 *t) {
    t->b = 0;
    t->a = (N_0004CD70 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) __asm__("func_0004CDAC");

extern "C" void func_0004CDAC_s92(H_0004CDAC *t) {
    N_0004CDAC *h = t->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *t, const u16 *s, s32 n);
extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_000E6034;
    t->n = 0;
    func_0000A928(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}

#endif
