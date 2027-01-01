/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: the C++ objects behind libfont (cond/critical section/thread, vec4, surfaces) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#define PAFMINI_0008A790_OWN
#include "pafmini_decls.h"

struct Evf_A46BC {
    s32 &f0;
    s32 evf;
    Evf_A46BC(s32 &a1, const char *name);
};
extern const char D_00108008[];
struct ThreadOpt_A4810 { s32 size; s32 mpid; };
extern "C" s32 sceKernelCreateThread(const char *, s32 (*)(s32, void ***), s32, s32, s32, ThreadOpt_A4810 *);
static inline void v4set(float *r, float x, float y, float z, float w) { r[0] = x; r[1] = y; r[2] = z; r[3] = w; }
extern "C" float func_0008A758(float *v);

Evf_A46BC::Evf_A46BC(s32 &a1, const char *name) : f0(a1) {
    evf = sceKernelCreateEventFlag(name, 0x200, 0, NULL);
}

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000F58C0);

void func_000898F0(struct Unk_func_000898F0_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}

void func_000A4750(struct PafCond *arg0) {
    sceKernelDeleteEventFlag((s32) arg0->evflag);
}

s32 func_000A476C(struct PafCond *arg0) {
    void *sp0;
    sceKernelSignalSema(*arg0->sema, 1);
    sceKernelWaitEventFlag(arg0->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*arg0->sema, 1, NULL);
    return 0;
}

void func_000A47CC(struct PafCond *arg0) {
    sceKernelSetEventFlag((s32) arg0->evflag, 1);
}

void func_000899A8(struct Unk_func_000899A8_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}

paf::CriticalSection::CriticalSection() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->evflag = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

paf::CriticalSection::~CriticalSection() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}

void paf::CriticalSection::Enter() {
    u32 temp_v0;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (this->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) this->evflag, 1);
        sceKernelWaitEventFlag(this->evflag, 3U, 0x20, NULL, NULL);
        this->unk4 = temp_v0;
    }
    this->unk8 += 1;
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

void paf::CriticalSection::Leave() {
    s32 temp_v1;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v1 = this->unk8 - 1;
    this->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) this->evflag, 2);
        this->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

extern "C" u8 D_000FD410[];
extern "C" s32 func_000A88D0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        new (D_000FD410) paf::CriticalSection();
    }
    if (prio == 0xFFFF && init == 0) {
        ((paf::CriticalSection *)D_000FD410)->~CriticalSection();
    }
}

void func_000A894C(void) {
    func_000A88D0(1, 0xFFFF);
}

void func_000A896C(void) {
    func_000A88D0(0, 0xFFFF);
}

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000F5914);
extern "C" const char D_000F5914[];
#define PAFMINI_THREAD_DEFAULT_NAME D_000F5914
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000F58D4);
extern "C" const char D_000F58D4[];
#define PAFMINI_THREAD_DEFAULT_NAME D_000F58D4
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000F3B54_v151);
extern "C" const char D_000F3B54_v151[];
#define PAFMINI_THREAD_DEFAULT_NAME D_000F3B54_v151
#endif

struct PafThreadOpt_150 {
    s32 size;
    s32 stackMpid;
};

struct PafThread_150 {
    virtual void key_anchor();
    s32 thid;
    PafThread_150(s32 prio, s32 stackSize, const char *name);
};

PafThread_150::PafThread_150(s32 prio, s32 stackSize, const char *name) {
    if (name == 0) {
        name = PAFMINI_THREAD_DEFAULT_NAME;
    }
    PafThreadOpt_150 opt;
    opt.size = 8;
    opt.stackMpid = ((s32 *(*)(void))func_0000FCF0)()[1];
    this->thid = sceKernelCreateThread(name, (s32 (*)(int, void ***))func_0008A2E8, prio, stackSize, 0, (ThreadOpt_A4810 *)&opt);
}

paf::Thread::~Thread() {
    sceKernelDeleteThread(unk4);
}

extern "C" void func_000A49CC(void *o) { void *l = o; sceKernelStartThread(((int *) o)[1], 4, &l); }

void func_0008A2AC(void) {
    sceKernelExitThread(0);
}

void func_000A4A14(Class_000DAFE8 *arg0) {
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}

s32 func_0008A2E8(s32 arg0, void ***arg1) {
    void **temp_a0;

    temp_a0 = *arg1;
    ((struct PafVtable8 *) *temp_a0)->v8(temp_a0);
    return 0;
}

vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

extern "C" vec4 func_0008A400(vec4 const &a) {
    return vec4(-a.x, -a.y, -a.z, -a.w);
}

vec4 operator*(vec4 const &a, vec4 const &b) {
    return vec4(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}

vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

extern "C" vec4 func_0008A4B8(vec4 const &a, float f) {
    return vec4(a.x * f, a.y * f, a.z * f, a.w * f);
}

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000DAFE8);

vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

extern "C" vec4 &func_0008A568(vec4 &a, vec4 const &b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}

extern "C" vec4 &func_0008A5B0(vec4 &a, vec4 const &b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
    return a;
}

extern "C" vec4 &func_0008A5F8(vec4 &a, vec4 const &b) {
    a.x *= b.x;
    a.y *= b.y;
    a.z *= b.z;
    a.w *= b.w;
    return a;
}

vec4 &operator*=(vec4 &v, float f) {
    v.x *= f;
    v.y *= f;
    v.z *= f;
    v.w *= f;
    return v;
}

extern "C" float *func_0008A678(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = 1.0f / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}

extern "C" float func_0008A6D0(vec4 *arg0, vec4 *arg1) {
    return (arg0->x * arg1->x) + (arg0->y * arg1->y) + (arg0->z * arg1->z);
}

extern "C" vec4 func_0008A700(vec4 const &a, vec4 const &b) {
    return vec4(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y, a.w);
}

extern "C" float func_0008A758(float *v) { return sce_paf_private_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }



#include "pafmini_math.h"

void func_0008D800(void) {
    func_0008D76C(1, 0xFFFF);
}

struct Surf8EB78;
struct S_8ED90;
struct Clut_8ED90;
extern "C" s32 func_0008EB78(Surf8EB78 *, s32, s32);
extern "C" s32 func_0008ED90(S_8ED90 *, Clut_8ED90 **);
extern "C" void func_000AC710(s32 unused, s32 *arg0);

struct SurfBase_8D820 {
    virtual void key_anchor();
    u8 raw[0x74];
    SurfBase_8D820(s32, s32, s32, s32, s32, s32, s32, s32);
    ~SurfBase_8D820();
};
/* the screen: two pages, a depth surface, and from 1.50 on a page flip on the vblank interrupt */
struct Surf_8D820 : public SurfBase_8D820 {
    s32 f78;
    s32 vblankEvent;
    bool vblankHandler;
    Surf_8D820();
    Surf_8D820(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 a6);
    virtual ~Surf_8D820();
};

Surf_8D820::Surf_8D820() : SurfBase_8D820(0, 0, -1, 1, 1, 1, 0, 0), f78(0), vblankEvent(0), vblankHandler(false) {
}

Surf_8D820::~Surf_8D820() {
    if (vblankHandler) {
        func_000E5F94(0, 0, 0);
    }
    if (vblankEvent > 0) {
        sceKernelDeleteEventFlag(vblankEvent);
    }
}

Surf_8D820::Surf_8D820(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 a6)
    : SurfBase_8D820(w, h, mode, 1, 1, numBuf, 0, 0), f78(a6) {
    if (__builtin_expect(numBuf >= 2, 0)) {
        func_0008EB78((Surf8EB78 *) this, 1, 1);
    }
    paf::SurfaceRCPtr<paf::Surface> depth(::new paf::Surface(w, h, (ImageMode) depthMode, (ImageOrder) 1, true, 1, 0, 0));
    func_0008ED90((S_8ED90 *) this, (Clut_8ED90 **) &depth);
    vblankEvent = sceKernelCreateEventFlag("SceVblankSync", 0x200, 0, 0);
    vblankHandler = func_000E5F94(0, (s32) func_000AC710, (s32) this) == 0;
}

#include "pafmini_math.h"


extern "C" void func_0008DE0C(struct PafSurfaceObj *arg0);
extern "C" void sceGuSwapBuffers(void *);
extern "C" int sceDmacMemcpy(void *, void *, int);

struct SemaLk_A8484 {
    s32 *s;
    SemaLk_A8484(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_A8484() { sceKernelSignalSema(*s, 1); }
};
struct Surf_A8484 { u8 pad[0x58]; void *f58; u8 pad5C[0x18]; void *pool; };
extern s32 D_0010FC40;

extern "C" s32 surf_get_bpp_8E13C(s32) __attribute__((pure));
struct Surf_A8A98;
extern "C" void func_000A8A98(Surf_A8A98 *, s32);
struct LinkNode_FC30;
extern "C" void func_000A9CA4(s32, LinkNode_FC30 *);

enum ImageMode_8E13C { IM_8E13C_0 = 0 };
enum ImageOrder_8E13C { IO_8E13C_0 = 0 };

struct SurfLink_8E13C {
    SurfLink_8E13C *a;
    SurfLink_8E13C *b;
    SurfLink_8E13C() { b = this; a = this; }
};

struct SurfClutPtr_8E13C {
    s32 p;
    SurfClutPtr_8E13C() { func_0000A7CC(&p, 0); }
};

struct SurfClutPtr2_8E13C {
    s32 p;
    SurfClutPtr2_8E13C() { func_0000AC40(&p, 0); }
};

struct SurfBase_8E13C {
    s32 refCount;
    const ImageMode_8E13C mode;
    s32 bpp;
    virtual ~SurfBase_8E13C();
    SurfBase_8E13C(ImageMode_8E13C m) : refCount(0), mode(m) {
        bpp = surf_get_bpp_8E13C(m);
    }
};

struct SurfObj_8E13C : public SurfBase_8E13C, public SurfLink_8E13C {
    s32 w;
    s32 h;
    ImageOrder_8E13C order;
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
    SurfClutPtr_8E13C f6C;
    SurfClutPtr2_8E13C f70;
    void *pool;
    virtual ~SurfObj_8E13C();
    SurfObj_8E13C(s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_);
    SurfObj_8E13C(void *pool_, s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_);
    s32 AllocVram();
};

extern const char D_00108118[];
extern "C" void *func_00090714(u8 *, s32, s32);

struct Node_A8A98 {
    Node_A8A98 *next;
    Node_A8A98 *prev;
};
struct Surf_A8A98 {
    void *vt;
    s32 f04;
    s32 mode;
    u32 bppShift;
    Node_A8A98 node;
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
    s32 CalcPriority();
};

extern "C" {
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
void func_000907CC(char *, int);
extern s32 D_0010FC40;
extern void *D_0010FC24;
extern void *D_0010FC28;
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

struct Surf8EB78 {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 SetMode(s32 mode, s32 val);
};
extern "C" s32 func_0008ED1C(Surf8EB78 *);

extern void *D_0010FC24;
extern "C" void func_000AAA54(void);
extern "C" s32 func_000AA6D0(void *, float, float, float, float);
extern "C" void func_0008F974(void *);
struct Surf_8EC24 {
    u8 pad0[0x2C];
    u8 f2C;
    u8 pad2D[0x2B];
    void *f58;
    u32 f5C;
    void *f60;
    s32 Method(float f12, float f13, float f14, float f15);
};

struct S_0008ED1C { u8 pad[0x24]; u8 f24; u8 pad2[0x3B]; void *f60; s32 f64; s32 f68; s32 *f6C;     s32 GetVal();
};
extern "C" s32 func_000AA814(void *);
extern "C" s32 func_000AA8A8(s32 *);

struct Clut_8ED90 { u8 pad[0x24]; u8 f24; };
struct S_8ED90 { u8 pad[0x6C]; Clut_8ED90 *f6C;     s32 SetClut(Clut_8ED90 **clut);
};

struct SurfUnlock {
    u8 pad0[0x2C];
    u8 unk2C;
    u8 pad2D[0x13];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[8];
    u8 unk54;
    u8 pad55[3];
    void *unk58;
    s32 pad5C;
    void *unk60;
};
extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000AB080(void *, void *, void *, s32);

struct Surf_AAB18;
extern "C" {
s32 func_000AAB18(Surf_AAB18 *, u8 *, u8 *, s32, s32);
s32 func_000AADDC(void *, void *);
}

struct SurfCopyRaw {
    u8 pad0[0xC];
    u32 bppShift;
    u8 pad10[0x8];
    s32 w;
    s32 h;
    s32 order;
    u8 pad24[8];
    u8 f2C;
    u8 pad2D[0x13];
    s32 f40;
    s32 f44;
    s32 f48;
    u8 pad4C[0xC];
    s32 f58;
    s32 f5C;
    s32 f60;
    u8 pad64[0x10];
    s32 f74;
};

struct SurfCopy {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    ImageOrder unk20;
    u8 pad24[0x20];
    s32 unk44;
    s32 unk48;
};

struct Surf8F7F0 {
    u8 pad0[0x40];
    s32 stride;
    u8 pad44[0x14];
    u8 *buf58;
    u32 pad5C;
    u8 *buf60;
};

extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000AB580(void *, void *, s32);
struct SemaLk_A9C14 {
    s32 *s;
    SemaLk_A9C14(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_A9C14() { sceKernelSignalSema(*s, 1); }
};
struct S_A9C14 { u8 pad[0x40]; s32 f40; s32 f44; s32 f48; u8 pad2[0x14]; void *f60; 
    void Method();
};
struct Surf_A9C14 { void Method(); };

struct SurfA9CA4 {
    u8 pad0[0x10];
    LinkNode_FC30 node;
    u8 pad18[0x10];
    s32 unk28;
};

struct Surf8F974 {
    u8 pad0[0x10];
    LinkNode_FC30 node;
    u8 pad18[0x50];
    s32 unk68;

    void Method();
};
struct Surf_8F974 { void Method(); };

extern const char D_0010815C[];
extern "C" void *func_00090714(u8 *, s32, s32);

extern "C" {
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelDeleteSema(s32);
extern s32 D_0010FC54;
void func_000907CC(char *, int);
}
struct SemaLock_8A790 {
    s32 *sema;
    SemaLock_8A790(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_8A790() { sceKernelSignalSema(*sema, 1); }
};
struct ClutNode_8A790 {
    ClutNode_8A790 *next;
    ClutNode_8A790 *prev;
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
    ClutNode_8A790 node;
    s32 f18;
    void *pool;
    void *buf;
    virtual ~SurfaceCLUT_Dtor();
    virtual void key_anchor();
};

struct SemaLk_90078 {
    s32 *s;
    SemaLk_90078(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_90078() { sceKernelSignalSema(*s, 1); }
};
struct Node_90078 { Node_90078 *pad; Node_90078 *next; };
struct Surf_90078 { u8 pad[0x10]; Node_90078 node; s32 pad18; void *pool; s32 f20; };
extern s32 D_0010FC54;
extern Node_90078 D_0010FC4C;

extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern const char D_0010819C[];

struct Surf_AA6D0 {
    s32 Method(float ox, float oy, float sx, float sy);
    void *vt;
    s32 f04;
    s32 mode8;
    u32 bppShift;
    u8 pad10[0x10];
    s32 order20;
    u8 pad24[0xC];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    u8 pad50[0x8];
    u8 *buf58;
    s32 f5C;
    u8 *buf60;
    u8 pad64[0xC];
    void *clut70;
};
extern "C" s32 func_000AAA94(s32 *);
extern "C" s32 func_000AB700(void *);
extern "C" void sceGuTexMode(s32, s32, s32, s32);
extern "C" void sceGuTexOffset(float, float);
extern "C" void sceGuTexScale(float, float);
extern "C" void sceGuTexImage(s32, s32, s32, s32, const void *);

extern "C" void sceGuDrawBuffer(s32, s32, s32);

struct Surf_AA814 {
    s32 w[0x19];
    s32 Method();
};

extern "C" void sceGuDepthBuffer(s32, s32);

struct Surf_AA8A8 {
    s32 w[0x19];
    s32 Method();
};

struct Surf_AAA94 {
    s32 w[0xA];
    s32 Method();
};

struct Surf_AAB18 {
    u8 pad0[0xC];
    s32 bppShift;
    u8 pad10[0x8];
    s32 width;
    s32 height;
    s32 order;
    u8 pad24[0x1C];
    s32 size;
    s32 pitch;
    s32 Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch);
    s32 ExtendEdge(u8 *buf);
};

extern "C" void func_000AB080(void *, void *, void *, int);

/* repeats the last column and the last row of a swizzled image whose size is not a power of two */

extern "C" void sceKernelDcacheWritebackAll(void);
struct Surf_AB080 { void Method(void *dst, void *src, int n); };

extern "C" void func_000AB2F4(void *, s32);
extern "C" M2C_UNK D_000E20E8;

extern "C" extern const char D_0010824C[];
struct Node_AB2A0 {
    s32 pad;
    Node_AB2A0 *next;
    Node_AB2A0 *prev;
};
struct Obj_AB2A0 {
    const s32 max_cnt;
    s32 pad4;
    Node_AB2A0 head;
    s32 count;
    s32 sema;
    Obj_AB2A0(s32 maxCnt);
};

struct Node_91848 {
    s32 unk0;
    Node_91848 *prev;
    Node_91848 *next;
    void *data;
};

struct Pool_91848 {
    s32 unk0;
    void *data;
    Node_91848 sent;
    SceUID sema;
};

struct SemaLock_91848 {
    SceUID *s;
    SemaLock_91848(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_91848() { sceKernelSignalSema(*s, 1); }
};

struct SemaLockAB40C {
    s32 *p;
    SemaLockAB40C(s32 *s) : p(s) { sceKernelWaitSema(*p, 1, 0); }
    ~SemaLockAB40C() { sceKernelSignalSema(*p, 1); }
};
struct FreeNodeAB40C { u32 pad0; FreeNodeAB40C *prev; FreeNodeAB40C *next; u32 size; };
struct AllocAB40C { u32 align; u32 pad4; FreeNodeAB40C head; s32 sema; };
struct Surf_AB40C { s32 Method(s32 align_, s32 size_); };

struct FreeNodeAB580 {
    u32 pad0;
    FreeNodeAB580 *prev;
    FreeNodeAB580 *next;
    u32 size;
};
struct AllocAB580 {
    u32 align;
    u32 pad4;
    FreeNodeAB580 head;
    s32 sema;

    void Method(FreeNodeAB580 *blk, s32 sz_);
};
struct Surf_AB580 { void Method(void *blk_, s32 sz_); };

struct H_000909F8;
extern "C" {
u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
void func_000909F8(H_000909F8 *, s32 *);
extern const char D_000DB154[];
}

extern "C" {
void func_000A8484(void *);
void func_00090078(void *);
void func_00090A78(PafList<int> *, int *);
extern s32 D_000E20E4;
extern s32 D_000E20D8[];
}
class SurfacePool_Dtor {
public:
    void *f4;
    void *f8;
    s32 fC;
    void *f10;
    s32 f14;
    s32 f18;
    SurfacePool_Dtor(void *buf, s32 sz, const char *n);
    virtual ~SurfacePool_Dtor();
    virtual void key_anchor();
};

extern "C" void *func_000ED7AC(s32, s32, s32, s32);
struct Surf_90714 {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void * Method(s32 align, s32 size);
};

struct Surf_907CC {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void Method(s32 arg);
};

struct Pool_ABCB0 { u8 pad[0x10]; const char *name; };
struct Node_ABCB0 { Node_ABCB0 *prev; Node_ABCB0 *next; Pool_ABCB0 *val; };
struct __attribute__((aligned(16))) It_ABCB0 {
    Node_ABCB0 *n;
    It_ABCB0(Node_ABCB0 *x = 0) : n(x) {}
    Pool_ABCB0 *operator*() const { return n->val; }
    It_ABCB0 operator++(int) { It_ABCB0 t = *this; n = n->next; return t; }
    bool operator!=(const It_ABCB0 &o) const { return n != o.n; }
};

struct H_00090B6C;
struct H_00090BA8;
extern "C" void func_00090B6C(H_00090B6C *t, void *);
extern "C" void func_00090BA8(H_00090BA8 *t);
extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern s32 D_000E20D8[];
extern s32 D_000E20E4;
extern const char D_000DB154[];

struct N_000909F8 { N_000909F8 *a; N_000909F8 *b; s32 v; };
struct H_000909F8 { N_000909F8 *h; s32 n; };
extern "C" void func_000909F8(H_000909F8 *t, s32 *s);

struct Surf_90A78 { static void Method(PafList<int> *self, int *key); };

struct N_00090B6C { N_00090B6C *a; N_00090B6C *b; };
struct H_00090B6C { N_00090B6C *a; N_00090B6C *b; };
extern "C" void func_00090B6C(H_00090B6C *t, void *);

struct N_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
struct H_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
extern "C" void func_00090BA8(H_00090BA8 *t);

extern "C" void scePaf_15939BB8(u16 *);
extern "C" void scePaf_8D736C8F(u16 *);

extern u16 *D_000E2128;
extern u16 *D_000E212C;
extern u16 *D_000E2130;
extern s32 D_000E2134;

extern u16 *D_000E2138;
extern u16 *D_000E213C;
extern u16 *D_000E2140;
extern s32 D_000E2144;

extern "C" s32 func_0008DD44(s32 *arg0) {
    s32 r = 0x64;
    if (__builtin_expect(arg0[0x18] != 0, 1)) {
        func_000A82B4((struct PafSurfaceObj *)arg0);
        D_0010FC2C = arg0;
        r = 0;
    }
    return r;
}

void func_000A82B4(struct PafSurfaceObj *arg0) {
    s32 temp_a4;
    s32 temp_v0;

    temp_a4 = arg0->buf;
    if ((temp_a4 != 0) && ((u32) arg0->mode8 < 4U)) {
        if (D_0010FC20 == 0) {
            sceGuDispBuffer(arg0->width, arg0->height1C, temp_a4 + (arg0->pitch * arg0->unk4C) + 0xFC000000, (s32) (arg0->unk44 * 8) >> arg0->bppShift);
            temp_v0 = arg0->unk78;
            if (temp_v0 == 0) {

            } else {
                sceDisplaySetFrameBuf(temp_v0, 0x200, 3, 1);
            }
            D_0010FC20 = 1;
        }
    }
}

extern "C" s32 sceDisplayWaitVblankStart(void);
extern "C" void func_0008DE0C(struct PafSurfaceObj *arg0) {
    s32 ef = ((s32 *)arg0)[0x7C / 4];
    if (ef > 0 && ((u8 *)arg0)[0x80] != 0) {
        sceKernelSetEventFlag(ef, 2);
        sceKernelWaitEventFlag((u32)((s32 *)arg0)[0x7C / 4], 1, 0x10, NULL, NULL);
    } else {
        sceDisplayWaitVblankStart();
    }
    ((void (*)(...))func_000A9B48)(arg0);
    if (((s32 *)arg0)[0x78 / 4] == 0) {
        if (((s32 *)arg0)[0x60 / 4] != 0) {
            if (((s32 *)arg0)[0x7C / 4] <= 0 || ((u8 *)arg0)[0x80] == 0) {
                ((void (*)(void))sceGuSwapBuffers)();
            }
        }
    } else {
        sceDmacMemcpy((void *)((s32 *)arg0)[0x78 / 4], ((void *(*)(void *, s32))func_0008F7F0)(arg0, ((s32 *)arg0)[0x4C / 4]), ((s32 *)arg0)[0x40 / 4]);
    }
}

extern "C" void func_000AC710(s32 unused, s32 *arg0) {
    if (arg0 != NULL && sceKernelPollEventFlag(arg0[0x7C / 4], 2, 0, 0) == 0) {
        if (arg0[0x60 / 4] != 0) {
            ((void (*)(void))sceGuSwapBuffers)();
        }
        sceKernelSetEventFlag(arg0[0x7C / 4], 1);
    }
}

extern "C" int func_0008DF90(int x) {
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

void func_0008E040(s32 arg0, s32 arg1) {
    func_00091848((struct AllocAB40C_150 *) &D_000E20E8, (struct FreeNodeAB40C_150 *) arg0, arg1);
    D_000E20C8 = 1;
}

struct Surf_A8484_150 { u8 pad[0x58]; void *f58; u8 pad5C[0x18]; void *pool; };
extern "C" void func_000A8484(void *pool) {
    SemaLock_8A790 lk(&D_0010FC40);
    for (LinkNode_FC30 *n = D_0010FC30.b; n != &D_0010FC30; n = n->b) {
        if (n == &D_0010FC38) continue;
        Surf_A8484_150 *s = n ? (Surf_A8484_150 *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
            ((void (*)(void *))func_000A9C14)(s);
            s->f58 = 0;
            s->pool = 0;
        }
    }
}

extern "C" void *func_00090714(u8 *, s32, s32);

SurfObj_8E13C::SurfObj_8E13C(s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_)
    : SurfBase_8E13C(mode_),
      SurfLink_8E13C(),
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
    SemaLock_8A790 lk(&D_0010FC40);
    func_000A8A98((Surf_A8A98 *) this, stride_);
    buf = buf_;
    if (buf_ == 0) {
        func_000A9CA4(1, 0);
        AllocVram();
    }
}

SurfObj_8E13C::SurfObj_8E13C(void *pool_, s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_)
    : SurfBase_8E13C(mode_),
      SurfLink_8E13C(),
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
    SemaLock_8A790 lk(&D_0010FC40);
    func_000A8A98((Surf_A8A98 *) this, 0);
    if (pool_ != NULL) {
        buf = func_00090714((u8 *) pool_, 1 << f5C, f40 * numBuf_);
    } else {
        buf = NULL;
    }
}

struct Node_A8A98_150 { Node_A8A98_150 *next; Node_A8A98_150 *prev; };
struct Surf_A8A98_150 {
    u8 pad0[0xC];
    s32 bppShift;
    Node_A8A98_150 node;
    s32 w;
    s32 h;
    u8 pad20[0xC];
    u8 f2C;
    u8 pad2D[3];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    u8 pad40[0xC];
    s32 f4C;
    s32 f50;
    u8 f54;
    u8 pad55[11];
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    void SetStride(s32 stride);
};
void Surf_A8A98_150::SetStride(s32 stride) {
    s32 padX = (this->f74 != 0 && (this->w & (this->w - 1)) != 0) ? 1 : 0;
    s32 padY = (this->f74 != 0 && (this->h & (this->h - 1)) != 0) ? 1 : 0;
    if (stride == 0) {
        stride = (((this->w + padX) << this->bppShift) + 7) >> 3;
    }
    if (this->bppShift == 0) {
        stride = 0;
    }
    ((void (*)(void *, s32))func_000AECC0)(this, stride);
    ((void (*)(void *, s32))func_000AA988)(this, this->h + padY);
    this->texW = func_0008DF90(this->w);
    this->texH = func_0008DF90(this->h);
    this->scaleX = (float) this->w / (float) this->texW;
    this->scaleY = (float) this->h / (float) this->texH;
    this->f54 = 0;
    this->f2C = 0;
    this->f4C = 0;
    this->f50 = 0;
    func_0000AC60((s32) &this->f6C, 0);
    func_0000ACD8((s32) &this->f70, 0);
    this->f60 = 0;
    this->f68 = ((s32 (*)(void *))func_000AB130)(this);
    Node_A8A98_150 *head = *(Node_A8A98_150 **) &D_0010FC30;
    Node_A8A98_150 *n = &this->node;
    this->node.next = head;
    n->prev = head->prev;
    head->prev->next = n;
    head->prev = n;
}

Surface_Dtor::~Surface_Dtor() {
    SemaLock_SurfDtor lk(&D_0010FC40);
    ((void (*)(void *)) func_000A9C14)(this);
    if (pool != 0) {
        if (__builtin_expect(buf != 0, 0)) {
            func_000907CC((char *) pool, (int) buf);
        }
    }
    if (D_0010FC24 == this) D_0010FC24 = 0;
    if (D_0010FC28 == this) D_0010FC28 = 0;
    node.Unlink();
}

extern const u32 k_vthdr_000DB0D8[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000DB0D8);

struct Surf8EB78_150 {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 SetMode(s32 mode, s32 val);
};
s32 Surf8EB78_150::SetMode(s32 mode, s32 val) {
    if (val >= 0 && val < this->unk48) {
        switch (mode) {
        case 0:
            this->unk4C = val;
            if (this == D_0010FC24) {
                ((s32 (*)(void *, float, float, float, float))func_0008EC24)(this, 0.0f, 0.0f, 1.0f, 1.0f);
            }
            break;
        case 1:
            this->unk50 = val;
            if (this == D_0010FC28) {
                ((s32 (*)(void *))func_0008ED1C)(this);
            }
            break;
        }
        return 0;
    }
    return 0x66;
}
extern const u32 k_pad_0F5A20[3] = { 0, 0, 0 };

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_001081B8);

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_001081C8);

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_001081E8);

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000DB140);

s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return activePage;
}

s32 Surf_8EC24::Method(float f12, float f13, float f14, float f15) {
    if (this->f58 == 0 && this->f60 == 0) {
        return 0x66;
    }
    if (this->f2C != 0) {
        func_000AAA54();
        this->f2C = 0;
    }
    s32 r = func_000AA6D0(this, f12, f13, f14, f15);
    if (r == 0) {
        D_0010FC24 = this;
        func_0008F974(this);
    }
    return r;
}

s32 func_0008ED14(void) {
    return 0x67;
}

s32 S_0008ED1C::GetVal() {
    if (!this->f24) return 0x67;
    if (!this->f60) return 0x64;
    s32 r = func_000AA814(this);
    if (r == 0) {
        D_0010FC28 = this;
        if (this->f6C != 0) {
            r = func_000AA8A8(this->f6C);
        }
    }
    return r;
}

s32 S_8ED90::SetClut(Clut_8ED90 **clut) {
    if (*clut != 0) {
        if (!(*clut)->f24) return 0x65;
        if (D_0010FC28 == this) {
            s32 r = func_000AA8A8((s32 *) *clut);
            if (r != 0) return r;
        }
    }
    func_0000AC60((s32) &this->f6C, (s32) *clut);
    return 0;
}

void func_000A91E4(void *arg0) {
    func_0000AC60((s32) &((S_8ED90 *) arg0)->f6C, 0);
}

int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000ACD8((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}

void func_0008EE64(s32 arg0) {
    func_0000ACD8(arg0 + (0x70 + LAYOUT_282_M16), 0);
}

extern "C" s32 func_0008EE84(char *obj) {
    PafSemaLock lock(&D_0010FC40);
    if (*(u8 *)(obj + 0x24) == 0) {
        return 0x65;
    }
    if (D_0010FC2C == obj) {
        LinkNode_FC30 *old = D_0010FC30.b;
        D_0010FC38.a = &D_0010FC30;
        D_0010FC30.b = &D_0010FC38;
        D_0010FC38.b = old;
        old->a = &D_0010FC38;
    }
    return 0;
}

struct FreeNodeAB40C_150 {
    u32 pad0;
    FreeNodeAB40C_150 *prev;
    FreeNodeAB40C_150 *next;
    u32 size;
};
struct AllocAB40C_150 {         /* the VRAM heap (D_000E20E8) */
    u32 align;
    u32 pad4;
    u32 freeBytes;
    FreeNodeAB40C_150 head;
    void *endPtr;
    s32 sema;
};
struct Pool_8EF28 {
    u8 pad0[0x24];
    u8 f24;
    s32 Cleanup();
};
struct Surf_8EF28 {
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
extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000A9C14(void *);
extern "C" void func_000AB080(void *, void *, void *, s32);
extern "C" void func_000A9CA4(int, LinkNode_FC30 *);

extern "C" u32 sceKernelGetSystemTimeLow(void);

static inline bool InHeap_8EF28(AllocAB40C_150 *heap, void *p) {
    return !((u32) p < (u32) heap->head.next || (u32) p >= (u32) heap->endPtr);
}
static inline u32 FreeBytes_8EF28(AllocAB40C_150 *heap) {
    return heap->freeBytes;
}
s32 Pool_8EF28::Cleanup() {
    bool timeout = false;
    PafSemaLock lk(&D_0010FC40);
    u32 start = sceKernelGetSystemTimeLow();
    if (!this->f24) {
        return 0x65;
    }
    if (D_0010FC2C == this) {
        bool avail = *(bool *) &D_000E20C8;
        LinkNode_FC30 *n = D_0010FC30.b;
        Surf_8EF28 *s;
        for (; n != &D_0010FC30; n = n->b) {
            if (n == &D_0010FC38) {
                n = n->b;
                D_0010FC38.a->b = D_0010FC38.b;
                D_0010FC38.b->a = D_0010FC38.a;
                break;
            }
            s = n ? (Surf_8EF28 *)((u8 *)n - 0x10) : 0;
            if (s->state28 != 0) {
                s->state28 = 1;
            }
            if (!timeout && s->state28 == 1 && s->f60 == 0 && *(bool *) &D_000E20C8
                    && !InHeap_8EF28((AllocAB40C_150 *) &D_000E20E8, s->f58)
                    && (u32) (s->f40 * s->f48) <= FreeBytes_8EF28((AllocAB40C_150 *) &D_000E20E8)) {
                func_0008F824((struct PafSurfaceObj *)s);
                if (s->f60 == 0) {
                    func_000A9CA4(1, n->b);
                    func_0008F824((struct PafSurfaceObj *)s);
                    if (s->f60 == 0) {
                        avail = false;
                    }
                }
                {
                    PafSemaLock lk2((s32 *)func_000AA6B8((u32)s->f60));
                    if (s->f60 != 0) {
                        func_000AB080(this, s->f60, s->f58, s->f40 * s->f48);
                    }
                    if (sceKernelGetSystemTimeLow() - start > 4000) {
                        timeout = true;
                    }
                }
            }
        }
        *(bool *) &D_000E20C8 = avail;
        for (; n != &D_0010FC30; n = n->b) {
            s = n ? (Surf_8EF28 *)((u8 *)n - 0x10) : 0;
            if (s->state28 == 1) {
                s->state28 = 2;
                func_000A9C14(s);
            } else if (s->state28 == 2) {
                break;
            }
        }
    }
    return 0;
}

int paf::Surface::Lock() {
    PafSemaLock lock(&D_0010FC44);

    if (locked == 0) {
        locked = 1;
        return func_0008F7F0(this, 0);
    }
    return 0;
}

int paf::Surface::Unlock() {
    PafSemaLock lock(&D_0010FC44);

    if (locked != 0) {
        dirty = 1;
        locked = 0;
        PafSemaLock lock2((s32 *) func_000AA6B8((u32) buf60));
        if (buf60 != 0 && buf58 != 0) {
            func_000AB080(this, buf60, buf58, pageSize * pageCount);
        }
    }
}

int paf::Surface::Copy(int page, const void *src, ImageOrder order, int stride) {
    if (page < 0 || page >= this->pageCount || src == 0) {
        return 0x66;
    }
    PafSemaLock lock((s32 *) func_000AA6B8((u32) this->buf60));
    u8 *dst = (u8 *) func_0008F7F0(this, page);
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
            func_000AB080(this, dst, (void *) src, this->stride * this->height);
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
        ret = func_000AAB18((Surf_AAB18 *) this, dst, (u8 *) src, (s32) order, stride);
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
            ret = func_000AADDC(this, dst);
        }
    }
    if (ret == 0) {
        if (this->buf60 != 0 && this->buf58 != 0) {
            s32 off = this->pageSize * page;
            func_000AB080(this, (u8 *) this->buf60 + off, (u8 *) this->buf58 + off, this->pageSize);
        }
        this->dirty = 1;
    }
    return ret;
}

int paf::Surface::Copy(int page, const paf::SurfaceRCPtr<paf::Surface> &src, int srcPage) {
    if (srcPage < 0 || src.ptr == 0 || srcPage >= src.ptr->pageCount) {
        return 0x66;
    }
    if (src.ptr->mode != mode ||
        src.ptr->width != width ||
        src.ptr->height != height) {
        return 0x67;
    }
    void *row = (void *) func_0008F7F0(src.ptr, srcPage);
    if (row == 0) {
        return 0x64;
    }
    return Copy(page, row, src.ptr->order, src.ptr->stride);
}

void func_000A9B48(struct PafSurfaceObj *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = arg0->height;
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

extern "C" int func_0008F7F0(paf::Surface *surf, int y) {
    u8 *buf;
    if (surf->buf58 != 0) {
        buf = (u8 *) surf->buf58;
    } else if (surf->buf60 != 0) {
        buf = (u8 *) surf->buf60;
    } else {
        return 0;
    }
    return (int) (buf + surf->pageSize * y);
}

s32 func_0008F824(struct PafSurfaceObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->buf;
    if (var_v0 == 0) {
        var_v0 = func_000AB40C((s32) &D_000E20E8, 1 << arg0->alignShift, arg0->pitch * arg0->height);
        arg0->buf = var_v0;
    }
    return var_v0 != 0;
}

void S_A9C14::Method() {
    if (this->f60 != 0) {
        SemaLk_A9C14 lk((s32 *) func_000AA6B8((u32) this->f60));
        func_000AB580(&D_000E20E8, this->f60, this->f40 * this->f48);
        this->f60 = 0;
        *(bool *) &D_000E20C8 = true;
    }
}

#if FW_VERSION >= 151 && FW_VERSION < 200
struct Surf_AC3C8 {
    u8 pad00[0x28];
    s32 f28;
};
extern "C" void func_000AC3C8(s32 thresh, LinkNode_FC30 *p) {
    if (p == 0) {
        p = D_0010FC30.b;
    }
    while (p != &D_0010FC30) {
        if (p != &D_0010FC38) {
            Surf_AC3C8 *s = p ? (Surf_AC3C8 *) ((u8 *) p - 0x10) : 0;
            if (s->f28 >= thresh) {
                ((void (*)(void *)) func_000A9C14)(p ? (Surf_AC3C8 *) ((u8 *) p - 0x10) : 0);
            }
        }
        p = p->b;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000A9CA4(s32 thresh, LinkNode_FC30 *p) {
    if (p == 0) {
        p = D_0010FC30.b;
    }
    while (p != &D_0010FC30) {
        if (p != &D_0010FC38) {
            SurfA9CA4 *s = p ? (SurfA9CA4 *) ((u8 *) p - 0x10) : 0;
            if (s->unk28 >= thresh) {
                func_000A9C14(p ? (SurfA9CA4 *) ((u8 *) p - 0x10) : 0);
            }
        }
        p = p->b;
    }
}
#endif

struct Surf8F974_150 {
    u8 pad0[0x10];
    LinkNode_FC30 node;
    u8 pad18[0x50];
    s32 unk68;
    void Method();
};
void Surf8F974_150::Method() {
    SemaLock_8A790 lk(&D_0010FC40);
    for (LinkNode_FC30 *p = D_0010FC30.b; p != &D_0010FC30; p = p->b) {
        if (p == &D_0010FC38 || this->unk68 >= (p ? (Surf8F974_150 *) ((u8 *) p - 0x10) : 0)->unk68) {
            LinkNode_FC30 *node = &this->node;
            this->node.a->b = node->b;
            node->b->a = this->node.a;
            LinkNode_FC30 *prev = p->a;
            this->node.a = prev;
            node->b = prev->b;
            LinkNode_FC30 *old = prev->b;
            prev->b = node;
            old->a = node;
            return;
        }
    }
}

struct ClutNode_AE210 {
    ClutNode_AE210 *next;
    ClutNode_AE210 *prev;
    ClutNode_AE210() { prev = this; next = this; }
    void LinkBefore(ClutNode_AE210 *head) {
        next = head;
        prev = head->prev;
        head->prev->next = this;
        head->prev = this;
    }
};
struct ClutObj_AE210 : public SurfBase_8E13C, public ClutNode_AE210 {
    s32 count;
    void *f1C;
    void *buf;
    s32 f24;
    virtual ~ClutObj_AE210();
    ClutObj_AE210(ImageMode_8E13C m, void *b, s32 n);
    ClutObj_AE210(void *pool_, ImageMode_8E13C m, s32 n);
};

ClutObj_AE210::ClutObj_AE210(ImageMode_8E13C m, void *b, s32 n)
    : SurfBase_8E13C(m), ClutNode_AE210(), count(n), f1C(0), buf(b) {
    f24 = ((s32 (*)(void *)) func_000AAA70)(this);
    SemaLock_8A790 lk(&D_0010FC54);
    LinkBefore((ClutNode_AE210 *) &D_0010FC4C);
}

ClutObj_AE210::ClutObj_AE210(void *pool_, ImageMode_8E13C m, s32 n)
    : SurfBase_8E13C(m), ClutNode_AE210(), count(n), f1C(pool_) {
    f24 = ((s32 (*)(void *)) func_000AAA70)(this);
    SemaLock_8A790 lk(&D_0010FC54);
    if (pool_ != NULL) {
        buf = func_00090714((u8 *) pool_, 0x10, f24);
    }
    LinkBefore((ClutNode_AE210 *) &D_0010FC4C);
}

SurfaceCLUT_Dtor::~SurfaceCLUT_Dtor() {
    SemaLock_8A790 lk(&D_0010FC54);
    if (pool != 0 && buf != 0) {
        func_000907CC((char *) pool, (int) buf);
    }
    node.Unlink();
}

extern "C" void func_000AFABC(paf::SurfaceCLUT *, void *, s32);
int paf::SurfaceCLUT::Copy(void *src) {
    if (data == 0) {
        return 100;
    }
    sce_paf_private_memcpy(data, src, ((count << bitsPerEntry) + 7) >> 3);
    func_000AFABC(this, data, *(s32 *) ((u8 *) this + 0x24));
    return 0;
}

extern "C" void func_00090078(void *pool) {
    SemaLk_90078 lk(&D_0010FC54);
    for (Node_90078 *n = D_0010FC4C.next; n != &D_0010FC4C; n = n->next) {
        Surf_90078 *s = n ? (Surf_90078 *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
            s->f20 = 0;
            s->pool = 0;
        }
    }
}

extern const char k_90100_mutex[12] = "ScePafMutex";
M2C_UNK func_00090100(s32 init, s32 prio) {
    if (((prio == 0xFFFF) & (init == 1)) == 0) {
        goto fini;
    }
    D_0010FC30.a = &D_0010FC30;
    D_0010FC30.b = &D_0010FC30;
    D_0010FC38.a = &D_0010FC38;
    D_0010FC38.b = &D_0010FC38;
    D_0010FC40 = sceKernelCreateSema((void *)k_90100_mutex, 0x100, 1, 1, NULL);
    D_0010FC44 = sceKernelCreateSema((void *)k_90100_mutex, 0x100, 1, 1, NULL);
    D_0010FC4C.pad = (s32)&D_0010FC4C;
    D_0010FC4C.next = &D_0010FC4C;
    D_0010FC54 = sceKernelCreateSema((void *)k_90100_mutex, 0x100, 1, 1, NULL);
fini:
    if ((prio == 0xFFFF) & (init == 0)) {
        sceKernelDeleteSema(D_0010FC54);
        sceKernelDeleteSema(D_0010FC44);
        sceKernelDeleteSema(D_0010FC40);
    }
}

void func_0009021C(void) {
    func_00090100(1, 0xFFFF);
}

void func_0009023C(void) {
    func_00090100(0, 0xFFFF);
}

void func_0009025C(M2C_UNK **arg0) {
    *arg0 = &D_000DB140;
    operator delete((void *) (arg0));
}

Class_000DB140::~Class_000DB140() {
}

#include "pafmini_math.h"

extern "C" void func_0008DE0C(struct PafSurfaceObj *arg0);
extern "C" void sceGuSwapBuffers(void *);
extern "C" int sceDmacMemcpy(void *, void *, int);

extern const char D_00108118[];
extern "C" void *func_00090714(u8 *, s32, s32);

extern "C" s32 func_000AAA70(struct PafSurfaceObj *);
extern s32 D_0010FC54;
struct Node_90078;
extern Node_90078 D_0010FC4C;
struct ClutNode_A9E24 {
    ClutNode_A9E24 *next;
    ClutNode_A9E24 *prev;
    ClutNode_A9E24() { prev = this; next = this; }
    void LinkBefore(ClutNode_A9E24 *head) {
        next = head;
        prev = head->prev;
        head->prev->next = this;
        head->prev = this;
    }
};
struct ClutObj_A9E24 : public SurfBase_8E13C, public ClutNode_A9E24 {
    s32 count;
    void *f1C;
    void *buf;
    s32 f24;
    virtual ~ClutObj_A9E24();
    ClutObj_A9E24(ImageMode_8E13C m, void *b, s32 n);
    ClutObj_A9E24(void *pool_, ImageMode_8E13C m, s32 n);
    s32 CalcSize();
};

extern const char D_0010815C[];
extern "C" void *func_00090714(u8 *, s32, s32);

extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern const char D_0010819C[];

extern "C" u8 *func_000AA6B8(u32 a);
struct ScePafMutex_AB14C {
    s32 id;
    ScePafMutex_AB14C() { id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL); }
    ~ScePafMutex_AB14C() { sceKernelDeleteSema(id); }
};
struct ScePafMutexArr_AB14C {
    ScePafMutex_AB14C m[16];
};
extern "C" ScePafMutexArr_AB14C D_0010FC74;

/* repeats the last column and the last row of a swizzled image whose size is not a power of two */

extern "C" void func_000AB2F4(void *, s32);
extern "C" M2C_UNK D_000E20E8;

struct H_000909F8;
extern "C" {
u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
void func_000909F8(H_000909F8 *, s32 *);
extern const char D_000DB154[];
}

struct H_00090B6C;
struct H_00090BA8;
extern "C" void func_00090B6C(H_00090B6C *t, void *);
extern "C" void func_00090BA8(H_00090BA8 *t);
extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern s32 D_000E20D8[];
extern s32 D_000E20E4;
extern const char D_000DB154[];

extern "C" void scePaf_15939BB8(u16 *);
extern "C" void scePaf_8D736C8F(u16 *);

extern u16 *D_000E2128;
extern u16 *D_000E212C;
extern u16 *D_000E2130;
extern s32 D_000E2134;

extern u16 *D_000E2138;
extern u16 *D_000E213C;
extern u16 *D_000E2140;
extern s32 D_000E2144;

extern "C" u8 *func_000AA6B8(u32 a) { return (u8 *)&D_0010FC74 + ((a >> 4) & 0x3C); }

s32 Surf_AA6D0::Method(float ox, float oy, float sx, float sy) {
    u8 *buf;
    if (this->buf60 != 0) {
        buf = this->buf60;
    } else if (this->buf58 != 0) {
        buf = this->buf58;
    } else {
        return 0x64;
    }
    buf += this->f40 * this->f4C;
    switch (this->mode8) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (this->clut70 == 0) {
            return 0x66;
        }
        func_000AAA94((s32 *) this->clut70);
        break;
    default:
        return 0x65;
    }
    s32 swizzled = (this->order20 == 2);
    s32 guMode = func_000AB700(this);
    sceGuTexMode(guMode, 0, 0, swizzled);
    sceGuTexOffset(this->scaleX * ox, this->scaleY * oy);
    sceGuTexScale(this->scaleX * sx, this->scaleY * sy);
    sceGuTexImage(0, this->texW, this->texH, (this->f44 << 3) >> this->bppShift, buf);
    return 0;
}

s32 Surf_AA814::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] >= 4U) return 0x65;
    s32 addr = p + w[0x10] * pitch - 0x4000000;
    sceGuDrawBuffer(func_000AB700(w), addr, (w[0x11] << 3) >> w[3]);
    return 0;
}

s32 Surf_AA8A8::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] != 0x64) return 0x65;
    sceGuDepthBuffer(p + w[0x10] * pitch - 0x4000000, (w[0x11] << 3) >> w[3]);
    return 0;
}

void func_000AECC0(struct PafSurfaceObj *arg0, s32 arg1) {
    s32 temp_a0;

    if (arg0->swizzle != 0) {
        arg0->alignShift = 0xD;
        temp_a0 = arg0->bppShift + 3;
        arg0->unk44 = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        arg0->unk44 = (s32) ((arg1 + 0xF) & ~0xF);
        arg0->alignShift = 6;
    }
    arg0->unk5C = 6;
}

extern "C" void func_000AA988(s32 *arg0, s32 arg1) {
    s32 sz = arg0[8] == 2 ? (arg1 + 7) & ~7 : arg1;
    s32 sh = arg0[0x19];
    arg0[0x10] = (arg0[0x11] * sz + (1 << sh) - 1) & (-1 << sh);
}

int paf::Surface::GetPageSize(int cxxp1, int cxxp2, ImageMode cxxp3, ImageOrder cxxp4) {
    s32 arg0 = cxxp1;
    s32 arg1 = cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000AB680(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}

s32 func_000AAA70(struct PafSurfaceObj *arg0) {
    return (((s32) ((arg0->width << arg0->bppShift) + 7) >> 3) + 0x1F) & ~0x1F;
}

s32 Surf_AAA94::Method() {
    if (w[8] == 0) return 0x64;
    if (w[2] >= 4U) return 0x65;
    sceGuClutMode(func_000AB700(w), 0, 0xFF, 0);
    sceGuClutLoad(((w[9] << 3) >> w[3]) >> (8 - w[3]), (void *)w[8]);
    return 0;
}

s32 Surf_AAB18::Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch) {
    s32 rowBytes = ((this->width << this->bppShift) + 7) >> 3;
    if (this->order == 2) {
        if (srcOrder == 1) {
            for (s32 y = 0; y < this->height; y++) {
                u8 *d = (u8 *)((((y & 7) << 4) + (y & ~7) * this->pitch) + (u32)dst);
                u8 *s = src;
                if (((u32)src & 3) != 0) {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                        d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                        d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
                        d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
                        d += 0x80;
                        s += 16;
                    }
                } else {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        ((u32 *)d)[0] = ((u32 *)s)[0];
                        ((u32 *)d)[1] = ((u32 *)s)[1];
                        ((u32 *)d)[2] = ((u32 *)s)[2];
                        ((u32 *)d)[3] = ((u32 *)s)[3];
                        d += 0x80;
                        s += 16;
                    }
                }
                src += srcPitch;
            }
        } else if (srcOrder == 2) {
            if (srcPitch == this->pitch) {
                func_000AB080(this, dst, src, this->size);
            } else {
                for (s32 y = 0; y < this->height; y += 8) {
                    sce_paf_private_memcpy(dst, src, this->pitch << 3);
                    dst += this->pitch << 3;
                    src += srcPitch << 3;
                }
            }
        }
    } else if (this->order == 1 && srcOrder == 2) {
        for (s32 y = 0; y < this->height; y++) {
            u8 *s = (u8 *)((((y & 7) << 4) + (y & ~7) * srcPitch) + (u32)src);
            u8 *d = dst;
            for (s32 x = 0; x < rowBytes; x += 16) {
                ((u32 *)d)[0] = ((u32 *)s)[0];
                ((u32 *)d)[1] = ((u32 *)s)[1];
                ((u32 *)d)[2] = ((u32 *)s)[2];
                ((u32 *)d)[3] = ((u32 *)s)[3];
                s += 0x80;
                d += 16;
            }
            dst += this->pitch;
        }
    }
    return 0;
}

s32 Surf_AAB18::ExtendEdge(u8 *buf) {
    s32 y;
    s32 i;
    s32 w;
    s32 h;
    if (this->order != 2) {
        return 0;
    }
    w = this->width;
    if ((w & (w - 1)) != 0) {
        s32 bppShift = this->bppShift;
        s32 dstOff = (w << bppShift) >> 3;
        s32 srcOff = ((w - 1) << bppShift) >> 3;
        s32 tileStep = (dstOff & ~0xF) << 3;
        u8 *d = buf + ((dstOff & 0xF) + tileStep);
        u8 *s = buf + ((srcOff & 0xF) + ((srcOff & ~0xF) << 3));
        switch (bppShift) {
        case 2:
            if (w & 1) {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = (*d & 0xF) | (*d << 4);
                        d += 0x10;
                    }
                    d += tileStep;
                }
            } else {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = *s >> 4;
                        s += 0x10;
                        d += 0x10;
                    }
                    s += tileStep;
                    d += tileStep;
                }
            }
            break;
        case 3:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *d = *s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 4:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u16 *) d = *(u16 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 5:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u32 *) d = *(u32 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        }
    }
    h = this->height;
    if ((h & (h - 1)) != 0) {
        s32 pitch = this->pitch;
        u8 *s = buf;
        u8 *d = buf;
        d += ((h & 7) << 4) + ((h & ~7) * pitch);
        s += (((h - 1) & 7) << 4) + (((h - 1) & ~7) * pitch);
        for (s32 x = 0; x < this->pitch; x += 16) {
            ((u32 *) d)[0] = ((u32 *) s)[0];
            ((u32 *) d)[1] = ((u32 *) s)[1];
            ((u32 *) d)[2] = ((u32 *) s)[2];
            ((u32 *) d)[3] = ((u32 *) s)[3];
            s += 0x80;
            d += 0x80;
        }
    }
    return 0;
}

extern "C" void sceKernelDcacheWritebackAll(void);
struct Surf_AB080_150 { void Method(void *dst, void *src, int n); };
void Surf_AB080_150::Method(void *dst, void *src, int n) {
    if ((((u32) dst | (u32) src | (u32) n) & 0xF) != 0) {
        sce_paf_private_memcpy(dst, src, n);
    } else {
        sceKernelDcacheWritebackAll();
        sceDmacMemcpy(dst, src, n);
    }
}

s32 func_000AB130(struct PafSurfaceObj *arg0) {
    return arg0->pitch * (3 - arg0->unk20);
}

void func_000AF498(void) {

}

extern "C" s32 func_000AB14C(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        func_000AB2F4(&D_000E20E8, 0x40);
    }
    if (prio == 0xFFFF && init == 1) {
        ScePafMutex_AB14C *p = D_0010FC74.m;
        for (s32 i = 15; i != -1; i--, p++) {
            p->id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
        }
    }
    if (prio == 0xFFFF && init == 0) {
        D_0010FC74.~ScePafMutexArr_AB14C();
    }
    if (prio == 0xFFFF && init == 0) {
        func_000AB364((struct PafSemaPool *) &D_000E20E8);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000F5A68);

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_0A85C0", D_00108270);

void func_000AB260(void) {
    func_000AB14C(1, 0xFFFF);
}

void func_000AB280(void) {
    func_000AB14C(0, 0xFFFF);
}

extern "C" extern const char D_000F5A68[];
struct Node_AB2A0_150 {
    s32 pad;
    Node_AB2A0_150 *next;
    Node_AB2A0_150 *prev;
};
struct Obj_AB2A0_150 {
    const s32 max_cnt;
    s32 pad4;
    s32 f8;
    Node_AB2A0_150 head;
    s32 count;
    void *endPtr;
    s32 sema;
    Obj_AB2A0_150(s32 maxCnt);
};
Obj_AB2A0_150::Obj_AB2A0_150(s32 maxCnt) : max_cnt(maxCnt), f8(0), endPtr(0) {
    sema = sceKernelCreateSema((void *)D_000F5A68, 0x100, 1, 1, 0);
    head.next = &head;
    head.prev = &head;
    count = 0;
}

void func_000AB348(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}

void func_000AB364(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}

extern "C" s32 func_00091848(AllocAB40C_150 *p, FreeNodeAB40C_150 *a, u32 size) {
    SemaLockAB40C lock(&p->sema);
    if (a != 0 && size != 0) {
        p->head.prev = a;
        p->head.next = a;
        a->prev = &p->head;
        a->next = &p->head;
        p->endPtr = (u8 *) a + size;
        a->size = size;
        p->pad4 = size;
        p->freeBytes = size;
    }
}

struct Surf_AB40C_150 { s32 Method(s32 align_, s32 size_); };
s32 Surf_AB40C_150::Method(s32 align_, s32 size_) {
    AllocAB40C_150 *self = (AllocAB40C_150 *)((s32)this);
    SemaLock_8A790 lock(&self->sema);
    if ((u32)size_ == 0) return 0;
    u32 minAlign = self->align;
    FreeNodeAB40C_150 *p = self->head.next;
    size_ = ((u32)size_ + minAlign - 1) & -minAlign;
    if ((u32)align_ < minAlign) align_ = minAlign;
    FreeNodeAB40C_150 *head = &self->head;
    for (; p != head; p = p->next) {
        if (p->size >= (u32)size_) {
            FreeNodeAB40C_150 *aligned = (FreeNodeAB40C_150 *)(((u32)p + (u32)align_ - 1) & -(u32)align_);
            u32 pad = (u32)(aligned - p);
            if (p->size >= (u32)size_ + pad) {
                if (pad == 0) {
                    if (p->size > (u32)size_) {
                        FreeNodeAB40C_150 *rem = (FreeNodeAB40C_150 *)((u8 *)p + (u32)size_);
                        rem->prev = p->prev; rem->next = p->next;
                        p->prev->next = rem; p->next->prev = rem;
                        rem->size = p->size - (u32)size_;
                    } else {
                        p->prev->next = p->next; p->next->prev = p->prev;
                    }
                } else {
                    if (p->size > (u32)size_ + pad) {
                        FreeNodeAB40C_150 *rem = (FreeNodeAB40C_150 *)((u8 *)aligned + (u32)size_);
                        rem->next = p->next; rem->prev = p;
                        rem->size = p->size - ((u32)size_ + pad);
                        p->next->prev = rem; p->next = rem;
                    }
                    p->size = pad;
                }
                self->freeBytes -= (u32)size_;
                return (s32)aligned;
            }
        }
    }
    return 0;
}

struct FreeNodeAB580_150 { u32 pad0; FreeNodeAB580_150 *prev; FreeNodeAB580_150 *next; u32 size; };
struct AllocAB580_150 { u32 align; u32 pad4; u32 freeBytes; FreeNodeAB580_150 head; void *endPtr; s32 sema; };
struct Surf_AB580_150 : AllocAB580_150 { s32 Method(FreeNodeAB580_150 *blk, s32 sz_); };
s32 Surf_AB580_150::Method(FreeNodeAB580_150 *blk, s32 sz_) {
    u32 sz = (u32) sz_;
    SemaLock_8A790 lk(&this->sema);
    if (sz != 0) {
        u32 al = this->align;
        sz = (sz + al - 1) & -al;
        this->freeBytes += sz;
        FreeNodeAB580_150 *p = this->head.next;
        while (p != &this->head) {
            if (blk < p) break;
            p = p->next;
        }
        blk->next = p;
        blk->prev = p->prev;
        FreeNodeAB580_150 *prev = p->prev;
        p->prev = blk;
        blk->size = sz;
        prev->next = blk;
        FreeNodeAB580_150 *cur = blk->prev;
        for (s32 i = 1; i >= 0; i--) {
            FreeNodeAB580_150 *nxt = cur->next;
            if ((u8 *) cur + cur->size == (u8 *) nxt) {
                cur->size += nxt->size;
                FreeNodeAB580_150 *nn = nxt->next;
                cur->next = nn;
                nn->prev = cur;
            } else {
                cur = nxt;
            }
        }
    }
}

s32 func_000AB680(s32 mode) {
    switch (mode) {
    case 0: case 1: case 2: case 6: case 100: return 4;
    case 3: case 7: return 5;
    case 4: return 2;
    case 5: return 3;
    default: return 0;
    }
}

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}

extern "C" s32 func_000AB700(void *arg0) {
    u32 i = ((paf::SurfaceBase *) arg0)->mode;
    s32 r = -1;
    if (i < 8U) {
        r = D_0010F070[i];
    }
    return r;
}

extern "C" void sceKernelDcacheWritebackRange(void *, s32);
extern "C" void func_000AFABC(paf::SurfaceCLUT *unused, void *addr, s32 size) {
    sceKernelDcacheWritebackRange(addr, size);
}

void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}

SurfacePool_Dtor::SurfacePool_Dtor(void *buf, s32 sz, const char *n) {
    u32 aligned = ((u32) buf + 0xF) & ~0xF;
    s32 rem = sz - (aligned - (u32) buf);
    fC = rem & ~0xF;
    f8 = (void *) aligned;
    f14 = 0;
    f18 = sceKernelCreateSema(D_000DB154, 0x100, 1, 1, 0);
    f4 = (void *) Heap_Create(0, fC, (s32) f8);
    if (n != 0) {
        f10 = sce_paf_private_malloc(sce_paf_private_strlen(n) + 1);
        if (f10 != 0) {
            sce_paf_private_strcpy((char *) f10, n);
        }
    } else {
        f10 = 0;
    }
    SemaLock_8A790 lk(&D_000E20E4);
    s32 self = (s32) this;
    func_000909F8((H_000909F8 *) D_000E20D8, &self);
}

SurfacePool_Dtor::~SurfacePool_Dtor() {
    func_000A8484(this);
    func_00090078(this);
    if (f4 != 0) {
        Heap_Destroy(f4);
        f4 = 0;
    }
    if (f10 != 0) {
        sce_paf_private_free(f10);
    }
    {
        SemaLock_8A790 lk(&D_000E20E4);
        int self = (int) this;
        func_00090A78((PafList<int> *) D_000E20D8, &self);
    }
    sceKernelDeleteSema(f18);
}

void * Surf_90714::Method(s32 align, s32 size) {
    PafSemaLock lock(&sema);
    if (heap != 0) {
        void *p = func_000ED7AC(heap, 0, align, size);
        count += 1;
        return p;
    }
    return 0;
}

void Surf_907CC::Method(s32 arg) {
    PafSemaLock lock(&sema);
    s32 p = heap;
    if (p != 0) {
        Heap_Free(p, 0, arg);
        count = count - 1;
    }
}

#if FW_VERSION == 150
extern "C" s32 func_000B007C(s32 *arg0)
#else
extern "C" s32 func_000AE39C(s32 *arg0)
#endif
{
    s32 buf[4];
    if (((s32 (*)(s32, s32 *))func_000ED940)(arg0[1], buf) != 0) {
        return buf[0];
    }
    return 0;
}

extern "C" Pool_ABCB0 *func_000ABCB0(const char *name) {
    It_ABCB0 it;
    Node_ABCB0 *head = *(Node_ABCB0 **) &D_000E20D8;
    for (it = It_ABCB0(head->next); it != It_ABCB0(*(Node_ABCB0 **) &D_000E20D8); it++) {
        if ((*it)->name != 0 && sce_paf_private_strcmp((*it)->name, name) == 0) {
            return *it;
        }
    }
    return 0;
}

void func_0009090C(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        func_00090B6C((H_00090B6C *)D_000E20D8, t);
        D_000E20E4 = sceKernelCreateSema(D_000DB154, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_000E20E4);
        func_00090BA8((H_00090BA8 *)D_000E20D8);
    }
}

void func_000909B8(void) {
    func_0009090C(1, 0xFFFF);
}

void func_000909D8(void) {
    func_0009090C(0, 0xFFFF);
}

extern "C" void func_000909F8(H_000909F8 *t, s32 *s) {
    N_000909F8 *n = (N_000909F8 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

void Surf_90A78::Method(PafList<int> *self, int *key) {
    PafListIter<int> it(self->head->next);
    while (it != PafListIter<int>(self->head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(PafList<int> *, PafListIter<int>))func_00090B04)(self, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}

void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

extern "C" void func_00090B6C(H_00090B6C *t, void *) {
    t->b = 0;
    t->a = (N_00090B6C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void func_00090BA8(H_00090BA8 *t) {
    N_00090BA8 *h = t->a;
    N_00090BA8 *n = h->b;
    while (n != h) {
        N_00090BA8 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

void sceCccSetTable(s32 a, s32 b) {
    D_000E211C = a;
    D_000E2120 = b;
}

void scePaf_8D3EAEA3(s32 arg0) {
    D_000E211C = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_000E2120 = arg0;
}

extern "C" void scePaf_15939BB8(u16 *);
extern "C" void scePaf_8D736C8F(u16 *);
extern "C" void sceCccSetCTable(s32 a, s32 b) { ((void (*)())scePaf_15939BB8)(); ((void (*)(s32))scePaf_8D736C8F)(b); }

extern "C" void scePaf_15939BB8(u16 *p) {
    D_000E2128 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E212C = q;
        D_000E2130 = q + n * 3;
        D_000E2134 = n;
    } else {
        D_000E212C = 0;
        D_000E2130 = 0;
        D_000E2134 = 0;
    }
}

extern "C" void scePaf_8D736C8F(u16 *p) {
    D_000E2138 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E213C = q;
        D_000E2140 = q + n * 3;
        D_000E2144 = n;
    } else {
        D_000E213C = 0;
        D_000E2140 = 0;
        D_000E2144 = 0;
    }
}

M2C_UNK func_0009282C(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_000E2124;
    D_000E2124 = (u16) arg0;
    return (s32) temp_v0;
}

s32 func_000AC158(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCC8;
    D_0010FCC8 = arg0;
    return temp_v0;
}

s32 func_000AC168(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCCC;
    D_0010FCCC = arg0;
    return temp_v0;
}

u32 func_000AC178(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_000AC184(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

extern "C" s32 func_000AC194(u16 c) {
    u32 hi = (c >> 8) & 0x7F;
    u32 lo = c & 0x7F;
    u32 b15 = c >> 15;
    if (hi < 0x21 || hi > 0x7E || lo < 0x21 || lo > 0x7E) {
        return 0;
    }
    if (b15 != 0) {
        if (hi == 0x22 || hi == 0x26 || hi == 0x27 || (hi >= 0x29 && hi <= 0x2B) || (hi >= 0x30 && hi <= 0x6D)) {
            return 0;
        }
    }
    return 1;
}
