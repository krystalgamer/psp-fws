#ifndef VSHMAIN_DECLS_H
#define VSHMAIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#define PM_DTOR_OUTOFLINE 1
#include "vsh_pagemanager.h"
#pragma interface
struct VmTexSet;

extern "C" {
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A540 is data (vptr = label - 8 + 8) */
class Class_0002A540 {
public:
    virtual ~Class_0002A540();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002ABF0 is data (vptr = label - 8 + 8) */
class Class_0002ABF0 {
public:
    virtual ~Class_0002ABF0();
};
#endif

struct D_00030398_s {
    volatile s32 unk0;
    volatile s32 unk4;
    volatile s32 unk8;
    M2C_UNK * unkC;
    volatile s32 unk10;
    volatile s32 unk14;
    volatile s32 unk18;
    volatile s32 unk1C;
    volatile s32 unk20;
};

/* class layouts: fields moved by 12 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P12 (12)
#else
#define LAYOUT_150_P12 0
#endif

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by 56 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P56 (56)
#else
#define LAYOUT_150_P56 0
#endif

/* class layouts: fields moved by 632 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P632 (632)
#else
#define LAYOUT_150_P632 0
#endif

/* class layouts: fields moved by 4 bytes from FW 152 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 152
#define LAYOUT_152_P4 (4)
#else
#define LAYOUT_152_P4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 260 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 260
#define LAYOUT_260_P4 (4)
#else
#define LAYOUT_260_P4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 270 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 270
#define LAYOUT_270_P4 (4)
#else
#define LAYOUT_270_P4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_P4 (4)
#else
#define LAYOUT_271_P4 0
#endif

/* class layouts: fields moved by 1060 bytes from FW 300 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 300
#define LAYOUT_300_P1060 (1060)
#else
#define LAYOUT_300_P1060 0
#endif

/* class layouts: fields moved by 12 bytes from FW 300 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 300
#define LAYOUT_300_P12 (12)
#else
#define LAYOUT_300_P12 0
#endif

/* class layouts: fields moved by 12 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P12 (12)
#else
#define LAYOUT_310_P12 0
#endif

/* class layouts: fields moved by 20 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P20 (20)
#else
#define LAYOUT_310_P20 0
#endif

/* class layouts: fields moved by -4 bytes from FW 330 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 330
#define LAYOUT_330_M4 (-4)
#else
#define LAYOUT_330_M4 0
#endif

/* class layouts: fields moved by 132 bytes from FW 330 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 330
#define LAYOUT_330_P132 (132)
#else
#define LAYOUT_330_P132 0
#endif

/* class layouts: fields moved by 4 bytes from FW 330 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 330
#define LAYOUT_330_P4 (4)
#else
#define LAYOUT_330_P4 0
#endif

typedef struct VshList {
    void *head;
    s32 count;
} VshList;

typedef struct VshMainVt {
    u8 pad0[0x4];
    M2C_UNK (*fn04)(M2C_UNK *);
    M2C_UNK (*fn08)(M2C_UNK);
    u8 padC[0x10];
    s32 (*fn1C)();
    u8 pad20[0x14];
    M2C_UNK (*fn34)(M2C_UNK);
    u8 pad38[0x20];
    s32 (*fn58)();
    u8 pad5C[0x10];
    M2C_UNK (*fn6C)(void **, M2C_UNK, s32);
    M2C_UNK (*fn70)(void **, M2C_UNK, M2C_UNK);
    s32 (*fn74)();
    s32 (*fn78)();
    u8 pad7C[0x30];
    M2C_UNK (*fnAC)(void **, s32 *, M2C_UNK);
    M2C_UNK (*fnB0)(void **, s32 *, M2C_UNK);
} VshMainVt;

typedef struct VshListNode {
    void *next;
    void **prev;
} VshListNode;

typedef struct VshPtrNode {
    void *unk00;
    void *unk04;
} VshPtrNode;

typedef struct VshMainSub1D {
    u8 pad0[0x1D];
    s8 unk1D;
} VshMainSub1D;

typedef struct VshMainObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
    u8 unk30;
    u8 pad31[0x1B];
    s32 unk4C;
    u8 pad50[0x4];
    bool unk54;
    u8 pad55[0x3];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad68[0x8];
    s32 unk70;
    s8 unk74;
    u8 pad75[0x3];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    u8 pad8C[0x4];
    s32 unk90;
    u8 pad94[0x14];
    s32 unkA8;
    u8 padAC[0x10];
    void *unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    u8 padD0[0x4];
    s32 unkD4;
    s32 unkD8;
    u8 padDC[0x4];
    s32 unkE0;
    s32 unkE4;
    s32 unkE8;
    u8 padEC[0x32];
    s8 unk11E;
    u8 pad11F;
    s32 unk120;
    s32 unk124;
    u8 pad128[0xD5];
    s8 unk1FD;
    s8 unk1FE;
    u8 pad1FF[0x139];
    s32 unk338;
    u8 pad33C[0x178];
    void *unk4B4;
    void *unk4B8;
    void *unk4BC;
    u8 pad4C0[0x7C];
    s32 unk53C;
    u8 pad540[0xC];
    s32 unk54C;
    s32 unk550;
    u8 pad554[0x38C];
    void *unk8E0;
    u8 pad8E4[0x10];
    void *unk8F4;
    u8 pad8F8[0x80];
    void *unk978;
    u8 pad97C[0x14];
    s32 *unk990;
} VshMainObj;

typedef struct VshMainVer150 {
    u8 pad0[0x2C + LAYOUT_150_P4];
    u8 unk2C;
    u8 pad2D[0x63];
    s32 unk90; s32 unk94; s32 unk98; s32 unk9C;
    s32 unkA0; s32 unkA4; s32 unkA8; s32 unkAC;
    s32 unkB0; s32 unkB4; s32 unkB8; s32 unkBC;
    s32 unkC0; s32 unkC4; s32 unkC8; s32 unkCC;
    s32 unkD0; s32 unkD4; s32 unkD8; s32 unkDC;
    s32 unkE0; s32 unkE4;
#if FW_VERSION == 103
    s32 unkE8;
#endif
} VshMainVer150;

typedef struct VshMainVer150_48 {
    u8 pad0[0x48 + LAYOUT_150_P12];
    s32 unk48;
} VshMainVer150_48;

struct VmSub338 {
    u8 pad0[0x10];
    s32 unk10;
};

struct VmNode338 {
    u8 pad0[0xC];
    struct VmSub338 *unkC;
    struct VmSub338 *unk10;
};

typedef struct VshMainVer152 {
    u8 pad0[0x58];
    s32 unk58;
    u8 pad5C[0x9 + LAYOUT_152_P4];
    u8 unk65;
    u8 pad66[0x46];
    u8 unkAC;
    u8 padAD[3];
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 padC8[0x260];
    void *unk328;
    u8 pad32C[8];
    s32 unk334;
    struct VmNode338 *unk338;
    u8 pad33C[0x4E];
    u8 unk38A;
    u8 pad38B;
    s32 unk38C;
    s32 unk390;
} VshMainVer152;

typedef struct VshMainVer150_70 {
    u8 pad0[0x70 + LAYOUT_150_P56 + LAYOUT_152_P4];
    void *unk70;
} VshMainVer150_70;

typedef struct VshMainVer150_C0 {
    u8 pad0[0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4];
    s32 unkC0;
} VshMainVer150_C0;

typedef struct VshMainVer270A {
    u8 pad0[0x11C + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132];
    void *unk11C;
    void *unk120;
    u8 pad124[0x3A8];
    s32 unk4CC;
} VshMainVer270A;

typedef struct VshMainVer310 {
    u8 pad0[0x130 + LAYOUT_310_P20 + LAYOUT_330_M4];
    s32 unk130;
    u8 pad134[0x408];
    s32 unk53C;
} VshMainVer310;

typedef struct VshMainVer270B {
    u8 pad0[0x88 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4];
    s32 unk88;
    s32 unk8C;
    u8 pad90[0x45];
    u8 unkD5;
} VshMainVer270B;

typedef struct VshMainVer260B8 {
    u8 pad0[0xB8 + LAYOUT_260_P4 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4];
    s32 unkB8;
} VshMainVer260B8;

typedef struct VshMainVer270C {
    u8 pad0[0xB4 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12];
    s32 unkB4;
    u8 padB8[0xC];
    s32 unkC4;
} VshMainVer270C;

typedef struct VshMainVer300AC {
    u8 pad0[0xAC + LAYOUT_300_P12 + LAYOUT_310_P12];
    s32 unkAC;
} VshMainVer300AC;

typedef struct VshMainVer310BC {
    u8 pad0[0xBC + LAYOUT_310_P12];
    s32 unkBC;
} VshMainVer310BC;

typedef struct VshMainVer330D4 {
    u8 pad0[0xD4 + LAYOUT_330_P4];
    s32 unkD4;
    u8 padD8[8];
    s32 unkE0;
    s32 unkE4;
} VshMainVer330D4;


#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_0000F510) */
class Rc_0000F510 {
public:
    virtual ~Rc_0000F510();
    s32 refCount;
};
#endif

typedef struct SceIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    u8 st_time[0x30];       /* ctime, atime, mtime (ScePspDateTime x3) */
    u32 st_private[6];
} SceIoStat;
typedef char chk_SceIoStat[(sizeof(SceIoStat) == 0x58) ? 1 : -1];

typedef struct SceKernelLMOption {
    SceSize size;
    SceUID mpIdText;
    SceUID mpIdData;
    u32 flags;
    u8 position;
    u8 access;
    u8 cReserved[2];
} SceKernelLMOption;

typedef struct SceKernelSMOption {
    SceSize size;
    SceUID mpIdStack;
    SceSize stackSize;
    s32 priority;
    u32 attribute;
} SceKernelSMOption;

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
/* the (empty) allocator the string ctors take by default; its user-declared dtor gives the
   default-argument temporary a 16-byte stack slot (common_gui idiom) */
class VAlloc {
public:
    ~VAlloc() {}
};
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
    VStr &Append(const char *s, s32 n);
};
class Str_00003E3C : public VStr {
public:
    s32 unk8;
    Str_00003E3C(const VAlloc &a = VAlloc()) { buf = &PRX_ZERO; len = 0; }
    /* a default ctor without the VAlloc temporary (dialogmain's plain Str()): VMapVal / VMapPair members */
    enum NoAlloc { kNoAlloc };
    Str_00003E3C(NoAlloc) { buf = &PRX_ZERO; len = 0; }
    Str_00003E3C(const char *s) {
        buf = &PRX_ZERO;
        len = 0;
        *this = s;
    }
    Str_00003E3C(const Str_00003E3C &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    ~Str_00003E3C();
    inline Str_00003E3C &operator=(const Str_00003E3C &o) { return *(Str_00003E3C *)&VStr::operator=(o); }
    Str_00003E3C &operator=(const char *s);
    Str_00003E3C &Assign(const char *s, s32 n);
#if FW_VERSION >= 102
    Str_00003E3C &Append(const char *s, u32 n);
    Str_00003E3C &Append(u32 n, char c);
#endif
};
#endif

#ifdef __cplusplus
/* a named string local takes 0x14 bytes (VWStrLocal idiom) */
class Str_00003E3CLocal {
public:
    Str_00003E3C str;
    s32 unk0C[2];
    Str_00003E3CLocal(const char *s) : str(s) {}
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
struct VAllocW {
    VAllocW() {}
    ~VAllocW() {}
};
#if FW_VERSION < 201
#define STR_W_EMPTY (&VWStr::empty)
#define STR_W_ALLOC VAllocW
#else
#define STR_W_EMPTY ((u16 *) &PRX_ZERO)
#define STR_W_ALLOC VAlloc
#endif
class VWStr {
public:
    u16 *buf;
    s32 len;
    static u16 empty;       /* the empty string: never defined, so its address is 0 (name inferred) */
    VWStr &operator=(const VWStr &o);
    VWStr &Append(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s, s32 n);
#if FW_VERSION < 201
    VWStr &Assign(const u16 *s);
#else
    void Assign(const u16 *s);
#endif
};
/* a wide (16-bit) string (empty = the PRX_ZERO sentinel), real name unknown */
class Str_0000F020 : public VWStr {
public:
    STR_W_ALLOC alloc;      /* empty class, never copied */
    Str_0000F020(const STR_W_ALLOC &a = STR_W_ALLOC()) { buf = STR_W_EMPTY; len = 0; }
    Str_0000F020(const Str_0000F020 &o) {
        buf = STR_W_EMPTY;
        len = 0;
        VWStr::operator=(o);
    }
    Str_0000F020(const u16 *s, const STR_W_ALLOC &a = STR_W_ALLOC()) {
        buf = STR_W_EMPTY;
        len = 0;
        Assign(s);
    }
    ~Str_0000F020();
    inline Str_0000F020 &operator=(const Str_0000F020 &o) { return *(Str_0000F020 *)&VWStr::operator=(o); }
    inline Str_0000F020 &operator=(const u16 *s) { Assign(s); return *this; }
};
#endif

struct Unk_func_00002760_temp_v0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(M2C_UNK);
};

struct Unk_func_0000362C_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(void (*)());
};

struct Unk_func_0000482C_var_a0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000049D8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000049E8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000AE30_var_a0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_0000B764_1 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    M2C_UNK *unk8;
};

struct Unk_func_0000B764_temp_a2 {
    u8 pad0[0x4];
    M2C_UNK *unk4;
    M2C_UNK *unk8;
};

struct Unk_func_0000B764_temp_v1 {
    M2C_UNK *unk0;
    M2C_UNK *unk4;
};

struct Unk_func_0000B7A4_1 {
    M2C_UNK *unk0;
    M2C_UNK *unk4;
};

struct Unk_func_0000B7A4_temp_a2 {
    u8 pad0[0x4];
    M2C_UNK *unk4;
    M2C_UNK *unk8;
};

struct Unk_func_0000B7A4_temp_v1 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    M2C_UNK *unk8;
};

struct Unk_func_0000C184_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000E06C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000162C8_0 {
    u8 pad0[0x114];
    struct Unk_func_000162C8_temp_a0 *unk114;
};

struct Unk_func_000162C8_temp_a0 {
    u8 pad0[0x338];
    s32 unk338;
};

struct Unk_func_000184A4_0 {
    u8 pad0[0xB8];
    s32 unkB8;
};

struct Unk_func_00019EBC_0 {
    u8 pad0[0x4C4];
    s32 unk4C4;
};

struct Unk_func_0001AAA0_0 {
    u8 pad0[0x88];
    s32 unk88;
    u8 pad8C[0x41];
    u8 unkCD;
    u8 padCE[0x7];
    u8 unkD5;
};

struct Unk_func_0001AE48_temp_v1 {
    u8 pad0[0x30];
    u8 unk30;
};

struct Unk_func_0001C118_0 {
    u8 pad0[0x4C4];
    s32 unk4C4;
};

struct Unk_func_0001C164_0 {
    u8 pad0[0x4C4];
    struct Unk_func_0001C164_temp_v1 *unk4C4;
};

struct Unk_func_0001C164_temp_v1 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0001D38C_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_0001D38C_var_v0 *unk4;
};

struct Unk_func_0001D38C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_0001D534_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001D534_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00020944_0 {
    u8 pad0[0x98];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
};

struct Unk_func_00023AF4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00023C44_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00023E40_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00023E48_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00023E50_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00023E58_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00023E60_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00023E68_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00023E70_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00023E9C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00023EB8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00023ED4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000251F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00025B8C_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00025B8C_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00025C30_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00025C30_var_v0 *unk4;
};

struct Unk_func_00025C30_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_module_start_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_ret_func_0000BA80 {
    u8 pad0[0x2];
    s8 unk2;
};

struct Unk_vsh_0F553311_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_vsh_6286E89D_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_vsh_7ADF6A69_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_vsh_8727574A_0 {
    s32 unk0;
    u8 pad4[0x100];
    s32 unk104;
    s32 unk108;
    s32 unk10C;
};

struct Unk_vsh_FA1DE461_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_vt_func_0001EBF0_temp_v0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_func_0002129C_temp_v0 {
    u8 pad0[0xB0];
    M2C_UNK (*unkB0)(void **, s32 *, M2C_UNK);
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_000049F8 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_000049F8();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00004A38 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_00004A38();
};
#endif

#ifdef __cplusplus
/* a deferred call (element of Arr_00004098) */
struct VCallback {
    void (*fn)(void);
    VCallback(void (*f)(void)) : fn(f) {}
    ~VCallback() {}
};
#endif

#ifdef __cplusplus
/* an array of VCallback (template instance; real class unknown) */
class Arr_00004098 {
public:
    VCallback *data;
    s32 count;
    s32 capacity;
    class Iter {
    public:
        VCallback *p;
        Iter(VCallback *q) : p(q) {}
        Iter(const Iter &o) : p(o.p) {}
        bool operator!=(const Iter &o) const {
            return p != o.p;
        }
        Iter operator++(int) {
            Iter t = *this;
            p++;
            return t;
        }
        VCallback &operator*() const {
            return *p;
        }
    };
    Iter Begin() {
        return Iter(data);
    }
    Iter End() {
        return Iter(data + count);
    }
    void Clear();
    void Reserve(s32 n);
    void PushBack(const VCallback &v);
};
#endif

#ifdef __cplusplus
/* list node: prev at +0, next at +4 (insert func_0000F19C) */
struct VmBarItem;
struct VListNode {
    VListNode *prev;
    VListNode *next;
    VmBarItem *value;
};
/* the list's iterator: a node pointer kept in memory (stack slots in the callers) */
class VListIter {
public:
    VListNode *node;
    VListIter(VListNode *n) : node(n) {}
#if FW_VERSION >= 201
    VListIter(const VListIter &o) : node(o.node) {}
#endif
    ~VListIter() {}
    bool operator==(const VListIter &o) const { return node == o.node; }
    bool operator!=(const VListIter &o) const { return node != o.node; }
    VListIter operator++(int) {
        VListIter t = *this;
        node = node->next;
        return t;
    }
    VmBarItem *&operator*() const { return node->value; }
};
#endif

#ifdef __cplusplus
/* a circular doubly linked list with a heap sentinel node (std::list-like), real name unknown */
class VList {
public:
    VListNode *head;
    s32 count;
    s32 unk8;
#if FW_VERSION < 201
    VList(const VAlloc &a = VAlloc());
#else
    VList();
#endif
    ~VList();
    VListIter Insert(VListIter pos, VmBarItem *const &value);
    VListIter begin() const { return VListIter(head->next); }
    VListIter end() const { return VListIter(head); }
};
#endif

#ifdef __cplusplus
/* the map's value (real type unknown; holds a string at +8) */
struct VMapVal {
    enum Type { Int, Float, String };
    Type unk0;      /* not an int: type-based aliasing orders the copy's loads */
    s32 unk4;
    Str_00003E3C str;
    VMapVal(Type a) : unk0(a), str(Str_00003E3C::kNoAlloc) {}
    VMapVal(Type a, s32 b) : unk0(a), unk4(b), str(VAlloc()) {}
    VMapVal(s32 v, const VAlloc &a = VAlloc()) : unk0(Int), unk4(v) {}
    VMapVal(const char *s, const VAlloc &a = VAlloc()) : unk0(String) { str = s; }
    VMapVal() : unk0((Type) 0), unk4(0), str(Str_00003E3C::kNoAlloc) {}
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
struct VMapPair {
    Str_00003E3C key;
    VMapVal val;
    VMapPair(const Str_00003E3C &k) : key(Str_00003E3C::kNoAlloc) {
        key = k;
    }
};
#endif

#ifdef __cplusplus
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;                 /* +0x2C */
    VMapNode(VMapNode *p, const VMapPair &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};
#endif

#ifdef __cplusplus
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
    bool operator==(const VMapIter &o) const {
        return node == o.node;
    }
};
/* pair<iterator, inserted> */
struct VMapInsertResult {
    VMapIter it;
    bool inserted;
    VMapInsertResult(const VMapIter &i, const bool &b) : it(i), inserted(b) {}
    VMapInsertResult(const VMapInsertResult &o) : it(o.it), inserted(o.inserted) {}
};
#endif

#ifdef __cplusplus
/* a string-keyed binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    VMapNode *First();
    VMapNode *FindNode(const Str_00003E3C &key);
    void Clear();
    VMapIter Find(const Str_00003E3C &key);
    VMapIter End() {
        return VMapIter(0);
    }
    VMapVal &operator[](const Str_00003E3C &key);
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    void Rebalance(VMapNode *n);
    VMapInsertResult Insert(const VMapPair &kv);
};
#endif

#ifdef __cplusplus
/* a named VMapPair local takes a bigger frame slot (see the VWStrLocal idiom) */
class VMapPairLocal {
public:
    VMapPair kv;
    s32 unk20;
    VMapPairLocal(const Str_00003E3C &k) : kv(k) {}
};
#endif

typedef s32 VOpenArg;

#ifdef __cplusplus
/* a pointer iterator kept in memory (user copy ctor), as the original's array iterators */
extern "C++" {
template <class T> class VArrIter {
public:
    T *p;
#if FW_VERSION < 201
    VArrIter() {}
#endif
    VArrIter(T *q) : p(q) {}
#if FW_VERSION >= 201
    VArrIter(const VArrIter &o) : p(o.p) {}
#endif
    ~VArrIter() {}
    bool operator==(const VArrIter &o) const { return p == o.p; }
    bool operator!=(const VArrIter &o) const { return p != o.p; }
    VArrIter operator++(int) {
        VArrIter t = *this;
        p++;
        return t;
    }
    T &operator*() const { return *p; }
};
}
/* the pending opening-plugin calls (template instance; real class unknown) */
class Arr_000040EC {
public:
    VOpenArg *data;
    s32 count;
    s32 capacity;
    void Clear();
    VArrIter<VOpenArg> begin() const { return VArrIter<VOpenArg>(data); }
    VArrIter<VOpenArg> end() const { return VArrIter<VOpenArg>(data + count); }
    void Reserve(s32 n);
    void PushBack(const VOpenArg &v);
};
#endif

#ifdef __cplusplus
/* a growable array of Str_00003E3C (vector-like), real name unknown */
class VStrArray {
public:
    bool empty() const { return count == 0; }
    Str_00003E3C *data;
    s32 count;
    s32 capacity;
    void Reserve(s32 n);
    void PopBack();
    void PushBack(const VStr &s);
};
#endif

#ifdef __cplusplus
s32 sce_paf_private_strcmp(const char *a, const char *b);
/* the map's key compare (VStr <). Its user-declared dtor gives the local comparator a 16-byte stack slot */
class VStrLessCmp {
public:
    ~VStrLessCmp() {}
    bool operator()(const Str_00003E3C &a, const Str_00003E3C &b) const {
        s32 r = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            r = 1;
        }
        return r;
    }
};
#endif

/* interface 1 of auth_plugin */
typedef struct VmAuthIface {
    void (*unk0)(s32 mode, void (*done)(s32), s32 arg);
} VmAuthIface;

/* the argument of the bar close handler (real type unknown) */
typedef struct VmBarEvent {
    s32 unk0[5];
    s32 unk14;
    s32 unk18;
} VmBarEvent;

typedef struct VmBarFlags {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} VmBarFlags;

typedef struct VmCtrlData {
    u32 timeStamp;
    u32 buttons;
    u8 lx;
    u8 ly;
    u8 rsrv[6];
} VmCtrlData;

#ifdef __cplusplus
/* the main object's disc/content info at 0x8C (filled by func_0000D93C) */
struct VmDiscInfo {
    bool unk0;
    bool unk1;
    s32 unk4;
#if FW_VERSION >= 102
    s32 unk102_8;
#endif
    Str_0000F020 title;     /* 1.00: +0x08, 1.02+: +0x0C */
    s32 unk14;
    s32 unk18;
#if FW_VERSION >= 102
    /* 1.02+: two more titles of the same form (1.50 adds a level, 100 by default) */
    s32 unk102_20;
    Str_0000F020 title2;    /* +0x24 */
    s32 unk102_30;
    s32 unk102_34;
#if FW_VERSION >= 150
    s32 unk150_38;
#endif
    s32 unk102_38;
    Str_0000F020 title3;    /* 1.02: +0x3C, 1.50: +0x40 */
    s32 unk102_48;
    s32 unk102_4C;
#if FW_VERSION >= 150
    s32 unk150_54;
#endif
    s32 unk102_50;
#endif
    Str_0000F020 unk1C;     /* 1.02: +0x54, 1.50: +0x5C */
    bool unk28;
#if FW_VERSION >= 150
    s32 unk150_6C;
    struct {
        bool unk0;
        Str_0000F020 str;
    } lines[12];            /* +0x70 */
#endif
};
#if FW_VERSION == 100
typedef char chk_VmDiscInfo[(sizeof(VmDiscInfo) == 0x2C) ? 1 : -1];
#elif FW_VERSION < 150
typedef char chk_VmDiscInfo[(sizeof(VmDiscInfo) == 0x64) ? 1 : -1];
#else
typedef char chk_VmDiscInfo[(sizeof(VmDiscInfo) == 0x130) ? 1 : -1];
#endif
#endif

/* result of checking a PARAM.SFO */
enum {
    SFO_CHECK_OK,
#if FW_VERSION >= 150
    SFO_CHECK_NO_DISC,
#endif
    SFO_CHECK_ERROR,
    SFO_CHECK_OLD_SYSTEM,
    SFO_CHECK_NOT_BOOTABLE,
    SFO_CHECK_PARENTAL,
    SFO_CHECK_REGION,
    SFO_CHECK_UPDATER_EQUAL,
    SFO_CHECK_UPDATER_OLDER
};

/* interface 1 of the plugin view D_0001A814 */
typedef struct VmIface1A814 {
    void *unk0;
    void (*unk4)(void);
    void *unk8[9];
    s32 (*unk2C)(s32);
    s32 (*unk30)(s32, s32);
} VmIface1A814;

/* a label (resource name) entry of the bar item tables (1.00: 0x20, 1.02+: 0x24) */
typedef struct VmItemLabel {
    char name[0x18];
#if FW_VERSION >= 102
    bool unk102_18;
#endif
    s32 unk18;
    s32 unk1C;
} VmItemLabel;

/* a value of the main object's item lists (real type unknown) */
typedef struct VmBarItem {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    VmItemLabel *labels;    /* 0xC: name table, ends with an empty name */
    s32 unk10;
    s32 unk14;
#if FW_VERSION >= 102
    bool unk18_102;
#endif
    u8 unk18;
    u8 unk19;
    char tex1A[0x18];
    char tex32[0x18];
    char tex4A[0x18];
    char label62[0x18];
#if FW_VERSION >= 102
    u8 pad7A[0x0D];
#else
    u8 pad7A[0x0E];
#endif
} VmBarItem;

typedef void (*VmJobDoneFunc)(s32 result, s32 b, s32 c, s32 err);

typedef s32 (*VmJobFunc)(s32 a, s32 job);

typedef s32 (*VmKernelCallback)(s32 a, s32 b, void *arg);

typedef struct VmLaunchParam {
    u32 size;
    s32 unk4;
    s32 unk8;
    const char *unkC;
    s32 unk10;
    void *unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} VmLaunchParam;

/* the item a list-item text callback gets (real type unknown) */
typedef struct VmListItem {
    s32 unk0[3];
    s32 unkC;               /* item index */
} VmListItem;

/* interface 1 of a plugin view, called back once loaded */
typedef struct VmLoadIface {
    void (*unk0)(s32, void (*)(s32), s32);
    void (*unk4)(void (*)(void));
} VmLoadIface;

typedef struct VmMainC0Item {
    s32 unk0[4];
    s32 unk10;
} VmMainC0Item;

/* interface 1 of the main object's unk5C view */
typedef struct VmMainIfaceB8 {
    void *unk0[13];
    void (*unk34)(s32 a, float time);
    void *unk38[6];
    void (*unk50)(void);
    void (*unk54)(void);
    s32 (*unk58)(void);
    s32 (*unk5C)(void);
    s32 (*unk60)(void);
    s32 (*unk64)(void);
} VmMainIfaceB8;

/* interface 1 of the main object's view */
typedef struct VmMainIfaceBC {
    void (*unk0)(s32 a);
    void (*unk4)(void);
    void *unk8[4];
    void (*unk18)(s32 a);
    void (*unk1C)(s32 a);
    void *unk20[2];
#ifdef __cplusplus
    Str_0000F020 (*unk28)(void);
#else
    void *unk28;
#endif
    s32 (*unk2C)(s32 a);
} VmMainIfaceBC;

typedef struct VmMusicIface {
    void *unk0;
    s32 (*unk4)(void);
} VmMusicIface;

/* interface 1 of the opening plugin view */
typedef struct VmOpeningIface {
    void (*unk0)(s32 arg);
    void (*unk4)(void (*cb)(s32, s32));
} VmOpeningIface;

typedef struct VmRegParam {
    s32 regtype;
    char name[256];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
} VmRegParam;

/* the bar position vshmain saves on exit (1.00) */
typedef struct VmResumeInfo {
    u8 valid;
    s32 column;
    s32 item;
} VmResumeInfo;

/* a PARAM.SFO reader of vshcommonutil (0x10 bytes; real type unknown) */
typedef struct VmSfo {
    u8 loaded;
    u8 unk1[0xF];
} VmSfo;

typedef struct VmSlot {
    s32 unk0;
    s32 state;
} VmSlot;

typedef struct VmStopOpt {
    u32 size;
    s32 mpidstack;
    u32 stacksize;
    s32 priority;
    u32 attribute;
} VmStopOpt;

/* the theme-change job argument (func_000111F4/func_000112D8) */
typedef struct VmThemeJob {
    u8 unk0;
    u8 unk1;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} VmThemeJob;

#if FW_VERSION == 100
typedef s32 (*VmUmdInfoFunc)(s32 *a, s32 *b);
#else
typedef s32 (*VmUmdInfoFunc)(s32 media, s32 *usable);
#endif

/* theme mode and its variant (1-12: the month); names inferred */
typedef enum VmThemeId {
    VM_THEME_NONE = -1,
    VM_THEME_0
} VmThemeId;

typedef struct VmViewCallbacks {
    void *unk0;
    void *unk4;
#if FW_VERSION >= 103
    void *unk103_8;
#endif
    void *unk8;
} VmViewCallbacks;

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    Str_0000F020 SetButtonNavigationString_Back(const wchar_t *s);
}
}
#endif

/* the memory stick's size data, filled in by sceIoDevctl("ms0:", 0x2425818) */
typedef struct VshDims {
    u32 maxClusters;
    u32 freeClusters;
    u32 maxSectors;
    s32 sectorSize;
    s32 sectorCount;
} VshDims;

typedef float f32;

/* the 13 theme colours (12 months + the custom one), copied whole by func_000113C8 */
typedef struct VmColorTable {
    struct {
        f32 r, g, b;
    } c[13];
} VmColorTable;

/* interface 1 of the plugin view D_0001A810 */
typedef struct VmIface1A810 {
#if FW_VERSION >= 102
    void *unk0[11];
    void (*unk2C)(s32, f32);
    void *unk30;
    void (*unk34)(s32, f32);
#else
    void *unk0[13];
    void (*unk34)(s32, f32);
#endif
} VmIface1A810;

typedef void (*func_ptr)(void);

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhModel : public PhWidget {
public:
    static const char *WidgetType();
    int SetPatchDivide(int n);
    void SetCurrentMotion(int motion, float t);
};
/* checked downcast of a widget (NULL if it is not a T) */
template <class T> inline T *WidgetCast(PhWidget *w) {
    if (w != 0 && w->vIsInherit(T::WidgetType())) {
        return (T *) w;
    }
    return 0;
}
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Enter(bool);
}
}
namespace paf {
class Framework {
public:
    class InitParam {
    public:
        InitParam();
        s32 unk0;
        s32 unk4;
        s32 unk8;               /* 0x8 (1.00): heap size? */
        u8 unkC[0x50 - 0xC];
    };
    Framework(const InitParam &p);
    static Framework *Instance();
    ~Framework();
    u8 unk0[0x8C];
    bool soundOn;               /* 0x8C: the operation sounds */
    s32 language;               /* 0x90 */
    int Begin(int);
    int Run(int);
    int End(int);
};
}
extern "C++" {
namespace vsh {
    int DeallocateCccBuffer();
    void SetDateTimeDisplayType(int, int);
    void FormatFileSizeString(wchar_t *buf, int len, unsigned int size);
    void FormatFreeSize_KB(wchar_t *buf, int len, unsigned int size);
}
}
namespace paf {
class PhMicon {
public:
    bool IsPlaying(int) const;
};
class PhXmList {
public:
    void SetInsertedItemPos(int, int);
    void ScrollDown(float, paf::PhEvent *);
    void ScrollUp(float, paf::PhEvent *);
    void BlinkStart(float);
    void BlinkEnd(float);
};
}
extern "C++" {
namespace paf {
class DateTime {
public:
    DateTime() : year(0), month(0), day(0), hour(0), minute(0), second(0), microsecond(0) {}
    static DateTime Now();
    int Format(wchar_t *buf, unsigned int n, const wchar_t *fmt);
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
};
}
}
#endif

#ifdef __cplusplus
void func_00001B44(VMap *m);
/* 1.00 layout */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_00001B44(&this->map);
    }
    Str_00003E3C name;
    Str_00003E3C module;
    VmViewCallbacks callbacks;  /* +0x18 */
    Str_00003E3C rco;           /* +0x24 */
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    VMap map;                   /* +0x40 */
    s32 unk48;
    s32 unk4C;
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
    void Sleep(int);
}
namespace vsh {
    void RaiseFatalError(unsigned int);
    void BusyIcon_Dec();
    void FormatFileSizeString(wchar_t *buf, int n, unsigned int size);
    int ShowButtonNavigation_Back(bool);
    enum FatalErrorType {};
    void RaiseFatalError(FatalErrorType);
}
}
extern "C++" {
namespace paf {
template <class T> class MiconRCPtr;
class MovieResource;
class MusicResource;
}
}
namespace vsh {
class ContentInfo {
public:
    u8 pad0[0x18];
    paf::PhMicon *micon;
    void (*onplayFunc)(void *);
    void *onplayArg;
    s32 unk24;
    s32 unk28;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk150_2C;
#endif
    bool unk2C;
    u8 unk2D[0x60 - 0x2D];
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 unk150_64[0xC];
#endif
    void InitPos();
    void DeleteMotion(float, float);
    void SetOnplayFunc(void (*)(void *), void *);
#if FW_VERSION >= 102 && FW_VERSION < 201
    void SetType(int type, void *arg);
    void PlayAnimIcon(bool);
    ContentInfo(int type, paf::PhWidget *page, paf::PhWidget *icon);
    void SetTexture(const paf::SurfaceRCPtr<paf::Surface> &tex, int kind);
    void Hide(float time, float delay);
    void Full(float time, float delay);
    void Half(float time, float delay);
    void Show(float time, float delay);
    void SetMovie(const paf::MiconRCPtr<paf::MovieResource> &movie, bool loop);
    void SetMusic(const paf::MiconRCPtr<paf::MusicResource> &music);
    void SetAnimIcon(const paf::SurfaceRCPtr<paf::Surface> &icon, const paf::SurfaceRCPtr<paf::Surface> &shadow);
    ~ContentInfo();
#endif
};
class FixedAlloc {
public:
    void *buffer;
    s32 unk4;
    const char *owner;
    void * Instance();
    void *Lock(const char *who);
    void Unlock(const char *who);
};
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class MiconPointee {
public:
    void AddRef();
    void Release();
};
/* paf's smart pointer for MiconPointee-derived resources (layout from its AddRef/ctor) */
template <class T> class MiconRCPtr {
public:
    MiconRCPtr(T *p = 0);
    ~MiconRCPtr() {
        if (ptr != 0) {
            ptr->Release();
        }
    }
    MiconRCPtr &operator=(T *p);
    void AddRef();

    T *ptr;
};
}
}
#endif

#ifdef __cplusplus
/* the two kinds of paf::MiconPointee held by paf::MiconRCPtr (names from ContentInfo's exported methods) */
namespace paf {
class MovieResource : public MiconPointee {
};
class MusicResource : public MiconPointee {
};
}
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf); the event code byte at 8 is what this module tests */
namespace paf {
}
#endif

#ifdef __cplusplus
/* interface 1 of impose_plugin */
typedef struct VmIface2BC4 {
    void (*unk0)(s32 mode, void (*done)(paf::View *view));
} VmIface2BC4;
#endif

#ifdef __cplusplus
/* element access of the bar's column array (the original goes through an inline operator[]) */
static inline paf::PhXmBar *&ColAt(paf::PhXmBar **c, s32 i) {
    return c[i];
}

/* the bar, seen through the vtable slot +0xB8 (open the focused column) */
struct XmBarFC30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual s32 vfuncB8(s32, s32);
};

/* the main object's unkC0 (1.00): three textures and two micon resources (ctor func_0000E30C) */
struct VmMainC0 {
#if FW_VERSION >= 102
    paf::SurfaceRCPtr<paf::Surface> unk18;  /* 0x00 */
    paf::SurfaceRCPtr<paf::Surface> unk1C;
    paf::SurfaceRCPtr<paf::Surface> unk20;
    paf::MiconRCPtr<paf::MovieResource> unk24;     /* 0x0C */
    paf::MiconRCPtr<paf::MusicResource> unk28;
    s32 unk0;                               /* 0x14 */
    paf::SurfacePool *clutPool;
    void *pixels[3];                        /* 0x1C: texture buffers of 0x7F800, 0x38400 and 0xB400 bytes */
    s32 flags[6];                           /* 0x28: "loaded" flag per resource kind */
#else
    s32 unk0;
    void *pixels[3];            /* 0x04: texture buffers of 0x7F800, 0x38400 and 0xB400 bytes */
    /* "loaded" flag per resource kind; kinds 4 and 5 (the micons) and Reset index past the end,
       into the low half of clutPool */
    bool flags[4];              /* 0x10 */
    paf::SurfacePool *clutPool; /* 0x14 */
    paf::SurfaceRCPtr<paf::Surface> unk18;
    paf::SurfaceRCPtr<paf::Surface> unk1C;
    paf::SurfaceRCPtr<paf::Surface> unk20;
    paf::MiconRCPtr<paf::MovieResource> unk24;
    paf::MiconRCPtr<paf::MusicResource> unk28;
#endif
#if FW_VERSION >= 102
    VmMainC0(paf::SurfacePool *pool);
#endif
    ~VmMainC0();
    void Reset();
    s32 GetFlag(s32 i);
    s32 LoadTexture(s32 kind, Str_00003E3C path, s32 maxSize);
    s32 LoadMicon(s32 kind, const char **pathPtr, s32 maxSize);
};
#if FW_VERSION == 100
typedef char chk_VmMainC0[(sizeof(VmMainC0) == 0x2C) ? 1 : -1];
#endif
#endif

#ifdef __cplusplus
/* the main object's unk70 (0x60 bytes, set up by sceVshCommonGui_35D57A35; real type unknown) */
#if FW_VERSION == 100
struct VmMainContent;
void sceVshCommonGui_57F57F40(VmMainContent *c);
struct VmMainContent : public vsh::ContentInfo {
    ~VmMainContent() {
        sceVshCommonGui_57F57F40(this);
    }
};
#else
typedef vsh::ContentInfo VmMainContent;
#endif
#endif

#ifdef __cplusplus
/* how many items column `col` of a bar has (-1: no such column) */
static inline s32 NumItems(paf::PhXmBar *bar, s32 col) {
    if (col >= 0 && col < bar->numColumns) {
        return ColAt(bar->columns, col)->unk330;
    }
    return -1;
}
#endif

#if FW_VERSION < 201
#ifdef __cplusplus
/* the VSH main object (constructed by func_00009630; 0x128 bytes in 1.00, 0x178 in 1.02, 0x17C in 1.03,
   0x394 in 1.50/1.51 and 0x398 in 1.52). Fields keep their 1.00 offset names; unk<ver>_XX are fields added later. */
struct Unk_D_0003089C {
    s32 slotCount;
    VmSlot slots[4];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
#if FW_VERSION >= 102
    s32 unk102_30;
    s32 unk102_34;
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk102_38;
#endif
    union {
        s32 unk30;              /* (column << 16) | item id of the focused bar item */
        struct {
            u16 item;
            s16 column;
        } cur;
    };
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
#if FW_VERSION >= 102
    s32 unk102_54;
#endif
    s32 unk48;
    s32 unk4C;
    s32 unk50;
#if FW_VERSION >= 150
    s32 unk150_60;
#endif
#if FW_VERSION == 152
    s32 unk152_64;
#endif
    bool unk54;
    bool unk55;
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk102_68;
#endif
#if FW_VERSION >= 102
    bool unk56;
#else
    u8 unk56;
#endif
    bool unk57;
#if FW_VERSION >= 150
    bool unk150_68;
#endif
    s32 unk58;
#if FW_VERSION == 103
    bool unk103_74;
#elif FW_VERSION >= 150
    bool unk150_70;
    bool unk150_71;
    s32 unk150_74[5];
    s32 unk150_88[5];
    bool unk150_9C;
    bool unk150_9D;
#endif
    paf::View *unk5C;
    paf::PhXmBar *xmbar;    /* 1.00: 0x60 */
#if FW_VERSION == 100
    s32 unk64;
    paf::MiconRCPtr<paf::MovieResource> unk68;
    paf::MiconRCPtr<paf::MusicResource> unk6C;
#endif
    VmMainContent *unk70;
    bool unk74;
#if FW_VERSION >= 102
    s32 unk102_84;
#endif
    VshDims dims;           /* 1.00: 0x78 */
    VmDiscInfo disc;        /* 1.00: 0x8C */
#if FW_VERSION >= 150
    VmDiscInfo unk150_1F8;
#endif
    VmMainIfaceB8 *unkB8;   /* interface 1 of unk5C */
    VmMainIfaceBC *unkBC;   /* interface 1 of view */
#if FW_VERSION >= 102
    vsh::MessageDialog *unk150_330; /* the open error dialog */
    vsh::MessageDialog *unk150_334; /* the one of error 12 */
#endif
    VmMainC0 *unkC0;
    VmResumeInfo resume;    /* 1.00: 0xC4, saved for sceVshCommonUtil_2B8B7775(9) */
    paf::View *view;        /* 1.00: 0xD0 */
#if FW_VERSION < 150
    VList lists[6];         /* 1.00: 0xD4, the item lists of the bar columns */
#else
    VList lists[5];
#endif
    bool unk11C;
    bool unk11D;
    bool unk11E;
    s32 unk120;
    s32 unk124;
    Unk_D_0003089C(paf::View *v, paf::PhXmBar *bar);
    ~Unk_D_0003089C();
    /* the item list of the focused bar column */
    VList &CurList() { return lists[xmbar->curList]; }
    VList &ListAt(s32 column) { return lists[column]; }
};
#if FW_VERSION == 100
typedef char chk_Unk_D_0003089C[(sizeof(Unk_D_0003089C) == 0x128) ? 1 : -1];
#elif FW_VERSION == 102
typedef char chk_Unk_D_0003089C[(sizeof(Unk_D_0003089C) == 0x178) ? 1 : -1];
#elif FW_VERSION == 103
typedef char chk_Unk_D_0003089C[(sizeof(Unk_D_0003089C) == 0x17C) ? 1 : -1];
#elif FW_VERSION == 152
typedef char chk_Unk_D_0003089C[(sizeof(Unk_D_0003089C) == 0x398) ? 1 : -1];
#else
typedef char chk_Unk_D_0003089C[(sizeof(Unk_D_0003089C) == 0x394) ? 1 : -1];
#endif
#endif
#else
struct Unk_D_0003089C {
    union {
        struct {
            s32 slotCount;
            VmSlot slots[4];
        };
        u8 pad0[0x24];
    };
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
    u8 pad30[0xC];
    s32 unk3C;
    u8 pad40[0xC];
    s32 unk4C;
    u8 pad50[0x8];
    s32 unk58;
    u8 pad5C[0x4];
    s32 unk60;
#if FW_VERSION == 150 || FW_VERSION == 151
    u8 flag64;
    u8 pad65[0x2];
    bool unk67;
    u8 pad68[0x4];
    s32 unk6C;
    u8 pad70[0x14];
#elif FW_VERSION == 152
    s32 unk64;
    u8 flag64;
    u8 pad69[0x2];
    bool unk6B;
    u8 pad6C[0x4];
    s32 unk70;
    u8 pad74[0x10];
#elif FW_VERSION == 102
    u8 flag64;
    u8 pad65[0xB];
    s32 unk70;
    u8 pad74[0x4];
#ifdef __cplusplus
    paf::PhXmBar *xmbar;
#else
    void *xmbar;
#endif
    VshMainVer150 *content;
    u8 pad80[0x4];
#elif FW_VERSION == 103
    u8 flag64;
    u8 pad65[0xB];
    s32 unk70;
    u8 pad74[0x8];
#ifdef __cplusplus
    paf::PhXmBar *xmbar;
#else
    void *xmbar;
#endif
    VshMainVer150 *content;
#else
    s32 unk64;
    u8 pad68[0x1C];
#endif
    s32 unk84;
#if FW_VERSION == 102
    VshDims dims;
    u8 pad9C[0x4];
#elif FW_VERSION == 103
    u8 pad88[0x4];
    VshDims dims;
#else
    u8 pad88[0x18];
#endif
    s32 unkA0;
#if (FW_VERSION == 150 || FW_VERSION == 151) && defined(__cplusplus)
    union { s32 unkA4; paf::PhXmBar *xmbar; };
    s32 unkA8;
#elif FW_VERSION == 152 && defined(__cplusplus)
    s32 unkA4;
    union { s32 unkA8; paf::PhXmBar *xmbar; };
#else
    s32 unkA4;
    s32 unkA8;
#endif
    s32 unkAC;
    s32 unkB0;
    u8 padB4[0x10];
    s32 unkC4;
    s32 unkC8;
    u8 unkCC;
    u8 padCD[0x7];
    s32 unkD4;
    s32 unkD8;
    u8 padDC[0x4];
    s32 unkE0;
    s32 unkE4;
    s32 unkE8;
#if FW_VERSION == 102
    u8 padEC[0x14];
    VmMainIfaceB8 *unkB8;
    u8 pad104[0xC];
    VmMainC0 *unkC0;
    u8 pad114[0x4];
#elif FW_VERSION == 103
    u8 padEC[0x18];
    VmMainIfaceB8 *unkB8;
    u8 pad108[0xC];
    VmMainC0 *unkC0;
#else
    u8 padEC[0x2C];
#endif
    struct Unk_func_0001AE48_temp_v1 *unk118;
    u8 pad11C[0x4];
    s32 unk120;
#if FW_VERSION == 102 && defined(__cplusplus)
    VList lists[6];
    u8 unk11C;
    u8 pad16D[0x33F];
#elif FW_VERSION == 103 && defined(__cplusplus)
    s32 unk124;
    VList lists[6];
    u8 unk11C;
    u8 pad171[0x33B];
#elif (FW_VERSION == 150 || FW_VERSION == 151) && defined(__cplusplus)
    s32 unk124;
    u8 pad128[0x200];
    VmMainIfaceB8 *unkB8;
    VmMainIfaceBC *unk32C;
    u8 pad330[0x1C];
    VList lists[6];
    u8 pad394[0x118];
#elif FW_VERSION == 152 && defined(__cplusplus)
    s32 unk124;
    u8 pad128[0x204];
    VmMainIfaceB8 *unkB8;
    VmMainIfaceBC *unk330;
    u8 pad334[0x1C];
    VList lists[6];
    u8 pad398[0x114];
#elif FW_VERSION == 150 || FW_VERSION == 151
    s32 unk124;
    u8 pad128[0x200];
    VmMainIfaceB8 *unkB8;
    VmMainIfaceBC *unk32C;
    u8 pad330[0x17C];
#elif FW_VERSION == 152
    s32 unk124;
    u8 pad128[0x204];
    VmMainIfaceB8 *unkB8;
    VmMainIfaceBC *unk330;
    u8 pad334[0x178];
#else
    s32 unk124;
    u8 pad128[0x384];
#endif
#ifdef __cplusplus
    VshMainVt *unk4AC;
    u8 pad4B0[0x4];
    VshMainVt *unk4B4;
    VshMainVt *unk4B8;
    VshMainVt *unk4BC;
#else
    void *unk4AC;
    u8 pad4B0[0x4];
    s32 unk4B4;
    s32 unk4B8;
    s32 unk4BC;
#endif
    u8 pad4C0[0x60];
    s32 unk520;
    u8 pad524[0x18];
    s32 unk53C;
    u8 pad540[0xC];
    s32 unk54C;
    s32 unk550;
    u8 pad554[0x38C];
#ifdef __cplusplus
    VshMainVt *unk8E0;
    u8 pad8E4[0x10];
    VshMainVt *unk8F4;
    u8 pad8F8[0x80];
    VshMainVt *unk978;
#else
    s32 unk8E0;
    u8 pad8E4[0x10];
    s32 unk8F4;
    u8 pad8F8[0x80];
    s32 unk978;
#endif
#ifdef __cplusplus
#if FW_VERSION >= 102 && FW_VERSION <= 152
    ~Unk_D_0003089C();
    VList &CurList() { return lists[xmbar->curList]; }
    VList &ListAt(s32 column) { return lists[column]; }
#endif
#endif
};
#endif

#ifdef __cplusplus
typedef struct VshPageMgr {
    void *vptr;
    paf::View *view;
} VshPageMgr;
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(const vec4 &c);
};
void SetFormatStringCallback(const wchar_t *(*cb)(wchar_t));
}
}
#endif

#ifdef __cplusplus
/* interface 1 of system_plugin (as in auth_plugin) */
typedef struct VmSysIface {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} VmSysIface;
#endif

#ifdef __cplusplus
namespace paf {
/* 8-byte pair returned in v0/v1 by Image::ToBuffer (pixel buffer + ?) */
struct ImageBuffer {
    void *pixels;
    s32 unk4;
};
struct ImageExtent {
    ImageExtent() {}
    ImageExtent(s32 w_, s32 h_) : w(w_), h(h_) {}
    s32 w;
    s32 h;
};
enum ImageFormat {};
enum OpResizeType {};
struct ImageAttr {
    ImageExtent size;  /* +0x00 */
    ImageExtent GetSize() const { return size; }
    u8 pad[0x30];
    ImageMode mode;    /* +0x38 */
    ImageOrder order;  /* +0x3C */
    u8 pad2[0x8];
    u16 align;         /* +0x48 */
};
/* size of the pixel buffer (its height is the surface's buffer height argument) */
struct ImageBufferSize {
    s32 w;
    s32 h;
};
struct ImageBufferRect {
    s32 x;
    s32 y;
    ImageBufferSize size;
    ImageBufferSize GetSize() const { return size; }
};
class Image {
public:
    ~Image();
    s32 unk0;
    ImageBufferRect rect;   /* 0x04 */
    u8 unk14[0x18];
    ImageAttr attr;         /* 0x2C */
    u8 unk78[4];
    ImageMode clutMode;     /* 0x7C */
    static Image *Open(void *data, unsigned int size, void *buf, ImageFormat fmt);
    static Image *Open(const char *path, void *buf, ImageFormat fmt, unsigned int a, unsigned int b);
    int SetExtent(const ImageExtent &ext, OpResizeType type);
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    ImageExtent GetSize() const { return attr.size; }
    ImageExtent GetExtent() const { return attr.GetSize(); }
    ImageBufferSize GetBufferSize() const { return rect.GetSize(); }
};
}
#endif

#ifndef __cplusplus
typedef struct Arr_00004098 Arr_00004098;
typedef struct Arr_000040EC Arr_000040EC;
typedef struct Arr_000049F8 Arr_000049F8;
typedef struct Arr_00004A38 Arr_00004A38;
typedef struct Class_0002A540 Class_0002A540;
typedef struct Class_0002ABF0 Class_0002ABF0;
typedef struct DateTime DateTime;
typedef struct FixedAlloc FixedAlloc;
typedef struct Framework Framework;
typedef struct Image Image;
typedef struct MiconPointee MiconPointee;
typedef struct Mp_000094E4 Mp_000094E4;
typedef struct Mp_00009514 Mp_00009514;
typedef struct PhAppearXmItem PhAppearXmItem;
typedef struct PhEvent PhEvent;
typedef struct PhList PhList;
typedef struct PhMicon PhMicon;
typedef struct PhModel PhModel;
typedef struct PhText PhText;
typedef struct PhXmBar PhXmBar;
typedef struct Rc_0000F510 Rc_0000F510;
typedef struct Str_00003E3C Str_00003E3C;
typedef struct Str_00003E3CLocal Str_00003E3CLocal;
typedef struct Str_0000F020 Str_0000F020;
typedef struct VAlloc VAlloc;
typedef struct VList VList;
typedef struct VListIter VListIter;
typedef struct VMap VMap;
typedef struct VMapPairLocal VMapPairLocal;
typedef struct VStrArray VStrArray;
typedef struct VStrLessCmp VStrLessCmp;
struct Arr_00004098 {
    void *vptr;
};
struct Arr_000040EC {
    void *vptr;
};
struct Arr_000049F8 {
    void *vptr;
};
struct Arr_00004A38 {
    void *vptr;
};
struct Class_0002A540 {
    void *vptr;
};
struct Class_0002ABF0 {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
    s32 unk4;
};
struct MiconPointee {
    void *vptr;
};
struct Mp_000094E4 {
    void *vptr;
};
struct Mp_00009514 {
    void *vptr;
};
struct PhAppearXmItem {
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
struct PhList {
    void *vptr;
};
struct PhMicon {
    void *vptr;
};
struct PhModel {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct PhXmBar {
    void *vptr;
    u8 pad4[0x32C];
    s32 unk330;
};
struct Rc_0000F510 {
    void *vptr;
};
struct Str_00003E3C {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Str_00003E3CLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct Str_0000F020 {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VList {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VListIter {
    void *vptr;
};
struct VMap {
    void *vptr;
};
struct VMapPairLocal {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
};
struct VStrArray {
    void *vptr;
};
struct VStrLessCmp {
    void *vptr;
};
#endif

extern const char D_000178C4[];
extern const f32 D_0001790C;
extern const f32 D_00017910;
extern const f32 D_00017914;
extern const f32 D_00017918; /* 80.0f */
extern const f32 D_0001791C; /* 1000.0f */
extern const char D_000179DC[];
extern const char D_00017A24[];
extern const char D_00017A4C[];
extern const char D_00017A64[];
extern const char D_00017A78[];
extern const char D_00017AD8[];
extern const char D_00017B38[];
extern const char D_00017B94[];
extern const char D_00017BF0[];
extern const char D_00017C70[];
extern const char D_00017CD0[];
extern const char D_00017D3C[];
extern const char D_00017DA0[];
extern const char D_00017FF0[];
extern const char D_000184BC[]; /* "TITLE" */
extern const char D_000186C8[];
extern const char D_00018768[];
extern const VmColorTable D_000189C4;
extern s32 D_00018CA0;
extern const char D_00018CF4[]; /* "busy_icon" */
extern const char D_00018DAC[];
extern const f32 D_00018F48;
extern M2C_UNK D_000193BC;
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_0001966C[];
#endif
extern void *D_00019714[];
extern VmBarItem D_0001A1B8[]; /* bar item table */
extern VmBarItem D_0001A350[]; /* bar item table */
extern VmBarItem D_0001A570[]; /* bar item table */
extern VmBarItem D_0001A680[]; /* bar item table */
extern s32 D_0001A708; /* last option-menu column (init -1) */
extern s32 D_0001A70C; /* last option-menu item (init -1) */
#ifdef __cplusplus
extern paf::View *D_0001A80C;
#endif
#ifdef __cplusplus
extern paf::View *D_0001A810;
#endif
#ifdef __cplusplus
extern paf::View *D_0001A814;
#endif
extern s32 D_0001A818; /* the boot mode passed to func_000017C4 */
extern s32 D_0001A85C;
extern s32 D_0001A860;
extern s32 D_0001A864;
extern s32 D_0001A868;
extern s32 D_0001A86C;
extern s32 D_0001A870;
extern s32 D_0001A874;
extern s32 D_0001A878;
extern s32 D_0001A87C;
extern s32 D_0001A880;
extern s32 D_0001A884;
extern s32 D_0001A888;
extern s32 D_0001A88C;
extern s32 D_0001A890;
extern s32 D_0001A894;
extern s32 D_0001A898;
extern VmLaunchParam D_0001A89C;
extern char D_0001A8C0[0x80];
extern s32 D_0001A940;
extern s32 D_0001A944;
extern s32 D_0001A948;
extern void *D_0001A94C;
#ifdef __cplusplus
extern paf::Module *D_0001A950;
#endif
extern s32 D_0001A954;
extern s32 D_0001A958;
extern s32 D_0001A95C;
extern s32 D_0001A960;
extern s32 D_0001A964;
extern s32 D_0001A968;
extern s32 D_0001A96C;
extern s32 D_0001A970;
extern s32 D_0001A974;
extern s32 D_0001A978;
extern s32 D_0001A97C;
extern s32 D_0001A980;
extern s32 D_0001A984;
extern s32 D_0001A988;
extern paf::Framework *D_0001A98C;
extern s32 D_0001A9A0;
extern s32 D_0001A9A4;
extern s32 D_0001A9A8;
extern VmCtrlData D_0001A9B0;
#ifdef __cplusplus
extern paf::View *D_0001A9C0;
#endif
#ifdef __cplusplus
extern paf::View *D_0001A9C4; /* system_plugin */
#endif
extern s32 D_0001A9CC;
extern s32 D_0001A9D0;
#ifdef __cplusplus
extern Str_0000F020 D_0001A9D4; /* the back-button label (static init func_0000FF64) */
#endif
extern s32 D_0001A9EC;
extern s32 D_0001A9F0;
extern s32 D_0001A9F4;
extern s32 D_0001A9FC;
extern u8 D_0001AA00;
extern s32 D_0001AA04;
extern s32 D_0001AA08; /* busy icon animation frame */
extern s32 D_0001AA44;
extern s32 D_0001AA48;
extern s32 D_0001AA4C;
#ifdef __cplusplus
extern paf::Module *D_0001AA60;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA64;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA68;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA6C;
#endif
extern s32 D_0001AA70;
extern s32 D_0001AA74;
extern s32 D_0001AA78;
extern s32 D_0001AA7C;
#ifdef __cplusplus
extern paf::Module *D_0001AA80;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA84;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA88;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA8C;
#endif
#ifdef __cplusplus
extern paf::Module *D_0001AA90;
#endif
extern s32 D_0001AA94;
extern s32 D_0001AA98;
extern u32 D_0001AA9C;
extern s32 D_0001AAA0;
extern s32 D_0001AAA4;
extern s32 D_0001AAA8;
extern s32 D_0001AAAC;
extern u8 D_0001AAB0; /* a UMD change is pending for the D_0001AAB4 callback */
extern void (*D_0001AAB4)(s32 present);
extern void (*D_0001AAB8)(void);
extern void (*D_0001AABC)(void);
extern VmUmdInfoFunc D_0001AAC0;
extern u8 D_0001AAC4;
extern void *D_0001AAC8;
extern const char D_0001C944[];
extern s32 D_0001D990;
extern s32 D_0001D994;
extern s32 D_0001D998;
extern s32 D_0001D99C;
extern s32 D_0001D9B8;
extern s32 D_0001DAAC;
extern M2C_UNK D_0001DAB4;
extern s32 D_0001DC40;
extern s32 D_0001DC44;
extern s32 D_0001DC48;
extern s32 D_0001DC4C;
extern s32 D_0001DC50;
extern s32 D_0001DC54;
extern s32 D_0001DC58;
extern s32 D_0001DC5C;
extern s32 D_0001DC60;
extern s32 D_0001DC64;
extern s32 D_0001DD5C;
extern s32 D_0001E1E4;
extern s32 D_0001DF00;
extern s32 D_0001E20C;
extern s32 D_0001E1A0;
extern paf::PhWidget *D_0001DF5C;
extern paf::PhWidget *D_0001DF60;
extern paf::PhWidget *D_0001DF64;
extern paf::PhWidget *D_0001DF68;
extern paf::PhWidget *D_0001DF70;
extern paf::PhWidget *D_0001DF78;
extern paf::PhWidget *D_0001DF6C;
extern paf::PhWidget *D_0001DF74;
extern paf::PhWidget *D_0001DF7C;
extern paf::PhWidget *D_0001DF80;
extern paf::PhWidget *D_0001DF84;
extern paf::PhWidget *D_0001DF88;
extern s32 D_0001DFC4;
extern s32 D_0001DFEC;
extern s32 D_0001DFF0;
extern s32 D_0001DFF4;
extern s32 D_0001DFF8;
extern s32 D_0001E278;
extern s32 D_0001E2A0;
extern s32 D_0001E2A4;
extern s32 D_0001E2A8;
extern s32 D_0001E2AC;
#ifdef __cplusplus
extern paf::View *D_000208B4;
#endif
extern s32 D_00020920;
extern s32 D_00020924;
extern s32 D_00020928;
extern s32 D_0002092C;
extern s32 D_00020930;
extern s32 D_00020934;
extern s32 D_00020938;
extern s32 D_0002093C;
extern s32 D_00020940;
extern s32 D_00020944;
extern s32 D_00020948;
extern s32 D_0002094C;
extern s32 D_0002094C_v151;
#if FW_VERSION < 201
extern VmLaunchParam D_00020950; /* parameters of the program to start */
extern char D_00020974[0x80];    /* its path */
/* or its image in memory (usb, wlan): buffer and size */
#if FW_VERSION == 150
extern void *D_000209F4, *D_000209F8;
#define VM_LAUNCH_SIZE D_000209F8
#define VM_LAUNCH_BUF D_000209F4
#elif FW_VERSION == 151
extern void *D_00020904, *D_00020908;
#define VM_LAUNCH_SIZE D_00020908
#define VM_LAUNCH_BUF D_00020904
#elif FW_VERSION == 152
extern void *D_00020CB4, *D_00020CB8;
#define VM_LAUNCH_SIZE D_00020CB8
#define VM_LAUNCH_BUF D_00020CB4
#endif
extern const char D_00019C5C[];
s32 scePowerCancelRequest(void);
s32 sceKernelPowerUnlock(s32);
s32 vshDisplaySetHoldMode(s32);
#else
extern M2C_UNK D_00020950;
extern s32 D_00020974;
#endif
extern s32 D_000209FC;
extern s32 D_00020A00;
extern s32 D_00020A3C;
extern u8 D_00020A44;
extern s32 D_00020A48;
extern M2C_UNK D_00020A4C;
extern s32 D_00020CFC;
extern VmCtrlData D_00020E6C;
extern s32 D_00020E74;
extern s32 D_00020E7C;
#ifdef __cplusplus
extern paf::View *D_00020E80;
#endif
extern s32 D_00020E9C;
extern s32 D_00020EA0;
extern VmBarItem *D_00020DB4;
extern VmBarItem *D_00020EA4;
extern VmBarItem *D_00021164;
extern s32 D_00020EA8;
extern s32 D_00020E88;
extern s32 D_00020ECC; /* users of the busy display */
extern s32 D_00020EF4; /* state of the hold switch, none at first */
extern paf::PhWidget *D_00020EFC;
extern paf::PhWidget *D_00020F00;
extern paf::PhWidget *D_00020F04;
extern paf::PhWidget *D_00020F08;
extern paf::PhWidget *D_00020F0C;
extern paf::PhWidget *D_00020F10;
extern paf::PhWidget *D_00020F14;
extern paf::PhWidget *D_00020F18;
extern paf::PhWidget *D_00020F1C;
extern paf::PhWidget *D_00020F20;
extern paf::PhWidget *D_00020F24;
extern paf::PhWidget *D_00020F28;
extern s32 D_00020F64;
extern s32 D_00020F8C;
extern s32 D_00020F90;
extern s32 D_00020F94;
extern s32 D_00020F98;
extern s32 D_00021224;
extern s32 D_0002124C;
extern s32 D_00021250;
extern s32 D_00021254;
extern s32 D_00021258;
extern func_ptr D_00027820[];
extern const char D_00027848[];
extern const char D_00027854[];
extern s32 D_000283F4;
extern const char D_000285E4[]; /* the module name string "vshmain"? used as View::InitParam::module */
extern const char D_000285F0[];
extern const char D_00028640[];
extern const char D_00028814[];
extern const char D_0002881C[];
extern const char D_0002882C[];
extern const char D_00028854[];
extern M2C_UNK D_00028D50;
extern const char D_00028DA8[];
extern const char D_00028DD8[];
extern const char D_00029580[]; /* "sceSystemFileLoadIndex failed : 0x%x\n" */
extern const char D_000295C4[]; /* "sceSystemFileGetIndexInfo failed : 0x%x\n" */
extern const char D_0002967C[]; /* "sceSystemFileGetValue failed : 0x%x\n" */
extern const f32 D_00029C34;
extern const f32 D_00029C38;
extern const f32 D_00029C94; /* 99.9f */
extern const f32 D_00029C98;
extern const f32 D_00029C9C;
extern const f32 D_00029CA0;
extern const f32 D_00029CA4;
extern const f32 D_00029CA8;
extern M2C_UNK D_00029CAC;
extern M2C_UNK D_00029CC4;
extern M2C_UNK D_00029D9C;
extern const char D_00029DC0[];
extern const char D_00029E20[];
extern const char D_00029E30[];
extern const char D_00029E40[];
extern const char D_00029EA8[];
extern const char D_00029EB8[];
extern const char D_00029EE0[];
extern const char D_00029EF0[];
extern const char D_00029F18[];
extern const char D_00029F28[];
extern const char D_00029F50[];
extern const char D_00029F60[];
extern const char D_00029F88[];
extern const char D_00029F98[];
extern const char D_00029FC0[];
extern const char D_00029FCC[];
extern const char D_00029FE4[];
extern const char D_00029FF4[];
extern const char D_0002A01C[];
extern const char D_0002A02C[];
extern const char D_0002A058[];
extern const char D_0002A070[];
extern const char D_0002A098[];
extern const char D_0002A0A4[];
extern const char D_0002A178[];
extern M2C_UNK D_0002A540;
extern const char D_0002A590[]; /* "disc0:/UMD_AUDIO/" */
extern const char D_0002A5D4[]; /* "" */
extern const char D_0002A5EC[]; /* "disc0:/PSP_GAME/" */
extern const char D_0002A600[]; /* "disc0:/umd/UMD_VIDEO/" */
extern const char D_0002A66C[];
extern const char D_0002A678[];
extern const char D_0002A91C[]; /* "Parental OFf!\n" */
extern const char D_0002A930[]; /* "Parental ON!\n" */
extern const char D_0002A950[]; /* "page_topmenu" */
extern const char D_0002A9B0[];
extern const char D_0002AA00[];
#if FW_VERSION < 201
extern M2C_UNK D_0002ABD0;
#endif
#if FW_VERSION < 201
extern M2C_UNK D_0002ABE0;
#endif
extern M2C_UNK D_0002ABF0;
extern const char D_0002AC20[];
extern const char D_0002ACB4[];
extern const char D_0002ACC4[];
extern const char D_0002ACD4[];
extern const char D_0002ACEC[];
extern const char D_0002AD04[];
extern const char D_0002AD58[];
extern const u16 D_0002AD80[]; /* L"" */
extern const char D_0002ADF4[]; /* "busy_icon_shadow" */
extern const char D_0002AE48[];
extern const char D_0002AE90[]; /* "page_wallpaper_theme" */
extern const char D_0002AEA8[]; /* "page_default_theme" */
extern const VmColorTable D_0002B010; /* label colours */
extern s32 D_0002B1F4;
extern s32 D_0002B200;
extern s32 D_0002B20C;
extern s32 D_0002B218;
extern const char D_0002B22C[];
extern const char D_0002B240[];
extern const char D_0002B250[];
extern const char D_0002B25C[];
extern const char D_0002B268[];
extern const char D_0002B274[];
extern const char D_0002B2B0[];
extern const char D_0002B2C4[];
extern const char D_0002B2D0[];
extern const char D_0002B2E0[];
extern const char D_0002B2F0[];
extern const char D_0002B300[];
extern const char D_0002B314[];
extern const char D_0002B328[];
extern const char D_0002B338[];
extern const char D_0002B34C[];
extern const char D_0002B360[];
extern const char D_0002B370[];
extern const char D_0002B424[]; /* "msgsystem_circle" */
extern const char D_0002B438[]; /* "msgsystem_cross" */
extern M2C_UNK D_0002B928;
extern char D_0002B9AC[];
extern const paf::EventFunctionEntry D_000301E0[];
extern const paf::EventFunctionEntry D_00030204[];
#ifdef __cplusplus
extern paf::View *D_00030304;
#endif
#ifdef __cplusplus
extern Arr_000040EC D_0003030C;
#endif
#ifdef __cplusplus
extern Arr_00004098 D_0003031C;
#endif
#ifdef __cplusplus
extern Arr_00004098 D_0003032C;
#endif
#ifdef __cplusplus
extern Arr_00004098 D_0003033C;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern Arr_00004098 D_000208EC;
#endif
#endif
extern s32 D_0003034C;
extern s32 D_00030350;
extern s32 D_00030360;
extern s32 D_00030364;
extern s32 D_00030368;
extern s32 D_0003036C;
extern s32 D_00030370;
extern s32 D_00030374;
extern s32 D_00030378;
extern s32 D_0003037C;
extern s32 D_00030380;
extern s32 D_00030384;
extern s32 D_00030388;
extern s32 D_0003038C;
extern s32 D_00030390;
extern s32 D_00030394;
extern struct D_00030398_s D_00030398;
extern M2C_UNK D_000303BC;
extern s32 D_00030444;
extern s32 D_00030448;
extern s32 D_0003045C;
extern u8 D_00030464;
extern s32 D_00030468;
extern M2C_UNK D_0003046C;
extern s32 D_0003086C;
extern u8 D_0003087C;
extern VmCtrlData D_00030884;
extern s32 D_00030894;
extern struct Unk_D_0003089C *D_0003089C;
extern paf::View *D_000308B4;
#ifdef __cplusplus
extern paf::View *D_000308B8;
#endif
#ifdef __cplusplus
extern paf::View *D_000308BC;
#endif
extern s32 D_000308C4;
extern u8 D_000308CC;
extern s32 D_000308D0;
extern s32 D_000308D4;
extern s32 D_000308D8;
extern s32 D_000308DC;
extern s32 D_000308E0;
extern s32 D_000308E4;
extern s32 D_000308E8;
extern s32 D_000308EC;
extern s32 D_000308F0;
extern u8 D_000308F8;
extern VmBarFlags D_00030958;
extern s32 D_00030990;
extern s32 D_000309B8;
extern s32 D_000309BC;
extern s32 D_000309C0;
extern s32 D_000309C4;
extern s32 D_000309E8;
extern s32 D_000309EC;
extern s32 D_000309F0;
extern s32 D_000309F4;
extern s32 D_00030A04;
extern u8 D_00030A08;
extern void *D_00030A0C;
extern s32 D_00030A10;
extern s32 D_00030A14;
extern s32 D_00031510;
extern s32 D_00031514;
extern s32 D_00031518;
extern s32 D_0003151C;
extern s32 D_00031520;
extern s32 D_00031608;
extern s32 D_00031B3C;
extern s32 D_00031B40;
extern s32 D_00031B44;
extern s32 D_00031B48;
extern s32 D_00031B68;
extern s32 D_00031B6C;
extern s32 D_00031B70;
extern s32 D_00031B74;
extern s32 D_00031DC0;
extern s32 D_00031DC4;
extern s32 D_00031DC8;
extern s32 D_00031EB8;
extern s32 D_00032418;
extern s32 D_0003241C;
extern s32 D_00032420;
extern s32 D_00032424;
extern s32 D_00032E10;
extern s32 D_00032F9C;
extern s32 D_0003340C;
extern s32 D_000334FC;
extern s32 D_00033500;
extern s32 D_00033504;
extern s32 D_00033508;
extern s32 D_00033984;
extern s32 D_00033988;
extern s32 D_0003398C;
extern s32 D_00033990;
extern s32 D_0003493C;
extern s32 D_00034EB4;
extern s32 D_00034EB8;
extern s32 D_00034EBC;
extern s32 D_00034EC0;
extern s32 D_00039BEC;
extern s32 D_00039E10;
extern s32 D_00039E40;
extern s32 D_0003A060;
extern u8 D_0003A068;
extern s32 D_0003A06C;
extern s32 D_0003A070;
extern s32 D_0003A070_v340;
extern s32 D_0003A224;
extern s32 D_0003A230;
extern s32 D_0003A36C;
extern s32 D_0003A370;
extern s32 D_0003A374;
extern s32 D_0003A398;
extern s32 D_0003A39C;
extern s32 D_0003A3A0;
extern s32 D_0003A3A4;
extern s32 D_0003A404;
extern s8 D_0003A554;
extern s32 D_0003A5FC;
extern s32 D_0003A600;
extern s32 D_0003A604;
extern s32 D_0003A608;
extern s32 D_0003A610;
extern s32 D_0003A614;
extern s32 D_0003A618;
extern s32 D_0003A61C;
extern u8 D_0003A648;
extern s32 D_0003A664;
extern u8 D_0003A6A0;
extern s32 D_0003A7D0;
extern s32 D_0003A7D4;
extern s32 D_0003A7D8;
extern s32 D_0003A7DC;
extern s32 D_0003A818;
extern s32 D_0003A824;
extern s32 D_0003A850;
extern s32 D_0003B350;
extern s32 D_0003B354;
extern s32 D_0003C730;
extern s32 D_0003C7C8;
extern s32 D_0003C7CC;
extern s32 D_0003C7D0;
extern s32 D_0003C7D4;
extern s32 D_0003C7D8;
extern s32 D_0003C7DC;
extern s32 D_0003C7E0;
extern M2C_UNK D_0003C7E8;
extern s32 D_0003C80C;
extern s32 D_0003C938;
extern s32 D_0003C93C;
extern s32 D_0003C958;
extern u8 D_0003C960;
extern s32 D_0003C964;
extern s32 D_0003C968;
extern s32 D_0003CD6C;
extern u8 D_0003CD70;
extern s32 D_0003CD74;
#ifdef __cplusplus
extern paf::View *D_0003CDB8;
extern paf::View *D_0003CDD4;
extern paf::View *D_0003CDD8;
extern paf::View *D_0003CDDC;
#endif
extern s32 D_0003CE0C;
extern s32 D_0003CE10;
extern s32 D_0003CEF8;
extern s32 D_0003CEFC;
extern s32 D_0003CF00;
extern s32 D_0003CF04;
extern s32 D_0003CF4C;
extern void *D_0003CF70;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
void func_0000155C(void);
extern M2C_UNK func_0000436C;
void func_00007E94(void);
#if FW_VERSION < 201
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *);
#else
extern M2C_UNK func_0000FC30;
#endif
void func_00014A8C(void);
extern M2C_UNK func_0001FC94;

void *File_AllocLoad(const char *path, s32 a, s32 b, s32 *size, s32 c);
#if FW_VERSION < 201
M2C_UNK Heap_Free(s32, M2C_UNK, s32);
#endif
void InputDevice_PspHprm_Lock(void);
s32 InputDevice_PspPad_GetKeyAssign(void);
void InputDevice_PspPad_Lock(void);
s32 InputDevice_PspPad_SetAnalogHandler(s32 (*handler)(s32 *x, s32 *y));
s32 InputDevice_PspPad_SetDigitalHandler(s32 (*handler)(void));
void InputDevice_PspPad_Unlock(void);
void Job_Cancel(s32 a, s32 job);
s32 Job_Start(s32 a, VmJobFunc func, s32 c, s32 d, s32 e, VmJobDoneFunc done);
s32 Job_isCanceled(s32 job);
M2C_UNK PhiPostSystemEvent(M2C_UNK, s32, s32);
#if FW_VERSION < 201
#endif

void func_00000000(...);
void func_0000010C(s32 arg);
s32 func_000002B4(void);
void func_000002DC(void);
void func_00000310(void);
void func_00000374(void);
#if FW_VERSION >= 102 && FW_VERSION < 201
extern s32 D_0001D988;
#endif
#if FW_VERSION == 100
void func_00000458(s32 arg0);
#else
void func_00000458(s32 arg0, s32 arg1);
#endif
void func_00000464(void);
void func_00000550(void);
void func_000005BC(Arr_00004098 *calls);
void func_00000640(s32 arg0, s32 arg1);
#ifdef __cplusplus
void func_00000700(paf::View *view);
#endif
s32 func_000007B4(s32 a, s32 job);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000097C(void);
#else
void func_0000097C(void);
#endif
s32 func_00000984(void);
void func_0000099C(void);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000009A4(void);
#else
void func_000009A4(void);
#endif
s32 func_000009AC(void);
void func_000009C4(void);
s32 func_000009C8(void);
void func_00000A00(void);
void func_00000A2C(void);
#ifdef __cplusplus
void func_00000B84(paf::View *view);
#endif
void func_00000C64(void);
void func_00000DE4(s32 arg);
void func_00000E50(paf::View *view);
void func_00000EA4(void);
void func_00001068(void);
void func_000011FC(paf::View *arg0);
void func_0000122C(paf::View *view);
void func_00001238(void);
void func_00001290(void);
void func_000013C8(void);
void func_000014E0(paf::View *view);
void func_00001544(s32 arg);
#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001798(s32 a, s32 job);
#else
void func_00001798(void);
#endif
void func_000017C4(s32 mode);
#if FW_VERSION == 100
void func_0000166C(void);
void func_00001870(u32 status);
#else
void func_00001870(void);
#endif
void func_00001AD4(void);
void func_00001AF4(void);
void func_00001B44(VMap *m);
s32 func_00002750(const char *path, SceUID mpId);
void func_00002760(void);
M2C_UNK func_000027AC(...);
void func_00002850(s32 arg0, s32 arg1);
void func_0000285C(void);
s32 func_00002864(void);
s32 func_0000286C(void);
void func_000028B0(void);
void func_000028EC(void);
s32 func_00002950(void);
void func_00002974(void);
void func_000029B8(void);
void func_000029F8(void);
void func_00002A34(void);
void func_00002A40(void);
void func_00002A6C(void);
void func_00002A80(void);
#if FW_VERSION == 100
s32 func_00002AA0(void);
#else
void func_00002AA0(void);
#endif
void func_00002AC8(s32 arg0);
void func_00002B14(void);
void func_00002B18(s32 arg0);
void func_00002BC4(paf::View *view);
#if FW_VERSION < 150
void func_00002C28(void);
#else
s32 func_00002C28(void);
#endif
void func_00002CA4(s32 arg0);
s32 func_00002CFC(void);
void func_00002DD4(void);
s32 func_00002DDC(void);
void func_00002DFC(void);
M2C_UNK func_00003090(...);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000328C(s32 arg0);
#else
void func_0000328C(void);
#endif
void func_00003488(void);
void func_000034D4(void);
void func_000035B0(void);
void func_0000362C(paf::View *arg0);
s32 func_00003668(void);
void func_0000377C(void);
void func_00003994(void);
void func_000039B8(void);
s32 func_00003A3C(void);
s32 func_00003AA8(s32 arg0, s32 arg1, void *arg2);
s32 func_00003B58(s32 a);
void func_00003BB4(void);
#if FW_VERSION < 201
void func_00003C78(s32 arg0);
#endif
void func_00003C94(s32 arg0);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00003CB0(s32 arg0);
#else
void func_00003CB0(void);
#endif
s32 func_00003CCC(void *sf, const char *key, void *value);
void func_00003D18(s32 init, s32 prio);
void func_00003DFC(void);
void func_00003E1C(void);
s32 func_00003E3C(s32);
void func_00003E6C(VMap *m);
s32 func_00003E7C(void);
void func_000040A8(s32 arg0);
void func_000041B4(VMap *m);
s32 *func_000041D0(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00004378(void);
s32 func_000043B0(void);
s32 func_00004524(M2C_UNK, M2C_UNK);
void *func_0000482C(void **arg0);
void func_000049D8(struct Unk_func_000049D8_0 *arg0);
void func_000049E8(struct Unk_func_000049E8_0 *arg0);
#if FW_VERSION < 201
void func_00005078(void);
#endif
void func_000053F0(void);
void func_00005504(void);
void func_0000557C(void);
s32 func_00005640(void);
s32 func_000056B4(void);
s32 func_00005738(void);
s32 func_00005758(s32 *a, s32 *b);
void func_00005864(void);
void func_00005944(void);
s32 func_00005A04(s32 *x, s32 *y);
void func_00005A38(void);
void func_00005A54(void);
void func_00005A70(void);
void func_00005A8C(s32 arg0);
void func_00005AA8(void);
void func_00005AC4(void);
void func_00005AE0(void *arg0, void *arg1, s32 arg2);
void func_00005AFC(s32 arg0, s32 arg1, s32 arg2);
void func_00005B18(void);
void func_00005B34(void);
s32 func_00005B50(s32 a, ...);
void func_00005B7C(s32 arg0, s32 *arg1);
void func_00005B98(void);
void func_00005BB4(s32 *arg0);
s32 func_00005BD0(const char *a, const char *b);
void func_00005BEC(void);
void func_00005C08(void);
s32 func_00005C24(char *buf, const char *fmt, ...);
void func_00005CD8(void);
void func_00005CF8(void);
void func_00005ED8(paf::PhHandler *arg0);
void func_000060CC(s32 arg0, VshMainObj *arg1);
s32 func_000060EC(void);
void func_000061D4(u32 mode);
void func_00006300(s32 arg0, VshMainObj *arg1);
void func_00006378(s32, s32);
#ifdef __cplusplus
void func_00006530(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
#ifdef __cplusplus
void func_000065EC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_00006654(s32, s32);
void LoadPlugin_Exec(s32 kind, s32 mode); /* name from its __FUNCTION__ string at 1.02 */
#if FW_VERSION < 201
s32 func_0000FC50(Unk_D_0003089C *m, s32 a);
#endif
void func_0000722C(void);
void func_0000726C(s32 arg);
void func_000073B8(void);
void func_0000746C(s32 a);
void func_000074EC(const char *who);
void func_00007554(s32 arg0, VshMainObj *arg1);
#ifdef __cplusplus
void func_000075C0(paf::PhWidget *w, VmBarEvent *ev);
#endif
#ifdef __cplusplus
void func_0000775C(paf::PhEvent *ev);
#endif
s32 func_00007880(s32 a, s32 job);
void func_00007A58(s32 result, s32 b, s32 c, void *arg);
#ifdef __cplusplus
void func_00007AE4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
s32 func_00007B00(s32 a, s32 job);
s32 func_00007BE0(s32 arg0, s32 arg1);
void func_00007CDC(s32 id);
void func_00007E44(s32 arg0);
void func_00007EA0(s32 id);
#if FW_VERSION >= 150 && FW_VERSION < 201
#ifdef __cplusplus
extern "C" void func_00007EC4(s32 kind, s32 mode);
#endif
#else
s32 func_00007EC4(s32, s32);
#endif
s32 func_00007F34(s32 kind);
void func_00008224(void);
void func_000082CC(s32 a, s32 b);
s32 func_00008304(s32 kind);
s32 func_0000837C(s32 kind);
void func_0000840C(s32 a);
void func_00008AD0(s32 idx, s32 mode, float f);
#ifdef __cplusplus
Str_0000F020 func_00008C5C(void);
#endif
u8 func_00008D18(u8 arg0);
void func_00008D2C(s32 kind, s32 arg);
void func_000090AC(void);
void func_000090F0(M2C_UNK **arg0);
void func_00009100(M2C_UNK **arg0);
void func_00009464(s32 *arg0, s32 arg1);
void func_00009484(s32 *arg0, s32 arg1);
#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000074D0(s32 a, s32 b);
void func_00007CF0(s32 a, s32 b);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000F608(struct Unk_D_0003089C *m);
#else
void func_0000F608(struct Unk_D_0003089C *m);
#endif
s32 func_00011C28(struct Unk_D_0003089C *m);
void func_00015394(struct Unk_D_0003089C *m);
#endif
void func_000094A4(s32 *arg0, s32 arg1);
M2C_UNK func_000094C4(...);
M2C_UNK func_000094E4(...);
M2C_UNK func_00009514(...);
s32 func_00009544(s32, s32, s32, s32);
s32 func_000095F0(s32 mod);
s32 func_0000966C(void);
s32 func_000096A8(void);
s32 func_00009704(void);
s32 func_0000973C(void);
void func_00009908(void);
void func_0000994C(void);
void func_000099F4(void);
void func_00009B04(void);
void func_00009B4C(void);
void func_00009C18(void);
s32 func_00009CD8(void);
void func_00009D4C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
void func_00009D54(s32 arg0);
void func_00009D74(void);
struct MgrA0A8;
#if FW_VERSION == 100
void func_0000A0A8(struct MgrA0A8 *m_);
#else
s32 func_0000A0A8(struct MgrA0A8 *m_);
#endif
s32 func_0000A620(Unk_D_0003089C *m, s32 mode);
void func_0000A658(s32 arg0, M2C_UNK arg1);
#ifdef __cplusplus
VmBarItem *func_0000A82C(Unk_D_0003089C *m);
#endif
M2C_UNK func_0000AC34(M2C_UNK, M2C_UNK);
void func_0000ACE8(void);
void func_0000AD08(void);
s32 *func_0000AD28(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void *func_0000AE30(void **arg0);
s32 func_0000AF70(M2C_UNK, M2C_UNK);
#ifdef __cplusplus
Str_00003E3C func_0000B058(Unk_D_0003089C *m, const char *name);
#endif
void func_0000B084(s32 arg0, s32 arg1);
extern "C" Str_0000F020 func_0000B0F0(void);
void func_0000B150(Unk_D_0003089C *arg0, s32 arg1);
void func_0000B1BC(bool on);
#ifdef __cplusplus
void func_0000B22C(paf::PhXmBar *bar, paf::PhTimer *t, int id, void *arg);
#endif
void func_0000B47C(Unk_D_0003089C *m);
void func_0000B560(Unk_D_0003089C *m);
s32 func_0000B57C(s32, s32);
void func_0000B764(M2C_UNK **arg0, struct Unk_func_0000B764_1 *arg1);
void func_0000B7A4(M2C_UNK **arg0, struct Unk_func_0000B7A4_1 *arg1);
void func_0000B7E4(void);
M2C_UNK func_0000B800(...);
void func_0000B80C(void);
M2C_UNK func_0000B828(...);
s32 func_0000B844(void);
s32 func_0000B89C(void);
s32 func_0000B9C8(void);
void func_0000BA58(void);
struct Unk_ret_func_0000BA80 *func_0000BA80(M2C_UNK);
s32 func_0000BB08(const char *path);
void func_0000BCA8(Unk_D_0003089C *m);
#if FW_VERSION == 100
struct BarItemC128;
void func_0000C128(Unk_D_0003089C *, s32, s32, VmBarItem *);
#else
M2C_UNK func_0000C128(Unk_D_0003089C *, s32, s32, M2C_UNK);
#endif
void func_0000C184(struct Unk_func_0000C184_0 *arg0);
void func_0000C4DC(Unk_D_0003089C *m);
void func_0000C600(s32 arg0);
void func_0000C61C(s32 arg0);
void func_0000C638(void);
s32 func_0000C6F8(Unk_D_0003089C *m, s32 kind, s32 arg);
struct MgrC7D8;
void func_0000C7D8(struct MgrC7D8 *m, s32 mode, s32 arg);
s32 func_0000C958(void);
void func_0000C99C(void *a, Unk_D_0003089C *m);
s32 func_0000C9CC(void *arg0, s32 arg1);
#if FW_VERSION < 201
void func_0000CA04(Unk_D_0003089C *m);
#endif
#if FW_VERSION < 201
void func_0000CABC(VshMainObj *arg0);
#endif
s32 func_0000CAC4(void);
#if FW_VERSION < 201
void func_0000CAFC(Unk_D_0003089C *m);
#endif
s32 func_0000CBFC(void *sf, const char *key, void *value, u32 bufsize);
M2C_UNK func_0000CD00(...);
s32 func_0000CD88(void);
s32 func_0000D094(void);
void func_0000D560(Unk_D_0003089C *m);
void func_0000D5B0(Unk_D_0003089C *m);
u8 func_0000D5F4(struct Unk_D_0003089C *m);
#if FW_VERSION >= 150 && FW_VERSION < 201
VmBarItem *func_0000CB1C(struct Unk_D_0003089C *arg0);
extern "C" VmBarItem *func_0000CB64(struct Unk_D_0003089C *m, s32 column, s32 index);
#else
s32 func_0000CB1C(struct Unk_D_0003089C *arg0);
#endif
s32 func_0000D6C0(struct Unk_D_0003089C *arg0);
s32 func_0000D738(struct Unk_D_0003089C *m);
#if FW_VERSION < 201
s32 func_0000D7C4(Unk_D_0003089C *arg0);
#endif
#if FW_VERSION < 201
s32 func_0000D804(VshMainObj *arg0);
#endif
#ifdef __cplusplus
void func_0000D844(Unk_D_0003089C *m);
#endif
s32 func_0000D8EC(Unk_D_0003089C *m);
s32 func_0000D914(Unk_D_0003089C *m);
#ifdef __cplusplus
#if FW_VERSION == 100
s32 func_0000D93C(Unk_D_0003089C *m, VmDiscInfo *info, Str_00003E3C path);
#else
void func_0000D93C(Unk_D_0003089C *m, VmDiscInfo *info, Str_00003E3C path);
#endif
#endif
#ifdef __cplusplus
s32 func_0000DB34(Unk_D_0003089C *m, VmDiscInfo *d, const char **path);
#endif
#if FW_VERSION < 150 && defined(__cplusplus)
void func_0000DC08(Unk_D_0003089C *arg0);
#else
void func_0000DC08(VshMainObj *arg0);
#endif
#ifdef __cplusplus
void func_0000DC28(Unk_D_0003089C *m, VmDiscInfo *d);
#endif
#ifdef __cplusplus
void func_0000DCC0(Unk_D_0003089C *m);
#endif
void func_0000DD70(void);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_0000DD94(Unk_D_0003089C *arg0);
#else
void func_0000DD94(VshMainVer150_C0 *arg0);
#endif
#ifdef __cplusplus
void func_0000E06C(PmPageArray *pages, const VAlloc &a);
#endif
#ifdef __cplusplus
void func_0000E07C(VStrArray *a);
#endif
#if FW_VERSION < 201
s32 func_0000E1AC(s32 arg0);
#endif
s32 func_0000E204(Unk_D_0003089C *m, s32 kind);
#if FW_VERSION < 201
void func_0000E30C(VshMainObj *arg0, s32 arg1);
#endif
void func_0000E340(void);
s32 func_0000E688(void);
s32 func_0000E770(s32, s32);
void func_0000E884(void);
void func_0000E8B4(VshMainObj *arg0);
void func_0000E918(void);
s32 func_0000E934(u32 argsize, void *argp);
s32 func_0000EAB4(s32 a, s32 b);
s32 func_0000EB4C(void);
void func_0000EBD8(void);
M2C_UNK func_0000EBE4(M2C_UNK, M2C_UNK);
void func_0000EC64(void);
void func_0000EC84(void);
void func_0000ECA4(paf::PhHandler *arg0);
void func_0000EFE0(s32 *arg0, s32 arg1);
void func_0000F000(s32 *arg0, s32 arg1);
void func_0000F040(void);
void func_0000F05C(void);
s32 func_0000F08C_v103(void);
void ***func_0000F22C(void ***arg0, void *arg1, void **arg2);
void func_0000F360(s32 *arg0, s32 arg1);
void func_0000F3F8(s32 *arg0, s32 arg1);
s32 func_0000F510(s32);
#if FW_VERSION < 201
void func_0000F588(VshMainObj *arg0);
#endif
#if FW_VERSION < 201
void func_0000F5E8(VshMainObj *arg0);
#endif
#if FW_VERSION < 201
void func_0000F640(VshMainObj *arg0);
#endif
#if FW_VERSION < 201
void func_0000F6A0(M2C_UNK **arg0);
#endif
void func_0000F6B0(M2C_UNK **arg0);
void func_0000FA0C(void);
#ifdef __cplusplus
void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#endif
void func_0000FC8C(Unk_D_0003089C *m);
#if FW_VERSION >= 102 && FW_VERSION < 150 && defined(__cplusplus)
s32 func_0000FCC8(Unk_D_0003089C *m, bool lock);
#else
s32 func_0000FCC8(Unk_D_0003089C *m);
#endif
s32 func_0000FD24(Unk_D_0003089C *m);
#ifdef __cplusplus
void func_0000FD5C(paf::PhWidget *w);
#endif
s32 func_0000FD84(Unk_D_0003089C *m);
void func_0000FDE0(void *a, Unk_D_0003089C *m);
void func_0000FDFC(void);
#ifdef __cplusplus
void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#endif
#ifdef __cplusplus
#endif
#ifdef __cplusplus
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg);
#endif
s32 func_0000FF64(s32, s32);
void func_0000FFCC(void);
void func_0000FFEC(void);
s32 func_00010088(VshDims *d, s32 *out);
s32 func_000100BC(VshDims *d, s32 *out);
void func_00010174(void);
#if FW_VERSION < 201
void func_00010208(void);
#endif
#ifdef __cplusplus
void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#endif
void func_00010294(void);
M2C_UNK func_000102BC(...);
#ifdef __cplusplus
void func_00010328(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#endif
void func_000103D0(void);
#ifdef __cplusplus
void func_00010400(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
#ifdef __cplusplus
void func_000104F4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
#ifdef __cplusplus
void func_00010714(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
void func_000109A8(s32 a, s32 b);
struct VshJob;
s32 func_00010CE8(struct VshJob *a, s32 job);
void func_00010D9C(s32 *arg0, s32 arg1);
s32 func_00010DEC(void);
s32 func_00010DF4(void);
void func_00010EDC(s32 result, struct VshJob *b, s32 c, s32 err);
void func_00010F10(s32 *arg0, s32 arg1);
void func_00011194(void **arg0);
#if FW_VERSION < 201
void func_000111F4(s32 b, s32 c);
#else
void func_000111F4(void);
#endif
void func_000112D8(s32 a, s32 b, s32 c);
void func_000113C8(f32 *r, f32 *g, f32 *b, s32 idx);
void func_000114BC(f32 *r, f32 *g, f32 *b, s32 idx);
s32 func_000115B0(void);
s32 func_00011684(s32);
M2C_UNK func_00011830(s32);
void func_00011988(VshMainVer150 *arg0);
s32 func_00011AC4(s32);
extern "C" Str_0000F020 func_00011B04(Unk_D_0003089C *m, s32 kind);
void func_00011DE4(VshMainVer152 *arg0);
void func_00012010(void);
u8 func_00012088(void);
void func_00012090(void);
s32 *func_00012094(s32 *arg0);
s32 func_000120FC(s32 mode);
void func_000121C4(void);
s32 func_0001228C(Unk_D_0003089C *m, s32 lock);
void func_000122A4(void);
void func_000122CC(void);
s32 func_00012304(Unk_D_0003089C *m, bool on);
void func_00012AA4(void);
void func_00012B90(s32 kind);
void func_00012BF0(s32 result, s32 b, s32 c, void *arg);
void func_00012C4C(s32 result, s32 b, s32 c, void *arg);
void func_00012C84(s32 result, s32 b, s32 c, void *arg);
s32 func_00012E14(void);
void func_00012E3C(void);
void func_00012E88(void);
s32 func_00012EA8(s32 *arg0);
void func_00012EC8(void);
s32 func_00012EEC(s32, s32);
void func_00013080(u32 id);
void func_00013170(s32 id);
void func_000131F4(void);
#ifdef __cplusplus
void func_000131FC(paf::View *view);
#else
void func_000131FC(void *view);
#endif
void func_0001349C(void);
s32 func_000134A4(s32, s32);
void func_0001354C(void);
void func_0001356C(void);
s32 func_00013570(s32);
void func_00013668(void);
void func_00013700(s32 *arg0, s32 arg1);
s32 func_00013780(void);
void func_00013874(s32 *arg0, s32 arg1);
void func_00013894(s32 *arg0, s32 *arg1);
s32 func_000139D0(void);
s32 func_00013AEC(s32);
void func_00013BE8(void **arg0);
s32 func_00013CB4(s32);
s32 func_00014014(void);
void func_000140FC(s32 arg0);
s32 func_00014134(void);
s32 func_00014144(void);
#ifdef __cplusplus
vec4 func_00014154(s32 kind);
#endif
void func_0001429C(s32 arg0);
void func_000142D8(void);
#ifdef __cplusplus
void func_00014348(paf::View *view);
#endif
void func_00014488(void);
s32 func_00014508(void);
void func_00014610(M2C_UNK **arg0);
s32 func_00014A3C(VshMainObj *arg0);
s32 func_00014A44(VshMainObj *arg0);
s32 func_00014A4C(VshMainObj *arg0);
s32 func_00014A54(VshMainObj *arg0);
s32 func_00014A5C(VshMainObj *arg0);
s32 func_00014A64(VshMainObj *arg0);
s32 func_00014A6C(VshMainObj *arg0);
void func_00014A98(VshPageMgr *arg0, s32 arg1);
void func_00014AB4(VshPageMgr *arg0, s32 arg1);
void func_00014AD0(VshPageMgr *arg0, s32 arg1);
void func_00014B1C(void);
s32 func_00014B90(void);
s32 func_00014D54(void);
s32 func_00014D60(void);
s32 func_00014D6C(void);
s32 func_00014D78(void);
s32 func_00014D84(s32 arg0);
void func_00014D94(void);
s32 func_00014DF4(s32 arg0);
s32 func_00014E8C(void);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00014E90(s32 a, s32 b, s32 c, s32 result);
#else
void func_00014E90(void);
#endif
#if FW_VERSION == 102
void func_00014EBC(s32 a, s32 b, s32 c, s32 result);
#elif FW_VERSION < 150
s32 func_00014EBC(void);
#else
void func_00014EBC(s32 arg0);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00014EF0(s32 a, s32 kind);
#endif
s32 func_00014F74(s32 count, s32 status, void *arg);
#if FW_VERSION < 201
void func_0001505C(s32 arg0);
#endif
s32 func_00015078(void);
void func_00015254(VmUmdInfoFunc func);
void func_00015260(s32 arg0);
void func_00015364(s32 arg0);
/* kinds of content on an inserted UMD (names inferred from the bar columns showing them) */
enum VmUmdKind {
    VM_UMD_MUSIC = 1,
    VM_UMD_KIND3 = 3,
#if FW_VERSION >= 152
    VM_UMD_NONE = 0,
    VM_UMD_KIND4 = 4,
    VM_UMD_VIDEO = 5,
    VM_UMD_GAME = 9
#else
    VM_UMD_VIDEO = 4,
    VM_UMD_GAME = 8
#endif
};
/* interface 1 of a plugin module: the callbacks of its view */
struct VmEv7C5C {
    u8 pad0[0x10];
    s32 unk10;
};
struct VmPlayIface {
    void *unk0;
    void (*unk4)(void);
    void (*unk8)(void);
};
/* interface 1 of the auth plugin */
struct VmLockIface {
    void (*open)(s32 kind, void (*done)(s32 result), s32 item);
};
struct VmPluginIface {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
};
extern "C" vsh::MessageDialog *sceVshCommonGui_1A6F3382(void *parent, const Str_0000F020 &text, s32, void *cb, s32, s32, void *arg);
extern "C" void func_0000FE40(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
extern "C" void func_00014D54_v150(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
void func_000151CC(float x);
extern "C" void InputDevice_PspHprm_Unlock(void);
void func_0001270C(float x);
void func_000127E0(float x);
void func_000128C0(float x);
void func_0001296C(void);
s32 func_00017978(s32 state);
void func_000152A0(float x);
void func_00015380(float x);
void func_0001542C(void);
extern "C" VmItemLabel *func_0000CEFC(Unk_D_0003089C *m, VmBarItem *item, s32 idx);
s32 sceCtrlPeekBufferPositive(VmCtrlData *pad, s32 n);
void func_0001546C(void);
void func_00015598(VecHeader *arg0, s32 arg1);
void func_00015640(void **arg0);
M2C_UNK func_00015838(...);
void func_00015950(Unk_D_0003089C *);
s32 func_00015A70(Unk_D_0003089C *);
s32 func_00015B4C(Unk_D_0003089C *m);
s32 func_00015C24(Unk_D_0003089C *m, s32 col, s32 n);
s32 func_00016208(Unk_D_0003089C *m, s32 lo, s32 hi);
void func_000162C8(struct Unk_func_000162C8_0 *arg0);
M2C_UNK func_00016310(void *, s32, s32);
s32 func_000163A0(Unk_D_0003089C *m);
s32 func_00016458(Unk_D_0003089C *);
s32 func_00016510(Unk_D_0003089C *m);
s32 func_000165C8(Unk_D_0003089C *);
s32 func_000166FC(Unk_D_0003089C *m, s32 v);
s32 func_00016814(Unk_D_0003089C *m, s32 v);
s32 func_00016904(void);
void func_0001691C(void);
void func_0001696C(s32 arg0);
#ifdef __cplusplus
VmItemLabel *func_00016A0C(Unk_D_0003089C *m);
#endif
s32 func_00016B4C(void);
s32 func_00016E18(void);
void func_00016E84(void);
void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b);
void func_000174C0(Unk_D_0003089C *m, s32 col, s32 pos, VmBarItem *items);
s32 func_0001766C(void);
s32 func_000176C8(void);
void func_0001795C(s32 arg0);
void func_00017C3C(s32 arg0);
void func_00017F64(s32 arg0);
void func_000184A4(struct Unk_func_000184A4_0 *arg0);
void func_000184DC(Unk_D_0003089C *m);
void func_000187A8(VshMainVer270C *arg0);
M2C_UNK func_00019D58(...);
void func_00019DE8(void);
s32 func_00019EBC(struct Unk_func_00019EBC_0 *arg0);
s32 func_0001A214(s32 state);
void func_0001A328(s32 a, s32 b, s32 c, s32 result);
void func_0001A3B8(s32 a, s32 b, s32 c, s32 result);
void func_00007BC8(s32 column);
s32 func_0001A2A8(void);
s32 func_0001A2E8(void);
void func_0001A594(s32 arg0);
s32 func_0001A5B0(void);
#if FW_VERSION >= 260
void func_0001AAA0(VshMainVer270B *arg0);
#else
void func_0001AAA0(struct Unk_func_0001AAA0_0 *arg0);
#endif
#if FW_VERSION < 201
void func_0001AC5C(Unk_D_0003089C *m);
#endif
u8 func_0001AE48(struct Unk_D_0003089C *arg0);
s32 func_0001AE60(void);
s32 func_0001AE68(void);
s32 func_0001B030(Unk_D_0003089C *m, s32 a);
s32 func_0001BCE4(s32, s32);
s32 func_0001BD80(void);
s32 func_0001BF38(Unk_D_0003089C *arg0);
#if FW_VERSION >= 250
void func_0001C118(VshMainVer270A *arg0);
#else
void func_0001C118(struct Unk_func_0001C118_0 *arg0);
#endif
void func_0001C164(struct Unk_func_0001C164_0 *arg0);
void func_0001C198(VshMainVer270A *arg0);
s32 func_0001C534(s32, s32);
void func_0001C6D8(VshMainObj *arg0, s32 arg1);
M2C_UNK func_0001C8D4(s32);
void func_0001CA20(s32);
s32 func_0001CA98(s32);
void func_0001D38C(void **arg0);
s32 func_0001D3D8(s32);
void ***func_0001D534(void ***arg0, struct Unk_func_0001D534_1 *arg1, void **arg2);
void func_0001D924(s32 *arg0, s32 arg1);
M2C_UNK func_0001D9BC(...);
#if FW_VERSION < 201
void func_0001D9DC(VshMainObj *arg0);
#endif
void func_0001DB5C(M2C_UNK **arg0);
s32 func_0001E5E4(VshDims *info);
void func_0001E734(paf::PhHandler *arg0);
s32 func_0001E924(VshMainObj *arg0);
#ifdef __cplusplus
void func_0001E92C(paf::PhWidget *w, VmListItem *item);
#endif
#ifdef __cplusplus
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0001EA7C(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#else
void func_0001EA7C(paf::PhWidget *w);
#endif
#endif
#ifdef __cplusplus
void func_0001EB90(paf::PhWidget *w);
#endif
void func_0001EBF0(void);
void func_0001ECA8(void);
#ifdef __cplusplus
void func_0001EE94(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
M2C_UNK func_0001F208(...);
void func_0001F248(void);
void func_0001F5B0(void);
void func_0001F7A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0001F7D0(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 func_0001F828(s32);
void func_0001FA50(void);
void func_0001FAAC(void);
M2C_UNK func_0001FB5C(...);
void func_0001FC78(void);
void func_0001FCD8(void);
M2C_UNK func_0001FD34(...);
s32 func_00020360(void);
u8 func_0002036C(void);
void func_00020944(struct Unk_func_00020944_0 *arg0);
void func_00020B08(u8 show, f32 t);
void func_00020B98(u8 a, f32 f);
void func_00020C5C(u8 a, f32 f);
void func_00020DC0(s32 motion, f32 t);
void func_00020E2C(u8 show, f32 t);
#ifdef __cplusplus
void func_00020FC4(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2);
#endif
u8 func_00021290(void);
s32 *func_0002129C(s32 *arg0);
Str_0000F020 func_000212FC(void);
Str_0000F020 func_00021364(void);
u8 func_00021518(u8 on);
u8 func_0002160C(u8 on);
u8 func_00021700(u8 on);
#ifdef __cplusplus
Str_0000F020 func_00021790(const u16 *s);
#endif
#ifdef __cplusplus
Str_0000F020 func_000219C0(const u16 *s);
#endif
#ifdef __cplusplus
Str_0000F020 func_00021BF0(const u16 *s);
#endif
const u16 *func_00021E30(u16 key);
#ifdef __cplusplus
void func_00021ED8(paf::PhWidget *w, s32 b, s32 c, paf::PhWidget *target);
#endif
void func_00021F24(u32 n);
void func_000220D0(paf::View *view);
void func_00022140(void);
void func_00022164(void);
void func_0002216C(paf::View *view);
void func_000226FC(void);
void func_000229EC(void);
M2C_UNK func_000229F4(M2C_UNK, M2C_UNK);
void func_00022B84(void);
void func_00022BA4(void);
s32 func_00022BC4(void);
s32 func_00022CF8(void);
s32 func_00022E04(void);
s32 func_00022FC4(void);
s32 func_000230C8(void);
s32 func_000230FC(void);
s32 func_00023260(void);
s32 func_00023394(void);
s32 func_000233B8(s32 n);
s32 func_000233F4(s32, s32, s32, const u8 *src);
s32 func_00023660(void);
#ifdef __cplusplus
void func_00023688(const char *path, paf::Image *img);
#endif
void func_000236E8(s32 arg0);
#ifdef __cplusplus
void func_00023AF4(PmPageArray *pages, s32 n);
#endif
void func_00023B28(PmPageArray *a);
void func_00023CB8(s32, s32);
void func_00023DDC(M2C_UNK **arg0);
void func_00023E04(M2C_UNK **arg0);
s32 func_00023E40(struct Unk_func_00023E40_0 *arg0);
s32 func_00023E48(struct Unk_func_00023E48_0 *arg0);
s32 func_00023E50(struct Unk_func_00023E50_0 *arg0);
s32 func_00023E58(struct Unk_func_00023E58_0 *arg0);
s32 func_00023E60(struct Unk_func_00023E60_0 *arg0);
s32 func_00023E68(struct Unk_func_00023E68_0 *arg0);
s32 func_00023E70(struct Unk_func_00023E70_0 *arg0);
void func_00023E78(VshPageMgr *arg0, s32 * arg1);
void func_00023E9C(VshPageMgr *arg0, s32 arg1);
void func_00023EB8(VshPageMgr *arg0, s32 arg1);
void func_00023ED4(VshPageMgr *arg0, s32 arg1);
#if FW_VERSION == 100
s32 func_00023EF0(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void));
#else
void func_00023EF0(s32 n, void (*a)(void), s32 (*b)(void), s32 (*c)(void));
#endif
s32 func_00024048(void);
s32 func_00024150(void);
s32 func_0002415C(void);
s32 func_00024168(void);
s32 func_00024174(void);
s32 func_00024180(s32 arg0);
M2C_UNK func_000241E0(M2C_UNK);
s32 func_00024274(void);
#if FW_VERSION == 102 || FW_VERSION == 103
void func_0002427C(s32 state);
#else
void func_0002427C(void);
#endif
s32 func_000242B4(void);
void func_000242BC(void);
void func_000242D8(void);
void func_00024368(void);
void func_00024560(s32 arg0);
M2C_UNK func_0002457C(...);
void func_000248E8(s32 arg0);
void func_000248F4(s32 arg0);
s32 func_00024910(void);
void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1);
void func_00025248(void **arg0);
void func_00025264(void **arg0);
void func_000252DC(void);
s32 func_00025354(void);
s32 func_00025388(s32 a, s32 b, void *arg);
M2C_UNK func_000256C8(...);
M2C_UNK func_000257D8(...);
M2C_UNK func_000259A8(M2C_UNK, M2C_UNK);
s32 func_000259D4(void);
void func_00025A40(void);
void func_00025A60(void);
void func_00025B04(s8 arg0);
u8 func_00025B24(void);
void ***func_00025B8C(void ***arg0, struct Unk_func_00025B8C_1 *arg1, void **arg2);
void func_00025C30(void **arg0);
void func_00025D94(void);
M2C_UNK func_00025DEC(...);
s32 func_00025F5C(void);
s32 func_00026578(void);
s32 func_0002676C(void);
s32 func_0002688C(void);
s32 func_000280DC(void);
s32 func_00028298(void);
s32 func_00028B0C(void);
void func_00028B2C(VecHeader *arg0, s32 arg1);
s32 func_00029754(void);
void func_00029860(void);
s32 func_0002987C(void);
s32 func_0002A034(void);
void func_0002A328(void);
s32 func_0002A464(void);
s32 func_0002A470(void);
s32 func_0002AA08(void);
s32 func_0002AA10(void);
s32 func_0002AB80(void);
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1);
s32 module_stop(void);
s32 paf_fini(void);
s32 sceAtracReinit(s32, s32);
void sceCccSetTable(void *jis2ucs, void *ucs2jis);
M2C_UNK sceIoClose(s32);
s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s32 sceIoGetstat(const char *file, SceIoStat *stat);
s32 sceIoMkdir(const char *dir, s32 mode);
s32 sceIoOpen(const char *file, s32 flags, s32 mode);
s32 sceIoRead(s32 fd, void *data, u32 size);
s32 sceIoRemove(void *);
s32 sceIoWrite(s32 fd, const void *data, u32 size);
s32 sceKernelCheckCallback(void);
s32 sceKernelCreateCallback(const void *name, VmKernelCallback func, void *arg);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateThread(const char *name, s32 (*entry)(u32, void *), s32 prio, s32 stack, u32 attr, void *opt);
s32 sceKernelDeleteCallback(s32 id);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteFpl(s32);
s32 sceKernelDeleteThread(s32 tid);
s32 sceKernelResumeDispatchThread(s32);
s32 sceKernelStartModule(SceUID modId, SceSize args, void *argp, s32 *status, SceKernelSMOption *opt);
s32 sceKernelStartThread(s32 tid, u32 argsize, void *argp);
s32 sceKernelStopModule(s32 mod, u32 argsize, void *argp, s32 *status, VmStopOpt *opt);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelUnloadModule(s32 mod);
s32 sceMpegFinish(void);
s32 sceMpegInit(void);
s32 sceNetAdhocctlTerm(...);
s32 sceNetApctlInit(s32, s32);
s32 sceNetApctlTerm(void);
s32 sceNetInetInit(void);
s32 sceNetInetTerm(void);
s32 sceNetInit(s32, s32, s32, s32, s32);
s32 sceNetTerm(void);
M2C_UNK scePaf_0A4868F1(s32, M2C_UNK);
M2C_UNK scePaf_0CC722C1(s32, M2C_UNK);
M2C_UNK scePaf_0D3A3A55(s32, M2C_UNK);
s32 scePaf_6DD28F44(void);
s32 scePaf_701BF220(s32);
#if FW_VERSION < 201
s32 vshKernelLoadExecVSHDisk(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecVSHDiscUpdater(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecVSHMs1(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecVSHMs2(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecVSHMs3(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecBufferVSHUsbWlan(s32 size, void *buf, VmLaunchParam *param);
s32 vshKernelExitVSHVSH(VmLaunchParam *param);
s32 vshKernelLoadExecBufferVSHPlain(s32 size, void *buf, VmLaunchParam *param);
s32 vshKernelLoadExec(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecVSHDiscDebug(const char *path, VmLaunchParam *param);
s32 vshKernelLoadExecBufferVSHUsbWlanDebug(s32 size, void *buf, VmLaunchParam *param);
s32 sceKernelLoadExec(const char *path, VmLaunchParam *param);
#endif
#if FW_VERSION == 100
void scePaf_78219D10(SceUID (*load)(const char *path, s32 flags, SceKernelLMOption *opt));
void *sceVshCommonUtil_B55DCA45(void);
#else
s32 scePaf_78219D10(SceUID (*load)(const char *path, s32 flags, SceKernelLMOption *opt));
#endif
M2C_UNK scePaf_95E2FC53(s32, M2C_UNK);
M2C_UNK scePaf_A80BB01F(s32);
#ifdef __cplusplus
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 locale);
#endif
M2C_UNK scePaf_D1447DB7(s32);
s32 scePaf_FD205FAA(s32);
s32 scePowerGetBatteryLifePercent(void);
s32 scePowerIsBatteryCharging(void);
s32 scePowerRegisterCallback(s32 slot, s32 cbid);
s32 scePowerUnregisterCallback(s32);
s32 scePowerUnregitserCallback(M2C_UNK);
s32 sceRegOpenRegistry(void *param, s32 mode, s32 *h);
s32 sceRegRemoveRegistry(VmRegParam *param);
#if FW_VERSION < 201
s32 sceResmgr_9DC14891(void *buf, s32 size, s32 *outSize);
s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
s32 sce_paf_private_sprintf(char *dst, const char *fmt, ...);
s32 vshMSAudioInit(void);
s32 vshMSAudioAuth(u32 *outId);
s32 vshMSAudioCheckICV(void *bufInfo);
#else
void sceResmgr_9DC14891(void);
#endif
s32 sceRtcGetCurrentTick(void *);
s32 sceRtcIsAlarmed(void);
s32 sceRtcUnregisterCallback(s32);
M2C_UNK sceSystemFileFree(s32);
s32 sceSystemFileGetIndex(void *sf, const char *key, s32 *index);
s32 sceSystemFileGetIndexInfo(void *sf, s32 index, s32 *a, u32 *type, s32 *b);
s32 sceSystemFileGetValue(void *sf, s32 index, void *value);
s32 sceSystemFileInitFormatW(void **sf);
s32 sceSystemFileAddIndexW(void *sf, const char *key, const void *value, s32 size, s32 type, s32 max);
s32 sceSystemFileCalcSizeW(void *sf, s32 *size);
s32 sceSystemFileSaveToMemW(void *buf, s32 size, void *sf);
s32 sceSystemFileLoadIndex(s32 fd, void **sf);
s32 sceUmdActivate(s32, void *);
s32 sceUmdCheckMedium(void);
M2C_UNK sceUmdDeactivate(M2C_UNK, M2C_UNK *);
s32 sceUmdRegisterUMDCallBack(s32 cbid);
s32 sceUmdUnRegisterUMDCallBack(s32 id);
s32 sceVshBridge_21FEB14D(M2C_UNK);
M2C_UNK sceVshBridge_3007DFB3(...);
M2C_UNK sceVshBridge_4EC06FA4(M2C_UNK);
M2C_UNK sceVshBridge_5434B104(M2C_UNK, s32);
M2C_UNK sceVshBridge_543DF545(M2C_UNK);
M2C_UNK sceVshBridge_A9574AF7(...);
void sceVshCommonGui_01B60A5C(void *p, f32 a, f32 b);
void sceVshCommonGui_1BCCB74A(void *p, f32 a, f32 b);
#ifdef __cplusplus
s32 sceVshCommonGui_35D57A35(VmMainContent *c, void *page, s32 a, s32 size);
#endif
void sceVshCommonGui_4016357A(void *p, f32 a, f32 b);
#ifdef __cplusplus
void sceVshCommonGui_57F57F40(VmMainContent *c);
#endif
void sceVshCommonGui_61A1FA3A(void *p, f32 a, f32 b);
void sceVshCommonGui_F4FD56D2(void *p, f32 a, f32 b);
void sceVshCommonGui_16DA723A(void *p, f32 a, f32 b);
s32 sceVshCommonGui_68778E5A(void);
s32 sceVshCommonGui_7B52F0E6(paf::View *view, const char *page, const char *plane, s32 flags, const char *list, s32 e);
s32 sceVshCommonUtil_0F553311(VmSfo *sfo);
s32 sceVshCommonUtil_107EDCD9(void);
void sceVshCommonUtil_2B8B7775(s32 id, void *data, s32 size);
s32 sceVshCommonUtil_3088B748(VmSfo *sfo, const char *key, u16 *buf, s32 size);
s32 sceVshCommonUtil_5A3449D5(void *out);
M2C_UNK sceVshCommonUtil_7A17D5B8(...);
void sceVshCommonUtil_9E7D761E(VmSfo *sfo, const char *path);
void *sceVshCommonUtil_B55DCA45(void);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceVshCommonUtil_C403411C(s32 language, s32 brightness);
#else
s32 sceVshCommonUtil_C403411C(void);
#endif
M2C_UNK sce_paf_private_acosf(...);
M2C_UNK sce_paf_private_bsearch(...);
M2C_UNK sce_paf_private_cosf(...);
M2C_UNK sce_paf_private_floorf(...);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_free2(void *);
s32 sce_paf_private_malloc(s32);
void *sce_paf_private_malloc2(unsigned int size);
M2C_UNK sce_paf_private_memalign(...);
M2C_UNK sce_paf_private_memcmp(...);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *d, s32 c, u32 n);
s32 sce_paf_private_mtrim(void);
s32 sce_paf_private_mtrim2(void);
int sce_paf_private_printf(const char *fmt, ...);
M2C_UNK sce_paf_private_qsort(...);
M2C_UNK sce_paf_private_sinf(...);
s32 sce_paf_private_snprintf(s32 buf, s32 n, const void *fmt, ...);
M2C_UNK sce_paf_private_sqrtf(...);
void sce_paf_private_srand(u32 seed);
s32 sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(void *d, const void *s);
s32 sce_paf_private_strlen(const void *s);
char *sce_paf_private_strncpy(void *d, const void *s, s32 n);
s32 sce_paf_private_vsprintf(char *buf, const char *fmt, __builtin_va_list ap);
int sce_paf_private_wcscmp(const u16 *a, const u16 *b);
s32 sce_paf_private_wcslen(s32);
M2C_UNK vshCtrlGetSamplingMode(...);
s32 vshCtrlReadBufferPositive(VmCtrlData *data, s32 count);
M2C_UNK vshCtrlSetSamplingMode(...);
s32 vshImposeGetParam(M2C_UNK);
s32 vshIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
SceUID vshKernelLoadModuleVSH(const char *path, s32 flags, SceKernelLMOption *opt);
M2C_UNK vshMSAudioEnd(...);
M2C_UNK vshMeBootStart(M2C_UNK);
M2C_UNK vshMePowerControlAvcPower(M2C_UNK);
M2C_UNK vshMeRpcLock(...);
M2C_UNK vshMeRpcUnlock(...);
void vshRegSysconfOpenRegistry(struct Unk_vsh_8727574A_0 *arg0, s32 arg1);
M2C_UNK vshRegisterPowerCallback(M2C_UNK, s32);
s32 vshRtcSetAlarmTick(M2C_UNK);
M2C_UNK vshUnregisterPowerCallback(M2C_UNK);
s32 vsh_087B3BF6(void);
s32 vsh_0C353D2A(void);
void vsh_0E5502FC(void);
void vsh_0F553311(struct Unk_vsh_0F553311_0 *arg0);
s32 vsh_13420E39(void);
void vsh_16DB2437(void);
u8 vsh_2695A5B8(u8 arg0);
void *vsh_36C11185(void);
void vsh_388428D3(void);
void vsh_3B9060A8(s32 arg0);
s32 vsh_3E00F3B4(void);
void vsh_3E6BFF60(VshMainObj *arg0, s32 arg1, s32 arg2);
void vsh_475ABD41(void);
s32 vsh_4A619A1D(void);
s32 vsh_51D34381(void);
s32 vsh_54CD3AB7(void);
void vsh_58925420(void);
void vsh_595F8E64(void);
void vsh_5D6F4A0B(u8 arg0);
void vsh_5F6E172F(void);
void vsh_60EA90BF(VshMainObj *arg0);
u8 vsh_6545C704(u8 arg0);
void vsh_6D4C06F7(u8 arg0);
void vsh_7485813E(s32 arg0);
void vsh_78A67F41(void);
u8 vsh_7B299FD9(void);
s32 vsh_7B9AA4D4(void);
void vsh_7DA81064(s32 a, s32 b);
void vsh_80FB409B(void);
void vsh_8419AC80(void);
void vsh_8432F0B2(void);
s32 vsh_859122AC(void);
void vsh_8C1E8A38(void);
void vsh_8F76CA2A(void);
void vsh_A3C7DF11(s32 a, s32 b, s32 c, s32 d);
s32 vsh_A440D5AD(void);
s32 vsh_B476E6EB(void);
void vsh_B55C095C(const char *path);
void *vsh_B55DCA45(void);
u8 vsh_C335AEE1(void);
void vsh_C7D1D06C(VshMainObj *arg0);
void vsh_CA0FB42F(void);
void vsh_D3FCBDD4(VshMainObj *arg0);
void vsh_D4854F34(void);
void vsh_E7C72B2B(void);
void vsh_EB0F68C2(void);
void vsh_EBF37120(void);
void vsh_F1A72B42(const char *path);
void vsh_FD170E9D(s32 arg0);
void vsh_FDEE4109(void);

#ifdef __cplusplus
}
#endif

#endif
