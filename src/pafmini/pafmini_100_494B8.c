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

extern const u32 D_000D77D0[];
extern const char D_000D77D4[];
extern const float D_001049F8;
extern const float D_001049FC;
extern const float D_00104A00;
extern const float D_00104A04;
extern "C" {
void func_0004CC50(void *, float);
void func_0004C594(void *);
s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
}
struct Vec4_60610 {
    float x, y, z, w;
    Vec4_60610(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Alloc_60610 {
    Alloc_60610() {}
    Alloc_60610(const Alloc_60610 &) {}
    ~Alloc_60610() {}
};
extern "C" void func_0004CD70(void *, Alloc_60610);
struct Str_60610 {
    void *vt;
    s32 f4;
    Str_60610(const void *s) : vt(&D_000E6034), f4(0) {
        func_000340C4((s32)this, (s32)s);
    }
};
struct Font_60610 {
    u8 data[0xE0];
    Font_60610(float sz) { func_0004CC50(this, sz); }
};
struct Deq_60610 {
    u8 data[0xC];
    Deq_60610() { func_0004C7A0((Unk_func_0004C7A0_0 *)this); }
};
struct Vec178_60610 {
    u8 data[0xC];
    Vec178_60610(const Alloc_60610 &a = Alloc_60610()) { func_0004CD70(this, a); }
};
template<const float *One, const float *FontSz>
struct PhTextBase_60610 {
    void *vt;
    s32 f4;
    s32 f8;
    u8 fC;
    u8 padD[3];
    float f10;
    u8 pad14[0xC];
    Vec4_60610 f20;
    void *f30;
    Str_60610 f34;
    u8 pad3C[4];
    Font_60610 f40;
    Vec4_60610 f120;
    u8 pad130[0x10];
    s32 f140, f144, f148, f14C, f150;
    float f154;
    s32 f158, f15C;
    u8 f160;
    u8 pad161[3];
    s32 f164;
    u8 pad168[4];
    Deq_60610 f16C;
    Vec178_60610 f178;
    s32 f184;
    u8 f188;
    u8 pad189[3];
    s32 f18C;

    inline __attribute__((always_inline)) PhTextBase_60610(s32 a1, void *a2)
        : vt(D_000D7C38), f4(-1), f8(a1), fC(1), f10(*One), f20(0.0f, 0.0f, 0.0f, *One),
          f30(a2), f34(D_000D77D0), f40(*FontSz), f120(0.0f, 0.0f, 0.0f, 0.0f),
          f140(0), f144(0), f148(0), f14C(0), f150(0),
          f154(((float (*)(void *))func_00041D80)(&f40)), f158(0), f15C(0), f160(0), f164(-1),
          f16C(), f178(), f184(0), f188(0)
    {
        f18C = sceKernelCreateSema(D_000D77D4, 0x100, 1, 1, 0);
        if (f30 == 0) {
            f30 = (void *)_ZN3paf8PhAppear12ShadowRenderEv();
        }
        func_0004C594(this);
    }
};

extern "C" void func_00060610(void *self, s32 a1, void *a2) {
    new (self) PhTextBase_60610<&D_001049F8, &D_001049FC>(a1, a2);
}

extern "C" void func_0006075C(void *self, s32 a1, void *a2) {
    new (self) PhTextBase_60610<&D_00104A00, &D_00104A04>(a1, a2);
}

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
