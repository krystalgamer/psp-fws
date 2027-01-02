/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define func_000494B8 _decl_func_000494B8
#include "pafmini_decls.h"
#undef func_000494B8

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

extern "C" void func_000494B8(PhText100_494B8 *text, s32 a1) {
    for (u32 i = 0; i < text->count; i++) {
        Deque16C_494B8 *deq = &text->deq;
        ((s32 (*)(void *, s32)) func_00050290)(&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    text->flags184 |= 0x8001;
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
struct Deq_60610 : Unk_func_0004C7A0_0 {
    Deq_60610() { func_0004C7A0(this); }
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
            f30 = (void *)paf::PhAppear::ShadowRender();
        }
        func_0004C594(this);
    }
};

struct PhTextCtor_60610 {
    void (**vt)(void *);
    u8 pad04[0x184];
    bool dead188;
    void Init1(s32 a1, void *a2);
    void Init2(s32 a1, void *a2);
    void Destroy();
};

void PhTextCtor_60610::Init1(s32 a1, void *a2) {
    new (this) PhTextBase_60610<&D_001049F8, &D_001049FC>(a1, a2);
}

void PhTextCtor_60610::Init2(s32 a1, void *a2) {
    new (this) PhTextBase_60610<&D_00104A00, &D_00104A04>(a1, a2);
}

extern "C" void func_000608A8(char *t) {
    *(void **)t = D_000D7C38;
    func_0004C4D8((PhText_4C4D8 *)t);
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
    func_0004C4D8((PhText_4C4D8 *)t);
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
    func_0004C4D8((PhText_4C4D8 *)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = &D_000D7588;
    ::operator delete((void *)(t));
}

extern "C" s32 func_00050D54(void *, void *);

void PhTextCtor_60610::Destroy() {
    if (this) {
        this->dead188 = true;
        void *g = D_0010FA50;
        if (g == 0 || func_00050D54(g, this)) {
            this->vt[1](this);
        }
    }
}

struct Entry_60A3C {
    u8 data[0x70];
};
struct BlkArr_60A3C {
    u32 count;
    u32 cap;
    Entry_60A3C **blocks;
    Entry_60A3C &operator[](s32 i) {
        return blocks[i >> 3][i & 7];
    }
};
struct Obj_60A3C {
    u8 pad0[0x120];
    float f120;
    float f124;
    u8 pad128[8];
    float f130;
    float f134;
    u8 pad138[0xA];
    s16 flags142;
    u32 f144;
    u32 f148;
    float f14C;
    float f150;
    u8 pad154[8];
    u32 f15C;
    u8 pad160[0xC];
    BlkArr_60A3C arr16C;
    u8 pad178[0xC];
    u32 dirty184;
    void Update();
};

extern const float D_00104A08;
extern const float D_00104A0C;
extern "C" float sce_paf_private_floorf(float);
extern "C" float func_000EFB84(float);
extern "C" void func_00066EB8(Entry_60A3C *);
extern "C" void func_000634EC(Obj_60A3C *);

static inline u32 f2u_60A3C(float x) {
    u32 r;
    if (__builtin_expect(D_00104A08 <= x, 0)) {
        x -= D_00104A08;
        r = (s32)x;
        r |= 0x80000000;
    } else {
        r = (s32)x;
    }
    return r;
}

void Obj_60A3C::Update() {
    if (this->dirty184 & 0x8000) {
        return;
    }
    s32 flags = this->flags142;
    if (flags & 0x10) {
        this->f120 = func_000EFB84(this->f130);
    }
    if (flags & 0x20) {
        this->f124 = func_000EFB84(this->f134);
        func_0004C594(this);
    }
    this->f144 = this->arr16C.count;
    u32 first = f2u_60A3C(sce_paf_private_floorf(this->f14C));
    u32 vis = f2u_60A3C(func_000EFB84(this->f150));
    u32 end = first + vis;
    for (u32 i = 0; i < this->f144; i++) {
        func_00066EB8(&this->arr16C[i]);
        if (i < first || i >= end) {
            func_00066F64((char *)&this->arr16C[i], 0);
        }
    }
    if (this->dirty184 & 0x20) {
        func_000634EC(this);
    }
    ((void (*)(Obj_60A3C *))func_0004C5FC)(this);
    if (this->dirty184 & 0x10) {
        u32 cur = this->f15C;
        if ((float)cur < this->f14C) {
            ((void (*)(Obj_60A3C *, float))func_0004B43C)(this, (float)cur);
        } else if (this->f14C + this->f150 <= (float)cur) {
            ((void (*)(Obj_60A3C *, float))func_0004B43C)(this, (float)cur - func_000EFB84(this->f150) + D_00104A0C);
        }
    }
    this->dirty184 = 0;
}
#endif
