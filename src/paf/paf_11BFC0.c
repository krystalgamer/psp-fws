/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_0011BF54(struct Unk_func_0011BF54_0 *arg0) {
    arg0->unk0 = &D_0019D328;
    if (arg0->unk6C == 0) {

    } else {
        func_001654B8(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0011CE28((s32) arg0);
}

void func_0011BFC0(struct Unk_func_0011BFC0_0 *arg0) {
    arg0->unk0 = &D_0019D328;
    if (arg0->unk6C == 0) {

    } else {
        func_001654B8(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0011CE28((s32) arg0);
}

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C02C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C234);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" s32 func_0011D1FC(void *, s32, s32);
extern "C" s32 func_0011D414(void *, const paf::SurfaceRCPtr<paf::Surface> &);
extern "C" void func_000C73D0(s32 unused, s32 *arg0);

struct SurfBase_11BEA4 {
    virtual void key_anchor();
    u8 raw[0x74];
    SurfBase_11BEA4(s32, s32, s32, s32, s32, s32, s32, s32);
    ~SurfBase_11BEA4();
};
/* the screen: two pages, a depth surface, and from 1.50 on a page flip on the vblank interrupt */
struct Surf_11BEA4 : public SurfBase_11BEA4 {
    s32 f78;
    s32 vblankEvent;
    bool vblankHandler;
    Surf_11BEA4();
    Surf_11BEA4(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 a6);
    virtual ~Surf_11BEA4();
};

Surf_11BEA4::Surf_11BEA4() : SurfBase_11BEA4(0, 0, -1, 1, 1, 1, 0, 0), f78(0), vblankEvent(0), vblankHandler(false) {
}

Surf_11BEA4::~Surf_11BEA4() {
    if (vblankHandler) {
        func_0010BEEC(0, 0, 0);
    }
    if (vblankEvent > 0) {
        sceKernelDeleteEventFlag(vblankEvent);
    }
}

Surf_11BEA4::Surf_11BEA4(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 a6)
    : SurfBase_11BEA4(w, h, mode, 1, 1, numBuf, 0, 0), f78(a6) {
    if (__builtin_expect(numBuf >= 2, 0)) {
        func_0011D1FC(this, 1, 1);
    }
    paf::SurfaceRCPtr<paf::Surface> depth(::new paf::Surface(w, h, (ImageMode) depthMode, (ImageOrder) 1, true, 1, 0, 0));
    func_0011D414(this, depth);
    vblankEvent = sceKernelCreateEventFlag("SceVblankSync", 0x200, 0, 0);
    vblankHandler = func_0010BEEC(0, (s32) func_000C73D0, (s32) this) == 0;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0011C3C8(s32 *arg0) {
    s32 r = 0x64;
    if (__builtin_expect(arg0[0x18] != 0, 1)) {
        func_000C2D68((struct PafSurfaceObj *)arg0);
        D_0013BA1C = arg0;
        r = 0;
    }
    return r;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C3C8);
#endif

#if FW_VERSION == 100
Class_0019D328::~Class_0019D328() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C2D68);
#endif

#if FW_VERSION < 200
extern "C" s32 sceDisplaySetFrameBuf(s32, s32, s32, s32);

void func_000C2D68(struct PafSurfaceObj *arg0) {
    s32 temp_a4;
    s32 temp_v0;

    temp_a4 = arg0->unk60;
    if ((temp_a4 != 0) && ((u32) arg0->unk8 < 4U)) {
        if (D_0013BA10 == 0) {
            sceGuDispBuffer(arg0->width, arg0->height, temp_a4 + (arg0->unk40 * arg0->unk4C) + 0xFC000000, (s32) (arg0->unk44 * 8) >> arg0->unkC);
            temp_v0 = arg0->unk78;
            if (temp_v0 == 0) {

            } else {
                sceDisplaySetFrameBuf(temp_v0, 0x200, 3, 1);
            }
            D_0013BA10 = 1;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sceDisplayWaitVblankStart(void);
extern "C" s32 sceGuSwapBuffers(...);
extern "C" s32 sceDmacMemcpy(...);

extern "C" void func_0011C490(struct PafSurfaceObj *arg0) {
    s32 ef = ((s32 *)arg0)[0x7C / 4];
    if (ef > 0 && ((u8 *)arg0)[0x80] != 0) {
        sceKernelSetEventFlag(ef, 2);
        sceKernelWaitEventFlag((u32)((s32 *)arg0)[0x7C / 4], 1, 0x10, NULL, NULL);
    } else {
        sceDisplayWaitVblankStart();
    }
    ((void (*)(...))func_000C45FC)(arg0);
    if (arg0->unk78 == 0) {
        if (arg0->unk60 != 0) {
            if (((s32 *)arg0)[0x7C / 4] <= 0 || ((u8 *)arg0)[0x80] == 0) {
                sceGuSwapBuffers();
            }
        }
    } else {
        sceDmacMemcpy(arg0->unk78, func_0011DE74((Surf11DE74 *) arg0, arg0->unk4C), arg0->unk40);
    }
}

extern "C" void func_000C73D0(s32 unused, s32 *arg0) {
    if (arg0 != NULL && sceKernelPollEventFlag(arg0[0x7C / 4], 2, 0, 0) == 0) {
        if (arg0[0x60 / 4] != 0) {
            sceGuSwapBuffers();
        }
        sceKernelSetEventFlag(arg0[0x7C / 4], 1);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C490);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C73D0);
#endif

#if FW_VERSION == 282
void func_0011C40C(struct Unk_func_0011C40C_0 *arg0) {
    s32 temp_a4;

    temp_a4 = arg0->unk50;
    if ((temp_a4 != 0) && ((u32) arg0->unk8 < 4U)) {
        if (D_001A7D60 == 0) {
            sceGuDispBuffer((s32) arg0->unk18, (s32) arg0->unk1A, temp_a4 + (arg0->unk38 * arg0->unk42) + 0xFC000000, (s32) (arg0->unk3C * 8) >> arg0->unkC);
            D_001A7D60 = 1;
        }
    }
}
#endif

#if FW_VERSION < 200
extern "C" s32 sceGuSwapBuffers(...);
extern "C" s32 sceDmacMemcpy(...);
extern "C" void func_0011C490(struct PafSurfaceObj *arg0);
#endif

#if FW_VERSION == 100
void func_0011C490(struct PafSurfaceObj *arg0) {
    ((s32(*)(...))func_000C45FC)();
    if (arg0->unk78 == 0) {
        if (arg0->unk60 == 0) {

        } else {
            sceGuSwapBuffers(arg0);
        }
    } else {
        sceDmacMemcpy(arg0->unk78, func_0011DE74((Surf11DE74 *) arg0, arg0->unk4C), arg0->unk40);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C490);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C52C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C594);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}
#endif

#if FW_VERSION < 200
extern "C" int func_0011C614(int x) {
    int m = x & (x - 1);
    int r = 1;
    if (x > 0) {
        int n, t, u, k;
        r = x;
        n = (x - 0x100) >> 16;
        n &= 8;
        x <<= n;
        t = ((x - 0x1000) >> 16) & 4; x <<= t; n += t;
        t = ((x - 0x4000) >> 16) & 2; x <<= t; n += t;
        u = ~(x >> 15);
        x >>= 14;
        k = (x & u) - n;
        if (m) r = 1 << (k + 14);
    }
    return r;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C614);
#endif

#if FW_VERSION == 282
void *paf::Surface::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0011C6A8(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0);
}
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
void func_0011C6C4(s32 arg0, s32 arg1) {
#if FW_VERSION >= 150 && FW_VERSION <= 152
    func_0011FECC((struct AllocC5EC0 *) &D_001A7DA8, (struct FreeNodeC5EC0 *) arg0, arg1);
#else
    func_0011FECC((s32) &D_001A7DA8, arg0, arg1);
#endif
    D_001A7D88 = 1;
}
#endif

#if FW_VERSION < 200
struct SemaLk_C2F38 {
    s32 *s;
    SemaLk_C2F38(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_C2F38() { sceKernelSignalSema(*s, 1); }
};
struct Surf_C2F38 { u8 pad[0x58]; void *f58; u8 pad5C[0x18]; void *pool; };
extern s32 D_0013BA30;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C46C8(void *);
#endif

#if FW_VERSION < 200
extern "C" void func_000C2F38(void *pool) {
    SemaLk_C2F38 lk(&D_0013BA30);
    for (LinkNode_BA20 *n = D_0013BA20.b; n != &D_0013BA20; n = n->b) {
        if (n == &D_0013BA28) continue;
        Surf_C2F38 *s = n ? (Surf_C2F38 *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
#if FW_VERSION == 100
            s->f58 = 0;
            s->pool = 0;
#else
            func_000C46C8(s);
            s->f58 = 0;
            s->pool = 0;
#endif
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C2F38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C6FC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C6134(s32) __attribute__((pure));
struct Surf_C354C;
extern "C" void func_000C354C(Surf_C354C *, s32);
struct LinkNode_BA20;
extern "C" void func_000C4758(s32, LinkNode_BA20 *);
extern s32 D_0013BA30;

enum ImageMode_11C7C0 { IM_11C7C0_0 = 0 };
enum ImageOrder_11C7C0 { IO_11C7C0_0 = 0 };

struct SemaLk_11C7C0 {
    s32 *s;
    SemaLk_11C7C0(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_11C7C0() { sceKernelSignalSema(*s, 1); }
};

struct SurfLink_11C7C0 {
    SurfLink_11C7C0 *a;
    SurfLink_11C7C0 *b;
    SurfLink_11C7C0() { b = this; a = this; }
};

struct SurfClutPtr_11C7C0 {
    s32 p;
    SurfClutPtr_11C7C0() { ((void (*)(s32 *, s32))func_0000C344)(&p, 0); }
};

struct SurfClutPtr2_11C7C0 {
    s32 p;
    SurfClutPtr2_11C7C0() { ((void (*)(s32 *, s32))func_0000C89C)(&p, 0); }
};

struct SurfBase_11C7C0 {
    s32 refCount;
    const ImageMode_11C7C0 mode;
    s32 bpp;
    virtual ~SurfBase_11C7C0();
    SurfBase_11C7C0(ImageMode_11C7C0 m) : refCount(0), mode(m) {
        bpp = func_000C6134(m);
    }
};

struct SurfObj_11C7C0 : public SurfBase_11C7C0, public SurfLink_11C7C0 {
    s32 w;
    s32 h;
    ImageOrder_11C7C0 order;
    bool swizzled;
    u8 pad25[3];
    s32 flags;
    u8 pad2C[0x40 - 0x2C];
    s32 f40;
    u8 pad44[4];
    s32 numBuf;
    u8 pad4C[0x58 - 0x4C];
    void *buf;
    s32 f5C;
    u8 pad60[0x6C - 0x60];
    SurfClutPtr_11C7C0 f6C;
    SurfClutPtr2_11C7C0 f70;
    void *pool;
    virtual ~SurfObj_11C7C0();
    SurfObj_11C7C0(s32 w_, s32 h_, ImageMode_11C7C0 mode_, ImageOrder_11C7C0 order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_);
    SurfObj_11C7C0(void *pool_, s32 w_, s32 h_, ImageMode_11C7C0 mode_, ImageOrder_11C7C0 order_, bool swizzled_, s32 numBuf_);
    s32 AllocVram();
};

SurfObj_11C7C0::SurfObj_11C7C0(s32 w_, s32 h_, ImageMode_11C7C0 mode_, ImageOrder_11C7C0 order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_)
    : SurfBase_11C7C0(mode_),
      SurfLink_11C7C0(),
      w(w_),
      h(h_),
      order(order_),
      swizzled(swizzled_),
      flags((buf_ != 0) ? 2 : 0),
      numBuf(numBuf_),
      f6C(),
      f70(),
      pool(0)
{
    SemaLk_11C7C0 lk(&D_0013BA30);
    func_000C354C((Surf_C354C *)this, stride_);
    buf = buf_;
    if (buf_ == 0) {
        func_000C4758(1, 0);
        AllocVram();
    }
}

extern const char D_001317F0[];
extern "C" void *func_0011ED98(u8 *, s32, s32);

SurfObj_11C7C0::SurfObj_11C7C0(void *pool_, s32 w_, s32 h_, ImageMode_11C7C0 mode_, ImageOrder_11C7C0 order_, bool swizzled_, s32 numBuf_)
    : SurfBase_11C7C0(mode_),
      SurfLink_11C7C0(),
      w(w_),
      h(h_),
      order(order_),
      swizzled(swizzled_),
      flags(2),
      numBuf(numBuf_),
      f6C(),
      f70(),
      pool(pool_)
{
    SemaLk_11C7C0 lk(&D_0013BA30);
    func_000C354C((Surf_C354C *)this, 0);
    if (pool_ != NULL) {
        buf = func_0011ED98((u8 *)pool_, 1 << f5C, f40 * numBuf_);
#if FW_VERSION == 100
        if (buf == NULL) {
            sce_paf_private_printf(D_001317F0, this, f40 * numBuf_, w_, h_, mode_);
        }
#endif
    } else {
        buf = NULL;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C7C0);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C5AC4);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);
#endif

#if FW_VERSION < 200
struct Node_C354C {
    Node_C354C *next;
    Node_C354C *prev;
};
struct Surf_C354C {
    void *vt;
    s32 f04;
    s32 mode;
    u32 bppShift;
    Node_C354C node;
    s32 w;
    s32 h;
    s32 order;
    s32 f24;
    s32 f28;
    u8 f2C;
    u8 pad2D[3];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    u8 f54;
    u8 pad55[3];
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    void SetStride(s32 stride);
};
extern "C" void func_000C53D8(struct PafSurfaceObj *, s32);
extern "C" s32 func_0011C614(s32);
extern "C" s32 func_000C5BE4(void *);

void Surf_C354C::SetStride(s32 stride) {
    s32 padX = (this->f74 != 0 && (this->w & (this->w - 1)) != 0) ? 1 : 0;
    s32 padY = (this->f74 != 0 && (this->h & (this->h - 1)) != 0) ? 1 : 0;
    if (stride == 0) {
        stride = (((this->w + padX) << this->bppShift) + 7) >> 3;
    }
    if (this->bppShift == 0) {
        stride = 0;
    }
    func_000C53D8((struct PafSurfaceObj *)this, stride);
    func_000C543C((s32 *) this, this->h + padY);
    this->texW = func_0011C614(this->w);
    this->texH = func_0011C614(this->h);
    this->scaleX = (float) this->w / (float) this->texW;
    this->scaleY = (float) this->h / (float) this->texH;
    this->f54 = 0;
    this->f2C = 0;
    this->f4C = 0;
    this->f50 = 0;
    func_0000C8BC((s32) &this->f6C, 0);
#if FW_VERSION >= 150
    func_0000C934((s32) &this->f70, 0);
#endif
    this->f60 = 0;
    this->f68 = func_000C5BE4(this);
    Node_C354C *head = *(Node_C354C **) &D_0013BA20;
    Node_C354C *n = &this->node;
    this->node.next = head;
    n->prev = head->prev;
    head->prev->next = n;
    head->prev = n;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C354C);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000C46C8(void *);
void func_0011EE50(char *, int);
extern s32 D_0013BA30;
extern void *D_0013BA14;
extern void *D_0013BA18;
}
struct SemaLock_SurfDtor {
    s32 *sema;
    SemaLock_SurfDtor(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_SurfDtor() { sceKernelSignalSema(*sema, 1); }
};
struct Node_SurfDtor {
    Node_SurfDtor *next;
    Node_SurfDtor *prev;
    inline void Unlink() {
        next->prev = prev;
        prev->next = next;
    }
};
struct RCBase_SurfDtor {
    virtual ~RCBase_SurfDtor();
    s32 refCount;
};
struct RCPtr_SurfDtor {
    RCBase_SurfDtor *ptr;
    ~RCPtr_SurfDtor() {
        if (ptr != 0 && --ptr->refCount <= 0) delete ptr;
    }
};
class SurfBase_SurfDtor {
public:
    virtual ~SurfBase_SurfDtor() {}
    virtual void key_anchor();
};
class Surface_Dtor : public SurfBase_SurfDtor {
public:
    u8 pad0[0x10 - 4];
    Node_SurfDtor node;
    u8 pad1[0x58 - 0x18];
    void *buf;
    u8 pad2[0x6C - 0x5C];
    RCPtr_SurfDtor f6C;
    RCPtr_SurfDtor f70;
    void *pool;
    virtual ~Surface_Dtor();
    virtual void key_anchor();
};
#endif

#if FW_VERSION < 200
Surface_Dtor::~Surface_Dtor() {
    SemaLock_SurfDtor lk(&D_0013BA30);
    func_000C46C8(this);
    if (pool != 0) {
        if (__builtin_expect(buf != 0, 0)) {
            func_0011EE50((char *) pool, (int) buf);
        }
    }
    if (D_0013BA14 == this) D_0013BA14 = 0;
    if (D_0013BA18 == this) D_0013BA18 = 0;
    node.Unlink();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C3694);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C5FD4);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C6118);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CCB8);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CE28);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CF6C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D0B0);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D310);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern const u32 k_vthdr_0019D328[2] = { 0, 0 };
#endif
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D328);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_001317F0);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_00131834);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_00131874);
#endif

#if FW_VERSION < 200
struct Surf11D1FC {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 SetMode(s32 mode, s32 val);
};
extern "C" void *D_0013BA14;
extern "C" void *D_0013BA18;
struct S_0011D3A0;
extern "C" s32 func_0011D3A0(void *);

s32 Surf11D1FC::SetMode(s32 mode, s32 val) {
    if (val >= 0 && val < this->unk48) {
        switch (mode) {
        case 0:
            this->unk4C = val;
            if (this == D_0013BA14) {
                ((s32 (*)(void *, float, float, float, float))func_0011D2A8)(this, 0.0f, 0.0f, 1.0f, 1.0f);
            }
            break;
        case 1:
            this->unk50 = val;
            if (this == D_0013BA18) {
                func_0011D3A0(this);
            }
            break;
        }
        return 0;
    }
    return 0x66;
}

extern const u32 k_pad_131884[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D1FC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZNK3paf7Surface13GetActivePageENS0_8PageModeE);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D2A8);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D398);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011BCF8);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011BD6C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011BE40);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D508);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D5AC);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4LockEi);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface6UnlockEv);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C45FC);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C7CC);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C800);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C85C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C8B8);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011C950);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUTnwEj);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CC00);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CC1C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CE04);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CEA8);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011CF4C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUT4CopyEPv);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D054);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_00131890);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_001318A0);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_001318C0);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D390);
#endif

#if FW_VERSION < 270
s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return *(s32 *) ((u8 *) this + 0x4C);
}
#endif

#if FW_VERSION == 282
s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode != 1) {
        return activePage0;
    }
    return activePage1;
}
#endif

#if FW_VERSION < 200
extern void *D_0013BA14;
extern "C" s32 func_000C5184(void *, float, float, float, float);
extern "C" void func_0011DFF8(void *);
struct Surf_11D2A8 {
    u8 pad0[0x2C];
    u8 f2C;
    u8 pad2D[0x2B];
    void *f58;
    s32 pad5C;
    void *f60;
    s32 Method(float f12, float f13, float f14, float f15);
};

s32 Surf_11D2A8::Method(float f12, float f13, float f14, float f15) {
    if (f58 == 0 && f60 == 0) {
        return 0x66;
    }
    if (f2C != 0) {
        func_000C5508();
        f2C = 0;
    }
    s32 r = func_000C5184(this, f12, f13, f14, f15);
    if (r == 0) {
        D_0013BA14 = this;
        func_0011DFF8(this);
    }
    return r;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D2A8);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
s32 func_0011D398(void) {
    return 0x67;
}
#endif

#if FW_VERSION < 200
struct S_0011D3A0 { u8 pad[0x24]; u8 f24; u8 pad2[0x3B]; void *f60; s32 f64; s32 f68; s32 *f6C;     s32 GetVal();
};
extern void *D_0013BA18;
extern "C" s32 func_000C52C8(S_0011D3A0 *);
extern "C" s32 func_000C535C(s32 *);

s32 S_0011D3A0::GetVal() {
    if (!this->f24) return 0x67;
    if (!this->f60) return 0x64;
    s32 r = func_000C52C8(this);
    if (r == 0) {
        D_0013BA18 = this;
        if (this->f6C != 0) {
            r = func_000C535C(this->f6C);
        }
    }
    return r;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D3A0);
#endif

#if FW_VERSION < 200
struct Clut_11D414 { u8 pad[0x24]; u8 f24; };
struct S_11D414 { u8 pad[0x6C]; Clut_11D414 *f6C;     s32 SetClut(Clut_11D414 **clut);
};

s32 S_11D414::SetClut(Clut_11D414 **clut) {
    if (*clut != 0) {
        if (!(*clut)->f24) return 0x65;
        if (D_0013BA18 == this) {
            s32 r = func_000C535C((s32 *) *clut);
            if (r != 0) return r;
        }
    }
    func_0000C8BC((s32) &this->f6C, (s32) *clut);
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D414);
#endif

#if FW_VERSION < 270
M2C_UNK func_0000C8BC(s32, s32);
#endif

#if FW_VERSION < 260
void func_000C3C98(void *arg0) {
    func_0000C8BC((s32) ((char *) arg0 + 0x6C), 0);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C3C98);
#endif

#if FW_VERSION < 270
int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000C934((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
void func_0011D4E8(s32 arg0) {
    func_0000C934(arg0 + (0x70 + LAYOUT_282_M16), 0);
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0011D508(char *obj) {
    PafSemaLock lock(&D_0013BA30);
    if (*(u8 *)(obj + 0x24) == 0) {
        return 0x65;
    }
    if (D_0013BA1C == obj) {
        LinkNode_BA20 *old = D_0013BA20.b;
        D_0013BA28.a = &D_0013BA20;
        D_0013BA20.b = &D_0013BA28;
        D_0013BA28.b = old;
        old->a = &D_0013BA28;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D508);
#endif

#if FW_VERSION < 200
struct Pool_11D5AC {
    u8 pad0[0x24];
    u8 f24;
    s32 Cleanup();
};
struct Surf_11D5AC {
    u8 pad0[0x28];
    s32 state28;
    u8 pad2C[0x14];
    s32 f40;
    s32 f44;
    s32 f48;
    u8 pad4C[0xC];
    void *f58;
    s32 f5C;
    void *f60;
};
extern void *D_0013BA1C;
extern "C" u8 *func_000C516C(u32);
extern "C" void func_000C5B34(void *, void *, void *, s32);
extern "C" void func_000C4758(int, LinkNode_BA20 *);
#endif

#if FW_VERSION == 100
s32 Pool_11D5AC::Cleanup() {
    SemaLk_C2F38 lk(&D_0013BA30);
    if (!this->f24) {
        return 0x65;
    }
    if (D_0013BA1C != this) {
        return 0;
    }
    LinkNode_BA20 *n = D_0013BA20.b;
    Surf_11D5AC *s;
    for (; n != &D_0013BA20; n = n->b) {
        if (n == &D_0013BA28) {
            n = n->b;
            D_0013BA28.a->b = D_0013BA28.b;
            D_0013BA28.b->a = D_0013BA28.a;
            break;
        }
        s = n ? (Surf_11D5AC *)((u8 *)n - 0x10) : 0;
        if (s->state28 != 0) {
            s->state28 = 1;
        }
        if (s->state28 == 1 && s->f60 == 0 && s->f58 != 0 && *(u8 *)&D_001A7D88 != 0) {
            func_0011DEA8((struct PafSurfaceObj *)s);
            if (s->f60 == 0 && *(u8 *)&D_001A7D88 != 0) {
                func_000C4758(1, n->b);
                func_0011DEA8((struct PafSurfaceObj *)s);
            }
            {
                SemaLk_C2F38 lk2((s32 *)func_000C516C((u32)s->f60));
                if (s->f60 != 0) {
                    func_000C5B34(this, s->f60, s->f58, s->f40 * s->f48);
                } else {
                    *(u8 *)&D_001A7D88 = 0;
                }
            }
        }
    }
    for (; n != &D_0013BA20; n = n->b) {
        s = n ? (Surf_11D5AC *)((u8 *)n - 0x10) : 0;
        if (s->state28 == 1) {
            s->state28 = 2;
            func_000C46C8(s);
        } else if (s->state28 == 2) {
            return 0;
        }
    }
    return 0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 270) || FW_VERSION == 282
#if FW_VERSION < 200
extern "C" u32 sceKernelGetSystemTimeLow(void);

static inline bool InHeap_11D5AC(AllocC5EC0 *heap, void *p) {
    return !((u32) p < (u32) heap->head.next || (u32) p >= (u32) heap->endPtr);
}
static inline u32 FreeBytes_11D5AC(AllocC5EC0 *heap) {
    return heap->freeBytes;
}
s32 Pool_11D5AC::Cleanup() {
    bool timeout = false;
    SemaLk_C2F38 lk(&D_0013BA30);
    u32 start = sceKernelGetSystemTimeLow();
    if (!this->f24) {
        return 0x65;
    }
    if (D_0013BA1C == this) {
        bool avail = *(bool *) &D_001A7D88;
        LinkNode_BA20 *n = D_0013BA20.b;
        Surf_11D5AC *s;
        for (; n != &D_0013BA20; n = n->b) {
            if (n == &D_0013BA28) {
                n = n->b;
                D_0013BA28.a->b = D_0013BA28.b;
                D_0013BA28.b->a = D_0013BA28.a;
                break;
            }
            s = n ? (Surf_11D5AC *)((u8 *)n - 0x10) : 0;
            if (s->state28 != 0) {
                s->state28 = 1;
            }
            if (!timeout && s->state28 == 1 && s->f60 == 0 && *(bool *) &D_001A7D88
                    && !InHeap_11D5AC((AllocC5EC0 *) &D_001A7DA8, s->f58)
                    && (u32) (s->f40 * s->f48) <= FreeBytes_11D5AC((AllocC5EC0 *) &D_001A7DA8)) {
                func_0011DEA8((struct PafSurfaceObj *)s);
                if (s->f60 == 0) {
                    func_000C4758(1, n->b);
                    func_0011DEA8((struct PafSurfaceObj *)s);
                    if (s->f60 == 0) {
                        avail = false;
                    }
                }
                {
                    SemaLk_C2F38 lk2((s32 *)func_000C516C((u32)s->f60));
                    if (s->f60 != 0) {
                        func_000C5B34(this, s->f60, s->f58, s->f40 * s->f48);
                    }
                    if (sceKernelGetSystemTimeLow() - start > 4000) {
                        timeout = true;
                    }
                }
            }
        }
        *(bool *) &D_001A7D88 = avail;
        for (; n != &D_0013BA20; n = n->b) {
            s = n ? (Surf_11D5AC *)((u8 *)n - 0x10) : 0;
            if (s->state28 == 1) {
                s->state28 = 2;
                func_000C46C8(s);
            } else if (s->state28 == 2) {
                break;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011D5AC);
#endif
#endif

#if FW_VERSION < 270
int paf::Surface::Lock() {
    PafSemaLock lock(&D_0013BA34);

    if (*((u8 *) this + 0x54) == 0) {
        *((u8 *) this + 0x54) = 1;
        return func_0011DE74((Surf11DE74 *)this, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4LockEi);
#endif

#if FW_VERSION < 200
extern "C" u8 *func_000C516C(u32);
extern "C" void func_000C5B34(void *, void *, void *, s32);

int paf::Surface::Unlock() {
    PafSemaLock lock(&D_0013BA34);

    if (locked != 0) {
        dirty = 1;
        locked = 0;
        PafSemaLock lock2((s32 *) func_000C516C((u32) buf60));
        if (buf60 != 0 && buf58 != 0) {
            func_000C5B34(this, buf60, buf58, pageSize * pageCount);
        }
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface6UnlockEv);
#endif

#if FW_VERSION < 200
extern "C" {
s32 func_000C55CC(void *, void *, const void *, ImageOrder, s32);
s32 func_000C5890(void *, void *);
}

int paf::Surface::Copy(int page, const void *src, ImageOrder order, int stride) {
    if (page < 0 || page >= this->pageCount || src == 0) {
        return 0x66;
    }
    PafSemaLock lock((s32 *) func_000C516C((u32) this->buf60));
    u8 *dst = (u8 *) func_0011DE74((Surf11DE74 *)this, page);
    if (dst == 0) {
        return 0x64;
    }
    if (stride == 0) {
        stride = ((this->width << this->bitsPerEntry) + 7) >> 3;
    }
    s32 ret;
    if (this->order == 1 && order == 1) {
        s32 rowBytes = ((this->width << this->bitsPerEntry) + 7) >> 3;
        if (this->stride == stride) {
            func_000C5B34(this, dst, (void *) src, this->stride * this->height);
        } else {
            u8 *d = dst;
            for (s32 y = 0; y < this->height; y++) {
                sce_paf_private_memcpy(d, src, rowBytes);
                d += this->stride;
                src = (const u8 *) src + stride;
            }
        }
        ret = 0;
    } else {
        ret = func_000C55CC(this, dst, src, order, stride);
    }
    if (this->unk74 != 0 && ret == 0) {
        if (this->order == 1) {
            if ((this->width & (this->width - 1)) != 0) {
                u8 *p;
                s32 y;
                switch ((s32) this->bitsPerEntry) {
                case 2:
                    p = dst + (this->width >> 1);
                    if ((this->width & 1) != 0) {
                        for (y = 0; y < this->height; y++) {
                            *p = (*p & 0xF) | (*p << 4);
                            p += this->stride;
                        }
                    } else {
                        for (y = 0; y < this->height; y++) {
                            *p = p[-1] >> 4;
                            p += this->stride;
                        }
                    }
                    break;
                case 3:
                    p = dst + this->width;
                    for (y = 0; y < this->height; y++) {
                        *p = p[-1];
                        p += this->stride;
                    }
                    break;
                case 4:
                    p = dst + this->width * 2;
                    for (y = 0; y < this->height; y++) {
                        *(u16 *) p = ((u16 *) p)[-1];
                        p += this->stride;
                    }
                    break;
                case 5:
                    p = dst + this->width * 4;
                    for (y = 0; y < this->height; y++) {
                        *(u32 *) p = ((u32 *) p)[-1];
                        p += this->stride;
                    }
                    break;
                }
            }
            if ((this->height & (this->height - 1)) != 0) {
                sce_paf_private_memcpy(dst + this->stride * this->height, dst + this->stride * (this->height - 1), this->stride);
            }
        } else {
            ret = func_000C5890(this, dst);
        }
    }
    if (ret == 0) {
        if (this->buf60 != 0 && this->buf58 != 0) {
            s32 off = this->pageSize * page;
            func_000C5B34(this, (u8 *) this->buf60 + off, (u8 *) this->buf58 + off, this->pageSize);
        }
        this->dirty = 1;
    }
    return ret;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);
#endif

#if FW_VERSION < 200
int paf::Surface::Copy(int page, const paf::SurfaceRCPtr<paf::Surface> &src, int srcPage) {
    if (srcPage < 0 || src.ptr == 0 || srcPage >= src.ptr->pageCount) {
        return 0x66;
    }
    if (src.ptr->mode != mode ||
        src.ptr->width != width ||
        src.ptr->height != height) {
        return 0x67;
    }
    void *row = (void *) func_0011DE74((Surf11DE74 *)src.ptr, srcPage);
    if (row == 0) {
        return 0x64;
    }
    return Copy(page, row, src.ptr->order, src.ptr->stride);
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);
#endif

#if FW_VERSION < 270
void func_000C45FC(struct PafSurfaceObj *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = arg0->unk48;
    temp_v0 = arg0->unk4C + 1;
    arg0->unk4C = temp_v0;
    if (temp_v0 >= temp_a1) {
        arg0->unk4C = 0;
    }
    temp_v0_2 = arg0->unk50 + 1;
    arg0->unk50 = temp_v0_2;
    if (temp_v0_2 >= temp_a1) {
        arg0->unk50 = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011DE30);
#endif

#if FW_VERSION < 200
struct Surf11DE74 {
    u8 pad0[0x40];
    s32 stride;
    u8 pad44[0x14];
    u8 *buf58;
    u32 pad5C;
    u8 *buf60;
};

extern "C" int func_0011DE74(Surf11DE74 *surf, int y) {
    u8 *buf;
    if (surf->buf58 != 0) {
        buf = surf->buf58;
    } else if (surf->buf60 != 0) {
        buf = surf->buf60;
    } else {
        return 0;
    }
    return (int) (buf + surf->stride * y);
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011DE74);
#endif

#if FW_VERSION < 270
s32 func_0011DEA8(struct PafSurfaceObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk60;
    if (var_v0 == 0) {
        var_v0 = func_000C5EC0((s32) &D_001A7DA8, 1 << arg0->unk64, arg0->unk40 * arg0->unk48);
        arg0->unk60 = var_v0;
    }
    return var_v0 != 0;
}
#endif

#if FW_VERSION < 200
extern "C" u8 *func_000C516C(u32);
struct SemaLk_C46C8 {
    s32 *s;
    SemaLk_C46C8(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_C46C8() { sceKernelSignalSema(*s, 1); }
};
struct S_C46C8 { u8 pad[0x40]; s32 f40; s32 f44; s32 f48; u8 pad2[0x14]; void *f60; 
    void Method();
};
struct Surf_C46C8 { void Method(); };

void S_C46C8::Method() {
    if (this->f60 != 0) {
        SemaLk_C46C8 lk((s32 *) func_000C516C((u32) this->f60));
        func_000C6034((s32) &D_001A7DA8, (s32) this->f60, this->f40 * this->f48);
        this->f60 = 0;
        *(bool *) &D_001A7D88 = true;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C46C8);
#endif

#if FW_VERSION == 282
s32 func_0011DEA8(struct Unk_func_0011DEA8_0 *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk50;
    if (var_v0 == 0) {
        var_v0 = func_0011FF68((s32) &D_001A7DA8, 1 << arg0->unk54, arg0->unk38 * arg0->unk40);
        arg0->unk50 = var_v0;
    }
    return var_v0 != 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
struct Surf_C7008 {
    u8 pad00[0x28];
    s32 f28;
};
extern "C" void func_000C7008(s32 thresh, LinkNode_BA20 *p) {
    if (p == 0) {
        p = D_0013BA20.b;
    }
    while (p != &D_0013BA20) {
        if (p != &D_0013BA28) {
            Surf_C7008 *s = p ? (Surf_C7008 *) ((u8 *) p - 0x10) : 0;
            if (s->f28 >= thresh) {
                func_000C46C8(p ? (Surf_C7008 *) ((u8 *) p - 0x10) : 0);
            }
        }
        p = p->b;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C7008);
#endif

#if FW_VERSION < 200
struct SurfC4758 {
    u8 pad0[0x10];
    LinkNode_BA20 node;
    u8 pad18[0x10];
    s32 unk28;
};
#endif

#if FW_VERSION < 151
extern "C" void func_000C4758(s32 thresh, LinkNode_BA20 *p) {
    if (p == 0) {
        p = D_0013BA20.b;
    }
    while (p != &D_0013BA20) {
        if (p != &D_0013BA28) {
            SurfC4758 *s = p ? (SurfC4758 *) ((u8 *) p - 0x10) : 0;
            if (s->unk28 >= thresh) {
                func_000C46C8(p ? (SurfC4758 *) ((u8 *) p - 0x10) : 0);
            }
        }
        p = p->b;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011DF04);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011DF60);
#endif

#if FW_VERSION < 200
struct Surf11DFF8 {
    u8 pad0[0x10];
    LinkNode_BA20 node;
    u8 pad18[0x50];
    s32 unk68;

    void Method();
};
struct Surf_11DFF8 { void Method(); };

void Surf11DFF8::Method() {
    PafSemaLock lk(&D_0013BA30);
    LinkNode_BA20 *node = &this->node;
#if FW_VERSION == 100
    this->node.a->b = node->b;
    node->b->a = this->node.a;
    for (LinkNode_BA20 *p = D_0013BA20.b; p != &D_0013BA20; p = p->b) {
        if (p == &D_0013BA28 || this->unk68 >= (p ? (Surf11DFF8 *) ((u8 *) p - 0x10) : 0)->unk68) {
            LinkNode_BA20 *prev = p->a;
            this->node.a = prev;
            node->b = prev->b;
            LinkNode_BA20 *old = prev->b;
            prev->b = node;
            old->a = node;
            return;
        }
    }
#else
    for (LinkNode_BA20 *p = D_0013BA20.b; p != &D_0013BA20; p = p->b) {
        if (p == &D_0013BA28 || this->unk68 >= (p ? (Surf11DFF8 *) ((u8 *) p - 0x10) : 0)->unk68) {
            LinkNode_BA20 *node = &this->node;
            this->node.a->b = node->b;
            node->b->a = this->node.a;
            LinkNode_BA20 *prev = p->a;
            this->node.a = prev;
            node->b = prev->b;
            LinkNode_BA20 *old = prev->b;
            prev->b = node;
            old->a = node;
            return;
        }
    }
#endif
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011DFF8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C717C_h);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C5524(void *);
extern s32 D_0013BA44;
struct Node_11E6FC;
extern Node_11E6FC D_0013BA3C;
struct ClutNode_C48D8 {
    ClutNode_C48D8 *next;
    ClutNode_C48D8 *prev;
    ClutNode_C48D8() { prev = this; next = this; }
    void LinkBefore(ClutNode_C48D8 *head) {
        next = head;
        prev = head->prev;
        head->prev->next = this;
        head->prev = this;
    }
};
struct ClutObj_C48D8 : public SurfBase_11C7C0, public ClutNode_C48D8 {
    s32 count;
    void *f1C;
    void *buf;
    s32 f24;
    virtual ~ClutObj_C48D8();
    ClutObj_C48D8(ImageMode_11C7C0 m, void *b, s32 n);
    ClutObj_C48D8(void *pool_, ImageMode_11C7C0 m, s32 n);
};

ClutObj_C48D8::ClutObj_C48D8(ImageMode_11C7C0 m, void *b, s32 n)
    : SurfBase_11C7C0(m), ClutNode_C48D8(), count(n), f1C(0), buf(b) {
    f24 = func_000C5524(this);
    SemaLk_11C7C0 lk(&D_0013BA44);
    LinkBefore((ClutNode_C48D8 *)&D_0013BA3C);
}

extern const char D_00131834[];
extern "C" void *func_0011ED98(u8 *, s32, s32);

ClutObj_C48D8::ClutObj_C48D8(void *pool_, ImageMode_11C7C0 m, s32 n)
    : SurfBase_11C7C0(m), ClutNode_C48D8(), count(n), f1C(pool_) {
    f24 = func_000C5524(this);
    SemaLk_11C7C0 lk(&D_0013BA44);
    if (pool_ != NULL) {
        buf = func_0011ED98((u8 *)pool_, 0x10, f24);
#if FW_VERSION == 100
        if (buf == NULL) {
            sce_paf_private_printf(D_00131834, this, f24, n, m);
        }
#endif
    }
    LinkBefore((ClutNode_C48D8 *)&D_0013BA3C);
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C4A90);
#endif

#if FW_VERSION == 282
void *paf::SurfaceCLUT::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0011E2A8(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0);
}

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E2C4);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);
#endif

#if FW_VERSION < 200
extern "C" {
extern s32 D_0013BA44;
void func_0011EE50(char *, int);
}
struct SemaLock_11BFC0 {
    s32 *sema;
    SemaLock_11BFC0(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_11BFC0() { sceKernelSignalSema(*sema, 1); }
};
struct ClutNode_11BFC0 {
    ClutNode_11BFC0 *next;
    ClutNode_11BFC0 *prev;
    inline void Unlink() {
        next->prev = prev;
        prev->next = next;
    }
};
class SurfaceBase_Dtor {
public:
    virtual ~SurfaceBase_Dtor() {}
    virtual void key_anchor();
};
class SurfaceCLUT_Dtor : public SurfaceBase_Dtor {
public:
    u8 pad[0x10 - sizeof(SurfaceBase_Dtor)];
    ClutNode_11BFC0 node;
    s32 f18;
    void *pool;
    void *buf;
    virtual ~SurfaceCLUT_Dtor();
    virtual void key_anchor();
};

SurfaceCLUT_Dtor::~SurfaceCLUT_Dtor() {
    SemaLock_11BFC0 lk(&D_0013BA44);
    if (pool != 0 && buf != 0) {
        func_0011EE50((char *) pool, (int) buf);
    }
    node.Unlink();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C9268);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C930C);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_000C93B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E4AC);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E550);

INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E5F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CA77C(paf::SurfaceCLUT *, void *, s32);
#endif

#if FW_VERSION < 200
int paf::SurfaceCLUT::Copy(void *src) {
    if (data == 0) {
        return 100;
    }
    sce_paf_private_memcpy(data, src, ((count << bitsPerEntry) + 7) >> 3);
#if FW_VERSION >= 150
    func_000CA77C(this, data, *(s32 *)((u8 *)this + 0x24));
#endif
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", _ZN3paf11SurfaceCLUT4CopyEPv);
#endif

#if FW_VERSION < 200
struct SemaLk_11E6FC {
    s32 *s;
    SemaLk_11E6FC(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_11E6FC() { sceKernelSignalSema(*s, 1); }
};
struct Node_11E6FC { s32 pad; Node_11E6FC *next; };
struct Surf_11E6FC { u8 pad[0x10]; Node_11E6FC node; s32 pad18; void *pool; s32 f20; };
extern s32 D_0013BA44;
extern Node_11E6FC D_0013BA3C;

extern "C" void func_0011E6FC(void *pool) {
    SemaLk_11E6FC lk(&D_0013BA44);
    for (Node_11E6FC *n = D_0013BA3C.next; n != &D_0013BA3C; n = n->next) {
        Surf_11E6FC *s = n ? (Surf_11E6FC *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
            s->f20 = 0;
            s->pool = 0;
        }
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E6FC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D350);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D360);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D380);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D390);
#endif

#if FW_VERSION < 200
extern const char D_00131874[];

M2C_UNK func_0011E784(s32 init, s32 prio) {
    if (((prio == 0xFFFF) & (init == 1)) == 0) {
        goto fini;
    }
    D_0013BA20.a = &D_0013BA20;
    D_0013BA20.b = &D_0013BA20;
    D_0013BA28.a = &D_0013BA28;
    D_0013BA28.b = &D_0013BA28;
#if FW_VERSION == 100
    D_0013BA30 = sceKernelCreateSema(D_00131874, 0x100, 1, 1, NULL);
    D_0013BA34 = sceKernelCreateSema(D_00131874, 0x100, 1, 1, NULL);
    D_0013BA3C.pad = (s32)&D_0013BA3C;
    D_0013BA3C.next = &D_0013BA3C;
    D_0013BA44 = sceKernelCreateSema(D_00131874, 0x100, 1, 1, NULL);
#else
    D_0013BA30 = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
    D_0013BA34 = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
    D_0013BA3C.pad = (s32)&D_0013BA3C;
    D_0013BA3C.next = &D_0013BA3C;
    D_0013BA44 = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
#endif
fini:
    if ((prio == 0xFFFF) & (init == 0)) {
        sceKernelDeleteSema(D_0013BA44);
        sceKernelDeleteSema(D_0013BA34);
        sceKernelDeleteSema(D_0013BA30);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_11BFC0", func_0011E784);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019AE54);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019AE68);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_001956D0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_0019D3A4);

INCLUDE_RODATA("nonmatchings/paf_11BFC0", D_00197220);
#endif

void func_0011E8A0(void) {
    func_0011E784(1, 0xFFFF);
}

void func_0011E8C0(void) {
    func_0011E784(0, 0xFFFF);
}
