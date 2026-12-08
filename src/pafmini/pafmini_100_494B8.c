/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
struct Chunk70_494B8 { u8 data[0x70]; };
struct Deque16C_494B8 {
    u32 unk0;
    u32 unk4;
    Chunk70_494B8 **chunks;
};
struct PhText100_494B8 {
    u8 pad0[0x144];
    u32 count;
    u8 pad148[0x24];
    Deque16C_494B8 deq;
    u8 pad178[0xC];
    u32 flags184;
};

extern "C" void func_000494B8(void *arg0, s32 a1) {
    PhText100_494B8 *self = (PhText100_494B8 *) arg0;
    for (u32 i = 0; i < self->count; i++) {
        Deque16C_494B8 *deq = &self->deq;
        ((s32 (*)(void *, s32)) func_00050290)(&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    self->flags184 |= 0x8001;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_494B8", D_000D77D0);

INCLUDE_RODATA("nonmatchings/pafmini_100_494B8", D_000D77D4);

INCLUDE_ASM("nonmatchings/pafmini_100_494B8", func_00060610);

INCLUDE_ASM("nonmatchings/pafmini_100_494B8", func_0006075C);

extern "C" void func_000608A8(void *p) {
    char *t = (char *)p;
    *(void **)t = D_000D7C38;
    func_0004C4D8((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = ((char*)&D_000D7588);
}

extern "C" void func_00049898(char *t);

extern "C" void func_00049898(char *t) {
    *(void **)t = &D_000D7C38;
    func_0004C4D8(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = &D_000D7588;
}

extern "C" void func_000498FC(char *t);

extern "C" void func_000498FC(char *t) {
    *(void **)t = &D_000D7C38;
    func_0004C4D8(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = &D_000D7588;
    _ZdlPv(t);
}

extern "C" s32 func_00050D54(void *, void *);

void func_00049968(void *self) {
    u8 *o = (u8 *) self;
    if (o) {
        *(bool *) (o + 0x188) = true;
        void *g = D_0010FA50;
        if (g == 0 || func_00050D54(g, o)) {
            (*(void (***)(void *)) o)[1](o);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_100_494B8", func_00060A3C);
#endif
