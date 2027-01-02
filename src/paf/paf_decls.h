#ifndef PAF_DECLS_H
#define PAF_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "paf_ime.h"

typedef struct PafRbNode {
    struct PafRbNode *parent;
    struct PafRbNode *left;
    struct PafRbNode *right;
    u32 key;
} PafRbNode;

struct PafRbTree {
    s32 root;
    s32 count;
};

struct PafDListNode {
    struct PafDListNode *next;
    struct PafDListNode *prev;
};

#ifdef __cplusplus
namespace paf { class PhWidget; }
#endif
struct PafAnimTimer {
    void *view;
#ifdef __cplusplus
    paf::PhWidget *root;
#else
    void *root;
#endif
    u32 unk8;
    s32 node;
    u8 done;
    u8 running;
    u8 pad12[0x2];
    s32 count;
    s32 saved;
    u8 paused;
};

struct Unk_func_00000490_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct PafMemHooks {
    s32 f[7];
};

#ifdef __cplusplus
#ifndef PAF_PHEVENT_INLINE_DTOR
#define PAF_PHEVENT_OUTLINE_DTOR 1
#endif
#define PAF_INTERNAL 1
#include "paf.h"
#ifdef __cplusplus
struct PafAppearPrim20 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
};
#endif
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00126EC8 is data (vptr = label - 8 + 8) */
class Class_00126EC8 {
public:
    s32 unk4;
    Class_00126EC8();
    virtual ~Class_00126EC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00126EC8_2 is data (vptr = label - 8 + 8) */
class Class_00126EC8_2 {
public:
    virtual ~Class_00126EC8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001270A0 is data (D_001270A0 - 8) */
class Class_001270A0 {
public:
    Class_001270A0(s32 arg1, s32 arg2);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_001270A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001270BC is data (D_001270BC - 8) */
class Class_001270BC {
public:
    Class_001270BC(s32 arg1, s32 arg2);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_001270BC();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0012EA98 is data (vptr = label - 8 + 8) */
class Class_0012EA98 : public paf::PhWidget {
public:
    virtual ~Class_0012EA98();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_001318A0 {
public:
    virtual ~Class_001318A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016AAE0 is data (vptr = label - 8 + 8) */
class Class_0016AAE0 : public Class_00126EC8 {
public:

    virtual ~Class_0016AAE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016EE58 is data (vptr = label - 8 + 8) */
class Class_0016EE58 {
public:
    virtual ~Class_0016EE58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00171640 is data (vptr = label - 8 + 8) */
class Class_00171640 : public Class_00126EC8 {
public:
    Class_00171640();
    virtual ~Class_00171640();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00171684 is data (vptr = label - 8 + 8) */
class Class_00171684 : public Class_00126EC8 {
public:
    Class_00171684();
    virtual ~Class_00171684();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001716C0 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
struct Dim_4426C;
#endif
class Class_001716C0 : public Class_00126EC8 {
public:
#if FW_VERSION <= 152
    Class_001716C0(const Dim_4426C &size, long n);
    s32 w;
    s32 h;
    long n;
#endif
    virtual ~Class_001716C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00171704 is data (vptr = label - 8 + 8) */
class Class_00171704 {
public:
    virtual ~Class_00171704();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_2 is data (vptr = label - 8 + 8) */
class Class_00171704_2 {
public:
    virtual ~Class_00171704_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_3 is data (vptr = label - 8 + 8) */
class Class_00171704_3 {
public:
    virtual ~Class_00171704_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_4 is data (vptr = label - 8 + 8) */
class Class_00171704_4 {
public:
    virtual ~Class_00171704_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_5 is data (vptr = label - 8 + 8) */
class Class_00171704_5 {
public:
    virtual ~Class_00171704_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_6 is data (vptr = label - 8 + 8) */
class Class_00171704_6 {
public:
    virtual ~Class_00171704_6();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00171704_7 is data (vptr = label - 8 + 8) */
class Class_00171704_7 {
public:
    virtual ~Class_00171704_7();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001717B4 is data (vptr = label - 8 + 8) */
class Class_001717B4 : public Class_00126EC8 {
public:
    s32 rot;
    Class_001717B4(int a);
    virtual ~Class_001717B4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_001717B4_2 is data (vptr = label - 8 + 8) */
class Class_001717B4_2 : public Class_00126EC8 {
public:
    virtual ~Class_001717B4_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_001717B4_3 is data (vptr = label - 8 + 8) */
class Class_001717B4_3 : public Class_00126EC8 {
public:
    virtual ~Class_001717B4_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00171880 is data (D_00171880 - 8) */
class Class_00171880 {
public:
    Class_00171880();
    u8 pad4[0x650];
    s32 unk654;
    virtual ~Class_00171880();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001718F0 is data (D_001718F0 - 8) */
class Class_001718F0 {
public:
    Class_001718F0();
    s32 unk4;
    s32 unk8;
    virtual ~Class_001718F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001909D0 is data (vptr = label - 8 + 8) */
class Class_001909D0 : public paf::PhWidget {
public:
    virtual ~Class_001909D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00199150 is data (vptr = label - 8 + 8) */
class Class_00199150 {
public:
    virtual ~Class_00199150();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00199160 is data (vptr = label - 8 + 8) */
class Class_00199160 {
public:
    virtual ~Class_00199160();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019A170 is data (vptr = label - 8 + 8) */
class Class_0019A170 : public paf::PhWidget {
public:
    u8 f330;
    u8 f331;
    u8 f332;
    u8 pad333;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    s32 f348;
    s32 f34C;
    s32 f350;
    s32 f354;
    void *f358;
    s32 f35C;
    u8 f360[0x10];
    u8 f370[0x10];
    Class_0019A170(paf::PhWidget *parent, paf::PhAppear *appear);
    s32 SetRows(s32 count, float h);
    virtual ~Class_0019A170();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019A4A0 is data (vptr = label - 8 + 8) */
class Class_0019A4A0 : public paf::PhWidget {
public:
    Class_0019A4A0(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_0019A4A0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0019A6C0 {
public:
    virtual ~Class_0019A6C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019A7B8 is data (vptr = label - 8 + 8) */
class Class_0019A7B8 : public paf::PhWidget {
public:
    virtual ~Class_0019A7B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019AA20 is data (vptr = label - 8 + 8) */
class Class_0019AA20 : public Class_0019A6C0 {
public:
    virtual ~Class_0019AA20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019AB08 is data (vptr = label - 8 + 8) */
class Class_0019AB08 : public paf::PhWidget {
public:
    virtual ~Class_0019AB08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019AD38 is data (vptr = label - 8 + 8) */
class Class_0019AD38 : public paf::PhWidget {
public:
    virtual ~Class_0019AD38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019AE48 is data (vptr = label - 8 + 8) */
class Class_0019AE48 : public paf::PhWidget {
public:
    Class_0019AE48(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_0019AE48();
    s32 f330;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    float f344;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0019AE48_2 is data (vptr = label - 8 + 8) */
class Class_0019AE48_2 : public paf::PhWidget {
public:
    u8 pad330[0x370 - sizeof(paf::PhWidget)];
    s32 unk370;
    virtual ~Class_0019AE48_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019B058 is data (vptr = label - 8 + 8) */
class Class_0019B058 : public paf::PhWidget {
public:
    s32 f330;
    float f334;
    float f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    float f348;
    Class_0019B058(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_0019B058();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0019B2A8 {
public:
    virtual ~Class_0019B2A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019A3B8 is data (vptr = label - 8 + 8) */
class Class_0019A3B8 : public Class_0019B2A8 {
public:
    virtual ~Class_0019A3B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0019A3B8_2 is data (vptr = label - 8 + 8) */
class Class_0019A3B8_2 : public Class_0019B2A8 {
public:
    virtual ~Class_0019A3B8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019B548 is data (vptr = label - 8 + 8) */
class Class_0019B548 : public paf::PhWidget {
public:
    virtual ~Class_0019B548();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019D238 is data (vptr = label - 8 + 8) */
class Class_0019D238 {
public:
#if FW_VERSION <= 152
    Class_0019D238(s32 priority, s32 stackSize, const char *name);
#endif
    u32 unk4;
    virtual ~Class_0019D238();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019D328 is data (vptr = label - 8 + 8) */
class Class_0019D328 : public Class_001318A0 {
public:
    virtual ~Class_0019D328();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0019D390 is data (vptr = label - 8 + 8) */
class Class_0019D390 {
public:
    virtual ~Class_0019D390();
};
#endif

struct D_001A52C4_s {
    u8 pad0[0x4];
    s32 unk4;
    u8 lx;
    u8 ly;
};

struct D_001A7CEC_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct D_001A7E2C_s {
    u8 pad0[0x9C];
    volatile s32 unk9C;
    u8 padA0[0x8];
    volatile s32 unkA8;
};

struct D_001D7A10_s {
    volatile s32 unk0;
    volatile s32 unk4;
};

struct D_001E0ECC_s {
    u8 pad0[0x14];
    struct Unk_D_001E0ECC_s_14 *unk14;
    u8 pad18[0xB4];
    s32 unkCC;
    u8 padD0[0x8];
    volatile s16 unkD8;
    u8 padDA[0x2];
    volatile s16 unkDC;
    volatile s16 unkDE;
    u8 padE0[0x2];
    volatile s16 unkE2;
    u8 padE4[0x1C];
    volatile s16 unk100;
    u8 pad102[0x14F1];
    volatile s8 unk15F3;
    u8 pad15F4[0x2DC];
    volatile u16 unk18D0;
    u8 pad18D2[0x18];
    volatile s16 unk18EA;
    u8 pad18EC[0x1E];
    volatile s16 unk190A;
    volatile s16 unk190C;
    u8 pad190E[0x1AE];
    struct Unk_D_001E0ECC_s_1ABC *unk1ABC;
    u8 pad1AC0[0x23C6];
    volatile s16 unk3E86;
    volatile s16 unk3E88;
    u8 pad3E8A[0xEC];
    volatile s16 unk3F76;
    u8 pad3F78[0x182];
    volatile s16 unk40FA;
    u8 pad40FC[0x10];
    volatile s8 unk410C;
    volatile s8 unk410D;
    volatile s8 unk410E;
    volatile s8 unk410F;
    volatile s8 unk4110;
    volatile s8 unk4111;
    u8 pad4112[0x26];
    volatile s8 unk4138;
    u8 pad4139[0x43];
    volatile s16 unk417C;
    volatile s8 unk417E;
    u8 pad417F[0x43];
    volatile s8 unk41C2;
    u8 pad41C3[0xFB];
    volatile s16 unk42BE;
    u8 pad42C0[0x6560];
    volatile s32 unkA820;
};

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by 8 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P8 (8)
#else
#define LAYOUT_150_P8 0
#endif

/* class layouts: fields moved by 4 bytes from FW 200 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 200
#define LAYOUT_200_P4 (4)
#else
#define LAYOUT_200_P4 0
#endif

/* class layouts: fields moved by 8 bytes from FW 200 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 200
#define LAYOUT_200_P8 (8)
#else
#define LAYOUT_200_P8 0
#endif

/* class layouts: fields moved by -4 bytes from FW 270 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 270
#define LAYOUT_270_M4 (-4)
#else
#define LAYOUT_270_M4 0
#endif

/* class layouts: fields moved by -8 bytes from FW 270 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 270
#define LAYOUT_270_M8 (-8)
#else
#define LAYOUT_270_M8 0
#endif

/* class layouts: fields moved by 80 bytes from FW 270 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 270
#define LAYOUT_270_P80 (80)
#else
#define LAYOUT_270_P80 0
#endif

/* class layouts: fields moved by 4 bytes from FW 280 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 280
#define LAYOUT_280_P4 (4)
#else
#define LAYOUT_280_P4 0
#endif

/* class layouts: fields moved by -16 bytes from FW 282 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 282
#define LAYOUT_282_M16 (-16)
#else
#define LAYOUT_282_M16 0
#endif

/* class layouts: fields moved by 4 bytes from FW 282 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 282
#define LAYOUT_282_P4 (4)
#else
#define LAYOUT_282_P4 0
#endif

/* class layouts: fields moved by 8 bytes from FW 282 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 282
#define LAYOUT_282_P8 (8)
#else
#define LAYOUT_282_P8 0
#endif

typedef struct {
    u32 base;
    u32 lo;
    u32 hi;
    u8 data[0x14];
} PafO0ByteCache;

typedef struct {
    s32 offset;
    s32 unk4;
    s32 unk8;
} PafO0Entry12;

#ifdef __cplusplus
/* vtable _ZTVN3paf7PhEventE is data (D_0016EE68 - 8 in 1.00) */
/* paf deque of 0x70-byte elements: 8 per block, block pointer table at +8 */
struct PafDequeRef {
    unsigned count;
    unsigned unk4;
    char **blocks;
};
struct PafDequeOwner {
    char pad[0x16C];
    PafDequeRef dq;
};
namespace paf {
}
#endif

#ifdef __cplusplus
enum PSJSValueType {   /* names guessed */
    PSJS_TYPE_UNDEFINED,
    PSJS_TYPE_NULL,
    PSJS_TYPE_BOOL,
    PSJS_TYPE_INT,
    PSJS_TYPE_FLOAT,
    PSJS_TYPE_NAN,
    PSJS_TYPE_INFINITY,
    PSJS_TYPE_NEG_INFINITY,
    PSJS_TYPE_STRING,
    PSJS_TYPE_OBJECT
};
class psjsvector;
enum Locale {};
namespace paf { enum OpResizeType {}; enum ImageFormat {}; }
namespace paf {
class ImageExtent {
public:
    s32 w;
    s32 h;
};
class ImageBufExtent {
public:
    s32 w;
    s32 h;
};
class ImageRect {
public:
    ImageRect() {}
    ImageRect(s32 x_, s32 y_, s32 w_, s32 h_) : x(x_), y(y_), w(w_), h(h_) {}
    s32 x;
    s32 y;
    s32 w;
    s32 h;
};
}
/* paf's array container (data, count); its inline operator[] puts the base first in the address add */
s32 sceKernelWaitSema(u32, s32, void *);
M2C_UNK sceKernelSignalSema(s32, M2C_UNK);
/* scoped semaphore lock (inline ctor/dtor): the semaphore pointer stays on the stack */
class PafSemaLock {
public:
    PafSemaLock(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~PafSemaLock() { sceKernelSignalSema(*sema, 1); }
    s32 *sema;
};
s32 sceKernelSuspendDispatchThread(...);
M2C_UNK sceKernelResumeDispatchThread(s32);
/* PhHandler callback table entry and its iterator (copy ctor keeps it on the stack) */
struct PafCallBackEntry {
    int id;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct PafCallBackIter {
    PafCallBackEntry *p;
    PafCallBackIter() {}
    PafCallBackIter(PafCallBackIter const &o) : p(o.p) {}
    PafCallBackIter operator++(int) {
        PafCallBackIter old = *this;
        p++;
        return old;
    }
    bool operator!=(PafCallBackIter const &o) const { return p != o.p; }
};
/* a found map entry (value at node[4]); assignment takes the node from its source */
struct PafMapRef {
    s32 *node;
    PafMapRef() {}
    PafMapRef(s32 *n) : node(n) {}
    PafMapRef(PafMapRef const &o) : node(o.node) {}
    PafMapRef &operator=(PafMapRef &o) {
        node = o.node;
        o.node = 0;
        return *this;
    }
};
/* View::FindWidget search state (name guessed) */
struct PafFindWidgetCtx {
    s32 resource;
    char const *name;
    void *widget;
    PafFindWidgetCtx() : resource(0) {}
};
/* the RTC clock value (ScePspDateTime) */
struct PafRtcTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
};
/* PhWidget fade animation state (at +0x90 in 1.00) */
struct PhWidgetFade {
    float start;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    float target;
    s32 unk14;
    s32 unk18;
    bool flag;
};
/* the comparator object passed to paf's map constructors */
struct PafLess {
    PafLess() {}
    PafLess(PafLess const &) {}
};
namespace paf {
class View::InitParam {
public:
    InitParam();
    void *unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
#if FW_VERSION >= 150
    s32 unk24_150;              /* field added in 1.50 */
#endif
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 map[0xC];
    s32 unk4C;
};
}
/* a widget's default appearance: `new PhAppearX(widget)` with an unnamed constructor */
extern "C++" {
template <unsigned int size, void (*ctor)(void *, paf::PhWidget *)>
inline paf::PhAppear *PafNewAppear(paf::PhWidget *w) {
    void *p = operator new(size);
    ctor(p, w);
    return (paf::PhAppear *) p;
}
}
namespace paf {
/* timer parameters (vtable _ZTVN3paf7PhTimerE is data: D_00199AF8 - 8 in 1.00; its destructor is
   inline, the key function is the third virtual, func_000D5F18 in 1.00) */
class PhTimer {
public:
    PhTimer() : unk1C(0) {}
    virtual ~PhTimer() {}
    virtual void vf08();
    virtual void vf0C();
#ifdef PAF_PHTIMER_FIELDS
    float unk4, unk8, unkC, unk10, unk14, unk18;
    s32 unk1C;                  /* state; 2: at its end */
    s32 unk20;                  /* bits 8..15: repeat count left? */
    float Update(float frames);     /* name guessed */
    int State() const { return unk1C; }
    bool IsStopped() const { return unk1C == 2; }
    bool IsExpired() const {
        int expired = 0;
        if (IsStopped() && (unk20 & 0xFF00) == 0) {
            expired = 1;
        }
        return expired;
    }
#else
    u8 unk4[0x1C - 4];
    s32 unk1C;
    u8 unk20[0x30 - 0x20];
#endif
};
}
/* a field at a byte offset, addressed like a struct member (-O0 code folds the offset into the load) */
extern "C++" {
template <class T, int N> struct PafAt { u8 pad[N]; T f; };
template <class T> struct PafAt<T, 0> { T f; };
}
typedef s32 (*PafFnII)(s32, s32);
typedef s32 (*PafFnIII)(s32, s32, s32);
#define M2C_AT(expr, T, N) (((PafAt<T, N> *) (expr))->f)
/* scoped dispatch-thread suspension (inline ctor/dtor): the saved state stays on the stack */
class PafDispatchLock {
public:
    PafDispatchLock() { state = sceKernelSuspendDispatchThread(); }
    ~PafDispatchLock() { sceKernelResumeDispatchThread(state); }
    s32 state;
};
extern "C++" {
template <class T> class PafArray {
public:
    T *data;
    s32 count;
    inline u32 size() const { return (u32) count; }
    T &operator[](int i) { return data[i]; }
    T const &operator[](int i) const { return data[i]; }
};
/* paf's doubly linked list (sentinel node: prev, next, value); its iterator is advanced through a
   reference, so it lives on the stack */
template <class T> struct PafListNode {
    PafListNode *prev;
    PafListNode *next;
    T value;
};
template <class T> struct PafListIter {
    PafListNode<T> *node;
    PafListIter() {}
    PafListIter(PafListIter const &o) : node(o.node) {}
    PafListIter operator++(int) {
        PafListIter old = *this;
        node = node->next;
        return old;
    }
    T &operator*() const { return node->value; }
    PafListIter(PafListNode<T> *n) : node(n) {}
    PafListIter operator--(int) {
        PafListIter old = *this;
        node = node->prev;
        return old;
    }
    bool operator!=(PafListIter const &o) const { return node != o.node; }
};
template <class T> struct PafList {
    PafListNode<T> *head;
    s32 count;
};
template <class T> inline void PafListAdvance(PafListNode<T> *&it, int n) {
    while (n > 0) {
        it = it->next;
        n--;
    }
}
/* iterator over a PafArray (copy ctor keeps it on the stack) */
template <class T> struct PafPtrIter {
    T *p;
    PafPtrIter(T *q) : p(q) {}
    PafPtrIter(PafPtrIter const &o) : p(o.p) {}
    PafPtrIter operator++(int) {
        PafPtrIter old = *this;
        p++;
        return old;
    }
    bool operator!=(PafPtrIter const &o) const { return p != o.p; }
    T &operator*() const { return *p; }
    PafPtrIter operator+(int n) const { return PafPtrIter(p + n); }
};
}
/* PhList item group (an array of item widgets) */
struct PhListGroup {
    PafArray<u8 *> items;
    s32 unk8;
    s32 unkC;
};
class vec4;
namespace paf { class SurfacePool; }
namespace paf { class PhSRender; }
namespace paf { class PhEvent; }
namespace paf { class PhFontStyle; }
class PSJSValueImpl;
struct ScriptContext;
class PSJSContext {
public:
#if FW_VERSION < 200
    ScriptContext *impl;
#else
    s32 *impl;                  /* its reference count comes first */
#endif
    PSJSContext();
    PSJSContext(PSJSContext const&);
    ~PSJSContext();
#if FW_VERSION <= 152
    int RegistGlobal(char const*, PSJSValueImpl*);
#endif
    s32 GetUserData() const;
    s32 SetUserData(void*);
    void SetHeapIsEmptyCallback(void (*)(void*), void*);
    void SetStdOutCallback(void (*)(unsigned short const*, int, void*), void*);
    void SetStdErrCallback(void (*)(unsigned short const*, int, void*), void*);
    void SetExecMonitorCallback(unsigned int, bool (*)(bool, void*), void*);
};
class PSJSError {
public:
    s32 IsSubClass(unsigned short const*) const;
};
class PSJSPage {
public:
    u8 pad0[0x24];
    s32 unk24;
    int IsOpen() const;
};
namespace paf {
class Cond {
public:
    s32 Wait();
    void Notify();
    ~Cond();
    s32 *sema;
    u32 evflag;
};
}
namespace paf {
class CriticalSection {
public:
    CriticalSection();
    ~CriticalSection();
    void Enter();
    void Leave();
    u32 evflag;
    s32 unk4;
    s32 unk8;
};
}
namespace paf {
class Framework {
public:
    class InitParam {
    public:
        InitParam();
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
        s32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
        s32 unk20;
        s32 unk24;
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 unk44;
#if FW_VERSION >= 150
        s32 unk48;
        s32 unk4C;
#endif
    };
#if FW_VERSION <= 152
    struct Alloc1 { u8 pad[16]; Alloc1() {} };
    struct Alloc2 { u8 pad[16]; Alloc2() {} };
    struct Map00 { void **data; u32 size; u32 cap; u32 unk; Map00(); };
    struct Map10 { u8 data[0x10]; Map10(); };
    struct Vec28 : Unk_func_00000490_0 { Vec28(); };
    Map00 m00;
    Map10 m10;
    void *surfBuf;
    SurfacePool *surfPool;
    Vec28 arr28[8];
    s32 unk88;
    u8 b8C;
    s32 unk90;
    Framework(const InitParam &);
#elif FW_VERSION == 282
    u8 pad0[0x98];
    s32 locale;
#endif
    s32 Instance();
    int Begin(int);
    int End(int);
    int Run(int);
    void SetLocale(Locale);
};
}
#if FW_VERSION <= 152
struct Dim_4426C;
struct Img_4426C;
#endif
namespace paf {
#if FW_VERSION <= 152
struct ImgStreamObj {
    virtual void v0();
    virtual void v4();
    virtual void v8(void *);
    virtual void vC();
    virtual void v10();
};
struct ImgMember14 {
    u32 unk00;
    void *heap;
    paf::ImageBufExtent ext08;
    u32 unk10;
    ImgMember14();
    ImgMember14(void *heap);
    ~ImgMember14();
    /* the planes (one {data, size} per level) */
    s32 Init(s32 w, s32 h);
    s32 SetSizes(const struct Img_4426C *info);        /* image planes */
    s32 SetCLUTSizes(const struct Img_4426C *info);    /* palette planes */
    s32 Alloc();
    s32 Free();
    s32 Clear();
    paf::ImageBufExtent GetExt() const { return ext08; }
};
struct ImgOpVector {
    void **data;
    u32 count;
    u32 cap;
    ~ImgOpVector();
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
#endif
class Image {
public:
    ~Image();
#if FW_VERSION <= 152
    static Image *Open(void*, unsigned int, void*, paf::ImageFormat);
#else
    static void Open(void*, unsigned int, void*, paf::ImageFormat);
#endif
    static Image *Open(const char*, void*, ImageFormat, unsigned int, unsigned int);
    s32 Convert32();
    s32 Copy();
    s32 GetErrorType();
    s32 CopyWithEdge();
    s32 Mirror();
    s32 Resize(paf::ImageExtent const&, paf::OpResizeType);
    s32 SetCancelFunc(bool (*)(void*), void*);
    int UnLoad();
#if FW_VERSION <= 152
    struct ImageBuffer {
        void *a;
        void *b;
    };
    int Load(bool);
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    s32 ClearEdgeAlpha();
#endif
#if FW_VERSION <= 152
    static Image *OpenGIM(void*, unsigned int);
#else
    static void OpenGIM(void*, unsigned int);
#endif
    int SetExtent(paf::ImageExtent const&, paf::OpResizeType);
    int SetClip(paf::ImageRect const&);
    int SetSubRect(paf::ImageRect const&);
    paf::ImageExtent GetOriginalExtent() const;
    s32 Rotation90(int);
#if FW_VERSION <= 152
    ImgStreamObj *stream;
    ImgMember14 unk4;
    ImgMember14 unk18;
#else
    u8 unk0[0x2C];
#endif
    paf::ImageExtent extent;
    paf::ImageExtent originalExtent;
    paf::ImageRect rect;
    u8 unk4C[0x5C - 0x4C];
    paf::OpResizeType resizeType;
    s32 format;
#if FW_VERSION <= 152
    ImageMode mode64;
    s32 order68;
    u8 unk6C[0x74 - 0x6C];
    u16 align74;
    u16 pad76;
    u8 unk78[0x7C - 0x78];
    ImageMode clutMode7C;
    u8 unk80[0x90 - 0x80];
    ImgOpVector ops;
    u8 unk9C[4];
    ImageMode GetCLUTMode() const { return clutMode7C; }
    const paf::ImageExtent &GetExtent() const { return extent; }
    paf::ImageBufExtent GetBufExt() const { return unk4.GetExt(); }
#else
    u8 unk64[0xA0 - 0x64];
#endif
    bool (*cancelFunc)(void *);
    void *cancelArg;
};
}
namespace paf {
class MiconPointee {
public:
    virtual ~MiconPointee();
    s32 refCount;
    void AddRef();
    void Release();
};
}
struct PafWStr;
namespace paf {
#if FW_VERSION <= 152
class PhClock : public PhWidget {
public:
    struct datetime_t { u16 year; u8 month, day, hour, min, sec, pad; };
    PhClock(PhWidget *parent);
    int Create(const datetime_t *time, u32 flags, const PafWStr &am, const PafWStr &pm, int dateFormat, int timeFormat,
               float interval);
    virtual ~PhClock();
    s32 WidgetType();
    int GetTime(paf::PhClock::datetime_t&);
    s32 SetTime(paf::PhClock::datetime_t const&);
    int SetDateFormat(int);
    s32 SetFormat(int, int);
    s32 SetAmPmStr(const PafWStr &am, const PafWStr &pm);
#if FW_VERSION >= 150 /* (names guessed) */
    s32 SetStyleInt(int style, int val);
    s32 SetField(u32 field, s32 val);
    s32 GetField(u32 field, s32 *out);
    s32 ClampDateTime();
    int ReleaseFocus_150(bool flag);
    void SetColor_150(const vec4 &c);
    s32 HandleFocusSwitch(paf::PhEvent *ev);
    s32 SyncSpins();
#endif
    s32 unk330;
    s32 unk334;
    s32 order[7];
    s32 dateFormat;
    s32 unk358;
    s32 unk35C;
    s32 unk360;
#if FW_VERSION >= 150
    s32 unk364_150;
#endif
    u8 f364[0xC];
    u8 f370[0xC];
    datetime_t dt;
    PhSRender sr;
    PhSText *digits[10];
    PhSText *slashTex;
    PhSText *colonTex;
    PhButton *focus;                            /* 0x3C8 (1.00), 0x3CC (1.5x) */
    PhLabelText *seps[4];
    PhNumSpin *spins[6];                        /* year, month, day, hour, minute, second */
    PhItemSpin *ampm;
};
#else
class PhClock {
public:
    s32 WidgetType();
    struct datetime_t { s16 unk0; s16 unk2; s16 unk4; s16 unk6; };
    int GetTime(paf::PhClock::datetime_t&);
};
#endif
}
namespace paf {
}
extern "C++" {
namespace paf {
void SetFormatStringCallback(wchar_t const *(*)(wchar_t));
template <class T> class MiconRCPtr;
class MovieResource;
class MusicResource;
}
}
namespace paf {
class PhMicon : public PhWidget {
public:
    PhMicon(PhWidget *parent, PhAppear *appear);
    void SetMovie(MiconRCPtr<MovieResource> const&);
    void GetMovie(MiconRCPtr<MovieResource>&) const;
    void SetMusic(MiconRCPtr<MusicResource> const&);
    void GetMusic(MiconRCPtr<MusicResource>&) const;
    void GetBGColor() const;
    void Play();
    void Stop();
    void GetChannels() const;
    void GetRepeat() const;
    void GetVolume() const;
    void GetLoop() const;
    void GetWidth() const;
    void GetHeight() const;
    void GetTime() const;
    void SetVolume(float);
    void SetLoop(float, float);
    void Enable(int, bool);
    void SetBGColor(vec4 const&);
    void IsPlaying(int) const;
    void SetChannels(int);
    void SetRepeat(int);
    void IsEnabled(int) const;
};
}
namespace paf {
class PhModel : public PhWidget {
public:
    PhModel(PhWidget *parent, PhAppear *appear);
    s32 WidgetType();
    void GetMotionCount() const;
    void GetCurrentMotion() const;
    void GetFrame() const;
    void SetModel(void*, int);
    void SetCurrentMotion(int, float);
    void SetFrame(float);
    void SetFrameRate(float);
    void SetFrameLoop(float, float);
    void SetFrameRepeat(int);
    void SetPatchDivide(int);
    void SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const&, int);
    void GetTextureImage(paf::SurfaceRCPtr<paf::Surface>&, int) const;
    void SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const&, int, float);
    s32 unk330;
    s32 unk334;
    void GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>&, int) const;
};
}
namespace paf {
}
namespace paf {
/* vtable _ZTVN3paf6PhTextE is data (D_0019B398 - 8 in 1.00) */
}
namespace paf {
class PhTextImpl {
public:
PAF_VSLOT(00); PAF_VSLOT(01); PAF_VSLOT(02); PAF_VSLOT(03); PAF_VSLOT(04); PAF_VSLOT(05); PAF_VSLOT(06); PAF_VSLOT(07); 
PAF_VSLOT(08); PAF_VSLOT(09); PAF_VSLOT(0A); PAF_VSLOT(0B); PAF_VSLOT(0C); PAF_VSLOT(0D); PAF_VSLOT(0E); PAF_VSLOT(0F); 
PAF_VSLOT(10); PAF_VSLOT(11); PAF_VSLOT(12); PAF_VSLOT(13); PAF_VSLOT(14); PAF_VSLOT(15); PAF_VSLOT(16); PAF_VSLOT(17); 
PAF_VSLOT(18); PAF_VSLOT(19); PAF_VSLOT(1A); PAF_VSLOT(1B); PAF_VSLOT(1C); PAF_VSLOT(1D); PAF_VSLOT(1E); PAF_VSLOT(1F); 
PAF_VSLOT(20); PAF_VSLOT(21); PAF_VSLOT(22); PAF_VSLOT(23); 
virtual int SetFontStyle(const PhFontStyle &);   /* +0x90 */
};
}
namespace paf {
#if FW_VERSION >= 150
#define PAF_XMLIST_P10 0x10
#else
#define PAF_XMLIST_P10 0
#endif
class PhXmList : public PhWidget {
public:
#if FW_VERSION <= 152
    PhXmList(PhWidget *parent, PhAppear *appear);
#endif
    virtual ~PhXmList();
    s32 WidgetType();
    s32 SetItemType(int, int);
    void DeleteItem_timer(int);
    s32 SetItemNum(int);
    s32 SetKeyMask(int);
    void FocusIn(float);
#if FW_VERSION >= 150 && FW_VERSION < 200
    void SetInsertedItemPos(int, int);
#endif
    int Redraw(int);
    void DeleteItem(int, float);
    void InsertItem(int);
    void ScrollUp(float, paf::PhEvent*);
    void ScrollDown(float, paf::PhEvent*);
    void CloseOff(int, float, float);
    int SetArrowAlpha(float, float, float);
    void ArrowMove(vec4 const&, float, float);
    void ShowItems(float, float);
    void HideItems(float, float);
    void SetOtherItemAlpha(float, float, float);
#if FW_VERSION >= 150 && FW_VERSION < 200
    void SetFocusItemAlpha(float, float, float);
#endif
    void IconSize(int, vec4 const&, float, float);
    void AnimIconPlay(int, float);
    void AnimIconStop(int);
    void AnimIconMove(int, vec4 const&, float, float);
    void FocusLocal(float);
    void SetLabelAlpha(float, float, float);
    void PlayerStart(float);
    void PlayerEnd(float);
    void InfoEnter(float, float);
    void InfoExit(float, float);
    void BlinkEnd(float);
    void BlinkStart(float);
    void FocusGlobal(float);
    void UpdateLabelColor();
    void ReleaseLabel(int, int);
    void IconMove(int, vec4 const&, float, float, bool);
    paf::PhXmItem *GetItemWidget(int);
    /* layout checked for 1.00-1.52 only; the fields from 0x350 on moved by 0x10 in 1.50 */
    s32 unk330;
    s32 itemCount;                              /* 0x334 */
    s32 focusIndex;                             /* 0x338 */
    s32 unk33C;
    float unk340;
    s32 unk344;
    s32 unk348;
    float unk34C;
    float unk350;                               /* 0x350 */
    paf::PhWidget *itemContainer;               /* 0x354 */
    s32 deletingIdx;                            /* 0x358 */
#if FW_VERSION >= 150
    s32 keyMask35C;                             /* 0x35C (1.50+) */
#endif
    s32 unk35C;                                 /* 0x35C (1.00) / 0x360 (1.50+) */
#if FW_VERSION >= 150
    u8 unk364_150[0xC];                         /* 0x364 (1.50+) */
#endif
    vec4 unk360;                                /* 0x360 (1.00) / 0x370 (1.50+) */
    vec4 unk370;                                /* 0x370 (1.00) */
    void *tex380[4];                            /* 0x380 (1.00) */
    PafListNode<paf::PhXmItem *> *items;        /* 0x390 (1.00): list sentinel */
    s32 itemsCount;                             /* 0x394 (1.00) */
    s32 itemsPad;                               /* 0x398 (1.00) */
    PafListNode<int> *delItems;                 /* 0x39C (1.00) */
    s32 delItemsCount;                          /* 0x3A0 (1.00) */
    s32 delItemsPad;                            /* 0x3A4 (1.00) */
    u8 unk3A8;                                  /* 0x3A8 (1.00) */
    u8 unk3A9;                                  /* 0x3A9 (1.00) */
    u8 unk3AA[2];
    float labelOffset;                          /* 0x3AC (1.00) */
    float unk3B0;                               /* 0x3B0 (1.00) */
    int HandleKeyEvent(paf::PhEvent *);
    s32 HandleFocusSwitch(paf::PhEvent *);
    s32 SetVisibleRange(s32, s32);
    static void DeleteItemTimerCB(paf::PhXmList *);
    void ScrollUpAnim(float);
    void ScrollDownAnim(float);
    void ShiftWindow(paf::PhEvent *);
    void RecycleTopItem();
    void RecycleBottomItem();
    s32 SetXmTexture(void *, u32);
    s32 GetXmTexture(void *, u32);
    s32 ReleaseXmTexture(void *, u32);
    s32 SetXmStyleBool(u32, bool);
    s32 SetXmStyleInt(u32, s32);
    s32 SetXmStyleFloat(u32, float);
    s32 SetXmStyleVec4(u32, vec4 const &);
    s32 SetXmItemStyleBool(u32, s32, bool);
    s32 SetXmItemStyleInt(u32, s32, s32);
    s32 SetXmItemStyleFloat(u32, s32, float);
    s32 SetXmItemStyleVec4(u32, s32, s32);
    void LayoutItems(float);
    void SetSubLabel(s32, bool, float);
    void SetIconAlpha(float, float, float);
    void SetItemsAlpha(float, float, float);
    void SetItemsColor(vec4 const &, float, float);
    vec4 GetItemPos(s32);
    vec4 GetItemSize(s32);
    s32 MoveItemToBack(s32);
    s32 MoveItemToFront(s32);
    s32 MoveItem(s32, s32);
    s32 SwapItems(s32, s32);
    s32 DispatchEvent(int, int, paf::PhEvent *);
    void PlayerStart(float, float, vec4 const&);
    int ItemIndex(int i) const { i -= unk33C - focusIndex; return (i < 0 || i >= itemCount) ? -1 : i; }
    void UpdateItems();
    void UpdateItem(int);
    s32 GetExtendedItemPtr(int);
    void SetTextAlpha(int, float, float, float);
    void SetInfoImageAlpha(float, float, float);
    void SetItemAlpha(float, float, float);
    void ProgressLineSet(int, float, float, float);
    void SetValueLabelAlpha(float, float, float);
    void ItemScale(int, vec4 const&, float, float);
    void SelectOut(float);
    void SelectIn(float, float, float);
    void SetOtherLabelAlpha(float, float, float);
    void FocusOut(float);
    int CreateExtendedItemPtr(int);
};
}
namespace paf {
class Thread {
public:
#if FW_VERSION >= 150 && FW_VERSION < 200
    Thread(s32 priority, s32 stackSize, const char *name);
    void Start();
#endif
    virtual ~Thread();
    s32 unk4;
    void Join();
};
}
class psjsstring_impl {
public:
    void DecRef();
    s32 refCount;
    s32 unk4;
    unsigned short const *str;  /* 0x08 */
};
extern "C++" {
namespace paf {
    void Sleep(int);
}
}
class psjsname_impl {
public:
    s32 refCount;
    s32 len;
    void *str;
    s32 table;
    void DecRef();
};
class psjsstring;
extern "C" {
psjsstring *func_00034394(psjsstring *, int);
void func_00031D4C(void *arg0);
void func_0002CB34(s32 arg0, s32 *arg1, s32 arg2);
extern const u16 D_00138960[];
extern const u16 D_00138984[];
extern const u16 D_001389E0[];
extern unsigned short D_00170848[];
}
/* reference-counted string / property name handles (inline destructors release) */
class psjsstring {
public:
    psjsstring() {}
#if FW_VERSION < 200
    psjsstring(int i);
#else
    psjsstring(int i) { func_00034394(this, i); }
#endif
    psjsstring(unsigned short const *s);
    psjsstring(psjsstring const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    unsigned short const *c_str() const { return impl != 0 ? impl->str : D_00170848; }
    ~psjsstring() { if (impl) impl->DecRef(); }
    psjsstring_impl *impl;
    static void operator delete(void *p) { func_00031D4C(p); }
};
class psjsname {
public:
    psjsname() {}
    psjsname(PSJSContext const&, unsigned short const*, int);
    psjsname(PSJSContext const&, unsigned short const*);
    psjsname(PSJSContext const *ctx, unsigned short const *s) { func_0002CB34((s32) this, (s32 *) ctx, (s32) s); }
    ~psjsname() { if (impl) impl->DecRef(); }
    bool operator==(psjsname const &o) const { return impl == o.impl; }
    psjsname_impl *impl;
};
namespace paf {
class SyncCall {
public:
    u32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    s32 Call(int (*)(void*), void*);
};
}
namespace paf {
class DateTime {
public:
    static void SetDateFormat(wchar_t const*);
    static void SetTimeFormat(wchar_t const*);
    static void SetDateTimeFormat(wchar_t const*);
    DateTime() {}
    DateTime(DateTime const &o) : year(o.year), month(o.month), day(o.day), hour(o.hour), minute(o.minute), second(o.second), microsecond(o.microsecond) {}
    static DateTime Now();
    u32 Format(wchar_t *buf, u32 size, const wchar_t *fmt);
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
    DateTime(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s) : year(y), month(mo), day(d), hour(h), minute(mi), second(s) {}
};
}
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(vec4 const&);
};
}
#endif

#ifdef __cplusplus
/* the object PSJSExec points to (virtual dtor in slot 1); name guessed */
class PSJSExecImpl {
public:
    virtual ~PSJSExecImpl();
};
class vec4;
class PSJSValueImpl;
class PSJSContext;
class PSJSObject;
class psjsname;
enum ToPrimitiveHint {};
class PSJSValueImpl {
public:
    int DecRef();
    static PSJSValueImpl *NewFromPool(PSJSContext const&);
    s32 refCount;
    s32 type;           /* 2: bool, 4: number, 9: object */
    union {
        PSJSObject *obj;
        psjsstring *str;
        float f;
        bool b;
        s32 i;
    };
    s32 unkC;
    static PSJSValueImpl *NewFromPool(PSJSContext const&, float);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, bool);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, PSJSValueType);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, int);
    static s32 NewFromPool(PSJSContext const&, psjsvector const&);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, PSJSObject*);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, psjsstring const&);
};
/* a reference to a PSJSValueImpl (released by the inline destructor) */
class PSJSValue {
public:
    PSJSValueImpl *impl;
    static void *operator new[](unsigned int);
    static void operator delete[](void *);
    void Assign(PSJSContext const&, PSJSValueImpl*);
    int IsClass(unsigned short const*) const;
    int IsSubClass(unsigned short const*) const;
    void SetAttr(psjsname const&, PSJSValue const&);
    ~PSJSValue() { if (impl) impl->DecRef(); }
    void operator=(PSJSValueImpl*);
    void operator=(PSJSValue const&);
#if FW_VERSION <= 152
    bool GetAttr(PSJSContext const&, psjsname const&, PSJSValue*) const;
#else
    int GetAttr(PSJSContext const&, psjsname const&, PSJSValue*) const;
#endif
#if FW_VERSION <= 152
    bool ToBool() const;
    int ToInt32() const;
    unsigned int ToUint32() const;
#endif
    float ToFloat() const;
    psjsstring ToString() const;
    PSJSValue() : impl(0) {}
    PSJSValue(PSJSValueImpl *p) : impl(p) { if (p) p->refCount++; }
    PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    PSJSObject *GetObject() const {
        if (impl && impl->type == 9) return impl->obj;
        return 0;
    }
    #ifdef __cplusplus
    int ToNumber(int *outInt, float *outFloat) const;
    PSJSValue ToPrimitive() const;
    PSJSValue ToStringVal() const;
    unsigned short ToUint16() const;
    PSJSValue Eval1(const struct PSJSContext &ctx) const;
    PSJSValue Eval2(const struct PSJSContext &ctx) const;
    PSJSValue Eval3(const struct PSJSContext &ctx) const;
    void SetProto(const PSJSValue &proto);
#endif
};
extern "C" void func_0002E9C0(void *, void *);
/* name -> value tree (nodes: parent, left, right, psjsname, PSJSValueImpl); name guessed */
class PSJSAttrMap {
public:
    void *root;
    s32 unk4;
    s32 unk8;
    inline PSJSAttrMap();
    ~PSJSAttrMap();
};
inline PSJSAttrMap::PSJSAttrMap() { int cmp[2]; func_0002E9C0(this, cmp); }
class PSJSHeap {
public:
    ~PSJSHeap();
    static void *private_malloc(u32);
    static void private_free(void *);
};
struct PSJSValueListNode {
    PSJSValueListNode *prev;
    PSJSValueListNode *next;
    PSJSValueImpl *value;
};
/* circular list of PSJSValueImpl references with a sentinel head node; name guessed */
class PSJSValueList {
public:
    PSJSValueListNode *head;
    s32 count;
    inline PSJSValueList();
    ~PSJSValueList();
};
/* array of PSJSValueImpl references; name guessed */
class PSJSValueArray {
public:
    PSJSValueImpl **data;
    s32 count;
    s32 unk8;
    inline PSJSValueArray();
    ~PSJSValueArray();
    void Resize(s32);
};
struct LH11784;
extern "C" void func_00014B34(LH11784 *, void *);
extern "C" void func_0002742C(struct Unk_func_0002742C_0 *, void *);
inline PSJSValueList::PSJSValueList() { int tmp[2]; func_00014B34((LH11784 *)this, tmp); }
inline PSJSValueArray::PSJSValueArray() { int tmp[3]; func_0002742C((struct Unk_func_0002742C_0 *)this, tmp); }
/* vtable _ZTV10PSJSObject is data (D_001704C0 - 8 in 1.00); its destructor is inline (copies are
   emitted where the vtable is, and inlined in every derived destructor) */
class PSJSObject {
public:
    PSJSObject(PSJSContext const&);
    virtual ~PSJSObject() {}
    virtual int IsClass(unsigned short const*) const;           /* func_0002DCE0 in 1.00 (name guessed) */
    virtual int IsSubClass(unsigned short const*) const;
    PAF_VSLOT(10);                                              /* func_0002DD08 in 1.00 */
#if FW_VERSION <= 152
    virtual PSJSValue ToPrimitive(ToPrimitiveHint) const;
#else
    virtual int ToPrimitive(ToPrimitiveHint) const;
#endif
#if FW_VERSION <= 152
    virtual bool GetAttr(psjsname const&, PSJSValue*) const;
#else
    virtual int GetAttr(psjsname const&, PSJSValue*) const;
#endif
    virtual void SetAttr(psjsname const&, PSJSValue const&);
#if FW_VERSION < 200
    virtual void DelAttr(psjsname const&);
#else
    virtual int DelAttr(psjsname const&);
#endif
#if FW_VERSION < 200
    virtual bool GetAttr(int, PSJSValue*) const;
#else
    virtual int GetAttr(int, PSJSValue*) const;
#endif
    virtual void SetAttr(int, PSJSValue const&);
    virtual void DelAttr(int);
    static void operator delete(void *);
    void DecRef() { if (--unk4 <= 0) delete this; }
    s32 unk4;
    PSJSAttrMap attrs;           /* 0x08 */
    PSJSValue proto;             /* 0x14 */
    PSJSContext const *context;  /* 0x18 */
    static void *operator new(unsigned int);
    s32 GetAttrLength(psjsname const *, PSJSValue *);
    PSJSValue DefaultValueArray(int);
    void PushElem(PSJSValue const *);
    PSJSValue DefaultValueBool(int);
    PSJSValue DefaultValueNumber(int);
    PSJSValue DefaultValueString(int);
    void SetAttrProp2(psjsname const *, PSJSValue const *);
    void DelAttrProp2(psjsname const *);
    static void OnExecCallback(void *, void *, void *, bool);
    void OnExecTick(float);
    s32 GetAttrProp3(psjsname const *, PSJSValue *);
    void SetAttrProp3(psjsname const *, PSJSValue const *);
    void DelAttrProp3(psjsname const *);
    void SetAttrProp4(psjsname const *, PSJSValue const *);
    void DelAttrProp4(psjsname const *);
};
struct PSJSBuiltins {
    static int Array_ToString(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Array_ToLocaleString(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Array_Concat(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Join(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Pop(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Push(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Reverse(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Shift(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static bool Array_Slice(const PSJSContext &, PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Sort(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Array_Splice(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Bool_ToString(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Bool_ValueOf(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Number_Call(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Number_ToString(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Number_ValueOf(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int String_Call(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int String_FromCharCode(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int String_ToString(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Func_Apply(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Func_Call(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Obj_ToString(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static s32 Obj_ValueOf(const PSJSContext &, const PSJSValue &, s32, s32, PSJSValue *, PSJSValue *);
    static s32 Dom_Fn1(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static s32 Dom_Fn2(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static int Dom_Fn3(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static s32 Dom_Fn4(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static int Dom_Fn5(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Widget_Fn1(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static s32 Widget_Fn2(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn3(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn4(const PSJSContext &, const PSJSValue &, s32, s32, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn5(const PSJSContext &, const PSJSValue &, s32, s32, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn6(const PSJSContext &, const PSJSValue &, s32, s32, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn7(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn8(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static s32 Widget_Fn9(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
    static int Widget_Fn10(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn1(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn2(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn3(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn4(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Str_Fn5(const PSJSContext &, const PSJSValue &, int, int, int, PSJSValue &);
    static int Str_Fn6(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn7(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn8(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn9(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn10(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn11(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn12(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
    static int Str_Fn13(PSJSContext *, PSJSValue *, int, int, int, PSJSValue *);
    static int Str_Fn14(PSJSContext *, PSJSValue *, int, int, int, PSJSValue *);
    static int Str_Fn15(PSJSContext *, PSJSValue *, int, int, int, PSJSValue *);
    static int Str_Fn16(PSJSContext *, PSJSValue *, int, int, int, PSJSValue *);
};
extern "C++" {
int PSJS_Exec(PSJSContext const&);
PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const&);
enum PSJS_EXCEPTION_TYPE {};
PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const&, PSJS_EXCEPTION_TYPE, char const*);
PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const&, int, PSJSValue*);
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const&);
#if FW_VERSION != 100 || !defined(PAF_MAIN_OWN)
extern "C" s32 func_00009228(void *, void *, PSJSValue *);
#endif
int PSJS_ExecFunc(PSJSContext const&, PSJSValue const&, PSJSValue&, int, PSJSValue*, PSJSValue*);
int PSJS_InternalExecFunc(PSJSContext const&, PSJSValue const&, PSJSValue&, int, PSJSValue*, PSJSValue*);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const&, PSJSValue&);
int PSJS_Free(void*);
int PSJS_Malloc(unsigned int);
unsigned short const *PSJS_ClassType_Array();
unsigned short const *PSJS_ClassType_NativeFunc();
unsigned short const *PSJS_ClassType_ScriptFunc();
}
extern "C++" { namespace paf { class View; } }
class PSJSPageTable {
public:
    void PageCloseAll(paf::View *);
};
class PSJSExec {
public:
    PSJSExecImpl *impl;
    int RegistExec(void (*)(void*, void*, void*, bool), void*, void*, void*, bool);
    int RegistExecTopPriority(void (*)(void*, void*, void*, bool), void*, void*, void*, bool);
    int Resume(void (*)(void*, void*, void*, bool), void*, void*, void*);
    s32 Suspend(void (*)(void*, void*, void*, bool), void*, void*, void*);
    int RegistFinalExecWithClearSync(void (*)(void*, void*, void*, bool), void*, void*, void*);
    int FinalizeExecSync();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00126170 is data (D_00126170 - 8) */
class Class_00126170 : public PSJSObject {
public:
    Class_00126170(PSJSContext const &);
    PSJSValueArray unk1C;
    s32 unk28;
    virtual ~Class_00126170();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00126230 is data (D_00126230 - 8) */
class Class_00126230 : public PSJSObject {
public:
    Class_00126230(PSJSContext const &, bool);
    u8 unk1C;
    virtual ~Class_00126230();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F100 is data (D_0016F100 - 8) */
class Class_0016F100 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F100(struct PafViewJs *, int, int);
    virtual ~Class_0016F100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F138 is data (D_0016F138 - 8) */
class Class_0016F138 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F138(struct PafViewJs *, int);
    virtual ~Class_0016F138();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F170 is data (D_0016F170 - 8) */
class Class_0016F170 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F170(struct PafViewJs *, int, int);
    virtual ~Class_0016F170();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F1A8 is data (D_0016F1A8 - 8) */
class Class_0016F1A8 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F1A8(struct PafViewJs *, int);
    virtual ~Class_0016F1A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F1E0 is data (D_0016F1E0 - 8) */
class Class_0016F1E0 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Class_0016F1E0(struct PafViewJs *, int, int);
    virtual ~Class_0016F1E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F218 is data (D_0016F218 - 8) */
class Class_0016F218 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F218(struct PafViewJs *, int);
    virtual ~Class_0016F218();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F250 is data (D_0016F250 - 8) */
class Class_0016F250 : public PSJSObject {
public:
    Class_0016F250(struct PafViewJs *, s32 *);
    s32 *unk1C;
    virtual ~Class_0016F250();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F288 is data (D_0016F288 - 8) */
class Class_0016F288 : public PSJSObject {
public:
    struct PafViewJs *unk1C;
    s32 unk20;
    s32 unk24;
    Class_0016F288(struct PafViewJs *, int);
    virtual ~Class_0016F288();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F2C0 is data (D_0016F2C0 - 8) */
class Class_0016F2C0 : public PSJSObject {
public:
    Class_0016F2C0(struct PafViewJs *, int);
    struct PafViewJs *unk1C;
    s32 unk20;
    PSJSValue unk24;
    PSJSValue unk28;
    PSJSValue unk2C;
    PSJSValue unk30;
    void SetAttrProp1(psjsname const *, PSJSValue const *);
    void DelAttrProp1(psjsname const *);
    virtual ~Class_0016F2C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F3B8 is data (D_0016F3B8 - 8) */
class Class_0016F3B8 : public PSJSObject {
public:
    Class_0016F3B8(struct PafViewJs *);
    struct PafViewJs *unk1C;
    PSJSValueList unk20;
    s32 unk28;
    u8 unk2C;
    virtual ~Class_0016F3B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F6B8 is data (D_0016F6B8 - 8); destructor inline (inlined in the derived
   destructors; its own copy, emitted with the vtable, stays C: func_00019564/func_000195DC) */
class Class_0016F6B8 : public PSJSObject {
public:
    Class_0016F6B8(struct PafViewJs *, int);
    s32 unk1C;
    struct PafViewJs *unk20;
    PSJSValue unk24;
    virtual ~Class_0016F6B8() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F5D8 is data (D_0016F5D8 - 8) */
class Class_0016F5D8 : public Class_0016F6B8 {
public:
    Class_0016F5D8(struct PafViewJs *, int);
    PSJSValue unk28;
    PSJSValue unk2C;
    PSJSValue unk30;
    PSJSValue unk34;
    PSJSValue unk38;
    PSJSValue unk3C;
    PSJSValue unk40;
    PSJSValue unk44;
    virtual ~Class_0016F5D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F610 is data (D_0016F610 - 8) */
class Class_0016F610 : public Class_0016F6B8 {
public:
    Class_0016F610(struct PafViewJs *, int);
    PSJSValue unk28;
    virtual ~Class_0016F610();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F648 is data (D_0016F648 - 8) */
class Class_0016F648 : public Class_0016F6B8 {
public:
    Class_0016F648(struct PafViewJs *, int);
    virtual ~Class_0016F648();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016F680 is data (D_0016F680 - 8) */
class Class_0016F680 : public Class_0016F6B8 {
public:
    Class_0016F680(struct PafViewJs *, int);
    PSJSValue unk28;
    PSJSValue unk2C;
    virtual ~Class_0016F680();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016FCD0 is data (D_0016FCD0 - 8) */
class Class_0016FCD0 : public PSJSObject {
public:
    Class_0016FCD0(PSJSContext const &);
    virtual ~Class_0016FCD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016FE50 is data (D_0016FE50 - 8) */
class Class_0016FE50 : public PSJSObject {
public:
    Class_0016FE50(PSJSContext const &, int, float);
    s32 unk1C;
    float unk20;
    virtual ~Class_0016FE50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0016FFC0 is data (D_0016FFC0 - 8) */
class Class_0016FFC0 : public PSJSObject {
public:
    Class_0016FFC0(PSJSContext const &, int);
    s32 unk1C;
    virtual ~Class_0016FFC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00170380 is data (D_00170380 - 8) */
class Class_00170380 : public PSJSObject {
public:
    Class_00170380(PSJSContext const &, s32, u8);
    s32 unk1C;
    u8 unk20;
    virtual ~Class_00170380();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00170818 is data (D_00170818 - 8) */
class Class_00170818 : public PSJSObject {
public:
    s32 *unk1C;
    Class_00170818(PSJSContext const &, s32 **);
    virtual ~Class_00170818();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00170570 is data (D_00170570 - 8) */
class Class_00170570 : public PSJSObject {
public:
    s32 unk1C;
    u8 unk20;
    u16 unk22;
    Class_00170570(PSJSContext const &, s32, u8, u16);
    virtual ~Class_00170570();
};
#endif

#ifdef __cplusplus
struct PafViewIter {
    void **p;
    PafViewIter(void **q) : p(q) {}
    PafViewIter(const PafViewIter &o) : p(o.p) {}
    PafViewIter operator++(int) { PafViewIter t(*this); p++; return t; }
    PafViewIter &operator+=(s32 n) { p += n; return *this; }
    PafViewIter operator+(s32 n) const { PafViewIter t(*this); return t += n; }
    bool operator!=(const PafViewIter &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct PafViewVec {
    void **data;
    s32 size;
    PafViewIter begin() { return PafViewIter(data); }
    PafViewIter end() { return PafViewIter(data + size); }
    PafViewIter erase(PafViewIter it);
};
#endif

struct Unk_D_001A4E1C {
#ifdef __cplusplus
    PafViewVec vec;
#else
    void **data;
    s32 size;
#endif
    u8 pad08[0x90];
    s32 unk98;
#ifdef __cplusplus
    void ExecCb(void *view, void (*cb)(const char *));
    void AddWidget(paf::View *a1, void *w_v, s32 pri, s32 sub);
    void SetViewPri(void *view, s32 pri);
    void RemoveWidget(paf::PhWidget *key_w);
#endif
};

struct Unk_D_001A7EE0 {
    u8 pad0[0xDC];
    s32 (*unkDC)(void *, const char *, const char *);
    s32 (*unkE0)(void *, s32);
    M2C_UNK (*unkE4)(void *, s32, s32, s32, M2C_UNK);
    s32 (*seek)(void *, s32, s32, s32);
    s32 (*unkEC)(void *, s32);
};

struct Unk_D_001D7A54 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_D_001E0ECC_s_14 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0xE];
    s16 unk26;
    u8 pad28[0x4];
    s16 unk2C;
};

struct Unk_D_001E0ECC_s_1ABC {
    u8 pad0[0x2];
    u16 unk2;
};

struct Unk_D_001E2988 {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad6[0x2];
    u16 unk8;
    u8 padA[0x32];
    s16 unk3C;
};

struct Unk_TIFFCheckpointDirectory_0 {
    u8 pad0[0xA4];
    s32 unkA4;
    u8 padA8[0x50];
    s32 unkF8;
    u8 padFC[0x8C];
    s32 unk188;
    u8 pad18C[0x8];
    s32 (*unk194)(s32, M2C_UNK, M2C_UNK);
};

struct Unk_TIFFNumberOfTiles_temp_s1 {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u8 pad28[0x12];
    u16 unk3A;
    u8 pad3C[0x1A];
    u16 unk56;
};

struct Unk_TIFFRGBAImageEnd_0 {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
};

struct Unk_TIFFStripSize_temp_v0 {
    u8 pad0[0x14];
    u32 unk14;
    u8 pad18[0x24];
    u32 unk3C;
};

struct Unk_TIFFTileSize_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_Unk_Unk_func_000E4358_0_1E8_20 {
    u8 pad0[0x148];
    s32 unk148;
};

struct Unk_Unk_Unk_scePaf_7116224C_0_1E8_20 {
    u8 pad0[0x194];
    s32 unk194;
};

struct Unk_Unk_func_000441D0_0_0 {
    u8 pad0[0x18];
    s32 (*unk18)(void *, void *, void *, void *, s32, s32, s32);
};

struct Unk_Unk_func_00048F0C_temp_v1_14 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_00049170_0_18 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_Unk_func_000507E8_0_18 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_Unk_func_00074FFC_0_4 {
    u8 pad0[0x8];
    s32 (*unk8)(void *, M2C_UNK, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_00077108_0_15C {
    u8 pad0[0x6CC];
    u32 (*unk6CC)();
};

struct Unk_Unk_func_0007BABC_0_15C {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x18];
    s32 unk80;
};

struct Unk_Unk_func_0007E2A0_0_15C {
    u8 pad0[0x6A0];
    u32 (*unk6A0)();
};

struct Unk_Unk_func_0008ACDC_0_18 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_Unk_func_0009584C_0_1C8 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_Unk_func_000BC724_0_4 {
    u8 pad0[0x48];
    void *unk48;
};

struct Unk_Unk_func_000E4358_0_1E8 {
    u8 pad0[0x20];
    struct Unk_Unk_Unk_func_000E4358_0_1E8_20 *unk20;
};

struct Unk_Unk_func_000E4368_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_000E43A8_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_000E4408_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_000E4438_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_00106744_0_0 {
    u8 pad0[0x10];
    s32 (*unk10)(void *, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_001067B8_0_0 {
    u8 pad0[0x18];
    s32 (*unk18)(void *, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_00117440_0_1E8 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_Unk_func_00117618_0_1E8 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_Unk_func_001698F8_0_30 {
    u8 pad0[0x1];
    u8 unk1;
};

struct Unk_Unk_func_0016990C_0_30 {
    u8 pad0[0x2];
    u8 unk2;
};

struct Unk_Unk_scePaf_2A5DDF04_0_1E8 {
    u8 pad0[0x3F8];
    s32 unk3F8;
};

struct Unk_Unk_scePaf_44EB8C62_0_0 {
    u8 pad0[0xCC];
    M2C_UNK (*unkCC)(struct Unk_scePaf_44EB8C62_0 *, s32);
    M2C_UNK (*unkD0)(void *, s32);
};

struct Unk_Unk_scePaf_6E1B5B50_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_scePaf_7116224C_0_1E8 {
    u8 pad0[0x20];
    struct Unk_Unk_Unk_scePaf_7116224C_0_1E8_20 *unk20;
};

struct Unk_Unk_scePaf_BFFAEE83_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_emit_dri_0 {
    u8 pad0[0xC0];
    s32 unkC0;
};

struct Unk_emit_jfif_app0_0 {
    u8 pad0[0xCC];
    u8 unkCC;
    u8 unkCD;
    u8 unkCE;
    u8 padCF[0x1];
    u16 unkD0;
    u16 unkD2;
};

struct Unk_fill_a_scan_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_fullsize_downsample_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0xC4];
    s32 unkE4;
};

struct Unk_fullsize_downsample_1 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00000480_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000CE0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000DF4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00001DE4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00001E34_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000A6DC_0 {
    u8 pad0[0xF0];
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
};

struct Unk_func_0000ACA8_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_0000C0A0_0 {
#if FW_VERSION < 200
    u8 pad0[0x54 + LAYOUT_150_P4];
    s32 unk54;
    u8 pad58[0x188];
    s32 unk1E0;
#else
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x170];
    s32 unk1D0;
#endif
};

struct Unk_func_0000C174_0 {
#if FW_VERSION < 200
    u8 pad0[0x58 + LAYOUT_150_P4];
    s32 unk58;
    u8 pad5C[0x184];
    s32 unk1E0;
#else
    u8 pad0[0x60];
    s32 unk60;
    u8 pad64[0x16C];
    s32 unk1D0;
#endif
};

struct Unk_func_0000C248_0 {
#if FW_VERSION < 200
    u8 pad0[0x5C + LAYOUT_150_P4];
    s32 unk5C;
    u8 pad60[0x180];
    s32 unk1E0;
#else
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x168];
    s32 unk1D0;
#endif
};

struct Unk_func_0000CF4C_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_0000D1C0_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_0000EA94_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000EB14_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000EB48_0 {
    u8 pad0[0x4];
#ifdef __cplusplus
    paf::PhHandler *unk4;
#else
    s32 unk4;
#endif
    u8 pad8[0x8];
    s8 unk10;
    u8 unk11;
};

struct Unk_func_0000EBA4_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};

struct Unk_func_0000EBF8_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};

struct Unk_func_0000FD60_temp_v0 {
    u8 pad0[0x1D];
    s8 unk1D;
};

struct Unk_func_000117C0_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_000117C0_var_v0 *unk4;
};

struct Unk_func_000117C0_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00014C08_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00014C08_temp_s0 {
    void *unk0;
    void **unk4;
#ifdef __cplusplus
    PSJSValueImpl *unk8;
#else
    s32 unk8;
#endif
};

struct Unk_func_00014D64_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00014D64_var_s0 *unk4;
};

struct Unk_func_00014D64_var_s0 {
    u8 pad0[0x4];
    void *unk4;
    s32 unk8;
};

struct Unk_func_00015B98_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00015B98_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00015BE4_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00015BE4_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00015F14_0 {
    M2C_UNK *unk0;
    u8 pad4[0x24];
    s32 unk28;
};

struct Unk_func_00015F64_0 {
    M2C_UNK *unk0;
    u8 pad4[0x24];
    s32 unk28;
};

struct Unk_func_00017270_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00017270_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_000272A0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00027324_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000273A8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000273B8_0 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_0002742C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002743C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000274C4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00027584_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00027644_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0002770C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00027A24_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002E200_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0003191C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00036F48_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0003B488_0 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
};

struct Unk_func_0003B488_temp_s1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0003BA60_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0003BA60_temp_s1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00041424_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004303C_0 {
    u8 pad0[0x74];
    s16 unk74;
};

struct Unk_func_00043080_0 {
    u8 pad0[0x76];
    s16 unk76;
};

struct Unk_func_0004352C_0 {
    s32 unk0;
    u8 pad4[0x11];
    u8 unk15;
    u8 pad16[0x13];
    u8 unk29;
};

struct Unk_func_00044154_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00044168_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00044190_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000441A4_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000441D0_0 {
    struct Unk_Unk_func_000441D0_0_0 *unk0;
    void *unk4;
};

struct Unk_func_00044394_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000472DC_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00047334_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_0004738C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00047518_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00048064_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0004819C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00048404_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0004853C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00048F0C_0 {
    u8 pad0[0x18];
    struct Unk_func_00048F0C_temp_v1 *unk18;
};

struct Unk_func_00048F0C_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0xC];
    struct Unk_Unk_func_00048F0C_temp_v1_14 *unk14;
    s32 unk18;
};

struct Unk_func_00049170_0 {
    u8 pad0[0x18];
    struct Unk_Unk_func_00049170_0_18 *unk18;
};

struct Unk_func_00049484_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_000494A4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_000494C4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_000494E4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_000498D8_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00049B9C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s8 unk10;
    u8 unk11;
};

struct Unk_func_00049E00_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s16 unk48;
    s16 unk4A;
    s32 unk4C;
    s32 unk50;
};

struct Unk_func_0004C57C_0 {
    s8 unk0;
    u8 pad1[0x3];
    M2C_UNK *unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0004C57C_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0004C5C4_0 {
    s8 unk0;
    u8 pad1[0x3];
    M2C_UNK *unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0004C5C4_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0004CA7C_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0004D74C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0004D764_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0004E790_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004EE0C_temp_a0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000507E8_0 {
    u8 pad0[0x18];
    struct Unk_Unk_func_000507E8_0_18 *unk18;
};

struct Unk_func_00050DD4_0 {
    u8 pad0[0x66C];
    s32 unk66C;
    u8 pad670[0x4];
    s32 unk674;
    s32 unk678;
    M2C_UNK (*unk67C)(s32, s32, void *, void *, s32, s32, s32);
};

struct Unk_func_00051108_0 {
    u8 pad0[0x66C];
    s32 unk66C;
};

struct Unk_func_000511B0_0 {
    u8 pad0[0x65C];
    s32 unk65C;
    u8 pad660[0xC];
    s32 unk66C;
};

struct Unk_func_00052230_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0005224C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00052268_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000524AC_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000524AC_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000527D4_0 {
    u8 unk0;
    u8 pad1[0x1F];
    s32 unk20;
    u8 pad24[0x1C];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct Unk_func_00052B98_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00052BB4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00052BD0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00052BEC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00052C08_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00052C24_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00055388_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00055B24_0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[0x2C];
    s32 unk44;
};

struct Unk_func_00057E84_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00058030_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    M2C_UNK (*unk2C)(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 unk30;
};

struct Unk_func_00058070_0 {
    s8 unk0;
    s8 unk1;
    u8 pad2[0x2];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x44];
    s32 unk58;
};

struct Unk_func_00058090_0 {
    s8 unk0;
    s8 unk1;
    u8 pad2[0x2];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x44];
    s32 unk58;
};

struct Unk_func_000580B0_0 {
    s8 unk0;
    s8 unk1;
    u8 pad2[0x2];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x3C];
    s32 unk58;
};

struct Unk_func_000580D8_0 {
    s8 unk0;
    s8 unk1;
    u8 pad2[0x2];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x3C];
    s32 unk58;
};

struct Unk_func_00058420_0 {
    u8 err;
    u8 pad1[0xF];
    s32 unk10;
    u8 pad14[0x44];
    s32 unk58;
};

struct Unk_func_0005C0BC_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x4];
    s16 unk1C;
};

struct Unk_func_0005C0E0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0005C0E8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00067A6C_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xD4];
    M2C_UNK * unkE4;
    M2C_UNK * unkE8;
};

struct Unk_func_000680C8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000680D0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000680DC_0 {
    u8 pad0[0x188];
    s32 unk188;
};

struct Unk_func_000680E4_0 {
    u8 pad0[0x188];
    s32 unk188;
};

struct Unk_func_000680F0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000680F8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00068104_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00068110_0 {
    u8 pad0[0xEC];
    s32 unkEC;
};

struct Unk_func_00068118_0 {
    u8 pad0[0xF0];
    u16 unkF0;
};

struct Unk_func_00068120_0 {
    u8 pad0[0xF4];
    s32 unkF4;
};

struct Unk_func_00068128_0 {
    u8 pad0[0x10C];
    s32 unk10C;
};

struct Unk_func_00068130_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0006813C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00068148_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00068154_0 {
    u8 pad0[0xDC];
    u16 unkDC;
};

struct Unk_func_00068164_0 {
    u8 pad0[0x18C];
    s32 unk18C;
};

struct Unk_func_0006816C_0 {
    u8 pad0[0x190];
    s32 unk190;
};

struct Unk_func_00068174_0 {
    u8 pad0[0x194];
    s32 unk194;
};

struct Unk_func_0006817C_0 {
    u8 pad0[0x198];
    s32 unk198;
};

struct Unk_func_00068184_0 {
    u8 pad0[0x19C];
    s32 unk19C;
};

struct Unk_func_0006818C_0 {
    u8 pad0[0x180];
    s32 unk180;
};

struct Unk_func_00068194_0 {
    u8 pad0[0x184];
    s32 unk184;
};

struct Unk_func_000693AC_0 {
    s32 unk0;
    u8 pad4[0x184];
    s32 unk188;
};

struct Unk_func_0006D618_temp_s2 {
    u8 pad0[0x8];
    s32 (*unk8)(s32, s32);
};

struct Unk_func_0006F9EC_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00072988_0 {
    u8 pad0[0x15C];
    struct Unk_func_00072988_temp_s1 *unk15C;
    u8 pad160[0x50];
    s32 unk1B0;
    s32 unk1B4;
};

struct Unk_func_00072988_temp_s1 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x14];
    s32 unk4C;
    u8 pad50[0xC];
    s32 unk5C;
};

struct Unk_func_00074FFC_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00074FFC_0_4 *unk4;
};

struct Unk_func_00075134_0 {
    u8 pad0[0x654];
    s32 unk654;
    s32 unk658;
    u8 pad65C[0x78];
    s32 unk6D4;
    s32 unk6D8;
};

struct Unk_func_000751DC_0 {
    u8 pad0[0x658];
    s32 unk658;
    u8 pad65C[0x7C];
    s32 unk6D8;
};

struct Unk_func_00075308_0 {
    u8 pad0[0x668];
    s32 unk668;
    s32 unk66C;
};

struct Unk_func_000753AC_0 {
    u8 pad0[0x668];
    s32 unk668;
    s32 unk66C;
    u8 pad670[0x64];
    s32 unk6D4;
    s32 unk6D8;
};

struct Unk_func_00075E24_temp_v0 {
    u8 pad0[0x80];
    s32 unk80;
};

struct Unk_func_0007694C_0 {
    u8 pad0[0x15C];
    struct Unk_func_0007694C_temp_s0 *unk15C;
    u8 pad160[0x50];
    s32 unk1B0;
    s32 unk1B4;
};

struct Unk_func_0007694C_temp_s0 {
    u8 pad0[0x1CC];
    s32 unk1CC;
    u8 pad1D0[0x4F4];
    s32 unk6C4;
    s32 unk6C8;
    u8 pad6CC[0x8];
    s32 unk6D4;
};

struct Unk_func_00077108_0 {
    u8 pad0[0x15C];
    struct Unk_Unk_func_00077108_0_15C *unk15C;
};

struct Unk_func_00077108_temp_s0 {
    u8 pad0[0x14];
    u32 unk14;
    u8 pad18[0x82];
    u16 unk9A;
};

struct Unk_func_0007A538_0 {
    u8 pad0[0x15C];
    struct Unk_func_0007A538_temp_s0 *unk15C;
    u8 pad160[0x50];
    s32 unk1B0;
    s32 unk1B4;
};

struct Unk_func_0007A538_temp_s0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0007AB7C_0 {
    s32 unk0;
    u8 pad4[0xE8];
    s32 unkEC;
    u8 padF0[0x98];
    s32 unk188;
};

struct Unk_func_0007BABC_0 {
    u8 pad0[0x15C];
    struct Unk_Unk_func_0007BABC_0_15C *unk15C;
};

struct Unk_func_0007BE50_0 {
    u8 pad0[0x130];
    M2C_UNK * unk130;
    u8 pad134[0x4];
    M2C_UNK * unk138;
    u8 pad13C[0x4];
    M2C_UNK * unk140;
};

struct Unk_func_0007BFD4_0 {
    u8 pad0[0x650];
    s32 unk650;
    s32 unk654;
};

struct Unk_func_0007E2A0_0 {
    u8 pad0[0x34];
    u32 unk34;
    u8 pad38[0x82];
    u16 unkBA;
    u8 padBC[0xA0];
    struct Unk_Unk_func_0007E2A0_0_15C *unk15C;
};

struct Unk_func_0007E3A8_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x14C];
    struct Unk_func_0007E3A8_temp_s0 *unk15C;
    u8 pad160[0x18];
    s32 unk178;
    s32 unk17C;
};

struct Unk_func_0007E3A8_temp_s0 {
    u8 pad0[0x6A8];
    s32 unk6A8;
    u8 pad6AC[0x34];
    s32 unk6E0;
    u8 pad6E4[0x4];
    s32 unk6E8;
    u8 pad6EC[0x4];
    s32 unk6F0;
    u8 pad6F4[0x4];
    s32 unk6F8;
    u8 pad6FC[0x4];
    s32 unk700;
};

struct Unk_func_0007E854_0 {
    u8 pad0[0x15C];
    s32 unk15C;
};

struct Unk_func_00082140_temp_a0 {
    u8 pad0[0x2C];
    s16 unk2C;
    s16 unk2E;
};

struct Unk_func_00082158_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x150];
    struct Unk_func_00082158_temp_s0 *unk15C;
    u8 pad160[0x50];
    s32 unk1B0;
    s32 unk1B4;
};

struct Unk_func_00082158_temp_s0 {
    u8 pad0[0x68];
    s32 unk68;
    u8 pad6C[0x4];
    s32 unk70;
    u8 pad74[0x8];
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
};

struct Unk_func_00083CC0_0 {
    u8 pad0[0x130];
    M2C_UNK * unk130;
    u8 pad134[0x4];
    M2C_UNK * unk138;
};

struct Unk_func_0008ACDC_0 {
    u8 pad0[0x18];
    struct Unk_Unk_func_0008ACDC_0_18 *unk18;
};

struct Unk_func_0008C380_0 {
    u8 pad0[0x1B0];
    M2C_UNK ** unk1B0;
};

struct Unk_func_0008F660_0 {
    u8 pad0[0x70];
    s32 unk70;
    u8 pad74[0x14C];
    struct Unk_func_0008F660_temp_v1 *unk1C0;
};

struct Unk_func_0008F660_temp_v1 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
};

struct Unk_func_00091208_0 {
    u8 pad0[0x70];
    s32 unk70;
    u8 pad74[0xC0];
    s32 unk134;
    u8 pad138[0x88];
    struct Unk_func_00091208_temp_a1 *unk1C0;
};

struct Unk_func_00091208_temp_a1 {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
};

struct Unk_func_0009584C_0 {
    u8 pad0[0x1C8];
    struct Unk_Unk_func_0009584C_0_1C8 *unk1C8;
};

struct Unk_func_000988F4_0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct Unk_func_00099F18_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_0009CF90_0 {
    u8 pad0[0x4D0];
    s32 unk4D0;
};

struct Unk_func_0009DB28_0 {
    u8 pad0[0x400];
    s32 unk400;
    s32 unk404;
    s32 unk408;
};

struct Unk_func_0009DB44_0 {
    u8 pad0[0x408];
    s32 unk408;
};

struct Unk_func_0009DB58_0 {
    u8 pad0[0x42C];
    s32 unk42C;
};

struct Unk_func_0009DB78_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0009DB9C_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0009DBBC_1 {
    u8 pad0[0xE8];
    s32 unkE8;
};

struct Unk_func_0009DBFC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009DC1C_1 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_0009DC3C_1 {
    u8 pad0[0x19];
    u8 unk19;
};

struct Unk_func_0009DC5C_1 {
    u8 pad0[0x1B];
    u8 unk1B;
};

struct Unk_func_0009DC7C_1 {
    u8 pad0[0x1C];
    u8 unk1C;
};

struct Unk_func_0009DC9C_1 {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct Unk_func_0009DEA4_1 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x50];
    s32 unk5C;
    u8 pad60[0x4];
    u8 unk64;
};

struct Unk_func_0009DEDC_1 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x54];
    s32 unk60;
    u8 unk64;
};

struct Unk_func_0009DF14_1 {
    u8 pad0[0x1D];
    u8 unk1D;
};

struct Unk_func_0009EAD4_0 {
    u8 pad0[0x42C];
    s32 unk42C;
};

struct Unk_func_0009EB5C_0 {
    u8 pad0[0x600];
    s32 unk600;
    s32 unk604;
    s32 unk608;
};

struct Unk_func_0009EB6C_0 {
    u8 pad0[0x600];
    s32 unk600;
};

struct Unk_func_000A0664_0 {
    u8 pad0[0x558];
    s32 unk558;
};

struct Unk_func_000A1584_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_000A159C_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_000A15B4_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_000A15E0_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_000A7144_1 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_000A71C8_0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_000A71F4_0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_000A99B4_1 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_000AABD0_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000AB98C_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000AC348_0 {
    u8 pad0[0x5EC];
    s32 unk5EC;
};

struct Unk_func_000AC5E4_0 {
    u8 pad0[0x620];
    s32 unk620;
    s32 unk624;
};

struct Unk_func_000AC5F0_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_000AC600_0 {
    u8 pad0[0x430];
    s32 unk430;
    u8 pad434[0xB3];
    u8 unk4E7;
};

struct Unk_func_000AE724_0 {
    u8 pad0[0x8];
    void * unk8;
};

struct Unk_func_000AEA7C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000B2500_0 {
    u8 pad0[0x4C];
    M2C_UNK * unk4C;
    M2C_UNK * unk50;
    s32 unk54;
    s32 unk58;
};

struct Unk_func_000B8188_0 {
    s32 unk0;
    void * unk4;
};

struct Unk_func_000B8194_0 {
    u8 pad0[0x4];
    M2C_UNK * unk4;
};

struct Unk_func_000B81CC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000B81D4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000B97D0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000B97D0_temp_v1 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000BC724_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_000BC724_0_4 *unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000BC724_temp_v1 {
    s32 unk0;
    u8 pad4[0xC];
    M2C_UNK (*unk10)(s32, s32);
};

struct Unk_func_000BC724_temp_v1_2 {
    s32 unk0;
    u8 pad4[0xC];
    M2C_UNK (*unk10)(s32, s32);
};

struct Unk_func_000BC7A0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x24];
    s32 unk2C;
};

struct Unk_func_000BCF98_0 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u16 unkA;
};

struct Unk_func_000BCF98_1 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u16 unkA;
};

struct Unk_func_000BDD08_0 {
    u8 pad0[0x1E4];
    s32 unk1E4;
    u16 unk1E8;
    u8 unk1EA;
};

struct Unk_func_000BDD58_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
    u16 unk1F0;
    u8 unk1F2;
};

struct Unk_func_000C1CA0_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_000C45F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000C4E70_0 {
    u8 pad0[0x1B8];
    s32 unk1B8;
};

struct Unk_func_000C4FCC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000C523C_0 {
    u8 pad0[0x18];
    s8 unk18;
};

struct Unk_func_000C5250_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_000C5290_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_000C52B8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_000C5E7C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000C5E7C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000C68A8_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_000C8C10_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000C917C_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000C917C_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000C99E0_0 {
    u8 pad0[0x8C];
    void **unk8C;
};

struct Unk_func_000CB988_0 {
    u8 pad0[0xE4];
    s32 unkE4;
};

struct Unk_func_000CBC30_0 {
    u8 pad0[0xD8];
    s32 unkD8;
};

struct Unk_func_000CC2D8_0 {
    u8 pad0[0xEC];
    M2C_UNK * unkEC;
};

struct Unk_func_000CC6C0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000CC710_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000CC760_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000CC760_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000CD528_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000CD538_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000CFFC0_0 {
    u8 pad0[0x15C];
    s32 unk15C;
};

#ifdef __cplusplus
struct PhSTextStyle_100 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};
struct PhSTextLine_100 {
    u8 pad00[0x60];
    float f60;
    u8 pad64[0xC];
};
struct PhSTextDeq_100 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline PhSTextLine_100 *at(u32 idx) {
        return (PhSTextLine_100 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x70);
    }
    inline u32 size() const { return count; }
};
struct PhSTextExtra_100 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};
struct Unk_func_000D0574_0 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    PhSTextStyle_100 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x4];
    float f130;
    u8 pad134[0xC];
    u16 f140;
    u8 pad142[0x2];
    u32 f144;
    u8 pad148[0x4];
    float f14C;
    float f150;
    float f154;
    s32 f158;
    u32 f15C;
    u8 f160;
    u8 pad161[0x3];
    s32 f164;
    float f168;
    PhSTextDeq_100 dq;
    PhSTextExtra_100 extra;
    u8 pad180[0x4];
    u32 f184;
    s32 unk188;
};
#else
struct Unk_func_000D0574_0 {
    u8 pad0[0x188];
    s32 unk188;
};
#endif

struct Unk_func_000D0EE0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000D1798_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000D1798_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000D1AF4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000D1B04_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000D3D14_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x8];
    u32 unk10;
    u32 unk14;
    u8 pad18[4];
    u32 unk1C;
    u32 unk20;
};

struct Unk_func_000D4664_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x38];
    u8 unk44;
};

struct Unk_func_000D4884_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
};

struct Unk_func_000D4884_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000D4B9C_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_000D4B9C_var_v0 *unk4;
};

struct Unk_func_000D4B9C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000D4BF4_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000D4BF4_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000D4CDC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000D57AC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000D57AC_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000D5814_0 {
    M2C_UNK *unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_000D5868_0 {
    M2C_UNK *unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_000DA1CC_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_000DA228_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_000DA234_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_000DA250_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_000DA284_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000DBB08_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000DD9C8_0 {
    u8 pad0[0x3C8];
    struct PafClockVtB8 **unk3C8;
#if FW_VERSION == 282
    struct Unk_vt_func_000DD9C8_temp_v0 **unk3CC;
#else
    struct PafClockVtB8_200 **unk3CC;
#endif
};

struct Unk_func_000E1510_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E1584_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E1880_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E18EC_0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E2B10_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_000E433C_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000E4358_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_000E4358_0_1E8 *unk1E8;
};

struct Unk_func_000E4368_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_000E4368_0_1E8 *unk1E8;
};

struct Unk_func_000E43A8_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_000E43A8_0_1E8 *unk1E8;
};

struct Unk_func_000E4408_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_000E4408_0_1E8 *unk1E8;
};

struct Unk_func_000E4438_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_000E4438_0_1E8 *unk1E8;
};

struct Unk_func_000E4F0C_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
    u8 pad332[0x2];
    s8 unk334;
};

struct Unk_func_000E4F0C_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_000E8C68_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E8EDC_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E9100_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_000EA2D8_0 {
    u8 pad0[0x6C8];
    s8 unk6C8;
};

struct Unk_func_000EA4DC_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
#if FW_VERSION == 282
    struct Unk_vt_func_000EA4DC_temp_v0 **unk700;
#else
    struct PafMenuListVt **unk700;
#endif
};

struct Unk_func_000EA528_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
#if FW_VERSION == 282
    struct Unk_vt_func_000EA528_temp_v0 **unk700;
#else
    struct PafMenuListVt **unk700;
#endif
};

struct Unk_func_000EA570_0 {
    u8 pad0[0x6FC];
    struct PafMenuListVt **unk6FC;
#if FW_VERSION == 282
    struct Unk_vt_func_000EA570_temp_v0 **unk700;
#else
    struct PafMenuListVt **unk700;
#endif
};

struct Unk_func_000EBBB8_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    s32 unk14;
    u8 pad18[0x318];
    s32 unk330;
    s32 unk334;
};

struct Unk_func_000EBDD4_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000EBE98_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000EBED0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000EBF08_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000EBF24_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000ED8E8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000ED938_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000ED988_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000EE370_0 {
    M2C_UNK * unk0;
    u8 pad4[0x36C];
    s32 unk370;
};

struct Unk_func_000EE3AC_0 {
    M2C_UNK * unk0;
    u8 pad4[0x36C];
    s32 unk370;
};

struct Unk_func_000EEFFC_0 {
    u8 pad0[0x554];
    s32 unk554;
};

struct Unk_func_000EF250_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000F0DB8_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_000F18C8_0 {
    u8 pad0[0x332];
    u8 unk332;
    u8 pad333[0x105];
    s32 unk438;
    u8 pad43C[0x17C];
    s32 unk5B8;
};

struct Unk_func_000F202C_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_000F2050_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_000F2074_0 {
    u8 pad0[0x334];
    s8 unk334;
    s8 unk335;
};

struct Unk_func_000F209C_0 {
    u8 pad0[0x334];
    s8 unk334;
    s8 unk335;
};

struct Unk_func_000F20C4_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_000F4D20_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000F614C_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000F6184_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_func_000F6234_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000F62C0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_000FC018_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_func_000FC294_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000FC294_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000FC2FC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000FC2FC_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000FCC8C_0 {
    u8 pad0[0x24];
    void ** unk24;
};

struct Unk_func_000FEC50_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
    u8 padC[0x10];
    u8 unk1C;
    u8 pad1D[0x3];
    s32 unk20;
};

struct Unk_func_000FEE24_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEE40_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEE5C_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEE78_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEE94_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEEB0_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEECC_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEEE8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000FEF54_0 {
    u8 pad0[0x20];
    void * unk20;
};

struct Unk_func_000FF924_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_000FFCB0_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00100A88_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
#if FW_VERSION < 282
    u8 pad8[0x5C + LAYOUT_270_P80];
    s32 unk64;
    s32 unk68;
#else
    u8 pad8[0xAC];
    s32 unkB4;
    s32 unkB8;
#endif
};

struct Unk_func_00100C44_0 {
    u8 unk0;
#if FW_VERSION < 282
    u8 pad1[0x5F + LAYOUT_270_P80];
    s32 unk60;
    u8 pad64[0xC];
    s32 unk70;
#else
    u8 pad1[0xAF];
    s32 unkB0;
    u8 padB4[0xC];
    s32 unkC0;
#endif
};

struct Unk_func_00100C90_0 {
#if FW_VERSION < 282
    u8 pad0[0xA4 + LAYOUT_270_P80];
    s32 unkA4;
#else
    u8 pad0[0xF4];
    s32 unkF4;
#endif
};

struct Unk_func_00100CA0_0 {
#if FW_VERSION < 282
    u8 pad0[0x68 + LAYOUT_270_P80];
    s32 unk68;
#else
    u8 pad0[0xB8];
    s32 unkB8;
#endif
};

struct Unk_func_00100D2C_0 {
    u8 pad0[0x138];
    s32 unk138;
};

struct Unk_func_00100D40_0 {
    u8 pad0[0x13C];
    s32 unk13C;
};

struct Unk_func_001017B4_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    u8 pad8[0x10];
    s32 unk18;
};

struct Unk_func_00101818_0 {
    u8 unk0;
    u8 pad1[0x13];
    u8 unk14;
};

struct Unk_func_00101850_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0010187C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00101AC0_0 {
    s8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    u32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x8];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00101B74_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00101BC4_0 {
    s8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00101CCC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00101D50_0 {
    u8 unk0;
    u8 pad1[0x7];
    s32 unk8;
    u8 padC[0x14];
    s32 unk20;
};

struct Unk_func_00102094_0 {
    s8 unk0;
    u8 pad1[0x7];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_001021B0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00102234_0 {
    u8 unk0;
    u8 pad1[0xF];
    s32 unk10;
    u8 pad14[0xC];
    s32 unk20;
};

struct Unk_func_00103AE4_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00106744_0 {
    struct Unk_Unk_func_00106744_0_0 *unk0;
    u8 pad4[0x18];
    s32 unk1C;
};

struct Unk_func_001067B8_0 {
    struct Unk_Unk_func_001067B8_0_0 *unk0;
    u8 pad4[0x18];
    s32 unk1C;
};

struct Unk_func_0010682C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106950_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106984_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_001069B8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_001069EC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106A20_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106A8C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106AD4_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106C68_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106CC8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106D30_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106D64_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106D98_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106E54_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00106E84_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0010FA74_0 {
    u8 pad0[0x14F0];
    s32 unk14F0;
    s32 unk14F4;
    s32 unk14F8;
    s32 unk14FC;
};

struct Unk_func_0010FA74_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00116A60_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_00116B6C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00116B6C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00116BB8_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00116BD8_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00117440_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_00117440_0_1E8 *unk1E8;
};

struct Unk_func_00117618_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_00117618_0_1E8 *unk1E8;
};

struct Unk_func_00117A44_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00117EB0_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00117F74_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0011802C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00118050_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_001182C8_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00118308_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00118380_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_001183EC_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_001184B8_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00118500_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00118580_0 {
    s32 unk0;
    s32 (*unk4)(s32);
    s32 unk8;
    s32 unkC;
};

struct Unk_func_001188A0_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_001188C8_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00118998_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0011BF54_0 {
    M2C_UNK * unk0;
    u8 pad4[0x64];
    s32 unk68;
    u8 unk6C;
};

struct Unk_func_0011BFC0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x64];
    s32 unk68;
    u8 unk6C;
};

struct Unk_func_0011C40C_0 {
    u8 pad0[0x8];
    u32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x1C];
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x2];
    s16 unk42;
    u8 pad44[0xC];
    s32 unk50;
};

struct Unk_func_0011DEA8_0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x4];
    s16 unk40;
    u8 pad42[0xE];
    s32 unk50;
    s16 unk54;
};

struct Unk_func_0011F188_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0011F188_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0011FCF0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x18];
    s32 unk38;
};

struct Unk_func_0011FE94_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0011FEB0_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00121C68_0 {
    u8 pad0[0x7C];
    s32 unk7C;
};

struct Unk_func_00121CC0_0 {
    u8 pad0[0x78];
    struct PafJpegDecObj **unk78;
    struct PafJpegDecObj **unk7C;
};

struct Unk_func_00121CC0_temp_a0 {
    u8 pad0[0xD88];
    M2C_UNK (*unkD88)(void *);
};

struct Unk_func_00121D20_0 {
    u8 pad0[0x78];
    struct PafJpegDecObj **unk78;
    struct PafJpegDecObj **unk7C;
};

struct Unk_func_00121D20_temp_a0 {
    u8 pad0[0xD90];
    M2C_UNK (*unkD90)(void *);
};

struct Unk_func_00121D4C_0 {
    u8 pad0[0x78];
    struct PafJpegDecObj **unk78;
    struct PafJpegDecObj **unk7C;
};

struct Unk_func_00121D4C_temp_a0 {
    u8 pad0[0xD98];
    M2C_UNK (*unkD98)(void *);
};

struct Unk_func_0012441C_0 {
    s32 unk0;
    u8 pad4[0x4];
    M2C_UNK (*unk8)(M2C_UNK, void *);
};

struct Unk_func_0012448C_temp_a0 {
    u8 pad0[0xF8];
    M2C_UNK (*unkF8)(void *);
};

struct Unk_func_0012480C_0 {
    u8 pad0[0x600];
    s32 unk600;
    s32 unk604;
    s32 unk608;
    s32 unk60C;
};

struct PafWidget10C {
    u8 pad0[0x10C];
    s32 unk10C;
};

struct PafGmoVt {
    u8 pad0[0x14];
    s32 (*v14)(void *, s32, float);
};

struct PafGmoAppear {
    struct PafGmoVt *vtable;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0xB38];
    float unkB60;
    u8 padB64[0x2FC];
    float unkE60;
    float unkE64;
};

struct PafFontMgr {
    s32 unk0;
    s32 count;
    u8 pad8[0x24];
    u8 *slots;
    u8 pad30[0x4];
    u16 openCount;
};

struct PafFontStreamAlloc {
    s32 ctx;
    u8 pad4[0xC];
    M2C_UNK (*free_fn)(s32, s32);
};

struct PafFontSlotOwner {
    u8 pad0[0x48];
    struct PafFontStreamAlloc *alloc;
};

struct PafFontSlotBuf {
    s32 unk0;
    struct PafFontSlotOwner *owner;
    s32 buf8;
    s32 bufC;
};

struct PafSTextObj {
    void *vptr;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0xF4];
    float unk130;
    u8 pad134[0x10 + LAYOUT_150_P4];
    s32 unk144;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u8 pad148[0x4];
#else
    u8 pad148[0x4 - LAYOUT_150_P4];
#endif
    float unk14C;
    float unk150;
    float unk154;
    u32 unk158;
    u32 unk15C;
    u8 pad160[0x24];
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    s32 unk190;
    s32 unk194;
};

struct PafTextAppear {
    M2C_UNK *vtable;
    u8 pad4[0x4];
    M2C_UNK *vtable8;
    u8 padC[0x10];
    struct PafSTextObj *stext;
    u8 owned;
    u8 pad21[0x3];
    struct PafAppearSubE0 *sub24;
    u8 pad28[0x5C];
    s32 unk84;
};

struct PafTextAppear280 {
    u8 pad0[0x1C + LAYOUT_280_P4];
    struct PafSTextObj *stext;
};

struct PafWidgetLayout {
    u8 pad0[0x1E8];
    struct PafTextAppear *appear;
};

#ifdef __cplusplus
struct PafWidget360 : public paf::PhWidget {
    u8 pad330[0x30 + LAYOUT_150_P4];
    s32 unk360;
};
#else
struct PafWidget360 {
    u8 pad0[0x360 + LAYOUT_150_P4];
    s32 unk360;
};
#endif

struct PafFile {
    s32 mode;
    s32 fd;
    u32 flags;
    void *buf;
};

struct ScePafFile {
    s32 flags;
    s32 fd;
    u32 err;
    s32 ungot;
    s32 pos;
    u8 buf[0x200C];
};

struct PafResBytes {
    u8 pad0[0xC];
    u8 bC, bD, bE, bF;
    u8 b10, b11, b12, b13;
};

struct PafPngCtx {
    u8 pad0[0xD0];
    M2C_UNK (*free_fn)(void *, s32);
    u8 padD4[0xCE0];
    s32 unkDB4;
    s32 unkDB8;
};

struct PafFontSlot {
    s32 *f0;
    s32 *f4;
    s32 unk8;
    s32 unkC;
    float unk10;
};

struct PafScrollLayout {
    void *vptr;
    u8 pad4[0x1C8];
    s32 unk1CC;
    u8 pad1D0[0x164];
    float unk334;
    u8 pad338[0xC];
    float unk344;
    float unk348;
    u8 pad34C[0xC];
    float unk358;
};

struct PafSList {
    s32 **head;
    s32 **tail;
};

struct PafBstNode {
    struct PafBstNode *parent;
    struct PafBstNode *left;
    struct PafBstNode *right;
    u32 key;
};

struct PafState12 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct PafPsmf {
    s32 flags;
    u8 pad4[0x8 + LAYOUT_200_P8];
    s32 unkC;
    s32 unk10;
#if FW_VERSION >= 282
    s32 unk1C_282;
#endif
    u8 *hdr;
#if FW_VERSION >= 282
    s32 unk24_282;
#endif
    u8 *ep;
    u8 *stream;
    u8 *avc;
};

struct PafGmoAttach {
    struct PafGmoAttach *next;
    struct PafGmoAttach **owner;
};

struct PafGmoChunk {
    u16 type;
    u16 unk2;
    s32 size;
};

struct PafGeBuf {
    void *base;
    void *curr;
};

struct PafGmoAnim {
    s32 unk0;
    u32 flags;
    s32 unk8;
    u8 padC[0x10];
    s32 items[8];
    s32 count;
};

struct PafCallback10 {
    s32 unk0;
    M2C_UNK (*fn4)(s32, s32, s32);
    M2C_UNK (*fn8)(s32, s32, s32);
    s32 ctx;
};

struct PafFn154 {
    u8 pad0[0x154];
    M2C_UNK (*fn154)();
};

struct PafCtx90 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0x20];
    s32 unk90;
};

struct PafObj408 {
    u8 pad0[0x408];
    s32 unk408;
};

struct PafTable40 {
    u8 pad0[0x40];
    void *entries[16];
};

struct PafStrBuf130 {
    u8 pad0[0x130];
    s8 buf[1];
};

struct PafPairS32 {
    s32 x;
    s32 y;
};

struct PafWidgetVtCC {
    u8 pad0[0xCC];
    M2C_UNK (*vCC)(struct Unk_scePaf_44EB8C62_0 *, s32);
};

struct PSJSVec {
    s32 data;
    s32 count;
    s32 cap;
};

struct PafPngInfo {
    u8 pad0[0x8];
    s32 valid;
    u8 padC[0x1C];
    float gamma;
};

struct PafPngRowInfo {
    u32 width;
    s32 rowbytes;
    u8 color_type;
    u8 bit_depth;
    u8 channels;
    s8 pixel_depth;
};

struct PafPngStruct {
    u8 pad0[0x44];
    M2C_UNK *lencode;
    M2C_UNK *distcode;
    s32 lenbits;
    s32 distbits;
    u8 pad54[0x3CC];
    s32 unk420;
    s8 unk424;
    s8 unk425;
    u8 pad426[0xA];
    s32 transformations;
    u8 pad434[0x3C];
    s32 unk470;
    u8 pad474[0x160];
    s32 unk5D4;
    u8 pad5D8[0xC];
    u8 unk5E4;
    u8 pad5E5[0x10];
    s8 unk5F5;
    u8 pad5F6[0x2];
    s32 unk5F8;
    s32 unk5FC;
    u8 pad600[0x20];
    s32 unk620;
    s32 unk624;
};

struct PafFileStream {
    M2C_UNK *vtable;
    M2C_UNK *strBuf;
    s32 strLen;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct PafStreamObj {
    M2C_UNK *vtable;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct PafSurfInfo {
    void *ptr0;
    u8 pad4[0x10];
    s32 unk14;
    u8 pad18[0x4];
    u32 unk1C;
    u32 unk20;
    u32 sema24;
    u8 pad28[0x8];
    s8 unk30;
};

struct PafMiconRes {
    u8 pad0[0x8];
    s32 unk8;
};

struct PafMiconPlayer {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x18];
    struct PafMiconRes *unk48;
    struct PafMiconRes *unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
#if LAYOUT_270_P80 > 0
    u8 pad60[LAYOUT_270_P80];
#endif
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x4];
    s32 unk70;
    u8 pad74[0x30];
    s32 unkA4;
};

struct PafMiconObj280 {
    u8 pad0[0x1C + LAYOUT_280_P4];
    void *unk1C;
};

struct PafMiconAudio {
    u8 pad0[0xD8 + LAYOUT_200_P8];
    s32 unkD8;
    s32 unkDC;
};

struct PafScreenRef {
    M2C_UNK *vtable;
    u8 pad4[0x30];
    struct PSJSRefObj *ref34;
};

struct PafCameraSub {
    u8 pad0[0x344];
    s32 unk344;
};

#ifdef __cplusplus
struct PafCameraVtable {
    u8 pad0[0xAC];
    int (*vAC)(void *, paf::SurfaceRCPtr<paf::Surface> *, int);
    u8 padB0[0x8];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
    M2C_UNK (*vBC)(void **, M2C_UNK);
};

struct PafCameraVtable200 {
    u8 pad0[0xB8 + LAYOUT_200_P4];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};
#endif

struct PafCameraObj {
    void *vtable;
    u8 pad4[0x32C];
    float f330;
    float f334;
    float f338;
    u8 pad33C[0x18];
    s32 unk354;
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x30];
    struct PafCameraSub *unk390;
    u8 pad394[0x34];
    void **unk3C8;
};

struct PafCameraInt {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338;
};

struct PafDListHead {
    struct PafDListNode *head;
    s32 count;
};

struct PafEventRaw {
    u8 pad0[0x8];
    u32 flags8;
    s32 paramC;
};

struct PSJSExecQueue {
    u8 pad0[0x18];
    u8 flag18;
    u8 pad19[0x3];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 sema;
};

struct PSJSExecTask {
    M2C_UNK (*fn)(s32, s32, s32, u8, M2C_UNK);
    s32 a0;
    s32 a1;
    s32 a2;
    u8 a3;
};

struct PSJSContextObj {
    u8 pad0[0x184];
    s32 unk184;
};

struct PSJSRefObj {
    void **vtable;
    s32 refCount;
};

struct PSJSDomObj {
    M2C_UNK *vtable;
    u8 pad4[0x4];
#ifdef __cplusplus
    PSJSAttrMap attrMap;
    PSJSValueImpl *val14;
#else
    u8 pad8[0xC];
    s32 val14;
#endif
    s32 ctx18;
    struct PSJSRefObj *ref1C;
#ifdef __cplusplus
    PSJSValueArray arr20;
#else
    s32 data20;
    s32 val24;
#endif
};

#ifdef __cplusplus
struct PafHandlerVt {
    u8 pad0[0x18];
    int (*v18)(void *, paf::PhEvent *);
    int (*v1C)(void *, paf::PhEvent *);
    int (*v20)(void *, paf::PhEvent *);
    int (*v24)(void *, paf::PhEvent *);
    int (*v28)(void *, paf::PhEvent *);
    int (*v2C)(void *, paf::PhEvent *);
    int (*v30)(void *, paf::PhEvent *);
    int (*v34)(void *, paf::PhEvent *);
    int (*v38)(void *, paf::PhEvent *);
    int (*v3C)(void *, paf::PhEvent *);
};

struct PafHandlerVt200 {
    u8 pad0[0x14 + LAYOUT_200_P4];
    M2C_UNK (*v14)();
};

struct PafHandlerObj {
    struct PafHandlerVt *vtable;
    u8 pad4[0x10];
    s32 mask14;
};
#endif

struct PafEventFlags {
    u8 pad0[0x4];
    u32 flags4;
};

struct PafViewObj {
    u8 pad0[0x50 + LAYOUT_150_P4];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[0x90 - LAYOUT_150_P4];
    s32 unkF0;
    s32 unkF4;
    u8 padF8[0xD8 + LAYOUT_150_P4];
    u8 unk1D0;
    u8 pad1D1[0xF];
    s32 unk1E0;
};

struct PafTimerTarget {
    u8 pad0[0x130];
    float unk130;
};

struct PafTimerOwner {
    u8 pad0[0x1C];
    struct PafTimerTarget *unk1C;
};

struct PafFontAllocOps {
    s32 ctx;
    u8 pad4[0xC];
    M2C_UNK (*freeFn)(s32, s32);
};

struct PafFontAllocHolder {
    u8 pad0[0x48];
    struct PafFontAllocOps *ops;
};

struct PafFontCacheObj {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x1C];
    u8 *buf2C;
    u8 pad30[0x4];
    u16 unk34;
};

struct PafMenuListVt {
    u8 pad0[0x6C];
    M2C_UNK (*v6C)(void **, s32, s32);
    M2C_UNK (*v70)(void **, s32);
    M2C_UNK (*v74)(void **, s32, s32);
    u8 pad78[0x4];
    M2C_UNK (*v7C)(void *, M2C_UNK, M2C_UNK, s32);
    u8 pad80[0x38];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
    M2C_UNK (*vBC)(void **, M2C_UNK);
};

struct PafMenuListSub700 {
    u8 pad0[0x1FE];
    s8 unk1FE;
    s8 unk1FF;
};

struct PafMenuListObj {
    struct PafMenuListVt *vtable;
    u8 pad4[0x32C];
    s32 unk330;
    s32 unk334;
    s32 unk338;
    u8 pad33C[0x8];
    s32 unk344;
    u8 pad348[0xC];
    s32 unk354;
    u8 pad358[0x4];
    s32 unk35C;
    u8 pad360[0x30];
    struct PafMenuListObj *sub390;
    u8 pad394[0x334];
    s8 unk6C8;
    u8 pad6C9[0x33];
    struct PafMenuListVt **sub6FC;
    struct PafMenuListSub700 *sub700;
};

struct PafItemParam {
    u8 pad0[0x8];
    u32 flags8;
    s32 unkC;
};

struct PafImeDictEntry {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad7[0x1];
    u8 unk8;
    u8 pad9[0x5];
    u16 unkE;
    u8 pad10[0x72];
    u16 unk82;
    u8 pad84[0x4];
    u8 unk88;
};

struct PafImeDictObj {
    struct PafImeDictEntry *ptr0;
    s32 unk4;
    u8 pad8[0x4];
    s32 (*fnC)(s32, M2C_UNK);
    u8 pad10[0x4];
    struct PafImeDictEntry *sub14;
    u8 pad18[0x19D0];
    s32 unk19E8;
    u8 pad19EC[0x2CC];
    u16 unk1CB8;
    u8 pad1CBA[0x2C6];
    s32 unk1F80;
    u8 pad1F84[0x1AF0];
    s32 unk3A74;
    u8 pad3A78[0x81];
    u8 unk3AF9;
    u8 pad3AFA[0x166];
    u16 unk3C60;
};

struct PafMallocChunk {
    u32 prev_size;
    u32 size;
    struct PafMallocChunk *fd;
    struct PafMallocChunk *bk;
};

struct PafMallocState {
    u32 pad00;
    u32 max_fast;
    struct PafMallocChunk *fastbins[10];
    struct PafMallocChunk *top;
    struct PafMallocChunk *last_remainder;
    struct PafMallocChunk *bins[192];
    u32 binmap[3];
    u32 pad344;
    u32 trim_threshold;
    u32 top_pad;
    u32 mmap_threshold;
    u32 hblks;
    u32 n_mmaps_max;
    u32 max_n_mmaps;
    u32 pagesize;
    u32 flags;
    u32 mmapped_mem;
    u32 sbrked_mem;
    u32 max_sbrked_mem;
    u32 pad374;
    u32 max_total_mem;
};

struct PafStreamFlags {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct PafWidgetFlags10 {
    u8 pad0[0x10];
    u32 flags10;
};

struct PafWidget80 {
    u8 pad0[0x80];
#ifdef __cplusplus
    paf::PhWidget *unk80;
#else
    s32 unk80;
#endif
    u8 pad84[0xC];
    s32 unk90;
    u8 pad94[0x54];
    float unkE8;
};

#ifdef __cplusplus
struct PafWidgetVt50 {
    u8 pad0[0x50];
    void (*v50)(s32, vec4 const &);
};
#endif

struct PafWidgetVt94 {
    u8 pad0[0x94 + LAYOUT_200_P4];
    M2C_UNK (*v94)(void **, M2C_UNK, u8 *);
};

struct PafDListNodeC {
    struct PafDListNodeC *next;
    struct PafDListNodeC *prev;
    u8 pad8[0x4];
    M2C_UNK *vtC;
};

struct PafAnimEntry {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x48];
    s32 unk6C;
};

struct PafCmapHdr {
    u8 pad0[0x5];
    u8 unk5;
};

struct PafCmapObj {
    u8 pad0[0x1C];
    struct PafCmapHdr *hdr1C;
    void *ptr20;
    char *ptr24;
};

struct PafClockVtB8 {
    u8 pad0[0xB8];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};

struct PafClockVtB8_200 {
    u8 pad0[0xB8 + LAYOUT_200_P4];
    M2C_UNK (*vB8)(void **, M2C_UNK, M2C_UNK);
};

struct PafClockObj {
    u8 pad0[0x354];
    s32 unk354;
    s32 unk358;
    u8 pad35C[0x6C];
    void **sub3C8;
};

struct PafIvec4 {
    s32 x, y, z, w;
};

struct PafVec4F {
    float x, y, z, w;
};

struct PafBox20 {
    u8 pad0[0x20];
    s32 x, y, z, w;
};

struct PafThreadObj {
    u8 pad0[0x4];
    s32 threadId;
};

struct PafVtable8 {
    u8 pad0[0x8];
    M2C_UNK (*v8)(void **);
};

struct PafEvFlagObj {
    M2C_UNK *vtable;
    u8 pad4[0x78];
    s32 evflag;
    u8 flag80;
};

struct PafSurfaceObj {
    u8 pad0[0x8];
    u32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 width;
    s32 height;
    u8 pad20[0x4];
    u8 flag24;
    u8 pad25[0x1B];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad68[0x10];
    s32 unk78;
};

struct PafSurfLayout270 {
    u8 pad0[0x20 + LAYOUT_270_M4];
    s32 unk20;
    u8 pad24[0x1C + LAYOUT_270_M8 - LAYOUT_270_M4];
    s32 unk40;
};

struct PafSurfSema150 {
    u8 pad0[0x18 + LAYOUT_150_P8];
    s32 sema;
};

struct PafJpegState {
    u8 pad0[0x3A];
    s16 unk3A;
};

struct PafJpegDecObj {
    u8 pad0[0x78];
    void **holder78;
    u8 pad7C[0x54];
    M2C_UNK (*fnD0)(s32, s32);
    u8 padD4[0x534];
    s32 unk608;
    u8 pad60C[0x778];
    M2C_UNK (*fnD84)(void *);
    M2C_UNK (*fnD88)(void *);
    u8 padD8C[0x4];
    M2C_UNK (*fnD90)(void *);
    u8 padD94[0x4];
    M2C_UNK (*fnD98)(void *);
    M2C_UNK (*fnD9C)(void *, s32, s32, s32, s32);
    u8 padDA0[0x14];
    struct PafJpegState *stateDB4;
    u8 padDB8[0x4];
    s32 unkDBC;
    s32 unkDC0;
};

struct PafAppearSubE0 {
    u8 pad0[0xC];
    s8 unkC;
};

struct PafAppearVtable {
    u8 pad0[0x18];
    s32 (*v18)();
    u8 pad1C[0x8];
    M2C_UNK (*v24)(void *, M2C_UNK, M2C_UNK, float);
};

struct PafXmAppear {
    struct PafAppearVtable *vtable;
    u8 pad4[0xDC];
    struct PafAppearSubE0 *unkE0;
    u8 padE4[0x104];
    struct PafAppearVtable **unk1E8;
    u8 pad1EC[0x94];
    void *unk280;
    void *unk284;
    void *unk288;
    u8 pad28C[0x8D4];
    struct PafIvec4 unkB60;
    struct PafIvec4 unkB70;
    struct PafIvec4 unkB80;
    u8 padB90[0x10];
    struct PafIvec4 unkBA0;
    u8 padBB0[0x988];
    s32 unk1538;
    u8 pad153C[0xC];
    s32 unk1548;
    s32 unk154C;
#ifdef __cplusplus
    void Method_00109DAC();
#endif
};

struct PafAnimParam {
    u8 pad0[0x4];
    s32 unk04;
    u8 pad8[0x8];
    float unk10;
};

struct PafAnimState {
    u8 pad0[0x480];
    float unk480;
    u8 pad484[0xC];
    float unk490;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u8 pad494[0x14C];
#else
    u8 pad494[0x16C];
#endif
    float unk600;
    u8 pad604[0xC];
    float unk610;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u8 pad614[0x194];
#else
    u8 pad614[0x174];
#endif
    s32 unk788;
};

struct PafFontCache {
    u8 pad0[0x38];
    void (*free_fn)(s32);
    u8 pad3C[0x8];
    s32 unk44;
    s32 unk48;                  /* busy */
    s32 unk4C;
};

struct PafFontEntry {
    s32 unk0;
    s32 unk4[4];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

struct PafImeSub {
    u16 unk00;
    u16 unk2;
    s16 unk04;
    u16 unk06;
    s16 unk08;
    s16 unk0A;
    u8 *unk0C;
    s16 unk10;
    u8 pad12[0x16];
    s16 unk28;
    u8 pad2A[0x02];
    s32 unk2C;
    u8 pad30[0x04];
    u16 unk34;
    u16 unk36;
    u8 pad38[0x04];
    s16 unk3C;
};

struct PafImeCtx {
    s16 unk00;
    s16 unk02;
    s16 unk04;
    s16 unk06;
    s16 unk08;
    u8 pad0A[0x02];
    s8 *unk0C;
    u8 pad10[0x0C];
    s8 *unk1C;
    u8 pad20[0x04];
    s8 *unk24;
    s16 unk28;
    u8 pad2A[0x02];
    s32 unk2C;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
};

#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 200
/* state block of the input engine: string lengths and pointers, then the string buffers */
struct AtokState_150 {
    u16 f0, f2, f4, f6, f8;
    s16 len1;
    u8 *ptrC;
    s16 f10;
    u8 *ptr14;
    s16 len2;
    u8 *ptr1C;
    s16 f20;
    u8 *ptr24;
    s16 f28;
    AtokState_150 *buf2C; /* output string of a query; type inferred from the reload of AtokEngine_150::st after its store */
    s16 f30, f32, f34, f36, f38, f3A, f3C, f3E, f40, f42;
    u8 buf44[0x100];
    u8 buf144[0x100];
    u8 buf244[0x80];
    u8 buf2C4[0x100];
    s16 f3C4;
};
typedef char chk_AtokState_150[(sizeof(AtokState_150) == 0x3C8) ? 1 : -1];
struct AtokEngine_150 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE8];
    AtokState_150 *st;
    s32 stSize;
    s32 fDC4;
    s32 fDC8;
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
    s32 GetDicList(long *outCount, u32 **outLens, char **outBuf);
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
    s32 GetCursor(s32 *o1, s32 *o2);
};
#endif

/* IME object of the widget layer (not the ATOK work area) */
struct PafImeObj {
    u8 pad0[0xD0];
    M2C_UNK (*free_fn)(s32, s32);
    u8 padD4[0x534];
    s32 unk608;
    u8 pad60C[0x7B0];
    struct PafImeCtx *ime; /* 0xDBC */
    s32 unkDC0;
};
typedef char chk_PafImeObj[(sizeof(struct PafImeObj) == 0xDC4) ? 1 : -1];

struct PafImeEngine {
    union {
        u8 pad0[0x04];
        s32 unk00;
    };
    s32 unk04;
    union {
        u8 pad08[0x0C];
        struct {
            u8 *unk08;
            s32 unk0C;
            s32 unk10;
        };
    };
    struct PafImeDict *unk14;
    s32 unk18;
    u8 unk1C[0xB0];
    struct ImeTrieSegment *unkCC; /* segment table */
    struct ImeTrieNode *trie; /* current segment */
    s32 unkD4;
    union { volatile s16 unkD8; u16 unkD8_u16; };
    s16 unkDA;
    union { volatile s16 unkDC; s16 unkDC_nv; u16 unkDC_u16; };
    union { volatile s16 unkDE; s16 unkDE_nv; u16 unkDE_u16; };
    u16 unkE0;
    union { volatile s16 unkE2; s16 unkE2_nv; };
    u8 *unkE4;
    u8 padE8[0x12];
    s16 unkFA;
    s16 unkFC;
    s16 unkFE;
    union {
        volatile s16 unk100;
        s16 unk100_nv;
    };
    u8 unk102[0x0A];
    struct ImeTrieKey *unk10C; /* first key of every segment */
    s16 unk110;
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    u8 unk11C[0x0C];
    u8 unk128[0x3D];
    u8 unk165[0x3D];
    u8 unk1A2[0x3D];
    u8 unk1DF[0x3D];
    u8 unk21C[0x3D];
    u8 unk259[0x3D];
    s16 unk296;
    s16 unk298;
    s16 unk29A;
    u8 unk29C[0x20]; /* index numbers, 0xFF terminated */
    u8 unk2BC[0x20];
    u8 unk2DC[0x20];
    struct ImeIndexEntry slots[3]; /* 0x2FC */
    struct ImeIndexEntry index[96]; /* 0x368, 32 per slot */
    s16 unk10E8;
    s16 unk10EA;
    s16 unk10EC;
    s16 unk10EE;
    s16 unk10F0;
    s16 unk10F2;
    u8 unk10F4[0x02];
    u8 unk10F6;
    u8 unk10F7;
    u8 unk10F8[0x20]; /* index numbers, 0xFF terminated */
    struct ImeMorph unk1118;
    s16 unk1128;
    u8 unk112A;
    u8 unk112B;
    u8 unk112C;
    u8 unk112D;
    u8 unk112E;
    u8 unk112F;
    u16 unk1130;
    s16 unk1132;
    u8 pad1134[0x02];
    u16 unk1136;
    struct ImeIndexEntry *unk1138;
    u8 unk113C;
    u8 unk113D;
    u8 unk113E;
    u8 unk113F[4];
    u8 pad1143;
    s16 unk1144;
    s16 unk1146;
    s16 unk1148;
    s16 unk114A;
    s16 unk114C;
    u8 unk114E; /* current 6-byte record of unk116E */
    u8 unk114F;
    u8 unk1150;
    u8 unk1151;
    u8 unk1152;
    u8 unk1153;
    s16 unk1154;
    s16 unk1156;
    s16 unk1158;
    union {
        u8 pad115A[0x08];
        struct {
            s16 unk115A;
            s16 unk115C;
            u8 unk115E[0x04];
        };
    };
    s16 unk1162;
    s16 unk1164;
    s16 unk1166;
    s16 unk1168;
    s16 unk116A;
    s16 unk116C;
    u8 unk116E[0x26]; /* matches of func_000D63F4: 6-byte (mode 1) or 4-byte records */
    s32 unk1194;
    struct ImeInput *unk1198;
    union {
        u8 unk119C[0x24];
        struct {
            u8 pad119C[2];
            u8 unk119E;
            u8 pad119F;
            union {
                u16 unk11A0;
                struct {
                    u8 unk11A0_b;
                    u8 unk11A1;
                };
            };
        };
    };
    u8 unk11C0;
    u8 pad11C1;
    u8 unk11C2;
    u8 pad11C3[0x03];
    u8 unk11C6;
    u8 unk11C7;
    u8 pad11C8[0x0C];
    struct ImeLink links[45]; /* 0x11D4, 15 per slot */
    u16 unk1558;
    union {
        struct {
            u8 unk155A;
            u8 pad155B[0x3D];
        };
        u8 unk155A_arr[0x3E];
    };
    s16 unk1598;
    u16 unk159A;
    u16 unk159C;
    u16 unk159E;
    u16 unk15A0;
    u16 unk15A2;
    s16 unk15A4;
    s16 unk15A6;
    s16 unk15A8;
    s16 unk15AA;
    s16 unk15AC;
    s16 unk15AE;
    s16 unk15B0;
    s16 unk15B2;
    s16 unk15B4;
    u8 unk15B6[0x1E];
    s16 unk15D4;
    s16 unk15D6;
    u16 *unk15D8; /* character -> trie code */
    u16 *unk15DC;
    u8 unk15E0[0x13];
    volatile s8 unk15F3;
    u8 unk15F4[0x7];
    u8 unk15FB[0x33];
    u8 unk162E[11][4];
    u8 unk165A[0x33]; /* clauses handed out: end of the output, of the keys, key kind */
    u8 unk168D[0x33];
    u16 unk16C0[0x33];
    u8 unk1726[0x64]; /* converted keys, their kinds */
    s16 unk178A[0x64];
    u8 unk1852[0x68];
    s16 unk18BA;
    s16 unk18BC;
    s16 unk18BE;
    s16 unk18C0;
    s16 unk18C2;
    s16 unk18C4;
    s16 unk18C6;
    s16 unk18C8;
    s16 unk18CA;
    s16 unk18CC;
    s16 unk18CE;
    u16 unk18D0;
    s16 unk18D2;
    s16 unk18D4;
    s16 unk18D6;
    s16 unk18D8;
    s16 unk18DA;
    s16 unk18DC;
    union {
        u8 pad18DE[0x0C];
        struct {
            s16 unk18DE;
            s16 unk18E0;
            s16 unk18E2;
            s16 unk18E4;
            s16 unk18E6;
            s16 unk18E8;
        };
    };
    s16 unk18EA;
    s16 unk18EC;
    s16 unk18EE;
    s16 unk18F0;
    s16 unk18F2;
    s16 unk18F4;
    s16 unk18F6;
    u16 unk18F8;
    s16 unk18FA;
    u8 unk18FC;
    u8 pad18FD;
    s16 unk18FE;
    s16 unk1900;
    s16 unk1902;
    u8 unk1904[0x06];
    s16 unk190A;
    s16 unk190C;
    s16 unk190E;
    s16 unk1910;
    s16 unk1912;
    s16 unk1914;
    s16 unk1916;
    u8 unk1918;
    u8 unk1919;
    u8 unk191A;
    u8 pad191B;
    u16 unk191C;
    u8 unk191E[0x32];
    u8 unk1950[0x0B];
    u8 unk195B[0x1F];
    u8 unk197A[0x100]; /* candidate texts seen, by hash */
    u8 unk1A7A;
    u8 pad1A7B;
    u16 unk1A7C;
    u8 unk1A7E;
    u8 unk1A7F;
    u8 unk1A80;
    u8 pad1A81;
    s16 unk1A82;
    u16 unk1A84;
    union {
        u8 pad1A86[0x04];
        struct {
            s16 unk1A86;
            s16 unk1A88;
        };
    };
    s16 unk1A8A;
    s16 unk1A8C;
    s16 unk1A8E;
    s16 unk1A90;
    s16 unk1A92;
    s16 unk1A94;
    s16 unk1A96;
    s16 unk1A98;
    u16 unk1A9A;
    u8 unk1A9C;
    u8 pad1A9D[0x01];
    s16 unk1A9E;
    void *unk1AA0;
    void *unk1AA4;
    u8 pad1AA8[0x08];
    u8 *unk1AB0;
    u8 *unk1AB4;
    u8 *unk1AB8;
    struct PafImeSub *unk1ABC;
    u8 unk1AC0[0x68];
    u8 unk1B28[0x3D];
    u8 unk1B65[0x65];
    u8 unk1BCA[0xCA];
    u8 unk1C94[0x68];
    u8 unk1CFC[0x68];
    u8 unk1D64[0x68];
    struct ImeClause clauses[51]; /* 0x1DCC */
    struct ImeClause doneClauses[51]; /* 0x2030 */
    u8 unk2294[0x66];
    union {
        s16 unk22FA;
        s16 unk22FA_arr[0x65]; /* attribute of every converted character */
    };
    u8 unk23C4[0x33]; /* clause starts in the key text */
    u8 unk23F7[0x33]; /* clause starts in the output text */
    u8 unk242A[0x3D];
    u8 unk2467[0x33];
    u8 unk249A[0x3E];
    s16 unk24D8;
    s16 unk24DA;
    s16 unk24DC;
    s16 unk24DE;
    union {
        u8 pad24E0[0x1862];
        struct {
            s16 unk24E0; /* number of segments */
            u8 segText[0x4B0];
            struct ImeMorph morphs[90];
            struct ImeSegment segs[300]; /* 0x2F32 */
        };
    };
    s16 unk3D42;
    union { u8 pad3D44[0x02]; s16 unk3D44; };
    union {
        u8 unk3D46[0x08];
        struct {
            u8 unk3D46_hdr[0x04];
            u8 unk3D4A;
            u8 unk3D4B;
            u16 unk3D4C;
        };
    };
    u8 unk3D4E[0x04];
    s16 unk3D52;
    u8 unk3D54[0x66];
    s16 unk3DBA[0x65];
    u16 unk3E84;
    union { volatile s16 unk3E86; s16 unk3E86_nv; };
    union { volatile s16 unk3E88; s16 unk3E88_nv; };
    u8 unk3E8A[0x04];
    u16 unk3E8E; /* last clause handed out: flags, lengths, key text, key kinds */
    u8 unk3E90;
    u8 unk3E91;
    u8 unk3E92;
    u8 unk3E93[0x15];
    u8 unk3EA8[0x28];
    u8 unk3ED0[0x42];
    u8 unk3F12[0x20];
    u8 unk3F32[0x3E];
    u16 unk3F70;
    u8 unk3F72;
    u8 pad3F73;
    u16 unk3F74;
    s16 unk3F76;
    union {
        u8 pad3F78[0x04];
        struct {
            s16 unk3F78;
            s16 unk3F7A;
        };
    };
    s16 unk3F7C;
    s16 unk3F7E;
    s16 unk3F80;
    u16 unk3F82;
    u8 pad3F84[0x02];
    s16 unk3F86;
    s16 unk3F88;
    u16 unk3F8A[0x65];
    u8 unk4054[0x98];
    s16 unk40EC;
    u8 unk40EE;
    u8 pad40EF;
    s16 unk40F0;
    s16 unk40F2;
    s16 unk40F4;
    s16 unk40F6;
    u8 unk40F8;
    u8 pad40F9;
    union { volatile s16 unk40FA; s16 unk40FA_nv; };
    union {
        u8 pad40FC[0x06];
        struct {
            s16 unk40FC;
            u8 unk40FE[0x04];
        };
    };
    s16 unk4102;
    u8 pad4104[0x02];
    u8 unk4106[0x02];
    union {
        u16 unk4108_w;
        struct {
            u8 unk4108;
            u8 unk4109;
        };
    };
    u8 pad410A[0x02];
    union {
        u8 unk410C_arr[4];
        struct {
            volatile s8 unk410C;
            volatile s8 unk410D;
            volatile s8 unk410E;
            volatile s8 unk410F;
        };
        struct {
            u8 unk410C_nv;
            u8 unk410D_nv;
            u8 unk410E_nv;
            u8 unk410F_nv;
        };
    };
    union {
        u8 unk4110_arr[0x22];
        struct {
            volatile s8 unk4110;
            volatile s8 unk4111;
            u8 pad4112[0x20];
        };
    };
    s16 unk4132;
    s16 unk4134;
    union { u8 pad4136[0x02]; s16 unk4136; };
    union {
        u8 unk4138_arr[0x3E];
        struct {
            volatile s8 unk4138;
            u8 pad4139[0x3D];
        };
    };
    s16 unk4176;
    union {
        u8 pad4178[0x04];
        struct {
            s16 unk4178;
            s16 unk417A;
        };
    };
    union {
        volatile s16 unk417C;
        s16 unk417C_nv;
    };
    union {
        struct {
            volatile s8 unk417E;
            u8 pad417F[0x43];
        };
        struct {
            u8 unk417E_buf[0x11];
            u8 unk418F_buf[0x33];
        };
    };
    union {
        struct {
            volatile s8 unk41C2;
            u8 pad41C3[0x21];
        };
        struct {
            u8 unk41C2_buf[0x11];
            u8 unk41D3_buf[0x11];
        };
    };
    s16 unk41E4;
    u8 unk41E6;
    u8 unk41E7;
    u8 unk41E8;
    u8 pad41E9;
    s16 unk41EA;
    s16 unk41EC;
    u16 unk41EE;
    u8 pad41F0;
    u8 unk41F1;
    u8 unk41F2;
    u8 pad41F3[0x01];
    u16 unk41F4;
    u8 unk41F6;
    u8 unk41F7;
    u8 unk41F8;
    u8 unk41F9;
    s16 unk41FA[0x1E];
    u8 unk4236[0x1E];
    u8 unk4254[0x1E];
    u16 unk4272;
    union {
        u8 pad4274[0x28];
        struct {
            s16 unk4274;
            s16 unk4276;
            s16 unk4278;
            s16 unk427A;
            u8 *unk427C;
            u8 *unk4280;
            struct ImeClause *unk4284;
            s16 unk4288;
            s16 unk428A;
            u8 *unk428C;
            u8 *unk4290;
            s16 unk4294;
            u8 unk4296;
            u8 unk4297;
        };
    };
    u8 *unk429C;
    s16 unk42A0;
    u16 unk42A2;
    u16 unk42A4;
    u16 unk42A6;
    union {
        u8 pad42A8[0x08];
        struct {
            s16 unk42A8;
            s16 unk42AA;
            s16 unk42AC;
            s16 unk42AE;
        };
    };
    u8 *unk42B0;
    s16 unk42B4;
    s16 unk42B6;
    s16 unk42B8;
    s16 unk42BA;
    s16 unk42BC;
    s16 unk42BE;
    s16 unk42C0;
    u8 pad42C2[0x02];
    struct ImeWordDict dicts[5]; /* unk42BC used */
    u8 dictBufs[5][0x800]; /* 0x451C */
    struct ImeWordDict userDict; /* 0x6D1C */
    u8 unk6D94[0x04];
    s16 unk6D98;
    union {
        u8 pad6D9A[0x12];
        struct {
            s16 unk6D9A;
            s16 unk6D9C;
            s16 unk6D9E;
            s16 unk6DA0;
            s16 unk6DA2;
            s16 unk6DA4;
            s16 unk6DA6;
            s16 unk6DA8;
            s16 unk6DAA;
        };
    };
    s16 unk6DAC;
    u16 unk6DAE[0x65];
    u8 unk6E78[0x98];
    struct ImeFileOps file; /* 0x6F10 */
    u8 unk6F20[0x3C];
    u8 unk6F5C[0xB0];
    u8 unk700C[0x200];
    u8 unk720C[0x400];
    u8 unk760C[0x200];
    u8 pad780C[0x1800];
    u8 unk900C[0x800];
    u8 pad980C[0x1014];
    s32 unkA820;
    s32 unkA824;
    s32 unkA828;
    u8 unkA82C[0x100];
    s16 unkA92C;
    u8 padA92E[0x02];
    struct PafImeInitED unkA930;
    void *unkA950;
    u8 unkA954[0x56B0];
    u8 unk10004[0x400];
    u8 unk10404[0xD86]; /* unk3F86 long */
    s16 unk1118A;
    s16 unk1118C;
};
typedef char chk_PafImeEngine[(sizeof(struct PafImeEngine) == 0x11190) ? 1 : -1];

struct Unk_func_00124BE0_0 {
    u8 pad0[0xDBC];
    struct PafImeCtx *unkDBC;
};

struct Unk_func_00124CA4_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124CE0_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124D28_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124D70_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124DA0_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124F34_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124F64_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124F94_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124FC4_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00124FF4_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00125024_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00139724_temp_s0 {
    u8 pad0[0x4];
    s16 unk4;
    u8 pad6[0x22];
    s16 unk28;
    u8 pad2A[0x2];
    s32 unk2C;
};

struct Unk_func_001449CC_0 {
    u8 pad0[0x4];
    struct Unk_func_001449CC_temp_s0 *unk4;
};

struct Unk_func_001449CC_temp_s0 {
    u8 pad0[0x3A74];
    s32 unk3A74;
};

struct Unk_func_001478D0_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0014861C_0 {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad7[0x1];
    u8 unk8;
};

struct Unk_func_00149554_0 {
    struct Unk_func_00149554_temp_a0 *unk0;
    s32 unk4;
    u8 pad8[0x1CB0];
    u16 unk1CB8;
};

struct Unk_func_00149554_temp_a0 {
    u8 pad0[0xE];
    u16 unkE;
};

struct Unk_func_0014981C_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 (*unkC)(s32, M2C_UNK);
};

struct Unk_func_0014A000_0 {
    u8 pad0[0x1F80];
    s32 unk1F80;
};

struct Unk_func_0014A020_0 {
    u8 pad0[0x1F80];
    s32 unk1F80;
};

struct Unk_func_0014A4E8_0 {
    u8 pad0[0x3C60];
    u16 unk3C60;
};

struct Unk_func_0014E2FC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0014EC0C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00152108_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00152EC0_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00152F40_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00152F64_0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct Unk_func_00152F88_0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct Unk_func_00152F9C_0 {
    u8 pad0[0x94];
    s32 unk94;
};

struct Unk_func_00152FC0_0 {
    u8 pad0[0x94];
    s32 unk94;
};

struct Unk_func_00152FD4_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00152FF8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0015301C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00153040_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_00153054_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00153068_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_0015307C_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00153090_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0015383C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00154584_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0015573C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00155790_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00155A98_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00155AAC_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00155AC0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00155D04_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_001564A0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00156D54_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00156D68_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_001573F8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_001578AC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_001578CC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0015792C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00158018_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_001582DC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_001582FC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00158358_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0015836C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_001583CC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_001583E0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_001584C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00158A80_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00158ADC_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00158B08_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00158B84_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00158B98_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0015A210_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0015A244_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0015A2A0_var_v1 {
    void *unk0;
    s32 unk4;
};

struct Unk_func_0015AC44_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0015ACD0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0015ACE4_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0015B3C8_0 {
    u8 pad0[0x4];
    u32 unk4;
};

struct Unk_func_0015B40C_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0015B41C_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0015B430_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0015B440_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0015B454_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0015B464_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0015B478_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0015B488_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0015B4C0_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_0015B720_0 {
    u8 pad0[0x64];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
};

struct Unk_func_0015B748_0 {
    u8 pad0[0x70];
    s32 unk70;
};

struct Unk_func_0015B764_0 {
    u8 pad0[0x74];
    s32 unk74;
    s32 unk78;
};

struct Unk_func_0015B788_0 {
    u8 pad0[0x7C];
    s32 unk7C;
    s32 unk80;
};

struct Unk_func_0015B7AC_0 {
    u8 pad0[0x84];
    s32 unk84;
    s32 unk88;
};

struct Unk_func_0015D9E8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_001689B4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_001689DC_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00168A04_0 {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_0016962C_0 {
    u8 pad0[0x20];
    struct Unk_func_0016962C_temp_a0 *unk20;
    u8 pad24[0x4];
    void *unk28;
};

struct Unk_func_0016962C_temp_a0 {
    u8 pad0[0x19];
    u8 unk19;
};

struct Unk_func_001696B0_0 {
    u8 pad0[0x28];
    struct Unk_func_001696B0_temp_a0 *unk28;
    void *unk2C;
};

struct Unk_func_001696B0_temp_a0 {
    u8 pad0[0x11];
    u8 unk11;
};

struct Unk_func_00169784_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_001697B8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_001697EC_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0016980C_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0016982C_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00169860_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_001698E4_0 {
    u8 pad0[0x30];
    u8 * unk30;
};

struct Unk_func_001698F8_0 {
    u8 pad0[0x30];
    struct Unk_Unk_func_001698F8_0_30 *unk30;
};

struct Unk_func_0016990C_0 {
    u8 pad0[0x30];
    struct Unk_Unk_func_0016990C_0_30 *unk30;
};

struct Unk_func_00169B1C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0016B04C_0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_0016B064_0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
};

struct Unk_jchuff_flush_bits_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_jcphuff_flush_bits_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
};

struct Unk_multiply_0 {
    s32 unk0;
    u8 pad4[0x184];
    s32 unk188;
};

struct Unk_png_do_swap_0 {
    s32 unk0;
    u8 pad4[0x5];
    u8 unk9;
    u8 unkA;
};

struct Unk_png_do_unpack_0 {
    u32 unk0;
    s32 unk4;
    u8 pad8[0x1];
    u8 unk9;
    u8 unkA;
    s8 unkB;
};

struct Unk_png_get_asm_flags_0 {
    u8 pad0[0x5FC];
    s32 unk5FC;
};

struct Unk_png_get_compression_buffer_size_0 {
    u8 pad0[0x470];
    s32 unk470;
};

struct Unk_png_get_mmx_bitdepth_threshold_0 {
    u8 pad0[0x5F5];
    u8 unk5F5;
};

struct Unk_png_get_mmx_rowbytes_threshold_0 {
    u8 pad0[0x5F8];
    s32 unk5F8;
};

struct Unk_png_get_rgb_to_gray_status_0 {
    u8 pad0[0x5E4];
    u8 unk5E4;
};

struct Unk_png_get_user_chunk_ptr_0 {
    u8 pad0[0x5D4];
    s32 unk5D4;
};

struct Unk_png_get_user_height_max_0 {
    u8 pad0[0x624];
    s32 unk624;
};

struct Unk_png_get_user_transform_ptr_0 {
    u8 pad0[0x420];
    s32 unk420;
};

struct Unk_png_get_user_width_max_0 {
    u8 pad0[0x620];
    s32 unk620;
};

struct Unk_png_set_invert_alpha_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_png_set_invert_mono_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_png_set_swap_alpha_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_png_set_user_transform_info_0 {
    u8 pad0[0x420];
    s32 unk420;
    s8 unk424;
    s8 unk425;
};

struct Unk_reset_error_mgr_temp_v0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x54];
    s32 unk6C;
};

struct Unk_scePaf_01CF521E_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_scePaf_05073826_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_0598FFD6_0 {
    u8 pad0[0x42];
    s16 unk42;
    s16 unk44;
};

struct Unk_scePaf_08DD2D50_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_scePaf_0B0959FC_0 {
    s32 * unk0;
    u32 unk4;
};

struct Unk_scePaf_0B4C0DB6_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_scePaf_0FFA3ECE_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_1232B7A3_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
    u8 pad1EC[0x148];
    s8 unk334;
};

struct Unk_scePaf_1A1F232F_0 {
    u8 pad0[0x4EC];
    s8 unk4EC;
};

struct Unk_scePaf_1A468B86_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_scePaf_1B043852_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_scePaf_2120282A_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_21A0C6E0_temp_a0 {
    u8 pad0[0xB0];
    s32 unkB0;
    s32 unkB4;
};

struct Unk_scePaf_224C33F0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_22B0D7D8_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_2313DDCA_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_scePaf_2A5DDF04_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_scePaf_2A5DDF04_0_1E8 *unk1E8;
};

struct Unk_scePaf_3481F595_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_scePaf_3DBE861F_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_409E25A3_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_4129A915_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
};

struct Unk_scePaf_44EB8C62_0 {
    struct Unk_Unk_scePaf_44EB8C62_0_0 *unk0;
    u8 pad4[0x340];
    s32 unk344;
    s32 unk348;
    s32 unk34C;
};

struct Unk_scePaf_49CE42F7_0 {
    u8 pad0[0x1C0];
    u8 unk1C0;
};

struct Unk_scePaf_4C5F6657_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_4D810FDC_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_4EA868E6_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_scePaf_4FC2470C_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_scePaf_539F2583_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_scePaf_5470B915_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_scePaf_55CC4749_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_5775283A_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_scePaf_58BFC2AC_0 {
    u8 pad0[0x230];
    s32 unk230;
    s32 unk234;
    s32 unk238;
    s32 unk23C;
};

struct Unk_scePaf_58BFC2AC_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_scePaf_5A8D4BDB_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_5CE11C03_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_6141934B_0 {
    u8 pad0[0x700];
    s32 unk700;
};

struct Unk_scePaf_680513D9_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_scePaf_6A772BF7_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_6B678D44_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_6C6979F0_0 {
    u8 pad0[0x98];
    s32 unk98;
};

struct Unk_scePaf_6CF44237_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_6E1B5B50_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_scePaf_6E1B5B50_0_1E8 *unk1E8;
};

struct Unk_scePaf_7116224C_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_scePaf_7116224C_0_1E8 *unk1E8;
};

struct Unk_scePaf_75062BCF_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_scePaf_7796B70B_temp_a0 {
    u8 pad0[0x174];
    s32 unk174;
};

struct Unk_scePaf_79F4AE65_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_8159EB28_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_84913A3A_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_86A5AE7D_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_86B41BA3_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_scePaf_87E5F9C7_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    s32 unkA4;
};

struct Unk_scePaf_89582FD0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_8A51BA1E_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_8CDEDC6F_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_8D7FC7DB_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
    u8 pad1EC[0x148];
    s8 unk334;
};

struct Unk_scePaf_905CF2A7_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_95708BC0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_A3761F27_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_A4B48F00_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_A574DB92_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_ABCBC1C5_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_AEEF2A7C_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_B6F52424_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_B884B031_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_scePaf_B9BE69FD_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
    u8 pad1EC[0x148];
    s8 unk334;
};

struct Unk_scePaf_BA6B8B02_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_BAA76FDE_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_BFFAEE83_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_scePaf_BFFAEE83_0_1E8 *unk1E8;
};

struct Unk_scePaf_C07B7162_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_C1579C1D_temp_a0 {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
};

struct Unk_scePaf_C1F72218_0 {
    u32 unk0;
    u32 unk4;
    s32 unk8;
};

struct Unk_scePaf_C2E4423A_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_scePaf_C6624F24_0 {
    u8 pad0[0x430];
    s32 unk430;
    u8 pad434[0xB3];
    u8 unk4E7;
};

struct Unk_scePaf_C85155C9_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_C933B3C5_0 {
    u8 pad0[0x35C];
    s32 unk35C;
};

struct Unk_scePaf_CA5EF446_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_scePaf_CA8CDF32_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_CAF05F1D_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_scePaf_CFAF88AB_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_D153385E_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_D1EE972C_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
};

struct Unk_scePaf_D34D0B82_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_D4C6CC7A_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_scePaf_D6CD39AF_0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_scePaf_D7E925A1_temp_a0 {
    u8 pad0[0x13C];
    s32 unk13C;
};

struct Unk_scePaf_D8739C4C_temp_a0 {
    u8 pad0[0x13C];
    s32 unk13C;
};

struct Unk_scePaf_DB1549DF_0 {
    u8 pad0[0x42C];
    s32 unk42C;
};

struct Unk_scePaf_DC8B0309_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_DE75C2BA_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_DEF9EBE7_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_DFB912CB_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_E15A64EA_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_EB346F51_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_scePaf_EB5BDCE1_temp_a0 {
    u8 pad0[0xC8];
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
};

struct Unk_scePaf_ED2DF238_temp_a0 {
    u8 pad0[0xC0];
    s32 unkC0;
    s32 unkC4;
};

struct Unk_scePaf_EE10AEF1_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_F23F3226_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_F609FA81_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_scePaf_F639E5E1_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_F89014B3_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_FA758B05_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_FA78AF39_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_FA87D725_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_scePaf_FCABD0E7_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_vt_func_0005C508_arg0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_vt_func_0005C508_arg1 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_vt_func_000C754C_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_000C99E0_temp_a0 {
    u8 pad0[0x98];
    M2C_UNK (*unk98)(void **, M2C_UNK, s32);
};

struct Unk_vt_func_000DA424_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_000DA448_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_000DA46C_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_000DA4B4_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_000DA4D8_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_000DA4FC_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_000DD9C8_temp_v0 {
    u8 pad0[0xBC];
    M2C_UNK (*unkBC)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_func_000EA4DC_temp_v0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **, s32, s32);
};

struct Unk_vt_func_000EA528_temp_v0 {
    u8 pad0[0x74];
    M2C_UNK (*unk74)(void **, s32);
};

struct Unk_vt_func_000EA570_temp_v0 {
    u8 pad0[0x78];
    M2C_UNK (*unk78)(void **, s32, s32);
};

struct Unk_vt_func_000EEDD0_arg0 {
    u8 pad0[0x5C + LAYOUT_200_P4];
    M2C_UNK (*unk60)(void **);
};

struct Unk_vt_func_000F6184_temp_v1 {
    u8 pad0[0x84];
    s32 (*unk84)(void **);
};

struct Unk_vt_func_000FC018_temp_v1 {
    u8 pad0[0x84];
    s32 (*unk84)(void **);
};

struct Unk_vt_func_000FCC8C_temp_a0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)(void **);
};

struct Unk_vt_scePaf_4EA868E6_temp_v1 {
    u8 pad0[0x74];
    s32 (*unk74)(void **);
};

struct Unk_vt_scePaf_C2E4423A_temp_v1 {
    u8 pad0[0x7C];
    s32 (*unk7C)(void **);
};

typedef void (*func_ptr)(void);

struct Unk_func_00050144_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_00050144_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0006158C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

#ifndef __cplusplus
typedef struct Class_00126170 Class_00126170;
typedef struct Class_00126230 Class_00126230;
typedef struct Class_00126EC8 Class_00126EC8;
typedef struct Class_00126EC8_2 Class_00126EC8_2;
typedef struct Class_001270A0 Class_001270A0;
typedef struct Class_001270BC Class_001270BC;
typedef struct Class_0012EA98 Class_0012EA98;
typedef struct Class_001318A0 Class_001318A0;
typedef struct Class_0016AAE0 Class_0016AAE0;
typedef struct Class_0016EE58 Class_0016EE58;
typedef struct Class_0016F100 Class_0016F100;
typedef struct Class_0016F138 Class_0016F138;
typedef struct Class_0016F170 Class_0016F170;
typedef struct Class_0016F1A8 Class_0016F1A8;
typedef struct Class_0016F1E0 Class_0016F1E0;
typedef struct Class_0016F218 Class_0016F218;
typedef struct Class_0016F288 Class_0016F288;
typedef struct Class_0016F2C0 Class_0016F2C0;
typedef struct Class_0016F3B8 Class_0016F3B8;
typedef struct Class_0016F5D8 Class_0016F5D8;
typedef struct Class_0016F610 Class_0016F610;
typedef struct Class_0016F648 Class_0016F648;
typedef struct Class_0016F680 Class_0016F680;
typedef struct Class_0016F6B8 Class_0016F6B8;
typedef struct Class_0016FCD0 Class_0016FCD0;
typedef struct Class_0016FE50 Class_0016FE50;
typedef struct Class_0016FFC0 Class_0016FFC0;
typedef struct Class_00170570 Class_00170570;
typedef struct Class_00171640 Class_00171640;
typedef struct Class_00171684 Class_00171684;
typedef struct Class_001716C0 Class_001716C0;
typedef struct Class_00171704 Class_00171704;
typedef struct Class_00171704_2 Class_00171704_2;
typedef struct Class_00171704_3 Class_00171704_3;
typedef struct Class_00171704_4 Class_00171704_4;
typedef struct Class_00171704_5 Class_00171704_5;
typedef struct Class_00171704_6 Class_00171704_6;
typedef struct Class_00171704_7 Class_00171704_7;
typedef struct Class_001717B4 Class_001717B4;
typedef struct Class_001717B4_2 Class_001717B4_2;
typedef struct Class_001717B4_3 Class_001717B4_3;
typedef struct Class_00171880 Class_00171880;
typedef struct Class_001718F0 Class_001718F0;
typedef struct Class_001909D0 Class_001909D0;
typedef struct Class_00199150 Class_00199150;
typedef struct Class_00199160 Class_00199160;
typedef struct Class_0019A170 Class_0019A170;
typedef struct Class_0019A3B8 Class_0019A3B8;
typedef struct Class_0019A3B8_2 Class_0019A3B8_2;
typedef struct Class_0019A4A0 Class_0019A4A0;
typedef struct Class_0019A6C0 Class_0019A6C0;
typedef struct Class_0019A7B8 Class_0019A7B8;
typedef struct Class_0019AA20 Class_0019AA20;
typedef struct Class_0019AB08 Class_0019AB08;
typedef struct Class_0019AD38 Class_0019AD38;
typedef struct Class_0019AE48 Class_0019AE48;
typedef struct Class_0019AE48_2 Class_0019AE48_2;
typedef struct Class_0019B058 Class_0019B058;
typedef struct Class_0019B2A8 Class_0019B2A8;
typedef struct Class_0019B548 Class_0019B548;
typedef struct Class_0019D238 Class_0019D238;
typedef struct Class_0019D328 Class_0019D328;
typedef struct Class_0019D390 Class_0019D390;
typedef struct Cond Cond;
typedef struct CriticalSection CriticalSection;
typedef struct DateTime DateTime;
typedef struct Framework Framework;
typedef struct Image Image;
typedef struct ImageExtent ImageExtent;
typedef struct ImageRect ImageRect;
typedef struct MiconPointee MiconPointee;
typedef struct PSJSAttrMap PSJSAttrMap;
typedef struct PSJSContext PSJSContext;
typedef struct PSJSError PSJSError;
typedef struct PSJSExec PSJSExec;
typedef struct PSJSExecImpl PSJSExecImpl;
typedef struct PSJSHeap PSJSHeap;
typedef struct PSJSObject PSJSObject;
typedef struct PSJSPage PSJSPage;
typedef struct PSJSValue PSJSValue;
typedef struct PSJSValueArray PSJSValueArray;
typedef struct PSJSValueImpl PSJSValueImpl;
typedef struct PSJSValueList PSJSValueList;
typedef struct PafDispatchLock PafDispatchLock;
typedef struct PafSemaLock PafSemaLock;
typedef struct PhAppearXmItem PhAppearXmItem;
typedef struct PhApplication PhApplication;
typedef struct PhButton PhButton;
typedef struct PhCamera PhCamera;
typedef struct PhClock PhClock;
typedef struct PhEvent PhEvent;
typedef struct PhIPAddr PhIPAddr;
typedef struct PhInfoList PhInfoList;
typedef struct PhItemSpin PhItemSpin;
typedef struct PhLabelText PhLabelText;
typedef struct PhList PhList;
typedef struct PhMenuList PhMenuList;
typedef struct PhMicon PhMicon;
typedef struct PhModel PhModel;
typedef struct PhNumSpin PhNumSpin;
typedef struct PhPlane PhPlane;
typedef struct PhProgress PhProgress;
typedef struct PhScroll PhScroll;
typedef struct PhSpin PhSpin;
typedef struct PhText PhText;
typedef struct PhTimer PhTimer;
typedef struct PhXmBar PhXmBar;
typedef struct PhXmItem PhXmItem;
typedef struct PhXmList PhXmList;
typedef struct SurfaceBase SurfaceBase;
typedef struct SurfaceCLUT SurfaceCLUT;
typedef struct SyncCall SyncCall;
typedef struct Thread Thread;
typedef struct psjsname psjsname;
typedef struct psjsname_impl psjsname_impl;
typedef struct psjsstring psjsstring;
typedef struct psjsstring_impl psjsstring_impl;
struct Class_00126170 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_00126230 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_00126EC8 {
    void *vptr;
    s32 unk4;
};
struct Class_00126EC8_2 {
    void *vptr;
};
struct Class_001270A0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_001270BC {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_0012EA98 {
    void *vptr;
};
struct Class_001318A0 {
    void *vptr;
};
struct Class_0016AAE0 {
    void *vptr;
    s32 unk4;
};
struct Class_0016EE58 {
    void *vptr;
};
struct Class_0016F100 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F138 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F170 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F1A8 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F1E0 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F218 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F288 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016F2C0 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016F3B8 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
};
struct Class_0016F5D8 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016F610 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016F648 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016F680 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016F6B8 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    s32 unk20;
};
struct Class_0016FCD0 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016FE50 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_0016FFC0 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_00170570 {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct Class_00171640 {
    void *vptr;
    s32 unk4;
};
struct Class_00171684 {
    void *vptr;
    s32 unk4;
};
struct Class_001716C0 {
    void *vptr;
    s32 unk4;
};
struct Class_00171704 {
    void *vptr;
};
struct Class_00171704_2 {
    void *vptr;
};
struct Class_00171704_3 {
    void *vptr;
};
struct Class_00171704_4 {
    void *vptr;
};
struct Class_00171704_5 {
    void *vptr;
};
struct Class_00171704_6 {
    void *vptr;
};
struct Class_00171704_7 {
    void *vptr;
};
struct Class_001717B4 {
    void *vptr;
    s32 unk4;
};
struct Class_001717B4_2 {
    void *vptr;
    s32 unk4;
};
struct Class_001717B4_3 {
    void *vptr;
    s32 unk4;
};
struct Class_00171880 {
    void *vptr;
    u8 pad4[0x650];
    s32 unk654;
};
struct Class_001718F0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_001909D0 {
    void *vptr;
};
struct Class_00199150 {
    void *vptr;
};
struct Class_00199160 {
    void *vptr;
};
struct Class_0019A170 {
    void *vptr;
};
struct Class_0019A3B8 {
    void *vptr;
};
struct Class_0019A3B8_2 {
    void *vptr;
};
struct Class_0019A4A0 {
    void *vptr;
};
struct Class_0019A6C0 {
    void *vptr;
};
struct Class_0019A7B8 {
    void *vptr;
};
struct Class_0019AA20 {
    void *vptr;
};
struct Class_0019AB08 {
    void *vptr;
};
struct Class_0019AD38 {
    void *vptr;
};
struct Class_0019AE48 {
    void *vptr;
};
struct Class_0019AE48_2 {
    void *vptr;
    u8 pad4[0x36C];
    s32 unk370;
};
struct Class_0019B058 {
    void *vptr;
};
struct Class_0019B2A8 {
    void *vptr;
};
struct Class_0019B548 {
    void *vptr;
};
struct Class_0019D238 {
    void *vptr;
};
struct Class_0019D328 {
    void *vptr;
};
struct Class_0019D390 {
    void *vptr;
};
struct Cond {
    void *vptr;
};
struct CriticalSection {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct Image {
    void *vptr;
};
struct ImageExtent {
    void *vptr;
};
struct ImageRect {
    void *vptr;
};
struct MiconPointee {
    void *vptr;
};
struct PSJSAttrMap {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct PSJSContext {
    void *vptr;
};
struct PSJSError {
    void *vptr;
};
struct PSJSExec {
    void *vptr;
};
struct PSJSExecImpl {
    void *vptr;
};
struct PSJSHeap {
    void *vptr;
};
struct PSJSObject {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct PSJSPage {
    void *vptr;
};
struct PSJSValue {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct PSJSValueArray {
    void *vptr;
};
struct PSJSValueImpl {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct PSJSValueList {
    void *vptr;
};
struct PafDispatchLock {
    void *vptr;
};
struct PafSemaLock {
    void *vptr;
};
struct PhAppearXmItem {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhButton {
    void *vptr;
};
struct PhCamera {
    void *vptr;
};
struct PhClock {
    void *vptr;
};
struct PhEvent {
    void *vptr;
    u8 pad4[0x4];
    u32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct PhIPAddr {
    void *vptr;
};
struct PhInfoList {
    void *vptr;
};
struct PhItemSpin {
    void *vptr;
};
struct PhLabelText {
    void *vptr;
};
struct PhList {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
};
struct PhMicon {
    void *vptr;
};
struct PhModel {
    void *vptr;
};
struct PhNumSpin {
    void *vptr;
};
struct PhPlane {
    void *vptr;
};
struct PhProgress {
    void *vptr;
};
struct PhScroll {
    void *vptr;
};
struct PhSpin {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct PhTimer {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
};
struct PhXmBar {
    void *vptr;
};
struct PhXmItem {
    void *vptr;
};
struct PhXmList {
    void *vptr;
    u8 pad4[0x32C];
    s32 unk330;
    u8 pad334[0x8];
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x5D];
    u8 unk3A9;
    u8 pad3AA[0x6];
    s32 unk3B0;
};
struct SurfaceBase {
    void *vptr;
};
struct SyncCall {
    void *vptr;
};
struct Thread {
    void *vptr;
};
struct psjsname {
    void *vptr;
};
struct psjsname_impl {
    void *vptr;
};
struct psjsstring {
    void *vptr;
    s32 unk4;
};
struct psjsstring_impl {
    void *vptr;
    s32 unk4;
};
#endif

extern M2C_UNK D_0011F128;
extern M2C_UNK D_00124FE8;
extern M2C_UNK D_0012600C;
#if FW_VERSION <= 152
extern M2C_UNK D_00126170;
#endif
extern M2C_UNK D_001261A0;
extern M2C_UNK D_001261D8;
extern M2C_UNK D_001261E4;
extern s32 D_001268D4;
extern u8 D_001268E0;
extern s32 D_001268EC;
extern M2C_UNK D_00126EA4;
extern s32 D_00126EC8;
extern M2C_UNK D_001270A0;
extern M2C_UNK D_001270BC;
extern M2C_UNK D_001270D8;
extern s32 D_00127134;
extern s32 D_00127148;
extern s32 D_0012D358;
extern s32 D_0012EA98;
extern u8 D_00131BA8[];
extern u16 D_00135080[];
#if FW_VERSION <= 152
extern const u8 D_00135372[];
#endif
extern M2C_UNK D_001353F2;
extern s32 D_00138860;
extern s8 D_00138868;
extern M2C_UNK D_0013886C;
extern M2C_UNK D_00138878;
extern s32 D_00138A54;
extern s32 D_00138CC5;
extern struct PafMemHooks D_00138F34;
extern s32 D_00138F4C;
extern s32 D_00138F5C;
extern s32 D_00138F94;
extern s32 D_00138F9C;
extern s32 D_00138FA0;
extern s32 D_001397B0;
#if FW_VERSION <= 152
extern s32 D_001397E8;
#endif
extern void *D_00139804;
#if FW_VERSION <= 152
extern u8 D_0013BA10;
#endif
extern s32 D_0013BA34;
#ifdef __cplusplus
struct LinkNode_BA20 { LinkNode_BA20 *a; LinkNode_BA20 *b; };
extern LinkNode_BA20 D_0013BA20;
extern LinkNode_BA20 D_0013BA28;
extern s32 D_0013BA30;
#endif
extern s32 D_0013BAB8;
extern s32 D_0013BABC;
extern M2C_UNK D_0013BAEC;
extern s32 D_0013F6FC;
extern struct PafImeEngine D_00162460;
extern M2C_UNK D_00163620;
extern s16 D_00163D2E;
extern s16 D_00163D36;
extern struct PafImeCtx *D_00163F1C;
extern s16 D_0016655A;
extern M2C_UNK D_001665DE;
extern s16 D_00166644;
extern s16 D_00166654;
extern M2C_UNK D_0016666C;
extern M2C_UNK D_001668C4;
extern M2C_UNK D_00166C34;
extern M2C_UNK D_0016917C;
extern M2C_UNK D_001692E8;
extern M2C_UNK D_0016931C;
extern M2C_UNK D_00169350;
extern M2C_UNK D_00169A78;
extern M2C_UNK D_00169B78;
extern M2C_UNK D_0016A160;
extern M2C_UNK D_0016A16C;
extern M2C_UNK D_0016A174;
extern M2C_UNK D_0016A46C;
extern M2C_UNK D_0016A838;
extern M2C_UNK D_0016AAE0;
extern s32 D_0016B3B8;
extern M2C_UNK D_0016B3C4;
extern s32 D_0016B3F0;
extern s32 D_0016B3F4;
extern void *D_0016B408;
extern s32 D_0016B40C;
extern func_ptr D_0016E474[];
extern char D_0016EDF0[];
extern char D_0016EE14[];
extern M2C_UNK D_0016EE58;
extern M2C_UNK D_0016EE68;
extern M2C_UNK D_0016EFE0;
extern M2C_UNK D_0016EFF4;
extern M2C_UNK D_0016F010;
extern M2C_UNK D_0016F020;
extern M2C_UNK D_0016F034;
extern M2C_UNK D_0016F090;
extern M2C_UNK D_0016F0A4;
extern M2C_UNK D_0016F0BC;
extern M2C_UNK D_0016F0D4;
#if FW_VERSION <= 152
extern M2C_UNK D_0016F2C0;
#endif
extern M2C_UNK D_0016F2F0;
extern M2C_UNK D_0016F328;
#if FW_VERSION <= 152
extern M2C_UNK D_0016F3B8;
#endif
extern M2C_UNK D_0016F3E8;
extern M2C_UNK D_0016F3F8;
extern M2C_UNK D_0016F404;
extern M2C_UNK D_0016F410;
extern M2C_UNK D_0016F41C;
#if FW_VERSION <= 152
extern M2C_UNK D_0016F5D8;
#endif
extern M2C_UNK D_0016F610;
#if FW_VERSION <= 152
extern char D_0016F680[];
#endif
#if FW_VERSION <= 152
extern M2C_UNK D_0016F6B8;
#endif
extern M2C_UNK D_0016FC7C;
extern M2C_UNK D_0016FD08;
extern M2C_UNK D_0016FE80;
extern M2C_UNK D_001702B8;
extern s32 D_001703B0;
#if FW_VERSION <= 152
extern M2C_UNK D_001704C0;
#endif
extern M2C_UNK D_001704F0;
extern M2C_UNK D_001705A0;
#if FW_VERSION <= 152
extern M2C_UNK D_00170818;
#endif
extern M2C_UNK D_00170D48;
extern M2C_UNK D_00170F2C;
extern M2C_UNK D_00170F78;
extern M2C_UNK D_00171190;
extern M2C_UNK D_00171338;
extern M2C_UNK D_0017135C;
extern M2C_UNK D_00171380;
extern M2C_UNK D_001714B0;
extern M2C_UNK D_00171564;
extern M2C_UNK D_0017158C;
extern M2C_UNK D_001715A8;
extern M2C_UNK D_001715C4;
extern M2C_UNK D_001715E0;
extern M2C_UNK D_00171640;
extern M2C_UNK D_00171684;
extern M2C_UNK D_001716C0;
extern M2C_UNK D_00171704;
extern s32 D_001717B4;
extern M2C_UNK D_00171880;
extern M2C_UNK D_001718F0;
extern s32 D_00171A5C;
extern M2C_UNK D_00172674;
extern M2C_UNK D_00173720;
extern u16 D_00174958;
extern u16 D_0017495C;
extern s16 D_0017495E;
extern u16 D_00174962;
extern u16 D_00174980;
extern u8 D_001749A8;
extern u8 D_00174A22;
extern u8 D_00174A9C;
extern u8 D_00174B7C[];
extern M2C_UNK D_00175084;
extern M2C_UNK D_001750B8;
extern M2C_UNK D_001750EC;
extern M2C_UNK D_0017581C;
extern M2C_UNK D_0017591C;
extern u8 D_00175A1C[];
extern u8 D_00175A40[];
extern u8 D_00175A54[];
extern u8 D_00175DDA;
extern u16 D_00175E2A;
extern u16 D_00175E2C;
extern s16 D_00175E2E;
extern s16 D_00175E30;
extern M2C_UNK D_00175EAE;
extern M2C_UNK D_00175EB2;
extern u8 D_00175EDB;
extern M2C_UNK D_00175EFC;
extern M2C_UNK D_00175F08;
extern u8 D_00175F0E;
extern M2C_UNK D_00175F10;
extern u16 D_00175F42;
extern M2C_UNK D_001760D2;
#if FW_VERSION <= 152
extern s16 D_0017613A;
#endif
#if FW_VERSION <= 152
extern s16 D_0017613C;
#endif
#if FW_VERSION <= 152
extern s16 D_0017613E;
#endif
#if FW_VERSION <= 152
extern s16 D_00176140;
#endif
extern u16 D_00176142;
extern u8 D_00176144;
#if FW_VERSION <= 152
extern s16 D_00176146;
#endif
extern s16 D_00176148;
#if FW_VERSION <= 152
extern u16 D_00176156;
#endif
#if FW_VERSION <= 152
extern s16 D_0017615A;
#endif
#if FW_VERSION <= 152
extern u16 D_0017615E;
#endif
extern s16 D_00176160;
extern u16 D_00176162;
#if FW_VERSION <= 152
extern s16 D_00176164;
#endif
extern u16 D_00176166;
#if FW_VERSION <= 152
extern s16 D_00176168;
#endif
#if FW_VERSION <= 152
extern s16 D_0017616A;
#endif
extern u16 D_0017616C;
extern s16 D_00176174;
extern u16 D_00176178;
#if FW_VERSION <= 152
extern u16 D_0017617E;
#endif
#if FW_VERSION <= 152
extern u8 D_00176184;
#endif
#if FW_VERSION <= 152
extern s16 D_0017618A;
#endif
#if FW_VERSION <= 152
extern s16 D_0017618C;
#endif
extern s16 D_0017618E;
extern u16 D_00176190;
extern u16 D_00176194;
extern M2C_UNK D_001761FA;
#if FW_VERSION <= 152
extern u16 D_001762FC;
#endif
#if FW_VERSION <= 152
extern u8 D_001762FE;
#endif
#if FW_VERSION <= 152
extern u8 D_001762FF;
#endif
#if FW_VERSION <= 152
extern u8 D_00176300;
#endif
extern s16 D_00176310;
extern u16 D_00176312;
extern s16 D_00176314;
extern u8 D_00176318;
#if FW_VERSION <= 152
extern u8 D_0017631C;
#endif
extern M2C_UNK D_001763E5;
extern M2C_UNK D_0017644A;
extern M2C_UNK D_00176514;
extern M2C_UNK D_001765E3;
extern M2C_UNK D_001765E4;
extern u8 D_00176640;
#if FW_VERSION <= 152
extern u8 D_0017664C;
#endif
extern u16 D_0017664E;
extern M2C_UNK D_00176B14;
extern M2C_UNK D_00176B7A;
extern M2C_UNK D_00176C43;
extern M2C_UNK D_00176C44;
extern u8 D_00176C45;
extern M2C_UNK D_00176C76;
extern M2C_UNK D_00176C77;
extern u8 D_00176C78;
#if FW_VERSION <= 152
extern u8 D_00176CAA;
#endif
extern s8 D_00176CE7;
#if FW_VERSION <= 152
extern s16 D_00176D5A;
#endif
#if FW_VERSION <= 152
extern s16 D_00176D5C;
#endif
#if FW_VERSION <= 152
extern u16 D_00176D5E;
#endif
extern s16 D_00176D60;
#if FW_VERSION <= 152
extern u8 D_00176D62;
#endif
extern M2C_UNK D_00177550;
#if FW_VERSION <= 152
extern u8 D_0017755A;
#endif
extern u8 D_0017755B;
extern u16 D_0017755C;
#if FW_VERSION <= 152
extern s16 D_00177564;
#endif
#if FW_VERSION <= 152
extern s16 D_00177C62;
#endif
extern M2C_UNK D_00177C6E;
#if FW_VERSION <= 152
extern s16 D_00177C72;
#endif
extern u16 D_00177CDA;
extern s16 D_00177DA6;
#if FW_VERSION <= 152
extern s16 D_00177DA8;
#endif
extern u8 D_00177DB2;
extern M2C_UNK D_00177DB3;
extern M2C_UNK D_00177DC8;
extern u8 D_00177E32[];
extern u8 D_00177E52[];
extern u16 D_00177E96;
extern s16 D_00177E9E;
#if FW_VERSION <= 152
extern s16 D_00177EA6;
#endif
extern u16 D_00177EA8;
extern M2C_UNK D_00177F74;
#if FW_VERSION <= 152
extern s16 D_00178022;
#endif
#if FW_VERSION <= 152
extern u8 D_0017802C;
#endif
#if FW_VERSION <= 152
extern s8 D_0017802E;
#endif
extern u8 D_0017809E;
extern u8 D_001780E2;
#if FW_VERSION <= 152
extern s16 D_00178104;
#endif
#if FW_VERSION <= 152
extern u8 D_00178106;
#endif
#if FW_VERSION <= 152
extern u8 D_00178107;
#endif
#if FW_VERSION <= 152
extern u16 D_0017810E;
#endif
#if FW_VERSION <= 152
extern u16 D_00178110[];
#endif
extern s16 D_00178114;
#if FW_VERSION <= 152
extern u8 D_00178116;
#endif
#if FW_VERSION <= 152
extern u8 D_00178117;
#endif
#if FW_VERSION <= 152
extern u8 D_00178118;
#endif
#if FW_VERSION <= 152
extern u8 D_00178119;
#endif
#if FW_VERSION <= 152
extern u16 D_00178192;
#endif
extern s16 D_001781DC;
extern s16 D_001781DE;
extern M2C_UNK D_001781E4;
extern M2C_UNK D_0017AC3C;
extern s32 D_0017AC40;
#if FW_VERSION <= 152
extern s32 D_0017AC44;
#endif
#if FW_VERSION <= 152
extern s32 D_0017AC48;
#endif
#if FW_VERSION <= 152
extern s32 D_0017AC4C;
extern s32 D_0017AC50;
#endif
extern s32 D_0017AC54;
extern s16 D_0017AC58;
extern s16 D_0017AC5A;
extern s16 D_0017AC5C;
#if FW_VERSION <= 152
extern s16 D_0017ACB8;
#endif
extern u16 D_0017ACBA;
extern u16 D_0017ACBC;
extern u16 D_0017ACBE;
extern u16 D_0017ACC0;
extern u16 D_0017ACC2;
extern u16 D_0017ACC4;
extern u16 D_0017ACC6;
extern u16 D_0017ACC8;
extern u16 D_0017ACCA;
#if FW_VERSION <= 152
extern s16 D_0017ACCC;
#endif
extern M2C_UNK D_0017AD98;
#if FW_VERSION <= 152
extern s32 D_0017E740;
#endif
extern s32 D_0017E744;
extern s32 D_0017E748;
extern M2C_UNK D_0017E74C;
#if FW_VERSION <= 152
extern s16 D_0017E84C;
#endif
extern s32 D_0017E870;
extern M2C_UNK D_001842A0;
extern M2C_UNK D_00184FC8;
extern u16 D_00185026;
extern u16 D_00185028;
#if FW_VERSION <= 152
extern u8 D_0018502C;
#endif
extern M2C_UNK D_001850C8;
extern M2C_UNK D_001851C8;
extern M2C_UNK D_001851DC;
extern M2C_UNK D_001851E8;
extern M2C_UNK D_001851FC;
extern M2C_UNK D_00185208;
extern M2C_UNK D_0018521C;
extern M2C_UNK D_001852C0;
extern M2C_UNK D_001852D4;
extern M2C_UNK D_00190E98;
extern M2C_UNK D_00190F98;
extern M2C_UNK D_00191098;
extern M2C_UNK D_001910AC;
extern M2C_UNK D_001910B8;
extern M2C_UNK D_001910CC;
extern M2C_UNK D_001910D8;
extern M2C_UNK D_001910EC;
extern M2C_UNK D_00191190;
extern M2C_UNK D_001911A4;
extern M2C_UNK D_00192C90;
extern M2C_UNK D_00192EFC;
#if FW_VERSION <= 152
extern M2C_UNK D_001946AC;
#endif
extern s32 D_00194F14;
extern s32 D_00196E48;
extern M2C_UNK D_00196FCC;
extern M2C_UNK D_0019705C;
extern M2C_UNK D_00197068;
extern M2C_UNK D_001977CC;
extern s32 D_001979BC;
extern s32 D_001980C4;
extern s32 D_001980C8;
extern s8 D_001980D0;
extern M2C_UNK D_001980D4;
extern M2C_UNK D_001980E0;
extern void *D_00198EE4;
extern s32 D_00198EE8;
extern M2C_UNK D_00199128;
extern M2C_UNK D_00199150;
extern M2C_UNK D_00199160;
extern s32 D_00199608;
extern s32 D_00199624;
extern s32 D_00199628;
extern M2C_UNK D_00199A10;
extern M2C_UNK D_00199AF8;
extern M2C_UNK D_00199C78;
extern M2C_UNK D_00199D28;
extern M2C_UNK D_0019A170;
extern s32 D_0019A3B8;
extern M2C_UNK D_0019A7B8;
extern M2C_UNK D_0019A890;
extern M2C_UNK D_0019AA20;
extern M2C_UNK D_0019AB08;
extern M2C_UNK D_0019B398;
extern M2C_UNK D_0019B7DC;
extern M2C_UNK D_0019B930;
extern s32 D_0019B934;
extern s32 D_0019B938;
extern M2C_UNK D_0019B93C;
extern M2C_UNK D_0019BC18;
extern M2C_UNK D_0019BCFC;
extern M2C_UNK D_0019BD0C;
#if FW_VERSION == 100
extern float D_0019C5CC;
#endif
#if FW_VERSION == 100
extern float D_0019C5E8;
#endif
extern M2C_UNK D_0019CEF8;
extern M2C_UNK D_0019CFE8;
extern M2C_UNK D_0019D1F0;
extern M2C_UNK D_0019D204;
extern M2C_UNK D_0019D210;
extern M2C_UNK D_0019D238;
extern M2C_UNK D_0019D328;
extern M2C_UNK D_0019D390;
extern M2C_UNK D_0019D43C;
extern s32 D_0019F294;
extern s32 D_0019F298;
#if FW_VERSION <= 152
extern const u8 D_001A0DAC[];
#endif
extern M2C_UNK D_001A0E34;
#if FW_VERSION == 100
extern const u8 D_001A102C[];
#endif
extern s32 D_001A2DD8;
extern s32 D_001A34E4;
extern s32 D_001A358C;
extern s32 D_001A3CC0;
extern s32 D_001A3ED0;
extern s32 D_001A45D8;
extern s32 D_001A45DC;
extern s32 D_001A45E0;
extern s32 D_001A4624;
extern M2C_UNK D_001A4628;
extern s32 D_001A4694;
#if FW_VERSION <= 152
extern float D_001A47A0;
#endif
#if FW_VERSION <= 152
extern float D_001A47A8;
#endif
#if FW_VERSION <= 152
extern float D_001A47AC;
#endif
extern s32 D_001A47B0;
extern s32 D_001A47B4;
extern s32 D_001A47B8;
extern s32 D_001A47BC;
extern s32 D_001A47C0;
extern s32 D_001A47C4;
extern s32 D_001A47C8;
extern s32 D_001A47CC;
extern s32 D_001A47D0;
extern s32 D_001A47D4;
extern s32 D_001A47D8;
extern s32 D_001A47DC;
extern s32 D_001A4808;
extern s32 D_001A480C;
extern s32 D_001A4810;
extern s32 D_001A4814;
extern s32 D_001A4818;
extern s32 D_001A481C;
extern s32 D_001A4820;
extern s32 D_001A4824;
extern s32 D_001A4828;
extern s32 D_001A482C;
extern s32 D_001A4930;
extern s32 D_001A4934;
extern s32 D_001A4BF4;
extern struct Unk_D_001A4E1C *D_001A4E1C;
extern s32 D_001A4E20;
extern s32 D_001A4E2C;
extern u32 *D_001A4E30;
extern s32 D_001A4E34;
extern s32 D_001A4E38;
extern s32 D_001A4E3C;
extern u8 D_001A4E40;
extern s32 D_001A4E44;
extern u8 D_001A4E48;
extern s32 D_001A4E4C;
extern s32 D_001A5068;
extern s32 D_001A506C;
extern s32 D_001A5240;
extern M2C_UNK D_001A5244;
extern M2C_UNK D_001A5250;
extern M2C_UNK D_001A525C;
extern s32 D_001A5270;
extern s32 D_001A5274;
extern s32 D_001A5278;
extern s32 D_001A527C;
extern s32 D_001A5280;
extern s32 D_001A52BC;
extern s32 D_001A52C0;
extern struct D_001A52C4_s D_001A52C4;
extern s32 D_001A52D4;
extern s32 D_001A52DC;
extern s32 D_001A52FC;
extern s32 D_001A5300;
extern s32 D_001A53C0;
extern s32 D_001A53C4;
extern M2C_UNK D_001A53C8;
extern s32 D_001A53E0;
extern s32 D_001A53FC;
#ifdef __cplusplus
extern paf::PhWidget *D_001A5400;
#else
extern s32 D_001A5400;
#endif
extern s32 D_001A5404;
extern void *D_001A5420;
extern s32 D_001A5424;
extern M2C_UNK D_001A5428;
extern s32 D_001A542C;
extern s32 D_001A5B34;
extern s32 *D_001A5B44;
extern s32 *D_001A5B74;
extern s32 D_001A5B78;
extern s32 D_001A5B80;
extern s32 D_001A5BA0;
extern s32 D_001A5BA4;
extern s32 D_001A5BA8;
extern u32 D_001A5C80;
#ifdef __cplusplus
extern vec4 D_001A7CC0;
#endif
extern struct D_001A7CEC_s D_001A7CEC;
extern M2C_UNK D_001A7D10;
extern u8 D_001A7D60;
extern s8 D_001A7D88;
extern M2C_UNK D_001A7DA8;
extern s32 D_001A7DD8;
extern s32 D_001A7DDC;
extern s32 D_001A7DE0;
extern u16 D_001A7DE4;
extern s32 D_001A7E08;
extern s32 D_001A7E0C;
extern s32 D_001A7E14;
extern s32 D_001A7E18;
extern s32 D_001A7E20;
extern s32 D_001A7E24;
extern struct D_001A7E2C_s D_001A7E2C;
extern struct Unk_D_001A7EE0 *D_001A7EE0;
extern M2C_UNK D_001ABCF0;
extern M2C_UNK D_001ABCF4;
extern s32 D_001ABCF8;
extern s32 D_001ABCFC;
extern struct PafMallocState *D_001ABD00;
extern s32 D_001ABD04;
extern s32 D_001ABD08;
extern struct ScePafFile D_001AF50C[20];
extern M2C_UNK D_001CB520;
extern s32 D_001CB54C;
extern s32 D_001CB550;
extern s32 D_001CB574;
extern s32 D_001CFF8C;
extern s32 D_001CFF90;
extern s32 D_001D7798;
extern s32 D_001D779C;
extern s32 D_001D77A0;
extern s32 D_001D7A04;
extern void *D_001D7A0C;
extern struct D_001D7A10_s D_001D7A10;
extern s32 D_001D7A3C;
extern struct Unk_D_001D7A54 *D_001D7A54;
extern s32 D_001D7A58;
extern s32 D_001D7A64;
extern s32 D_001D7A68;
extern struct D_001E0ECC_s D_001E0ECC;
extern M2C_UNK D_001E208C;
extern s16 D_001E279A;
extern s16 D_001E27A2;
extern struct Unk_D_001E2988 *D_001E2988;
extern s16 D_001E4FC6;
extern M2C_UNK D_001E504A;
extern s16 D_001E50B0;
extern s16 D_001E50C0;
extern M2C_UNK D_001E7BE8;
extern s16 D_001E7C64;
extern M2C_UNK D_001E8ED8;
#if FW_VERSION <= 152 && defined(__cplusplus)
void func_00012530(paf::View *v, s32 a, s32 b, u8 f);
#else
extern M2C_UNK func_00012530;
#endif
#ifdef __cplusplus
void func_00015644(void *, void *, void *, bool);
void func_00015C30(void *, void *, void *, bool);
void func_00015D28(void *, void *, void *, bool);
void func_000173DC(void *, void *, void *, bool);
void func_000174D4(void *, void *, void *, bool);
void func_000175CC(void *, void *, void *, bool);
void func_000176C4(void *, void *, void *, bool);
void func_000177BC(void *, void *, void *, bool);
void func_000178B4(void *, void *, void *, bool);
void func_000179AC(void *, void *, void *, bool);
#endif
extern M2C_UNK func_0006B824;
extern M2C_UNK func_0006F9CC;
extern M2C_UNK func_0007768C;
extern M2C_UNK func_0007BC14;
extern M2C_UNK func_0007F0FC;
extern M2C_UNK func_00083C54;
extern M2C_UNK func_0008C394;
s32 func_000B8804(s32 *a, s32 *b);

#if FW_VERSION <= 152
M2C_UNK D_00128D74();
#endif
#if FW_VERSION <= 152
M2C_UNK D_00128E40();
#endif
#if FW_VERSION <= 152
M2C_UNK D_0012949C();
#endif
#if FW_VERSION <= 152
M2C_UNK D_0012A100();
#endif
s32 Heap_Alloc(s32, s32, s32);
s32 Heap_CheckMemoryBounds(void);
s32 Heap_Create(s32, s32, s32);
#if FW_VERSION == 100
s32 Heap_Destroy(void *p);
#else
s32 Heap_Destroy(s32);
#endif
#if FW_VERSION < 200
void Heap_Free(s32, s32, s32);
#else
s32 Heap_Free(s32, s32, s32);
#endif
s32 InputDevice_PspHprm_Get(void);
void InputDevice_PspHprm_Lock(void);
void InputDevice_PspHprm_SetDigitalHandler(s32 arg0);
void InputDevice_PspHprm_Unlock(void);
s32 InputDevice_PspPad_EnableAnalog(void);
void InputDevice_PspPad_EnableAnalogThreshold(s32 arg0);
s32 InputDevice_PspPad_Get(void);
s32 InputDevice_PspPad_GetKeyAssign(void);
void InputDevice_PspPad_Lock(void);
void InputDevice_PspPad_SetAnalogHandler(s32 arg0);
void InputDevice_PspPad_SetDigitalHandler(s32 arg0);
void InputDevice_PspPad_Unlock(void);
s32 Job_isCanceled(struct Unk_scePaf_75062BCF_0 *arg0);
int PAF_Resource_DOMGetNodeChildByID(s32, u8 *, char const *, s32 *);
int PAF_Resource_DOMGetNodeChildByPos(s32, u8 *, s32, s32 *);
s32 PAF_Resource_DOMGetNodeFirstChild(u8 *, s32 *);
int PAF_Resource_DOMGetNodeNext(u8 *, s32 *);
int PAF_Resource_DOMGetNodeTable(s32, s32, s32 *);
s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0);
s32 PAF_Resource_GetPageNodeByID(s32, s32, s32);
s32 PAF_Resource_GetWidgetNodeByID(s32 arg0, s32 arg1, s32 *arg2);
s32 PAF_Resource_SetLocale(s32, s32);
s32 TIFFCheckpointDirectory(struct Unk_TIFFCheckpointDirectory_0 *arg0);
void TIFFDefaultStripSize(void *arg0);
#ifdef __cplusplus
s32 TIFFFetchData(...);
#endif
s32 TIFFFetchDoubleArray(void);
M2C_UNK *TIFFGetBitRevTable(s32 arg0);
s32 TIFFNumberOfTiles(void *arg0);
void TIFFRGBAImageEnd(struct Unk_TIFFRGBAImageEnd_0 *arg0);
void TIFFStripSize(s32 arg0);
void TIFFTileSize(struct Unk_TIFFTileSize_0 *arg0);
s32 TIFFVTileSize(s32, s32);
void TIFFWriteDirectory(void *arg0);
void TIFFWriteDoubleArray(void);
u32 _TIFFDefaultStripSize(s32 arg0, s32 arg1);
M2C_UNK *_TIFFGetExifFieldInfo(s32 *arg0);
M2C_UNK *_TIFFGetFieldInfo(s32 *arg0);
s32 _TIFFWriteDirectory(void *, M2C_UNK);
void _TIFFsetByteArray(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetDoubleArray(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetFloatArray(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetLongArray(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetNString(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetShortArray(s32 arg0, s32 arg1, s32 arg2);
void _TIFFsetString(s32 arg0, M2C_UNK arg1);
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#ifdef __cplusplus
#endif
#ifdef __cplusplus
#endif
#ifdef __cplusplus
#endif
void __cxa_pure_virtual(void);
float acosf(float);
s32 add_huff_table(s32, s32, s32, s32);
void cosf(void);
s32 crc32(M2C_UNK, M2C_UNK, M2C_UNK);
s32 emit_2bytes(s32, s32);
#ifdef __cplusplus
M2C_UNK emit_byte(...);
#endif
void emit_dac(void);
void emit_dri(struct Unk_emit_dri_0 *arg0);
void emit_jfif_app0(struct Unk_emit_jfif_app0_0 *arg0);
s32 emit_marker(s32, s32);
s32 expand_right_edge(s32, s32, s32, s32);
s32 fill_a_scan(struct Unk_fill_a_scan_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void *fill_scans(struct PafAnimEntry *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void finish_pass_1_quant(void);
float floorf(float);
void free(void *);
void fullsize_downsample(struct Unk_fullsize_downsample_0 *arg0, struct Unk_fullsize_downsample_1 *arg1, s32 arg2, s32 arg3);
#ifdef __cplusplus
M2C_UNK func_00000000(...);
#endif
s32 func_00000180(s32 arg0, s32 arg1);
void func_00000480(struct Unk_func_00000480_0 *arg0);
void func_00000490(struct Unk_func_00000490_0 *arg0);
s32 func_00000CE0(struct Unk_func_00000CE0_0 *arg0);
s32 func_00000DF4(struct Unk_func_00000DF4_0 *arg0);
void func_00000F2C(struct Unk_D_001A4E1C *, void *, void (*)(char const *));
#if FW_VERSION != 100
s32 func_000010AC(s32, s32, s32);
#endif
s32 func_00001114(s32, s32, s32, s32);
s32 func_00001174(s32, s32, s32, s32);
s32 func_00001228(s32, s32);
M2C_UNK func_00001288(s32, s32);
#if FW_VERSION >= 200
s32 func_00001358(s32, s32);
#endif
void func_00001614(struct Unk_D_001A4E1C *, void *, int);
void func_00001BE0(struct PafRbTree *arg0, struct PafRbTree *arg1);
void func_00001DB4(void **arg0, void *arg1);
void func_00001DE4(struct Unk_func_00001DE4_0 *arg0);
void func_00001E34(struct Unk_func_00001E34_0 *arg0);
void func_00001FE4(void *arg0);
#ifdef __cplusplus
void func_00002000(void);
#endif
s32 func_0000202C(s32, s32);
struct N_23F0;
s32 func_000022F0(s32, s32, struct N_23F0 *);
void func_000024CC(struct PafRbTree *arg0, struct PafRbTree *arg1);
PafRbNode *func_00002578(PafRbNode **root);
s32 func_000025BC(s32, s32, s32);
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 func_00002AE4(s32, s32);
#endif
s32 func_00002C90(void);
#ifdef __cplusplus
void func_0000184C(struct Unk_D_001A4E1C *, paf::PhWidget *);
#endif
s32 func_00002EBC(s32, s32);
s32 func_000031F4(s32, s32);
M2C_UNK func_00003724(s32, s32);
#ifdef __cplusplus
void func_00004F70(paf::View *, s32);
#else
void func_00004F70(void *, s32);
#endif
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 func_0000515C(s32);
#endif
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 func_0000519C(s32, s32);
#endif
void func_000052E8(s32 arg0, s32 arg1, s32 arg2);
void func_0000531C(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 func_00005AF8(s32, s32, s32);
#endif
void func_00005B88(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000A6DC(struct Unk_func_0000A6DC_0 *arg0);
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
int func_0000A950(void const *, s32, void *, void *);
#endif
void func_0000ACA8(struct Unk_func_0000ACA8_0 *arg0, s32 arg1);
void func_0000ADD8(void *);
s32 func_0000B7B0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0000B7D0(s32 arg0, s32 *arg1);
#endif
#if FW_VERSION == 100
void func_0000B914(void *, s32);
#else
M2C_UNK func_0000B914(void *, s32);
#endif
void func_0000BEDC(s32 arg0);
void func_0000C0A0(struct Unk_func_0000C0A0_0 *arg0);
void func_0000C174(struct Unk_func_0000C174_0 *arg0);
void func_0000C248(struct Unk_func_0000C248_0 *arg0);
#ifdef __cplusplus
void func_0000C280(void *, PafLess);
#endif
void func_0000C29C(void);
void func_0000C2B8(s32 arg0);
void func_0000C2D4(s32 arg0);
void func_0000C2F0(s32 arg0);
void func_0000C30C(s32 arg0);
void func_0000C328(s32 arg0);
void func_0000C344(s32 *arg0, s32 arg1);
void func_0000C364(s32 arg0);
s32 *func_0000C374(s32 *arg0, char *arg1, s32 *arg2);
s32 *func_0000C380(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 *func_0000C3E8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000C420(s32 arg0, s32 *arg1);
void func_0000C450(void **arg0, void *arg1);
s32 func_0000C480(s32, const u16 *);
s32 *func_0000C768(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0000C7CC(void);
void func_0000C818(void);
void func_0000C834(s32 arg0, s32 *arg1);
s32 *func_0000C864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000C89C(s32 *arg0, s32 arg1);
M2C_UNK func_0000C8BC(s32, s32);
M2C_UNK func_0000C934(s32, M2C_UNK);
s32 *func_0000CA14(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void **func_0000CA4C(void *, int *);
#ifdef __cplusplus
#if FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CA7C(...);
#endif
#endif
#ifdef __cplusplus
#if FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CAD4(...);
#endif
#endif
#ifdef __cplusplus
void func_0000CB2C(void);
#endif
s32 func_0000CB40(s32 *arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
#if FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CB58(...);
#endif
#endif
#ifdef __cplusplus
void func_0000CBB0(void);
#endif
#ifdef __cplusplus
#if FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CBDC(...);
#endif
#endif
s32 *func_0000CC0C(s32 *arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
void func_0000CC34(void);
#endif
#ifdef __cplusplus
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CC60(...);
#endif
#endif
#ifdef __cplusplus
#if FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000CC80(...);
#endif
#endif
s32 func_0000CCAC(M2C_UNK, M2C_UNK);
s32 func_0000CEF4(M2C_UNK, M2C_UNK);
void func_0000CF4C(s32 arg0, s32 arg1);
s32 func_0000CF90(M2C_UNK, M2C_UNK);
#ifdef __cplusplus
M2C_UNK func_0000D168(...);
#endif
void func_0000D1C0(s32 arg0, s32 arg1);
s32 func_0000D204(M2C_UNK, M2C_UNK);
#ifdef __cplusplus
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
M2C_UNK func_0000D2DC(...);
#endif
#endif
s32 func_0000D4EC(M2C_UNK, M2C_UNK);
s32 func_0000D7EC(s32 *arg0);
PafRbNode *func_0000D824(PafRbNode **root);
PafRbNode *func_0000D85C(PafRbNode **root);
PafRbNode *func_0000D894(PafRbNode **root);
s32 func_0000DA24(s32, s32);
M2C_UNK func_0000DB08(s32, void *);
s32 func_0000DD88(s32, s32);
M2C_UNK func_0000DE6C(s32, void *);
void func_0000E344(PafRbNode **root, PafRbNode *node);
void func_0000E384(PafRbNode **root, PafRbNode *node);
void func_0000E3C4(PafRbNode **root, PafRbNode *node);
void func_0000E404(PafRbNode **root, PafRbNode *node);
void func_0000E9CC(struct PafAnimTimer *arg0);
void func_0000E9D4(M2C_UNK **arg0);
void func_0000E9E4(M2C_UNK **arg0);
void func_0000EA0C(M2C_UNK **arg0);
void func_0000EA1C(M2C_UNK **arg0);
void func_0000EA20(struct PafAnimTimer *arg0);
void func_0000EA94(struct Unk_func_0000EA94_0 *arg0);
s32 func_0000EAD4(struct PafAnimTimer *arg0);
void func_0000EB14(struct Unk_func_0000EB14_0 *arg0);
void func_0000EB48(struct Unk_func_0000EB48_0 *arg0);
void func_0000EBA4(struct Unk_func_0000EBA4_0 *arg0);
void func_0000EBF8(struct Unk_func_0000EBF8_0 *arg0);
void func_0000ED28(void *);
void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3);
void func_0000F5B0(void *);
void func_0000FBD4(u32 a, u32 b);
void func_0000FC80(void);
void func_0000FCA0(void);
s32 *func_0000FCC0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000FD60(s32 arg0, s32 arg1);
s32 *func_0000FDA4(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0000FDDC(M2C_UNK, M2C_UNK);
s32 func_0000FF94(s32, s32);
M2C_UNK func_000100A4(s32, void *);
void func_000101EC(PafRbNode **root, PafRbNode *node);
void func_0001022C(PafRbNode **root, PafRbNode *node);
s32 func_00010364(s32 *arg0);
s32 func_0001039C(struct PafMemHooks *arg0);
s32 *func_000103D4(s32 arg0);
#ifndef PAF_OWN_func_00010420
s32 func_00010420(s32, s32, s32, s32, s32, s32);
#endif
void func_00010700(void);
#ifdef __cplusplus
#if (FW_VERSION >= 260 || !defined(PAF_MAIN_OWN)) && !defined(PAF_OWN_func_0001071C)
M2C_UNK func_0001071C(...);
#endif
#endif
void func_00010774(void *arg0);
#ifdef __cplusplus
void func_00010790(void);
#endif
#if FW_VERSION == 100
s32 func_00010904(void **arg0, void (*arg1)(void *, void *, void *, u8), void *arg2, void *arg3, void *arg4);
#endif
M2C_UNK func_00010B58(s32, M2C_UNK, M2C_UNK);
#ifdef __cplusplus
int func_00011014(void *, void (*)(void*, void*, void*, bool), void *, void *, void *, bool, bool);
#endif
#ifdef __cplusplus
int func_00011178(void *, void (*)(void*, void*, void*, bool), void *, void *, void *, bool);
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
int func_000112F0(s32, void (*)(void*, void*, void*, bool), void *, void *, void *);
#endif
#else
s32 func_000112F0(s32);
#endif
#ifdef __cplusplus
int func_000113EC(s32, void (*)(void*, void*, void*, bool), void *, void *, void *);
#endif
void func_000117C0(void **arg0);
s32 func_00011D20(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00011D34(PSJSObject *arg0, s32 arg1);
#else
s32 func_00011D34(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00011D68(void);
s32 func_00011FA8(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00011FBC(PSJSObject *arg0, s32 arg1);
#else
s32 func_00011FBC(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00011FF0(void);
#if FW_VERSION <= 152
void func_00012138(void);
void func_00012140(void);
#else
s32 func_00012138(void);
s32 func_00012140(void);
#endif
s32 func_00012220(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012234(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012234(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00012268(void);
s32 func_0001235C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012370(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012370(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_000123A4(void);
#if FW_VERSION <= 152
void func_000124EC(void);
void func_000124F4(void);
#else
s32 func_000124EC(void);
s32 func_000124F4(void);
#endif
s32 func_00012674(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012688(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012688(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_000126BC(void);
s32 func_00012BDC(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012BF0(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012BF0(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00012C24(void);
#if FW_VERSION <= 152
void func_00012D54(void);
void func_00012D5C(void);
#else
s32 func_00012D54(void);
s32 func_00012D5C(void);
#endif
s32 func_00012E44(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012E58(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012E58(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00012E8C(void);
s32 func_0001308C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000130A0(PSJSObject *arg0, s32 arg1);
#else
s32 func_000130A0(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_000130D4(void);
#if FW_VERSION <= 152
void func_00013204(void);
void func_0001320C(void);
#else
s32 func_00013204(void);
s32 func_0001320C(void);
#endif
s32 func_000132F4(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00013308(PSJSObject *arg0, s32 arg1);
#else
s32 func_00013308(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0001333C(void);
PafRbNode *func_00013570(PafRbNode **root);
s32 func_00013BCC(u32 arg0);
M2C_UNK func_00013BF8(s32);
s32 func_00013DC8(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00013DDC(PSJSObject *arg0, s32 arg1);
#else
s32 func_00013DDC(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00013E10(void);
s32 func_00014A24(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00014A38(PSJSObject *arg0, s32 arg1);
#else
s32 func_00014A38(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00014A6C(void);
void ***func_00014C08(void ***arg0, struct Unk_func_00014C08_1 *arg1, void **arg2);
s32 func_00014DE0(s32, s32, s32);
s32 func_00014EF0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00014F04(PSJSObject *arg0, s32 arg1);
#else
s32 func_00014F04(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00014F38(void);
void func_00015614(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
s32 func_00015854(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00015868(PSJSObject *arg0, s32 arg1);
#else
s32 func_00015868(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0001589C(void);
void func_00015B98(struct Unk_func_00015B98_0 *arg0, struct Unk_func_00015B98_1 *arg1, s32 arg2);
void func_00015BE4(struct Unk_func_00015BE4_0 *arg0, struct Unk_func_00015BE4_1 *arg1, s32 arg2);
s32 func_00015EC0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00015ED4(PSJSObject *arg0, s32 arg1);
#else
s32 func_00015ED4(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00015F08(void);
void func_00015F14(struct Unk_func_00015F14_0 *arg0, s32 arg1, s32 arg2);
void func_00015F64(struct Unk_func_00015F64_0 *arg0, s32 arg1, s32 arg2);
s32 func_00015FB4(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00015FC8(PSJSObject *arg0, s32 arg1);
#else
s32 func_00015FC8(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00015FFC(void);
s32 func_000166F0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00016704(PSJSObject *arg0, s32 arg1);
#else
s32 func_00016704(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00016738(void);
void func_00017270(struct Unk_func_00017270_0 *arg0, struct Unk_func_00017270_1 *arg1, s32 arg2);
void func_000172BC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_000172EC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_0001731C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_0001734C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_0001737C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_000173AC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00019564(struct PSJSDomObj *arg0);
void func_000195DC(struct PSJSDomObj *arg0);
M2C_UNK func_0001B198(s32 *);
#if FW_VERSION <= 152
void func_0001B1CC(s32 *arg0);
#endif
void func_0001B1D4(s32 *arg0);
void func_0001B1FC(s32 **arg0, s32 **arg1);
void func_0001B2A4(s32 **arg0);
void func_0001B2F8(s32 **arg0);
void func_0001BB84(s32 **arg0, s32 **arg1);
#if FW_VERSION <= 152
s32 *func_0001BD8C(void);
#endif
M2C_UNK *func_0001C91C(void);
M2C_UNK *func_0001C928(void);
M2C_UNK *func_0001C934(void);
M2C_UNK *func_0001C964(void);
M2C_UNK *func_0001C970(void);
s32 func_0001F474(s32);
void func_0001F524(void);
void func_0001F8C4(void);
s32 func_0001F918(void);
s32 func_0001F920(void);
s32 func_00022404(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00022418(PSJSObject *arg0, s32 arg1);
#else
s32 func_00022418(s32 arg0, s32 arg1);
#endif
s32 *func_0002244C(void);
void func_00022654(void *arg0, s32 arg1, s32 *arg2);
s32 func_00022A64(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00022A78(PSJSObject *arg0, s32 arg1);
#else
s32 func_00022A78(s32 arg0, s32 arg1);
#endif
s32 *func_00022AAC(void);
void func_00022C40(void *arg0, s32 arg1, s32 *arg2);
void func_000254C0(void);
void func_000254EC(void);
s32 func_00025D6C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00025D80(PSJSObject *arg0, s32 arg1);
#else
s32 func_00025D80(s32 arg0, s32 arg1);
#endif
s32 *func_00025DB4(void);
#ifdef __cplusplus
s32 func_00026180(PSJSObject *arg0, s32 arg1);
#else
s32 func_00026180(s32 arg0, s32 arg1);
#endif
void func_000272A0(struct Unk_func_000272A0_0 *arg0);
void func_00027324(struct Unk_func_00027324_0 *arg0);
void func_000273A8(struct Unk_func_000273A8_0 *arg0);
struct Arr_020E40;
void func_000273B8(struct Arr_020E40 *a);
void func_0002742C(struct Unk_func_0002742C_0 *arg0, void *);
void func_0002743C(struct Unk_func_0002743C_0 *arg0);
void func_0002748C(s32 arg0);
void func_000274A8(s32 arg0);
void func_000274C4(struct Unk_func_000274C4_0 *arg0, s32 arg1);
void func_00027584(struct Unk_func_00027584_0 *arg0, s32 arg1);
void func_00027644(struct Unk_func_00027644_0 *arg0, s32 arg1);
void func_0002770C(struct Unk_func_0002770C_0 *arg0, s32 arg1);
void func_000277C8(void *, void *);
void func_00027854(void *);
void func_000278D0(void *, s32);
void func_00027A24(struct Unk_func_00027A24_0 *arg0);
#ifdef __cplusplus
#if FW_VERSION < 260
void func_00027AE4(VecHeader *arg0);
#else
M2C_UNK func_00027AE4(...);
#endif
#endif
#ifdef __cplusplus
void func_00027AF4(void);
#endif
void func_00027B10(s32, s32);
void func_00027C28(s32, s32);
void func_00027C3C(s32 arg0);
void func_00027CB8(s32 arg0);
void func_00027D40(struct V_00027D40 *, s32);
#if FW_VERSION <= 152
s32 func_00027D60(s32);
#endif
void func_00027E50(s32, s32);
#if FW_VERSION < 200
struct VArr27F68;
void func_00027F68(struct VArr27F68 *, s32);
#else
s32 func_00027F68(s32, s32);
#endif
s32 func_00028190(s32 arg0, s32 arg1);
M2C_UNK *func_000281D8(void);
s32 func_00028C24(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00028C38(PSJSObject *arg0, s32 arg1);
#else
s32 func_00028C38(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00028C6C(void);
s32 func_000295A4(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000295B8(PSJSObject *arg0, s32 arg1);
#else
s32 func_000295B8(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_000295EC(void);
u8 func_0002A23C(void);
s32 func_0002A248(s32 *arg0, s32 *arg1);
void func_0002A318(s32 arg0, s32 arg1);
void func_0002A4E4(s32 arg0, s32 *arg1, s32 arg2);
PSJSValue *func_0002C3B0(void *, psjsname const *);
s32 *func_0002C514(s32 *arg0, s32 arg1, s32 arg2);
void func_0002CA24(psjsname_impl *);
void func_0002CB34(s32 arg0, s32 *arg1, s32 arg2);
void func_0002CB8C(s32 arg0, s32 arg1, s32 arg2);
void func_0002CBE0(s32 arg0, s32 arg1, s32 arg2);
void func_0002CC34(s32 arg0, s32 *arg1, s32 arg2, s32 arg3);
void func_0002CC74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0002CC90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0002CCAC(u32 arg0);
void func_0002CCB4(PafRbNode **root, PafRbNode *node);
void func_0002CCC8(void* arg0);
void func_0002CCE4(u32 arg0);
void func_0002CCF4(PafRbNode **root, PafRbNode *node);
void func_0002CD00(void* arg0);
void func_0002CD1C(u32 arg0);
void func_0002CD38(void* arg0);
void func_0002CD54(u32 arg0);
void func_0002CD70(void* arg0);
s32 func_0002CD8C(s32 arg0, s32 arg1);
s32 func_0002CD94(s32 arg0, s32 arg1);
#if FW_VERSION == 100
void func_0002CD9C(s32, s32, const u16 *, s32);
#else
M2C_UNK func_0002CD9C(s32, s32, M2C_UNK, s32);
#endif
s32 *func_0002CE98(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0002CED0(s32 arg0, s32 *arg1);
s32 func_0002CF30(M2C_UNK, M2C_UNK);
void func_0002CFF4(s32 arg0, s32 arg1);
s32 func_0002D1D8(s32, s32);
void func_0002D4B8(s32 arg0, s32 *arg1, s32 **arg2);
s32 func_0002D524(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002D538(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002D538(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0002D56C(void);
void func_0002DC70(void *, PSJSContext const *);
s32 func_0002DCE0(s32 arg0, s32 arg1);
M2C_UNK *func_0002DD08(void);
void func_0002E200(struct Unk_func_0002E200_0 *arg0);
void func_0002E248(s32 arg0);
void func_0002E988(u32 arg0);
void func_0002E9A4(void* arg0);
void func_0002E9C0(void *, void *);
s32 *func_0002E9DC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
#ifdef __cplusplus
int func_0002EAC8(PSJSAttrMap *, psjsname const &);
#endif
#if defined(__cplusplus) && !defined(PAF_OWN_func_0002EB0C)
M2C_UNK func_0002EB0C(...);
#endif
s32 func_0002EB64(M2C_UNK, M2C_UNK);
void func_0002F270(struct Unk_func_0003191C_0 *arg0);
#if FW_VERSION <= 152
void func_0002F3E4(struct PSJSDomObj *arg0);
#endif
s32 func_0002F584(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002F598(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002F598(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0002F5CC(void);
#if FW_VERSION <= 152
void func_0002FBD0(s32 arg0, s32 *arg1, s32 **arg2);
#endif
s32 func_0002FC40(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002FC54(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002FC54(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0002FC88(void);
s32 func_00030334(s32 *arg0, s32 arg1);
PSJSValueImpl *func_00030598(PSJSContext const *, PSJSValueImpl *);
void func_00030728(PSJSValueImpl *);
void func_00030A94(s32, PSJSValueImpl *);
void func_00031878(psjsstring_impl *, unsigned short const *, s32);
void func_0003191C(psjsstring_impl *arg0);
void *func_00031CC0(u32 arg0);
s32 func_00031CDC(void *arg0);
void func_00031CF8(u32 arg0);
void func_00031D14(void* arg0);
s32 *func_00031D30(s32 arg0);
void func_00031D4C(void* arg0);
void func_00031D68(u32 arg0);
void func_00031D84(void* arg0);
s32 func_00031DA0(s32 arg0, s32 arg1);
s32 func_00031DA8(s32 arg0, s32 arg1);
s32 func_00031DB0(u16 *arg0);
u16 *func_00031DD4(u16 *arg0, u16 *arg1);
s32 func_00031F38(void);
s32 func_00031F68(void);
void func_00032A0C(s32 arg0);
#if FW_VERSION <= 152
s32 func_000331AC(s32 *);
#elif defined(__cplusplus)
M2C_UNK func_000331AC(...);
#endif
s32 func_000334DC(s32 arg0, s32 arg1);
s32 func_000339F0(struct PafResBytes *arg0);
struct ResNode;
s32 func_00033B6C(struct ResNode *node);
u8 *func_00033B9C(s32);
#if FW_VERSION <= 152
s32 func_00035FFC(u32 arg0);
#else
void func_00035FFC(u32 arg0);
#endif
void func_00036018(void* arg0);
void func_00036034(u32 arg0);
void func_00036050(void* arg0);
s32 func_000360AC(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000360C8(PSJSObject *arg0, s32 arg1);
#else
s32 func_000360C8(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_000360FC(void);
s32 func_000364B0(s32, s32, s32, s32, s32);
void func_00036F48(struct Unk_func_00036F48_0 *arg0);
#if FW_VERSION == 100
s32 func_0003738C(void);
#endif
void func_00038A98(struct Unk_func_00049E00_0 *arg0);
void func_0003A3C8(struct PafStreamObj *arg0);
void func_0003A3F0(void *arg0);
void func_0003A404(void *arg0);
void func_0003A898(void);
void func_0003A8A0(s32 **arg0);
void func_0003A8B0(s32 **arg0);
s32 func_0003AEB0(s32, M2C_UNK);
M2C_UNK func_0003AF68(s32, void *);
void func_0003B020(u32 arg0);
void func_0003B03C(void* arg0);
#ifdef __cplusplus
s32 func_0003B23C(PSJSObject *arg0, s32 arg1);
#else
s32 func_0003B23C(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0003B270(void);
s32 func_0003B488(struct Unk_func_0003B488_0 *arg0, s32 arg1, s32 *arg2);
void func_0003B844(void *, PSJSContext const *);
#ifdef __cplusplus
s32 func_0003B8B4(PSJSObject *arg0, s32 arg1);
#else
s32 func_0003B8B4(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0003B8E8(void);
s32 func_0003BA60(struct Unk_func_0003BA60_0 *arg0, s32 arg1, s32 *arg2);
void func_0003BDD8(void *, PSJSValue const *);
s32 func_0003C0CC(s32, s32);
void func_0003C504(s32 **arg0);
void func_0003C52C(s32 **arg0);
void func_0003C554(s32 **arg0);
void func_0003D040(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0003D0AC(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0003D24C(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0003D8D4(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0003DB04(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#ifdef __cplusplus
s32 func_0003EBB0(PSJSObject *arg0, s32 arg1);
#else
s32 func_0003EBB0(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_0003EBE4(void);
s32 func_0003F334(s32, s32);
#if defined(__cplusplus) && !defined(PAF_OWN_func_0003F340)
s32 *func_0003F340(...);
#endif
s32 func_0003F424(s32);
s32 func_0003F7CC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0003F8BC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0003FA44(s32 *arg0, s32 name, s32 *out);
s32 func_0004051C(s32, s32, s32, s32, s32);
s32 func_00040864(void *arg0);
s32 func_00040CB4(s32, s32, s32, s32, s32);
void func_00040CE8(struct Unk_func_000524AC_0 *arg0);
void func_00040FC0(struct Unk_func_000527D4_0 *arg0);
s32 func_00041424(struct Unk_func_00041424_0 *arg0);
s32 func_00041960(s32 arg0);
s32 func_00042054(s32 arg0);
s32 func_00042208(s32 arg0);
s32 func_00042800(struct Loader_42800 *, s32, s32);
int func_00042C70(void *, void *);
#if FW_VERSION == 100
s32 func_00042E48(void *, void *);
#else
M2C_UNK func_00042E48(s32);
#endif
s32 func_00042F74(s32 arg0, s32 arg1);
s32 func_0004303C(struct Unk_func_0004303C_0 *arg0, s32 arg1);
s32 func_00043080(struct Unk_func_00043080_0 *arg0, s32 arg1);
s32 func_00043228(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4);
s32 func_00043458(s32 arg0);
s32 func_0004352C(struct Unk_func_0004352C_0 *arg0);
void func_00043588(struct Unk_func_00058420_0 *arg0);
void func_000439FC(M2C_UNK **arg0);
void func_00043A2C(M2C_UNK **arg0);
void func_00043A54(M2C_UNK **arg0);
void func_00043A7C(M2C_UNK **arg0);
void func_00043E98(void *arg0);
void func_00043EB4(s32 arg0);
s32 func_0004414C(void);
void func_00044154(struct Unk_func_00044154_0 *arg0);
void func_00044168(struct Unk_func_00044168_0 *arg0);
s32 func_0004417C(s32);
void func_00044190(struct Unk_func_00044190_0 *arg0);
void func_000441A4(struct Unk_func_000441A4_0 *arg0);
s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#if FW_VERSION == 100
void func_00044394(Class_0016AAE0 *arg0, void *arg1);
#else
void func_00044394(Class_0016AAE0 *arg0);
#endif
void func_00044678(void);
void func_00044680(M2C_UNK **arg0);
void func_00044690(M2C_UNK **arg0);
s32 func_00044714(s32, s32, s32);
void func_00044770(M2C_UNK **arg0);
void func_00044798(M2C_UNK **arg0);
void func_000447C0(M2C_UNK **arg0);
s32 func_00044DD8(s32);
void func_000466F4(struct Unk_func_00044154_0 *arg0, s32 arg1);
void func_00046748(M2C_UNK **arg0);
void func_00046770(M2C_UNK **arg0);
void func_00046798(M2C_UNK **arg0);
void func_000472DC(struct Unk_func_000472DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00047334(struct Unk_func_00047334_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004738C(struct Unk_func_0004738C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00047518(struct Unk_func_00047518_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00048064(struct Unk_func_00048064_0 *arg0, s32 arg1, s32 arg2);
s32 func_0004819C(struct Unk_func_0004819C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00048404(struct Unk_func_00048404_0 *arg0, s32 arg1, s32 arg2);
s32 func_0004853C(struct Unk_func_0004853C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_000486FC(M2C_UNK **arg0);
void func_00048724(M2C_UNK **arg0);
void func_0004874C(M2C_UNK **arg0);
s32 func_00048F04(void);
void func_00048F0C(struct Unk_func_00048F0C_0 *arg0);
void func_00049170(struct Unk_func_00049170_0 *arg0);
void func_000491C8(void);
void func_000491D0(void);
#ifdef __cplusplus
M2C_UNK func_0004929C(...);
#endif
void func_00049484(struct Unk_func_00049484_0 *arg0);
void func_000494A4(struct Unk_func_000494A4_0 *arg0);
void func_000494C4(struct Unk_func_000494C4_0 *arg0, s32 arg1);
void func_000494E4(struct Unk_func_000494E4_0 *arg0, s32 arg1);
void func_00049504(void);
void func_00049520(s32 arg0);
s32 func_000498D8(struct Unk_func_000498D8_0 *arg0, s32 arg1);
s32 func_00049B9C(struct Unk_func_00049B9C_0 *arg0);
#ifdef __cplusplus
#if FW_VERSION < 200
int func_00049D58(void **p);
#else
M2C_UNK func_00049D58(...);
#endif
#endif
void func_00049E00(struct Unk_func_00049E00_0 *arg0);
void func_0004A1F8(M2C_UNK **arg0);
void func_0004A228(M2C_UNK **arg0);
void func_0004A258(M2C_UNK **arg0);
void func_0004A280(M2C_UNK **arg0);
void func_0004A2A8(M2C_UNK **arg0);
s32 func_0004A4B4(s32, s32);
void func_0004AC84(void **arg0);
void func_0004AEA4(M2C_UNK **arg0);
void func_0004AED4(M2C_UNK **arg0);
void func_0004AF04(M2C_UNK **arg0);
void func_0004AF2C(M2C_UNK **arg0);
void func_0004AF54(M2C_UNK **arg0);
#if FW_VERSION == 100
struct C4B550;
struct S4B550;
void func_0004B550(struct C4B550 *t, const struct S4B550 *s, long arg2);
void func_0004B580(struct C4B550 *t, const struct S4B550 *s, long arg2);
#else
void func_0004B550(M2C_UNK **arg0);
void func_0004B580(M2C_UNK **arg0);
#endif
void func_0004B5B0(M2C_UNK **arg0);
void func_0004B5D8(M2C_UNK **arg0);
void func_0004B600(M2C_UNK **arg0);
void func_0004C02C(s32 arg0, s32 arg1);
void func_0004C048(s32 arg0, s32 arg1);
void func_0004C064(s32 arg0, s32 arg1);
void func_0004C080(s32 arg0, s32 arg1);
s32 func_0004C09C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0004C0D0(void);
void func_0004C0D8(s32 arg0);
s32 func_0004C250(s32 arg0, s32 arg1, s32 arg2, u32 arg3);
s32 func_0004C280(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0004C4DC(s32);
void func_0004C57C(struct Unk_func_0004C57C_0 *arg0, s32 arg1);
void func_0004C5C4(struct Unk_func_0004C5C4_0 *arg0, s32 arg1);
s32 func_0004C76C(s32, s32);
void func_0004CA7C(struct Unk_func_0004CA7C_0 *arg0);
s32 func_0004CB9C(s32, s32, s32, s32, s32, s32, s32);
s32 func_0004CCB0(s32, s32, s32, s32, s32, s32);
void func_0004CFC0(void);
s32 func_0004D6CC(void);
s32 func_0004D6D4(void);
s32 func_0004D6DC(void);
s32 func_0004D6E4(void);
s32 func_0004D6EC(void);
s32 func_0004D6F4(void);
s32 func_0004D6FC(void);
s32 func_0004D704(void);
void func_0004D70C(M2C_UNK **arg0);
void func_0004D71C(M2C_UNK **arg0);
s32 func_0004D744(void);
void func_0004D74C(struct Unk_func_0004D74C_0 *arg0);
void func_0004D764(struct Unk_func_0004D764_0 *arg0);
void func_0004D77C(M2C_UNK **arg0);
void func_0004D78C(M2C_UNK **arg0);
void func_0004D79C(M2C_UNK **arg0);
s32 func_0004E0C4(s32, s32);
M2C_UNK func_0004E6C4(M2C_UNK, M2C_UNK);
void func_0004E750(void);
void func_0004E770(void);
s32 func_0004E790(struct Unk_func_0004E790_0 *arg0, u32 arg1);
s32 func_0004E7DC(void);
s32 func_0004E948(s32 arg0);
s32 func_0004EAC0(s32);
s32 func_0004EB38(void);
s32 func_0004EB38_v100(s32);
s32 func_0004EB40(void);
void func_0004EC24(void *arg0);
void func_0004ECF4(M2C_UNK **arg0);
void func_0004ED04(M2C_UNK **arg0);
void func_0004EDC4(M2C_UNK **arg0);
void func_0004EDD4(M2C_UNK **arg0);
void func_0004EDE4(M2C_UNK **arg0);
void func_0004EE0C(void **arg0);
#if FW_VERSION <= 152
s32 func_0004EE30(void *arg0, u32 arg1);
#endif
s32 func_0004EFB8(void);
s32 func_0004F258(s32, s32, s32);
s32 func_0004F358(s32);
s32 func_0004F3A4(s32);
void func_0005023C(struct PafCtx90 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_000506EC(s32);
void func_000507E8(struct Unk_func_000507E8_0 *arg0);
void func_0005091C(void);
s32 func_00050C38(void);
void func_00050DD4(struct Unk_func_00050DD4_0 *arg0, s32 arg1, s32 arg2);
s32 func_00051108(struct Unk_func_00051108_0 *arg0);
s32 func_00051160(s32 arg0);
s32 func_000511B0(struct Unk_func_000511B0_0 *arg0);
void func_00051204(s32, s32);
void func_00051290(void);
void func_000512B0(void);
void func_00051318(M2C_UNK **arg0);
void func_00051328(M2C_UNK **arg0);
void func_00051338(M2C_UNK **arg0);
s32 func_00051360(s32 arg0, u32 arg1);
s32 func_00051954(s32, s32);
s32 func_000520E8(void);
void func_00052230(struct Unk_func_00052230_0 *arg0);
void func_0005224C(struct Unk_func_0005224C_0 *arg0);
void func_00052268(struct Unk_func_00052268_0 *arg0);
M2C_UNK func_000522D4(M2C_UNK, M2C_UNK);
void func_00052360(void);
void func_00052380(void);
s32 func_000523A0(s32);
void func_000524AC(struct Unk_func_000524AC_0 *arg0);
void func_000527D4(struct Unk_func_000527D4_0 *arg0);
struct PafPngCtxBase {
    u8 pad0[4];
    s32 png;
};
void func_00052B98(struct PafPngCtxBase *arg0);
void func_00052BB4(struct PafPngCtxBase *arg0);
void func_00052BD0(struct Unk_func_00052BD0_0 *arg0);
void func_00052BEC(struct PafPngCtxBase *arg0);
void func_00052C08(struct PafPngCtxBase *arg0);
void func_00052C24(struct PafPngCtxBase *arg0);
M2C_UNK func_000533A8(s32);
M2C_UNK func_000534B4(s32);
M2C_UNK func_00053500(s32);
void func_00053690(s32 **arg0);
void func_000536A0(M2C_UNK **arg0);
void func_000536B0(M2C_UNK **arg0);
#if FW_VERSION <= 152
s32 func_00053954(s32 arg0, s32 arg1);
#endif
s32 func_00053D60(s32, s32);
s32 func_00053D90(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
s32 func_0005414C(void *arg0);
#endif
s32 func_000544E4(s32, s32);
s32 func_00054588(struct PafObj408 *arg0);
s32 func_000549F8(s32);
s32 func_00054BBC(s32, s32, s32, s32);
#if FW_VERSION <= 152
s32 func_00054C7C(s32 arg0, void *arg1, s32 *arg2);
#endif
#if FW_VERSION <= 152
s32 func_000551E4(s32 arg0, void *arg1, s32 *arg2);
#endif
u8 func_00055210(struct PafPngStruct *arg0);
s32 func_00055224(struct PafPngStruct *arg0);
s32 func_00055238(struct PafPngStruct *arg0);
s32 func_0005524C(struct PafPngStruct *arg0);
void func_00055250(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00055260(s32 arg0);
u8 func_000552A0(struct PafPngStruct *arg0);
s32 func_000552B4(struct PafPngStruct *arg0);
s32 func_000552C8(struct PafPngStruct *arg0);
s32 func_000552DC(struct PafPngStruct *arg0);
s32 func_000552E0(void);
s32 func_000552E8(s32 *arg0);
void func_00055340(void);
s32 func_0005535C(void);
void func_00055364(void);
s32 func_00055380(void);
s32 func_00055388(struct Unk_func_00055388_0 *arg0);
s32 func_00055390(void);
void func_00055398(void);
#ifdef __cplusplus
M2C_UNK func_000553A0(...);
#endif
#ifdef __cplusplus
M2C_UNK func_0005544C(...);
#endif
s32 func_00055770(void);
s32 func_00055B1C(void);
s32 func_00055B24(struct Unk_func_00055B24_0 *arg0);
M2C_UNK func_00055B88(M2C_UNK, M2C_UNK);
void func_00055C14(void);
void func_00055C34(void);
void func_00055CEC(M2C_UNK **arg0);
void func_00055CFC(M2C_UNK **arg0);
void func_00055D0C(M2C_UNK **arg0);
#if FW_VERSION <= 152
s32 func_00055D34(void *arg0, u32 arg1);
#endif
s32 func_00057908(void);
s32 func_00057E84(struct Unk_func_00057E84_0 *arg0);
s32 func_00057EB0(void);
M2C_UNK func_00057F24(M2C_UNK, M2C_UNK);
void func_00057FB0(void);
void func_00057FD0(void);
s32 func_00057FF0(s32 arg0, u32 arg1, s32 arg2, u32 arg3);
void func_00058030(struct Unk_func_00058030_0 *arg0, s32 arg1, s32 arg2);
void func_00058070(struct Unk_func_00058070_0 *arg0);
void func_00058090(struct Unk_func_00058090_0 *arg0);
void func_000580B0(struct Unk_func_000580B0_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000580D8(struct Unk_func_000580D8_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00058314(struct PafPngStruct *arg0);
void func_00058334(struct PafPngStruct *arg0);
void func_00058420(struct Unk_func_00058420_0 *arg0);
void func_00058478(s32 arg0, s32 arg1, s32 arg2);
void func_0005849C(s32 arg0, s32 arg1, s32 arg2);
u32 func_00058998(s32 arg0, s32 arg1);
s32 func_00058A38(s32 arg0, u32 arg1);
#if FW_VERSION == 100
s32 func_00058A64(void *a, void *b, s32 c);
#else
s32 func_00058A64(s32, s32, s32);
#endif
s32 func_00058B68(void *arg0, struct PafCallback10 *arg1, void *arg2, s32 arg3);
void func_00058B90(s32 arg0, struct PafCallback10 *arg1, s32 arg2, s32 arg3);
M2C_UNK func_00058D4C(s32);
s32 func_00059694(s32);
void func_00059A58(struct PafPngRowInfo *arg0, s32 arg1);
s32 func_0005AAA4(s32, s32, s32);
void func_0005C0BC(struct Unk_func_0005C0BC_0 *arg0, s32 arg1);
s32 func_0005C0E0(struct Unk_func_0005C0E0_0 *arg0);
s32 func_0005C0E8(struct Unk_func_0005C0E8_0 *arg0);
void func_0005C508(struct Unk_vt_func_0005C508_arg0 **arg0, struct Unk_vt_func_0005C508_arg1 **arg1);
#ifdef __cplusplus
M2C_UNK func_0005CB58(...);
#endif
s32 func_0005FEFC(s32 arg0);
s32 func_0005FFE0(s32, s32, s32, s32);
#if FW_VERSION <= 152
void func_0006290C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#if FW_VERSION <= 152
void func_00063158(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00063238(s32 arg0, void *arg1, s32 arg2);
#endif
void func_000633D0(struct PafPngStruct *arg0);
void func_000633E4(struct PafPngStruct *arg0);
void func_000633F8(struct PafPngStruct *arg0);
void func_000634C4(struct PafPngRowInfo *arg0, void *arg1);
void func_00063A10(struct PafPngStruct *arg0, s32 arg1, s8 arg2, s8 arg3);
s32 func_00063A20(struct PafPngStruct *arg0);
s32 func_0006428C(s32);
s32 func_000657E8(s32, s32);
s32 func_00065AAC(s32);
s32 func_00066290(s32, s32);
s32 func_0006664C(void);
void func_00066674(s32 arg0, s32 arg1, s32 arg2);
void func_00066694(s32 arg0, s32 arg1);
s32 func_000673CC(s32);
s32 func_00067A5C(void);
void func_00067A64(void);
void func_00067A6C(struct Unk_func_00067A6C_0 *arg0, s32 arg1);
s32 func_000680B4(s32 *arg0);
s32 func_000680BC(s32 *arg0, s32 arg1);
s32 func_000680C8(struct Unk_func_000680C8_0 *arg0);
s32 func_000680D0(struct Unk_func_000680D0_0 *arg0, s32 arg1);
s32 func_000680DC(struct Unk_func_000680DC_0 *arg0);
s32 func_000680E4(struct Unk_func_000680E4_0 *arg0, s32 arg1);
s32 func_000680F0(struct Unk_func_000680F0_0 *arg0);
s32 func_000680F8(struct Unk_func_000680F8_0 *arg0, s32 arg1);
s32 func_00068104(struct Unk_func_00068104_0 *arg0);
s32 func_00068110(struct Unk_func_00068110_0 *arg0);
u16 func_00068118(struct Unk_func_00068118_0 *arg0);
s32 func_00068120(struct Unk_func_00068120_0 *arg0);
s32 func_00068128(struct Unk_func_00068128_0 *arg0);
s32 func_00068130(struct Unk_func_00068130_0 *arg0);
s32 func_0006813C(struct Unk_func_0006813C_0 *arg0);
s32 func_00068148(struct Unk_func_00068148_0 *arg0);
s32 func_00068154(struct Unk_func_00068154_0 *arg0);
s32 func_00068164(struct Unk_func_00068164_0 *arg0);
s32 func_0006816C(struct Unk_func_0006816C_0 *arg0);
s32 func_00068174(struct Unk_func_00068174_0 *arg0);
s32 func_0006817C(struct Unk_func_0006817C_0 *arg0);
s32 func_00068184(struct Unk_func_00068184_0 *arg0);
s32 func_0006818C(struct Unk_func_0006818C_0 *arg0);
s32 func_00068194(struct Unk_func_00068194_0 *arg0);
#if FW_VERSION == 100
s32 func_00069170(s32, s32, s32);
#else
s32 func_00069170(s32, s32);
#endif
#ifndef PAF_OWN_func_00069234
s32 func_00069234(s32, s32, s32);
#endif
#ifndef PAF_OWN_func_00069280
s32 func_00069280(s32, s32);
#endif
void func_000692C8(void);
s32 func_000692CC(s32, s32);
s32 func_00069398(s32, s32);
u32 func_000693AC(struct Unk_func_000693AC_0 *arg0, s32 arg1, u32 arg2, s32 arg3);
#if FW_VERSION <= 152
s32 func_000693F8(char *o, s32 k, s32 *out);
#else
s32 func_000693F8(s32, s32);
#endif
#if FW_VERSION == 100
s32 func_0006946C(char *p, s32 id, u8 *out);
#else
s32 func_0006946C(s32, s32);
#endif
#if FW_VERSION == 100
s32 func_000694B4(char *p, s32 id, float *out);
#else
s32 func_000694B4(s32, s32);
#endif
s32 func_000694F8(s32, s32);
#if FW_VERSION == 100
s32 func_000694FC(s32, s32, s32);
#else
s32 func_000694FC(s32, s32);
#endif
s32 func_000697C4(s32);
s32 func_000698A0(s32, s32);
void func_0006A3CC(void);
void func_0006A3E8(void);
void func_0006A42C(s32 arg0);
s32 func_0006A4A4(void);
void func_0006A4AC(void);
void func_0006A5FC(void);
M2C_UNK func_0006A618(s32);
void func_0006A634(void);
void func_0006A650(void);
void func_0006A66C(void);
s32 func_0006A688(const void *a, const void *b, s32 n);
s32 func_0006A6BC(s32 arg0);
s32 func_0006A6CC(s32 arg0);
M2C_UNK *func_0006B018(void);
s32 *func_0006B024(s32 arg0);
void func_0006B030(s32 arg0);
#ifdef __cplusplus
M2C_UNK func_0006B3D8(...);
#endif
s32 func_0006B960(s32 arg0);
void func_0006BBAC(struct Unk_TIFFCheckpointDirectory_0 *arg0, s32 arg1);
s32 func_0006D10C(s32 arg0);
void func_0006D1B8(void);
s32 func_0006D370(s32, s32);
void func_0006D3E4(s32 arg0);
void func_0006D404(s32 arg0);
void func_0006D424(s32 arg0);
s32 func_0006D444(s32, s32);
void func_0006D4B8(s32 arg0);
void func_0006D4D8(s32 arg0);
void func_0006D4F8(s32 arg0);
s32 func_0006D544(void);
s32 func_0006D54C(void);
void func_0006D554(void);
M2C_UNK func_0006D55C(s32);
s32 func_0006D618(s32 arg0, s32 arg1);
void *func_0006D680(s32);
s32 func_0006DAD8(s32);
void func_0006E630(PafRbNode **root, PafRbNode *node);
void func_0006E670(PafRbNode **root, PafRbNode *node);
PafRbNode *func_0006E798(PafRbNode **root);
#ifdef __cplusplus
M2C_UNK func_0006F340(...);
#endif
s32 func_0006F9EC(s32 arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0006FE18(paf::PhHandler *arg0);
#else
s32 func_0006FE18(void *arg0);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0006FE44(paf::PhHandler *arg0);
#else
s32 func_0006FE44(void *arg0);
#endif
s32 func_00071078(s32);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0007148C(s32, s32);
#else
s32 func_0007148C(s32, s32);
#endif
void func_00071510(void);
void func_00071530(void);
void ***func_00071BC8(void ***arg0, void *arg1, void **arg2);
void func_00072988(struct Unk_func_00072988_0 *arg0);
void func_0007304C(void);
s32 func_00074AA0(s32 arg0);
s32 func_00074AE8(s32 arg0, M2C_UNK arg1);
s32 func_00074B40(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00074BA8(s32 arg0, M2C_UNK arg1);
s32 func_00074C00(s32 arg0, M2C_UNK arg1);
s32 func_00074C58(void *arg0, void *arg1, s32 arg2);
s32 func_00074CC0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00074D28(s32 arg0);
s32 func_00074D70(s32 arg0);
s32 func_00074E0C(s32 arg0);
s32 func_00074E54(s32 arg0, s32 arg1, s32 arg2);
s32 func_00074EBC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00074F24(s32 arg0);
s32 func_00074F6C(s32 arg0);
s32 func_00074FB4(s32 arg0);
s32 func_00074FFC(struct Unk_func_00074FFC_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
void func_00075134(struct Unk_func_00075134_0 *arg0);
void func_000751DC(struct Unk_func_000751DC_0 *arg0);
s32 func_000752B8(s32);
void func_00075308(struct Unk_func_00075308_0 *arg0, s32 arg1);
void func_00075354(void);
void func_000753AC(struct Unk_func_000753AC_0 *arg0);
void func_00075E24(struct PafTable40 *arg0, s32 arg1);
void func_0007694C(struct Unk_func_0007694C_0 *arg0);
void func_00077100(void);
u32 func_00077108(struct Unk_func_00077108_0 *arg0);
void func_00077620(s32 *arg0);
s32 func_000779E0(s32);
s32 func_00078110(s32 arg0);
void func_00078130(VecHeader *arg0);
void func_00078140(VecHeader *arg0);
struct Obj_78764;
void func_000786B8(struct Obj_78764 *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0007949C(void *arg0, void *arg1);
#else
s32 func_0007949C(s32, s32);
#endif
#if FW_VERSION != 100
s32 func_00079954(s32, s32, s32, s32, s32, s32);
#endif
void func_00079E14(void);
u32 func_00079E90(u32 arg0, s32 arg1);
void func_0007A538(struct Unk_func_0007A538_0 *arg0);
void func_0007AB7C(struct Unk_func_0007AB7C_0 *arg0);
void func_0007B0E4(void);
void func_0007B184(void);
void func_0007B43C(VecHeader *arg0);
s32 func_0007B9F8(struct PafSurfInfo *arg0);
void func_0007BABC(struct Unk_func_0007BABC_0 *arg0);
s32 func_0007BE50(struct Unk_func_0007BE50_0 *arg0);
s32 func_0007BF84(s32);
void func_0007BFD4(struct Unk_func_0007BFD4_0 *arg0, s32 arg1);
void func_0007C020(void);
s32 func_0007C5F0(void);
s32 func_0007C5F8(void);
s32 func_0007DD34(s32);
void func_0007E298(void);
u32 func_0007E2A0(struct Unk_func_0007E2A0_0 *arg0);
void func_0007E3A8(struct Unk_func_0007E3A8_0 *arg0);
s32 func_0007E854(struct Unk_func_0007E854_0 *arg0);
s32 func_0007FA50(s32);
s32 func_0007FD7C(s32);
s32 func_0007FEDC(s32, s32, s32);
s32 func_00080010(s32, s32, s32);
u32 func_00080480(u32 arg0, s32 arg1);
s32 func_000804D4(s32, s32);
void func_00082140(s32 arg0);
void func_00082158(struct Unk_func_00082158_0 *arg0);
s32 func_000821BC(s32, s32, s32, s32, s32);
s32 func_00082380(s32);
s32 func_00082408(s32, s32, s32, s32);
s32 func_00082570(s32);
s32 func_00082730(s32, s32);
void func_00083888(void);
#ifdef __cplusplus
M2C_UNK func_00083940(...);
#endif
s32 func_00083CC0(struct Unk_func_00083CC0_0 *arg0);
s32 func_00083E78(s32, s32, s32);
s32 func_000840F8(struct PafClockObj *arg0, s32 *arg1, s32 *arg2);
s32 func_00084510(struct PafClockObj *arg0, s32 *arg1, s32 *arg2);
void func_00084554(s32 arg0);
void func_00084570(s32 arg0);
M2C_UNK func_0008458C(s32, M2C_UNK);
M2C_UNK func_000845E4(s32);
s32 func_0008469C(struct PafMenuListObj *arg0);
M2C_UNK func_00084910(s32);
M2C_UNK func_000849A8(s32, M2C_UNK);
M2C_UNK func_00084A70(void *, void *, M2C_UNK);
s32 func_00084BA4(s32, M2C_UNK, M2C_UNK);
s32 func_00085428(struct PafCameraObj *arg0, s32 arg1, s32 arg2);
s32 func_00085D9C(s32, s32, s32);
s32 func_00085E94(s32, s32, s32);
s32 func_0008620C(struct PafClockObj *arg0, s32 *arg1, s32 *arg2);
#if FW_VERSION == 100
struct Layout_86FB8;
void func_00086FB8(struct Layout_86FB8 *);
#else
void func_00086FB8(char *);
#endif
#if FW_VERSION == 100
void func_00087510(s32 *);
#else
s32 func_00087510(s32);
#endif
void func_00087550(VecHeader *arg0);
#if defined(__cplusplus) && FW_VERSION != 100
void func_00088810(paf::PhIPAddr *);
#else
void func_00088810(void *);
#endif
s32 func_0008887C(s32, s32);
#if FW_VERSION < 200
void func_000890E8(s32, s32);
#else
s32 func_000890E8(s32, s32);
#endif
void func_00089198(void);
void func_0008A1C8(VecHeader *arg0);
#if FW_VERSION <= 152
struct V_0008A2D0;
void func_0008A2D0(struct V_0008A2D0 *a, int n);
#else
s32 func_0008A2D0(s32, s32);
#endif
s32 func_0008A588(s32);
M2C_UNK func_0008A69C(s32);
void func_0008A838(s32 **arg0);
void func_0008A860(s32 **arg0);
s32 func_0008A898(struct PafWidgetLayout *arg0);
#if FW_VERSION <= 152
void func_0008A8A8(void *arg0, s32 idx, s32 a);
#else
void func_0008A8A8(struct PafWidgetLayout *arg0);
#endif
#if FW_VERSION <= 152
float func_0008A8E8(struct PafWidgetLayout *arg0);
#endif
#ifndef PAF_OWN_func_0008A928
M2C_UNK func_0008A928(s32, s32, M2C_UNK);
#endif
#ifdef __cplusplus
s32 func_0008A944(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0008A944(s32 arg0, s32 arg1);
#endif
s32 func_0008A970(void);
s32 func_0008A97C(void);
s32 func_0008AA20(s32, M2C_UNK, M2C_UNK);
void func_0008ACDC(struct Unk_func_0008ACDC_0 *arg0);
void func_0008AE3C(void);
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0008B9EC(paf::PhWidget *, s32, s32);
#else
s32 func_0008B9EC(s32, s32, s32);
#endif
s32 func_0008BABC(struct PafWidget360 *arg0, s32 arg1, s32 *arg2);
s32 func_0008BDE8(s32, s32, s32, s32);
#if FW_VERSION == 100
s32 func_0008C09C(s32, s32, s32, float);
#else
s32 func_0008C09C(s32, s32, s32);
#endif
s32 func_0008C34C(s32, s32, s32, s32);
void func_0008C380(struct Unk_func_0008C380_0 *arg0);
void func_0008CBA4(struct PafWidgetLayout *arg0, s32 arg1);
void func_0008F660(struct Unk_func_0008F660_0 *arg0);
void func_00090A3C(struct PSJSVec *arg0);
void func_00091208(struct Unk_func_00091208_0 *arg0);
void func_00091394(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_0009139C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00091BD4(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION <= 152
s32 func_00092630(struct PafScrollLayout *arg0, float fparg0);
#endif
s32 func_00092C78(s32);
s32 func_00092E9C(s32);
#if FW_VERSION == 100
s32 func_000935D8(u8 *, float);
#else
s32 func_000935D8(s32, float);
#endif
s32 func_00093BBC(s32, s32, s32);
s32 func_00093D0C(s32);
void *func_000941F8(struct PafAnimEntry *arg0, s32 arg1);
void *func_00094238(struct PafAnimEntry *arg0, s32 arg1);
void func_00095320(void);
void func_0009568C(void);
void func_0009584C(struct Unk_func_0009584C_0 *arg0);
s32 func_00095A44(s32 arg0, s32 arg1);
s32 func_00095A84(s32, s32, s32, s32, s32, s32);
void func_00095AF4(s32 arg0, M2C_UNK arg1, s32 arg2);
s32 func_00095B3C(s32);
void func_00096A24(void);
#ifdef __cplusplus
M2C_UNK func_000988A4(...);
#endif
void func_000988F4(struct Unk_func_000988F4_0 *arg0);
s32 func_00098C90(void);
void func_0009984C(s32 arg0, float a, float b, float c);
void func_00099F18(struct Unk_func_00099F18_0 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0009A120(void);
#ifdef __cplusplus
void func_0009C628(void *, vec4 const &, float, float);
#endif
s32 func_0009CD24(struct PafWidgetLayout *arg0, s32 arg1);
s32 func_0009CE3C(s32, s32, s32);
void func_0009CE84(struct PafWidgetLayout *arg0);
void func_0009CF74(s32 arg0);
void func_0009CF90(struct Unk_func_0009CF90_0 *arg0);
M2C_UNK func_0009CFC4(s32, M2C_UNK, M2C_UNK);
const char * func_0009D6AC(void);
M2C_UNK *func_0009D6B8(void);
M2C_UNK *func_0009D6C4(void);
const char * func_0009D6D0(void);
void func_0009D75C(s32 arg0);
s32 func_0009D778(void);
s32 func_0009D798(void);
s32 func_0009DA4C(s32, s32);
void func_0009DB04(void *arg0);
void func_0009DB20(void);
void func_0009DB28(struct Unk_func_0009DB28_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0009DB44(struct Unk_func_0009DB44_0 *arg0);
void func_0009DB58(struct Unk_func_0009DB58_0 *arg0, s32 arg1);
s32 func_0009DB78(s32 arg0, struct Unk_func_0009DB78_1 *arg1, s32 arg2);
s32 func_0009DB9C(s32 arg0, struct Unk_func_0009DB9C_1 *arg1);
s32 func_0009DBBC(s32 arg0, struct Unk_func_0009DBBC_1 *arg1);
s32 func_0009DBDC(s32 arg0, s32 *arg1);
s32 func_0009DBFC(s32 arg0, struct Unk_func_0009DBFC_1 *arg1);
u8 func_0009DC1C(s32 arg0, struct Unk_func_0009DC1C_1 *arg1);
u8 func_0009DC3C(s32 arg0, struct Unk_func_0009DC3C_1 *arg1);
u8 func_0009DC5C(s32 arg0, struct Unk_func_0009DC5C_1 *arg1);
u8 func_0009DC7C(s32 arg0, struct Unk_func_0009DC7C_1 *arg1);
u8 func_0009DC9C(s32 arg0, struct Unk_func_0009DC9C_1 *arg1);
s32 func_0009DEA4(s32 arg0, struct Unk_func_0009DEA4_1 *arg1);
s32 func_0009DEDC(s32 arg0, struct Unk_func_0009DEDC_1 *arg1);
u8 func_0009DF14(s32 arg0, struct Unk_func_0009DF14_1 *arg1);
s32 func_0009DF34(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
s32 func_0009E0FC(s32 arg0, struct PafPngInfo *arg1, float *arg2);
#endif
#if FW_VERSION <= 152
s32 func_0009E13C(s32 arg0, void *arg1, s32 *arg2);
#endif
#ifdef __cplusplus
M2C_UNK func_0009E980(...);
#endif
#ifdef __cplusplus
M2C_UNK func_0009EA54(...);
#endif
void func_0009EAD4(struct Unk_func_0009EAD4_0 *arg0);
void func_0009EB14(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0009EB38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0009EB5C(struct Unk_func_0009EB5C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0009EB6C(struct Unk_func_0009EB6C_0 *arg0);
s32 func_0009EB98(s32, s32, s32, s32, s32, s32, s32);
void func_000A0664(struct Unk_func_000A0664_0 *arg0, s32 arg1);
#ifdef __cplusplus
M2C_UNK func_000A0900(...);
#endif
s32 func_000A0B68(struct PafPngStruct *arg0);
s32 func_000A0B78(struct PafPngStruct *arg0);
void func_000A1584(struct Unk_func_000A1584_0 *arg0);
void func_000A159C(struct Unk_func_000A159C_0 *arg0);
void func_000A15B4(struct Unk_func_000A15B4_0 *arg0);
s32 func_000A15C8(struct PafPngStruct *arg0);
void func_000A15E0(struct Unk_func_000A15E0_0 *arg0);
s32 func_000A15F8(struct PafPngStruct *arg0);
#ifdef __cplusplus
void func_000A1BEC(void *arg0, s32 arg1, bool arg2);
#endif
void func_000A1C0C(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_000A1C28(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_000A1C44(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_000A1C60(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_000A1C7C(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_000A1C98(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_000A1CB4(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_000A1D04(struct PafTextAppear *arg0, s32 arg1);
void func_000A1D2C(struct PafAppearPrim20 * arg0, s32 arg1);
#ifdef __cplusplus
void func_000A1F00(void *arg0, s32 arg1, bool arg2);
#endif
#if FW_VERSION == 100
void func_000A1F20(s32 arg0, s32 arg1, s32 arg2);
#else
void func_000A1F20(s32 arg0);
#endif
void func_000A1F3C(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_000A1F58(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_000A1F74(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_000A1F90(s32 arg0);
void func_000A1FAC(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_000A1FC8(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_000A2018(struct PafTextAppear *arg0, s32 arg1);
void func_000A2040(struct PafAppearPrim20 * arg0, s32 arg1);
void func_000A2128(struct PafTextAppear *arg0, s32 arg1);
void func_000A290C(void);
void func_000A4CC0(struct Unk_func_00101AC0_0 *arg0, s32 arg1, s32 arg2);
void func_000A52F8(struct Unk_func_00102094_0 *arg0);
s32 func_000A7144(s32 arg0, struct Unk_func_000A7144_1 *arg1);
s32 func_000A719C(struct Unk_func_000A7144_1 *arg0);
s32 func_000A71C8(struct Unk_func_000A71C8_0 *arg0);
s32 func_000A71F4(struct Unk_func_000A71F4_0 *arg0);
void func_000A720C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_000A99B4(s32 arg0, struct Unk_func_000A99B4_1 *arg1);
s32 func_000AA884(s32);
void func_000AABD0(s32 arg0, struct Unk_func_000AABD0_1 *arg1, M2C_UNK arg2);
void func_000AB98C(s32 arg0, struct Unk_func_000AB98C_1 *arg1, M2C_UNK arg2);
#if FW_VERSION <= 152
s32 func_000ABC9C(s32, s32, s32, s32);
#endif
s32 func_000AC348(struct Unk_func_000AC348_0 *arg0, s32 arg1);
void func_000AC5C4(void);
void func_000AC5CC(struct PafPngStruct *arg0, s8 arg1, s32 arg2);
void func_000AC5E4(struct Unk_func_000AC5E4_0 *arg0, s32 arg1, s32 arg2);
void func_000AC5F0(struct Unk_func_000AC5F0_0 *arg0);
void func_000AC600(struct Unk_func_000AC600_0 *arg0);
M2C_UNK func_000AC6C0(s32);
#ifndef PAF_OWN_func_000AD534
s32 func_000AD534(s32);
#endif
s32 func_000ADF4C(s32);
void func_000AE724(struct Unk_func_000AE724_0 *arg0);
s32 *func_000AEA7C(void);
M2C_UNK func_000B0DCC(void *);
void func_000B2500(struct Unk_func_000B2500_0 *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000B36D8(struct PafXmAppear *);
#else
s32 func_000B36D8(s32);
#endif
M2C_UNK func_000B3E20(void *);
struct PhAppearXmItem_XM;
s32 func_000B5D0C(struct PhAppearXmItem_XM *item, s32 sel);
#if FW_VERSION <= 152
#if FW_VERSION == 100
s32 func_000B6220(struct PafXmAppear *arg0, s32 arg1, s32 *arg2);
#else
s32 func_000B6220(void *arg0, s32 arg1, void *arg2);
#endif
#endif
s32 func_000B6F50(u32 arg0);
s32 func_000B77C4(s32 arg0);
s32 func_000B7EB0(void);
void func_000B8188(struct Unk_func_000B8188_0 *arg0);
void func_000B8194(struct Unk_func_000B8194_0 *arg0, M2C_UNK *arg1);
void func_000B81CC(struct Unk_func_000B81CC_0 *arg0, s32 arg1);
s32 func_000B81D4(struct Unk_func_000B81D4_0 *arg0);
M2C_UNK *func_000B81E8(M2C_UNK **arg0, s32 arg1);
void *func_000B8224(void *arg0, s32 arg1);
void func_000B86EC(s32, s32);
void func_000B8790(void);
void func_000B87B0(void);
s32 func_000B87D0(void);
s32 func_000B8AE0(s32);
s32 func_000B8C4C(void);
s32 func_000B9280(void);
#if FW_VERSION != 100
#ifndef PAF_LIBFONT_OWN
s32 func_000B94C8(s32, s32);
#endif
#endif
#ifndef PAF_LIBFONT_OWN
s32 func_000B97C0(s32);
#endif
void func_000B97D0(struct Unk_func_000B97D0_0 *arg0, s32 arg1);
s32 func_000B9864(struct Vec_B9864 *, s32);
struct Cnt_BA36C {
    u8 pad0[0x34];
    u16 n;
};
struct Own_BA36C {
    u8 pad0[0x48];
    struct Cnt_BA36C *cnt;
};
struct Obj_BA36C {
    u8 flag;
    u8 pad1[3];
    struct Own_BA36C *owner;
};
#ifndef PAF_LIBFONT_OWN
s32 func_000BA36C(struct Obj_BA36C *arg0);
#endif
#if FW_VERSION == 100
u8 *func_000BB08C(struct PafFontMgr *arg0);
#endif
#ifndef PAF_LIBFONT_OWN
s32 func_000BB228(struct PafFontSlotBuf *arg0);
#endif
#ifndef PAF_LIBFONT_OWN
s32 func_000BB2A4(struct PafFontMgr *arg0);
#endif
s32 func_000BC724(struct Unk_func_000BC724_0 *arg0);
s32 func_000BC7A0(struct Unk_func_000BC7A0_0 *arg0);
s32 func_000BCF98(struct Unk_func_000BCF98_0 *arg0, struct Unk_func_000BCF98_1 *arg1);
s32 func_000BDD08(struct Unk_func_000BDD08_0 *arg0, s32 *arg1);
s32 func_000BDD58(struct Unk_func_000BDD58_0 *arg0, s32 *arg1);
void func_000BF204(void *arg0);
#ifdef __cplusplus
s32 func_000BF220(paf::Cond *cond);
#else
s32 func_000BF220(void *arg0);
#endif
void func_000BF280(void *arg0);
void func_000BF3F4(void *arg0);
void func_000BF4C8(void *arg0);
#if FW_VERSION <= 152
#ifdef __cplusplus
vec4 *func_000BF7E4(vec4 *arg0, float fparg0);
#else
struct PafVec4F *func_000BF7E4(struct PafVec4F *arg0, float fparg0);
#endif
#endif
s32 func_000BF908(s32);
s32 func_000C07DC(void);
s32 func_000C0FF8(u8 *arg0);
s32 func_000C1090(void);
void func_000C1CA0(struct Unk_func_000C1CA0_0 *arg0, s32 *arg1, s32 arg2);
#if FW_VERSION == 100
s32 func_000C2580(s32, s32, s32);
#elif FW_VERSION <= 152
s32 func_000C2580(s32, ...);
#else
M2C_UNK func_000C2580(s32);
#endif
#ifndef PAF_OWN_func_000C25D8
M2C_UNK func_000C25D8(s32);
#endif
void func_000C2C80(u32 a, u32 b);
void func_000C2CEC(void);
void func_000C2D0C(void);
#if FW_VERSION <= 152
void func_000C2D68(struct PafSurfaceObj *arg0);
#endif
#ifdef __cplusplus
void func_000C2EEC(s32 arg0, s32 arg1, bool arg2);
#else
void func_000C2EEC(s32 arg0, s32 arg1, s32 arg2);
#endif
void func_000C2F08(void* arg0, s32 arg1, float arg2);
void func_000C2F24(void* arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_000C2F40(void* arg0, s32 arg1, bool* arg2);
#endif
void func_000C2F5C(void* arg0, s32 arg1, float* arg2);
void func_000C2F78(void* arg0, s32 arg1, void* arg2);
void func_000C2F94(M2C_UNK **arg0);
void func_000C2FA4(M2C_UNK **arg0);
void func_000C31AC(M2C_UNK **arg0);
void func_000C31BC(M2C_UNK **arg0);
void func_000C31CC(M2C_UNK **arg0);
void func_000C31F4(void);
void func_000C33D4(void *arg0);
void func_000C345C(s32 *arg0);
s32 func_000C3590(s32, s32);
void func_000C360C(void);
void func_000C362C(void);
s32 func_000C3694(s32);
s32 func_000C3B84(void);
#ifdef __cplusplus
paf::PhWidget *func_000C3D20(paf::PhWidget *arg0);
#else
s32 func_000C3D20(s32 arg0);
#endif
#if FW_VERSION <= 152
void func_000C3E80(int, int);
#else
M2C_UNK func_000C3E80(M2C_UNK, M2C_UNK);
#endif
void func_000C4000(void);
void func_000C4020(void);
struct PafObjVec;
s32 func_000C4588(struct PafObjVec *);
void func_000C45F4(struct Unk_func_000C45F4_0 *arg0);
void func_000C45FC(struct PafSurfaceObj *arg0);
void func_000C4644(M2C_UNK **arg0);
void func_000C466C(M2C_UNK **arg0);
s32 func_000C46A8(s32 arg0, s32 arg1);
s32 func_000C46D4(void);
s32 func_000C46E0(void);
s32 func_000C4E70(struct Unk_func_000C4E70_0 *arg0);
void func_000C4FA8(void *arg0, s32 arg1);
void func_000C4FCC(struct Unk_func_000C4FCC_0 *arg0);
void func_000C5108(void *, void *);
#ifndef PAF_OWN_func_000C517C
s32 func_000C517C(s32, s32);
#endif
void func_000C523C(struct Unk_func_000C523C_0 *arg0);
s32 func_000C5248(void);
void func_000C53CC(s32 arg0, s32 arg1);
void func_000C53D8(struct PafSurfaceObj *arg0, s32 arg1);
void func_000C5434(s32 arg0);
void func_000C5508(void);
s32 func_000C5524(void *arg0);
void func_000C56EC(void);
s32 func_000C5BE4(void *arg0);
s32 func_000C5C00(s32, s32);
void func_000C5D14(void);
void func_000C5D34(void);
void func_000C5DFC(struct PafSurfSema150 *arg0);
void func_000C5E18(void *arg0);
#if FW_VERSION == 100
void func_000C5E5C(void *arg0, float fparg0);
#endif
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1);
#if FW_VERSION < 200
s32 func_000C5EAC(u8 *p, s32 a);
#else
s32 func_000C5EAC(s32);
#endif
s32 func_000C5EC0(s32, s32, s32);
s32 func_000C6034(s32, s32, s32);
s32 func_000C6134(s32);
#if FW_VERSION == 100
void func_000C6198(s32);
#else
s32 func_000C6198(s32);
#endif
#ifdef __cplusplus
M2C_UNK func_000C62E0(...);
#endif
s32 func_000C656C(s32 arg0);
s32 func_000C658C(s32);
void func_000C6754(u32 a, u32 b);
void func_000C6800(void);
void func_000C6820(void);
s32 *func_000C6840(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION == 100
void func_000C68A8(void *a);
#else
void func_000C68A8(s32 arg0, s32 arg1);
#endif
s32 func_000C68EC(M2C_UNK, M2C_UNK);
M2C_UNK func_000C6AB4(s32, void *);
s32 func_000C6C0C(s32 arg0);
s32 func_000C6C1C(s32 arg0);
u32 func_000C6C2C(s32 arg0);
s32 func_000C6C38(u32 arg0);
void func_000C6CDC(s32 arg0);
void func_000C6E04(struct PafEvFlagObj *arg0);
s32 func_000C7064(const u8 **str);
void func_000C7108(void);
#if defined(__cplusplus) && !defined(PAF_OWN_func_000C7124)
M2C_UNK func_000C7124(...);
#endif
void func_000C717C(void *arg0);
#ifdef __cplusplus
#if FW_VERSION == 100
void func_000C7198(void *);
#else
void func_000C7198(void);
#endif
#endif
s32 func_000C7280(s32 arg0, s32 arg1);
s32 func_000C7294(void);
s32 func_000C72A0(void);
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0);
#ifdef __cplusplus
M2C_UNK func_000C7708(...);
#endif
int func_000C7C50(void *, int, void *, void *);
s32 func_000C7E44(struct Unk_func_00121C68_0 *arg0);
#if FW_VERSION == 100
s32 func_000C7EE0(void);
#endif
s32 func_000C82C8(s32, s32, s32);
#ifdef __cplusplus
int func_000C84B4(paf::PhHandler *, int, paf::PhTimer *, void *, void *);
#endif
M2C_UNK func_000C8AB8(M2C_UNK, M2C_UNK);
s32 func_000C8AD0(void);
void func_000C8B50(void);
void func_000C8B70(void);
void func_000C8C10(struct Unk_func_000C8C10_0 *arg0);
s32 func_000C8EC4(struct PafJpegDecObj *arg0);
void ***func_000C917C(void ***arg0, struct Unk_func_000C917C_1 *arg1, void **arg2);
s32 func_000C9274(struct PafJpegDecObj *arg0, s16 arg1);
s32 func_000C92A8(void);
int func_000C98D8(void *, void *);
s32 func_000C9954(s32, s32);
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0);
void func_000C9B0C(void *);
s32 func_000C9CE4(void *);
s32 func_000C9FC0(char *, char *, s32);
s16 func_000CA04C(u8 *arg0);
s16 func_000CA0A8(u8 *arg0, u8 *arg1);
s16 func_000CA0E4(s32 arg0, s32 arg1, u8 arg2);
void func_000CA158(void);
void func_000CA168(u8 *arg0, s16 arg1, u8 arg2);
#if FW_VERSION <= 152
void func_000CA290(s32 arg0, s16 arg1);
#endif
#if FW_VERSION != 100
void func_000CA2D4(s32, s32, s32);
#else
void func_000CA2D4(s32 arg0, u8 *arg1, u8 *arg2);
#endif
void func_000CA3D0(void *arg0, void *arg1);
s32 func_000CA40C(u8 *arg0, u8 *arg1);
s32 func_000CA4D0(u8 *arg0, u8 *arg1, s16 arg2);
void func_000CA53C(s32 arg0, s32 arg1, struct PafWidget80 *arg2);
s32 func_000CA64C(u8 *arg0, u8 *arg1, s16 arg2);
s16 func_000CA734(u8 *arg0, u8 *arg1);
void func_000CA804(s16, s16, s16, s32, s32);
void func_000CAAD4(void);
void func_000CAADC(void);
void func_000CABF4(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3);
s16 func_000CAE34(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
u16 func_000CAE90(u16 arg0);
s32 func_000CAFE4(u8 arg0, u8 arg1);
u8 func_000CB448(u8 arg0);
s32 func_000CB4BC(u8 *src, s16 n, u8 *dst, s16 max, s16 mode);
s32 func_000CB778(s32 arg0);
#if FW_VERSION == 100
void func_000CB824(s32 arg0, s32 arg1);
#else
void func_000CB824(s32 arg0);
#endif
void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1);
void func_000CBA28(s32 arg0);
void func_000CBAD0(void *);
void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1);
s32 func_000CBC50(s32 arg0);
s32 func_000CBC88(s32, s32, s32, s32, s32, s32, s32);
u8 *func_000CBCB4(u8 *arg0, s16 arg1, u16 **arg2);
void func_000CC2B4(s32 arg0);
void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1);
void func_000CC600(s32, s32);
void func_000CC63C(void);
#if FW_VERSION != 100
void func_000CC658(s32, s32, void *);
#endif
void func_000CC680(void);
void func_000CC6A0(void);
void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0);
void func_000CC710(struct Unk_func_000CC710_0 *arg0);
void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2);
#if FW_VERSION == 100
#ifndef PAF_OWN_func_000CC8B0
void func_000CC8B0(s32, s32);
#endif
#else
#ifndef PAF_OWN_func_000CC8B0
M2C_UNK func_000CC8B0(s32);
#endif
#endif
void func_000CCBE0(s32 arg0);
void func_000CCC00(void *);
void func_000CCE8C(float);
void func_000CCEEC(float);
void func_000CD02C(void);
s32 func_000CD168(s32 arg0, s32 arg1, s32 arg2);
s32 func_000CD20C(s32 arg0, s32 arg1, s32 arg2);
void func_000CD528(struct Unk_func_000CD528_0 *arg0);
void func_000CD538(struct Unk_func_000CD538_0 *arg0, s32 arg1);
void func_000CD6A0(u32 arg0, u8 *arg1);
s32 func_000CD848(struct PafJpegDecObj *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000CD8B4(struct PafImeObj *arg0);
s32 func_000CD96C(s32, s32);
s32 func_000CD978(struct PafImeObj *arg0, s16 arg1);
void func_000CDBF8(void *, int);
s32 func_000CDC00(void);
void func_000CE0A8(void *);
#if FW_VERSION == 100
#if !defined(PAF_000CE480_OWN)
int func_000CE480(void *, int, int);
int func_000CE4E4(void *, int, int);
int func_000CE548(void *, int, int);
#ifndef PAF_OWN_func_000CE5EC
int func_000CE5EC(void *, int, int);
#endif
s32 func_000CE7E4(s32, s32, s32);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, s32, s32);
s32 func_000CEC8C(s32);
#endif
s32 func_000CE4C4(s32, s32, s32, s32);
s16 func_000CE918(u8 *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CE940(u8 *arg0, const u8 *arg1);
s16 func_000CE95C(u8 *dst, const u8 *src, u8 delim);
void func_000CEA28(u8 *dst, s16 n);
#else
s16 func_000CE940(u8 *arg0, const u8 *arg1);
s32 func_000CE95C(s32, s32, s32);
s32 func_000CEA28(s32, s32);
#endif
#else
#if !defined(PAF_000CE480_OWN)
M2C_UNK func_000CE480(s32);
M2C_UNK func_000CE4E4(s32);
M2C_UNK func_000CE548(s32);
#ifndef PAF_OWN_func_000CE5EC
M2C_UNK func_000CE5EC(s32);
#endif
M2C_UNK func_000CE7E4(s32);
M2C_UNK func_000CE8C4(s32);
M2C_UNK func_000CE9D0(s32);
s32 func_000CEC8C(s32);
#endif
s32 func_000CE4C4(s32, s32, s32, s32);
s16 func_000CE918(u8 *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CE940(u8 *arg0, const u8 *arg1);
s16 func_000CE95C(u8 *dst, const u8 *src, u8 delim);
void func_000CEA28(u8 *dst, s16 n);
#else
s16 func_000CE940(u8 *arg0, const u8 *arg1);
s32 func_000CE95C(s32, s32, s32);
s32 func_000CEA28(s32, s32);
#endif
#endif
s32 func_000CECE4(s32, ...);
void func_000CECF8(s16 mode, s16 start, s16 len, u8 *dst, s16 *outLen);
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000CED9C(u8 *a0, void *out, u32 pos, u32 len);
#else
s32 func_000CED9C(s32, s32, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_000CEE18(struct PafDequeOwner *p, s32 idx, s32 a);
#else
M2C_UNK func_000CEE18(s32);
#endif
#if FW_VERSION == 100
void func_000D1098(struct PafDequeRef *d, s32 count, struct PafDequeOwner *p);
void func_00076EC4(struct PafDequeOwner *p);
void func_0007B020(char *elem, s32 arg1);
#endif
s32 func_000CEEAC(s32, s32, s32);
void func_000CEF34(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
s16 func_000CEF6C(s16 mode, u8 *src, s16 len, s32 unused, u8 *dst);
s16 func_000CF0BC(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
#if FW_VERSION >= 150 && FW_VERSION < 200
/* ATOK/IME prototypes (1.50-1.52) */
s16 func_000E3930(u8 a0, u8 a1, u8 a2, u8 *dst);
extern const u8 D_001A0E20[][2];
void func_000E61C4(s16 a0);
s32 func_000E2AB8(void);
void func_000E2A60(void);
s16 func_000E2428(u8 *buf, s16 size);
struct ImeDictFile *func_000F2020(struct ImePredictParam *param, struct ImeDictFile *dict);
s32 func_000F25E4(struct ImeDictFile *dict);
void func_000F251C(struct ImeDictFile *p);
s32 func_000F266C(void *a, void *b);
s32 func_000CF614(void *p);
s32 func_000F03C4(u8 *, u32);
s32 func_000EF810(struct ImeSearch *search, u8 *key, u32 keyLen, u32 max, s32 maxNext, s32 maxOther);
struct ImeListWord *func_000F29F4(struct ImeDictFile *a0, u32 a1, u32 a2);
s32 func_000F23CC(u8 **p, u32 off, u8 **out);
s32 func_000EE5A4(struct ImeWork *work, struct ImeWord *prev, u16 prevFlags, u8 *key, u32 keyLen, u32 max);
u8 *func_000F26B0(u8 *a0, u32 a1);
s32 func_000F27E4(struct ImeDictFile *dict, u16 no, u8 key, u32 *offset);
void func_000F139C(struct ImeSearch *search, u8 *key, s32 keyLen, u8 *text, s32 textLen);
void func_000EDE48(struct ImeSearch *search, u16 no);
u8 *func_000F11D8(struct ImeRing *rb, u8 *p);
s32 func_000F05FC(void *a0, u16 a1, u16 a2, u8 *a3, u32 a4, void *a5, u32 a6);
u8 func_000F033C(u8 *a0, u32 len);
s32 func_000F02AC(void *p, u32 a1, u32 a2, u32 a3);
extern const u8 D_001A1020[][2];
extern const u16 D_001A1014[];
extern const u8 D_001A100C[];
void func_000F0790(struct ImeSearch *search, struct ImeCommit *commit);
s32 func_000F38AC(struct ImeWord *a0, u8 *dst);
s32 func_000EF544(struct ImeWord *a0, struct ImeWord *a1);
void func_000EEC7C(struct ImeWork *work);
void func_000ECB08(void);
void func_000ECAEC(void);
s32 func_000E9880(s16 mode, u8 c1, u8 c2);
s16 func_000ED074(s16 len, s16 pos, s16 width);
s16 func_000EAF7C(s32 a0, s16 a1, u8 *a2, u8 *a3, s32 a4);
s16 func_000EA338(u8 *a0, u8 *a1, s16 a2, s16 a3);
void func_000E8B6C(s16 a0, s16 a1);
void func_000E8034(s16 first, s16 keep);
void func_000E94B0(s16 a0, s16 a1);
void func_000E9394(void);
void func_000E71B4(void);
s16 func_000E495C(u8 *a0);
void func_000E7A74(void);
void func_000E961C(void);
void func_000E8C04(void);
s32 func_000E98DC(u8 a0, u8 a1);
void func_000E6ABC(s32 a0, s16 a1, s16 a2, void *a3);
void func_000E637C(s16 ch);
void func_000EC5C8(u8 *out, s16 *mode, s16 count, u8 *keys, s16 *kinds, s16 *keyLen, s16 *outLen, u8 *map);
s16 func_000E7228(s16 idx);
s16 func_000E71D0(s16 a0);
void func_000E6BCC(s16 dst, s16 src, s16 n);
void func_000E6B4C(s16 dst, s16 src, s16 n);
void func_000CE9E0(s16 *dst, s16 n, s16 val);
s32 func_000E6C4C(void);
s16 func_000E7020(s16 forward, s16 pos);
s32 func_000E520C(void);
s32 func_000E5804(void);
void func_000D42E8(void);
s32 func_000D3F1C(void);
s32 func_000E584C(void);
s32 func_000D4180(s32 a0);
s32 func_000E5438(void);
void func_000E5180(void);
void func_000E4F38(s16 count, s16 after);
s32 func_000D0160(struct ImeFile *file, s32 off);
s16 func_000D30CC(void);
void func_000D2C64(void);
s16 func_000D3C90(void);
void func_000D4E48(void);
u8 *func_000CF92C(u8 *src, s16 n, u16 **out);
void func_000DE000(void);
s16 func_000DE8AC(s16 n);
void func_000DFF9C(const u8 *a0);
s32 func_000DFE60(s16 a0, s16 a1);
void func_000DFE24(u8 *dst, const u8 *src);
s16 func_000DFDEC(const u8 *p);
s16 func_000CEBB0(u8 *a0, const u8 *a1);
extern const u8 D_001A0B78[][5];
extern const s16 D_001A0B3C[];
void func_000DC5F4(s16 a0, s16 a1);
s16 func_000E02CC(s16 mode, s16 len);
s16 func_000DFA38(void);
s16 func_000DAE34(struct ImeIndexEntry *entry);
s32 func_000DAC90(struct ImeIndexEntry *entry);
void func_000D5FC8(struct ImeIndexEntry *entry);
void func_000DAF08(struct ImeIndexEntry *entry);
void func_000D897C(s16 a0, s16 a1);
s32 func_000D5C44(s16 idx);
s32 func_000D5478(s16 a0);
s32 func_000D5350(s16 a0, s16 a1);
extern const u8 D_0019DBE4[];
s32 func_000DF63C(void);
s32 func_000DA104(void);
void func_000DA578(struct ImeIndexEntry *entry);
s32 func_000D8AFC(s16 a0, struct ImeIndexEntry *entry, s16 a2);
s32 func_000DB1C0(s16 rest);
s32 func_000DA338(void);
s16 func_000D61FC(s16 a0, s16 a1);
s32 func_000DA104(void);
s16 func_000D751C(s16 limit, s16 mode);
void func_000D9CD8(struct ImeIndexEntry *entry);
s16 func_000D9978(s16 mode, u8 kind, u8 flags);
void func_000D67D4(void);
s16 func_000D9250(void);
s32 func_000D8FB4(s16 kind, s16 start, s16 end);
s32 func_000D554C(s16 start, s16 end, s16 relative);
s32 func_000D8934(u8 *a0, s16 a1);
s32 func_000D7EF8(s16 a0);
extern const u8 D_0019DAF8[][10];
s16 func_000D7C60(s16 mode);
s16 func_000D8068(s16 rule, s16 mode);
s32 func_000D2190(void);
void func_000DDDDC(void);
extern const u8 D_0019E414[];
extern const u16 D_0019E02C[];
extern const u8 D_0019DE38[];
extern const u8 D_0019DC44[];
s16 func_000D7094(void);
s16 func_000D6E3C(void);
void func_000D6B5C(s16 arg0);
void func_000D660C(void);
void func_000D95D0(s16 mode);
void func_000DDEC4(void);
void func_000DCE50(s16 slot);
s32 func_000DB9B4(u8 *a0, s16 a1, s16 a2, u8 *dst);
s32 func_000DBAC4(s16 convert, s16 len);
s32 func_000D3F88(s16 kind);
s32 func_000D1C3C(void);
void func_000D32B8(void);
s32 func_000D5DAC(void);
extern const u8 D_0011FAB8[];
s32 func_000D5CC4(void);
void func_000E2B3C(void);
void func_000E45F4(void);
s16 func_000ECDFC(s16 start, s16 len, u16 limit);
s16 func_000D6110(void);
s32 func_000D256C(u8 *p);
void func_000E17B0(void);
void func_000E151C(void);
void func_000E4EB4(s16 a0);
s32 func_000E4CD0(void);
void func_000E485C(s16 i);
void func_000E8FE8(void);
void func_000E8CF8(s16 no);
u8 func_000E4AE4(s16 no);
s16 func_000D5F2C(s32 a0_i);
extern const u8 D_0019D608[][4];
extern const u8 D_0019D614[];
s32 func_000D5AF0(void);
s32 func_000D440C(void);
s32 func_000D2040(s16 a0, u8 *a1);
s16 func_000D3AFC(void);
s32 func_000EB250(s16 mode, s32 str);
void func_000D26F4(const u8 *src, u8 *dst);
s16 func_000D1388(s16 mode, u8 *str, s16 no);
s16 func_000EB298(s16 mode, u8 *str, struct ImeWordDict *dict, s16 quiet);
extern u8 D_001A1758[];
extern u8 D_001A16E4[];
s32 func_000F34F0(u8 *key3, u8 *entry, u8 *outBuf, u8 *outLen, u8 *outSum);
s32 func_000D4B40_v150(u8 *str, s16 attr);
void func_000D4E9C(void);
s32 func_000E0248(s16 a0);
s16 func_000E00CC(s16 arg0, s16 left, s16 right);
extern s16 D_0011F3CC[];
u16 func_000E99C8(u16 c);
s16 func_000D5954(void);
s32 func_000CFF6C(void);
void func_000D1500(void);
s32 func_000D6328(const u8 *a0, const u8 *a1, s16 *a2);
extern u8 D_001212C0[];
extern u16 D_001A0614[];
extern s16 D_0011FB2C[];
void func_000ED164(u8 *str);
void func_000EBF38(void);
s32 func_000E9A38(u16 c);
void func_000E4284(void);
void func_000E3578(void);
void func_000E35D4(s16 ch, s16 temporary);
s32 func_000E9828(s16 c);
s16 func_000E0280(void);
s16 func_000D63F4(s16 mode);
s32 func_000DB624(s16 len);
s16 func_000DB838(u8 *str, s16 mode);
void func_000D6A50(void);
void func_000D6C98(void);
void func_000E2ED8_v150(s16 mode, u8 *s, s16 n, s16 unused);
s16 func_000D512C(s16 a0);
extern const struct ImeModeList D_0019DAF0;
s32 func_000D4FC0(s16 mode);
s16 func_000D4C74(s16 a0, s16 a1, s16 a2, u8 *a3);
s32 func_000D4A8C(s16 arg0, u8 *arg1);
s32 func_000D17F0(s16 a0, s16 a1, u8 *a2);
s32 func_000D16FC(u8 *key);
void func_000D18A4(s16 idx);
s32 func_000D389C(s16 arg0, s16 check, s16 node, s16 prev);
void func_000CE998(u8 *dst, s16 n, u8 val);
u16 func_000D36D4(s16 arg0, s16 arg1, s16 arg2);
extern u16 D_001A0F78[];
extern u8 D_00122E3C[];
extern u16 D_00122EF8[];
extern u8 D_00122E74[];
u16 func_000F0DEC(u8 *a, u8 n);
extern s16 D_0019D5F8[];
extern u8 D_0019D5F4[];
extern u8 D_0011F44E[];
extern u8 D_0011F3FC[];
extern u16 D_0019D4CC[];
s32 func_000E5AE4(u16 code);
void func_000DD2CC(void);
void func_000E9AA4(s32 a0, s32 a1);
extern u8 D_00172894[][0x44];
extern struct ImePrediction D_00172883[];
s32 func_000E9D64(u8 *str, s32 max, void *dst);
s32 func_000ED79C(struct ImeSearch *search, u8 *str, struct ImePrediction *out, u16 max);
void func_000EEECC(struct ImeWork *work);
s32 func_000EF6F0(struct ImeWord *a0, u8 *a1, u8 *a2);
s16 func_000DBE6C(void);
s32 func_000DB55C(void);
s32 func_000DB4C0(void);
s16 func_000DAFFC(void);
void func_000DCFD0(void);
s32 func_000E9AEC(s32 kind, u8 *reading, u8 *word, s16 no);
void func_000EA074(void *a0, s16 a1, s16 a2, void *a3, s16 a4, s16 a5, s16 a6);
void func_000E9450(void);
void func_000E924C(s16 a0);
void func_000E7294(s16 len);
s32 func_000D6094(s16 no);
void func_000DF154(void);
s16 func_000DD834(void);
void func_000DC040(void);
void func_000DBF28(s16 a0);
s16 func_000D9D8C(void);
void func_000DDE4C(void);
s32 func_000DC0A4(void);
s16 func_000DDA10_v150(s16 flags);
s16 func_000D914C(s16 no);
s32 func_000DBD58_v150(s16 rest);
u8 *func_000F314C(u8 *dst, s32 val, u32 n);
s32 func_000EE484(struct ImeResult *src, struct ImeWord *word);
void func_000E43B8(s16 back);
void func_000E7FD8(void);
s32 func_000E6F50(void);
void func_000E5CF8(void);
void func_000DD30C(s32 a0_i);
void func_000E3404(s16 arg0);
s32 func_000DB744(s16 mode, s16 len, u8 *str);
void func_000EBEEC(void);
s32 func_000EADE4(s32 no);
u32 *func_000F28DC(struct ImeDictFile *a0, u32 a1, u32 a2);
u16 func_000F2308(u8 **a0, u16 a1, u8 **a2);
s32 func_000EA1F8(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_000F1930(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit);
s32 func_000F1EC0(s32 a0, u8 *a1, s32 a2, u8 *a3, u8 *a4);
u16 func_000F0CC0(u32 group);
s32 func_000EA2C4(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_000F16DC(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit);
s32 func_000F025C(struct ImeSearch *search, const u8 *src, u32 len);
s32 func_000EE338(struct ImeWord *word, struct ImeResult *dst);
s32 func_000EE2B0(struct ImeSearch *search, u8 *reading, u32 len);
void func_000E2384(void);
void func_000E234C(void);
void func_000E22FC(void);
void func_000E282C(s16 x);
extern u16 D_001A0DEC[];
void func_000E37C4(void);
void func_000E3780(void);
void func_000E3FF4(void);
void func_000E31CC(void);
void func_000E32FC(void);
void func_000E3164_v150(void);
void func_000E23F4(void);
void func_000E2678(void);
void func_000E844C(void);
void func_000E3C6C(void);
void func_000E3808(void);
void func_000CF3A8(const u8 *src, s16 n, u8 *dst);
u8 *func_000F3084(u8 *dst, const u8 *src, u32 n);
void func_000ED6C8(struct ImeWork *work, s32 a, s32 b);
extern u32 D_001A14E4[];
extern u8 D_001A15E4[];
extern struct ImeFuzzyRule D_00123364[];
extern u8 D_001A1354[];
s32 func_000F2D14(u8 *s1, u8 *s2, s32 prefixMode, s32 *outScore);
s32 func_000F33DC(struct ImeWord *word, u8 *str, u32 len);
s32 func_000D2464(void);
s32 func_000D23E4(void);
void func_000DF9B0(s16 len, s16 flag);
s32 func_000E5C1C(u16 code);
s16 func_000ED448(u8 *a0, s32 a1, s16 a2);
s32 func_000ED210(u8 *a0, s16 a1, s16 a2);
s16 func_000CF448(u8 *src, s16 n, u8 *dst, s16 max, s16 mode);
s32 func_000EBA90(u8 *reading, u8 *word, s32 pos, s32 *index);
s32 func_000EBD94(u8 *, u8 *, s32, s32);
s32 func_000EABC8(s32 a0);
s32 func_000CEAE8(u8 *a0, u8 *a1);
s32 func_000EAC54(u8 *reading, u8 *word);
s16 func_000D703C(u8 arg0, u8 arg1);
void func_000DD040(struct ImeIndexEntry *entry);
s16 func_000EBE10(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5);
s16 func_000D280C(void);
s16 func_000D2730(u8 *src);
s16 func_000D19AC(u8 *arg0, s32 arg1);
s32 func_000D6394(u8 *arg0, u8 *arg1);
s32 func_000D1A1C(s16 a0, u8 *a1);
s16 func_000D1AA8(u8 *arg0, u8 *arg1);
s32 func_000CF154(s16 mode, u8 c1, u8 c2);
u16 func_000CF0E4(u16 a0);
s16 func_000CF200(u16 code);
s16 func_000CEC94(u8 *dst, u8 *src);
s32 func_000F23EC(struct ImeDictFile *dict, u16 no, s32 pos);
s16 func_000D15AC(s32 unused, u8 *src, s16 len, s16 max, u8 *code, u8 *dst);
s32 func_000EB194(void);
s32 func_000E3100(s16 arg0);
extern u16 D_0019DA56[];
s16 func_000D3044(void);
void func_000CEAC4(const u8 *src, u8 *dst);
s32 func_000D213C(u8 ch);
s16 func_000ED0DC(u8 a0);
s16 func_000E3A44(s16 mode, u8 c1, u8 c2, s16 attr);
void func_000CEA48(s32 n, const u8 *src, u8 *dst);
s32 func_000ED4CC(u8 a0);
s32 func_000E9A7C(u8 a0);
s32 func_000F0EC0(struct ImeRing *ring, u16 tag, u16 flags, u8 *key, u8 *ext, u8 extLen, void *val, u8 valLen);
s32 func_000F1304(void *, u32);
u8 *func_000F1234(struct ImeRing *, u8 *);
s32 func_000ED370(u8 *str, s16 len, s16 *pos);
s32 func_000F3000(u8 c1, u8 c2, u8 *dst, s32 max);
u8 func_000F2B08(struct ImeDictFile *dict, u32 base, u32 pos);
s32 func_000F2738(struct ImeDictFile *dict, u16 no, u32 *offset);
s32 func_000F2344(struct ImeDictFile *dict, u16 no, u8 key, s32 **out);
u16 func_000F2254(struct ImeDictFile *dict, u16 no);
s32 func_000F2690(void *, s32, void *);
#endif
s16 func_000CF374(s16 arg0, s16 arg1, s32 arg2);
s32 func_000CF66C(s16 arg0, s32 arg1);
#if FW_VERSION <= 152
void func_000CFB7C(void *arg0, float fparg0);
#else
M2C_UNK func_000CFB7C(s32);
#endif
#if FW_VERSION <= 152
s32 func_000CFC48(struct PafSTextObj *arg0, u32 arg1);
#endif
#if FW_VERSION == 100
void func_000CFE84(s32);
#else
M2C_UNK func_000CFE84(s32);
#endif
void func_000CFE98(void);
s32 func_000CFEE8(void);
void func_000CFEF8(void);
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1);
#if FW_VERSION <= 152
struct PhSText_D0130;
struct WStr_D0130;
s32 func_000CFFE0(struct PhSText_D0130 *, u32, const struct WStr_D0130 *);
#else
s32 func_000CFFE0(s32, s32, s32);
#endif
s32 func_000D0010(s16 arg0);
s32 func_000D0088(u8 arg0);
#if FW_VERSION <= 152
s32 func_000D00DC(struct PhSText_D0130 *, s32);
#else
s32 func_000D00DC(s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_000D0130(struct PhSText_D0130 *, u32, u32);
#else
s32 func_000D0130(s32, s32);
#endif
s32 func_000D0238(s32, s32, s32, s32);
#if FW_VERSION <= 152
s32 func_000D0244(struct PhSText_D0130 *, u32, u32, const struct WStr_D0130 *);
#else
s32 func_000D0244(s32, s32, s32, s32);
#endif
void func_000D02DC(void);
s32 func_000D0550(s32, s32, s32);
s32 func_000D0574(struct Unk_func_000D0574_0 *arg0);
M2C_UNK func_000D0580(s32);
s32 func_000D05A0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 200
void func_000D0648(u8 *obj);
extern void *D_001397E4;
#else
M2C_UNK func_000D0648(s32);
#endif
void func_000D095C(u8 *arg0, u8 *arg1);
#if FW_VERSION <= 152
struct PhText_D0C18;
M2C_UNK func_000D0C18(struct PhText_D0C18 *);
#else
M2C_UNK func_000D0C18(s32);
#endif
#if FW_VERSION == 100
struct PhText_D0D3C;
s32 func_000D0D3C(struct PhText_D0D3C *);
#elif FW_VERSION <= 152
struct PhText_D0D3C;
void func_000D0D3C(struct PhText_D0D3C *);
#endif
M2C_UNK func_000D0E94(s32);
void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0);
void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2);
void func_000D1AF4(struct Unk_func_000D1AF4_0 *arg0, s32 arg1);
void func_000D1B04(struct Unk_func_000D1B04_0 *arg0, s32 arg1);
s16 func_000D1B90(void);
void func_000D1D28(s32 arg0);
#ifdef __cplusplus
struct PafVec;
struct Obj_78764;
#if FW_VERSION < 200
void func_000D1D44(struct Obj_78764 *);
#else
s32 func_000D1D44(s32);
#endif
#endif
void func_000D2028(void);
void func_000D21B4(void);
void func_000D22CC(void);
void func_000D22FC(void);
s16 func_000D2658(void);
s16 func_000D26EC(s16 arg0, s16 arg1, s16 arg2);
s32 func_000D2888(void);
s32 func_000D2920(void);
s32 func_000D29B8(void);
s32 func_000D2A54(void);
s32 func_000D2AF4(void);
s32 func_000D30EC(s32, s32, s32, s32, s32, s32);
s32 func_000D31B8(void);
s32 func_000D324C(s16 arg0);
void func_000D34C8(void);
s16 func_000D36F4(u8 *arg0, u8 *arg1);
#if FW_VERSION <= 152
s32 func_000D3968(void);
#endif
s32 func_000D3A4C(void);
s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2);
s16 func_000D41CC(s16, u8 *);
s16 func_000D429C(void);
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s16 func_000D47B4(u8 *arg0, u8 *arg1);
void func_000D4864(void);
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1);
s32 func_000D4930(void);
s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1);
void func_000D49F0(s32, s32);
s32 func_000D4A48(void);
void func_000D4B20(void);
void func_000D4B40(void);
void func_000D4B9C(void **arg0);
void func_000D4BF4(struct Unk_func_000D4BF4_0 *arg0);
void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
PafListIter<int> func_000D57AC(PafList<int> *, PafListIter<int> const &);
#else
void ***func_000D57AC(void ***arg0, struct Unk_func_000D57AC_1 *arg1, void **arg2);
#endif
void func_000D5814(struct Unk_func_000D5814_0 *arg0);
void func_000D5868(struct Unk_func_000D5868_0 *arg0);
#if FW_VERSION == 100
void func_000D58C4(void *p);
#else
s32 func_000D58C4(s32);
#endif
#ifdef __cplusplus
#if FW_VERSION == 100
void func_000D5CE4(float arg0);
#else
M2C_UNK func_000D5CE4(...);
#endif
#endif
float func_000D5CF0(void);
#if FW_VERSION == 100
void func_000D5CFC(float fparg0);
#endif
#if FW_VERSION <= 152
float func_000D5D08(void);
#endif
#ifdef __cplusplus
void func_000D5D14(paf::PhTimer *, int, float, float);
#endif
void func_000D60F4(struct ImeIndexEntry *entry);
void func_000D6360(M2C_UNK **arg0);
void func_000D6370(M2C_UNK **arg0);
void func_000D6398(void);
s32 func_000D63CC(void);
void func_000D65A8(s32 arg0);
s16 func_000D679C(s16 arg0, s16 arg1);
s32 func_000D6968(u8 *arg0, u8 *arg1, s16 *arg2);
s32 func_000D6A68(u8 *arg0, u8 *arg1);
void func_000D70C4(void);
void func_000D76C8(void *);
s16 func_000D7CD8(u8 arg0, u8 arg1);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000D89B0(paf::PhWidget *, s32);
#elif FW_VERSION == 100
void func_000D89B0(void *, s32);
#else
s32 func_000D89B0(s32, s32);
#endif
s16 func_000D8CCC(s16 arg0, s16 arg1, s16 arg2);
s16 func_000D8D08(s16 arg0, s16 arg1, s16 arg2);
s16 func_000D8D44(s16 arg0, s16 arg1, s16 arg2);
s16 func_000D8D88(s16 kind, s16 start, s16 len, s16 limit);
#if FW_VERSION == 100 && defined(__cplusplus)
void *func_000D90A4(void *, s32, s32);
#else
M2C_UNK func_000D90A4(void *, M2C_UNK, u8);
#endif
#if defined(__cplusplus) && !defined(PAF_OWN_func_000D9498)
void func_000D9498(...);
#endif
s32 func_000DA154(u8 *arg0, s16 arg1);
s32 func_000DA1CC(struct Unk_func_000DA1CC_0 *arg0);
s32 func_000DA228(struct Unk_func_000DA228_0 *arg0, s32 arg1);
void func_000DA234(struct Unk_func_000DA234_0 *arg0);
void func_000DA250(struct Unk_func_000DA250_0 *arg0);
void func_000DA284(struct Unk_func_000DA284_0 *arg0, s32 arg1);
void func_000DA2AC(s32 arg0, s32 arg1, s32 arg2);
void func_000DA424(struct Unk_vt_func_000DA424_arg0 **arg0);
void func_000DA448(struct Unk_vt_func_000DA448_arg0 **arg0);
void func_000DA46C(struct Unk_vt_func_000DA46C_arg0 **arg0);
void func_000DA4B4(struct Unk_vt_func_000DA4B4_arg0 **arg0);
void func_000DA4C0(s32 arg0);
void func_000DA4D8(struct Unk_vt_func_000DA4D8_arg0 **arg0);
s32 func_000DA4DC(struct ImeIndexEntry *entry, s32 arg1);
void func_000DA4FC(struct Unk_vt_func_000DA4FC_arg0 **arg0);
void func_000DA53C(s32 arg0, s32 arg1, s32 arg2);
void func_000DA690(void);
s32 func_000DA698(void);
s32 func_000DA6A0(void);
s32 func_000DA6A8(void);
s32 func_000DA6B0(void);
s32 func_000DA6B8(void);
s32 func_000DA6C0(void);
s32 func_000DA6C8(void);
void func_000DA6D0(void);
s32 func_000DA704(void);
s32 func_000DA720(s16 arg0, s16 arg1, s16 arg2);
s32 func_000DA784(s16 arg0, s16 arg1, s16 arg2);
s32 func_000DA7E8(s16 arg0, s16 arg1, s16 arg2);
void func_000DA89C(M2C_UNK **arg0);
void func_000DA8C4(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000DAC28(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000DAC28(s32 arg0, s32 arg1);
#endif
s32 func_000DAC54(void);
s32 func_000DAC60(void);
#if FW_VERSION <= 152
void func_000DB45C(struct PafCameraObj *arg0, float *arg1, float *arg2, float *arg3);
#endif
#if FW_VERSION <= 152
void func_000DB628(s32);
#endif
s32 func_000DB944(s32 arg0);
s32 func_000DB98C(u8 *arg0, s32 arg1);
void func_000DBB08(struct Unk_func_000DBB08_0 *arg0);
#ifdef __cplusplus
s32 func_000DC0B8(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000DC0B8(s32 arg0, s32 arg1);
#endif
s32 func_000DC0E4(void);
void func_000DCB58(s32 arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DD424(void);
#else
s32 func_000DD424(void);
#endif
s32 func_000DD4B0(void);
s16 func_000DD4E8(void);
void func_000DD6E4(void);
void func_000DD7D4(s32);
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0);
void func_000DDAF0(s32 arg0);
#ifdef __cplusplus
#if FW_VERSION == 100
s32 func_000DDB1C(int);
#else
M2C_UNK func_000DDB1C(...);
#endif
#endif
void func_000DDB64(s16 arg0);
void func_000DDBA8(void);
void func_000DDCCC(void);
#if FW_VERSION == 100
s32 func_000DDFC8(void *, s32);
#else
void func_000DDFC8(void *, s32);
#endif
s32 func_000DE1C0(s32, s32);
void func_000DE2B0(s32 arg0, s32 arg1, s32 arg2);
void func_000DE2D0(s32 arg0, s32 arg1, s32 arg2);
s32 func_000DE2E0(void);
void func_000DE2FC(s32 arg0, s32 arg1, s32 arg2);
void func_000DE328(struct PafMenuListVt **arg0, s32 arg1, struct PafMenuListVt **arg2);
void func_000DE3D8(s32 arg0, s32 arg1, s32 arg2);
void func_000DE3F8(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000DE418(s32 arg0, paf::PhEvent *arg1, s32 arg2);
#else
void func_000DE418(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
#endif
void func_000DE490(s32 arg0, s32 arg1, s32 arg2);
void func_000DE4BC(s32 arg0, s32 arg1, s32 arg2);
void func_000DE4E8(s32 arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
s32 func_000DE514(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000DE514(s32 arg0, s32 arg1);
#endif
s32 func_000DE540(void);
void func_000DE6F8(M2C_UNK **arg0);
void func_000DE73C(M2C_UNK **arg0);
void func_000DE780(M2C_UNK **arg0);
s32 func_000DE8D0(u8 arg0);
u8 func_000DE950(u8 *arg0, s32 arg1);
s32 func_000DF5E0(s32, s32, s32, s32);
s32 func_000DF8B4(s32, s32, s32);
s32 func_000DFB88(s32, s32, s32, s32);
void func_000E0308(void *, int);
void func_000E0650(void *, int);
void func_000E0D78(void);
void func_000E0EEC(void);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E0F68(void);
#else
s32 func_000E0F68(void);
#endif
#if FW_VERSION <= 152
#if FW_VERSION != 100
s32 func_000E126C(s32);
#else
void func_000E126C(s16 arg0);
#endif
#endif
void func_000E13F0(void);
void func_000E143C(void);
#if FW_VERSION < 200
void func_000E1458(s32, s32);
#else
M2C_UNK func_000E1458(M2C_UNK, M2C_UNK);
#endif
#if FW_VERSION <= 152
s32 func_000E1498(void);
#endif
void func_000E14F0(void);
s32 func_000E14FC(void);
void func_000E1510(struct Unk_func_000E1510_0 *arg0);
void func_000E1514(void);
#if FW_VERSION == 100
s32 func_000E1520(struct PafVec *);
#else
s32 func_000E1520(s32);
#endif
void func_000E1584(struct Unk_func_000E1584_0 *arg0);
void func_000E168C(void);
struct PafPtrArray { void *data; int count; };
void func_000E1730(struct PafPtrArray *);
void func_000E1880(struct Unk_func_000E1880_0 *arg0);
void func_000E18EC(struct Unk_func_000E18EC_0 *arg0);
struct V_1628;
void func_000E1930(struct V_1628 *, s32);
struct V_1770;
void func_000E1A18(struct V_1770 *, s32);
void func_000E1A30(void);
void func_000E1AFC(void);
#ifdef __cplusplus
s32 func_000E1B08(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000E1B08(s32 arg0, s32 arg1);
#endif
s32 func_000E1B34(void);
void func_000E1B98(void);
void func_000E1BF0(void);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E1C24(void);
#else
s32 func_000E1C24(void);
#endif
s32 func_000E1C9C(void);
void func_000E1F50(s16 arg0);
s32 func_000E201C(void);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E20C4(void);
#else
s32 func_000E20C4(void);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E2108(void);
#else
s32 func_000E2108(void);
#endif
void func_000E2204(s16 a0);
void func_000E2354(void);
s32 func_000E2730(void);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E27E0(void);
#else
s32 func_000E27E0(void);
#endif
void func_000E283C(void);
#ifdef __cplusplus
void func_000E2878(paf::PhIPAddr *arg0);
#else
void func_000E2878(void *arg0);
#endif
s32 func_000E2B10(struct Unk_func_000E2B10_0 *arg0);
s32 func_000E2B1C(s32, s32);
#ifdef __cplusplus
void func_000E2D44(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_000E2D44(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
#endif
void func_000E2DB8(s16 arg0);
#ifdef __cplusplus
void func_000E2DD0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2DD0(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION < 200
void func_000E2DDC(s16);
#else
s32 func_000E2DDC(s32);
#endif
#ifdef __cplusplus
void func_000E2DFC(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2DFC(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2ED8(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2ED8(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2F04(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2F04(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2F30(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2F30(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2F5C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_000E2F5C(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2F88(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_000E2F88(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000E2FFC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_000E2FFC(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000E3070(s32 arg0, paf::PhEvent *arg1, s32 arg2);
#else
void func_000E3070(s32 arg0, struct PafEventRaw *arg1, s32 arg2);
#endif
void func_000E30F8(s32 arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
void func_000E3164(s32 arg0, s32 arg1, paf::PhHandler *arg2);
#else
void func_000E3164(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_000E3190(s32 arg0, s32 arg1);
void func_000E31A4(void);
s32 func_000E31BC(void);
void func_000E3244(s32 **arg0);
void func_000E326C(s32 **arg0);
void func_000E3294(s32 **arg0);
void func_000E4118(s32);
void func_000E414C(s32 arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
s32 func_000E4168(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000E4168(s32 arg0, s32 arg1);
#endif
s32 func_000E4194(void);
s32 func_000E41A0(void);
void func_000E42DC(M2C_UNK **arg0);
void func_000E4304(M2C_UNK **arg0);
void func_000E433C(struct Unk_func_000E433C_0 *arg0);
s32 func_000E4358(struct Unk_func_000E4358_0 *arg0);
void func_000E4368(struct Unk_func_000E4368_0 *arg0);
void func_000E43A8(struct Unk_func_000E43A8_0 *arg0);
void func_000E4408(struct Unk_func_000E4408_0 *arg0);
void func_000E4438(struct Unk_func_000E4438_0 *arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
s32 func_000E445C(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000E445C(s32 arg0, s32 arg1);
#endif
s32 func_000E4488(void);
s32 func_000E4494(void);
s32 func_000E4514(s32);
void func_000E489C(void);
s32 func_000E49B0(s32);
void func_000E4DDC(s16 arg0, s16 arg1);
s32 func_000E4F0C(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1);
s32 func_000E5400(u8 *arg0);
s32 func_000E5428(s32, s32, s32);
void func_000E547C(u8 *arg0, u8 *arg1);
#ifdef __cplusplus
M2C_UNK func_000E5558(...);
#endif
#if FW_VERSION == 100
s32 func_000E55A4(struct PafScrollLayout *arg0, s32 arg1, float *arg2);
#endif
s32 func_000E58B4(s32, s32, s32, s32);
s32 func_000E5B58(s16 arg0);
s32 func_000E5B88(s32, s32, s32);
s16 func_000E5BC8(void);
void func_000E5D5C(void);
s32 func_000E5E5C(s32, s32, s32, s32);
void func_000E629C(void);
s32 func_000E62CC(void);
void func_000E6378(void);
void func_000E6C2C(void);
void func_000E6C60(void);
s32 func_000E6D80(s32, s32);
void func_000E6E18(void);
void func_000E6E60(void);
void func_000E6EA8(void);
void func_000E6ECC(void);
s32 func_000E6EF8(s16 arg0);
void func_000E6F68(void);
void func_000E71A4(void);
void func_000E71AC(void);
void func_000E71F8(void);
void func_000E727C(void);
void func_000E72F0(void);
void func_000E7348(void);
void func_000E756C(void);
void func_000E7614(void);
void func_000E76AC(void);
void func_000E7750(void);
s32 func_000E77A8(void);
void func_000E7A54(void);
void func_000E7BD8(void);
void func_000E7FD0(void);
void func_000E80F8(void);
void func_000E81E0(void);
void func_000E8254(void);
#if FW_VERSION == 100
void func_000E8754(u16 arg0);
#elif FW_VERSION < 200
s16 func_000E8754(u8 *src, s16 len, u16 *attr, u8 *dst);
#else
void func_000E8754(u16 arg0);
#endif
void func_000E8784(u16 arg0);
s32 func_000E88BC(s16 no);
void func_000E8C68(struct Unk_func_000E8C68_0 *arg0);
void func_000E8EDC(struct Unk_func_000E8EDC_0 *arg0);
#ifdef __cplusplus
s32 func_000E90A0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000E90A0(s32 arg0, s32 arg1);
#endif
s32 func_000E90CC(void);
s32 func_000E90D8(void);
void func_000E9100(struct Unk_func_000E9100_0 *arg0, s32 arg1, s32 arg2);
void func_000E9220(M2C_UNK **arg0);
void func_000E9248(M2C_UNK **arg0);
void func_000E9414(void);
void func_000E9498(void);
void func_000E960C(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000E9634(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000E9634(s32 arg0, s32 arg1);
#endif
s32 func_000E9660(void);
s16 func_000E985C(s32 arg0);
void func_000E991C(void);
s32 func_000E9958(s32 arg0);
s32 func_000E9998(s32);
s32 func_000E99A8(s16 arg0);
void func_000E9A68(M2C_UNK **arg0);
void func_000E9A90(M2C_UNK **arg0);
void func_000E9AB8(M2C_UNK **arg0);
s32 func_000E9D4C(void);
#if FW_VERSION == 100
void func_000E9E30(s16);
#else
M2C_UNK func_000E9E30(s16);
#endif
void func_000E9F04(void);
s32 func_000EA124(s32 str, s16 len, s32 part);
s32 func_000EA278(s32 arg0, s32 arg1, s32 arg2);
s32 func_000EA294(s32 arg0, s16 arg1, s32 arg2);
s32 func_000EA2D8(struct Unk_func_000EA2D8_0 *arg0, s32 arg1, s32 arg2);
s32 func_000EA300(s32 arg0, s32 arg1, s32 arg2);
s32 func_000EA314(s32 arg0, s32 arg1, s32 arg2);
s16 func_000EA39C(u8 *a0, s16 a1, struct ImeWordDict *a2, struct ImeWordPart *a3);
void func_000EA4DC(struct Unk_func_000EA4DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000EA528(struct Unk_func_000EA528_0 *arg0, s32 arg1, s32 arg2);
void func_000EA570(struct Unk_func_000EA570_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000EA9E4(s32 arg0, s32 arg1);
void func_000EAA00(s32 arg0, s32 arg1, s32 arg2);
void func_000EAA1C(u8 *arg0, u8 *arg1);
s32 func_000EAE60(s32, s32);
#if FW_VERSION == 100
void func_000EB508(s32);
#else
s32 func_000EB508(s32);
#endif
s32 func_000EB590(s32);
void func_000EBB58(void);
#ifdef __cplusplus
s32 func_000EBB74(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000EBB74(s32 arg0, s32 arg1);
#endif
s32 func_000EBBA0(void);
void func_000EBBB8(struct Unk_func_000EBBB8_0 *arg0, s32 arg1, s32 arg2);
void func_000EBCE8(M2C_UNK **arg0);
void func_000EBD10(M2C_UNK **arg0);
void func_000EBDD4(struct Unk_func_000EBDD4_0 *arg0);
#if FW_VERSION <= 152
#if FW_VERSION == 100
void func_000EBE00(s32);
#else
s32 func_000EBE00(s32);
#endif
#endif
void func_000EBE98(struct Unk_func_000EBE98_0 *arg0);
void func_000EBED0(struct Unk_func_000EBED0_0 *arg0);
void func_000EBF08(struct Unk_func_000EBF08_0 *arg0);
void func_000EBF24(struct Unk_func_000EBF24_0 *arg0);
s32 func_000EBF5C(s32 arg0, s32 arg1);
s32 func_000EBF88(void);
void func_000EBFBC(void);
s32 func_000EC0C0(u8 *, s16 *);
#if FW_VERSION == 100
void func_000EC160(s16 arg0);
#else
s32 func_000EC160(u8 *str, s16 *pos, u8 *out);
#endif
s32 func_000EC270(u8 *, u8 *);
void func_000EC3B8(s16 arg0);
#if FW_VERSION < 150
void func_000EC4D8(void);
#else
s16 func_000EC4D8(u8 c, s16 pos);
#endif
void func_000EC630(s16);
void func_000EC86C(s16 arg0);
void func_000EC8E0(s16 arg0);
s16 func_000EC978(void);
s32 func_000ECA10(u8 arg0);
s32 func_000ECA88(void *arg0);
void func_000ECB64(void);
u8 func_000ECE20(s16 arg0);
s32 func_000ED1B0(void);
void func_000ED27C(s32 arg0, s32 arg1, s32 arg2);
void func_000ED4BC(s16 arg0);
void func_000ED560(s16, s16);
s32 func_000ED5F4(s32);
void func_000ED69C(struct PafImeDictObj *arg0);
void func_000ED8E8(struct Unk_func_000ED8E8_0 *arg0);
void func_000ED938(struct Unk_func_000ED938_0 *arg0);
void func_000ED988(struct Unk_func_000ED988_0 *arg0);
#if FW_VERSION <= 152
void func_000EDA7C(void);
#endif
#if FW_VERSION <= 152
s32 func_000EDB10(void);
#endif
#if FW_VERSION <= 152
s32 func_000EDE60(void);
#endif
void func_000EDEA4(void);
void func_000EDEC0(void);
#ifdef __cplusplus
s32 func_000EDEDC(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000EDEDC(s32 arg0, s32 arg1);
#endif
s32 func_000EDF08(void);
void func_000EE0D8(M2C_UNK **arg0);
void func_000EE100(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000EE138(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000EE138(s32 arg0, s32 arg1);
#endif
s32 func_000EE164(void);
void func_000EE370(struct Unk_func_000EE370_0 *arg0);
void func_000EE3AC(struct Unk_func_000EE3AC_0 *arg0);
#if FW_VERSION <= 152
s32 func_000EE4B0(void);
#endif
#if FW_VERSION <= 152
s32 func_000EE510(void);
#endif
#ifdef __cplusplus
#if FW_VERSION <= 152
struct PhBar_EE8DC;
struct Ev_EE8DC;
void func_000EE8DC(struct PhBar_EE8DC *arg0, struct Ev_EE8DC *arg1);
#else
void func_000EE8DC(...);
#endif
#endif
#ifdef __cplusplus
s32 func_000EE950(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000EE950(s32 arg0, s32 arg1);
#endif
s32 func_000EE97C(void);
s32 func_000EEB64(u16 arg0);
#if FW_VERSION <= 152
void func_000EEC88(void);
#endif
#if FW_VERSION <= 152
void func_000EED0C(void);
#endif
#if FW_VERSION <= 152
void func_000EEDA8(void);
#endif
void func_000EEDD0(struct Unk_vt_func_000EEDD0_arg0 **arg0);
s32 func_000EEFFC(struct Unk_func_000EEFFC_0 *arg0);
void func_000EEFFC_v150(s32 arg0, s32 arg1, s32 arg2);
void func_000EF01C(struct ImeWork *work, u16 left, u16 right);
void func_000EF13C(s32);
s32 func_000EF208(s32 arg0, s32 arg1);
void func_000EF250(struct Unk_func_000EF250_0 *arg0);
#ifdef __cplusplus
s32 func_000EF4C0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000EF4C0(s32 arg0, s32 arg1);
#endif
void func_000EF4D8(s16 arg0);
s32 func_000EF4EC(void);
void func_000EF684(M2C_UNK **arg0);
void func_000EF684_v100(void);
void func_000EF6AC(M2C_UNK **arg0);
#if FW_VERSION <= 152
s32 func_000EF9C0(struct PafScrollLayout *arg0, float fparg0);
#endif
s32 func_000EFBA8(s32 arg0, s32 arg1);
s32 func_000EFBD4(void);
void func_000F0218(s32);
s32 func_000F022C(s32);
s32 func_000F0320(struct PafImeDictObj *arg0);
void func_000F0420(s16 arg0, u16 arg1, s16 arg2, void *arg3);
void func_000F04E8(s16 arg0, s16 arg1, s16 arg2);
void func_000F0588(s16 arg0, s16 arg1, s16 arg2);
s32 func_000F0628(void);
s32 func_000F0920(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1);
s16 func_000F0B44(void);
s32 func_000F0D8C(void);
s32 func_000F0D94(void);
s32 func_000F0D9C(void);
s32 func_000F0DA4(void);
s32 func_000F0DAC(void);
s32 func_000F0DB4(void);
s32 func_000F0DB8(struct Unk_func_000F0DB8_0 *arg0, s32 arg1);
s32 func_000F0DBC(void);
s32 func_000F0DC4(void);
s32 func_000F0DCC(void);
s32 func_000F0DD4(void);
s32 func_000F0DDC(void);
s32 func_000F0DE4(void);
#if FW_VERSION <= 152 && defined(__cplusplus)
s32 func_000F0E3C(char *, s32, bool);
#else
s32 func_000F0E3C(s32, s32, s32);
#endif
#ifdef __cplusplus
#if FW_VERSION == 100
s32 func_000F0E94(char *o, s32 id, s32 v);
#else
M2C_UNK func_000F0E94(...);
#endif
#endif
void func_000F0F10(void);
#ifdef __cplusplus
#if FW_VERSION == 100
s32 func_000F0F30(char *o, s32 id, s32 *out);
#else
M2C_UNK func_000F0F30(...);
#endif
#endif
#if FW_VERSION <= 152
void func_000F0F90(void);
#endif
s16 func_000F0FCC(s16 arg0);
s16 func_000F1064(s16 arg0);
void func_000F1120(s16 arg0);
s32 func_000F12EC(struct PafImeDictEntry *arg0);
s32 func_000F18C8(struct Unk_func_000F18C8_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_000F1B14(paf::PhSpin *, int);
#else
void func_000F1B14(void *, int);
#endif
M2C_UNK func_000F1BF4(M2C_UNK, M2C_UNK);
void func_000F1C54(void);
#ifdef __cplusplus
s32 func_000F1C74(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000F1C74(s32 arg0, s32 arg1);
#endif
s32 func_000F1CA0(void);
#ifdef __cplusplus
void func_000F202C(struct Unk_func_000F202C_0 *arg0, s32 arg1, bool arg2);
#endif
void func_000F2050(struct Unk_func_000F2050_0 *arg0, s32 arg1, s32 arg2);
void func_000F2074(struct Unk_func_000F2074_0 *arg0, s32 arg1, float farg0);
void func_000F209C(struct Unk_func_000F209C_0 *arg0, s32 arg1, s32 arg2);
void func_000F20C4(struct Unk_func_000F20C4_0 *arg0);
s32 func_000F21CC(struct ImeDictFile *dict);
u16 func_000F2224(struct ImeDictFile *dict);
s32 func_000F24AC(s32 arg0, s32 arg1);
s32 func_000F24BC(s32 *arg0, s32 arg1);
s32 func_000F24EC(struct ImePredictParam *param);
s32 func_000F2550(void *arg0, s32 pos, s32 len, void *buf);
s32 func_000F2714(s32 arg0, s32 arg1, s32 arg2);
s32 func_000F2800(s16 arg0, u8 *arg1);
void func_000F289C(void);
void func_000F29B8(M2C_UNK **arg0);
void func_000F29E0(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000F2A18(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000F2A18(s32 arg0, s32 arg1);
#endif
s32 func_000F2A44(void);
u32 *func_000F2BE0(struct ImeDictFile *dict, u32 base, u32 pos);
struct ImeDictNode *func_000F2CD0(struct ImeDictFile *dict, s32 base);
struct ImeDictNode *func_000F2CF0(struct ImeDictFile *dict, s32 base);
void func_000F2D08(M2C_UNK **arg0);
void func_000F2D44(M2C_UNK **arg0);
s32 func_000F305C(s8 *arg0);
s32 func_000F30B8(s32, s32, s32);
u8 *func_000F312C(u8 *arg0, u8 *arg1);
u16 func_000F31B8(struct ImeWork *work);
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000F323C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_000F32E4(u8 *, s32, u8 *, s32);
#else
s32 func_000F323C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000F32E4(s32, s32, s32);
#endif
s32 func_000F33A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000F34BC(void);
#if FW_VERSION <= 152
s32 func_000F3768(s16);
#endif
void func_000F3C08(s16 arg0, s16 arg1);
void func_000F3D48(void);
void func_000F3EAC(s16);
void func_000F42B8(void);
void func_000F4378(void);
void func_000F47C0(s16);
void func_000F4A50(void);
s32 func_000F4B48(void);
void func_000F4B54(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
void func_000F4B78(void);
#endif
#if FW_VERSION <= 152
void func_000F4BEC(void);
#endif
void func_000F4C9C(s32 arg0, s32 arg1, s32 arg2);
void func_000F4CC8(s32 arg0, s32 arg1, s32 arg2);
void func_000F4CF4(s32 arg0, s32 arg1, s32 arg2);
void func_000F4D20(struct Unk_func_000F4D20_0 *arg0);
void func_000F4D30(struct PafPtrArray *);
#ifdef __cplusplus
s32 func_000F4EDC(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000F4EDC(s32 arg0, s32 arg1);
#endif
void func_000F4EE8(s32 arg0, s32 arg1);
s32 func_000F4F08(void);
void func_000F514C(s32 arg0, s16 arg1);
#if FW_VERSION == 100
u8 *func_000F5190(u8 *, u8, u8);
#else
M2C_UNK func_000F5190(s32, u8, M2C_UNK);
#endif
s32 func_000F5210(s16 arg0);
s16 func_000F5290(u16 arg0);
s32 func_000F52F0(s16 arg0, u8 arg1, u8 arg2);
s32 func_000F52F4(void* arg0, void* arg1);
s32 func_000F5380(u8 arg0, u8 arg1);
void func_000F53A4(void);
void func_000F53AC(void);
s32 func_000F5420(u8 arg0);
s32 func_000F548C(u8 arg0);
s32 func_000F54E4(s16 arg0);
s32 func_000F5548(u16 arg0);
#if FW_VERSION == 100
void func_000F55E0(void *, float, float);
#else
void func_000F55E0(void *);
#endif
s32 func_000F562C(u16 arg0);
s32 func_000F56C8(u8 arg0);
void func_000F5748(s32 arg0, s32 arg1);
#ifdef __cplusplus
void func_000F5838(void *, vec4 const &, float, float);
void func_000F5868(void *, vec4 const &, float, float);
void func_000F5898(void *, vec4 const &, float, float);
void func_000F58C8(void *, vec4 const &, float, float);
void func_000F5998(paf::PhXmItem *, float, float, float);
void func_000F59E4(paf::PhXmItem *, float, float, float);
#endif
#if FW_VERSION <= 152
s32 func_000F5BA4(void);
#endif
void func_000F5E18(s32 arg0);
void func_000F5E38(void *arg0);
s32 func_000F5F80(void *arg0);
void func_000F5FF4(void *, float, float);
void func_000F6018(void *arg0, s16 arg1, s16 arg2, void *arg3, s16 arg4, s16 arg5, s16 arg6);
void func_000F6050(void *, float, float);
#if FW_VERSION <= 152
void *func_000F60AC(struct PafIvec4 *arg0, struct PafXmAppear *arg1);
#endif
#if FW_VERSION <= 152
void *func_000F60FC(struct PafIvec4 *arg0, struct PafXmAppear *arg1);
#endif
M2C_UNK func_000F6114(s32 arg0, s16 arg1, s32 arg2);
s32 func_000F614C(struct Unk_func_000F614C_0 *arg0);
s32 func_000F6184(struct Unk_func_000F6184_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5);
void func_000F6208(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000F6234(struct Unk_func_000F6234_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_000F5A30(void *, vec4 const &, float, float, int);
extern "C++" vec4 operator-(vec4 const &, vec4 const &);
extern "C++" vec4 operator/(vec4 const &, float);
extern "C++" vec4 clamp4(vec4 const &, float, float);
#endif
int func_000F6264(void *);
void func_000F62C0(struct Unk_func_000F62C0_0 *arg0);
#ifdef __cplusplus
s32 func_000F62F0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000F62F0(s32 arg0, s32 arg1);
#endif
void func_000F62F8(s32 arg0, s32 arg1, s32 arg2);
s32 func_000F631C(void);
s32 func_000F633C(s32 arg0, s16 arg1, s32 arg2);
void func_000F63B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000F6420(s32 arg0, s32 arg1, s32 arg2);
s16 func_000F6464(s32 arg0);
s32 func_000F64A0(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3);
s32 func_000F6580(u8 *, s16, void *, void *);
void func_000F65AC(struct PafStreamFlags *arg0);
s32 func_000F66A0(s32 arg0);
void func_000F70A4(s32 arg0, s32 arg1);
void func_000F70DC(s32 arg0, s32 arg1, s32 arg2);
void func_000F711C(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
s32 func_000F738C(void);
#endif
s32 func_000F73B0(s32 arg0);
void func_000F7440(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
s32 func_000F7908(void);
#endif
s32 func_000F7938(s32, s16, s32, s32, s32);
s32 func_000F7CC4(s16 arg0);
s32 func_000F7D20(void);
s16 func_000F7E40(s16 arg0, s32 arg1);
s32 func_000F7EAC(s16, u8 *, void *, s16);
s32 func_000F9020(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3);
void func_000F9294(void);
void func_000F94C0(void);
s32 func_000F9558(s32 arg0, s32 arg1);
s32 func_000F9650(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100
s32 func_000F97C0(u8 *, u8 *);
#else
M2C_UNK func_000F97C0(s32, s32);
#endif
s16 func_000F9B08(u8 arg0, s16 arg1);
void func_000F9F74(void *, float);
void func_000FA414(s32 arg0);
void func_000FA42C(void);
void func_000FA464(void);
#if FW_VERSION <= 152
void func_000FA4F4(void);
#endif
#ifdef __cplusplus
void func_000FA970(void *, vec4 const &, float, float);
#endif
#ifdef __cplusplus
void func_000FA9A0(void *, vec4 const &, float, float);
#endif
#if FW_VERSION == 100
s32 func_000FA9B8(s16, s16, u16);
#else
s16 func_000FA9B8(M2C_UNK, s16, u16);
#endif
void func_000FABDC(void *, float, float, float);
s16 func_000FAE58(s16 arg0, s16 arg1, s16 arg2);
s16 func_000FAF28(u8 arg0);
void func_000FB080(u8 *arg0);
s32 func_000FB18C(u8 *arg0, s16 arg1, s16 arg2);
void func_000FB22C(void *, float, float, float);
void func_000FB278(void *, float, float, float);
s32 func_000FB2DC(s8 arg0);
s32 func_000FB354(u8 *arg0, s16 arg1, s16 arg2);
s32 func_000FB448(u8 *arg0, s16 arg1, s16 *arg2);
s16 func_000FB580(u8 *arg0, s16 arg1, s16 arg2);
s32 func_000FB634(u8 arg0);
s32 func_000FB71C(s32 arg0, s32 arg1, s32 *arg2);
void func_000FB818(s32 arg0);
void func_000FB850(s32 arg0);
void func_000FB92C(void *arg0);
void func_000FB974(u8 *, s32, s32);
#if FW_VERSION == 100
s32 func_000FBE1C(void *, int, int, void *);
#else
void func_000FBE1C(void *, int, int, void *);
#endif
void func_000FC010(void);
s32 func_000FC018(struct Unk_func_000FC018_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5);
void ***func_000FC294(void ***arg0, struct Unk_func_000FC294_1 *arg1, void **arg2);
void ***func_000FC2FC(void ***arg0, struct Unk_func_000FC2FC_1 *arg1, void **arg2);
#if FW_VERSION == 100
struct Ctx_FC458;
void func_000FC458(struct Ctx_FC458 *, u16);
#else
M2C_UNK func_000FC458(s32, u16);
#endif
void func_000FC918(s32 arg0, M2C_UNK arg1);
void func_000FC920(s32 arg0, s32 arg1, s32 arg2);
s32 func_000FC984(s32 arg0);
void func_000FC9B4(s32 arg0);
void *func_000FC9E4(void *arg0);
s32 func_000FCB50(void *arg0, s32 arg1, u32 arg2);
#if FW_VERSION == 100
struct Slot_FCC34;
struct Out_FCC34;
s32 func_000FCC34(struct Slot_FCC34 *, struct Out_FCC34 *);
#else
M2C_UNK func_000FCC34(s32, void *);
#endif
void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0);
typedef struct W86D W86D; struct W86D { u16 h0; u16 h2; u8 b4; u8 b5; u8 b6; u8 n7; u8 pad[0x34]; u8 *f; };
typedef struct W86B W86B; struct W86B { W86D ec[2]; u8 pad; u8 n; };
typedef struct W86C W86C; struct W86C { u8 pad[0x88]; u8 n; };
s32 func_000FCE90(W86C *, W86B *);
#if FW_VERSION < 200
struct ADE34;
void func_000FDE34(struct ADE34 *, void *);
#else
M2C_UNK func_000FDE34(s32, M2C_UNK);
#endif
void func_000FE0E8(s32 arg0, u16 arg1, u16 arg2);
#if FW_VERSION == 100
struct PafImeSortSub;
void func_000FE138(struct PafImeSortSub *, u16, u16);
#else
M2C_UNK func_000FE138(s32, u16, u16);
#endif
#if FW_VERSION == 100
void func_000FEC50(void **arg0);
#else
void func_000FEC50(struct Unk_func_000FEC50_0 *arg0);
#endif
M2C_UNK func_000FEDBC(s32);
#if FW_VERSION < 200
void func_000FEE24(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2);
void func_000FEE40(struct PafTextAppear280 *arg0, s32 arg1, float arg2);
void func_000FEE5C(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2);
void func_000FEE78(struct PafTextAppear280 *arg0, int arg1, int arg2);
void func_000FEE94(struct PafTextAppear280 *arg0, int arg1, int arg2);
void func_000FEEB0(struct PafTextAppear280 *arg0, int arg1, int arg2);
void func_000FEECC(struct PafTextAppear280 *arg0, int arg1, int arg2);
#else
void func_000FEE24(struct PafTextAppear280 *arg0);
void func_000FEE40(struct PafTextAppear280 *arg0);
void func_000FEE5C(struct PafTextAppear280 *arg0);
void func_000FEE78(struct PafTextAppear280 *arg0);
void func_000FEE94(struct PafTextAppear280 *arg0);
void func_000FEEB0(struct PafTextAppear280 *arg0);
void func_000FEECC(struct PafTextAppear280 *arg0);
#endif
void func_000FEEE8(struct PafTextAppear280 *arg0);
void func_000FEF54(struct Unk_func_000FEF54_0 *arg0);
#ifdef __cplusplus
s32 func_000FF044(void);
#endif
s32 func_000FF148(s32, s32);
s32 func_000FF900(s32 arg0, s32 *arg1);
s32 func_000FF924(struct Unk_func_000FF924_0 *arg0, s32 arg1);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FF94C(s32);
#endif
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FF9BC(s32);
#endif
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FF9E4(s32);
#endif
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFA54(s32);
#endif
#ifndef PAF_0FEF54_OWN
M2C_UNK func_000FFA7C(s32);
#endif
s32 func_000FFAA0(s32 arg0);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFAA8(s32);
#endif
void func_000FFB04(s32);
#if FW_VERSION <= 152
struct Obj_FFB44;
s32 func_000FFB44(struct Obj_FFB44 *);
#else
M2C_UNK func_000FFB44(s32);
#endif
#ifndef PAF_0FEF54_OWN
M2C_UNK func_000FFB80(s32);
#endif
s32 func_000FFB88(struct PafMiconPlayer *arg0);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFB90(s32);
#endif
s32 func_000FFBEC(struct PafMiconPlayer *arg0);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFBF4(s32);
#endif
float func_000FFC50(u8 *p);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFC58(s32);
#endif
void *func_000FFC8C(char *p);
void func_000FFCB0(struct Unk_func_000FFCB0_0 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION > 152 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_000FFCD8(s32);
#endif
s32 func_000FFCE4(struct PafMiconPlayer *arg0);
s32 func_000FFD00(struct PafMiconPlayer *arg0);
#if FW_VERSION != 100 || !defined(PAF_0FEF54_OWN)
s32 func_000FFD1C(struct PafMiconPlayer *arg0);
#endif
void func_001003B8(void *arg0);
s32 func_0010042C(void *arg0, s32 arg1, s32 arg2);
s32 func_001004B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_001005CC(void *arg0);
u8 func_00100620(s32 arg0, u32 arg1);
s32 func_001006C0(u8 *arg0, s32 arg1);
s32 func_0010082C(u8 *arg0, s32 arg1);
M2C_UNK func_00100918(void *);
void func_00100978(void *arg0);
void func_00100A88(struct Unk_func_00100A88_0 *arg0);
void func_00100A98(void *arg0);
s32 func_00100B0C(void *arg0, u16 arg1, u16 arg2, u8 *arg3, u32 arg4, s32 arg5, s32 arg6);
u8 func_00100C44(struct Unk_func_00100C44_0 *arg0, s32 arg1);
s32 func_00100C70(void *arg0);
void func_00100C90(struct Unk_func_00100C90_0 *arg0, s32 arg1);
#if FW_VERSION == 100
void func_00100CA0(struct Unk_func_00100CA0_0 *arg0, float f);
#else
void func_00100CA0(struct Unk_func_00100CA0_0 *arg0);
#endif
s32 func_00100D2C(struct Unk_func_00100D2C_0 *arg0);
s32 func_00100D40(struct Unk_func_00100D40_0 *arg0);
#if FW_VERSION != 100 || !defined(PAF_0FEF54_OWN)
#if FW_VERSION != 100
s32 func_00100D54(s32);
#endif
#endif
#if FW_VERSION == 100
struct Ctx_100D80;
struct Arg_100D80;
void func_00100D80(struct Ctx_100D80 *, struct Arg_100D80 *);
#else
void func_00100D80(s32, void *);
#endif
u16 func_0010164C(u32);
#if FW_VERSION != 100 || !defined(PAF_0FEF54_OWN)
M2C_UNK func_00101718(void *);
#endif
void func_001017B4(struct Unk_func_001017B4_0 *arg0);
u8 func_00101818(struct Unk_func_00101818_0 *arg0, s32 arg1);
void func_00101850(struct Unk_func_00101850_0 *arg0, s32 arg1);
#if FW_VERSION == 100
void func_0010187C(struct Unk_func_0010187C_0 *arg0, float f);
#else
void func_0010187C(struct Unk_func_0010187C_0 *arg0);
#endif
s32 func_001019E0(s32, u16, u16, u8 *, u8 *, u8, s32, u8);
void func_00101AC0(struct Unk_func_00101AC0_0 *arg0, s32 arg1, s32 arg2);
void func_00101B74(struct Unk_func_00101B74_0 *arg0);
void func_00101BC4(struct Unk_func_00101BC4_0 *arg0);
void func_00101C14(struct Unk_func_00101BC4_0 *arg0);
void func_00101C84(struct PafGmoAppear *arg0);
u8 func_00101CB8(u8 *arg0);
s32 func_00101CCC(struct Unk_func_00101CCC_0 *arg0);
void func_00101D50(struct Unk_func_00101D50_0 *arg0);
struct Ring_1F5C;
s32 func_00101F5C(struct Ring_1F5C *arg0, s32 arg1);
s32 func_00102058(s32 arg0, s32 arg1);
void func_00102094(struct Unk_func_00102094_0 *arg0);
void func_001020E4(struct Unk_func_00102094_0 *arg0);
void func_00102168(struct PafGmoAppear *arg0);
u8 func_0010219C(u8 *arg0);
s32 func_0010219C_v100(void *arg0);
s32 func_001021B0(struct Unk_func_001021B0_0 *arg0);
s32 func_001021DC(void *arg0, u32 arg1);
void func_00102234(struct Unk_func_00102234_0 *arg0);
s32 func_00102270(void *arg0);
#if FW_VERSION == 100
void func_00102278(char *, float);
#else
M2C_UNK func_00102278(s32);
#endif
#if FW_VERSION == 100
void func_001022D4(s32, s32, s32, s32, s32);
#else
M2C_UNK func_001022D4(s32, s32, s32, s32, s32);
#endif
void func_001023A8(s32, s32);
void func_00102434(void);
void func_00102454(void);
void func_00102474(s32 *arg0, s32 arg1);
void func_00102494(s32 *arg0, s32 arg1);
#if FW_VERSION == 100
void func_0010256C(void *);
void func_0010259C(void *);
#else
#ifdef __cplusplus
M2C_UNK func_0010256C(...);
#endif
#ifdef __cplusplus
M2C_UNK func_0010259C(...);
#endif
#endif
s32 func_001025B0(void *arg0);
s32 func_00102650(void *arg0);
#if FW_VERSION == 100
void func_001026B4(char *, void *);
#else
s32 func_001026B4(s32, s32);
#endif
#if FW_VERSION == 100
void func_00102B34(void *arg0, void *arg1, u32 arg2);
#else
void func_00102B34(s32 arg0);
#endif
#if FW_VERSION == 100
s32 func_00102B50(void *, void *, u32);
#else
M2C_UNK func_00102B50(s32);
#endif
#if FW_VERSION == 100
s32 func_00102CFC(void *self, void *a1, u32 idx);
#else
M2C_UNK func_00102CFC(s32);
#endif
s32 func_00102D34(void *arg0);
M2C_UNK func_00102D38(s32);
s32 func_00102E2C(void *arg0);
#if FW_VERSION == 100
s32 func_00102FCC(void *self, void *a1, u32 idx);
#else
M2C_UNK func_00102FCC(s32);
#endif
#if FW_VERSION == 100
s32 func_00103008(char *, s32);
#else
M2C_UNK func_00103008(s32);
#endif
s32 func_0010308C(struct PafGmoAppear *arg0);
void func_0010308C_v152(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00103094(struct PafGmoAppear *arg0);
s32 func_001030A8(s32 arg0);
#if FW_VERSION == 100
void func_001030B0(char *, void *, float);
#else
M2C_UNK func_001030B0(s32);
#endif
void func_001030B4(void *arg0, s32 arg1);
s32 func_001030C4(s32 arg0);
void func_001030D0(void *arg0, s32 arg1, s32 arg2);
s32 func_001030E8(s32 arg0);
void func_001030F4(void *arg0, s32 arg1, s32 arg2);
s32 func_00103104(struct PafGmoAppear *arg0);
s32 func_0010310C(s32 arg0);
void func_00103118(void *arg0, s32 arg1, s32 arg2);
s32 func_00103120(struct PafGmoAppear *arg0);
s32 func_00103130(s32 arg0);
s32 func_0010313C(struct PafGmoAppear *arg0);
s32 func_00103158(struct PafGmoAppear *arg0);
struct Ctx3160;
s32 func_00103160(struct Ctx3160 *, u16);
s32 func_00103174(struct PafGmoAppear *arg0);
s32 func_00103190(struct PafGmoAppear *arg0);
s32 func_001031AC(struct PafGmoAppear *arg0);
#if FW_VERSION == 100
void func_001031C8(u8 *p, s32 v);
#else
M2C_UNK func_001031C8(s32);
#endif
s32 func_001031E4(struct PafGmoAppear *arg0);
s32 func_00103200(struct PafGmoAppear *arg0);
#if FW_VERSION == 100
void func_00103208(u8 *p, int v);
#else
M2C_UNK func_00103208(s32);
#endif
void func_00103404(s32 arg0);
#if FW_VERSION != 100
s32 func_001036EC(s32, void *);
#endif
s32 func_00103820_v152(void);
void func_00103828(void);
void func_00103960(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
void func_001039D4(s32 arg0, s32 arg1, s32 arg2);
void func_00103A08(void *arg0);
struct Dict_3A6C;
s32 func_00103A6C(struct Dict_3A6C *arg0);
s32 func_00103AE0(void *arg0, u16 arg1);
s32 func_00103AE4(struct Unk_func_00103AE4_0 *arg0, s32 arg1);
s32 func_00103C6C(void **arg0, u16 arg1, u8 **arg2);
void func_00103CE8(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
s32 func_00103D38(void **arg0, u16 arg1, u8 arg2, s32 **arg3);
s32 func_00103E90(void **arg0, s32 arg1, void **arg2);
s32 func_00103F00(void *arg0, u16 arg1, s32 arg2);
s32 func_0010407C(s32 arg0, s32 arg1);
s32 func_001040B4(s32 *arg0, s32 arg1);
void func_0010410C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00104150(void *arg0);
void func_001041B0(void *arg0);
s32 func_00104200(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_001042D0(void *arg0);
s32 func_0010434C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_001043CC(s32 arg0, s32 arg1);
s32 func_00104414(s32 arg0, s32 arg1, s32 arg2);
s32 *func_00104460(void *arg0, s32 arg1);
s32 func_001044F4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00104544(s32 arg0, u16 arg1, s32 *arg2);
s32 func_00104660(void *arg0, u16 arg1, u8 arg2, s32 *arg3);
s32 func_00104BEC(void *arg0, u32 arg1, u32 arg2);
void func_00104C54(struct PafGmoAppear *arg0, float fparg0);
#if FW_VERSION <= 152
s32 func_00104D9C(s32);
#endif
#if FW_VERSION == 100
void *func_00104DA8(void *, u32, u32);
#else
M2C_UNK func_00104DA8(void *, s32, s32);
#endif
void func_00104F6C(void *arg0, s32 arg1);
void func_00104FB4(void *arg0, s32 arg1);
s32 func_00105570(u8 arg0, u8 arg1, u8 *arg2, s32 arg3);
s32 func_0010566C(s32 arg0);
s32 func_001056C4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00105748(const s8 *arg0, const s8 *arg1, s32 arg2);
u8 *func_001057F0(u8 *arg0, u8 *arg1);
void *func_00105860(void *arg0, s32 arg1, s32 arg2);
s32 func_001058D4(const u8 *arg0, const u8 *arg1);
struct Sub_597C;
u16 func_0010597C(struct Sub_597C *arg0);
s32 func_00105A28(u8 *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4);
s32 func_00105AA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00105B10_v100(u8 *, s32, u8, u8, s32);
s32 func_00105C48(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_00105CF0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4);
s32 func_00105DE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION <= 152
void func_00106210(struct PafGmoAppear *arg0, float fparg0);
#endif
#if FW_VERSION < 200
void func_00106230(struct PafGmoAppear *arg0, float fparg0);
#endif
M2C_UNK func_00106250(s32);
#if FW_VERSION < 200
s32 func_00106380(s32);
#endif
#if FW_VERSION < 200
s32 func_001066D0(struct PafGmoAppear *arg0, s32 arg1, float fparg0);
#endif
s32 func_00106744(struct Unk_func_00106744_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_001067B8(struct Unk_func_001067B8_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0010682C(struct Unk_func_0010682C_0 *arg0);
s32 func_00106950(struct Unk_func_00106950_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
s32 func_00106984(struct Unk_func_00106984_0 *arg0, int arg1, int arg2);
s32 func_001069B8(struct Unk_func_001069B8_0 *arg0, int arg1, int arg2);
s32 func_001069EC(struct Unk_func_001069EC_0 *arg0, int arg1, int arg2);
s32 func_00106A20(struct Unk_func_00106A20_0 *arg0, int arg1, int arg2);
#else
s32 func_00106984(struct Unk_func_00106984_0 *arg0);
s32 func_001069B8(struct Unk_func_001069B8_0 *arg0);
s32 func_001069EC(struct Unk_func_001069EC_0 *arg0);
s32 func_00106A20(struct Unk_func_00106A20_0 *arg0);
#endif
void func_00106A8C(struct Unk_func_00106A8C_0 *arg0, float farg0);
float func_00106ABC(s32);
void func_00106AD4(struct Unk_func_00106AD4_0 *arg0, float farg0);
s32 func_00106B1C(s32 arg0);
s32 func_00106B34(s32 arg0);
s32 func_00106B4C(s32 arg0);
s32 func_00106B64(s32);
s32 func_00106B98(s32);
s32 func_00106BCC(s32);
s32 func_00106C00(s32);
s32 func_00106C34(s32);
void func_00106C68(struct Unk_func_00106C68_0 *arg0);
float func_00106C98(void *arg0);
float func_00106CB0(void *arg0);
s32 func_00106CC8(struct Unk_func_00106CC8_0 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION <= 152
s32 func_00106D30(struct Unk_func_00106D30_0 *arg0, s32 arg1, s32 arg2);
#else
s32 func_00106D30(struct Unk_func_00106D30_0 *arg0, s32 arg1);
#endif
s32 func_00106D64(struct Unk_func_00106D64_0 *arg0, s32 arg1);
s32 func_00106D98(struct Unk_func_00106D98_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
struct TextHost_106DCC;
void func_00106DCC(struct TextHost_106DCC *host, u8 v);
s32 func_00106DE4(struct TextHost_106DCC *);
s32 func_00106E1C(struct TextHost_106DCC *);
void func_00106E54(struct Unk_func_00106E54_0 *arg0);
s32 func_00106E84(struct Unk_func_00106E84_0 *arg0);
float func_00106EBC(struct PafTimerOwner *arg0);
#if FW_VERSION < 200
void func_00106ED4(struct PafTimerOwner *arg0);
#else
s32 func_00106ED4(struct PafTimerOwner *arg0);
#endif
M2C_UNK func_00106F04(s32);
void func_00107AF8(s32 arg0, s32 arg1);
void func_00107E80(s32 arg0, s32 arg1);
s32 *func_00109EEC(void);
int func_0010A540(unsigned int ch, unsigned int left, unsigned int right);
void *func_0010A93C(const void *s, s32 c, s32 n);
void func_0010AB1C(s32 arg0, s32 arg1);
void func_0010ADE0(void);
s32 func_0010AF44(void);
void func_0010B3C4(struct ScePafFile *arg0);
s32 func_0010B3EC(struct ScePafFile *arg0);
s32 func_0010B420(struct ScePafFile *arg0);
M2C_UNK func_0010B438(s32, s32);
char *func_0010BB4C(const char *s, int c);
s32 func_0010BEEC(s32, s32, s32);
int func_0010C2B4(unsigned int ch, int *left, int *right);
int func_0010C3A4(unsigned int ch, unsigned int left, unsigned int right);
int func_0010CD4C(unsigned int ch, unsigned int left, unsigned int right);
M2C_UNK func_0010D4A8(s32);
void func_0010E344(s32 arg0);
void func_0010E34C(void);
void func_0010E354(s32 arg0);
void func_0010E35C(s32 arg0);
s32 func_0010E364(void);
u8 func_0010F1A0(struct PafPsmf *arg0);
void func_0010FA74(struct Unk_func_0010FA74_0 *arg0, struct Unk_func_0010FA74_1 *arg1);
#if FW_VERSION == 100
void func_0010FA98(struct PafXmAppear *arg0, s32 arg1, float arg2);
#endif
s32 func_0010FAFC(s32);
#if FW_VERSION == 100
void func_0010FB50(void *self, int which);
#else
M2C_UNK func_0010FB50(s32);
#endif
void func_0011126C(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#if FW_VERSION <= 152
void func_0011140C(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st);
#endif
#if FW_VERSION <= 152
void func_00111B94(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st);
#endif
void func_00112AE8(M2C_UNK, M2C_UNK);
void func_00112B40(void);
s32 func_0011591C(s32, s32);
s32 func_00116678(s32, s32);
s32 func_001167F4(s32 arg0);
s32 func_001167FC(s32, s32);
#if FW_VERSION < 200
void func_00116858(struct PafFontCache *);
void func_00116904(struct PafFontCache *, s32);
void func_001169D8(struct PafFontCache *arg0);
#else
s32 func_00116858(s32);
#endif
void func_00116A60(struct Unk_func_00116A60_0 *arg0, s32 arg1);
#if FW_VERSION < 200
void func_00116AA0(struct PafFontCache *arg0, struct PafFontEntry *arg1);
#else
s32 func_00116AA0(s32, s32);
#endif
s32 func_00116B6C(struct Unk_func_00116B6C_0 *arg0, struct Unk_func_00116B6C_1 *arg1);
s32 func_00116BB8(struct Unk_func_00116BB8_0 *arg0);
s32 func_00116BD8(struct Unk_func_00116BD8_0 *arg0);
#ifdef __cplusplus
s32 func_00117274(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00117274(s32 arg0, s32 arg1);
#endif
s32 func_001172A0(void);
s32 func_001172AC(void);
void func_001173E0(M2C_UNK **arg0);
void func_00117408(M2C_UNK **arg0);
void func_00117440(struct Unk_func_00117440_0 *arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0011744C(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0011744C(s32 arg0, s32 arg1);
#endif
s32 func_00117478(void);
s32 func_00117484(void);
void func_001175B8(M2C_UNK **arg0);
void func_001175E0(M2C_UNK **arg0);
#if FW_VERSION < 200
void func_00117618(u8 *, u8);
#else
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1);
#endif
s32 func_00117814(void *arg0);
void func_0011794C(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_00117968(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_00117984(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_001179A0(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_001179BC(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_001179D8(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_001179F4(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_00117A44(struct Unk_func_00117A44_0 *arg0, s32 arg1);
void func_00117A6C(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
s32 func_00117D98(s32 arg0);
void func_00117DB8(s32 arg0);
void func_00117DD4(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_00117DF0(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_00117E0C(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_00117E28(s32 arg0);
void func_00117E44(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_00117E60(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_00117EB0(struct Unk_func_00117EB0_0 *arg0, s32 arg1);
s32 func_00117ED0(s32 arg0);
void func_00117ED8(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
void func_00117F74(struct Unk_func_00117F74_0 *arg0);
void func_0011802C(struct Unk_func_0011802C_0 *arg0);
void func_00118050(struct Unk_func_00118050_0 *arg0);
void func_001180D8(s32 *arg0);
M2C_UNK func_0011820C(M2C_UNK, M2C_UNK);
void func_00118288(void);
void func_001182A8(void);
void func_001182C8(struct Unk_func_001182C8_0 *arg0);
void func_00118308(struct Unk_func_00118308_0 *arg0);
void func_00118348(s32 *arg0);
void func_00118364(s32 *arg0);
void func_00118380(struct Unk_func_00118380_0 *arg0);
void func_001183EC(struct Unk_func_001183EC_0 *arg0);
void func_00118454(u32 *arg0);
void func_00118498(s32 *arg0);
void func_001184B8(struct Unk_func_001184B8_0 *arg0);
void func_00118500(struct Unk_func_00118500_0 *arg0);
void func_00118548(s32 *arg0);
void func_00118564(s32 *arg0);
void func_00118580(struct Unk_func_00118580_0 *arg0);
M2C_UNK func_00118674(M2C_UNK, M2C_UNK);
void func_001186F0(void);
void func_00118710(void);
void func_001188A0(struct Unk_func_001188A0_0 *arg0);
void func_001188C8(struct Unk_func_001188C8_0 *arg0);
void func_00118930(void);
s32 func_0011896C(s32 arg0, void ***arg1);
s32 func_00118998(struct Unk_func_00118998_0 *arg0);
#ifdef __cplusplus
D_001A7CEC_s *func_001189E8(void);
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
float func_00118D54(vec4 *arg0, vec4 *arg1);
float func_00118FD8(vec4 *arg0, vec4 *arg1);
#else
float func_00118D54(struct PafVec4F *arg0, struct PafVec4F *arg1);
float func_00118FD8(struct PafVec4F *arg0, struct PafVec4F *arg1);
#endif
#endif
#if defined(__cplusplus) && FW_VERSION >= 200
M2C_UNK func_0011905C(...);
#endif
s32 func_00119634(s32 arg0);
s32 func_00119930(s32, s32);
s32 func_001199B4(void);
void func_00119D60(void);
void func_00119D7C(s32 arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION >= 200
M2C_UNK func_00119DA4(...);
#endif
void func_00119F0C(void);
s32 func_0011A08C(s32);
void func_0011A204(void);
M2C_UNK *func_0011A570(void);
void func_0011A588(int, int);
s32 func_0011A5B4(s32, s32, s32);
s32 func_0011ADA8(s32, s32, s32, s32, s32);
s32 func_0011AF64(s32, s32, s32, s32, s32);
s32 func_0011B410(s32 arg0);
M2C_UNK func_0011BDF0(M2C_UNK, M2C_UNK);
void func_0011BE84(void);
void func_0011BF54(struct Unk_func_0011BF54_0 *arg0);
void func_0011BFC0(struct Unk_func_0011BFC0_0 *arg0);
void func_0011C02C(M2C_UNK **arg0);
void func_0011C0B0(s32 arg0, s32 arg1);
void func_0011C128(u32 arg0);
s32 func_0011C16C(s32 arg0);
void func_0011C18C(s32 arg0);
s32 func_0011C1AC(s32, s32);
void func_0011C2A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0011C37C(s32 arg0);
void func_0011C40C(struct Unk_func_0011C40C_0 *arg0);
void func_0011C484(s32 arg0);
void func_0011C6A8(void *arg0, void *arg1);
void func_0011C6C4(s32 arg0, s32 arg1);
void func_0011C6E4(s32 arg0, s32 arg1);
void func_0011C758(s32 arg0);
void func_0011C784(s32 arg0, s32 arg1);
void func_0011C8D4(void);
void func_0011CA70(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0011CAA8(s32 arg0, u32 arg1);
void func_0011CB88(s32 arg0, s32 arg1, s32 arg2);
void func_0011CBF4(s32 arg0, s32 arg1, s32 arg2);
void func_0011CC2C(s32 arg0);
void func_0011CC4C(s32 arg0);
void func_0011CC6C(u32 arg0);
void func_0011CD88(s32 arg0);
void func_0011CDAC(s32 arg0, s32 arg1, s32 arg2);
void func_0011CDDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0011CE28(s32);
s32 func_0011D0A0(s32 arg0, s32 arg1);
s32 func_0011D398(void);
void func_0011D4E8(s32 arg0);
s32 func_0011D80C(void);
struct Surf11DE74;
#if FW_VERSION <= 152
int func_0011DE74(struct Surf11DE74 *, int);
#else
int func_0011DE74(void *, int);
#endif
#if FW_VERSION < 270
s32 func_0011DEA8(struct PafSurfaceObj *arg0);
#else
s32 func_0011DEA8(struct Unk_func_0011DEA8_0 *arg0);
#endif
void func_0011E2A8(void *arg0, void *arg1);
s32 func_0011E438(s32);
M2C_UNK func_0011E784(M2C_UNK, M2C_UNK);
void func_0011E8A0(void);
void func_0011E8C0(void);
void func_0011E8E0(M2C_UNK **arg0);
void func_0011E908(M2C_UNK **arg0);
void func_0011E918(M2C_UNK **arg0);
void func_0011E928(M2C_UNK **arg0);
void func_0011EF90(u32 a, u32 b);
void func_0011F03C(void);
void func_0011F05C(void);
#if FW_VERSION == 100 && defined(__cplusplus)
PafListIter<int> func_0011F188(PafList<int> *, PafListIter<int> const &);
#else
void ***func_0011F188(void ***arg0, struct Unk_func_0011F188_1 *arg1, void **arg2);
#endif
s32 func_0011FCF0(struct Unk_func_0011FCF0_0 *arg0);
void func_0011FD0C(void);
M2C_UNK func_0011FD14(M2C_UNK, M2C_UNK);
void func_0011FD94(void);
void func_0011FDB4(void);
void func_0011FE94(struct Unk_func_0011FE94_0 *arg0);
void func_0011FEB0(struct Unk_func_0011FEB0_0 *arg0);
#if FW_VERSION < 200
struct FreeNodeC5EC0 {
    u32 pad0;
    struct FreeNodeC5EC0 *prev;
    struct FreeNodeC5EC0 *next;
    u32 size;
};
struct AllocC5EC0 {             /* the VRAM heap (D_001A7DA8) */
    u32 align;
    u32 pad4;
#if FW_VERSION >= 150
    u32 freeBytes;
#endif
    struct FreeNodeC5EC0 head;
#if FW_VERSION >= 150
    void *endPtr;
#endif
    s32 sema;
};
#endif
#if FW_VERSION == 100
struct Pool_11FECC;
struct Node_11FECC;
s32 func_0011FECC(struct Pool_11FECC *, struct Node_11FECC *, void *);
#elif FW_VERSION <= 152
s32 func_0011FECC(struct AllocC5EC0 *, struct FreeNodeC5EC0 *, u32);
#else
s32 func_0011FECC(s32, s32, s32);
#endif
s32 func_0011FF68(s32, s32, s32);
s32 func_0012037C(u32 arg0);
void func_0012038C(s32 arg0);
s32 func_001207C0(s32 arg0);
M2C_UNK func_001209AC(s32);
s32 func_00120EB0(s32 arg0);
s32 func_00121374(void);
s32 func_0012137C(struct PafPsmf *arg0);
s32 func_0012172C(s32, s32);
s32 func_00121740(void);
s32 func_001217FC(void);
u8 func_0012190C(struct PafPsmf *arg0);
u8 func_00121918(struct PafPsmf *arg0);
u8 func_00121A34(struct PafPsmf *arg0);
s32 func_00121A40_v100(struct PafPsmf *arg0);
s32 func_00121AD8(struct PafPsmf *arg0, struct PafPairS32 *arg1);
s32 func_00121C68(struct Unk_func_00121C68_0 *arg0);
s32 func_00121CB0(void);
s32 func_00121CB8(void);
s32 func_00121CC0(struct Unk_func_00121CC0_0 *arg0);
s32 func_00121D20(struct Unk_func_00121D20_0 *arg0);
s32 func_00121D4C(struct Unk_func_00121D4C_0 *arg0);
s32 func_00122158(s32 arg0);
s32 func_00122168(s32 arg0);
void func_00122458(void);
void func_00122474(void);
void func_00122490(s32 arg0);
void func_001224AC(s32 arg0);
void func_001224C8(s32 arg0);
void func_001224E4(s32 arg0);
void func_00122500(s32 arg0);
void func_0012251C(s32 arg0);
void func_00122538(s32 arg0);
void func_00122554(s32 arg0);
void func_00122570(s32 arg0);
void func_0012258C(s32 arg0, s32 arg1);
M2C_UNK func_001225DC(s32);
M2C_UNK func_00122A2C(s32);
void func_00122CEC(s32 arg0, s32 arg1);
M2C_UNK func_00122D3C(s32);
M2C_UNK func_001231C8(s32);
void func_00123498(s32 arg0, s32 arg1);
M2C_UNK func_001234E8(s32);
M2C_UNK func_0012398C(s32);
M2C_UNK func_00123C6C(M2C_UNK, s32, M2C_UNK);
void func_00123C90(s32 arg0, M2C_UNK arg1);
s32 func_00123CB4(s32 arg0);
void func_00123CC8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00123CF4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00123D20(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00123D4C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00123D78(s32 arg0, s32 arg1);
s32 func_00123D9C(s32 arg0);
void func_00123DB0(s32 arg0, s32 arg1, s32 arg2);
void func_00123DDC(s32 arg0, s32 arg1, s32 arg2);
void func_00123E08(s32 arg0, s32 arg1, s32 arg2);
void func_00123E34(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_00123E60(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00123F14(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00123FF8(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_001240AC(M2C_UNK, s32, M2C_UNK, M2C_UNK);
s32 func_0012441C(struct Unk_func_0012441C_0 *arg0);
s32 func_0012446C(void **p);
s32 func_0012448C(void **arg0);
s32 func_001244E0(void);
s32 func_001244E8(void);
s32 func_001245FC(void *p);
s32 func_00124648(void);
s32 func_00124650(void);
s32 func_001247E4(s32 arg0);
s32 func_00124804(void);
s32 func_0012480C(struct Unk_func_0012480C_0 *arg0);
s32 func_00124828(s32 arg0);
#if FW_VERSION <= 152
s32 func_00124830(char *, char *);
#else
M2C_UNK func_00124830(s32);
#endif
s32 func_00124B74(struct PafImeObj *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00124BD8(void);
s32 func_00124BE0(struct Unk_func_00124BE0_0 *arg0);
s32 func_00124CA4(struct Unk_func_00124CA4_0 *arg0, s16 arg1);
s32 func_00124CD8(void);
s32 func_00124CE0(struct PafJpegDecObj *arg0);
s32 func_00124D28(struct PafJpegDecObj *arg0);
s32 func_00124D70(struct PafJpegDecObj *arg0);
s32 func_00124DA0(struct PafJpegDecObj *arg0);
s32 func_00124F0C(void);
s32 func_00124F14(void);
s32 func_00124F1C(void);
s32 func_00124F24(void);
s32 func_00124F2C(void);
s32 func_00124F34(struct PafJpegDecObj *arg0);
s32 func_00124F64(struct PafJpegDecObj *arg0);
s32 func_00124F94(struct PafJpegDecObj *arg0);
s32 func_00124FC4(struct PafJpegDecObj *arg0);
s32 func_00124FF4(struct PafJpegDecObj *arg0);
s32 func_00125024(struct PafJpegDecObj *arg0);
s32 func_001257F0(s32, s32, s32, s32);
#if FW_VERSION == 100
struct S972;
s32 func_0012592C(struct S972 *, s32, s32, s32, u16 *);
#else
s32 func_0012592C(s32, s32, s32, s32, s32);
#endif
s32 func_001259CC(s32 arg0);
s32 func_00125A9C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00125B30(void *arg0, s32 arg1, s32 arg2);
s32 func_00125BD0(void *arg0, s32 arg1, s32 arg2);
s16 func_00125C48(u8 *arg0);
void func_00125C70(s32 arg0, s32 arg1);
s32 func_00125C8C(s32, s32, s32);
s32 func_00125D58(s32, s32);
M2C_UNK func_00125D78(M2C_UNK, s32, M2C_UNK);
void func_00125DF4(s32 arg0, M2C_UNK arg1);
s32 func_00126028(s32, s32, s32, s32, s32);
void func_00126264(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
s32 func_0012629C(s32, s32, s32, s32, s32);
void func_001263EC(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
s32 func_001269B8(void);
void func_001271C8(void);
void func_00127218(void);
s32 func_00127568(s32, s32, s32, s32);
#ifdef __cplusplus
s32 func_00127880(...);
#endif
s32 func_001278D0(void);
void func_00129358(void);
void func_001295FC(void);
void func_0012962C(void);
void func_0012A7F8(void);
s32 func_0012AD7C(void);
s32 func_0012B4FC(s32, s32);
s32 func_0012BC60(void);
s32 func_0012BD78(void);
void func_0012D424(s32 arg0);
void func_0012FFFC(s16 arg0, s16 arg1, s16 arg2);
void func_00130038(s16 arg0, s16 arg1, s16 arg2);
void func_00130074(s16 arg0, s16 arg1, s16 arg2);
s32 func_001300B8(s32, s32, s32, s32);
void func_001317F0(s32 arg0);
s32 func_0013180C(s32, s32);
s32 func_00132C74(s32 arg0);
s32 func_00132CBC(u8 *arg0, s32 arg1);
void func_00134730(void);
#ifdef __cplusplus
M2C_UNK func_00134754(...);
#endif
s32 func_001347E0(void);
#ifdef __cplusplus
s32 func_00134818(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00134A14(...);
#endif
M2C_UNK func_00134B04(s32);
void func_00134E94(s16 arg0);
#ifdef __cplusplus
M2C_UNK func_00134ED8(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00134FFC(...);
#endif
void func_001380A8(void);
void func_0013821C(void);
void func_00138298(void);
void func_001382A4(void);
s32 func_0013882C(void);
void func_00138844(void);
void func_00138908(void);
s32 func_001389BC(void);
s32 func_00138D60(void);
void func_00138E10(void);
void func_00138EC8(void);
void func_00138F20(void);
#ifdef __cplusplus
M2C_UNK func_00138F54(...);
#endif
void func_00138FA8(void);
#ifdef __cplusplus
M2C_UNK func_00138FCC(...);
#endif
s32 func_00139170(void);
void func_0013918C(void);
void func_001391B8(void);
void func_00139280(s16 arg0);
void func_00139328(void);
#ifdef __cplusplus
M2C_UNK func_0013934C(...);
#endif
#ifdef __cplusplus
M2C_UNK func_001393F4(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00139438(...);
#endif
void func_00139518(void);
M2C_UNK func_00139534(M2C_UNK);
void func_001395D8(void);
void func_001395F4(void);
void func_00139610(s16 arg0);
void func_001396EC(void);
void func_00139708(void);
void func_00139724(void);
s32 func_00139758(s32, s32);
#ifdef __cplusplus
M2C_UNK func_00139A60(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00139B10(...);
#endif
void func_00139B5C(s16 arg0);
#ifdef __cplusplus
M2C_UNK func_00139B6C(...);
#endif
void func_0013A0E8(s16 arg0);
M2C_UNK func_0013A10C(s16);
s32 func_0013A430(s32);
void func_0013A494(void);
void func_0013A4D4(void);
M2C_UNK func_0013B448(M2C_UNK);
void func_0013B558(void);
void func_0013B574(void);
void func_0013B590(void);
M2C_UNK func_0013B6E8(s16);
M2C_UNK func_0013B844(M2C_UNK);
void func_0013BBCC(void);
#ifdef __cplusplus
M2C_UNK func_0013D5FC(...);
#endif
void func_0013E4D4(void);
void func_0013E4DC(void);
s32 func_0013EDA4(void);
M2C_UNK func_0013FBEC(M2C_UNK);
void func_001407C8(void);
s16 func_00140B8C(s32 arg0);
s32 func_00140C88(s32 arg0);
s32 func_00140CC8(s32);
s32 func_00140CD8(s16 arg0);
s32 func_0014107C(void);
void func_00141234(void);
s32 func_00141454(s32, s32, s32);
void func_001415A8(s32 arg0, s16 arg1, s32 arg2);
s32 func_001415C4(s32 arg0, s16 arg1, s32 arg2);
void func_00141630(s32 arg0, s16 arg1, s32 arg2);
s32 func_001416CC(s32, s32, s32, s32);
void func_00141D14(void);
void func_00141D30(void);
void func_00141D4C(void);
#ifdef __cplusplus
M2C_UNK func_001433F0(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00143490(...);
#endif
#ifdef __cplusplus
M2C_UNK func_001435A0(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00143E94(...);
#endif
#if FW_VERSION == 100
void func_001448F8(void);
#else
void func_001448F8(s32 arg0);
#endif
#ifdef __cplusplus
M2C_UNK func_00144924(...);
#endif
#if FW_VERSION == 100
void func_001449CC(void);
#else
void func_001449CC(struct Unk_func_001449CC_0 *arg0);
#endif
#if FW_VERSION == 100
void func_001454B4(void);
#else
void func_001454B4(s32 arg0);
#endif
#if FW_VERSION == 100
void func_001454D0(void);
#else
void func_001454D0(s32 arg0);
#endif
s32 func_00145D78(s32);
void func_0014632C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0014634C(s32, s32, s32);
M2C_UNK func_00147548(s32);
#ifdef __cplusplus
M2C_UNK func_00147650(...);
#endif
void func_001478D0(struct Unk_func_001478D0_0 *arg0);
s32 func_0014792C(s32, s32, s32, s32, s32, s32, s32);
s32 func_0014861C(struct Unk_func_0014861C_0 *arg0);
s32 func_00148634(s32, s32);
M2C_UNK func_001494FC(s32);
u16 func_00149554(struct Unk_func_00149554_0 *arg0);
s32 func_001496FC(s32 *arg0, s32 arg1, s32 *arg2);
s32 func_001497DC(s32 arg0, s32 arg1);
s32 func_001497EC(s32 *arg0, s32 arg1);
void func_001497FC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0014981C(struct Unk_func_0014981C_0 *arg0);
s32 func_00149880(s32, s32, s32, s32);
s32 func_00149960(s32, s32, s32, s32);
void func_0014999C(s32 arg0, s32 arg1);
void func_001499C0(s32 arg0, s32 arg1, s32 arg2);
s32 func_00149A44(s32 arg0, s32 arg1, s32 arg2);
s32 func_00149F10(s32, s32, s32);
void func_0014A000(struct Unk_func_0014A000_0 *arg0, s32 arg1);
void func_0014A020(struct Unk_func_0014A020_0 *arg0, s32 arg1);
s32 func_0014A38C(s8 *arg0);
s32 func_0014A3E8(s32, s32, s32);
u8 *func_0014A45C(u8 *arg0, u8 *arg1);
u32 func_0014A4E8(struct Unk_func_0014A4E8_0 *arg0);
s32 func_0014A56C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0014A614(s32, s32, s32);
s32 func_0014A6D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0014AEB0(void);
s32 func_0014B198(void);
void func_0014B1A4(s32 arg0, s32 arg1);
s32 func_0014B244(void);
void func_0014B538(s32 arg0, s32 arg1);
#if FW_VERSION < 200
void func_0014B9FC(s32);
#else
s32 func_0014B9FC(s32);
#endif
s32 func_0014BB0C(s32, s32, s32);
#if FW_VERSION <= 152
s32 func_0014BCE0(s32, void *);
#endif
void func_0014BCD8(s8 *arg0);
s32 func_0014BE68(s32 arg0);
void func_0014C808(struct PafMallocState *);
s32 func_0014D0E0(s32 arg0);
void func_0014E290(char **pp, s32 c);
void func_0014E2FC(struct Unk_func_0014E2FC_0 *arg0, s32 arg1);
void func_0014E438(void);
M2C_UNK func_0014E6A0(s32);
s32 func_0014E7FC(void);
void func_0014EC0C(struct Unk_func_0014EC0C_0 *arg0);
#if FW_VERSION == 100
void func_0014ED3C(char *, s32, s32 (*)(const void *, const void *), s32, s32);
#else
s32 func_0014ED3C(s32, s32, s32, s32, s32);
#endif
char *func_0014F444(const char *s, char c);
u32 func_0014F7AC(const char *s, const char *set);
M2C_UNK func_00151E1C(void *);
void func_00152108(struct Unk_func_00152108_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_00152A7C(...);
#endif
s32 func_00152E80(s32 arg0);
s32 func_00152EC0(struct Unk_func_00152EC0_0 *arg0);
s32 func_00152F40(struct Unk_func_00152F40_0 *arg0);
void func_00152F64(struct Unk_func_00152F64_0 *arg0, s32 arg1, s32 arg2);
s32 func_00152F88(struct Unk_func_00152F88_0 *arg0);
void func_00152F9C(struct Unk_func_00152F9C_0 *arg0, s32 arg1, s32 arg2);
s32 func_00152FC0(struct Unk_func_00152FC0_0 *arg0);
s32 func_00152FD4(struct Unk_func_00152FD4_0 *arg0);
s32 func_00152FF8(struct Unk_func_00152FF8_0 *arg0);
s32 func_0015301C(struct Unk_func_0015301C_0 *arg0);
s32 func_00153040(struct Unk_func_00153040_0 *arg0);
s32 func_00153054(struct Unk_func_00153054_0 *arg0);
s32 func_00153068(struct Unk_func_00153068_0 *arg0);
s32 func_0015307C(struct Unk_func_0015307C_0 *arg0);
s32 func_00153090(struct Unk_func_00153090_0 *arg0);
void func_0015383C(struct Unk_func_0015383C_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_00153FA4(...);
#endif
s32 func_00154584(struct Unk_func_00154584_0 *arg0);
void func_0015573C(struct Unk_func_0015573C_0 *arg0);
void *func_00155790(struct Unk_func_00155790_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_00155938(...);
#endif
void func_00155A78(s32 arg0);
s32 func_00155A98(struct Unk_func_00155A98_0 *arg0);
s32 func_00155AAC(struct Unk_func_00155AAC_0 *arg0);
s32 func_00155AC0(struct Unk_func_00155AC0_0 *arg0);
void func_00155D04(struct Unk_func_00155D04_0 *arg0);
void func_00155F34(s32 arg0);
void func_001564A0(struct Unk_func_001564A0_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_00156A00(...);
#endif
s32 func_00156A94(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00156D54(struct Unk_func_00156D54_0 *arg0);
s32 func_00156D68(struct Unk_func_00156D68_0 *arg0);
void func_001573F8(struct Unk_func_001573F8_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_001576E8(...);
#endif
s32 func_00157718(s32, s32, s32, s32);
void func_001578AC(struct Unk_func_001578AC_0 *arg0, s32 arg1);
s32 func_001578CC(struct Unk_func_001578CC_0 *arg0);
s32 func_0015792C(struct Unk_func_0015792C_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_00157950(...);
#endif
void func_00158018(struct Unk_func_00158018_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_001582AC(...);
#endif
void func_001582DC(struct Unk_func_001582DC_0 *arg0);
void func_001582FC(struct Unk_func_001582FC_0 *arg0);
s32 func_00158358(struct Unk_func_00158358_0 *arg0);
void func_0015836C(struct Unk_func_0015836C_0 *arg0, s32 arg1, M2C_UNK arg2);
s32 func_001583CC(struct Unk_func_001583CC_0 *arg0);
s32 func_001583E0(struct Unk_func_001583E0_0 *arg0);
void func_001584C8(struct Unk_func_001584C8_0 *arg0);
#ifdef __cplusplus
M2C_UNK func_001587E4(...);
#endif
s32 func_00158A80(struct Unk_func_00158A80_0 *arg0);
s32 func_00158A94(s32);
s32 func_00158AAC(s32 arg0);
s32 func_00158AB8(s32);
s32 func_00158AC8(s32);
void func_00158ADC(struct Unk_func_00158ADC_0 *arg0, s32 arg1);
s32 func_00158B08(struct Unk_func_00158B08_0 *arg0);
s32 func_00158B24(s32);
s32 func_00158B34(s32);
s32 func_00158B84(struct Unk_func_00158B84_0 *arg0);
s32 func_00158B98(struct Unk_func_00158B98_0 *arg0);
s32 func_00159454(void *arg0, s32 arg1);
M2C_UNK func_00159C00(s32);
#ifndef PAF_OWN_func_0015A118
M2C_UNK func_0015A118(void *);
#endif
#if FW_VERSION <= 152
void func_0015A1E8(s32 arg0);
#else
s32 func_0015A1E8(s32);
#endif
void func_0015A210(struct Unk_func_0015A210_0 *arg0);
void func_0015A228(s32 arg0);
void func_0015A244(s32 arg0, struct Unk_func_0015A244_1 *arg1);
void func_0015A26C(s32 arg0, M2C_UNK arg1);
void func_0015A290(s32 *arg0);
void func_0015A2A0(struct PafGmoAttach **arg0);
void func_0015A2D0(void);
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1);
M2C_UNK func_0015A5E4(s32);
s32 func_0015A630(s32, M2C_UNK);
s32 func_0015AC44(struct Unk_func_0015AC44_0 *arg0);
s32 func_0015ACAC(s32);
s32 func_0015ACD0(struct Unk_func_0015ACD0_0 *arg0);
s32 func_0015ACE4(struct Unk_func_0015ACE4_0 *arg0);
s32 func_0015B334(s32 arg0);
s32 func_0015B368(s32 arg0);
s32 func_0015B3C8(struct Unk_func_0015B3C8_0 *arg0);
void func_0015B40C(struct Unk_func_0015B40C_0 *arg0, s32 arg1);
s32 func_0015B41C(struct Unk_func_0015B41C_0 *arg0);
void func_0015B430(struct Unk_func_0015B430_0 *arg0, s32 arg1);
s32 func_0015B440(struct Unk_func_0015B440_0 *arg0);
void func_0015B454(struct Unk_func_0015B454_0 *arg0, s32 arg1);
s32 func_0015B464(struct Unk_func_0015B464_0 *arg0);
void func_0015B478(struct Unk_func_0015B478_0 *arg0, s32 arg1);
s32 func_0015B488(struct Unk_func_0015B488_0 *arg0);
s32 func_0015B4C0(struct Unk_func_0015B4C0_0 *arg0);
void func_0015B720(struct Unk_func_0015B720_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0015B73C(s32 arg0);
void func_0015B748(struct Unk_func_0015B748_0 *arg0, s32 arg1);
s32 func_0015B758(s32 arg0);
void func_0015B764(struct Unk_func_0015B764_0 *arg0, s32 arg1, s32 arg2);
s32 func_0015B77C(s32 arg0);
void func_0015B788(struct Unk_func_0015B788_0 *arg0, s32 arg1, s32 arg2);
s32 func_0015B7A0(s32 arg0);
void func_0015B7AC(struct Unk_func_0015B7AC_0 *arg0, s32 arg1, s32 arg2);
s32 func_0015B7C4(s32 arg0);
M2C_UNK func_0015B9B0(s32);
s32 func_0015BEB4(void);
void func_0015BEBC(void);
M2C_UNK func_0015BEC4(s32);
void *func_0015C824( void *src, short *val );
void *func_0015C854( void *src, int *val );
void func_0015C8A0( void *dst, void *src, int width, int height );
void func_0015C92C( void *dst, void *src, int width, int height );
void func_0015C9A0( void *dst, void *src, int width, int height );
void func_0015CA44( void *dst, void *src, int width, int height );
void func_0015CAE0( void *dst, void *src, int width, int height );
void func_0015CB78( void *dst, void *src, int width, int height, int alpha );
void *func_0015D298(u8 *arg0, u8 *arg1);
void *func_0015D2A8( void *src, unsigned short *val );
void func_0015D88C( void *clut, int format, int width );
s32 func_0015D9E8(struct Unk_func_0015D9E8_0 *arg0, s32 arg1);
s32 func_0015DC94(void);
void func_0015E5D8(void);
s32 func_0015E7D8(s32 *arg0);
void func_0015E80C(s32 arg0);
s32 func_0015E81C(void);
s32 func_0015EEC8(void);
s32 func_0015F3E4(s32, s32, s32, s32, s32, s32);
s32 func_0015F644(s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_001607C4(M2C_UNK, s32);
void func_00165280(int prim, int type, int n_verts, int n_prims, const void *idx, const void *p);
void func_001652FC(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);
void func_00165368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#ifdef __cplusplus
M2C_UNK func_001653F4(...);
#endif
s32 func_001654B8(s32, s32, s32);
s32 func_00168290(s32 *arg0);
s32 func_0016888C(s32 arg0, s32 arg1, s32 *arg2);
s32 func_00168918(s32 arg0, s32 *arg1);
s32 func_0016895C(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_001689B4(struct Unk_func_001689B4_0 *arg0, s32 *arg1);
s32 func_001689DC(struct Unk_func_001689DC_0 *arg0, s32 *arg1);
s32 func_00168A04(struct Unk_func_00168A04_0 *arg0);
#if FW_VERSION <= 152
s32 func_00168BAC(void *arg0, s32 arg1, s32 arg2);
#endif
void func_00169128(void);
s32 func_0016962C(struct PafPsmf *arg0, s32 arg1);
s32 func_001696B0(struct PafPsmf *arg0, s32 arg1);
s32 func_00169784(struct PafPsmf *arg0, s32 *arg1);
s32 func_001697B8(struct PafPsmf *arg0, s32 *arg1);
void func_001697EC(struct PafPsmf *arg0);
void func_0016980C(struct PafPsmf *arg0);
s32 func_0016982C(struct PafPsmf *arg0, s32 *arg1);
s32 func_00169860(struct PafPsmf *arg0, s32 *arg1);
s32 func_001698E4(struct Unk_func_001698E4_0 *arg0, s32 *arg1);
s32 func_001698F8(struct Unk_func_001698F8_0 *arg0, s32 *arg1);
u32 func_0016990C(struct Unk_func_0016990C_0 *arg0);
s32 func_00169950(s32);
void func_00169B1C(struct Unk_func_00169B1C_0 *arg0, s32 arg1, s32 arg2);
s32 func_00169C20(s32, s32, s32);
s32 func_0016B04C(struct Unk_func_0016B04C_0 *arg0);
s32 func_0016B064(struct Unk_func_0016B064_0 *arg0);
s32 func_0016B084(s32 arg0);
void func_0016B0B0(void);
#ifdef __cplusplus
M2C_UNK func_0016BE0C(...);
#endif
void fwrite(void);
M2C_UNK inflateReset(s32);
s32 jchuff_emit_bits(s32, s32, s32);
s32 jchuff_flush_bits(struct Unk_jchuff_flush_bits_0 *arg0);
s32 jcphuff_emit_bits(s32, s32, s32);
void jcphuff_flush_bits(struct Unk_jcphuff_flush_bits_0 *arg0);
M2C_UNK jpeg_abort(s32);
void jpeg_abort_decompress(s32 arg0);
s32 jpeg_add_quant_table(s32, s32, s32, s32, s32);
M2C_UNK jpeg_destroy(s32);
void jpeg_destroy_decompress(s32 arg0);
s32 jpeg_mem_init(void);
void jpeg_mem_term(void);
M2C_UNK jpeg_set_colorspace(s32, M2C_UNK);
M2C_UNK jpeg_set_defaults(s32);
void jpeg_set_linear_quality(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK jpeg_set_quality(s32, M2C_UNK, M2C_UNK);
void malloc(void);
s32 memcmp(const void *a, const void *b, u32 n);
void memcpy(void);
void memset(void);
s32 module_start(void);
s32 module_stop(void);
u32 multiply(struct Unk_multiply_0 *arg0, s32 arg1, u32 arg2, s32 arg3);
void paf_fini(void);
void png_create_read_struct(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK png_destroy_read_struct(void *, void *, void *);
void png_do_swap(struct Unk_png_do_swap_0 *arg0, void *arg1);
void png_do_unpack(struct Unk_png_do_unpack_0 *arg0, s32 arg1);
s32 png_error(s32, s32);
s32 png_get_asm_flagmask(s32 arg0);
s32 png_get_asm_flags(struct Unk_png_get_asm_flags_0 *arg0);
s32 png_get_compression_buffer_size(struct Unk_png_get_compression_buffer_size_0 *arg0);
u8 png_get_mmx_bitdepth_threshold(struct Unk_png_get_mmx_bitdepth_threshold_0 *arg0);
s32 png_get_mmx_rowbytes_threshold(struct Unk_png_get_mmx_rowbytes_threshold_0 *arg0);
u8 png_get_rgb_to_gray_status(struct Unk_png_get_rgb_to_gray_status_0 *arg0);
s32 png_get_user_chunk_ptr(struct Unk_png_get_user_chunk_ptr_0 *arg0);
s32 png_get_user_height_max(struct Unk_png_get_user_height_max_0 *arg0);
s32 png_get_user_transform_ptr(struct Unk_png_get_user_transform_ptr_0 *arg0);
s32 png_get_user_width_max(struct Unk_png_get_user_width_max_0 *arg0);
void png_set_invert_alpha(struct Unk_png_set_invert_alpha_0 *arg0);
void png_set_invert_mono(struct Unk_png_set_invert_mono_0 *arg0);
M2C_UNK png_set_packing(s32);
void png_set_packswap(struct Unk_scePaf_C6624F24_0 *arg0);
void png_set_sig_bytes(struct Unk_scePaf_1A1F232F_0 *arg0, s32 arg1);
void png_set_swap_alpha(struct Unk_png_set_swap_alpha_0 *arg0);
void png_set_user_transform_info(struct Unk_png_set_user_transform_info_0 *arg0, s32 arg1, s8 arg2, s8 arg3);
void png_start_read_image(struct Unk_scePaf_DB1549DF_0 *arg0);
void rand(void);
void reset_error_mgr(void **arg0);
M2C_UNK sceAtracSetLoopNum(s32, M2C_UNK);
s32 sceCccDecodeUTF16(const u16 **str);
s32 sceCccDecodeUTF8(const u8 **str);
u32 sceCccIsValidUCS4(s32 arg0);
#ifdef __cplusplus
#if FW_VERSION <= 152
void sceCccSetCTable(s32 a, s32 b);
#else
M2C_UNK sceCccSetCTable(...);
#endif
#endif
#ifdef __cplusplus
#if FW_VERSION == 100
void sceCccSetTable(s32 a, s32 b);
#else
M2C_UNK sceCccSetTable(...);
#endif
#endif
s32 sceCccStrlenSJIS(const u8 *str);
s32 sceCccStrlenUTF16(const u16 *str);
s32 sceCccStrlenUTF8(const u8 *str);
s32 sceCtrlReadBufferPositive(void *, s32);
s32 sceCtrlSetSamplingMode(u32);
#if FW_VERSION <= 152
M2C_UNK sceDisplaySetFrameBuf(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#endif
s32 sceDisplayWaitVblankStart(void);
M2C_UNK sceFontClose(s32);
s32 sceFontDoneLib(s32);
s32 sceFontNewLib(void *, void *);
#ifdef __cplusplus
M2C_UNK sceGeContinue(...);
#endif
void * sceGeEdramGetAddr(void);
s32 sceGeListEnQueue(void *, void *, s32, void *);
s32 sceGeListSync(s32, s32);
s32 sceGeListUpdateStallAddr(s32, void *);
s32 sceGeUnsetCallback(s32);
M2C_UNK sceGimPictureActivate(s32);
M2C_UNK sceGimPictureAnimate(s32);
s32 sceGimPictureGetEnableBits(void *arg0);
s32 sceGimPictureGetFrameLoop(s32 arg0);
s32 sceGimPictureGetImage(struct Unk_func_0015AC44_0 *arg0);
s32 sceGimPictureGetImageCrop(s32);
s32 sceGimPictureGetImageFrame(struct Unk_func_0015B41C_0 *arg0);
s32 sceGimPictureGetImageFrame2(struct Unk_func_0015B440_0 *arg0);
s32 sceGimPictureGetPalette(struct Unk_func_0015ACD0_0 *arg0);
s32 sceGimPictureGetPaletteFrame(struct Unk_func_0015B464_0 *arg0);
s32 sceGimPictureGetPaletteFrame2(struct Unk_func_0015B488_0 *arg0);
void sceGimPictureSetImageFrame(struct Unk_func_0015B40C_0 *arg0, s32 arg1);
void sceGimPictureSetImageFrame2(struct Unk_func_0015B430_0 *arg0, s32 arg1);
void sceGimPictureSetPaletteFrame(struct Unk_func_0015B454_0 *arg0, s32 arg1);
void sceGimPictureSetPaletteFrame2(struct Unk_func_0015B478_0 *arg0, s32 arg1);
void sceGmoMotionSetFrameRepeat(struct Unk_func_00158ADC_0 *arg0, s32 arg1);
void sceGuBlendFunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void sceGuCallMode(s32 arg0);
void sceGuClutLoad(s32 arg0, u32 arg1);
void sceGuClutMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void sceGuColor(s32 arg0);
void sceGuDepthFunc(s32 arg0);
void sceGuDepthMask(s32 arg0);
void sceGuDisable(s32);
void sceGuDispBuffer(s32, s32, void *, s32);
void sceGuDrawArray(s32, s32, s32, void *, void *);
void sceGuDrawBezier(s32, s32, s32, void *, void *);
#ifdef __cplusplus
M2C_UNK sceGuFinish(...);
#endif
void sceGuLightMode(s32 arg0);
s32 sceGuMaterial(s32, s32);
void sceGuPatchFrontFace(s32 arg0);
void sceGuPixelMask(u32 arg0);
s32 sceGuSetCallback(s32 arg0, s32 arg1);
#if FW_VERSION < 200
void sceGuStart(s32, void *, s32);
#else
s32 sceGuStart(s32, void *, s32);
#endif
M2C_UNK sceGuSync(M2C_UNK, M2C_UNK);
s32 sceGuTerm(void);
void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);
void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);
#ifdef __cplusplus
M2C_UNK sceGumLoadIdentity(...);
#endif
M2C_UNK sceGumMatrixMode(M2C_UNK);
void sceGumUpdateMatrix(void);
M2C_UNK sceIoClose(s32);
u32 sceIoOpen(void *, s32, s32);
#ifdef __cplusplus
M2C_UNK sceIoRead(...);
#endif
#ifdef __cplusplus
M2C_UNK sceIoWrite(...);
#endif
s32 sceKernelCancelEventFlag(s32, u32, void *);
s32 sceKernelCancelSema(s32, s32, void *);
s32 sceKernelClearEventFlag(u32, u32);
u32 sceKernelCreateEventFlag(void *, u32, u32, void *);
u32 sceKernelCreateSema(void *, u32, s32, s32, void *);
void sceKernelDcacheWritebackAll(void);
M2C_UNK sceKernelDelayThread(s32);
M2C_UNK sceKernelDeleteEventFlag(s32);
M2C_UNK sceKernelDeleteSema(s32);
s32 sceKernelDeleteThread(u32);
M2C_UNK sceKernelExitThread(M2C_UNK);
u32 sceKernelGetThreadId(void);
s32 sceKernelPollEventFlag(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sceKernelResumeDispatchThread(s32);
M2C_UNK sceKernelSetEventFlag(s32, M2C_UNK);
M2C_UNK sceKernelSignalSema(s32, M2C_UNK);
#ifdef __cplusplus
s32 sceKernelSuspendDispatchThread(...);
#endif
s32 sceKernelWaitEventFlag(u32, u32, s32, void *, void *);
s32 sceKernelWaitSema(u32, s32, void *);
M2C_UNK sceKernelWaitThreadEnd(s32, M2C_UNK);
void scePaf_02A6AA18(void);
#if FW_VERSION == 100
void scePaf_09AC6844(void *arg0, float fparg0);
#endif
s32 scePaf_1232B7A3(struct Unk_scePaf_1232B7A3_0 *arg0, s32 arg1, s32 arg2);
void scePaf_17BC4F41(s32 arg0);
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK scePaf_462E5873(s32);
void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1);
void scePaf_6DD28F44(void);
s32 scePaf_7796B70B(void **arg0, s32 arg1);
#if FW_VERSION < 200
void scePaf_78219D10(s32 arg0);
#else
s32 scePaf_78219D10(s32 arg0);
#endif
void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void scePaf_8D3EAEA3(s32 arg0);
s32 scePaf_8D7FC7DB(struct Unk_scePaf_8D7FC7DB_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void scePaf_C2911954(s32 arg0);
s32 scePaf_C2E4423A(struct Unk_scePaf_C2E4423A_0 *arg0);
void scePaf_C8E7B03F(s32 arg0);
s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#ifdef __cplusplus
s32 scePaf_DB230BE1(paf::PhWidget *);
#endif
int scePaf_DDA68BE8(void *, int, float, float, int, void *, void *);
void scePaf_F577BC82(s32 arg0);
void scePaf_F89014B3(struct Unk_scePaf_F89014B3_0 *arg0, s32 arg1);
#ifndef PAF_LIBFONT_OWN
void sceRegCloseCategory(s32 arg0);
#endif
#ifndef PAF_LIBFONT_OWN
void sceRegCloseRegistry(void);
#endif
void sceRegCreateKey(void);
void sceRegExit(void);
void sceRegFlushCategory(void);
void sceRegFlushRegistry(void);
#ifndef PAF_LIBFONT_OWN
void sceRegGetKeyInfo(void);
#endif
#ifndef PAF_LIBFONT_OWN
void sceRegGetKeyValue(s32 arg0);
#endif
void sceRegGetKeys(void);
void sceRegGetKeysNum(void);
#ifndef PAF_LIBFONT_OWN
void sceRegOpenCategory(s32 arg0);
#endif
#ifndef PAF_LIBFONT_OWN
void sceRegOpenRegistry(void);
#endif
void sceRegRemoveCategory(void);
void sceRegRemoveKey(void);
void sceRegRemoveRegistry(void);
void sceRegSetKeyValue(void);
int sceRtcGetCurrentClockLocalTime(void *);
s32 sce_paf_private_abs(s32 arg0);
#ifdef __cplusplus
float sce_paf_private_acosf(float);
#endif
void sce_paf_private_atoi(s32 arg0);
void sce_paf_private_atol(s32 arg0);
void sce_paf_private_bcopy(s32 arg0, M2C_UNK arg1);
s32 sce_paf_private_check_leak(void);
s32 sce_paf_private_check_leak2(void);
#ifdef __cplusplus
float sce_paf_private_cosf(float);
float sce_paf_private_tanf(float);
#endif
float sce_paf_private_fabsf(float fparg0);
#ifndef PAF_STDIO_IMPL
M2C_UNK sce_paf_private_fclose(s32);
#endif
s32 sce_paf_private_feof(struct Unk_scePaf_680513D9_0 *arg0);
s32 sce_paf_private_ferror(struct Unk_scePaf_0B4C0DB6_0 *arg0);
s32 sce_paf_private_fflush(void);
#ifdef __cplusplus
float sce_paf_private_floorf(float);
#endif
#if FW_VERSION <= 152
void *sce_paf_private_fopen(const char *, const char *);
#else
M2C_UNK sce_paf_private_fopen(s32);
#endif
#ifndef PAF_STDIO_IMPL
#if FW_VERSION <= 152
s32 sce_paf_private_fread(void *, s32, s32, void *);
#else
s32 sce_paf_private_fread(s32, s32, s32, s32);
#endif
#endif
void sce_paf_private_free(void *);
void sce_paf_private_free2(void *);
#ifndef PAF_STDIO_IMPL
M2C_UNK sce_paf_private_fseek(s32, M2C_UNK, M2C_UNK);
s32 sce_paf_private_ftell(s32);
#ifdef __cplusplus
#if FW_VERSION == 100
s32 sce_paf_private_fwrite(void *, s32, s32, void *);
#else
M2C_UNK sce_paf_private_fwrite(...);
#endif
#endif
#endif
M2C_UNK sce_paf_private_getheaparea1(void *, s32 *);
M2C_UNK sce_paf_private_getheaparea2(void *, s32 *);
M2C_UNK sce_paf_private_longjmp(void *, s32);
s32 sce_paf_private_look_ctype_table(s32);
#ifdef __cplusplus
#ifdef PAF_MALLOC_IMPL
M2C_UNK sce_paf_private_malloc(u32);
M2C_UNK sce_paf_private_malloc2(u32);
#else
M2C_UNK sce_paf_private_malloc(...);
M2C_UNK sce_paf_private_malloc2(...);
#endif
#endif
M2C_UNK sce_paf_private_memalign(M2C_UNK, s32);
#ifdef __cplusplus
s32 sce_paf_private_memcmp(const void *a, const void *b, s32 n);
#endif
#ifdef PAF_LIBC_IMPL
void *sce_paf_private_memcpy(void *d, const void *s, int n);
void *sce_paf_private_memmove(void *dst, const void *src, s32 n);
void *sce_paf_private_memset(void *d, int c, int n);
#else
#ifdef __cplusplus
M2C_UNK sce_paf_private_memcpy(...);
#endif
M2C_UNK sce_paf_private_memmove(M2C_UNK, s32);
#ifdef __cplusplus
M2C_UNK sce_paf_private_memset(...);
#endif
#endif
void sce_paf_private_mtrim(void);
void sce_paf_private_mtrim2(void);
int sce_paf_private_printf(const char *, ...);
void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#ifdef __cplusplus
M2C_UNK sce_paf_private_rand(...);
#endif
#ifdef __cplusplus
M2C_UNK sce_paf_private_realloc(...);
#endif
s32 sce_paf_private_setjmp(s32);
#ifdef __cplusplus
float sce_paf_private_sinf(float);
#endif
int sce_paf_private_sprintf(char *, const char *, ...);
#ifdef __cplusplus
float sce_paf_private_sqrtf(float);
#endif
void sce_paf_private_srand(s32 arg0);
char *sce_paf_private_strchr(const char *s, int c);
#ifdef PAF_LIBC_IMPL
int sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(char *, const char *);
int sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *d, const char *s, int n);
#else
M2C_UNK sce_paf_private_strcmp(s32, s32);
char *sce_paf_private_strcpy(char *, const char *);
#ifdef __cplusplus
M2C_UNK sce_paf_private_strlen(...);
#endif
#ifdef __cplusplus
M2C_UNK sce_paf_private_strncpy(...);
#endif
#endif
char *sce_paf_private_strrchr(const char *s, char c);
#if FW_VERSION == 100 || defined(PAF_LIBC_IMPL)
s32 sce_paf_private_strtol(const char *, char **, s32);
#else
s32 sce_paf_private_strtol(s32, s32, s32);
#endif
s8 sce_paf_private_tolower(s8 arg0);
s8 sce_paf_private_toupper(s8 arg0);
M2C_UNK setByteArray(s32, M2C_UNK, s32, M2C_UNK);
void sinf(void);
void sqrtf(void);
void start_pass_downsample(void);
void std_huff_tables(s32 arg0);
char *strcpy(char *, const char *);
void strlen(void);
void strncpy(void);
void tr_static_init(void);
void write_file_trailer(s32 arg0);
void write_marker_byte(void);
s32 zlibCompileFlags(void);

void func_0000EA44(struct PafAnimTimer *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000EA6C(struct PafAnimTimer *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00038180(struct PafState12 *arg0);
extern u8 D_001A5C84;
extern u8 D_001A5C85;
s32 func_000FCCB4(struct PafTextAppear *arg0);
s32 func_00106F18(struct PafTimerOwner *arg0);
s32 func_001244B4(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern M2C_UNK D_001A2D00;
s32 func_00121F5C(s32 arg0);
void func_0000ADB8(s32 arg0);
#if FW_VERSION <= 152
void func_000F339C(char *, s32, s32);
#else
void func_000F339C(s32, s32, s32);
#endif
void func_00096D6C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_0010E36C(s32 arg0, s32 arg1);
void func_0010E3D8(void);
void func_0010E3F8(void);
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
void func_00001CF0(s32);
#endif
void func_0000BAC8(void);
#if FW_VERSION == 100
struct O_124EB8;
s32 func_00124EB8(struct O_124EB8 *t, char *dst, s32 max);
#else
s32 func_00124EB8(void *p, char *dst, s32 max);
#endif
void func_0011BEA4(void *p);
void func_0011BEFC(void *p);
void func_000D14EC(void *);
void func_000D0FC4(void *);
void func_000C5A2C(s32 *);
void func_00074964(char *p);
void func_000CDFD8(char *p);
#ifndef PAF_OWN_func_0015A330
void func_0015A330(void);
#endif
s32 func_0014CE08(s32, u32 *, s32, s32);
s32 func_000C6C48(s32);
s32 func_000D0888(s32);
s32 func_000D0A50(s32);
#if FW_VERSION < 200
s32 func_001083F0(s32, s32 *);
#else
void func_001083F0(s32, s32 *);
#endif
extern const char D_001A17D0[];
#if FW_VERSION == 100
s32 func_00106CFC(u8 *p);
#else
s32 func_00106CFC(s32, s32, s32);
#endif
extern s32 (*D_001D7790)(char *);
extern const char D_001A1E54[];
extern const char D_001A4D14[];
extern s32 D_001D77B0[];
s32 func_000C6CF8(u32 arg0);
s32 func_0011A9F0(s32 arg0);
extern void *D_0013BA1C;
s32 func_0011C3C8(s32 *arg0);
s32 func_0012698C(s32 arg0);
s32 func_00116CE8(s32 *arg0, s32 *arg1, s32 *arg2);
s32 func_000EAAE4(u8 *arg0, s32 arg1);
void func_000C543C(s32 *arg0, s32 arg1);
extern char D_0016E6F4[];
extern s32 D_001A5B48;
char *PAF_Resource_DOMGetNodeID(s32 arg0, const u8 *arg1);
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 *func_0000C8B8(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
s32 *func_0000CC44(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#ifndef PAF_OWN_func_0006DF68
s32 *func_0006DF68(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#ifndef PAF_OWN_func_0002AA78
s32 *func_0002AA78(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#if FW_VERSION >= 200 || !defined(PAF_MAIN_OWN)
void func_0000CE30(void);
#endif
#ifdef __cplusplus
extern "C" PSJSValueImpl *func_0001C3F8(PSJSContext const &, int, psjsstring const &);
#else
extern void func_0001C3F8(void);
#endif
extern void func_00052978(char *, const char **, s32);
extern void sceGuEnable(void);
extern void func_00069608(void);
#if FW_VERSION == 100
extern s32 func_0011D2A8(void *, float, float, float, float);
#else
extern void func_0011D2A8(void);
#endif
extern u8 D_00139800[];
extern u8 D_00178014[];
extern u8 D_00178012[];
extern u8 D_001759D4[];
extern u8 D_001781CC[];
extern u8 D_00174BE0[];
extern void func_000DBB18(struct PafPtrArray *);
struct PushArr_DBF58;
extern void func_000DBF58(struct PushArr_DBF58 *, const struct PushArr_DBF58 *);
extern s32 func_000C3C00(void *arg0);
extern void func_000EF260(struct PafPtrArray *);
extern void sceAtracReleaseAtracID(void);
extern void func_00153164(void);
extern void func_00152E8C(void);

extern char D_00199230[];
extern u8 D_0017657C[];
extern u8 D_00177C74[];
extern u8 D_00178030[];
extern u8 D_001761DB[];
extern s16 D_00177EA0;
extern u8 D_00177C66;
extern char D_00199E70[];
extern char D_0019A4A0[];
extern char D_0019AD38[];
extern char D_0019AE48[];
extern char D_0019B058[];
extern char D_0019B548[];
#ifdef __cplusplus
}
#endif

#endif
