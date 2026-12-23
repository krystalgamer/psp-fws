/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern void *D_001397E4;

struct Chunk70_CDBF8 { u8 data[0x70]; };
struct Deque16C_CDBF8 {
    u32 unk0;
    u32 unk4;
    Chunk70_CDBF8 **chunks;
};
struct PhText100_CDBF8 {
    u8 pad0[0x144];
    u32 count;
    u8 pad148[0x24];
    Deque16C_CDBF8 deq;
    u8 pad178[0xC];
    u32 flags184;
};

extern "C" void func_000CDBF8(PhText100_CDBF8 *text, s32 a1) {
    for (u32 i = 0; i < text->count; i++) {
        Deque16C_CDBF8 *deq = &text->deq;
        func_000D49D0((Unk_func_000D3D14_0 *)&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    text->flags184 |= 0x8001;
}

INCLUDE_RODATA("nonmatchings/paf_100_CDBF8", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_100_CDBF8", D_00199374);

extern char D_001997D8[];
extern const u32 D_00199370[];
extern const char D_00199374[];
extern const float D_0012DCB8;
extern const float D_0012DCBC;
extern const float D_0012DCC0;
extern const float D_0012DCC4;
extern "C" {
void func_000D1390(void *, float);
float func_000C6480(void *);
void func_000D0CD4(void *);
}
struct Vec4_746CC {
    float x, y, z, w;
    Vec4_746CC(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Alloc_746CC {
    Alloc_746CC() {}
    Alloc_746CC(const Alloc_746CC &) {}
    ~Alloc_746CC() {}
};
extern "C" void func_000D14B0(void *, Alloc_746CC);
struct Str_746CC {
    void *vt;
    s32 f4;
    Str_746CC(const void *s) : vt(&D_001ABCF4), f4(0) {
        func_0000C480((s32)this, (s32)s);
    }
};
struct Font_746CC {
    u8 data[0xE0];
    Font_746CC(float sz) { func_000D1390(this, sz); }
};
struct Deq_746CC {
    u8 data[0xC];
    Deq_746CC() { func_000D0EE0((Unk_func_000D0EE0_0 *)this); }
};
struct Vec178_746CC {
    u8 data[0xC];
    Vec178_746CC(const Alloc_746CC &a = Alloc_746CC()) { func_000D14B0(this, a); }
};
template<const float *One, const float *FontSz>
struct PhTextBase_746CC {
    void *vt;
    s32 f4;
    s32 f8;
    u8 fC;
    u8 padD[3];
    float f10;
    u8 pad14[0xC];
    Vec4_746CC f20;
    void *f30;
    Str_746CC f34;
    u8 pad3C[4];
    Font_746CC f40;
    Vec4_746CC f120;
    u8 pad130[0x10];
    s32 f140, f144, f148, f14C, f150;
    float f154;
    s32 f158, f15C;
    u8 f160;
    u8 pad161[3];
    s32 f164;
    u8 pad168[4];
    Deq_746CC f16C;
    Vec178_746CC f178;
    s32 f184;
    u8 f188;
    u8 pad189[3];
    s32 f18C;

    inline __attribute__((always_inline)) PhTextBase_746CC(s32 a1, void *a2)
        : vt(D_001997D8), f4(-1), f8(a1), fC(1), f10(*One), f20(0.0f, 0.0f, 0.0f, *One),
          f30(a2), f34(D_00199370), f40(*FontSz), f120(0.0f, 0.0f, 0.0f, 0.0f),
          f140(0), f144(0), f148(0), f14C(0), f150(0),
          f154(func_000C6480(&f40)), f158(0), f15C(0), f160(0), f164(-1),
          f16C(), f178(), f184(0), f188(0)
    {
        f18C = sceKernelCreateSema(D_00199374, 0x100, 1, 1, 0);
        if (f30 == 0) {
            f30 = (void *)paf::PhAppear::ShadowRender();
        }
        func_000D0CD4(this);
    }
};

struct PhTextCtor_746CC {
    void (**vt)(void *);
    u8 pad04[0x184];
    bool dead188;
    void Init1(s32 a1, void *a2);
    void Init2(s32 a1, void *a2);
    void Destroy();
};

void PhTextCtor_746CC::Init1(s32 a1, void *a2) {
    new (this) PhTextBase_746CC<&D_0012DCB8, &D_0012DCBC>(a1, a2);
}

void PhTextCtor_746CC::Init2(s32 a1, void *a2) {
    new (this) PhTextBase_746CC<&D_0012DCC0, &D_0012DCC4>(a1, a2);
}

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


extern "C" void func_000CE03C(void *arg0);

void func_000CE03C(void *arg0) {
    extern M2C_UNK D_00199128;
    extern M2C_UNK D_001997D8;
    ((struct PafSTextObj *) arg0)->vptr = &D_001997D8;
    func_000D0C18((PhText_D0C18 *)arg0);
    sceKernelDeleteSema(((struct PafSTextObj *) arg0)->unk18C);
    func_000D14EC(arg0 + 0x178);
    func_000D0FC4(arg0 + 0x16C);
    func_000C5A2C(arg0 + 0x40);
    ((s32(*)(...))func_0000C450)(arg0 + 0x34);
    register void *a __asm__("$2") = &D_00199128; /* stand-in */
    ((struct PafSTextObj *) arg0)->vptr = a;
    ::operator delete((void *)(arg0));
}

extern "C" s32 func_000D5494(void *, void *);

void PhTextCtor_746CC::Destroy() {
    if (this) {
        this->dead188 = true;
        void *g = D_001397E4;
        if (g == 0 || func_000D5494(g, this)) {
            this->vt[1](this);
        }
    }
}

struct Entry_74AF8 {
    u8 data[0x70];
};
struct BlkArr_74AF8 {
    u32 count;
    u32 cap;
    Entry_74AF8 **blocks;
    Entry_74AF8 &operator[](s32 i) {
        return blocks[i >> 3][i & 7];
    }
};
struct Obj_74AF8 {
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
    BlkArr_74AF8 arr16C;
    u8 pad178[0xC];
    u32 dirty184;
    void Update();
};

extern const float D_0012DCC8;
extern const float D_0012DCCC;
extern "C" float sce_paf_private_floorf(float);
extern "C" float func_0010A634(float);
extern "C" void func_0007AF74(Entry_74AF8 *);
extern "C" void func_000775A8(Obj_74AF8 *);

static inline u32 f2u_74AF8(float x) {
    u32 r;
    if (__builtin_expect(D_0012DCC8 <= x, 0)) {
        x -= D_0012DCC8;
        r = (s32)x;
        r |= 0x80000000;
    } else {
        r = (s32)x;
    }
    return r;
}

void Obj_74AF8::Update() {
    if (this->dirty184 & 0x8000) {
        return;
    }
    s32 flags = this->flags142;
    if (flags & 0x10) {
        this->f120 = func_0010A634(this->f130);
    }
    if (flags & 0x20) {
        this->f124 = func_0010A634(this->f134);
        func_000D0CD4(this);
    }
    this->f144 = this->arr16C.count;
    u32 first = f2u_74AF8(sce_paf_private_floorf(this->f14C));
    u32 vis = f2u_74AF8(func_0010A634(this->f150));
    u32 end = first + vis;
    for (u32 i = 0; i < this->f144; i++) {
        func_0007AF74(&this->arr16C[i]);
        if (i < first || i >= end) {
            func_0007B020((char *)&this->arr16C[i], 0);
        }
    }
    if (this->dirty184 & 0x20) {
        func_000775A8(this);
    }
    ((void (*)(Obj_74AF8 *))func_000D0D3C)(this);
    if (this->dirty184 & 0x10) {
        u32 cur = this->f15C;
        if ((float)cur < this->f14C) {
            ((void (*)(Obj_74AF8 *, float))func_000CFB7C)(this, (float)cur);
        } else if (this->f14C + this->f150 <= (float)cur) {
            ((void (*)(Obj_74AF8 *, float))func_000CFB7C)(this, (float)cur - func_0010A634(this->f150) + D_0012DCCC);
        }
    }
    this->dirty184 = 0;
}
#endif
