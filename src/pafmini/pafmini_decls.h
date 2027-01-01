#ifndef PAFMINI_DECLS_H
#define PAFMINI_DECLS_H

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

#ifdef __cplusplus
#ifndef PAF_PHEVENT_INLINE_DTOR
#define PAF_PHEVENT_OUTLINE_DTOR 1
#endif
#define PAF_INTERNAL 1
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1930 is data (vptr = label - 8 + 8) */
class Class_000D1930 {
public:
    virtual ~Class_000D1930();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1ED8 is data (vptr = label - 8 + 8) */
class Class_000D1ED8 {
public:
    virtual ~Class_000D1ED8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000D1ED8_2 is data (vptr = label - 8 + 8) */
class Class_000D1ED8_2 {
public:
    virtual ~Class_000D1ED8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000D1ED8_3 is data (vptr = label - 8 + 8) */
class Class_000D1ED8_3 {
public:
    virtual ~Class_000D1ED8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1FB0 is data (D_000D1FB0 - 8) */
class Class_000D1FB0 {
public:
    Class_000D1FB0();
    s32 unk4;
    s32 unk8;
    virtual ~Class_000D1FB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D7588 is data (vptr = label - 8 + 8) */
class Class_000D7588 {
public:
    virtual ~Class_000D7588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D75B0 is data (vptr = label - 8 + 8) */
class Class_000D75B0 {
public:
    virtual ~Class_000D75B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D75C0 is data (vptr = label - 8 + 8) */
class Class_000D75C0 {
public:
    virtual ~Class_000D75C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D7610 is data (vptr = label - 8 + 8) */
class Class_000D7610 : public paf::PhWidget {
public:
    virtual ~Class_000D7610();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D7F58 is data (vptr = label - 8 + 8) */
class Class_000D7F58 {
public:
    virtual ~Class_000D7F58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8188 is data (vptr = label - 8 + 8) */
class Class_000D8188 : public paf::PhWidget {
public:
    virtual ~Class_000D8188();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8450 is data (vptr = label - 8 + 8) */
class Class_000D8450 : public paf::PhWidget {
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
    Class_000D8450(paf::PhWidget *parent, paf::PhAppear *appear);
    s32 SetRows(s32 count, float h);
    virtual ~Class_000D8450();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8678 is data (vptr = label - 8 + 8) */
class Class_000D8678 : public paf::PhWidget {
public:
    Class_000D8678(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_000D8678();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000D8898 {
public:
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x10];
    void ** unk1E8;
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
    virtual ~Class_000D8898();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8990 is data (vptr = label - 8 + 8) */
class Class_000D8990 : public paf::PhWidget {
public:
    virtual ~Class_000D8990();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8BF8 is data (vptr = label - 8 + 8) */
class Class_000D8BF8 : public Class_000D8898 {
public:
    u8 pad332[0x396];
    s8 unk6C8;
    u8 pad6C9[0x37];
    void **unk700;
    virtual ~Class_000D8BF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8E30 is data (vptr = label - 8 + 8) */
class Class_000D8E30 : public paf::PhWidget {
public:
    virtual ~Class_000D8E30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D8F40 is data (vptr = label - 8 + 8) */
class Class_000D8F40 : public paf::PhWidget {
public:
    Class_000D8F40(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_000D8F40();
    s32 f330;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    float f344;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000D8F40_2 is data (vptr = label - 8 + 8) */
class Class_000D8F40_2 : public paf::PhWidget {
public:
    u8 pad330[0x370 - sizeof(paf::PhWidget)];
    s32 unk370;
    virtual ~Class_000D8F40_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D9150 is data (vptr = label - 8 + 8) */
class Class_000D9150 : public paf::PhWidget {
public:
    s32 f330;
    float f334;
    float f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    float f348;
    Class_000D9150(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_000D9150();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000D93A0 {
public:
    virtual ~Class_000D93A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D9490 is data (vptr = label - 8 + 8) */
class Class_000D9490 : public paf::PhWidget {
public:
    virtual ~Class_000D9490();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000DAFE8 is data (vptr = label - 8 + 8) */
class Class_000DAFE8 {
public:
#if FW_VERSION <= 152
    Class_000DAFE8(s32 priority, s32 stackSize, const char *name);
#endif
    u32 unk4;
    virtual ~Class_000DAFE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000DB140 is data (vptr = label - 8 + 8) */
class Class_000DB140 {
public:
    virtual ~Class_000DB140();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FF5D8 is data (vptr = label - 8 + 8) */
class Class_000FF5D8 {
public:
    s32 unk4;
    Class_000FF5D8();
    virtual ~Class_000FF5D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D0798 is data (vptr = label - 8 + 8) */
class Class_000D0798 : public Class_000FF5D8 {
public:

    virtual ~Class_000D0798();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1E30 is data (vptr = label - 8 + 8) */
class Class_000D1E30 : public Class_000FF5D8 {
public:
    Class_000D1E30();
    virtual ~Class_000D1E30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1E74 is data (vptr = label - 8 + 8) */
class Class_000D1E74 : public Class_000FF5D8 {
public:
    Class_000D1E74();
    virtual ~Class_000D1E74();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000D1EB0 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
struct Dim_13C80;
#endif
class Class_000D1EB0 : public Class_000FF5D8 {
public:
#if FW_VERSION <= 152
    Class_000D1EB0(const Dim_13C80 &size, long n);
    s32 w;
    s32 h;
    long n;
#endif
    virtual ~Class_000D1EB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000FF5D8_2 is data (vptr = label - 8 + 8) */
class Class_000FF5D8_2 {
public:
    virtual ~Class_000FF5D8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FF78C is data (vptr = label - 8 + 8) */
class Class_000FF78C : public Class_000FF5D8 {
public:
    s32 rot;
    Class_000FF78C(int a);
    virtual ~Class_000FF78C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000FF78C_2 is data (vptr = label - 8 + 8) */
class Class_000FF78C_2 : public Class_000FF5D8 {
public:
    virtual ~Class_000FF78C_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000FF78C_3 is data (vptr = label - 8 + 8) */
class Class_000FF78C_3 : public Class_000FF5D8 {
public:
    virtual ~Class_000FF78C_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FF7B0 is data (D_000FF7B0 - 8) */
class Class_000FF7B0 {
public:
    Class_000FF7B0(s32 arg1, s32 arg2);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_000FF7B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FF7CC is data (D_000FF7CC - 8) */
class Class_000FF7CC {
public:
    Class_000FF7CC(s32 arg1, s32 arg2);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_000FF7CC();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00105610 is data (vptr = label - 8 + 8) */
class Class_00105610 : public Class_000D93A0 {
public:
    virtual ~Class_00105610();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_001057D8 is data (vptr = label - 8 + 8) */
class Class_001057D8 : public paf::PhWidget {
public:
    virtual ~Class_001057D8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_001081C8 {
public:
    virtual ~Class_001081C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000DB0D8 is data (vptr = label - 8 + 8) */
class Class_000DB0D8 : public Class_001081C8 {
public:
    virtual ~Class_000DB0D8();
};
#endif

struct D_000E164C_s {
    u8 pad0[0x4];
    s32 unk4;
};

struct D_000E202C_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct D_000E216C_s {
    u8 pad0[0x9C];
    volatile s32 unk9C;
    u8 padA0[0x8];
    volatile s32 unkA8;
};

struct D_000FDAC0_s {
    volatile s32 unk0;
    volatile s32 unk4;
};

struct D_00106F70_s {
    u8 pad0[0x14];
    struct Unk_D_00106F70_s_14 *unk14;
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
    u8 pad102[0x17CE];
    volatile u16 unk18D0;
    u8 pad18D2[0x18];
    volatile s16 unk18EA;
    u8 pad18EC[0x1E];
    volatile s16 unk190A;
    volatile s16 unk190C;
    u8 pad190E[0x1AE];
    struct Unk_D_00106F70_s_1ABC *unk1ABC;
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
    u8 pad4112[0x6C];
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

/* class layouts: fields moved by 4 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_P4 (4)
#else
#define LAYOUT_201_P4 0
#endif

/* class layouts: fields moved by -16 bytes from FW 282 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 282
#define LAYOUT_282_M16 (-16)
#else
#define LAYOUT_282_M16 0
#endif

#ifdef __cplusplus
/* vtable _ZTVN3paf7PhEventE is data (D_000D1940 - 8 in 1.00) */
namespace paf {
}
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

struct Unk_D_000E15A8 {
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

struct Unk_D_000E2220 {
    u8 pad0[0xDC];
    s32 (*open)(void *, const char *, const char *);
    s32 (*unkE0)(void *, s32);
    M2C_UNK (*unkE4)(void *, s32, s32, s32, M2C_UNK);
    s32 (*seek)(void *, s32, s32, s32);
    s32 (*unkEC)(void *, s32);
};

struct Unk_D_000FDB04 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_D_00106F70_s_14 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0xE];
    s16 unk26;
    u8 pad28[0x4];
    s16 unk2C;
};

struct Unk_D_00106F70_s_1ABC {
    u8 pad0[0x2];
    u16 unk2;
};

struct Unk_D_00108A2C {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad6[0x2];
    u16 unk8;
    u8 padA[0x32];
    s16 unk3C;
};

struct Unk_Unk_Unk_func_0005C7E4_0_1E8_20 {
    u8 pad0[0x148];
    s32 unk148;
};

struct Unk_Unk_Unk_scePaf_7116224C_0_1E8_20 {
    u8 pad0[0x194];
    s32 unk194;
};

struct Unk_Unk_func_00013BE4_0_0 {
    u8 pad0[0x18];
    s32 (*unk18)(void *, void *, void *, void *, s32, s32, s32);
};

struct Unk_Unk_func_00038028_0_4 {
    u8 pad0[0x48];
    void *unk48;
};

struct Unk_Unk_func_0005C7E4_0_1E8 {
    u8 pad0[0x20];
    struct Unk_Unk_Unk_func_0005C7E4_0_1E8_20 *unk20;
};

struct Unk_Unk_func_0005C7F4_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_0005C834_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_0005C894_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_0005C8C4_0_1E8 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_000780C0_0_0 {
    u8 pad0[0x10];
    s32 (*unk10)(void *, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_00078134_0_0 {
    u8 pad0[0x18];
    s32 (*unk18)(void *, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_00088DBC_0_1E8 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_Unk_func_00088F94_0_1E8 {
    u8 pad0[0x28];
    s32 unk28;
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

struct Unk_fixedtables_0 {
    u8 pad0[0x4C];
    M2C_UNK * unk4C;
    M2C_UNK * unk50;
    s32 unk54;
    s32 unk58;
};

struct Unk_func_00000950_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000960_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00001118_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000122C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0000221C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000226C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00009424_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_0000A6D0_0 {
#if FW_VERSION < 250
    u8 pad0[0x5C + LAYOUT_150_P4 + LAYOUT_201_P4];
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

struct Unk_func_0000B2F0_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_0000B38C_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_0000CB28_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000CBA8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000CBDC_0 {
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

struct Unk_func_0000CC38_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};

struct Unk_func_0000CC8C_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};

struct Unk_func_0000DDF4_temp_v0 {
    u8 pad0[0x1D];
    s8 unk1D;
};

struct Unk_func_00010E38_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00012A50_0 {
    u8 pad0[0x74];
    s16 unk74;
};

struct Unk_func_00012A94_0 {
    u8 pad0[0x76];
    s16 unk76;
};

struct Unk_func_00012F40_0 {
    s32 unk0;
    u8 pad4[0x11];
    u8 unk15;
    u8 pad16[0x13];
    u8 unk29;
};

struct Unk_func_00013B68_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00013B7C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00013BA4_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00013BB8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00013BE4_0 {
    struct Unk_Unk_func_00013BE4_0_0 *unk0;
    void *unk4;
};

struct Unk_func_00013DA8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00016CF0_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00016D48_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00016DA0_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00016F2C_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00017A78_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00017BB0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00017E18_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00017F50_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0001891C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_0001893C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_0001895C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};

struct Unk_func_00018D50_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00019014_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s8 unk10;
    u8 unk11;
};

struct Unk_func_00019278_0 {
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

struct Unk_func_0001B9F4_0 {
    s8 unk0;
    u8 pad1[0x3];
    M2C_UNK *unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0001B9F4_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001BA3C_0 {
    s8 unk0;
    u8 pad1[0x3];
    M2C_UNK *unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0001BA3C_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001BEF4_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0001CA50_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001DF4C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001DF68_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001DF84_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001E1C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0001E1C8_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001E4F0_0 {
    u8 unk0;
    u8 pad1[0x1F];
    s32 unk20;
    u8 pad24[0x1C];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct Unk_func_0001E8B4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E8D0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E8EC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E908_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E924_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E940_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001F488_0 {
    u8 pad0[0x4D0];
    s32 unk4D0;
};

struct Unk_func_00020020_0 {
    u8 pad0[0x400];
    s32 unk400;
    s32 unk404;
    s32 unk408;
};

struct Unk_func_0002003C_0 {
    u8 pad0[0x408];
    s32 unk408;
};

struct Unk_func_00020050_0 {
    u8 pad0[0x42C];
    s32 unk42C;
};

struct Unk_func_00020070_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00020094_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000200B4_1 {
    u8 pad0[0xE8];
    s32 unkE8;
};

struct Unk_func_000200F4_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00020114_1 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_00020134_1 {
    u8 pad0[0x19];
    u8 unk19;
};

struct Unk_func_00020154_1 {
    u8 pad0[0x1B];
    u8 unk1B;
};

struct Unk_func_00020174_1 {
    u8 pad0[0x1C];
    u8 unk1C;
};

struct Unk_func_00020194_1 {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct Unk_func_0002039C_1 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x50];
    s32 unk5C;
    u8 pad60[0x4];
    u8 unk64;
};

struct Unk_func_000203D4_1 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x54];
    s32 unk60;
    u8 unk64;
};

struct Unk_func_0002040C_1 {
    u8 pad0[0x1D];
    u8 unk1D;
};

struct Unk_func_00020FCC_0 {
    u8 pad0[0x42C];
    s32 unk42C;
};

struct Unk_func_00021054_0 {
    u8 pad0[0x600];
    s32 unk600;
    s32 unk604;
    s32 unk608;
};

struct Unk_func_00021064_0 {
    u8 pad0[0x600];
    s32 unk600;
};

struct Unk_func_00022B5C_0 {
    u8 pad0[0x558];
    s32 unk558;
};

struct Unk_func_00023A7C_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_00023A94_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_00023AAC_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_00023AD8_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_00029694_0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_000296C0_0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_000296EC_0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_0002D0C8_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0002DE84_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0002E840_0 {
    u8 pad0[0x5EC];
    s32 unk5EC;
};

struct Unk_func_0002EADC_0 {
    u8 pad0[0x620];
    s32 unk620;
    s32 unk624;
};

struct Unk_func_0002EAE8_0 {
    u8 pad0[0x430];
    s32 unk430;
};

struct Unk_func_0002EAF8_0 {
    u8 pad0[0x430];
    s32 unk430;
    u8 pad434[0xB3];
    u8 unk4E7;
};

struct Unk_func_00033A7C_0 {
    s32 unk0;
    void * unk4;
};

struct Unk_func_00033A88_0 {
    u8 pad0[0x4];
    M2C_UNK * unk4;
};

struct Unk_func_00033AC0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00033AC8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000350D4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000350D4_temp_v1 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00038028_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00038028_0_4 *unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00038028_temp_v1 {
    s32 unk0;
    u8 pad4[0xC];
    M2C_UNK (*unk10)(s32, s32);
};

struct Unk_func_00038028_temp_v1_2 {
    s32 unk0;
    u8 pad4[0xC];
    M2C_UNK (*unk10)(s32, s32);
};

struct Unk_func_000380A4_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x24];
    s32 unk2C;
};

struct Unk_func_0003889C_0 {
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

struct Unk_func_0003889C_1 {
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

struct Unk_func_0003960C_0 {
    u8 pad0[0x1E4];
    s32 unk1E4;
    u16 unk1E8;
    u8 unk1EA;
};

struct Unk_func_0003965C_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
    u16 unk1F0;
    u8 unk1F2;
};

struct Unk_func_0003D5A4_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_0003FEF8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00040774_0 {
    u8 pad0[0x1B8];
    s32 unk1B8;
};

struct Unk_func_000408D0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00040B40_0 {
    u8 pad0[0x18];
    s8 unk18;
};

struct Unk_func_00040B54_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_00040B94_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_00040BBC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_0004177C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0004177C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000421A8_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_00044510_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00044A7C_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00044A7C_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000452E0_0 {
    u8 pad0[0x8C];
    void **unk8C;
};

struct Unk_func_00047288_0 {
    u8 pad0[0xE4];
    s32 unkE4;
};

struct Unk_func_00047530_0 {
    u8 pad0[0xD8];
    s32 unkD8;
};

struct Unk_func_00047BD8_0 {
    u8 pad0[0xEC];
    M2C_UNK * unkEC;
};

struct Unk_func_00047FC0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00048010_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00048060_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00048060_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00048DE8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00048DF8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004B880_0 {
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
struct Unk_func_0004BE34_0 {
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
struct Unk_func_0004BE34_0 {
    u8 pad0[0x188];
    s32 unk188;
};
#endif

struct Unk_func_0004C7A0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004D058_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0004D058_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0004D3B4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004D3C4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004F5D4_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x8];
    u32 unk10;
    u32 unk14;
    u8 pad18[4];
    u32 unk1C;
    u32 unk20;
};

struct Unk_func_0004FF24_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x38];
    u8 unk44;
};

struct Unk_func_00050144_0 {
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

struct Unk_func_00050144_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0005045C_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_0005045C_var_v0 *unk4;
};

struct Unk_func_0005045C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000504B4_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000504B4_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Cnt_9F8B8 {
    u8 pad0[0x34];
    u16 n;
};
struct Own_9F8B8 {
    u8 pad0[0x48];
    struct Cnt_9F8B8 *cnt;
};
struct Obj_9F8B8 {
    u8 flag;
    u8 pad1[3];
    struct Own_9F8B8 *owner;
};

struct Unk_func_0005059C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005106C_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0005106C_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000510D4_0 {
    M2C_UNK *unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00051128_0 {
    M2C_UNK *unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00055A8C_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00055AE8_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00055AF4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00055B10_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00055B44_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000573C8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005A974_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005A9E8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005ACE4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005AD50_0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005BF74_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_0005C7C8_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_0005C7E4_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_0005C7E4_0_1E8 *unk1E8;
};

struct Unk_func_0005C7F4_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_0005C7F4_0_1E8 *unk1E8;
};

struct Unk_func_0005C834_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_0005C834_0_1E8 *unk1E8;
};

struct Unk_func_0005C894_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_0005C894_0_1E8 *unk1E8;
};

struct Unk_func_0005C8C4_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_0005C8C4_0_1E8 *unk1E8;
};

struct Unk_func_0005D398_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
    u8 pad332[0x2];
    s8 unk334;
};

struct Unk_func_0005D398_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_000610F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00061368_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0006158C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_00062764_0 {
    u8 pad0[0x6C8];
    s8 unk6C8;
};

struct Unk_func_00062968_0 {
    u8 pad0[0x700];
    void **unk700;
};

struct Unk_func_000629B4_0 {
    u8 pad0[0x700];
    void **unk700;
};

struct Unk_func_000629FC_0 {
    u8 pad0[0x700];
    void **unk700;
};

struct Unk_func_0006598C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000659DC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00065A2C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00066414_0 {
    M2C_UNK * unk0;
    u8 pad4[0x36C];
    s32 unk370;
};

struct Unk_func_00066450_0 {
    M2C_UNK * unk0;
    u8 pad4[0x36C];
    s32 unk370;
};

struct Unk_func_000670A0_0 {
    u8 pad0[0x554];
    s32 unk554;
};

struct Unk_func_000672F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00068E5C_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_0006996C_0 {
    u8 pad0[0x332];
    u8 unk332;
    u8 pad333[0x105];
    s32 unk438;
    u8 pad43C[0x17C];
    s32 unk5B8;
};

struct Unk_func_0006A0D0_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_0006A0F4_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_0006A118_0 {
    u8 pad0[0x334];
    s8 unk334;
    s8 unk335;
};

struct Unk_func_0006A140_0 {
    u8 pad0[0x334];
    s8 unk334;
    s8 unk335;
};

struct Unk_func_0006A168_0 {
    u8 pad0[0x334];
    s8 unk334;
};

struct Unk_func_0006BD2C_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_0006BD64_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_func_0006BE14_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_0006BEA0_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
};

struct Unk_func_00071BF8_0 {
    u8 pad0[0x1E8];
    void ** unk1E8;
};

struct Unk_func_00071E74_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00071E74_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00071EDC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00071EDC_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0007286C_0 {
    u8 pad0[0x24];
    void ** unk24;
};

struct Unk_func_00074830_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
    u8 padC[0x10];
    u8 unk1C;
    u8 pad1D[0x3];
    s32 unk20;
};

struct Unk_func_00074A04_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074A20_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074A3C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074A58_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074A74_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074A90_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074AAC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074AC8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00074B34_0 {
    u8 pad0[0x1C];
    struct Unk_func_0004BE34_0 *unk1C;
    void * unk20;
};

struct Unk_func_00075460_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_000780C0_0 {
    struct Unk_Unk_func_000780C0_0_0 *unk0;
    u8 pad4[0x18];
    s32 unk1C;
};

struct Unk_func_00078134_0 {
    struct Unk_Unk_func_00078134_0_0 *unk0;
    u8 pad4[0x18];
    s32 unk1C;
};

struct Unk_func_000781A8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000782CC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078300_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078334_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078368_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0007839C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078408_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078450_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000785E4_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078644_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000786AC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000786E0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078714_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000787D0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00078800_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000813F0_0 {
    u8 pad0[0x14F0];
    s32 unk14F0;
    s32 unk14F4;
    s32 unk14F8;
    s32 unk14FC;
};

struct Unk_func_000813F0_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000883DC_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_000884E8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000884E8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00088534_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00088554_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00088DBC_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_00088DBC_0_1E8 *unk1E8;
};

struct Unk_func_00088F94_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_func_00088F94_0_1E8 *unk1E8;
};

struct Unk_func_000893C0_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_0008982C_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_000898F0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000899A8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000899CC_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00089C44_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00089C84_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00089CFC_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00089D68_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00089E34_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00089E7C_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00089EFC_0 {
    s32 unk0;
    s32 (*unk4)(s32);
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0008A21C_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_0008A244_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_0008A314_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0008D8D0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x64];
    s32 unk68;
    u8 unk6C;
};

struct Unk_func_0008D93C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x64];
    s32 unk68;
    u8 unk6C;
};

struct Unk_func_0008DD88_0 {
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

struct Unk_func_0008F824_0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x4];
    s16 unk40;
    u8 pad42[0xE];
    s32 unk50;
    s16 unk54;
};

struct Unk_func_00090B04_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00090B04_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0009166C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x18];
    s32 unk38;
};

struct Unk_func_00091810_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0009182C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_000935E4_0 {
    u8 pad0[0x78];
    s32 unk78;
    s32 unk7C;
};

struct PafImeUiOps {
    u8 pad0[0xD84];
    M2C_UNK (*unkD84)(void *);
    M2C_UNK (*unkD88)(void *);
    u8 padD8C[0x4];
    M2C_UNK (*unkD90)(void *);
    u8 padD94[0x4];
    M2C_UNK (*unkD98)(void *);
};

struct Unk_func_0009363C_0 {
    u8 pad0[0x78];
    struct PafImeUiOps **unk78;
    struct PafImeUiOps **unk7C;
};

struct Unk_func_0009363C_temp_a0 {
    u8 pad0[0xD88];
    M2C_UNK (*unkD88)(void *);
};

struct Unk_func_0009369C_0 {
    u8 pad0[0x78];
    struct PafImeUiOps **unk78;
    struct PafImeUiOps **unk7C;
};

struct Unk_func_0009369C_temp_a0 {
    u8 pad0[0xD90];
    M2C_UNK (*unkD90)(void *);
};

struct Unk_func_000936C8_0 {
    u8 pad0[0x78];
    struct PafImeUiOps **unk78;
    struct PafImeUiOps **unk7C;
};

struct Unk_func_000936C8_temp_a0 {
    u8 pad0[0xD98];
    M2C_UNK (*unkD98)(void *);
};

struct Unk_func_00095D98_0 {
    s32 unk0;
    u8 pad4[0x4];
    M2C_UNK (*unk8)(M2C_UNK, void *);
};

struct Unk_func_00095E08_temp_a0 {
    u8 pad0[0xF8];
    M2C_UNK (*unkF8)(void *);
};

struct Unk_func_00096188_0 {
    u8 pad0[0x600];
    s32 unk600;
    s32 unk604;
    s32 unk608;
    s32 unk60C;
};

#ifdef __cplusplus
struct PafWidgetAppearVt {
    u8 pad0[0x10];
    int (*v10)(void *, paf::PhEvent *);
    int (*v14)(void *, paf::PhEvent *);
    u8 pad18[0x10];
    int (*v28)(void *, paf::PhEvent *);
    int (*v2C)(s32, int, bool);
    s32 (*v30)(s32, s32, s32);
    s32 (*v34)(s32);
    s32 (*v38)(s32);
    int (*v3C)(s32, int, int, bool);
    s32 (*v40)(s32, s32, s32, s32);
    s32 (*v44)(s32, s32, s32, float);
    s32 (*v48)(s32, s32, s32, void *);
    s32 (*v4C)(s32, s32, bool *);
    s32 (*v50)(s32, s32, s32 *);
    s32 (*v54)(s32, s32, float *);
    s32 (*v58)(s32, s32, void *);
    s32 (*v5C)(s32, s32, s32, bool *);
    s32 (*v60)(s32, s32, s32, s32 *);
    s32 (*v64)(s32, s32, s32, float *);
    s32 (*v68)(s32, s32, s32, void *);
    void (*v6C)(s32, vec4 const &);
    int (*v70)(s32, paf::SurfaceRCPtr<paf::Surface> const &, int);
    u8 pad74[0x4];
    s32 (*v78)(void *);
    u8 pad7C[0x10];
    void (*v8C)(s32);
};

struct PafSTextObj {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0xF4];
    float unk130;
    u8 pad134[0x10 + LAYOUT_150_P4];
    s32 unk144;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u8 pad148[0x8];
#else
    u8 pad148[0x8 - LAYOUT_150_P4];
#endif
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

struct PafWidgetAppear {
    struct PafWidgetAppearVt *vt;
    u8 pad4[0x18];
    struct PafSTextObj *stext;
};

struct PafWidgetLayout {
    struct PafWidgetAppearVt *vt;
    u8 pad4[0x10];
    u32 flags14;
    u8 pad18[0x1D0];
    struct PafWidgetAppear *appear;
};
#endif

struct PafIvec4 {
    s32 x, y, z, w;
};

struct PafRectObj {
    u8 pad0[0x20];
    s32 x, y, z, w;
};

struct PafAppearItem24Sub {
    u8 pad0[0xC];
    s8 fC;
};
struct PafAppearItem24 {
    s32 w[9];
    struct PafAppearItem24Sub *f24;
};
struct PafAppearB60 {
    u8 pad0[0xB60];
    float unkB60;
};
struct PafAppearE60 {
    u8 pad0[0xE60];
    float unkE60;
    float unkE64;
};
struct PafCameraLayout {
    u8 pad0[0x330];
    float unk330;
    float unk334;
    float unk338;
};
#ifdef __cplusplus
struct PafFocusVt {
    u8 pad0[0xB8 + LAYOUT_201_P4];
    s32 (*SetFocus)(void *, void *, s32);
};
struct PafClockLayout : public paf::PhWidget {
    s32 unk330;
    u8 pad334[0x20];
    s32 unk354;
    s32 unk358;
    s32 unk35C;
    s32 unk360;
    s32 unk364;
    u8 pad368[0x60 + LAYOUT_150_P4];
    struct PafFocusVt **unk3C8;
};
struct PafIPAddrLayout {
    u8 pad0[0x338];
    s32 unk338[4];
    u8 pad348[0x48];
    paf::PhNumSpin *unk390[4];
};
#endif
struct PafArrayHeader {
    void *data;
    s32 count;
    s32 cap;
};
struct PafSpin334 {
    u8 pad0[0x334];
    s32 unk334;
};
struct PafSlot8 {
    u8 pad0[0x8];
    s32 unk8;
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
    u8 pad0[0x334];
    float unk334;
    u8 pad338[0xC];
    float unk344;
    float unk348;
    u8 pad34C[0xC];
    float unk358;
};
struct PafLockCount {
    u8 pad0[0x14];
    s32 unk14;
};
struct PafRefCountObj {
    u8 pad0[0x1C];
    s32 unk1C;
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

struct PafTextAppearVtbl {
    u8 pad0[0x14];
    s32 (*unk14)(struct PafTextAppear *, s32, float);
};

struct PafTextAppear {
    struct PafTextAppearVtbl *vptr;
    s32 owner;
    M2C_UNK *renderVptr;
#if FW_VERSION >= 282
    u8 padC[0x14];
#else
    u8 padC[0x10];
#endif
    s32 stext;
    u8 owned;
    u8 pad21[0x63];
    s32 unk84;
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

struct PafHandlerVt201 {
    u8 pad0[0x14 + LAYOUT_201_P4];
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

struct PafMenuListVt {
    u8 pad0[0x68];
    M2C_UNK (*v68)(void **, s32, s32);
    M2C_UNK (*v6C)(void **, s32, s32);
    M2C_UNK (*v70)(void **, s32);
    M2C_UNK (*v74)(void **, s32, s32);
    u8 pad78[0x4];
    M2C_UNK (*v7C)(void *, M2C_UNK, M2C_UNK, s32);
    u8 pad80[0x28];
    s32 (*vA8)(void **, s32, s32);
    u8 padAC[0x4];
    s32 (*vB0)(void **, s32, s32);
    u8 padB4[0x4];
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

struct PafJpegState {
    u8 pad0[0x3A];
    s16 unk3A;
};

struct PafJpegDecObj {
    u8 pad0[0xDB4];
    struct PafJpegState *stateDB4;
    u8 padDB8[4];
    s32 unkDBC;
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

struct PafGeStall {
    u8 pad0[0x4];
    void *stall;
};

struct PafVec4F {
    float x, y, z, w;
};

struct PafVtable8 {
    u8 pad0[0x8];
    M2C_UNK (*v8)(void **);
};

struct PafWidgetFlags10 {
    u8 pad0[0x10];
    u32 flags10;
};

struct PafWidget80 {
    u8 pad0[0x80];
    s32 unk80;
    u8 pad84[0xC];
    s32 unk90;
    u8 pad94[0x54];
    float unkE8;
};

#ifdef __cplusplus
struct PafWidgetVt50 {
    u8 pad0[0x50];
    void (*v50)(s32, vec4 const &);
    u8 pad54[0x58];
    int (*vAC)(void *, paf::SurfaceRCPtr<paf::Surface> *, int);
};
#endif

struct PafWidgetVt94 {
    u8 pad0[0x94 + LAYOUT_201_P4];
    M2C_UNK (*v94)(void **, M2C_UNK, u8 *);
};

struct PafSurfHolder34 {
    M2C_UNK *vtable;
    u8 pad4[0x30];
    void *sub34;
};

struct PafSpinObj {
    u8 pad0[0x330];
    float f330;
    float f334;
    float f338;
};

struct PafMemHooks {
    s32 f[7];
};

struct PafSurfInfo {
    void *ptr0;
    u8 pad4[0x10];
    s32 unk14;
    u8 pad18[0x4];
    u32 unk1C;
    u32 unk20;
    s32 sema24;
    u8 pad28[0x8];
    s8 unk30;
};

struct PafMiconRes {
    u8 pad0[0x8];
    s32 unk8;
};

struct PafMiconColor {
    u8 pad0[0x50];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
};

struct PafMemHooks5 {
    s32 f[5];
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
    u8 pad4[0x10];
    s32 val14;
    u8 pad18[0x4];
    struct PSJSRefObj *ref1C;
    u8 pad20[0x4];
    s32 val24;
};

struct PSJSVec {
    s32 data;
    s32 count;
    s32 cap;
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

struct PafViewObj201 {
    u8 pad0[0x5C + LAYOUT_150_P4 + LAYOUT_201_P4];
    s32 unk5C;
    u8 pad60[0x180];
    s32 unk1E0;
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

struct PafCond {
    s32 *sema;
    u32 evflag;
};

struct PafCritSec {
    u32 evflag;
    s32 unk4;
    s32 unk8;
};

struct PafThreadObj {
    M2C_UNK *vtable;
    s32 thid;
    u8 pad8[0x74];
    s32 evflag;
    u8 unk80;
};

struct PafSurfaceObj {
    u8 pad0[0x8];
    u32 mode8;
    s32 bppShift;
    u8 pad10[0x8];
    s32 width;
    s32 height1C;
    s32 unk20;
    u8 swizzle;
    u8 pad25[0x1B];
    s32 pitch;
    s32 unk44;
    s32 height;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
    s32 buf;
    s32 alignShift;
    u8 pad68[0x10];
    s32 unk78;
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

struct PafJpegCtx {
    u8 pad0[0x408];
    s32 unk408;
    u8 pad40C[0x8];
    s32 unk414;
};

struct PafSemaPool {
    u8 pad0[0x18 + LAYOUT_150_P8];
    s32 sema;
};

struct PafDListNode {
    struct PafDListNode *next;
    struct PafDListNode *prev;
};

#ifdef __cplusplus
struct PafAppearPrim20 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
};
#endif

struct PafTimerTarget {
    u8 pad0[0x130];
    float unk130;
};

struct PafTimerOwner {
    u8 pad0[0x1C];
    struct PafTimerTarget *unk1C;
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
    void Method_0007B728();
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
    M2C_UNK (*free_fn)(s32);
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
};

struct PafFontEntry {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
    u8 pad2C[0x4];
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

struct Unk_func_0009655C_0 {
    u8 pad0[0xDBC];
    struct PafImeCtx *unkDBC;
};

struct Unk_func_00096620_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_0009665C_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000966A4_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000966EC_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_0009671C_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000968B0_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000968E0_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00096910_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00096940_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_00096970_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000969A0_0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
};

struct Unk_func_000AB0A0_temp_s0 {
    u8 pad0[0x4];
    s16 unk4;
    u8 pad6[0x22];
    s16 unk28;
    u8 pad2A[0x2];
    s32 unk2C;
};

struct Unk_func_000B6348_0 {
    u8 pad0[0x4];
    struct Unk_func_000B6348_temp_s0 *unk4;
};

struct Unk_func_000B6348_temp_s0 {
    u8 pad0[0x3A74];
    s32 unk3A74;
};

struct Unk_func_000B924C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000B9F98_0 {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad7[0x1];
    u8 unk8;
};

struct Unk_func_000BAED0_0 {
    struct Unk_func_000BAED0_temp_a0 *unk0;
    s32 unk4;
    u8 pad8[0x1CB0];
    u16 unk1CB8;
};

struct Unk_func_000BAED0_temp_a0 {
    u8 pad0[0xE];
    u16 unkE;
};

struct Unk_func_000BB198_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 (*unkC)(s32, M2C_UNK);
};

struct Unk_func_000BB97C_0 {
    u8 pad0[0x1F80];
    s32 unk1F80;
};

struct Unk_func_000BB99C_0 {
    u8 pad0[0x1F80];
    s32 unk1F80;
};

struct Unk_func_000BBE64_0 {
    u8 pad0[0x3C60];
    u16 unk3C60;
};

struct Unk_func_000BFC78_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000C043C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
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

struct Unk_scePaf_1B043852_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_scePaf_224C33F0_0 {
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

struct Unk_scePaf_409E25A3_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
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

struct Unk_scePaf_6141934B_0 {
    u8 pad0[0x700];
    s32 unk700;
};

struct Unk_scePaf_680513D9_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_scePaf_6C6979F0_0 {
    u8 pad0[0x98];
    s32 unk98;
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

struct Unk_scePaf_79F4AE65_0 {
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

struct Unk_scePaf_BFFAEE83_0 {
    u8 pad0[0x1E8];
    struct Unk_Unk_scePaf_BFFAEE83_0_1E8 *unk1E8;
};

struct Unk_scePaf_C07B7162_0 {
    u8 pad0[0x1E8];
    s32 unk1E8;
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

struct Unk_scePaf_CAF05F1D_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_scePaf_D1EE972C_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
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

struct Unk_scePaf_EB346F51_0 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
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

struct Unk_vt_func_00042E4C_arg0 {
    u8 pad0[0x14 + LAYOUT_201_P4];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_000452E0_temp_a0 {
    u8 pad0[0x94 + LAYOUT_201_P4];
    M2C_UNK (*unk98)(void **, M2C_UNK, void *);
};

struct Unk_vt_func_00055CE4_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_00055D08_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_00055D2C_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00055D74_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00055D98_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_00055DBC_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_00062968_temp_v0 {
    u8 pad0[0x6C];
    M2C_UNK (*unk6C)(void **, s32, s32);
    M2C_UNK (*unk70)(void **, s32, s32);
};

struct Unk_vt_func_000629B4_temp_v0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **, s32);
    M2C_UNK (*unk74)(void **, s32);
};

struct Unk_vt_func_000629FC_temp_v0 {
    u8 pad0[0x74];
    M2C_UNK (*unk74)(void **, s32, s32);
    M2C_UNK (*unk78)(void **, s32, s32);
};

struct Unk_vt_func_00066E74_arg0 {
    u8 pad0[0x5C + LAYOUT_201_P4];
    M2C_UNK (*unk60)(void **);
};

struct Unk_vt_func_0006BD64_temp_v1 {
    u8 pad0[0x84];
    s32 (*unk84)(void **);
};

struct Unk_vt_func_00071BF8_temp_v1 {
    u8 pad0[0x84];
    s32 (*unk84)(void **);
};

struct Unk_vt_func_0007286C_temp_a0 {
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

struct B7W { u8 p[0x32]; u8 f; };

typedef void (*func_ptr)(void);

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

struct Unk_func_0003191C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000D0EE0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E9100_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

#ifdef __cplusplus
class PSJSValueImpl;
/* name -> value tree; name guessed (see paf) */
class PSJSAttrMap {
public:
    void *root;
    s32 unk4;
    s32 unk8;
    inline PSJSAttrMap();
    ~PSJSAttrMap();
};
struct PSJSValueListNode {
    PSJSValueListNode *prev;
    PSJSValueListNode *next;
    PSJSValueImpl *value;
};
extern "C" void func_00013CF4(void *, void *);
/* circular list of PSJSValueImpl references; name guessed */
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
    ~PSJSValueArray();
    void Resize(s32);
};
#endif

#ifdef __cplusplus
enum Locale {};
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
/* paf's array container (data, count); its inline operator[] puts the base first in the address add */
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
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
}
namespace paf { enum OpResizeType {}; enum ImageFormat {}; }
namespace paf {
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
/* timer parameters (vtable _ZTVN3paf7PhTimerE is data: D_000D7F58 - 8 in 1.00; its destructor is
   inline, the key function is the third virtual, its key function) */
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
class vec4;
class psjsvector {
public:
    enum ELEMENT_TYPE {};
    psjsvector(unsigned int, float *);
    psjsvector(unsigned int, float *, ELEMENT_TYPE *);
};
class psjsstring_impl;
class psjsstring;
class psjsname;
namespace paf { class SurfacePool; }
namespace paf { class PhSRender; }
namespace paf { class PhEvent; }
class PSJSValueImpl;
class PSJSValue;
class PSJSObject;
enum ToPrimitiveHint {};
class PSJSFile;
class PSJSContext;
class PSJSAPIEntry;
struct ScriptContext;
class PSJSContext {
public:
    ScriptContext *impl;
    PSJSContext();
    PSJSContext(PSJSContext const &);
    ~PSJSContext();
    void operator=(PSJSContext const &);
    void *SetUserData(void*);
#if FW_VERSION < 200
    int RegistGlobal(char const*, PSJSValueImpl*);
#else
    void RegistGlobal(char const*, PSJSValueImpl*);
#endif
    void *GetUserData() const;
    void Load(PSJSFile const*);
    void RegistStandard();
    void RegistMethodToObj(PSJSValue&, PSJSAPIEntry const*);
    void RegistExtensionVector();
    void FindGlobal(char const*) const;
    void SetException(PSJSValue const&);
    void RegistGlobal(char const*, int);
    void SetHeapIsEmptyCallback(void (*)(void*), void*);
    void SetStdOutCallback(void (*)(unsigned short const*, int, void*), void*);
    void SetStdErrCallback(void (*)(unsigned short const*, int, void*), void*);
    void SetExecMonitorCallback(unsigned int, bool (*)(bool, void*), void*);
};
class PSJSError {
public:
    void IsSubClass(unsigned short const*) const;
};
class PSJSExec {
public:
    int FinalizeExecSync();
    int RegistExec(void (*)(void*, void*, void*, bool), void*, void*, void*, bool);
    int Resume(void (*)(void*, void*, void*, bool), void*, void*, void*);
    int RegistFinalExecWithClearSync(void (*)(void*, void*, void*, bool), void*, void*, void*);
    int RegistExecTopPriority(void (*)(void*, void*, void*, bool), void*, void*, void*, bool);
    int Suspend(void (*)(void*, void*, void*, bool), void*, void*, void*);
};
class PSJSHeap {
public:
    PSJSHeap();
    PSJSHeap(void *, unsigned int);
    ~PSJSHeap();
    static void *private_malloc(unsigned int);
    static void private_free(void*);
};
class PSJSValue {
public:
    PSJSValueImpl *impl;
    static void *operator new(unsigned int, void *);
    static void *operator new[](unsigned int);
    static void operator delete[](void *);
    ~PSJSValue();
    void SetAttr(psjsname const&, PSJSValue const&);
#if FW_VERSION <= 152
    bool ToBool() const;
    int ToInt32() const;
    bool GetAttr(PSJSContext const&, psjsname const&, PSJSValue*) const;
#else
    void ToBool() const;
    void ToInt32() const;
    int GetAttr(PSJSContext const&, psjsname const&, PSJSValue*) const;
#endif
    int IsClass(unsigned short const*) const;
    float ToFloat() const;
#if FW_VERSION == 282
    void ToString() const;
#else
    psjsstring ToString() const;
#endif
#if FW_VERSION <= 152
    unsigned int ToUint32() const;
#else
    void ToUint32() const;
#endif
    void Assign(PSJSContext const&, PSJSValueImpl*);
    void SetPrototype(PSJSValue const&);
#if FW_VERSION < 200
    int IsSubClass(unsigned short const*) const;
#else
    void IsSubClass(unsigned short const*) const;
#endif
    void ToNumber(PSJSContext const&) const;
    void TypeToPsjsstring(PSJSValueType);
    void operator=(PSJSValueImpl*);
    void operator=(PSJSValue const&);
    PSJSValue() : impl(0) {}
    inline PSJSValue(PSJSValueImpl *p);
    inline PSJSValue(PSJSValue const &o);
    inline PSJSObject *GetObject() const;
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
class PSJSObject {
public:
    /* vtable _ZTV10PSJSObject is data (D_000FEF30 - 8 in 1.00); destructor inline */
    PSJSObject(PSJSContext const&);
    virtual ~PSJSObject() {}
    virtual int IsClass(unsigned short const*) const;           /* func_0002B094 in 1.00 (name guessed) */
    virtual int IsSubClass(unsigned short const*) const;
    PAF_VSLOT(10);                                              /* func_0002B0BC in 1.00 */
#if FW_VERSION < 200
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
#if FW_VERSION <= 152
    virtual void DelAttr(psjsname const&);
    virtual bool GetAttr(int, PSJSValue*) const;
    virtual void SetAttr(int, PSJSValue const&);
    virtual void DelAttr(int);
#else
    virtual int DelAttr(psjsname const&);
    virtual int GetAttr(int, PSJSValue*) const;
    virtual void SetAttr(int, PSJSValue const&);
    virtual int DelAttr(int);
#endif
    static void operator delete(void *);
    void DecRef() { if (--unk4 <= 0) delete this; }
    s32 unk4;
    PSJSAttrMap attrs;
    PSJSValue proto;
    PSJSContext const *context;
    static void *operator new(unsigned int);
    s32 GetAttrLength(psjsname const *, PSJSValue *);
    PSJSValue DefaultValueArray(int);
    void PushElem(PSJSValue const *);
    PSJSValue DefaultValueBool(int);
    PSJSValue DefaultValueNumber(int);
    PSJSValue DefaultValueString(int);
    void SetAttrProp1(psjsname const *, PSJSValue const *);
    void DelAttrProp1(psjsname const *);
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
class PSJSPage {
public:
    int IsOpen() const;
};
class PSJSPageTable {
public:
    void PageCloseAll(paf::View*);
};
class PSJSValueImpl {
public:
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
    static PSJSValueImpl *NewFromPool(PSJSContext const&, PSJSObject*);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, psjsstring const&);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, float);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, int);
    int DecRef();
    void NewFromPool(PSJSContext const&, psjsvector const&);
    static PSJSValueImpl *NewFromPool(PSJSContext const&, bool);
#if FW_VERSION < 200
    static PSJSValueImpl *NewFromPool(PSJSContext const&, PSJSValueType);
#else
    void NewFromPool(PSJSContext const&, PSJSValueType);
#endif
};
void func_0000E794(void *arg0, void *arg1);
inline PSJSValueList::PSJSValueList() { int tmp[2]; func_00013CF4(this, tmp); }
inline PSJSAttrMap::PSJSAttrMap() { int cmp[2]; func_0000E794(this, cmp); }
inline PSJSValue::PSJSValue(PSJSValueImpl *p) : impl(p) { if (p) p->refCount++; }
inline PSJSValue::PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
inline PSJSObject *PSJSValue::GetObject() const {
    if (impl && impl->type == 9) return impl->obj;
    return 0;
}
extern "C++" {
namespace paf {
    void Sleep(int);
}
}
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
    struct Vec28 : Unk_func_00000960_0 { Vec28(); };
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
    void SetLocale(Locale);
#if FW_VERSION <= 152
    int Run(int);
#endif
};
}
#if FW_VERSION <= 152
struct Dim_13C80;
struct Img_13C80;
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
    s32 SetSizes(const struct Img_13C80 *info);        /* image planes */
    s32 SetCLUTSizes(const struct Img_13C80 *info);    /* palette planes */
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
#if FW_VERSION <= 152
    struct ImageBuffer {
        void *a;
        void *b;
    };
    ~Image();
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    s32 ClearEdgeAlpha();
    int SetClip(const paf::ImageRect &);
    int SetSubRect(const paf::ImageRect &);
#endif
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
    s32 SetCancelFunc(bool (*)(void*), void*);
    int UnLoad();
#if FW_VERSION <= 152
    int Load(bool);
#endif
    int SetExtent(paf::ImageExtent const&, paf::OpResizeType);
    s32 Rotation90(int);
#if FW_VERSION <= 152
    static Image *OpenGIM(void*, unsigned int);
#else
    static void OpenGIM(void*, unsigned int);
#endif
    paf::ImageExtent GetOriginalExtent() const;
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
    paf::ImageRect subRect;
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
/* a spin whose values are labels (name inferred; the AM/PM field of PhClock) */
class PhLabelSpin : public PhSpin {
public:
    PhLabelSpin(PhWidget *parent, PhAppear *appear);
    int SetCount(int count, bool loop);
    u8 unk674[4];
    struct { void **data; u32 count; u32 cap; s32 unkC; } labels;   /* 0x678 */
    u8 unk688[8];
};
class PhClock : public PhWidget {
public:
    struct datetime_t { u16 year; u8 month, day, hour, min, sec, pad; };
    PhClock(PhWidget *parent);
    int Create(const datetime_t *time, u32 flags, const PafWStr &am, const PafWStr &pm, int dateFormat, int timeFormat,
               float interval);
    virtual ~PhClock();
    s32 WidgetType();
    s32 GetTime(datetime_t &);
    s32 SetTime(datetime_t const &);
    int SetDateFormat(int);
    void SetFormat(int, int);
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
    void SetShadowRender(paf::PhSRender*);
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
    PhLabelSpin *ampm;
};
#else
class PhClock {
public:
    PhClock(PhWidget *);
    struct datetime_t { s16 year, month, day, hour; };
    s32 WidgetType();
    void GetTime(datetime_t &);
    void SetTime(datetime_t const &);
    void SetFormat(int, int);
    void SetShadowRender(paf::PhSRender*);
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
    void GetChannels() const;
    void GetRepeat() const;
    void GetVolume() const;
    void GetLoop() const;
    void GetWidth() const;
    void GetHeight() const;
    void GetTime() const;
    void Play();
    void Stop();
    void SetBGColor(vec4 const&);
    void SetChannels(int);
    void SetRepeat(int);
    void SetVolume(float);
    void SetLoop(float, float);
    void Enable(int, bool);
    void IsPlaying(int) const;
    void IsEnabled(int) const;
};
}
namespace paf {
class PhModel {
public:
    PhModel(PhWidget *, PhAppear *);
    void WidgetType();
    void SetPatchDivide(int);
    void SetModel(void*, int);
    void SetCurrentMotion(int, float);
    void GetMotionCount() const;
    void GetFrame() const;
    void SetFrameLoop(float, float);
    void SetFrameRepeat(int);
    void SetFrame(float);
    void SetFrameRate(float);
    void GetCurrentMotion() const;
    void SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const&, int);
    void SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const&, int, float);
    void GetTextureImage(paf::SurfaceRCPtr<paf::Surface>&, int) const;
    void GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>&, int) const;
};
}
namespace paf {
}
namespace paf { class PhFontStyle; }
namespace paf {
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
#if FW_VERSION == 100
    PhXmList(PhWidget *parent, PhAppear *appear);
#endif
    virtual ~PhXmList();
    s32 WidgetType();
    s32 SetItemType(int, int);
    s32 SetItemNum(int);
    void ScrollUp(float, paf::PhEvent*);
    void ScrollDown(float, paf::PhEvent*);
    s32 SetKeyMask(int);
    void FocusIn(float);
#if FW_VERSION >= 150 && FW_VERSION < 200
    void SetInsertedItemPos(int, int);
#endif
    int Redraw(int);
    int SetArrowAlpha(float, float, float);
    void ArrowMove(vec4 const&, float, float);
    void DeleteItem(int, float);
    void DeleteItem_timer(int);
    void InsertItem(int);
    void UpdateItems();
    void ShowItems(float, float);
    void HideItems(float, float);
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
    paf::PhXmItem *GetItemWidget(int);
    void PlayerStart(float, float, vec4 const&);
    int ItemIndex(int i) const { i -= unk33C - focusIndex; return (i < 0 || i >= itemCount) ? -1 : i; }
    void AnimIconPlay(int, float);
    void AnimIconStop(int);
    void AnimIconMove(int, vec4 const&, float, float);
    void IconSize(int, vec4 const&, float, float);
    s32 GetExtendedItemPtr(int);
    void SetTextAlpha(int, float, float, float);
    void SetInfoImageAlpha(float, float, float);
    void CloseOff(int, float, float);
    void ProgressLineSet(int, float, float, float);
    void SetValueLabelAlpha(float, float, float);
    void UpdateItem(int);
    void ItemScale(int, vec4 const&, float, float);
    void SetOtherItemAlpha(float, float, float);
#if FW_VERSION >= 150 && FW_VERSION < 200
    void SetFocusItemAlpha(float, float, float);
#endif
    void SetOtherLabelAlpha(float, float, float);
    void FocusOut(float);
    void SetItemAlpha(float, float, float);
    void SelectIn(float, float, float);
    void SelectOut(float);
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
class psjsname_impl {
public:
    void DecRef();
    s32 refCount;
};
class psjsstring_impl {
public:
    void DecRef();
    void compare(psjsstring_impl const*) const;
    s32 refCount;
    s32 unk4;
    unsigned short const *str;  /* 0x08 */
};
extern "C" {
#ifndef PAFMINI_OWN_func_00031524
psjsstring *func_00031524(psjsstring *, int);
#endif
void func_0002EFD4(s32 arg0);
void func_00029E58(s32 arg0, s32 *arg1, s32 arg2);
extern unsigned short D_000FF198[];
}
/* reference-counted string / property name handles (inline destructors release) */
class psjsstring {
public:
    psjsstring() {}
#if FW_VERSION < 200
    psjsstring(int i);
#else
    psjsstring(int i) { func_00031524(this, i); }
#endif
    psjsstring(unsigned short const *s);
    psjsstring(psjsstring const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    unsigned short const *c_str() const { return impl != 0 ? impl->str : D_000FF198; }
    ~psjsstring() { if (impl) impl->DecRef(); }
    psjsstring_impl *impl;
    static void operator delete(void *p) { func_0002EFD4((s32) p); }
};

class psjsname {
public:
    psjsname() {}
    psjsname(PSJSContext const *ctx, unsigned short const *s) { func_00029E58((s32) this, (s32 *) ctx, (s32) s); }
    psjsname(PSJSContext const &, unsigned short const *, int);
    psjsname(PSJSContext const &, unsigned short const *);
    ~psjsname() { if (impl) impl->DecRef(); }
    bool operator==(psjsname const &o) const { return impl == o.impl; }
    psjsname_impl *impl;
};
class vec4;
namespace paf { class PhEvent; }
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
    DateTime(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s) : year(y), month(mo), day(d), hour(h), minute(mi), second(s) {}
    static DateTime Now();
    u32 Format(wchar_t *buf, u32 size, const wchar_t *fmt);
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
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
enum PSJS_EXCEPTION_TYPE {};
enum PSJSCallType {};
class PSJSValue;
class PSJSContext;
class vec4;
extern "C++" {
int PSJS_ExecFunc(PSJSContext const&, PSJSValue const&, PSJSValue&, int, PSJSValue*, PSJSValue*);
int PSJS_InternalExecFunc(PSJSContext const&, PSJSValue const&, PSJSValue&, int, PSJSValue*, PSJSValue*);
PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const&, int, PSJSValue*);
PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const&, PSJS_EXCEPTION_TYPE, char const*);
PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const&);
#if FW_VERSION < 200
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const&);
#else
void PSJS_BuildValue_TemporaryObject(PSJSContext const&);
#endif
#if FW_VERSION != 100 || !defined(PAFMINI_MAIN_OWN)
extern "C" s32 func_00008E10(void *, void *, PSJSValue *);
#endif
void PSJS_RecycleValue_TemporaryObject(PSJSContext const&, PSJSValue&);
void PSJS_Exec(PSJSContext const&);
void PSJS_Exec(PSJSContext const&, PSJSValue*);
void PSJS_BuildValueImpl_NativeFunc(PSJSContext const&, bool (*)(PSJSContext const&, PSJSValue&, PSJSCallType, int, PSJSValue*, PSJSValue*), unsigned char);
void PSJS_Free(void*);
void *PSJS_Malloc(unsigned int);
unsigned short const *PSJS_ClassType_Array();
unsigned short const *PSJS_ClassType_NativeFunc();
unsigned short const *PSJS_ClassType_ScriptFunc();
}
#endif

#ifdef __cplusplus
inline PSJSValue::~PSJSValue() { if (impl) impl->DecRef(); }
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDC50 is data (D_000FDC50 - 8) */
class Class_000FDC50 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDC50(char *, int, int);
    virtual ~Class_000FDC50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDC88 is data (D_000FDC88 - 8) */
class Class_000FDC88 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDC88(char *, int);
    virtual ~Class_000FDC88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDCC0 is data (D_000FDCC0 - 8) */
class Class_000FDCC0 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDCC0(char *, int, int);
    virtual ~Class_000FDCC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDCF8 is data (D_000FDCF8 - 8) */
class Class_000FDCF8 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDCF8(char *, int);
    virtual ~Class_000FDCF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDD30 is data (D_000FDD30 - 8) */
class Class_000FDD30 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Class_000FDD30(char *, int, int);
    virtual ~Class_000FDD30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDD68 is data (D_000FDD68 - 8) */
class Class_000FDD68 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDD68(char *, int);
    virtual ~Class_000FDD68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDDA0 is data (D_000FDDA0 - 8) */
class Class_000FDDA0 : public PSJSObject {
public:
    s32 *unk1C;
    Class_000FDDA0(char *, s32 *);
    virtual ~Class_000FDDA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FF168 is data (D_000FF168 - 8) */
class Class_000FF168 : public PSJSObject {
public:
    s32 *unk1C;
    Class_000FF168(PSJSContext const &, s32 **);
    virtual ~Class_000FF168();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDDD8 is data (D_000FDDD8 - 8) */
class Class_000FDDD8 : public PSJSObject {
public:
    char *unk1C;
    s32 unk20;
    s32 unk24;
    Class_000FDDD8(char *, int);
    virtual ~Class_000FDDD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDE10 is data (D_000FDE10 - 8) */
class Class_000FDE10 : public PSJSObject {
public:
    Class_000FDE10(char *, int);
    char *unk1C;
    s32 unk20;
    PSJSValue unk24;
    PSJSValue unk28;
    PSJSValue unk2C;
    PSJSValue unk30;
    virtual ~Class_000FDE10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FDF08 is data (D_000FDF08 - 8) */
class Class_000FDF08 : public PSJSObject {
public:
    s32 unk1C;
    PSJSValueList unk20;
    s32 unk28;
    u8 unk2C;
    Class_000FDF08(char *);
    virtual ~Class_000FDF08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE208 is data (D_000FE208 - 8); destructor inline (its own copy,
   emitted with the vtable, stays asm: func_00018618/func_00018690) */
class Class_000FE208 : public PSJSObject {
public:
    Class_000FE208(char *, int);
    s32 unk1C;
    s32 unk20;
    PSJSValue unk24;
    virtual ~Class_000FE208() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE128 is data (D_000FE128 - 8) */
class Class_000FE128 : public Class_000FE208 {
public:
    Class_000FE128(char *, int);
    PSJSValue unk28;
    PSJSValue unk2C;
    PSJSValue unk30;
    PSJSValue unk34;
    PSJSValue unk38;
    PSJSValue unk3C;
    PSJSValue unk40;
    PSJSValue unk44;
    virtual ~Class_000FE128();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE160 is data (D_000FE160 - 8) */
class Class_000FE160 : public Class_000FE208 {
public:
    Class_000FE160(char *, int);
    PSJSValue unk28;
    virtual ~Class_000FE160();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE198 is data (D_000FE198 - 8) */
class Class_000FE198 : public Class_000FE208 {
public:
    Class_000FE198(char *, int);
    virtual ~Class_000FE198();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE1D0 is data (D_000FE1D0 - 8) */
class Class_000FE1D0 : public Class_000FE208 {
public:
    Class_000FE1D0(char *, int);
    PSJSValue unk28;
    PSJSValue unk2C;
    virtual ~Class_000FE1D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE880 is data (D_000FE880 - 8) */
class Class_000FE880 : public PSJSObject {
public:
    PSJSValueArray unk1C;
    s32 unk28;
    Class_000FE880(PSJSContext const &);
    virtual ~Class_000FE880();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE940 is data (D_000FE940 - 8) */
class Class_000FE940 : public PSJSObject {
public:
    u8 unk1C;
    Class_000FE940(PSJSContext const &, u8);
    virtual ~Class_000FE940();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FE988 is data (D_000FE988 - 8) */
class Class_000FE988 : public PSJSObject {
public:
    Class_000FE988(PSJSContext const &);
    virtual ~Class_000FE988();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FEAC0 is data (D_000FEAC0 - 8) */
class Class_000FEAC0 : public PSJSObject {
public:
    s32 unk1C;
    float unk20;
    Class_000FEAC0(PSJSContext const &, int, float);
    virtual ~Class_000FEAC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FEBF0 is data (D_000FEBF0 - 8) */
class Class_000FEBF0 : public PSJSObject {
public:
    s32 unk1C;
    Class_000FEBF0(PSJSContext const &, int);
    virtual ~Class_000FEBF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FEE50 is data (D_000FEE50 - 8) */
class Class_000FEE50 : public PSJSObject {
public:
    s32 unk1C;
    u8 unk20;
    Class_000FEE50(PSJSContext const &, int, u8);
    virtual ~Class_000FEE50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000FEFB0 is data (D_000FEFB0 - 8) */
class Class_000FEFB0 : public PSJSObject {
public:
    s32 unk1C;
    u8 unk20;
    u16 unk22;
    Class_000FEFB0(PSJSContext const &, int, u8, u16);
    virtual ~Class_000FEFB0();
};
#endif

#ifndef __cplusplus
typedef struct Class_000D0798 Class_000D0798;
typedef struct Class_000D1930 Class_000D1930;
typedef struct Class_000D1E30 Class_000D1E30;
typedef struct Class_000D1E74 Class_000D1E74;
typedef struct Class_000D1EB0 Class_000D1EB0;
typedef struct Class_000D1ED8 Class_000D1ED8;
typedef struct Class_000D1ED8_2 Class_000D1ED8_2;
typedef struct Class_000D1ED8_3 Class_000D1ED8_3;
typedef struct Class_000D1FB0 Class_000D1FB0;
typedef struct Class_000D7588 Class_000D7588;
typedef struct Class_000D75B0 Class_000D75B0;
typedef struct Class_000D75C0 Class_000D75C0;
typedef struct Class_000D7610 Class_000D7610;
typedef struct Class_000D7F58 Class_000D7F58;
typedef struct Class_000D8188 Class_000D8188;
typedef struct Class_000D8450 Class_000D8450;
typedef struct Class_000D8678 Class_000D8678;
typedef struct Class_000D8898 Class_000D8898;
typedef struct Class_000D8990 Class_000D8990;
typedef struct Class_000D8BF8 Class_000D8BF8;
typedef struct Class_000D8E30 Class_000D8E30;
typedef struct Class_000D8F40 Class_000D8F40;
typedef struct Class_000D8F40_2 Class_000D8F40_2;
typedef struct Class_000D9150 Class_000D9150;
typedef struct Class_000D93A0 Class_000D93A0;
typedef struct Class_000D9490 Class_000D9490;
typedef struct Class_000DAFE8 Class_000DAFE8;
typedef struct Class_000DB0D8 Class_000DB0D8;
typedef struct Class_000DB140 Class_000DB140;
typedef struct Class_000FDC50 Class_000FDC50;
typedef struct Class_000FDC88 Class_000FDC88;
typedef struct Class_000FDCC0 Class_000FDCC0;
typedef struct Class_000FDCF8 Class_000FDCF8;
typedef struct Class_000FDD30 Class_000FDD30;
typedef struct Class_000FDD68 Class_000FDD68;
typedef struct Class_000FDDD8 Class_000FDDD8;
typedef struct Class_000FDE10 Class_000FDE10;
typedef struct Class_000FDF08 Class_000FDF08;
typedef struct Class_000FE128 Class_000FE128;
typedef struct Class_000FE160 Class_000FE160;
typedef struct Class_000FE198 Class_000FE198;
typedef struct Class_000FE1D0 Class_000FE1D0;
typedef struct Class_000FE208 Class_000FE208;
typedef struct Class_000FE880 Class_000FE880;
typedef struct Class_000FE940 Class_000FE940;
typedef struct Class_000FE988 Class_000FE988;
typedef struct Class_000FEAC0 Class_000FEAC0;
typedef struct Class_000FEBF0 Class_000FEBF0;
typedef struct Class_000FEE50 Class_000FEE50;
typedef struct Class_000FEFB0 Class_000FEFB0;
typedef struct Class_000FF5D8 Class_000FF5D8;
typedef struct Class_000FF5D8_2 Class_000FF5D8_2;
typedef struct Class_000FF78C Class_000FF78C;
typedef struct Class_000FF78C_2 Class_000FF78C_2;
typedef struct Class_000FF78C_3 Class_000FF78C_3;
typedef struct Class_000FF7B0 Class_000FF7B0;
typedef struct Class_000FF7CC Class_000FF7CC;
typedef struct Class_00105610 Class_00105610;
typedef struct Class_001057D8 Class_001057D8;
typedef struct Class_001081C8 Class_001081C8;
typedef struct Cond Cond;
typedef struct CriticalSection CriticalSection;
typedef struct DateTime DateTime;
typedef struct Framework Framework;
typedef struct Image Image;
typedef struct ImageExtent ImageExtent;
typedef struct MiconPointee MiconPointee;
typedef struct PSJSAttrMap PSJSAttrMap;
typedef struct PSJSContext PSJSContext;
typedef struct PSJSError PSJSError;
typedef struct PSJSExec PSJSExec;
typedef struct PSJSExecImpl PSJSExecImpl;
typedef struct PSJSHeap PSJSHeap;
typedef struct PSJSObject PSJSObject;
typedef struct PSJSPage PSJSPage;
typedef struct PSJSPageTable PSJSPageTable;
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
struct Class_000D0798 {
    void *vptr;
    s32 unk4;
};
struct Class_000D1930 {
    void *vptr;
};
struct Class_000D1E30 {
    void *vptr;
    s32 unk4;
};
struct Class_000D1E74 {
    void *vptr;
    s32 unk4;
};
struct Class_000D1EB0 {
    void *vptr;
    s32 unk4;
};
struct Class_000D1ED8 {
    void *vptr;
};
struct Class_000D1ED8_2 {
    void *vptr;
};
struct Class_000D1ED8_3 {
    void *vptr;
};
struct Class_000D1FB0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000D7588 {
    void *vptr;
};
struct Class_000D75B0 {
    void *vptr;
};
struct Class_000D75C0 {
    void *vptr;
};
struct Class_000D7610 {
    void *vptr;
};
struct Class_000D7F58 {
    void *vptr;
};
struct Class_000D8188 {
    void *vptr;
};
struct Class_000D8450 {
    void *vptr;
};
struct Class_000D8678 {
    void *vptr;
};
struct Class_000D8898 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x10];
    void ** unk1E8;
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
};
struct Class_000D8990 {
    void *vptr;
};
struct Class_000D8BF8 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x10];
    void ** unk1E8;
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
    u8 pad332[0x396];
    s8 unk6C8;
    u8 pad6C9[0x37];
    void **unk700;
};
struct Class_000D8E30 {
    void *vptr;
};
struct Class_000D8F40 {
    void *vptr;
};
struct Class_000D8F40_2 {
    void *vptr;
    u8 pad4[0x36C];
    s32 unk370;
};
struct Class_000D9150 {
    void *vptr;
};
struct Class_000D93A0 {
    void *vptr;
};
struct Class_000D9490 {
    void *vptr;
};
struct Class_000DAFE8 {
    void *vptr;
    u32 unk4;
};
struct Class_000DB0D8 {
    void *vptr;
};
struct Class_000DB140 {
    void *vptr;
};
struct Class_000FDC50 {
    void *vptr;
};
struct Class_000FDC88 {
    void *vptr;
};
struct Class_000FDCC0 {
    void *vptr;
};
struct Class_000FDCF8 {
    void *vptr;
};
struct Class_000FDD30 {
    void *vptr;
};
struct Class_000FDD68 {
    void *vptr;
};
struct Class_000FDDD8 {
    void *vptr;
};
struct Class_000FDE10 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FDF08 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
};
struct Class_000FE128 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FE160 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FE198 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FE1D0 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FE208 {
    void *vptr;
    u8 pad4[0x18];
    s32 unk1C;
    s32 unk20;
};
struct Class_000FE880 {
    void *vptr;
};
struct Class_000FE940 {
    void *vptr;
};
struct Class_000FE988 {
    void *vptr;
};
struct Class_000FEAC0 {
    void *vptr;
};
struct Class_000FEBF0 {
    void *vptr;
};
struct Class_000FEE50 {
    void *vptr;
};
struct Class_000FEFB0 {
    void *vptr;
};
struct Class_000FF5D8 {
    void *vptr;
    s32 unk4;
};
struct Class_000FF5D8_2 {
    void *vptr;
};
struct Class_000FF78C {
    void *vptr;
    s32 unk4;
};
struct Class_000FF78C_2 {
    void *vptr;
    s32 unk4;
};
struct Class_000FF78C_3 {
    void *vptr;
    s32 unk4;
};
struct Class_000FF7B0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000FF7CC {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_00105610 {
    void *vptr;
};
struct Class_001057D8 {
    void *vptr;
};
struct Class_001081C8 {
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
};
struct PSJSPage {
    void *vptr;
};
struct PSJSPageTable {
    void *vptr;
};
struct PSJSValue {
    void *vptr;
};
struct PSJSValueArray {
    void *vptr;
};
struct PSJSValueImpl {
    void *vptr;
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
};
struct psjsstring_impl {
    void *vptr;
};
#endif

extern M2C_UNK D_000CE964;
extern M2C_UNK D_000D04F0;
extern M2C_UNK D_000D0798;
extern func_ptr D_000D11C0[];
extern char D_000D18CC[];
extern char D_000D18F0[];
#ifndef PAFMINI_OWN_D_000D1930
extern M2C_UNK D_000D1930;
#endif
extern M2C_UNK D_000D9AB8;
extern M2C_UNK D_000D9050;
extern M2C_UNK D_000D1940;
extern M2C_UNK D_000D1B28;
extern M2C_UNK D_000D1B4C;
extern M2C_UNK D_000D1B70;
extern M2C_UNK D_000D1CA0;
extern M2C_UNK D_000D1D54;
extern M2C_UNK D_000D1D7C;
extern M2C_UNK D_000D1D98;
extern M2C_UNK D_000D1DB4;
extern M2C_UNK D_000D1DD0;
extern M2C_UNK D_000D1E30;
extern M2C_UNK D_000D1E74;
extern M2C_UNK D_000D1EB0;
extern M2C_UNK D_000D1ED8;
extern M2C_UNK D_000D1FB0;
extern M2C_UNK D_000D22B4;
extern s32 D_000D3E64;
extern M2C_UNK D_000D5E64;
extern M2C_UNK D_000D6664;
extern M2C_UNK D_000D6F38;
extern M2C_UNK D_000D7588;
extern M2C_UNK D_000D75B0;
#if FW_VERSION <= 152
extern M2C_UNK D_000D75C0;
#endif
extern M2C_UNK D_000D7E70;
extern M2C_UNK D_000D7F58;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000D8188;
#if FW_VERSION <= 152
extern M2C_UNK D_000D8450;
#endif
#ifndef PAFMINI_OWN_D_000D8678
extern M2C_UNK D_000D8678;
#endif
extern M2C_UNK D_000D8990;
extern M2C_UNK D_000D8A68;
extern M2C_UNK D_000D8BF8;
extern M2C_UNK D_000D8E30;
extern M2C_UNK D_000D8F40;
extern M2C_UNK D_000D9150;
extern M2C_UNK D_000D9490;
extern M2C_UNK D_000D9B60;
#if FW_VERSION <= 152
extern float D_000DA37C;
#endif
#if FW_VERSION <= 152
extern float D_000DA398;
#endif
extern M2C_UNK D_000DAC9C;
extern M2C_UNK D_000DACA8;
extern M2C_UNK D_000DAD98;
extern M2C_UNK D_000DAFA0;
extern M2C_UNK D_000DAFB4;
extern M2C_UNK D_000DAFC0;
extern M2C_UNK D_000DAFE8;
extern M2C_UNK D_000DB0D8;
extern M2C_UNK D_000DB140;
extern M2C_UNK D_000DB1EC;
extern s32 D_000DD304;
extern s32 D_000DDA0C;
extern s32 D_000DDA10;
extern s8 D_000DDA18;
extern M2C_UNK D_000DDA1C;
extern M2C_UNK D_000DDA28;
extern void *D_000DE160;
extern s32 D_000DE164;
extern s32 D_000DE884;
extern s32 D_000DE8A0;
extern s32 D_000DE8A4;
extern M2C_UNK D_000DEA0C;
#if FW_VERSION <= 152
extern const u8 D_000DEB5C[];
#endif
extern M2C_UNK D_000DEB60;
extern s32 D_000DEB64;
extern s32 D_000DEB68;
extern M2C_UNK D_000DEB6C;
extern s32 D_000E0678;
extern s32 D_000E067C;
extern s32 D_000E072C;
extern s32 D_000E093C;
extern s32 D_000E1044;
extern s32 D_000E1048;
extern s32 D_000E104C;
extern s32 D_000E1090;
extern M2C_UNK D_000E1094;
extern s32 D_000E1100;
#if FW_VERSION <= 152
extern float D_000E1210;
#endif
#if FW_VERSION <= 152
extern float D_000E1218;
#endif
#if FW_VERSION <= 152
extern float D_000E121C;
#endif
extern s32 D_000E1220;
extern s32 D_000E1224;
extern s32 D_000E1228;
extern s32 D_000E122C;
extern s32 D_000E1230;
extern s32 D_000E1234;
extern s32 D_000E1238;
extern s32 D_000E123C;
extern s32 D_000E1240;
extern s32 D_000E126C;
extern s32 D_000E1270;
extern s32 D_000E1274;
extern s32 D_000E1278;
extern s32 D_000E127C;
extern s32 D_000E1280;
extern s32 D_000E1284;
extern s32 D_000E1288;
extern s32 D_000E128C;
extern s32 D_000E1290;
extern s32 D_000E1294;
extern s32 D_000E1514;
extern s32 D_000E1518;
extern s32 D_000E1554;
extern struct Unk_D_000E15A8 *D_000E15A8;
extern s32 D_000E15AC;
extern s32 D_000E15B8;
extern s32 D_000E15C8;
extern M2C_UNK D_000E15CC;
extern M2C_UNK D_000E15D8;
extern M2C_UNK D_000E15E4;
extern s32 D_000E15F8;
extern s32 D_000E15FC;
extern s32 D_000E1600;
extern s32 D_000E1604;
extern s32 D_000E1608;
extern s32 D_000E1644;
extern s32 D_000E1648;
extern struct D_000E164C_s D_000E164C;
extern s32 D_000E165C;
extern s32 D_000E1664;
extern s32 D_000E1684;
extern s32 D_000E1688;
extern s32 D_000E1748;
extern s32 D_000E174C;
extern M2C_UNK D_000E1750;
extern s32 D_000E1768;
extern s32 D_000E1784;
#ifdef __cplusplus
extern paf::PhWidget *D_000E1788;
#else
extern s32 D_000E1788;
#endif
extern s32 D_000E178C;
extern void *D_000E17A8;
extern s32 D_000E17AC;
extern M2C_UNK D_000E17B0;
extern s32 D_000E17B4;
extern s32 D_000E1EBC;
extern s32 *D_000E1ECC;
extern s32 *D_000E1EFC;
extern s32 D_000E1F00;
extern s32 D_000E1F08;
extern s32 D_000E1F28;
extern s32 D_000E1F2C;
extern s32 D_000E1F30;
#ifdef __cplusplus
extern vec4 D_000E2000;
#endif
extern struct D_000E202C_s D_000E202C;
extern M2C_UNK D_000E2050;
extern u8 D_000E20A0;
extern s8 D_000E20C8;
extern M2C_UNK D_000E20E8;
extern s32 D_000E2118;
extern s32 D_000E211C;
extern s32 D_000E2120;
#if FW_VERSION <= 152
extern u16 D_000E2124;
#endif
extern s32 D_000E2148;
extern s32 D_000E214C;
extern s32 D_000E2154;
extern s32 D_000E2158;
extern s32 D_000E2160;
extern s32 D_000E2164;
extern struct D_000E216C_s D_000E216C;
extern struct Unk_D_000E2220 *D_000E2220;
extern M2C_UNK D_000E6030;
#ifndef PAFMINI_OWN_D_000E6034
extern M2C_UNK D_000E6034;
#endif
extern s32 D_000E6038;
extern s32 D_000E603C;
extern struct PafMallocState *D_000E6040;
extern s32 D_000E6044;
extern s32 D_000E6048;
extern struct ScePafFile D_000E984C[20];
extern M2C_UNK D_000F58C0;
extern s32 D_000FA518;
extern s32 D_000FC140;
extern s32 D_000FC144;
extern M2C_UNK D_000FC528;
extern M2C_UNK D_000FC534;
extern s32 D_000FC9B4;
extern u8 D_000FC9C0;
extern s32 D_000FC9CC;
extern s32 D_000FD210;
extern s32 D_000FD224;
extern s32 D_000FDAB4;
extern struct D_000FDAC0_s D_000FDAC0;
extern s32 D_000FDAEC;
extern struct Unk_D_000FDB04 *D_000FDB04;
extern s32 D_000FDB08;
extern s32 D_000FDB14;
extern M2C_UNK D_000FDB38;
extern M2C_UNK D_000FDB4C;
extern M2C_UNK D_000FDB68;
extern M2C_UNK D_000FDB78;
extern M2C_UNK D_000FDB8C;
extern M2C_UNK D_000FDBE8;
extern M2C_UNK D_000FDBFC;
extern M2C_UNK D_000FDC14;
extern M2C_UNK D_000FDC2C;
extern M2C_UNK D_000FDE40;
extern M2C_UNK D_000FDE78;
extern M2C_UNK D_000FDF38;
extern M2C_UNK D_000FDF48;
extern M2C_UNK D_000FDF54;
extern M2C_UNK D_000FDF60;
extern s32 D_000FDF6C;
#if FW_VERSION <= 152
extern M2C_UNK D_000FE208;
#endif
extern M2C_UNK D_000FE71C;
extern s32 D_000FE768;
extern M2C_UNK D_000FE8B0;
extern s32 D_000FE970;
extern s32 D_000FE988;
extern M2C_UNK D_000FE9B8;
extern M2C_UNK D_000FEAF0;
extern M2C_UNK D_000FEDB8;
extern s32 D_000FEE80;
#if FW_VERSION <= 152
extern M2C_UNK D_000FEF30;
#endif
extern M2C_UNK D_000FEF60;
extern M2C_UNK D_000FEFE0;
extern M2C_UNK D_000FF5B4;
extern s32 D_000FF5D8;
extern s32 D_000FF78C;
extern M2C_UNK D_000FF7B0;
extern M2C_UNK D_000FF7CC;
extern M2C_UNK D_000FF7E8;
extern s32 D_00104094;
extern M2C_UNK D_00105610;
extern M2C_UNK D_001057D8;
extern struct D_00106F70_s D_00106F70;
extern M2C_UNK D_00108130;
extern s16 D_0010883E;
extern s16 D_00108846;
extern struct Unk_D_00108A2C *D_00108A2C;
extern s16 D_0010B06A;
extern M2C_UNK D_0010B0EE;
extern s16 D_0010B154;
extern s16 D_0010B164;
#if FW_VERSION <= 152
extern const u8 D_0010BC9A[];
#endif
extern M2C_UNK D_0010CD84;
extern M2C_UNK D_0010DC8C;
extern s16 D_0010DD08;
extern s32 D_0010DDEC;
extern s32 D_0010ED30;
extern s8 D_0010ED38;
extern M2C_UNK D_0010ED3C;
extern M2C_UNK D_0010ED48;
extern const u16 D_0010EE30[];
extern const u16 D_0010EE54[];
extern const u16 D_0010EEB0[];
extern s32 D_0010EF10;
extern s32 D_0010EF18;
extern s32 D_0010EF24;
extern M2C_UNK D_0010EF7C;
extern s32 D_0010F091;
extern struct PafMemHooks D_0010F1A4;
extern s32 *D_0010F1B8;
extern s32 D_0010F1BC;
extern s32 D_0010F1C0;
extern s32 D_0010F1C4;
extern u8 D_0010F1C8;
extern s32 D_0010F1CC;
extern s32 D_0010F200;
extern s32 D_0010F208;
extern s32 D_0010F20C;
extern s32 D_0010FA1C;
#if FW_VERSION <= 152
extern s32 D_0010FA54;
#endif
extern void *D_0010FA70;
#if FW_VERSION <= 152
extern u8 D_0010FC20;
#endif
extern s32 D_0010FC44;
#ifdef __cplusplus
struct LinkNode_FC30 { LinkNode_FC30 *a; LinkNode_FC30 *b; };
extern LinkNode_FC30 D_0010FC30;
extern LinkNode_FC30 D_0010FC38;
extern s32 D_0010FC40;
#endif
extern s32 D_0010FCC8;
extern s32 D_0010FCCC;
extern M2C_UNK D_0010FCFC;
extern s32 D_0011390C;
extern s32 D_00118DD4;
extern s32 D_00118DD8;
extern struct PafImeEngine D_00122258;
extern M2C_UNK D_00123418;
extern s16 D_00123B26;
extern struct PafImeCtx *D_00123D14;
extern s16 D_00126352;
extern M2C_UNK D_001263D6;
extern s16 D_0012643C;
extern s16 D_0012644C;
extern M2C_UNK D_00128F74;
extern M2C_UNK D_0012A264;
extern M2C_UNK D_0012B34C;
extern s32 D_0012B378;
extern M2C_UNK D_00135E2A;
#if FW_VERSION <= 152
extern u8 D_0013604E[];
#endif
extern s16 D_001360B6;
extern s16 D_001360B8;
extern u16 D_001360BA;
extern s16 D_001360BC;
extern s16 D_001360C2;
extern s16 D_001360CA;
extern u16 D_001360CC;
extern s16 D_001360CE;
extern s16 D_001360D0;
extern s16 D_001360D2;
extern s16 D_001360D8;
extern s16 D_001360E6;
extern s16 D_001360EA;
extern s16 D_001360F6;
extern u16 D_001360FA;
#if FW_VERSION <= 152
extern u8 D_00136100;
#endif
extern s16 D_00136106;
extern s16 D_00136108;
#if FW_VERSION <= 152
extern u16 D_00136278;
#endif
#if FW_VERSION <= 152
extern u8 D_0013627A;
#endif
#if FW_VERSION <= 152
extern u8 D_0013627B;
#endif
#if FW_VERSION <= 152
extern u8 D_0013627C;
#endif
extern s16 D_00136290;
extern u8 D_00136294;
extern s16 D_00136CD6;
extern s16 D_00136CD8;
extern u16 D_00136CDA;
extern s16 D_00137BDE;
extern M2C_UNK D_00137BE2;
extern M2C_UNK D_00137BEA;
extern s16 D_00137BEE;
extern u16 D_00137E22;
extern s16 D_00137E24;
extern s16 D_00137F9E;
extern M2C_UNK D_00137FA8;
extern s8 D_00137FAA;
extern s16 D_00138088;
extern u8 D_00138093;
extern u16 D_0013810E;
#if FW_VERSION <= 152
extern s32 D_0013ABC0;
#endif
extern s32 D_0013ABC4;
#if FW_VERSION <= 152
extern s32 D_0013ABC8;
#endif
extern s16 D_0013AC34;
extern s16 D_0013AC48;
#if FW_VERSION <= 152
extern s32 D_0013E6BC;
#endif
extern s32 D_0013E6C0;
extern s32 D_0013E6C4;
#if FW_VERSION <= 152
extern u8 D_0013E6C8[];
#endif
#if FW_VERSION <= 152
extern s16 D_0013E7C8;
#endif
extern u16 D_00144FA4;
extern s32 __aw_list_mode;
extern s32 __gu_status;
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000147F4(void *arg0, void *arg1, void *arg2, bool arg3);
void func_00016608(void *arg0, void *arg1, void *arg2, bool arg3);
void func_00016700(void *arg0, void *arg1, void *arg2, bool arg3);
void func_000167F8(void *arg0, void *arg1, void *arg2, bool arg3);
void func_000168F0(void *arg0, void *arg1, void *arg2, bool arg3);
void func_000169E8(void *arg0, void *arg1, void *arg2, bool arg3);
void func_00016AE0(void *arg0, void *arg1, void *arg2, bool arg3);
#else
extern M2C_UNK func_000147F4;
extern M2C_UNK func_00016608;
extern M2C_UNK func_00016700;
extern M2C_UNK func_000167F8;
extern M2C_UNK func_000168F0;
extern M2C_UNK func_000169E8;
extern M2C_UNK func_00016AE0;
#endif
extern M2C_UNK initList;
extern s32 intrCode;
extern void *pList;
extern s32 queid;
extern void *vram_top;

#if FW_VERSION <= 152
M2C_UNK D_000FFAB0();
#endif
s32 Heap_Alloc(s32, s32, s32);
s32 Heap_CheckMemoryBounds(void);
s32 Heap_Create(s32, s32, s32);
s32 Heap_Destroy(void *p);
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
M2C_UNK PAF_Resource_DOMGetNodeFirstChild(u8 *, s32 *);
int PAF_Resource_DOMGetNodeNext(u8 *, s32 *);
int PAF_Resource_DOMGetNodeTable(s32, s32, s32 *);
s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0);
s32 PAF_Resource_GetPageNodeByID(s32, s32, s32);
s32 PAF_Resource_GetWidgetNodeByID(s32 arg0, s32 arg1, s32 *arg2);
s32 PAF_Resource_SetLocale(s32, s32);
void _ZN10PSJSObjectC2ERK11PSJSContext(void);
void _ZN10psjsvector13element_shiftE(void);
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
#ifdef __cplusplus
#endif
#ifdef __cplusplus
#endif
void _ZN8psjsname18null_psjs_char_strE(void);
void _ZN9PSJSErrorC2ERK11PSJSContext(void);
#ifdef __cplusplus
#endif
void _ZTV9PSJSError(void);
#ifdef __cplusplus
M2C_UNK __checkUpdate(...);
#endif
void __cxa_pure_virtual(void);
void acosf(void);
void cosf(void);
s32 crc32(M2C_UNK, M2C_UNK, M2C_UNK);
void fixedtables(struct Unk_fixedtables_0 *arg0);
void floorf(void);
void free(void);
#ifdef __cplusplus
M2C_UNK func_00000000(...);
#endif
s32 func_00000648(s32 arg0, s32 arg1);
void func_00000950(struct Unk_func_00000950_0 *arg0);
void func_00000960(struct Unk_func_00000960_0 *arg0);
void func_0000102C(struct Unk_D_000E15A8 *, void *, void (*)(char const *));
s32 func_00001118(struct Unk_func_00001118_0 *arg0);
s32 func_0000122C(struct Unk_func_0000122C_0 *arg0);
#if FW_VERSION != 100
s32 func_000014E4(s32, s32, s32);
#endif
s32 func_000014EC(s32, s32, s32, s32);
s32 func_000015AC(s32, s32, s32, s32);
s32 func_00001600(s32, s32);
M2C_UNK func_000016C0(s32, s32);
#if FW_VERSION >= 201
s32 func_00001790(s32, s32);
#endif
void func_00001A4C(struct Unk_D_000E15A8 *, void *, int);
void func_00001CE0(struct PafRbTree *arg0, struct PafRbTree *arg1);
void func_000021EC(void **arg0, void *arg1);
void func_0000221C(struct Unk_func_0000221C_0 *arg0);
void func_0000226C(struct Unk_func_0000226C_0 *arg0);
struct N_23F0;
s32 func_000023F0(s32, s32, struct N_23F0 *);
void func_0000241C(void);
void func_00002438(void);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
s32 func_00002464(s32, const char *);
#endif
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_000024F0(void);
#endif
void func_000025CC(struct PafRbTree *arg0, struct PafRbTree *arg1);
PafRbNode *func_00002678(PafRbNode **root);
s32 func_000026BC(s32, s32, s32);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
s32 func_00002F1C(s32, s32);
#endif
s32 func_00002F4C(s32, s32);
s32 func_000030C8(void);
#ifdef __cplusplus
void func_00001C84(struct Unk_D_000E15A8 *, paf::PhWidget *);
#endif
s32 func_0000355C(s32, s32);
M2C_UNK func_00003AEC(s32, s32);
#ifdef __cplusplus
void func_00004EC0(paf::View *, s32);
#else
void func_00004EC0(void *, s32);
#endif
#if FW_VERSION >= 200 || !defined(PAFMINI_MAIN_OWN)
s32 func_000050EC(s32, s32);
#endif
#if FW_VERSION >= 200 || !defined(PAFMINI_MAIN_OWN)
s32 func_000053E4(s32);
#endif
void func_00005570(s32 arg0, s32 arg1, s32 arg2);
void func_000055A4(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION >= 200 || !defined(PAFMINI_MAIN_OWN)
s32 func_00005D80(s32, s32, s32);
#endif
void func_00005E10(s32 arg0, s32 arg1, s32 arg2);
void func_000087DC(void);
void func_00008D54(void);
void func_00008E14(void);
s32 func_00008EB8(void);
s32 func_00008EC0(void);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
int func_000090CC(void const *, s32, void *, void *);
#endif
void func_00009424(struct Unk_func_00009424_0 *arg0, s32 arg1);
void func_00009554(void);
void func_00009A44(void *arg0, s32 arg1);
#if FW_VERSION == 100
void func_00009D9C(void *, s32);
#else
M2C_UNK func_00009D9C(void *, s32);
#endif
void func_00009F50(void);
void func_0000A6D0(struct Unk_func_0000A6D0_0 *arg0);
#ifdef __cplusplus
void func_0000A708(void *, PafLess);
#endif
void func_0000A724(void *arg0);
void func_0000A740(void);
void func_0000A75C(void *arg0);
void func_0000A778(void);
void func_0000A794(void *arg0);
void func_0000A7B0(void);
void func_0000A7CC(s32 *arg0, s32 arg1);
void func_0000A7EC(void *arg0);
s32 *func_0000A808(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 *func_0000A870(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000A8A8(s32 arg0, s32 *arg1);
void func_0000A8D8(s32 *arg0, s32 *arg1);
void func_0000A8F8(void **arg0, void *arg1);
s32 *func_0000ABA0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000ABD8(s32 arg0, s32 *arg1);
s32 *func_0000AC08(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000AC40(s32 *arg0, s32 arg1);
M2C_UNK func_0000AC60(s32, s32);
M2C_UNK func_0000ACD8(s32, M2C_UNK);
s32 *func_0000ADB8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0000ADD0(s32 arg0, s32 arg1);
void **func_0000ADF0(void *, int *);
void func_0000AE20(struct PafRbTree *arg0);
void func_0000AE78(struct PafRbTree *arg0);
void func_0000AED0(void);
void func_0000AEFC(struct PafRbTree *arg0);
void func_0000AF54(void);
void func_0000AF80(struct PafRbTree *arg0);
#ifdef __cplusplus
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
M2C_UNK func_0000AFD8(...);
#endif
#endif
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000B004(void *arg0);
#endif
void func_0000B024(struct PafRbTree *arg0);
s32 func_0000B050(M2C_UNK, M2C_UNK);
int func_0000B0CC(int arg0, int arg1);
#ifdef __cplusplus
s32 func_0000B0EC(s32 arg0, s32 *arg1);
#endif
s32 func_0000B298(M2C_UNK, M2C_UNK);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000B2F0(s32 arg0, s32 arg1);
#endif
s32 func_0000B334(M2C_UNK, M2C_UNK);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000B38C(s32 arg0, s32 arg1);
#endif
s32 func_0000B3D0(M2C_UNK, M2C_UNK);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000B4A8(void *arg0);
#endif
void func_0000B590(struct Unk_func_0000C0A0_0 *arg0);
void func_0000B600(struct Unk_func_0000C174_0 *arg0);
s32 func_0000B6B8(M2C_UNK, M2C_UNK);
void func_0000B7F8(void);
s32 *func_0000BBC0(s32 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0000BCD4(s32, void *);
M2C_UNK func_0000BF00(s32, void *);
void func_0000C0E8(void);
s32 func_0000C314(s32, s32);
s32 func_0000C45C(s32 *arg0, s32 arg1, s32 arg2);
s32 *func_0000C528(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0000C540(s32, s32);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000C5A4(void);
#endif
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000C63C(void);
#endif
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
void func_0000C74C(void);
#endif
void func_0000CA68(M2C_UNK **arg0);
void func_0000CA78(M2C_UNK **arg0);
void func_0000CAA0(M2C_UNK **arg0);
void func_0000CAB0(M2C_UNK **arg0);
void func_0000CAD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000CB00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000CB28(struct Unk_func_0000CB28_0 *arg0);
s32 func_0000CB68(struct PafAnimTimer *arg0);
void func_0000CBA8(struct Unk_func_0000CBA8_0 *arg0);
void func_0000CBDC(struct Unk_func_0000CBDC_0 *arg0);
#if FW_VERSION == 100
void func_0000CC38(void *arg0, void *arg1);
#else
void func_0000CC38(struct Unk_func_0000CC38_0 *arg0);
#endif
void func_0000CC8C(struct Unk_func_0000CC8C_0 *arg0);
void func_0000CDBC(void *);
s32 func_0000D108(s32 *arg0);
PafRbNode *func_0000D140(PafRbNode **root);
PafRbNode *func_0000D178(PafRbNode **root);
PafRbNode *func_0000D1B0(PafRbNode **root);
void func_0000D2D0(s32 arg0, s32 arg1, s32 arg2, void *arg3);
void func_0000D644(void *);
void func_0000DC60(PafRbNode **root, PafRbNode *node);
void func_0000DC68(u32, u32);
void func_0000DCA0(PafRbNode **root, PafRbNode *node);
void func_0000DCE0(PafRbNode **root, PafRbNode *node);
void func_0000DD14(void);
void func_0000DD20(PafRbNode **root, PafRbNode *node);
void func_0000DD34(void);
s32 *func_0000DD54(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000DDF4(s32 arg0, s32 arg1);
s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0000DE70(M2C_UNK, M2C_UNK);
M2C_UNK func_0000E138(s32, void *);
void func_0000E2E8(struct PafAnimTimer *arg0);
void func_0000E33C(struct PafAnimTimer *arg0);
s32 func_0000E74C(s32, s32);
void func_0000E794(void *arg0, void *arg1);
void func_0000E7B0(struct PafRbTree *arg0);
void func_0000E808(void);
#ifdef __cplusplus
#if FW_VERSION <= 152
void func_0000E824(void);
#else
M2C_UNK func_0000E824(...);
#endif
#endif
#ifdef __cplusplus
#ifdef PAFMINI_ED54_IMPL
char *func_0000ED54(char *p);
#else
s32 *func_0000ED54(...);
#endif
#endif
s32 func_0000EE38(s32);
s32 func_0000F1E0(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000F2D0(s32 *arg0, s32 arg1, s32 *arg2);
s32 func_0000F458(s32 arg0, const char *name, s32 *out);
s32 func_0000F464(s32, s32);
void func_0000FB08(PafRbNode **root, PafRbNode *node);
void func_0000FB48(PafRbNode **root, PafRbNode *node);
void func_0000FB88(void *arg0, void *arg1);
void func_0000FBA4(void *arg0);
void func_0000FBB0(void *arg0);
void func_0000FBCC(void *);
#if FW_VERSION <= 152
void func_0000FBE8(s32 *);
#else
void func_0000FBE8(void);
#endif
PafRbNode *func_0000FC80(PafRbNode **root);
s32 func_0000FCB8(struct PafMemHooks *arg0);
s32 *func_0000FCF0(void);
s32 func_0000FF30(s32, s32, s32, s32, s32);
#ifdef __cplusplus
int func_000103DC(void *, void (*)(void*, void*, void*, bool), void *, void *, void *, bool, bool);
#endif
#ifdef __cplusplus
int func_000104F8(void *, void (*)(void*, void*, void*, bool), void *, void *, void *, bool);
#endif
#ifdef __cplusplus
int func_00010664(s32, void (*)(void*, void*, void*, bool), void *, void *, void *);
#endif
s32 func_000106C8(s32, s32, s32, s32, s32);
#ifdef __cplusplus
int func_0001075C(s32, void (*)(void*, void*, void*, bool), void *, void *, void *);
#endif
void func_00010A38(struct S12 *arg0, struct S12 *arg1);
s32 func_00010E38(struct Unk_func_00010E38_0 *arg0);
s32 func_00010FE0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00010FF4(PSJSObject *arg0, s32 arg1);
#else
s32 func_00010FF4(s32 arg0, s32 arg1);
#endif
void func_0003E8D0(void **p);
struct Res_11418;
#if FW_VERSION <= 152
s32 func_00011418(struct Res_11418 *, s32, void **, u16 *, void **, u32 *);
#else
s32 func_00011418(s32 *, s32, s32, s32, s32, s32);
#endif
s32 *func_00011028(void);
s32 func_00011258(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0001126C(PSJSObject *arg0, s32 arg1);
#else
s32 func_0001126C(s32 arg0, s32 arg1);
#endif
s32 *func_000112A0(void);
s32 func_00011374(void);
void func_000113E8(void);
void func_000113F0(void);
s32 func_000114D0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000114E4(PSJSObject *arg0, s32 arg1);
#else
s32 func_000114E4(s32 arg0, s32 arg1);
#endif
s32 *func_00011518(void);
s32 func_0001160C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00011620(PSJSObject *arg0, s32 arg1);
#else
s32 func_00011620(s32 arg0, s32 arg1);
#endif
s32 *func_00011654(void);
void func_0001179C(void);
void func_000117A4(void);
s32 func_00011914(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00011928(PSJSObject *arg0, s32 arg1);
#else
s32 func_00011928(s32 arg0, s32 arg1);
#endif
s32 *func_0001195C(void);
#if FW_VERSION <= 152
s32 func_00011C1C(void *arg0);
#else
s32 func_00011C1C(s32 arg0);
#endif
s32 func_00011E58(s32 arg0, s32 arg1);
s32 func_00011E6C_v100(s32 arg0, s32 arg1);
s32 *func_00011EA0(void);
void func_00011FD0(void);
void func_00011FD8(void);
s32 func_000120C0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000120D4(PSJSObject *arg0, s32 arg1);
#else
s32 func_000120D4(s32 arg0, s32 arg1);
#endif
s32 *func_00012108(void);
struct Loader_12214;
s32 func_00012214(struct Loader_12214 *, s32, s32);
s32 func_00012300(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012314(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012314(s32 arg0, s32 arg1);
#endif
s32 *func_00012348(void);
void func_00012478(void);
void func_00012480(void);
s32 func_00012568(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0001257C(PSJSObject *arg0, s32 arg1);
#else
s32 func_0001257C(s32 arg0, s32 arg1);
#endif
s32 *func_000125B0(void);
s32 func_000125D4(s32 arg0);
s32 func_00012654(void *arg0);
int func_00012684(void *, void *);
#if FW_VERSION == 100
s32 func_0001285C(void *, void *);
#else
M2C_UNK func_0001285C(s32);
#endif
s32 func_00012988(s32 arg0, s32 arg1);
s32 func_00012A50(struct Unk_func_00012A50_0 *arg0, s32 arg1);
s32 func_00012A94(struct Unk_func_00012A94_0 *arg0, s32 arg1);
s32 func_00012DA8(void *arg0);
void func_00012DC4(s32);
s32 func_00012E6C(s32 arg0);
PafRbNode *func_00012E8C(PafRbNode **root);
s32 func_00012F40(struct Unk_func_00012F40_0 *arg0);
s32 func_00012F9C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00012FB0(PSJSObject *arg0, s32 arg1);
#else
s32 func_00012FB0(s32 arg0, s32 arg1);
#endif
s32 *func_00012FE4(void);
void func_00013410(M2C_UNK **arg0);
void func_00013440(M2C_UNK **arg0);
void func_00013468(M2C_UNK **arg0);
void func_00013490(M2C_UNK **arg0);
s32 func_00013B60(void);
void func_00013B68(struct Unk_func_00013B68_0 *arg0);
void func_00013B7C(struct Unk_func_00013B7C_0 *arg0);
s32 func_00013B90(s32);
void func_00013BA4(struct Unk_func_00013BA4_0 *arg0);
void func_00013BB8(struct Unk_func_00013BB8_0 *arg0);
s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00013BE4_v100(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00013BF8(PSJSObject *arg0, s32 arg1);
#else
s32 func_00013BF8(s32 arg0, s32 arg1);
#endif
M2C_UNK *func_00013C2C(void);
#if FW_VERSION == 100
void func_00013DA8(Class_000D0798 *arg0, void *arg1);
#else
void func_00013DA8(Class_000D0798 *arg0);
#endif
void func_0001408C(void);
void func_00014094(M2C_UNK **arg0);
void func_000140A4(M2C_UNK **arg0);
s32 func_000140B0(s32 arg0, s32 arg1);
s32 func_000140C4(s32 arg0, s32 arg1);
M2C_UNK *func_000140F8(void);
void func_00014184(M2C_UNK **arg0);
void func_000141AC(M2C_UNK **arg0);
void func_000141D4(M2C_UNK **arg0);
M2C_UNK *func_0001440C(void);
void func_000147C4(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
s32 func_000148A4(s32, s32);
M2C_UNK *func_000148D8(void);
s32 func_00014A04(s32 arg0, s32 arg1);
s32 func_00014A18(s32 arg0, s32 arg1);
M2C_UNK *func_00014A4C(void);
void func_00014B40(M2C_UNK **arg0);
void func_00014B68(M2C_UNK **arg0);
void func_00014B90(M2C_UNK **arg0);
s32 func_00015050(s32 arg0, s32 arg1);
s32 func_00015064(s32 arg0, s32 arg1);
M2C_UNK *func_00015098(void);
s32 func_00015144(s32 arg0, s32 arg1);
s32 func_00015158(s32 arg0, s32 arg1);
M2C_UNK *func_0001518C(void);
s32 func_00015210(s32 arg0, s32 arg1);
M2C_UNK *func_00015244(void);
s32 func_00015860(s32 arg0, s32 arg1);
s32 func_00015874(s32 arg0, s32 arg1);
s32 *func_000158A8(void);
s32 func_00015968(s32 arg0, s32 arg1);
M2C_UNK *func_0001599C(void);
void func_00015BF0(M2C_UNK **arg0);
void func_00015C18(M2C_UNK **arg0);
void func_00015C40(M2C_UNK **arg0);
s32 func_0001609C(s32 arg0, s32 arg1);
M2C_UNK *func_000160D0(void);
void func_00016108(struct Unk_func_00013B68_0 *arg0, s32 arg1);
void func_0001615C(M2C_UNK **arg0);
void func_00016184(M2C_UNK **arg0);
void func_000161AC(M2C_UNK **arg0);
void func_000163F0(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016420(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016450(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016480(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_000164B0(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_000164E0(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016CF0(struct Unk_func_00016CF0_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00016D48(struct Unk_func_00016D48_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00016DA0(struct Unk_func_00016DA0_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00016F2C(struct Unk_func_00016F2C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00017A78(struct Unk_func_00017A78_0 *arg0, s32 arg1, s32 arg2);
s32 func_00017BB0(struct Unk_func_00017BB0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00017E18(struct Unk_func_00017E18_0 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_00017F50(PSJSContext const *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
void func_00014DC0(void *, void *, void *, bool);
void func_00014EB8(void *, void *, void *, bool);
void func_00016510(void *, void *, void *, bool);
#else
s32 func_00017F50(struct Unk_func_00017F50_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#endif
void func_00018110(M2C_UNK **arg0);
void func_00018138(M2C_UNK **arg0);
void func_00018160(M2C_UNK **arg0);
void func_00018618(struct PSJSDomObj *arg0);
void func_00018690(struct PSJSDomObj *arg0);
void func_0001891C(struct Unk_func_0001891C_0 *arg0);
void func_0001893C(struct Unk_func_0001893C_0 *arg0, s32 arg1);
void func_0001895C(struct Unk_func_0001895C_0 *arg0, s32 arg1);
void func_0001897C(void);
void func_00018998(void);
s32 func_00018D50(struct Unk_func_00018D50_0 *arg0, s32 arg1);
s32 func_00019014(struct Unk_func_00019014_0 *arg0);
s32 func_00019054(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#ifdef __cplusplus
#if FW_VERSION < 201
int func_000191D0(void **p);
#else
M2C_UNK func_000191D0(...);
#endif
#endif
void func_00019278(struct Unk_func_00019278_0 *arg0);
void func_00019670(M2C_UNK **arg0);
void func_000196A0(M2C_UNK **arg0);
void func_000196D0(M2C_UNK **arg0);
void func_000196F8(M2C_UNK **arg0);
void func_00019720(M2C_UNK **arg0);
s32 func_0001A17C(s32);
void func_0001A31C(M2C_UNK **arg0);
void func_0001A34C(M2C_UNK **arg0);
void func_0001A37C(M2C_UNK **arg0);
s32 func_0001A388(s32, s32);
void func_0001A3A4(M2C_UNK **arg0);
void func_0001A3CC(M2C_UNK **arg0);
void func_0001A8C8(M2C_UNK **arg0);
void func_0001A8F0(M2C_UNK **arg0);
void func_0001A918(M2C_UNK **arg0);
#if FW_VERSION == 100
struct C1A9C8;
struct S1A9C8;
void func_0001A9C8(struct C1A9C8 *t, const struct S1A9C8 *s, long arg2);
void func_0001A9F8(struct C1A9C8 *t, const struct S1A9C8 *s, long arg2);
#else
void func_0001A9C8(M2C_UNK **arg0);
void func_0001A9F8(M2C_UNK **arg0);
#endif
void func_0001AA28(M2C_UNK **arg0);
void func_0001AA50(M2C_UNK **arg0);
void func_0001AA78(M2C_UNK **arg0);
void func_0001AAE8(s32 *arg0);
void func_0001AAF0(s32 *arg0);
void func_0001AAF8(s32 **arg0, s32 **arg1);
void func_0001AB18(s32 **arg0, s32 **arg1);
void func_0001ABC0(s32 **arg0);
void func_0001AC14(s32 **arg0);
void func_0001B108(void *arg0, s32 arg1);
M2C_UNK *func_0001B6A8(void);
s32 *func_0001B6B4(void);
s32 *func_0001B6C0(void);
s32 *func_0001B6CC(void);
s32 *func_0001B6FC(void);
void func_0001B9F4(struct Unk_func_0001B9F4_0 *arg0, s32 arg1);
void func_0001BA3C(struct Unk_func_0001BA3C_0 *arg0, s32 arg1);
s32 func_0001BBE4(s32, s32);
void func_0001BEF4(struct Unk_func_0001BEF4_0 *arg0);
s32 func_0001C014(s32, s32, s32, s32, s32, s32, s32);
s32 func_0001C128(s32, s32, s32, s32, s32, s32);
s32 func_0001C56C(void);
void func_0001C6B4(void *arg0, s32 arg1, s32 arg2);
void func_0001C6D0(void *arg0);
void func_0001C6EC(void *arg0);
s32 func_0001C758(s32, s32);
void func_0001C7E4(void);
void func_0001C804(void);
s32 func_0001C9D0(void);
s32 func_0001C9D8(void);
s32 func_0001C9E0(void);
s32 func_0001C9E8(void);
s32 func_0001C9F0(void);
s32 func_0001C9F8(void);
s32 func_0001CA00(void);
s32 func_0001CA08(void);
void func_0001CA10(M2C_UNK **arg0);
void func_0001CA20(M2C_UNK **arg0);
s32 func_0001CA48(void);
s32 func_0001CA50(struct Unk_func_0001CA50_0 *arg0, u32 arg1);
s32 func_0001CA9C(void);
s32 func_0001CC08(s32 arg0);
s32 func_0001CC18(u16 a);
s32 func_0001CDF8(void);
s32 func_0001CE00(void);
void func_0001CFB4(M2C_UNK **arg0);
void func_0001CFC4(M2C_UNK **arg0);
void func_0001D034(M2C_UNK **arg0);
void func_0001D044(M2C_UNK **arg0);
void func_0001D054(M2C_UNK **arg0);
s32 func_0001D07C(s32 arg0, u32 arg1);
s32 func_0001D8EC(s32, s32, s32);
s32 func_0001D9EC(s32);
s32 func_0001DA38(s32);
s32 func_0001DE04(void);
void func_0001DF4C(struct Unk_func_0001DF4C_0 *arg0);
void func_0001DF68(struct Unk_func_0001DF68_0 *arg0);
void func_0001DF84(struct Unk_func_0001DF84_0 *arg0);
M2C_UNK func_0001DFF0(M2C_UNK, M2C_UNK);
void func_0001E07C(void);
void func_0001E09C(void);
s32 func_0001E0BC(s32);
void func_0001E1C8(struct Unk_func_0001E1C8_0 *arg0);
void func_0001E4F0(struct Unk_func_0001E4F0_0 *arg0);
struct PafPngCtxBase {
    u8 pad0[4];
    s32 png;
};
void func_0001E8B4(struct PafPngCtxBase *arg0);
void func_0001E8D0(struct PafPngCtxBase *arg0);
void func_0001E8EC(struct Unk_func_0001E8EC_0 *arg0);
void func_0001E908(struct PafPngCtxBase *arg0);
void func_0001E924(struct PafPngCtxBase *arg0);
void func_0001E940(struct PafPngCtxBase *arg0);
M2C_UNK func_0001F0C4(s32);
M2C_UNK func_0001F1D0(s32);
void func_0001F20C(void);
M2C_UNK func_0001F21C(s32);
s32 func_0001F234(void);
s32 func_0001F23C(void);
void func_0001F46C(void);
void func_0001F488(struct Unk_func_0001F488_0 *arg0);
M2C_UNK func_0001F4BC(s32, M2C_UNK, M2C_UNK);
void func_0001F5D0(s32 arg0);
void func_0001F5F4(void *arg0, s32 arg1);
s32 func_0001FF44(s32, s32);
void func_00020018(void);
void func_00020020(struct Unk_func_00020020_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0002003C(struct Unk_func_0002003C_0 *arg0);
void func_00020050(struct Unk_func_00020050_0 *arg0, s32 arg1);
s32 func_00020070(s32 arg0, struct Unk_func_00020070_1 *arg1, s32 arg2);
s32 func_00020094(s32 arg0, struct Unk_func_00020094_1 *arg1);
s32 func_000200B4(s32 arg0, struct Unk_func_000200B4_1 *arg1);
s32 func_000200D4(s32 arg0, s32 *arg1);
s32 func_000200F4(s32 arg0, struct Unk_func_000200F4_1 *arg1);
u8 func_00020114(s32 arg0, struct Unk_func_00020114_1 *arg1);
u8 func_00020134(s32 arg0, struct Unk_func_00020134_1 *arg1);
u8 func_00020154(s32 arg0, struct Unk_func_00020154_1 *arg1);
u8 func_00020174(s32 arg0, struct Unk_func_00020174_1 *arg1);
u8 func_00020194(s32 arg0, struct Unk_func_00020194_1 *arg1);
s32 func_0002039C(s32 arg0, struct Unk_func_0002039C_1 *arg1);
s32 func_000203D4(s32 arg0, struct Unk_func_000203D4_1 *arg1);
u8 func_0002040C(s32 arg0, struct Unk_func_0002040C_1 *arg1);
s32 func_0002042C(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
s32 func_000205F4(s32 arg0, struct PafPngInfo *arg1, float *arg2);
#endif
void func_00020D28(VecHeader *arg0);
void func_00020DAC(VecHeader *arg0);
void func_00020E30(VecHeader *arg0);
void func_00020EB4(VecHeader *arg0, void *arg1);
void func_00020EC4(VecHeader *arg0);
void func_00020F14(void *arg0);
void func_00020F30(void);
void func_00020F4C_v100(struct PSJSVec *arg0, s32 arg1);
void func_00020FCC(struct Unk_func_00020FCC_0 *arg0);
void func_0002100C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0002100C_v100(struct PSJSVec *arg0, s32 arg1);
void func_00021030(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00021054(struct Unk_func_00021054_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00021064(struct Unk_func_00021064_0 *arg0);
s32 func_00021090(s32, s32, s32, s32, s32, s32, s32);
void func_000210CC(struct PSJSVec *arg0, s32 arg1);
void func_00021194(struct PSJSVec *arg0, s32 arg1);
struct V_1250; struct R_1250;
void func_00021250(struct V_1250 *, struct R_1250 **);
void func_000214B0(struct PSJSVec *arg0);
void func_00021570(VecHeader *arg0);
void func_00021580(void);
void func_0002159C(s32, s32);
void func_000216B4(s32, s32);
struct V_000217CC;
void func_000217CC(struct V_000217CC *, s32);
void func_00021804(struct PSJSVec *arg0, s32 arg1);
void func_000218C4(struct PSJSVec *arg0, s32 arg1);
void func_000218DC(s32, s32);
#if FW_VERSION <= 152
struct VArr219F4;
void func_000219F4(struct VArr219F4 *, s32);
#else
void func_000219F4(void *, s32);
#endif
#if FW_VERSION == 100
void func_00021AB8(void *);
#else
void func_00021AB8(void);
#endif
s32 func_00021D20(s32 arg0, s32 arg1);
s32 *func_00021D68(void);
void func_00022324(void *, PSJSContext const *);
s32 func_00022380(s32 arg0, s32 arg1);
s32 *func_000223C8(void);
void func_000228CC(void *, PSJSValue const *);
void func_00022B5C(struct Unk_func_00022B5C_0 *arg0, s32 arg1);
#ifdef __cplusplus
M2C_UNK func_00022DF8(...);
#endif
s32 func_00023060(struct PafPngStruct *arg0);
s32 func_00023070(struct PafPngStruct *arg0);
void func_00023A7C(struct Unk_func_00023A7C_0 *arg0);
void func_00023A94(struct Unk_func_00023A94_0 *arg0);
void func_00023AAC(struct Unk_func_00023AAC_0 *arg0);
s32 func_00023AC0(struct PafPngStruct *arg0);
void func_00023AD8(struct Unk_func_00023AD8_0 *arg0);
s32 func_00023AF0(struct PafPngStruct *arg0);
s32 func_00025688(s32 arg0, s32 arg1);
s32 *func_000256D0(void);
void func_00025A28(s32 **arg0);
void func_00025A58(s32 **arg0);
s32 func_00025A88(s32 arg0, s32 arg1);
s32 *func_00025AD0(void);
s32 func_000261C8(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_000261DC(PSJSObject *arg0, s32 arg1);
#else
s32 func_000261DC(s32 arg0, s32 arg1);
#endif
s32 *func_00026210(void);
s32 func_00026B48(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00026B5C(PSJSObject *arg0, s32 arg1);
#else
s32 func_00026B5C(s32 arg0, s32 arg1);
#endif
s32 *func_00026B90(void);
s32 func_00027400(s32 arg0, s32 arg1);
M2C_UNK *func_00027448(void);
void func_00027558(void);
void func_000275D4(void);
u8 func_00027650(void);
s32 func_0002765C(s32 *arg0, s32 *arg1);
void *func_0002767C(unsigned int);
void func_0002772C(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002963C(s32 arg0, Unk_func_00029694_0 *arg1);
#endif
s32 func_00029694(struct Unk_func_00029694_0 *arg0);
s32 func_000296C0(struct Unk_func_000296C0_0 *arg0);
s32 func_000296EC(struct Unk_func_000296EC_0 *arg0);
void func_00029704(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00029D48(psjsname_impl *);
void func_00029E00(s32 arg0, s32 *arg1, s32 arg2);
void func_00029E58(s32 arg0, s32 *arg1, s32 arg2);
void func_00029EB0(s32 arg0, s32 arg1, s32 arg2);
void func_00029F04(s32 arg0, s32 arg1, s32 arg2);
void func_00029F58(s32 arg0, s32 *arg1, s32 arg2, s32 arg3);
void func_00029F98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00029FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00029FD0(s32 arg0);
void func_00029FEC(s32 arg0);
void func_0002A008(s32 arg0);
void func_0002A024(s32 arg0);
void func_0002A040(s32 arg0);
void func_0002A05C(s32 arg0);
void func_0002A078(s32 arg0);
void func_0002A094(s32 arg0);
s32 func_0002A0B0(s32 arg0, s32 arg1);
s32 func_0002A0B8(s32 arg0, s32 arg1);
#if FW_VERSION <= 152
void func_0002A0C0(s32, s32, const u16 *, s32);
#else
s32 func_0002A0C0(s32, s32, s32, s32);
#endif
void *func_0002A298(void *, const char *);
s32 func_0002A8E0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002A8F4(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002A8F4(s32 arg0, s32 arg1);
#endif
s32 *func_0002A928(void);
void func_0002B024(void *, PSJSContext const *);
s32 func_0002B094(s32 arg0, s32 arg1);
s32 *func_0002B0BC(void);
void func_0002B5E0(s32 arg0);
void func_0002BC40(s32 arg0);
void func_0002BC5C(s32 arg0);
s32 *func_0002BC94(s32 *, s32, s32);
PSJSValue *func_0002BCCC(void *, psjsname const *);
#ifdef __cplusplus
int func_0002BD94(int *, psjsname const &);
#endif
void func_0002BEAC(s32 arg0, void *arg1);
void func_0002C5D0(PafRbNode **root, PafRbNode *node);
void func_0002C610(PafRbNode **root, PafRbNode *node);
void func_0002C650(struct PSJSDomObj *arg0);
s32 func_0002C7F0(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002C804(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002C804(s32 arg0, s32 arg1);
#endif
s32 *func_0002C838(void);
s32 func_0002CD7C(s32);
s32 func_0002CEB4(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0002CEC8(PSJSObject *arg0, s32 arg1);
#else
s32 func_0002CEC8(s32 arg0, s32 arg1);
#endif
s32 *func_0002CEFC(void);
void func_0002D0C8(s32 arg0, struct Unk_func_0002D0C8_1 *arg1, M2C_UNK arg2);
void func_0002DE84(s32 arg0, struct Unk_func_0002DE84_1 *arg1, M2C_UNK arg2);
s32 func_0002E840(struct Unk_func_0002E840_0 *arg0, s32 arg1);
void func_0002EABC(void);
void func_0002EAC4(struct PafPngStruct *arg0, s8 arg1, s32 arg2);
void func_0002EADC(struct Unk_func_0002EADC_0 *arg0, s32 arg1, s32 arg2);
void func_0002EAE8(struct Unk_func_0002EAE8_0 *arg0);
void func_0002EAF8(struct Unk_func_0002EAF8_0 *arg0);
void func_0002EB18(psjsstring_impl *, unsigned short const *, s32);
void func_0002EB8C(struct Unk_func_0003191C_0 *arg0);
M2C_UNK func_0002EBB8(s32);
void func_0002EBBC(psjsstring_impl *);
void *func_0002EF48(s32 arg0);
void func_0002EF64(s32 arg0);
void func_0002EF80(s32 arg0);
void func_0002EF9C(s32 arg0);
s32 *func_0002EFB8(s32 arg0);
void func_0002EFD4(s32 arg0);
void func_0002EFF0(s32 arg0);
void func_0002F00C(s32 arg0);
s32 func_0002F028(s32 arg0, s32 arg1);
s32 func_0002F030(s32 arg0, s32 arg1);
s32 func_0002F038(u16 *arg0);
u16 *func_0002F05C(u16 *arg0, u16 *arg1);
u16 *func_0002F084(u16 *d, u16 *s);
s32 func_0002FC50(s32 *arg0, s32 arg1);
PSJSValueImpl *func_0002FEB4(PSJSContext const *, PSJSValueImpl *);
void func_00030044(PSJSValueImpl *);
#if FW_VERSION <= 152
s32 func_0003032C(s32 *);
#else
s32 func_0003032C(s32);
#endif
void func_000303B0(s32, PSJSValueImpl *);
s32 func_00031854(void);
s32 func_00031884(void);
s32 func_000328BC(void);
#ifndef PAFMINI_OWN_func_00032D50
s32 func_00032D50(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00032D6C
void func_00032D6C(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00032D88
void func_00032D88(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00032DA4
void func_00032DA4(s32 arg0);
#endif
s32 func_00032DF8(s32 arg0, s32 arg1);
s32 func_00032E00(s32 arg0, s32 arg1);
s32 func_000330B8(s32 arg0);
s32 func_0003330C(struct PafResBytes *arg0);
struct ResNode;
struct Res;
s32 func_000333F8(struct ResNode *node, u8 **out);
s32 func_00033440(struct ResNode *node, u8 **out);
s32 func_00033488(struct ResNode *node);
u8 *func_000334B8(s32);
s32 func_00033500(struct Res *res, u32 *out);
s32 func_00033554(struct Res *res, u32 *out);
s32 func_000337A4(void);
void func_00033A7C(struct Unk_func_00033A7C_0 *arg0);
void func_00033A88(struct Unk_func_00033A88_0 *arg0, M2C_UNK *arg1);
s32 func_00033AA0(u8 *p);
void func_00033AC0(struct Unk_func_00033AC0_0 *arg0, s32 arg1);
s32 func_00033AC8(struct Unk_func_00033AC8_0 *arg0);
M2C_UNK *func_00033ADC(M2C_UNK **arg0, s32 arg1);
void *func_00033B18(void *arg0, s32 arg1);
s32 func_00033EEC(s32 arg0, s32 arg1, s32 *arg2);
void func_00033FE0(s32, s32);
void func_00034084(void);
void func_000340A4(void);
s32 func_000340C4(s32, const u16 *);
s32 func_00034114(void);
#if FW_VERSION <= 152
s32 func_00034148(s32 *arg0, s32 *arg1);
#else
extern M2C_UNK func_00034148;
#endif
s32 func_00034590(void);
s32 func_00034834(void);
s32 func_00034B84(void);
void func_000350D4(struct Unk_func_000350D4_0 *arg0, s32 arg1);
struct Vec_35168;
s32 func_00035168(struct Vec_35168 *, s32);
s32 func_000355B0(void *arg0);
s32 func_0003562C(void *arg0);
s32 func_00035DC0(void *arg0, void *arg1);
#ifndef PAFMINI_OWN_func_00035DCC
s32 func_00035DCC(s32, s32, u8 *, s32, s32);
#endif
s32 func_00036B30(void *arg0, s32 *arg1);
s32 func_00036B80(void *arg0, s32 *arg1);
s32 func_00036CA8(void);
void func_00037A9C(void *arg0);
s32 func_00038028(struct Unk_func_00038028_0 *arg0);
s32 func_000380A4(struct Unk_func_000380A4_0 *arg0);
void func_000383B4(struct Unk_func_00019278_0 *arg0);
s32 func_0003889C(struct Unk_func_0003889C_0 *arg0, struct Unk_func_0003889C_1 *arg1);
s32 func_000393CC(void);
s32 func_0003960C(struct Unk_func_0003960C_0 *arg0, s32 *arg1);
s32 func_0003965C(struct Unk_func_0003965C_0 *arg0, s32 *arg1);
void func_00039CE4(struct PafStreamObj *arg0);
void func_00039D0C(void *arg0);
void func_00039D20(void *arg0);
void func_0003A1B4(void);
void func_0003A1BC(s32 **arg0);
void func_0003A1CC(s32 **arg0);
void func_0003BE20(s32 **arg0);
void func_0003BE48(s32 **arg0);
void func_0003BE70(s32 **arg0);
s32 func_0003C0E0(void);
s32 func_0003C8FC(u8 *arg0);
void func_0003C95C(struct PafFileStream *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0003C994(void);
void func_0003C9C8(struct PafFileStream *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0003CB68(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0003D1F0(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0003D420(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0003D5A4(struct Unk_func_0003D5A4_0 *arg0, s32 *arg1, s32 arg2);
void func_0003DB7C(void *arg0);
#if FW_VERSION == 100
s32 func_0003DE84(s32, s32, s32);
#elif FW_VERSION <= 152
s32 func_0003DE84(s32, ...);
#else
M2C_UNK func_0003DE84(s32);
#endif
#if FW_VERSION == 100
#ifndef PAFMINI_OWN_func_0003DEDC
int func_0003DEDC(int *, int, int *);
#endif
#else
#ifndef PAFMINI_OWN_func_0003DEDC
M2C_UNK func_0003DEDC(s32);
#endif
#endif
#if FW_VERSION <= 152
void func_0003E584(u32, u32);
void func_0003EA60(void *);
void func_000408E0(void *);
void func_00042BAC(char *, int);
void func_00042D04(char *);
#else
M2C_UNK func_0003E584(M2C_UNK, M2C_UNK);
#endif
void func_0003E5F0(void);
void func_0003E610(void);
#if defined(__cplusplus)
void func_0003E7F0(paf::PhSPrim *arg0, s32 arg1, bool arg2);
void func_0003E80C(paf::PhSPrim *arg0, s32 arg1, float arg2);
void func_0003E828(paf::PhSPrim *arg0, s32 arg1, void *arg2);
void func_0003E844(paf::PhSPrim *arg0, s32 arg1, bool *arg2);
void func_0003E860(paf::PhSPrim *arg0, s32 arg1, float *arg2);
void func_0003E87C(paf::PhSPrim *arg0, s32 arg1, void *arg2);
#else
void func_0003E7F0(s32 arg0, s32 arg1, s32 arg2);
void func_0003E80C(void*arg0, s32 arg1, float arg2);
void func_0003E828(void* arg0, s32 arg1, void* arg2);
void func_0003E860(void*arg0, s32 arg1, float*arg2);
void func_0003E87C(void *arg0, s32 arg1, void *arg2);
#endif
void func_0003E898(M2C_UNK **arg0);
void func_0003E8A8(M2C_UNK **arg0);
void func_0003E9F0(struct Unk_func_0001E1C8_0 *arg0);
void func_0003EAB0(M2C_UNK **arg0);
void func_0003EAC0(M2C_UNK **arg0);
void func_0003EAD0(M2C_UNK **arg0);
void func_0003EAF8(void);
s32 func_0003EB28(s32);
void func_0003ECC8(struct Unk_func_0001E4F0_0 *arg0);
s32 func_0003F488(void);
void func_0003F58C(s32 arg0);
#ifdef __cplusplus
paf::PhWidget *func_0003F624(paf::PhWidget *arg0);
#else
s32 func_0003F624(s32 arg0);
#endif
#if FW_VERSION <= 152
void func_0003F784(int, int);
#else
M2C_UNK func_0003F784(M2C_UNK, M2C_UNK);
#endif
void func_0003F904(void);
void func_0003F924(void);
s32 func_0003FC2C(s32 arg0, s32 arg1);
void func_0003FC48(void *arg0, void *arg1);
struct PafObjVec;
#if FW_VERSION <= 152
s32 func_0003FE8C(struct PafObjVec *);
#endif
void func_0003FEF8(struct Unk_func_0003FEF8_0 *arg0);
#if FW_VERSION <= 152
void func_0003FF48(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_0003FF70(M2C_UNK **arg0);
#endif
s32 func_0003FFAC(s32 arg0, s32 arg1);
s32 func_0003FFD8(void);
s32 func_0003FFE4(void);
s32 func_000404A8(s32, s32);
s32 func_0004054C(struct PafJpegCtx *arg0);
s32 func_00040774(struct Unk_func_00040774_0 *arg0);
void func_000408AC(void *arg0, s32 arg1);
void func_000408D0(struct Unk_func_000408D0_0 *arg0);
void func_00040A0C(void *, void *);
#if FW_VERSION < 200
struct V_0A0C;
void func_00040A80(struct V_0A0C *, int);
#else
s32 func_00040A80(s32, s32);
#endif
void func_00040B40(struct Unk_func_00040B40_0 *arg0);
s32 func_00040B4C(void);
#if FW_VERSION <= 152
void func_00040CD0(s32 arg0, s32 arg1);
#endif
void func_00040D38(s32 arg0);
void func_00040D60(s32 arg0, void *arg1);
void func_00040FEC(void);
u8 func_000411D4(struct PafPngStruct *arg0);
s32 func_000411E8(struct PafPngStruct *arg0);
s32 func_000411FC_v100(struct PafPngStruct *arg0);
s32 func_00041210(struct PafPngStruct *arg0);
s32 func_00041224(s32 arg0);
u8 func_00041264(struct PafPngStruct *arg0);
s32 func_00041278(struct PafPngStruct *arg0);
s32 func_0004128C(struct PafPngStruct *arg0);
s32 func_000412A0(struct PafPngStruct *arg0);
#if FW_VERSION <= 152
void func_0004175C(void *arg0, float fparg0);
#endif
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1);
#if FW_VERSION != 100 || !defined(PAFMINI_0346A8C_OWN)
#if FW_VERSION < 200
s32 func_000417AC(struct PafFontSlot *, s32);
#else
s32 func_000417AC(s32);
#endif
#endif
s32 func_00041838(s32, s32);
#if FW_VERSION != 100
s32 func_00041A98(s32);
#else
void func_00041A98(s32);
#endif
#ifdef __cplusplus
M2C_UNK func_00041BE0(...);
#endif
void func_00041D80(struct PafFontSlot *arg0);
float func_00041E00(float arg0);
s32 func_00041E6C(s32 arg0);
s32 func_00041E8C(s32);
s32 func_00042048(struct PafPngStruct *arg0);
#if FW_VERSION != 100 || !defined(PAFMINI_0346A8C_OWN)
#if FW_VERSION < 200
void func_00042054(u32, u32);
#else
M2C_UNK func_00042054(M2C_UNK, M2C_UNK);
#endif
#endif
void func_00042100(void);
void func_00042120(void);
s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION >= 200
void func_000421A8(s32 arg0, s32 arg1);
#else
void func_000421A8(void *t, const char *s);
#endif
s32 func_000421EC(M2C_UNK, M2C_UNK);
M2C_UNK func_000423B4(s32, void *);
void func_00042A08(s32 *arg0);
void func_00042A24(s32 *arg0);
#if FW_VERSION == 100
void func_00042A7C(void *);
#else
void func_00042A7C(void);
#endif
#if FW_VERSION == 100
void func_00042A98(void *);
#else
void func_00042A98(void);
#endif
s32 func_00042B80(s32 arg0, s32 arg1);
s32 func_00042B94(void);
s32 func_00042BA0(void);
void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0);
#ifdef __cplusplus
M2C_UNK func_00043008(...);
#endif
int func_00043550(void *, int, void *, void *);
#ifdef __cplusplus
int func_00043DB4(paf::PhHandler *, int, paf::PhTimer *, void *, void *);
#endif
void func_000442D8(struct PafPngStruct *arg0);
void func_000442F8(struct PafPngStruct *arg0);
M2C_UNK func_000443B8(M2C_UNK, M2C_UNK);
void func_00044450(void);
void func_00044470(void);
void func_00044510(struct Unk_func_00044510_0 *arg0);
void ***func_00044A7C(void ***arg0, struct Unk_func_00044A7C_1 *arg1, void **arg2);
int func_000451D8(void *, void *);
void func_000452E0(struct Unk_func_000452E0_0 *arg0);
void func_0004540C(void *);
void func_00045A1C(struct PafPngRowInfo *arg0, s32 arg1);
#if FW_VERSION <= 152
#if FW_VERSION == 100
void func_00045E3C(s32 arg0, s32 arg1, struct PafWidget80 *arg2);
#else
void func_00045E3C(s32 arg0, s32 arg1, void *arg2);
#endif
#endif
void func_000463D4(void);
void func_000463DC(void);
#if FW_VERSION <= 152
#if FW_VERSION == 100
void func_00046540(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3);
#else
void func_00046540(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#endif
#endif
#if FW_VERSION == 100
void func_00047124(s32 arg0, void *arg1);
#else
void func_00047124(s32 arg0);
#endif
void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1);
void func_000473D0(void *);
s32 func_000474A8(s32, s32, s32);
void func_00047530(struct Unk_func_00047530_0 *arg0, s32 arg1);
s32 func_00047588(s32, s32, s32, s32, s32, s32, s32);
void func_00047BB4(s32 arg0);
void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1);
void func_00047F00(s32, s32);
void func_00047F80(void);
void func_00047FA0(void);
void func_00047FC0(struct Unk_func_00047FC0_0 *arg0);
void func_00048010(struct Unk_func_00048010_0 *arg0);
void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2);
#if FW_VERSION == 100
void *func_000481B0(s32, void *);
#else
#ifndef PAFMINI_OWN_func_000481B0
M2C_UNK func_000481B0(s32);
#endif
#endif
void func_000484E0(s32 arg0);
void func_00048500(void);
void func_0004874C(float);
void func_000487AC(float);
void func_000488EC(float arg0);
s32 func_00048B34(s32, s32);
void func_00048DE8(struct Unk_func_00048DE8_0 *arg0);
void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1);
s32 func_0004922C(s32, s32);
#if FW_VERSION == 100
struct PhText100_494B8;
void func_000494B8(struct PhText100_494B8 *, int);
#else
void func_000494B8(void *, int);
#endif
void func_00049968(void *);
#if FW_VERSION == 100
#if !defined(PAFMINI_00049D40_OWN)
int func_00049D40(void *, int, int);
int func_00049DA4(void *, int, int);
int func_00049E08(void *, int, int);
#ifndef PAFMINI_OWN_func_00049EAC
int func_00049EAC(void *, int, int);
#endif
#ifndef PAFMINI_OWN_func_00049FE8
s32 func_00049FE8(s32, s32, s32);
#endif
s32 func_0004A0A4(s32, s32, s32);
s32 func_0004A184(s32, s32, float);
#ifndef PAFMINI_OWN_func_0004A290
s32 func_0004A290(s32, s32, s32);
#endif
s32 func_0004A54C(s32);
#endif
#else
#if !defined(PAFMINI_00049D40_OWN)
M2C_UNK func_00049D40(s32);
M2C_UNK func_00049DA4(s32);
M2C_UNK func_00049E08(s32);
#ifndef PAFMINI_OWN_func_00049EAC
M2C_UNK func_00049EAC(s32);
#endif
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_00049FE8
void func_00049FE8(s32 arg0, s32 arg1, bool arg2);
#endif
#endif
M2C_UNK func_0004A0A4(s32);
M2C_UNK func_0004A184(s32);
#if FW_VERSION < 200
#ifndef PAFMINI_OWN_func_0004A290
s32 func_0004A290(s32, s32, s32);
#endif
#else
#ifndef PAFMINI_OWN_func_0004A290
M2C_UNK func_0004A290(s32);
#endif
#endif
s32 func_0004A54C(s32);
#endif
#endif
s32 func_0004A5A4(s32, ...);
s32 func_0004A65C(s32, s32, s32, s32);
#if FW_VERSION <= 152
s32 func_0004A6D8(struct PafDequeOwner *p, s32 idx, s32 a);
void func_0004C958(struct PafDequeRef *d, s32 count, struct PafDequeOwner *p);
void func_00062E08(struct PafDequeOwner *p);
void func_00066F64(char *elem, s32 arg1);
s32 func_00066598(void *entry, void *p, float f);
#else
M2C_UNK func_0004A6D8(s32);
#endif
s32 func_0004A76C(s32, s32, s32);
#if FW_VERSION <= 152
void func_0004B43C(char *p, float x);
#else
M2C_UNK func_0004B43C(s32);
#endif
#if FW_VERSION <= 152
s32 func_0004B508(struct PafSTextObj *arg0, u32 arg1);
#endif
#if FW_VERSION == 100
void func_0004B744(s32);
#else
M2C_UNK func_0004B744(s32);
#endif
void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1);
#if FW_VERSION <= 152
struct PhSText_4B9F0;
struct WStr_4B9F0;
s32 func_0004B8A0(struct PhSText_4B9F0 *, u32, const struct WStr_4B9F0 *);
#else
s32 func_0004B8A0(s32, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_0004B99C(struct PhSText_4B9F0 *, s32);
#else
s32 func_0004B99C(s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_0004B9F0(struct PhSText_4B9F0 *, u32, u32);
#else
s32 func_0004B9F0(s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_0004BB04(struct PhSText_4B9F0 *, u32, u32, const struct WStr_4B9F0 *);
#else
s32 func_0004BB04(s32, s32, s32, s32);
#endif
#ifndef PAFMINI_OWN_func_0004BE34
s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0);
#endif
M2C_UNK func_0004BE40(s32);
#if FW_VERSION < 200
void func_0004BF08(u8 *obj);
#else
M2C_UNK func_0004BF08(s32);
#endif
#if FW_VERSION <= 152
struct PhText_4C4D8;
M2C_UNK func_0004C4D8(struct PhText_4C4D8 *);
#else
M2C_UNK func_0004C4D8(s32);
#endif
#if FW_VERSION == 100
struct PhText_4C5FC;
s32 func_0004C5FC(struct PhText_4C5FC *);
#elif FW_VERSION <= 152
struct PhText_4C5FC;
void func_0004C5FC(struct PhText_4C5FC *);
#endif
M2C_UNK func_0004C754(s32);
void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0);
void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2);
void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1);
void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1);
void func_0004D5E8(void *);
#ifdef __cplusplus
struct PafVec;
struct Obj_646A8;
#if FW_VERSION == 100
void func_0004D604(struct Obj_646A8 *);
#else
void func_0004D604(void *);
#endif
#endif
s32 func_0004E9AC(s32, s32, s32, s32, s32, s32);
void func_0004F2C4(void *arg0, s8 *arg1);
void func_0004F394(struct PafPngStruct *arg0);
void func_0004F3A8(struct PafPngStruct *arg0);
void func_0004F3BC(struct PafPngStruct *arg0);
void func_0004F488(struct PafPngRowInfo *arg0, void *arg1);
s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2);
void func_0004F9D4(struct PafPngStruct *arg0, s32 arg1, s8 arg2, s8 arg3);
s32 func_0004F9E4(struct PafPngStruct *arg0);
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1);
s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1);
void func_000502A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000502B0(s32, s32);
void func_000503C0(s32 arg0, s32 arg1, s32 arg2);
void func_000503E0(void);
void func_000503E4(struct PafPngStruct *arg0);
void func_00050400(void);
void func_0005045C(void **arg0);
void func_000504B4(struct Unk_func_000504B4_0 *arg0);
void func_0005059C(struct Unk_func_0005059C_0 *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
PafListIter<int> func_0005106C(PafList<int> *, PafListIter<int> const &);
#else
void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2);
#endif
#if FW_VERSION == 100
void func_000510D4(void *arg0);
void func_00051128(void *arg0);
#else
void func_000510D4(struct Unk_func_000510D4_0 *arg0);
void func_00051128(struct Unk_func_00051128_0 *arg0);
#endif
#if FW_VERSION == 100
void func_00051184(s32);
#else
s32 func_00051184(s32);
#endif
#if FW_VERSION < 200
void func_00051570(float x);
#else
void func_00051570(void);
#endif
void func_000515A4(float arg0);
#if FW_VERSION <= 152
void func_000515BC(float fparg0);
#endif
#if FW_VERSION <= 152
float func_000515C8(void);
#endif
#ifdef __cplusplus
void func_000515D4(paf::PhTimer *, int, float, float);
#endif
void func_00051C20(M2C_UNK **arg0);
void func_00051C30(M2C_UNK **arg0);
void func_00051C58(void);
s32 func_00051C8C(void);
s32 func_00052610(void);
void func_00052638(s32 arg0, s32 arg1, s32 arg2);
void func_00052658(s32 arg0, s32 arg1);
void func_00052F88(void *);
#if (FW_VERSION <= 152) && defined(__cplusplus)
void func_00054270(paf::PhWidget *, s32);
#elif FW_VERSION <= 152
void func_00054270(void *, s32);
#else
s32 func_00054270(s32, s32);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void *func_00054964(void *, s32, s32);
#else
M2C_UNK func_00054964(void *, M2C_UNK, u8);
#endif
#if FW_VERSION == 100
s32 func_000550F4(s32, s32, s32);
#else
s32 func_000550F4(s32, s32);
#endif
#if FW_VERSION <= 152 && defined(__cplusplus)
s32 func_000551B8(int *, s32, bool);
#else
s32 func_000551B8(s32, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_00055204(int *, s32, float);
#endif
#if FW_VERSION <= 152
s32 func_0005537C(char *, s32, s32 *);
#endif
#if FW_VERSION <= 152 && defined(__cplusplus)
s32 func_000553F0(int *, s32, bool *);
s32 func_00055438(int *, s32, float *);
#else
s32 func_000553F0(s32, s32);
s32 func_00055438(s32, s32);
#endif
#if FW_VERSION == 100
s32 func_00055480(s32, s32, s32);
#else
s32 func_00055480(s32, s32);
#endif
s32 func_00055A8C(Class_000D8898 *arg0);
s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1);
void func_00055AF4(struct Unk_func_00055AF4_0 *arg0);
void func_00055B10(struct Unk_func_00055B10_0 *arg0);
void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_00055B4C(void *arg0, int arg1, bool arg2);
#endif
void func_00055B6C(s32 arg0, s32 arg1, s32 arg2);
void func_00055B88(void *arg0, int arg1, float arg2);
void func_00055BA4(void *arg0, int arg1, void *arg2);
void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0);
void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0);
void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0);
void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0);
void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0);
void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0);
void func_00055DE0(void *arg0, int arg1, void *arg2);
void func_00055DFC(s32 arg0, s32 arg1, s32 arg2);
void func_00055E18(void *arg0, int arg1, void *arg2);
void func_00055F50(void);
s32 func_00055F58(void);
s32 func_00055F60(void);
s32 func_00055F68(void);
s32 func_00055F70(void);
s32 func_00055F78(void);
s32 func_00055F80(void);
s32 func_00055F88(void);
void func_00055F90(void);
s32 func_00055FC4(void);
void func_0005615C(M2C_UNK **arg0);
void func_00056184(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000564E8(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000564E8(s32 arg0, s32 arg1);
#endif
s32 func_00056514(void);
s32 func_0003F754(s32);
s32 func_0003F504(void *);
void func_00057360(void *);
void func_000573D8(void *);
s32 func_00056520(void);
#if FW_VERSION <= 152
void func_00056D1C(struct PafSpinObj *arg0, float *arg1, float *arg2, float *arg3);
#endif
#if FW_VERSION <= 152
void func_00056EE8(s32);
#endif
M2C_UNK *func_00056F9C(void);
s32 *func_00056FA8(void);
void func_00056FB4(s32 arg0);
void func_000573C8(struct Unk_func_000573C8_0 *arg0);
s32 func_000578E4(s32 arg0);
#ifdef __cplusplus
s32 func_00057978(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00057978(s32 arg0, s32 arg1);
#endif
s32 func_000579A4(void);
#if FW_VERSION <= 152
void func_00057B5C(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00057BA0(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00057BE4(M2C_UNK **arg0);
#endif
s32 func_00059090(s32 arg0);
void func_0005913C(void);
void func_0005976C(void *, int);
s32 func_00059A5C(s32);
void func_00059AB4(void *, int);
void func_0005A5B4(PafRbNode **root, PafRbNode *node);
void func_0005A5F4(PafRbNode **root, PafRbNode *node);
#if FW_VERSION == 100
void func_0005A694(void *);
#else
void func_0005A694(void);
#endif
PafRbNode *func_0005A71C(PafRbNode **root);
#if FW_VERSION < 200
void func_0005A8BC(s32, s32);
#else
M2C_UNK func_0005A8BC(M2C_UNK, M2C_UNK);
#endif
void func_0005A954(void);
#ifndef PAFMINI_OWN_func_0005A974
void func_0005A974(struct Unk_func_0005A974_0 *arg0);
#endif
#if FW_VERSION <= 152
#ifndef PAFMINI_OWN_func_0005A984
s32 func_0005A984(struct PafVec *);
#endif
#endif
void func_0005A9E8(struct Unk_func_0005A9E8_0 *arg0);
#ifndef PAFMINI_OWN_func_0005AB94
void func_0005AB94(void *);
#endif
#ifndef PAFMINI_OWN_func_0005ACE4
void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0);
#endif
#ifndef PAFMINI_OWN_func_0005AD50
void func_0005AD50(struct Unk_func_0005AD50_0 *arg0);
#endif
struct V_AA8C;
#ifndef PAFMINI_OWN_func_0005AD94
void func_0005AD94(struct V_AA8C *, s32);
#endif
struct V_ABD4;
#ifndef PAFMINI_OWN_func_0005AE7C
void func_0005AE7C(struct V_ABD4 *, s32);
#endif
#ifdef __cplusplus
s32 func_0005AF6C(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0005AF6C(s32 arg0, s32 arg1);
#endif
s32 func_0005AF98(void);
#ifdef __cplusplus
void func_0005BCDC(paf::PhIPAddr *arg0);
#else
void func_0005BCDC(void *arg0);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0005BD9C(paf::PhHandler *arg0);
#else
s32 func_0005BD9C(void *arg0);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0005BDC8(paf::PhHandler *arg0);
#else
s32 func_0005BDC8(void *arg0);
#endif
#ifndef PAFMINI_OWN_func_0005BF74
s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0);
#endif
s32 func_0005BF80(s32, s32);
#if FW_VERSION == 100
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0005C1A8(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_0005C1A8(s32 arg0, void *arg1, s32 arg2);
#endif
#endif
#if FW_VERSION <= 152
#ifdef __cplusplus
void func_0005C234(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C234(s32 arg0, s32 arg1, s32 arg2);
#endif
#endif
#if FW_VERSION <= 152
#ifdef __cplusplus
void func_0005C260(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C260(s32 arg0, s32 arg1, s32 arg2);
#endif
#endif
#if FW_VERSION <= 152
#ifdef __cplusplus
void func_0005C33C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C33C(s32 arg0, s32 arg1, s32 arg2);
#endif
#endif
#if FW_VERSION <= 152
#ifdef __cplusplus
void func_0005C368(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C368(s32 arg0, s32 arg1, s32 arg2);
#endif
#endif
#ifdef __cplusplus
void func_0005C394(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C394(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C3C0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C3EC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_0005C3EC(s32 arg0, void *arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C460(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2);
#else
void func_0005C460(s32 arg0, void *arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C4D4(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C4D4(s32 arg0, void *arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C55C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2);
#else
void func_0005C55C(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0005C5C8(s32 arg0, s32 arg1, paf::PhHandler *arg2);
#else
void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
s32 func_0005C5F4(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0005C5F4(s32 arg0, s32 arg1);
#endif
s32 func_0005C620(void);
s32 func_0005C62C(void);
void func_0005C768(M2C_UNK **arg0);
void func_0005C790(M2C_UNK **arg0);
void func_0005C7C8(struct Unk_func_0005C7C8_0 *arg0);
s32 func_0005C7E4(struct Unk_func_0005C7E4_0 *arg0);
void func_0005C7F4(struct Unk_func_0005C7F4_0 *arg0);
void func_0005C834(struct Unk_func_0005C834_0 *arg0);
void func_0005C894(struct Unk_func_0005C894_0 *arg0);
void func_0005C8C4(struct Unk_func_0005C8C4_0 *arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
s32 func_0005C8E8(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0005C8E8(s32 arg0, s32 arg1);
#endif
s32 func_0005C914(void);
s32 func_0005C920(void);
s32 func_0005CE3C(s32);
void func_0005CFC8(void *arg0, s32 arg1);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0005D268(s32, s32);
#else
s32 func_0005D268(s32, s32);
#endif
void func_0005D2D8(void *arg0, s32 arg1);
void func_0005D2EC(void);
void func_0005D30C(void);
void func_0005D368(void *arg0, s32 arg1, s32 arg2);
#ifndef PAFMINI_OWN_func_0005D398
s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1);
#endif
s32 func_0005D8B4(s32, s32, s32);
void ***func_0005D9A4(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2);
#ifdef __cplusplus
M2C_UNK func_0005D9E4(...);
#endif
#if FW_VERSION <= 152
#ifndef PAFMINI_OWN_func_0005DA30
s32 func_0005DA30(struct PafScrollLayout *arg0, s32 arg1, float *arg2);
#endif
#endif
s32 func_0005DD40(s32, s32, s32, s32);
s32 func_0005E014(s32, s32, s32);
s32 func_0005E2E8(s32, s32, s32, s32);
s32 func_0005E7C0(s32, s32, s32, s32);
s32 func_0005EA94(s32, s32, s32);
s32 func_0005ED68(s32, s32, s32, s32);
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_0005D980(paf::PhList *, s32, float);
#else
s32 func_0005D980(void *, s32, float);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00060BA0(paf::PhList *);
#else
void func_00060BA0(void *);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00060D24(paf::PhList *);
#else
void func_00060D24(void *);
#endif
s32 func_0005F20C(s32, s32);
#ifndef PAFMINI_OWN_func_0005F498
s32 func_0005F498(char *, s32);
#endif
void func_0005FAC4(void);
void func_000610F4(struct Unk_func_000610F4_0 *arg0);
void func_00061368(struct Unk_func_00061368_0 *arg0);
#ifdef __cplusplus
s32 func_0006152C(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0006152C(s32 arg0, s32 arg1);
#endif
s32 func_00061558(void);
s32 func_00061564(void);
void func_0006158C(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2);
void func_000616AC(M2C_UNK **arg0);
void func_000616D4(M2C_UNK **arg0);
void func_00061A60(void *arg0);
void func_00061A98(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_00061AC0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00061AC0(s32 arg0, s32 arg1);
#endif
s32 func_00061AEC(void);
void func_00061EF4(M2C_UNK **arg0);
void func_00061F1C(M2C_UNK **arg0);
void func_00061F44(M2C_UNK **arg0);
s32 func_00062764(Class_000D8BF8 *arg0, s32 arg1, s32 arg2);
s32 func_000627A0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100
#ifndef PAFMINI_OWN_func_00062914
void func_00062914(struct PafMenuListObj *arg0, s32 arg1, s32 arg2, u8 arg3);
#endif
#ifndef PAFMINI_OWN_func_00062968
void func_00062968(struct PafMenuListObj *arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#ifndef PAFMINI_OWN_func_00062A48
s32 func_00062A48(struct PafMenuListObj *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_00062A90
s32 func_00062A90(struct PafMenuListObj *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_000629B4
void func_000629B4(struct PafMenuListObj *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_000629FC
void func_000629FC(struct PafMenuListObj *arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#else
#ifndef PAFMINI_OWN_func_00062914
void func_00062914(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, u8 arg3);
#endif
#ifndef PAFMINI_OWN_func_00062968
void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#ifndef PAFMINI_OWN_func_00062A48
s32 func_00062A48(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_00062A90
s32 func_00062A90(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_000629B4
void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2);
#endif
#ifndef PAFMINI_OWN_func_000629FC
void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#endif
void func_0006393C(M2C_UNK **arg0);
#if FW_VERSION == 100
void func_00063994(void *);
#else
s32 func_00063994(s32);
#endif
s32 func_00063A1C(s32);
void func_00063FE4(void);
s32 func_00064000(s32 arg0, s32 arg1);
s32 func_0006402C(void);
s32 func_00064054(s32 arg0);
void func_00064074(VecHeader *arg0);
#if FW_VERSION < 200
struct FreeArr_64094;
void func_00064100(struct FreeArr_64094 *);
#else
void func_00064100(void *);
#endif
void func_00064084(VecHeader *arg0);
void func_000645FC(void *);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00065238(void *arg0, void *arg1);
#else
s32 func_00065238(s32, s32);
#endif
#if FW_VERSION != 100
s32 func_00065898(s32, s32, s32, s32, s32, s32);
#endif
void func_0006598C(struct Unk_func_0006598C_0 *arg0);
void func_000659DC(struct Unk_func_000659DC_0 *arg0);
void func_00065A2C(struct Unk_func_00065A2C_0 *arg0);
void func_00065F48(void);
void func_00065F64(void);
#ifdef __cplusplus
s32 func_00065F80(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00065F80(s32 arg0, s32 arg1);
#endif
s32 func_00065FAC(void);
void func_0006617C(M2C_UNK **arg0);
void func_000661A4(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_000661DC(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000661DC(s32 arg0, s32 arg1);
#endif
s32 func_00066208(void);
void func_00066414(struct Unk_func_00066414_0 *arg0);
void func_00066450(struct Unk_func_00066450_0 *arg0);
#ifdef __cplusplus
#if FW_VERSION < 200
struct PhBar_66980;
struct Ev_66980;
void func_00066980(struct PhBar_66980 *arg0, struct Ev_66980 *arg1);
#else
void func_00066980(...);
#endif
#endif
#ifdef __cplusplus
s32 func_000669F4(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_000669F4(s32 arg0, s32 arg1);
#endif
s32 func_00066A20(void);
void func_00066E74(struct Unk_vt_func_00066E74_arg0 **arg0);
void func_00067028(void);
s32 func_000670A0(struct Unk_func_000670A0_0 *arg0);
void func_000670C8(void);
void func_000671BC(void *arg0, s32 arg1);
void func_000671E0(s32);
s32 func_000672AC(s32 arg0, s32 arg1);
void func_000672F4(struct Unk_func_000672F4_0 *arg0);
void func_00067380(VecHeader *arg0);
void func_00067430(void *arg0, void *arg1);
#ifdef __cplusplus
s32 func_00067564(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00067564(s32 arg0, s32 arg1);
#endif
s32 func_00067590(void);
void func_00067728(M2C_UNK **arg0);
void func_00067750(M2C_UNK **arg0);
s32 func_0006793C(struct PafSurfInfo *arg0);
#if FW_VERSION <= 152
s32 func_00067A64(struct PafScrollLayout *arg0, float fparg0);
#endif
s32 func_00067C4C(s32 arg0, s32 arg1);
s32 func_00067C78(void);
s32 func_000682D0(s32);
s32 func_000689C4(struct Unk_func_0005D398_0 *arg0, struct Unk_func_0005D398_1 *arg1);
s32 func_00068E5C(struct Unk_func_00068E5C_0 *arg0, s32 arg1);
#if FW_VERSION < 200 && defined(__cplusplus)
#ifndef PAFMINI_OWN_func_00068EE0
s32 func_00068EE0(char *, s32, bool);
#endif
#else
#ifndef PAFMINI_OWN_func_00068EE0
s32 func_00068EE0(s32, s32, s32);
#endif
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
s32 func_00068F38(u8 *, s32, s32);
#endif
#else
#ifdef __cplusplus
M2C_UNK func_00068F38(...);
#endif
#endif
#ifdef __cplusplus
#if FW_VERSION == 100
int func_00068FD4(int *p, int a, int *b);
#else
M2C_UNK func_00068FD4(...);
#endif
#endif
void func_00069474(char *p, s32 v);
s32 func_00069934(void *arg0, s32 arg1);
s32 func_0006996C(struct Unk_func_0006996C_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_00069BB8(paf::PhSpin *, int);
#else
void func_00069BB8(void *, int);
#endif
s32 func_00069C58(s32, s32);
s32 func_00069C78(s32);
M2C_UNK func_00069C98(M2C_UNK, M2C_UNK);
void func_00069CB8(void);
void func_00069CF8(void);
#ifdef __cplusplus
s32 func_00069D18(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00069D18(s32 arg0, s32 arg1);
#endif
s32 func_00069D44(void);
#ifdef __cplusplus
void func_0006A0D0(struct Unk_func_0006A0D0_0 *arg0, s32 arg1, bool arg2);
#endif
void func_0006A0F4(struct Unk_func_0006A0F4_0 *arg0, s32 arg1, s32 arg2);
void func_0006A118(struct Unk_func_0006A118_0 *arg0, s32 arg1, float farg0);
void func_0006A140(struct Unk_func_0006A140_0 *arg0, s32 arg1, s32 arg2);
void func_0006A168(struct Unk_func_0006A168_0 *arg0);
void func_0006AA5C(M2C_UNK **arg0);
void func_0006AA84(M2C_UNK **arg0);
#ifdef __cplusplus
s32 func_0006AABC(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0006AABC(s32 arg0, s32 arg1);
#endif
s32 func_0006AAE8(void);
s32 func_0006AED4(void* arg0, void* arg1);
void func_0006AF84(void);
void func_0006AF8C(void);
#if FW_VERSION == 100
void func_0006B1C0(void *, float, float);
#else
void func_0006B1C0(void *);
#endif
#ifdef __cplusplus
void func_0006B418(void *, vec4 const &, float, float);
#endif
#ifdef __cplusplus
void func_0006B448(void *, vec4 const &, float, float);
void func_0006B610(void *, vec4 const &, float, float, int);
extern "C++" vec4 operator-(vec4 const &, vec4 const &);
extern "C++" vec4 operator/(vec4 const &, float);
extern "C++" vec4 clamp4(vec4 const &, float, float);
#endif
#ifdef __cplusplus
void func_0006B478(void *, vec4 const &, float, float);
#endif
#ifdef __cplusplus
void func_0006B4A8(void *, vec4 const &, float, float);
#endif
#ifdef __cplusplus
void func_0006B578(paf::PhXmItem *, float, float, float);
void func_0006B5C4(paf::PhXmItem *, float, float, float);
#else
void func_0006B578(void *, float, float, float);
void func_0006B5C4(void *, float, float, float);
#endif
void func_0006BBD4(void *, float, float);
void func_0006BC30(void *, float, float);
#if FW_VERSION <= 152
void *func_0006BC8C(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1);
#endif
#if FW_VERSION <= 152
void *func_0006BCDC(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1);
#endif
s32 func_0006BD2C(struct Unk_func_0006BD2C_0 *arg0);
s32 func_0006BD64(struct Unk_func_0006BD64_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5);
void func_0006BE14(struct Unk_func_0006BE14_0 *arg0, s32 arg1);
int func_0006BE44(void *);
void func_0006BEA0(struct Unk_func_0006BEA0_0 *arg0);
#ifdef __cplusplus
s32 func_0006BED0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_0006BED0(s32 arg0, s32 arg1);
#endif
s32 func_0006BEFC(void);
void func_0006FB54(void *, float);
void func_0006FFF4(void* arg0);
s32 func_0007003C(struct PafClockLayout *arg0, s32 *arg1, s32 *arg2);
#ifndef PAFMINI_OWN_func_00070054
void func_00070054(struct PafClockLayout *arg0);
#endif
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_00070260
void func_00070260(paf::PhWidget *arg0);
#endif
#else
#ifndef PAFMINI_OWN_func_00070260
void func_00070260(s32 arg0);
#endif
#endif
#ifndef PAFMINI_OWN_func_0007028C
s32 func_0007028C(s32);
#endif
#ifdef __cplusplus
s32 func_00070328(struct PafClockLayout *arg0, s32 *arg1, s32 *arg2);
#endif
#if FW_VERSION <= 152
s32 func_000705E0(struct PafMenuListObj *arg0);
#else
s32 func_000705E0(struct PafClockLayout *arg0);
#endif
#if FW_VERSION == 100
s32 func_000705F8(s32 arg0, s32 arg1);
#else
void func_000705F8(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
s32 func_000706E4(void *, s32);
#else
void func_000706E4(void *, s32);
#endif
void func_000707BC(void *, float, float, float);
#if FW_VERSION <= 152
s32 func_000708DC(s32, s32);
#endif
#if FW_VERSION <= 152
void func_000709CC(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_000709EC(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070A18(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070A44(struct PafMenuListVt **arg0, s32 arg1, struct PafMenuListVt **arg2);
#endif
#ifndef PAFMINI_OWN_func_00070AB4
void func_00070AB4(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070AF4(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070B14(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
#if defined(__cplusplus)
#ifndef PAFMINI_OWN_func_00070B34
void func_00070B34(s32 arg0, paf::PhEvent *arg1, s32 arg2);
#endif
#else
#ifndef PAFMINI_OWN_func_00070B34
void func_00070B34(s32 arg0, void *arg1, s32 arg2);
#endif
#endif
#endif
#if FW_VERSION <= 152
void func_00070BAC(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070BD8(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00070C04(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
s32 func_00070C30(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00070C30(s32 arg0, s32 arg1);
#endif
s32 func_00070C5C(void);
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_0007136C
s32 func_0007136C(struct PafClockLayout *arg0, s32 arg1, s32 arg2);
#endif
#else
#ifndef PAFMINI_OWN_func_0007136C
s32 func_0007136C(void *arg0, s32 arg1, s32 arg2);
#endif
#endif
#if FW_VERSION == 100
s32 func_000719FC(void *, int, int, void *);
#else
void func_000719FC(void *, int, int, void *);
#endif
void func_00071BF0(void);
s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5);
void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2);
void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2);
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_00071FA8
s32 func_00071FA8(struct PafClockLayout *arg0, s32 *arg1, s32 *arg2);
#endif
#endif
s32 func_00072338(char *p, s32 x, s32 k);
s32 func_000735EC(void *, void *, s32);
void func_00073210(struct PafAppearItem24 *arg0, s32 arg1);
void func_00073288(struct PafAppearItem24 *arg0, s32 arg1);
s32 func_00073714(s32, s32);
void func_000724F8(s32 arg0, M2C_UNK arg1);
void func_0007286C(struct Unk_func_0007286C_0 *arg0);
#if FW_VERSION <= 152
struct Layout_72EFC;
#ifndef PAFMINI_OWN_func_00072EFC
void func_00072EFC(struct Layout_72EFC *);
#endif
#else
#ifndef PAFMINI_OWN_func_00072EFC
void func_00072EFC(char *);
#endif
#endif
#if FW_VERSION <= 152
#if FW_VERSION == 100
void func_00073454(s32);
#else
s32 func_00073454(s32);
#endif
#endif
void func_00073494(VecHeader *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
struct ADE34;
void func_00073A14(struct ADE34 *, vec4 *);
#else
M2C_UNK func_00073A14(s32, M2C_UNK);
#endif
#if defined(__cplusplus) && FW_VERSION > 152
#ifndef PAFMINI_OWN_func_00074754
void func_00074754(paf::PhIPAddr *);
#endif
#else
#ifndef PAFMINI_OWN_func_00074754
void func_00074754(void *);
#endif
#endif
s32 func_000747C0(s32, s32);
#if FW_VERSION < 200
void func_00074830(struct PafTextAppear *arg0);
#else
void func_00074830(struct Unk_func_00074830_0 *arg0);
#endif
M2C_UNK func_0007499C(s32);
#ifdef __cplusplus
void func_000749E4(struct PafTextAppear *arg0, s32 arg1, bool arg2);
#endif
#if FW_VERSION == 100
void func_00074A04(struct PafTextAppear *arg0, s32 arg1, s32 arg2);
void func_00074A20(struct PafTextAppear *arg0, s32 arg1, float arg2);
void func_00074A3C(struct PafTextAppear *arg0, s32 arg1, s32 arg2);
void func_00074A58(struct PafTextAppear *arg0, int arg1, int arg2);
void func_00074A74(struct PafTextAppear *arg0, int arg1, int arg2);
void func_00074A90(struct PafTextAppear *arg0, int arg1, int arg2);
void func_00074AAC(struct PafTextAppear *arg0, int arg1, int arg2);
#else
void func_00074A04(struct PafTextAppear *arg0);
void func_00074A20(struct PafTextAppear *arg0);
void func_00074A3C(struct PafTextAppear *arg0);
void func_00074A58(struct PafTextAppear *arg0);
void func_00074A74(struct PafTextAppear *arg0);
void func_00074A90(struct PafTextAppear *arg0);
void func_00074AAC(struct PafTextAppear *arg0);
#endif
void func_00074AC8(struct PafTextAppear *arg0);
#if FW_VERSION == 100
int func_00074B10(void *arg0, s32 arg1);
#else
void func_00074B10(void *arg0, s32 arg1);
#endif
void func_00074B34(struct PafTextAppear *arg0);
#ifdef __cplusplus
s32 func_00074B60(void);
#endif
#ifndef PAFMINI_OWN_func_00074BEC
void func_00074BEC(s32, s32);
#endif
void func_00074E64(void);
s32 func_00074E6C(void);
s32 func_00074E74(void);
#ifndef PAFMINI_OWN_func_00074E7C
s32 func_00074E7C(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074E84
s32 func_00074E84(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074E8C
s32 func_00074E8C(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074E94
s32 func_00074E94(s32 arg0);
#endif
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_00074E9C
void func_00074E9C(void *arg0, vec4 const &arg1);
#endif
#endif
s32 func_00074EA4(s32 arg0);
#ifndef PAFMINI_OWN_func_00074ED8
s32 func_00074ED8(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074EE0
void func_00074EE0(void *arg0);
#endif
#ifndef PAFMINI_OWN_func_00074EE8
void func_00074EE8(void *arg0);
#endif
#ifndef PAFMINI_OWN_func_00074EF0
void func_00074EF0(void *arg0, int arg1);
#endif
#ifndef PAFMINI_OWN_func_00074EF8
s32 func_00074EF8(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F00
void func_00074F00(void *arg0, int arg1);
#endif
#ifndef PAFMINI_OWN_func_00074F08
s32 func_00074F08(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F10
void func_00074F10(void *arg0, float arg1);
#endif
#ifndef PAFMINI_OWN_func_00074F18
float func_00074F18(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F24
void func_00074F24(void *arg0, float arg1, float arg2);
#endif
#ifndef PAFMINI_OWN_func_00074F2C
s32 func_00074F2C(s32 arg0);
#endif
#ifdef __cplusplus
#ifndef PAFMINI_OWN_func_00074F34
void func_00074F34(void *arg0, int arg1, bool arg2);
#endif
#endif
#ifndef PAFMINI_OWN_func_00074F3C
s32 func_00074F3C(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F44
s32 func_00074F44(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F4C
s32 func_00074F4C(s32 arg0);
#endif
#ifndef PAFMINI_OWN_func_00074F54
float func_00074F54(s32 arg0);
#endif
void func_00074F60(s32 *arg0, s32 arg1);
void func_00074F80(s32 *arg0, s32 arg1);
#if FW_VERSION < 200
#ifdef __cplusplus
void func_00074FA0(paf::MiconPointee **p);
void func_00074FC8(paf::MiconPointee **p);
#else
void func_00074FA0(void **p);
void func_00074FC8(void **p);
#endif
#else
#ifdef __cplusplus
M2C_UNK func_00074FA0(...);
#endif
#ifdef __cplusplus
M2C_UNK func_00074FC8(...);
#endif
#endif
#if FW_VERSION < 200
void func_0007502C(s32, s32);
#else
s32 func_0007502C(s32, s32);
#endif
void func_000750DC(void);
s32 func_000750FC(s32 arg0, s32 arg1);
s32 func_00075128(void);
void func_000751C0(M2C_UNK **arg0);
void func_000751FC(M2C_UNK **arg0);
void func_00075238_v100(M2C_UNK **arg0);
void func_000752DC(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
void func_00075350(s32 arg0, s32 arg1, s32 arg2);
s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1);
void func_00075664(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
void func_0007610C(VecHeader *arg0);
#if FW_VERSION <= 152
struct V_00076214;
#ifndef PAFMINI_OWN_func_00076214
void func_00076214(struct V_00076214 *, s32);
#endif
#else
#ifndef PAFMINI_OWN_func_00076214
s32 func_00076214(s32, s32);
#endif
#endif
void func_0007677C(s32 **arg0);
void func_000767A4(s32 **arg0);
#if FW_VERSION == 100
s32 func_000767DC(struct PafWidgetLayout *arg0);
#ifndef PAFMINI_OWN_func_000767EC
void func_000767EC(void *arg0, s32 idx, s32 a);
#endif
float func_0007682C(struct PafWidgetLayout *arg0);
#ifndef PAFMINI_OWN_func_0007686C
void func_0007686C(struct PafWidgetLayout *arg0, s32 arg1);
#endif
#else
s32 func_000767DC(struct PafWidgetLayout *arg0);
#ifndef PAFMINI_OWN_func_000767EC
void func_000767EC(struct PafWidgetLayout *arg0);
#endif
#ifndef PAFMINI_OWN_func_0007686C
void func_0007686C(struct PafWidgetLayout *arg0, s32 arg1);
#endif
#endif
#ifdef __cplusplus
s32 func_00076888(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00076888(s32 arg0, s32 arg1);
#endif
s32 func_000768B4(void);
s32 func_000768C0(void);
void func_000775C0(void *arg0, s32 arg1);
s32 func_00077A00(struct PafWidget360 *arg0, s32 arg1, s32 *arg2);
#if FW_VERSION <= 152
void func_00077B8C(struct PafAppearE60 *arg0, float fparg0);
#endif
#if FW_VERSION <= 152
void func_00077BAC(struct PafAppearE60 *arg0, float fparg0);
#endif
M2C_UNK func_00077BCC(s32);
#if FW_VERSION <= 152
s32 func_00077CFC(s32);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
#ifndef PAFMINI_OWN_func_00077A78
s32 func_00077A78(s32, s32, s32, bool);
#endif
#else
#ifndef PAFMINI_OWN_func_00077A78
s32 func_00077A78(s32, s32, s32, s32);
#endif
#endif
#ifndef PAFMINI_OWN_func_00078544
s32 func_00078544(s32, s32, s32);
#endif
s32 func_00078838_v100(char *self, s32 arg1, s32 id);
s32 func_00077D2C(s32, s32, s32, s32);
#if FW_VERSION == 100
s32 func_00077FE0(s32, s32, s32, float);
#else
s32 func_00077FE0(s32, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_0007804C(struct PafTextAppear *arg0, s32 arg1, float fparg0);
#endif
s32 func_000780C0(struct Unk_func_000780C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00078134(struct Unk_func_00078134_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_000781A8(struct Unk_func_000781A8_0 *arg0);
s32 func_00078290(s32, s32, s32, s32);
s32 func_000782CC(struct Unk_func_000782CC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
s32 func_00078300(struct Unk_func_00078300_0 *arg0, int arg1, int arg2);
s32 func_00078334(struct Unk_func_00078334_0 *arg0, int arg1, int arg2);
s32 func_00078368(struct Unk_func_00078368_0 *arg0, int arg1, int arg2);
#else
s32 func_00078300(struct Unk_func_00078300_0 *arg0);
s32 func_00078334(struct Unk_func_00078334_0 *arg0);
s32 func_00078368(struct Unk_func_00078368_0 *arg0);
#endif
#ifndef PAFMINI_OWN_func_0007838C
void func_0007838C(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 100
s32 func_0007839C(struct Unk_func_0007839C_0 *arg0, int arg1, int arg2);
#else
s32 func_0007839C(struct Unk_func_0007839C_0 *arg0);
#endif
void func_00078408(struct Unk_func_00078408_0 *arg0, float farg0);
float func_00078438(s32);
void func_00078450(struct Unk_func_00078450_0 *arg0, float farg0);
s32 func_00078498(s32 arg0);
s32 func_000784B0(s32 arg0);
s32 func_000784C8(s32 arg0);
#if FW_VERSION <= 152
s32 func_000784E0(char *);
#else
s32 func_000784E0(s32);
#endif
#if FW_VERSION == 100
s32 func_00078514(char *, u32);
#else
#ifndef PAFMINI_OWN_func_00078514
s32 func_00078514(s32);
#endif
#endif
s32 func_00078548(s32);
#if FW_VERSION == 100
s32 func_0007857C(char *, u32);
#else
#ifndef PAFMINI_OWN_func_00078514
s32 func_0007857C(s32);
#endif
#endif
s32 func_000785B0(s32);
void func_000785E4(struct Unk_func_000785E4_0 *arg0);
float func_00078614(void *arg0);
float func_0007862C(void *arg0);
s32 func_00078644(struct Unk_func_00078644_0 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION <= 152
s32 func_000786AC(struct Unk_func_000786AC_0 *arg0, s32 arg1, s32 arg2);
#else
s32 func_000786AC(struct Unk_func_000786AC_0 *arg0, s32 arg1);
#endif
s32 func_000786E0(struct Unk_func_000786E0_0 *arg0, s32 arg1);
s32 func_00078714(struct Unk_func_00078714_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION <= 152
void func_00078748(s32, u8);
#else
M2C_UNK func_00078748(s32, s32);
#endif
s32 func_00078760(s32);
s32 func_00078798(s32);
void func_000787D0(struct Unk_func_000787D0_0 *arg0);
#if FW_VERSION < 200
s32 func_00078800(struct Unk_func_00078800_0 *arg0, s32 arg1);
#else
s32 func_00078800(struct Unk_func_00078800_0 *arg0);
#endif
float func_00078838(struct PafTimerOwner *arg0);
#if FW_VERSION < 200
void func_00078850(struct PafTimerOwner *arg0);
#else
M2C_UNK func_00078850(struct PafTimerOwner *arg0);
#endif
M2C_UNK func_00078880(s32);
void func_00078940(struct PafWidgetLayout *arg0, s32 arg1);
s32 func_00079AB0(s32, s32, s32);
#ifndef PAFMINI_OWN_func_0007C7D8
void func_0007C7D8(struct PafArrayHeader *arg0);
#endif
M2C_UNK func_0007CDB4(s32, s32);
#ifndef PAFMINI_OWN_func_0007D970
s32 func_0007D970(Class_000D8BF8 *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
s32 func_0007E18C(struct PafScrollLayout *arg0, float fparg0);
#endif
s32 func_0007E9F8(s32);
s32 func_0007EA14(s32);
M2C_UNK func_0007EE24(s32);
#if FW_VERSION == 100
s32 func_0007F134(u8 *, float);
#else
s32 func_0007F134(s32, float);
#endif
s32 func_000805DC(u8 *arg0, s32 arg1);
void func_00080CD4(void);
void func_000813F0(struct Unk_func_000813F0_0 *arg0, struct Unk_func_000813F0_1 *arg1);
#if FW_VERSION <= 152
void func_00081414(struct PafXmAppear *arg0, s32 arg1, float arg2);
#endif
s32 func_00081478(s32);
#if FW_VERSION == 100
void func_000814CC(void *self, int which);
#else
M2C_UNK func_000814CC(s32);
#endif
#if FW_VERSION <= 152
void func_00082BE8(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#endif
#if FW_VERSION <= 152
void func_00082D88(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st);
#endif
#ifdef __cplusplus
void func_00082E04(paf::PhWidget *);
#else
void func_00082E04(void *);
#endif
void func_00082EBC(s32 arg0, float a, float b, float c);
#if FW_VERSION <= 152
void func_00083510(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st);
#endif
void func_00084464(M2C_UNK, M2C_UNK);
void func_000844BC(void);
#ifdef __cplusplus
void func_00085AE8(void *, vec4 const &, float, float);
#endif
s32 func_000861E4(struct PafWidgetLayout *arg0, s32 arg1);
void func_00086344(struct PafWidgetLayout *arg0);
s32 func_00087FF4(s32, s32);
s32 func_00088170(s32 arg0);
#if FW_VERSION <= 152
s32 func_00088178(s32, s32);
#endif
#if FW_VERSION == 100
void func_000881D4(char *);
void func_00088280(void *, s32);
void func_00088354(struct PafFontCache *arg0);
#else
#ifndef PAFMINI_OWN_func_000881D4
s32 func_000881D4(s32);
#endif
#endif
void func_000883D0(void *arg0, s32 arg1);
void func_000883DC(struct Unk_func_000883DC_0 *arg0, s32 arg1);
#if FW_VERSION < 200
void func_0008841C(struct PafFontCache *arg0, struct PafFontEntry *arg1);
void func_0008CFE0(void *);
void func_0008E568(void *);
#else
s32 func_0008841C(s32, s32);
#endif
s32 func_000884E8(struct Unk_func_000884E8_0 *arg0, struct Unk_func_000884E8_1 *arg1);
s32 func_00088534(struct Unk_func_00088534_0 *arg0);
s32 func_00088554(struct Unk_func_00088554_0 *arg0);
void func_000885AC(s32 arg0);
void func_000885C8(s32 arg0);
void func_000885E4(s32 arg0);
void func_00088600(s32 arg0);
void func_0008861C(s32 arg0);
void func_00088638(s32 arg0);
void func_00088654(s32 arg0);
s32 func_000886A4(void *arg0, s32 arg1);
void func_000886CC(s32 arg0, s32 arg1);
void func_0008879C(s32 arg0, float a, float b, float c);
#ifdef __cplusplus
s32 func_00088BF0(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00088BF0(s32 arg0, s32 arg1);
#endif
s32 func_00088C1C(void);
s32 func_00088C28(void);
s32 func_00088D24(void *arg0);
void func_00088D5C(M2C_UNK **arg0);
M2C_UNK *func_00088D74(void);
void func_00088D84(M2C_UNK **arg0);
void func_00088DBC(struct Unk_func_00088DBC_0 *arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00088DC8(paf::PhWidget *arg0, s32 arg1);
#else
s32 func_00088DC8(s32 arg0, s32 arg1);
#endif
s32 func_00088DF4(void);
s32 func_00088E00(void);
void func_00088F34(M2C_UNK **arg0);
void func_00088F5C(M2C_UNK **arg0);
#if FW_VERSION < 200
void func_00088F94(u8 *, u8);
#else
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1);
#endif
void func_000892C8(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_000892E4(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_00089300(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_0008931C(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_00089338(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_00089354(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_00089370(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_000893C0(struct Unk_func_000893C0_0 *arg0, s32 arg1);
void func_000893E8(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
#ifndef PAFMINI_LIBFONT_OWN
s32 func_00089714(void);
#endif
void func_00089734(s32 arg0);
void func_00089750(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_0008976C(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_00089788(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
void func_000897A4(s32 arg0);
void func_000897C0(struct PafAppearPrim20 * arg0, s32 arg1, float* arg2);
void func_000897DC(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
s32 func_0008982C(struct Unk_func_0008982C_0 *arg0, s32 arg1);
void func_00089854(struct PafAppearPrim20 * arg0, M2C_UNK arg1);
void func_000898F0(struct Unk_func_000898F0_0 *arg0);
void func_000899A8(struct Unk_func_000899A8_0 *arg0);
void func_000899CC(struct Unk_func_000899CC_0 *arg0);
void func_00089A54(s32 *arg0);
M2C_UNK func_00089B88(M2C_UNK, M2C_UNK);
void func_00089C04(void);
void func_00089C24(void);
void func_00089C44(struct Unk_func_00089C44_0 *arg0);
void func_00089C84(struct Unk_func_00089C84_0 *arg0);
void func_00089CC4(s32 *arg0);
void func_00089CE0(s32 *arg0);
void func_00089CFC(struct Unk_func_00089CFC_0 *arg0);
void func_00089D68(struct Unk_func_00089D68_0 *arg0);
void func_00089DD0(u32 *arg0);
void func_00089E14(s32 *arg0);
void func_00089E34(struct Unk_func_00089E34_0 *arg0);
void func_00089E7C(struct Unk_func_00089E7C_0 *arg0);
void func_00089EC4(s32 *arg0);
void func_00089EE0(s32 *arg0);
void func_00089EFC(struct Unk_func_00089EFC_0 *arg0);
M2C_UNK func_00089FF0(M2C_UNK, M2C_UNK);
void func_0008A06C(void);
void func_0008A08C(void);
void func_0008A21C(struct Unk_func_0008A21C_0 *arg0);
void func_0008A244(struct Unk_func_0008A244_0 *arg0);
void func_0008A2AC(void);
#if FW_VERSION <= 152
s32 func_0008A2E8(s32 arg0, void ***arg1);
#endif
s32 func_0008A314(struct Unk_func_0008A314_0 *arg0);
#ifdef __cplusplus
D_000E202C_s *func_0008A364(void);
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
float func_0008A6D0(vec4 *arg0, vec4 *arg1);
#else
float func_0008A6D0(struct PafVec4F *arg0, struct PafVec4F *arg1);
#endif
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
float func_0008A954(vec4 *a, vec4 *b);
#else
float func_0008A954(void *a, void *b);
#endif
#endif
#if defined(__cplusplus) && FW_VERSION != 100 && !defined(PAFMINI_0008A790_OWN)
M2C_UNK func_0008A9D8(...);
#endif
s32 func_0008AFB0(s32 arg0);
#ifdef __cplusplus
void func_0008B25C(void *arg0, s32 arg1, bool arg2);
#endif
void func_0008B27C(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_0008B298(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_0008B2B4(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_0008B2D0(struct PafAppearPrim20 * arg0, s32 arg1, bool*arg2);
#endif
void func_0008B2EC(struct PafAppearPrim20 * arg0, s32 arg1, s32 arg2);
void func_0008B308(struct PafAppearPrim20 * arg0, s32 arg1, float*arg2);
void func_0008B324(struct PafAppearPrim20 * arg0, s32 arg1, void *arg2);
s32 func_0008B374(struct PafTextAppear *arg0, s32 arg1);
void func_0008B39C(struct PafAppearPrim20 * arg0, s32 arg1);
#ifdef __cplusplus
void func_0008B570(void *arg0, s32 arg1, bool arg2);
#endif
#if FW_VERSION == 100
void func_0008B590(s32 arg0, s32 arg1, s32 arg2);
#else
void func_0008B590(s32 arg0);
#endif
#if FW_VERSION == 100
void func_0008B5AC(s32 arg0, s32 arg1, float arg2);
#else
void func_0008B5AC(s32 arg0);
#endif
void func_0008B5C8(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
void func_0008B5E4(struct PafAppearPrim20 * arg0, s32 arg1, void *arg2);
#if FW_VERSION == 100
void func_0008B600(s32 arg0, int arg1, int *arg2);
void func_0008B61C(s32 arg0, s32 arg1, float *arg2);
#else
void func_0008B600(s32 arg0);
void func_0008B61C(s32 arg0, s32 arg1);
#endif
#if FW_VERSION != 100 && !defined(PAFMINI_0008A790_OWN)
void *func_0008B630(void *arg0, s32 arg1, void *arg2);
#endif
#if FW_VERSION == 100
void func_0008B638(s32 arg0, s32 arg1, void *arg2);
#else
void func_0008B638(s32 arg0, s32 arg1);
#endif
s32 func_0008B688(struct PafTextAppear *arg0, s32 arg1);
void func_0008B6B0(struct PafAppearPrim20 * arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION != 100 && !defined(PAFMINI_0008A790_OWN)
M2C_UNK func_0008B720(...);
#endif
void func_0008B798(struct PafTextAppear *arg0, s32 arg1);
void func_0008B99C(void *arg0);
void func_0008B9DC(void *arg0);
void func_0008BA1C(s32 *arg0);
void func_0008BA38(s32 *arg0);
void func_0008BA54(void *arg0);
void func_0008BAC0(void *arg0);
void func_0008BB28(u32 *arg0);
void func_0008BB6C(s32 *arg0);
void func_0008BB8C(void *arg0);
void func_0008BBD4(void *arg0);
void func_0008BC1C(s32 *arg0);
void func_0008BC38(s32 *arg0);
void func_0008BC54(void *arg0);
s32 func_0008BD48(s32, s32);
void func_0008BDC4(void);
void func_0008BDCC(void);
void func_0008BDE4(void);
M2C_UNK *func_0008BEEC(void);
s32 func_0008CD8C(s32 arg0);
void func_0008CFC0(struct PafAppearB60 *, float);
#if FW_VERSION <= 152
s32 func_0008D0B8(s32);
#endif
M2C_UNK func_0008D76C(M2C_UNK, M2C_UNK);
void func_0008D800(void);
void func_0008D8D0(struct Unk_func_0008D8D0_0 *arg0);
#if FW_VERSION < 282
void func_0008D93C(struct PafThreadObj *arg0);
#else
void func_0008D93C(struct Unk_func_0008D93C_0 *arg0);
#endif
void func_0008D9A8(M2C_UNK **arg0);
void func_0008DD88(struct Unk_func_0008DD88_0 *arg0);
void func_0008E024(void *arg0, void *arg1);
void func_0008E040(s32 arg0, s32 arg1);
s32 func_0008E7A4(s32);
void func_0008EBB8(struct PafAppearPrim20 * arg0, s32 arg1, float arg2);
void func_0008EBD4(struct PafAppearPrim20 * arg0, s32 arg1, void* arg2);
#ifdef __cplusplus
void func_0008EBF0(struct PafAppearPrim20 * arg0, s32 arg1, bool* arg2);
#endif
s32 func_0008ED14(void);
void func_0008EE64(s32 arg0);
struct Surf8F7F0;
#if FW_VERSION == 100
int func_0008F7F0(struct Surf8F7F0 *, int);
#elif FW_VERSION < 200 && defined(__cplusplus)
int func_0008F7F0(paf::Surface *, int);
#else
int func_0008F7F0(void *, int);
#endif
#if FW_VERSION < 282
s32 func_0008F824(struct PafSurfaceObj *arg0);
#else
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0);
#endif
void func_0008FC24(void *arg0, void *arg1);
M2C_UNK func_00090100(M2C_UNK, M2C_UNK);
void func_0009021C(void);
void func_0009023C(void);
void func_0009025C(M2C_UNK **arg0);
void func_00090284(M2C_UNK **arg0);
void func_00090294(M2C_UNK **arg0);
void func_000902A4(M2C_UNK **arg0);
void func_0009090C(u32, u32);
void func_000909B8(void);
void func_000909D8(void);
#if FW_VERSION == 100 && defined(__cplusplus)
PafListIter<int> func_00090B04(PafList<int> *, PafListIter<int> const &);
#else
void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2);
#endif
s32 func_0009166C(struct Unk_func_0009166C_0 *arg0);
void func_00091688(void);
M2C_UNK func_00091690(M2C_UNK, M2C_UNK);
void func_00091710(void);
void func_00091730(void);
void func_00091810(struct Unk_func_00091810_0 *arg0);
void func_0009182C(struct Unk_func_0009182C_0 *arg0);
#if FW_VERSION == 100
struct Pool_91848;
struct Node_91848;
s32 func_00091848(struct Pool_91848 *, struct Node_91848 *, void *);
#elif FW_VERSION <= 152
struct AllocAB40C_150;
struct FreeNodeAB40C_150;
s32 func_00091848(struct AllocAB40C_150 *, struct FreeNodeAB40C_150 *, u32);
#else
s32 func_00091848(s32, s32, s32);
#endif
s32 func_000918E4(s32, s32, s32);
s32 func_00091CF8(u32 arg0);
#ifdef __cplusplus
s32 func_00091D08(...);
#endif
s32 func_0009213C(s32 arg0);
M2C_UNK func_00092328(s32);
void func_00092680(void);
void func_0009269C(void);
void func_000926D4(s32 arg0);
void func_000926F0(s32 arg0);
void func_0009270C(s32 arg0);
void func_00092728(s32 arg0, s32 arg1);
void func_0009273C(s32 arg0);
void func_00092748(s32 arg0);
s32 func_00092754(s32);
M2C_UNK func_0009282C(s32);
#ifndef PAF_OWN_func_00092874
s32 func_00092874(s32);
#endif
s32 func_00092C7C(s32, s32, s32);
void func_00092CA0(s32 arg0, s32 arg1);
s32 func_00092CC4(s32 arg0);
void func_00092DD4(s32 arg0, s32 arg1);
s32 func_00092DF8(s32 arg0);
s32 func_000930BC(void);
s32 func_00093498(s32);
s32 func_000935E4(struct Unk_func_000935E4_0 *arg0);
s32 func_0009362C(void);
s32 func_00093634(void);
s32 func_0009363C(struct Unk_func_0009363C_0 *arg0);
s32 func_0009369C(struct Unk_func_0009369C_0 *arg0);
s32 func_000936C8(struct Unk_func_000936C8_0 *arg0);
s32 func_00093AD4(s32 arg0);
s32 func_00093AE4(s32 arg0);
void func_00093DD4(void);
void func_00093DF0(void);
void func_00093E0C(s32 arg0);
void func_00093E28(s32 arg0);
void func_00093E44(s32 arg0);
void func_00093E60(s32 arg0);
void func_00093E7C(s32 arg0);
void func_00093E98(s32 arg0);
void func_00093EB4(s32 arg0);
void func_00093ED0(s32 arg0);
void func_00093EEC(s32 arg0);
void func_00093F08(s32 arg0, s32 arg1);
M2C_UNK func_00093F58(s32);
M2C_UNK func_000943A8(s32);
void func_00094668(s32 arg0, s32 arg1);
M2C_UNK func_000946B8(s32);
M2C_UNK func_00094B44(s32);
void func_00094E14(s32 arg0, s32 arg1);
M2C_UNK func_00094E64(s32);
M2C_UNK func_00095308(s32);
M2C_UNK func_000955E8(M2C_UNK, s32, M2C_UNK);
void func_0009560C(s32 arg0, M2C_UNK arg1);
s32 func_00095630(s32 arg0);
void func_00095644(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00095670(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0009569C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_000956C8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_000956F4(s32 arg0, s32 arg1);
s32 func_00095718(s32 arg0);
void func_0009572C(s32 arg0, s32 arg1, s32 arg2);
void func_00095758(s32 arg0, s32 arg1, s32 arg2);
void func_00095784(s32 arg0, s32 arg1, s32 arg2);
void func_000957B0(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_000957DC(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00095890(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00095974(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00095A28(M2C_UNK, s32, M2C_UNK, M2C_UNK);
s32 func_00095D98(struct Unk_func_00095D98_0 *arg0);
#if FW_VERSION <= 152
s32 func_00095DE8(void **);
#else
M2C_UNK func_00095DE8(s32);
#endif
s32 func_00095E08(void **arg0);
s32 func_00095E5C(void);
s32 func_00095E64(void);
s32 func_00095F78(void *p);
s32 func_00095FC4(void);
s32 func_00095FCC(void);
s32 func_00096160(s32 arg0, s32 arg1);
s32 func_00096180(void);
s32 func_00096188(struct Unk_func_00096188_0 *arg0);
s32 func_000961A4(void);
s32 func_000961AC(s32 *, s32 *);
s32 func_000964F0(struct PafImeObj *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00096554(void);
s32 func_0009655C(struct Unk_func_0009655C_0 *arg0);
s32 func_00096620(struct Unk_func_00096620_0 *arg0, s16 arg1);
s32 func_00096654(void);
s32 func_0009665C(struct PafJpegDecObj *arg0);
s32 func_000966A4(struct PafJpegDecObj *arg0);
s32 func_000966EC(struct PafJpegDecObj *arg0);
s32 func_0009671C(struct PafJpegDecObj *arg0);
s32 func_00096888(void);
s32 func_00096890(void);
s32 func_00096898(void);
s32 func_000968A0(void);
s32 func_000968A8(void);
s32 func_000968B0(struct PafJpegDecObj *arg0);
s32 func_000968E0(struct PafJpegDecObj *arg0);
s32 func_00096910(struct PafJpegDecObj *arg0);
s32 func_00096940(struct PafJpegDecObj *arg0);
s32 func_00096970(struct PafJpegDecObj *arg0);
s32 func_000969A0(struct PafJpegDecObj *arg0);
s32 func_0009716C(s32, s32, s32, s32);
#if FW_VERSION == 100
struct S972;
s32 func_000972A8(struct S972 *, s32, s32, s32, u16 *);
#else
s32 func_000972A8(s32, s32, s32, s32, s32);
#endif
s32 func_00097348(s32 arg0);
s32 func_00097418(s32 arg0, s32 arg1, s32 arg2);
s32 func_000974AC(void *arg0, void *arg1, u32 arg2);
s32 func_0009754C(void *arg0, void *arg1, u32 arg2);
s16 func_000975C4(u8 *arg0);
void func_000975EC(s32 arg0, s32 arg1);
s32 func_00097608(s32, s32, s32);
s32 func_000976D4(s32, s32);
M2C_UNK func_000976F4(M2C_UNK, s32, M2C_UNK);
void func_00097770(s32 arg0, M2C_UNK arg1);
s32 func_000979A4(s32, s32, s32, s32, s32);
void func_00097BE0(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
s32 func_00097C18(s32, s32, s32, s32, s32);
void func_00097D68(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
s32 func_00098308(s32 arg0);
s32 func_00098334(void);
void func_00098A18(struct PafXmAppear *);
void func_00098B44(void);
#ifdef __cplusplus
M2C_UNK func_00098B94(...);
#endif
s32 func_00098EE4(s32, s32, s32, s32);
#ifdef __cplusplus
s32 func_000991FC(...);
#endif
s32 func_0009924C(void);
void func_0009ACD4(void);
void func_0009AFA8(void);
s32 func_0009B04C(s32, s32);
#if FW_VERSION <= 152
s32 func_0009B76C(struct PafXmAppear *arg0, s32 arg1, s32 *arg2);
#endif
void func_0009C174(void);
s32 func_0009C6F8(void);
s32 func_0009CE78(s32, s32);
s32 func_0009D5DC(void);
s32 func_0009D6F4(void);
s32 func_0009E02C(s32);
s32 func_0009E350(s32 *p);
s32 func_0009E398(s32 *p);
struct FontParams_9EA14;
#ifndef PAFMINI_LIBFONT_OWN
s32 func_0009EA14(const struct FontParams_9EA14 *, u32 *);
#endif
#ifndef PAFMINI_LIBFONT_OWN
s32 func_0009ED0C(s32);
#endif
void func_0009EDA0(s32 arg0);
#ifndef PAFMINI_LIBFONT_OWN
#ifndef PAFMINI_LIBFONT_OWN
s32 func_0009F8B8(struct Obj_9F8B8 *arg0);
#endif
#if FW_VERSION <= 152
#ifndef PAFMINI_LIBFONT_OWN
u8 *func_000A05D8(struct PafFontMgr *arg0);
#endif
#endif
#endif
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A0774(struct PafFontSlotBuf *arg0);
#endif
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A07F0(struct PafFontMgr *arg0);
#endif
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A0854(s32 *p);
#endif
void func_000A1978(s16 arg0, s16 arg1, s16 arg2);
void func_000A19B4(s16 arg0, s16 arg1, s16 arg2);
void func_000A19F0(s16 arg0, s16 arg1, s16 arg2);
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A1A34(s32, s32, s32, s32);
#endif
void func_000A316C(s32 arg0);
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A3188(s32, s32);
#endif
s32 func_000A45F0(s32 arg0);
s32 func_000A4638(u8 *arg0, s32 arg1);
void func_000A4750(struct PafCond *arg0);
s32 func_000A476C(struct PafCond *arg0);
void func_000A47CC(struct PafCond *arg0);
void func_000A4940(void *arg0);
void func_000A4A14(Class_000DAFE8 *arg0);
#if FW_VERSION <= 152
#ifdef __cplusplus
vec4 *func_000A4D30(vec4 *arg0, float fparg0);
#else
struct PafVec4F *func_000A4D30(struct PafVec4F *arg0, float fparg0);
#endif
#endif
void func_000A60AC(void);
#ifdef __cplusplus
M2C_UNK func_000A60D0(...);
#endif
s32 func_000A615C(void);
#ifdef __cplusplus
s32 func_000A6194(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000A6390(...);
#endif
M2C_UNK func_000A6480(s32);
void func_000A6810(s16 arg0);
#ifdef __cplusplus
M2C_UNK func_000A6854(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000A6978(...);
#endif
#if FW_VERSION <= 152
void func_000A82B4(struct PafSurfaceObj *arg0);
#endif
void func_000A8714(void *arg0);
void func_000A879C(s32 *arg0);
s32 func_000A88D0(s32, s32);
void func_000A894C(void);
void func_000A896C(void);
s32 func_000A8BE0(s32);
void func_000A91E4(void *arg0);
void func_000A9A24(void);
void func_000A9B48(struct PafSurfaceObj *arg0);
void func_000A9B98(void);
#if FW_VERSION < 200
void func_000A9C14(void *);
#else
void func_000A9C14(void);
#endif
void func_000A9C20(void);
s32 func_000AA1A8(void);
void func_000AA1C0(void);
void func_000AA284(void);
s32 func_000AA338(void);
s32 func_000AA6DC(void);
void func_000AA78C(void);
void func_000AA844(void);
void func_000AA89C(void);
#ifdef __cplusplus
M2C_UNK func_000AA8D0(...);
#endif
void func_000AA924(void);
void func_000AA924_v100(struct PafSurfaceObj *arg0, s32 arg1);
#ifdef __cplusplus
M2C_UNK func_000AA948(...);
#endif
void func_000AAA54(void);
s32 func_000AAA70(struct PafSurfaceObj *arg0);
s32 func_000AAAEC(void);
void func_000AAB08(void);
void func_000AAB34(void);
void func_000AABFC(s16 arg0);
void func_000AACA4(void);
#ifdef __cplusplus
M2C_UNK func_000AACC8(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000AAD70(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000AADB4(...);
#endif
void func_000AAE94(void);
M2C_UNK func_000AAEB0(M2C_UNK);
void func_000AAF54(void);
void func_000AAF70(void);
void func_000AAF8C(s16 arg0);
void func_000AB068(void);
void func_000AB084(void);
void func_000AB0A0(void);
s32 func_000AB0D4(s32, s32);
s32 func_000AB130(struct PafSurfaceObj *arg0);
s32 func_000AB14C(s32, s32);
void func_000AB260(void);
void func_000AB280(void);
void func_000AB348(struct PafSemaPool *arg0);
void func_000AB364(struct PafSemaPool *arg0);
#ifdef __cplusplus
M2C_UNK func_000AB3DC(...);
#endif
s32 func_000AB40C(s32, s32, s32);
#ifdef __cplusplus
M2C_UNK func_000AB48C(...);
#endif
void func_000AB4D8(s16 arg0);
#ifdef __cplusplus
M2C_UNK func_000AB4E8(...);
#endif
s32 func_000AB680(s32);
void func_000ABA64(s16 arg0);
M2C_UNK func_000ABA88(s16);
s32 func_000ABDAC(s32);
void func_000ABE10(void);
void func_000ABE50(void);
void func_000AC144(struct PafThreadObj *arg0);
s32 func_000AC158(s32 arg0);
s32 func_000AC168(s32 arg0);
u32 func_000AC178(s32 arg0);
s32 func_000AC184(u32 arg0);
void func_000AC228(s32 arg0);
s32 func_000AC5B0(const u8 **str);
M2C_UNK func_000ACDC4(M2C_UNK);
void func_000ACED4(void);
void func_000ACEF0(void);
void func_000ACF0C(void);
M2C_UNK func_000AD064(s16);
M2C_UNK func_000AD1C0(M2C_UNK);
s32 func_000AD390(struct Unk_func_000935E4_0 *arg0);
s32 func_000AD42C(void);
void func_000AD548(void);
void func_000ADA78(u8 *s, u16 *d);
s32 func_000AE01C(void);
s32 func_000AE410(struct PafImeObj *arg0);
s32 func_000AE7C0(struct PafJpegDecObj *arg0, s16 arg1);
s32 func_000AE7F4(void);
void func_000AECC0(struct PafSurfaceObj *arg0, s32 arg1);
#ifdef __cplusplus
M2C_UNK func_000AEF78(...);
#endif
s32 func_000AF230(void *);
void func_000AF498(void);
s32 func_000AF50C(void *arg0, void *arg1, u32 arg2);
s16 func_000AF598(u8 *arg0);
s16 func_000AF5F4(u8 *arg0, u8 *arg1);
s16 func_000AF630(s32 arg0, s32 arg1, u8 arg2);
void func_000AF6B4(s32 arg0, s16 arg1, u8 arg2);
#if FW_VERSION != 100
void func_000AF748(s32 arg0, s16 arg1, s16 arg2);
#else
void func_000AF748(u16 *arg0, s16 arg1, s16 arg2);
#endif
void func_000AF7DC(s32 arg0, s16 arg1);
#if FW_VERSION != 100
void func_000AF820(s32, s32, s32);
#else
void func_000AF820(s32 arg0, u8 *arg1, u8 *arg2);
#endif
void func_000AF91C(u8 *arg0, u8 *arg1);
s32 func_000AF958(u8 *arg0, u8 *arg1);
s32 func_000AFA1C(u8 *arg0, u8 *arg1, s16 arg2);
#if FW_VERSION != 100
s32 func_000AFADC(s32 arg0, s32 arg1);
#else
s32 func_000AFADC(u8 *arg0, u8 *arg1);
#endif
s32 func_000AFB98(u8 *arg0, u8 *arg1, s16 arg2);
s16 func_000AFC80(u8 *arg0, u8 *arg1);
void func_000AFD50(s16, s16, s16, s32, s32);
void func_000AFE50(void);
void func_000AFE58(void);
void func_000B0140(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
#if FW_VERSION != 100
s16 func_000B019C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
s16 func_000B019C(s16 a, u8 *src, s16 n, s32 unused, u8 *dst);
#endif
s16 func_000B0380(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
u16 func_000B03DC(u16 arg0);
s32 func_000B0530(u8 arg0, u8 arg1);
s32 func_000B0720(void);
u8 func_000B0994(u8 arg0);
#if FW_VERSION != 100
s32 func_000B0A08(s32, s32, void *, s32, s32);
#else
s32 func_000B0A08(u8 *, s16, u8 *, s16, s16);
#endif
s32 func_000B0CC4(s32 arg0);
#if FW_VERSION != 100
s32 func_000B0DB8(void);
#endif
void func_000B0F74(s32 arg0);
void func_000B0FC4(void);
s32 func_000B119C(s32 arg0);
u8 *func_000B1200(u8 *arg0, s16 arg1, u16 **arg2);
void func_000B12C0(s32 arg0);
M2C_UNK func_000B1568(M2C_UNK);
void func_000B1B88(void);
#if FW_VERSION != 100
void func_000B1BA4(s32 arg0, s32 arg1, u16 *arg2);
#else
u8 *func_000B1BA4(u8 *arg0, s16 arg1, u16 *arg2);
#endif
void func_000B2144(void);
#if FW_VERSION != 100
s32 func_000B21AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
s32 func_000B2240(s32 arg0);
s16 func_000B2508(s32 arg0);
s32 func_000B2604(s32 arg0);
s32 func_000B2644(s32);
s32 func_000B2654(s16 arg0);
s32 func_000B26B4(s32, s32, s32);
s32 func_000B2758(s32 arg0, s32 arg1, s32 arg2);
s32 func_000B29F8(void);
s32 func_000B2B88(struct PafImeObj *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000B2BB0(void);
void func_000B2BEC(u32 arg0, u8 *arg1);
s32 func_000B2BF4(struct PafImeObj *arg0);
s32 func_000B2C58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_000B2CB8(struct PafImeObj *arg0, s16 arg1);
s32 func_000B2DD0(s32, s32, s32);
void func_000B2F24(s32 arg0, s16 arg1, s32 arg2);
s32 func_000B2F40(s32 arg0, s16 arg1, s32 arg2);
void func_000B2FAC(s32 arg0, s16 arg1, s32 arg2);
s32 func_000B3048(s32, s32, s32, s32);
#if FW_VERSION == 100 || FW_VERSION == 282
s32 func_000B3690(void);
s32 func_000B36AC(void);
#else
s32 func_000B3690(s32 arg0, s32 arg1, s32 arg2);
s32 func_000B36AC(s32 arg0, s32 arg1, s32 arg2);
#endif
void func_000B36C8(void);
s32 func_000B3804(s32, s32, s32, s32);
s16 func_000B3C58(u8 *arg0);
s16 func_000B3C80(u8 *arg0, const u8 *arg1);
#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000B3C9C(u8 *dst, const u8 *src, u8 delim);
void func_000B3D68(u8 *dst, s16 n);
#else
s16 func_000B3C9C(u8 *dst, const u8 *src, u8 delim);
s32 func_000B3D68(s32, s32);
#endif
void func_000B4038(s16 mode, s16 start, s16 len, u8 *dst, s16 *outLen);
void func_000B4274(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
s16 func_000B42AC(s16 mode, u8 *src, s16 len, s32 unused, u8 *dst);
s16 func_000B43FC(s16 arg0, s32 arg1, s16 arg2, s32 arg3);
#if FW_VERSION >= 150 && FW_VERSION < 200
/* ATOK/IME prototypes (1.50-1.52) */
s16 func_000C8C70(u8 a0, u8 a1, u8 a2, u8 *dst);
extern const u8 D_000DEBD0[][2];
void func_000CB504(s16 a0);
s32 func_000C7DF8(void);
void func_000C7DA0(void);
struct ImeDictFile *func_000D7360(struct ImePredictParam *param, struct ImeDictFile *dict);
s32 func_000D7924(struct ImeDictFile *dict);
void func_000D785C(struct ImeDictFile *p);
s32 func_000D79AC(void *a, void *b);
s32 func_000B4954(void *p);
s32 func_000D5704(u8 *, u32);
s32 func_000D4B50(struct ImeSearch *search, u8 *key, u32 keyLen, u32 max, s32 maxNext, s32 maxOther);
struct ImeListWord *func_000D7D34(struct ImeDictFile *a0, u32 a1, u32 a2);
s32 func_000D770C(u8 **p, u32 off, u8 **out);
s32 func_000D38E4(struct ImeWork *work, struct ImeWord *prev, u16 prevFlags, u8 *key, u32 keyLen, u32 max);
u8 *func_000D79F0(u8 *a0, u32 a1);
s32 func_000D7B24(struct ImeDictFile *dict, u16 no, u8 key, u32 *offset);
void func_000D66DC(struct ImeSearch *search, u8 *key, s32 keyLen, u8 *text, s32 textLen);
void func_000D3188(struct ImeSearch *search, u16 no);
s32 func_000D593C(void *a0, u16 a1, u16 a2, u8 *a3, u32 a4, void *a5, u32 a6);
u8 func_000D567C(u8 *a0, u32 len);
s32 func_000D55EC(void *p, u32 a1, u32 a2, u32 a3);
extern const u8 D_000DEDD0[][2];
extern const u16 D_000DEDC4[];
extern const u8 D_000DEDBC[];
void func_000D5AD0(struct ImeSearch *search, struct ImeCommit *commit);
s32 func_000D8BEC(struct ImeWord *a0, u8 *dst);
s32 func_000D4884(struct ImeWord *a0, struct ImeWord *a1);
void func_000D3FBC(struct ImeWork *work);
void func_000D1E48(void);
void func_000D1E2C(void);
s32 func_000CECE8(s16 arg0);
s32 func_000CEBC0(s16 mode, u8 c1, u8 c2);
s16 func_000D23B4(s16 len, s16 pos, s16 width);
s16 func_000CF678(u8 *a0, u8 *a1, s16 a2, s16 a3);
void func_000CDEAC(s16 a0, s16 a1);
void func_000CD374(s16 first, s16 keep);
void func_000CE7F0(s16 a0, s16 a1);
void func_000CE6D4(void);
void func_000CC4F4(void);
s16 func_000C9C9C(u8 *a0);
void func_000CE95C(void);
void func_000CDF44(void);
s32 func_000CEC1C(u8 a0, u8 a1);
void func_000CBDFC(s32 a0, s16 a1, s16 a2, void *a3);
void func_000CB6BC(s16 ch);
void func_000D1908(u8 *out, s16 *mode, s16 count, u8 *keys, s16 *kinds, s16 *keyLen, s16 *outLen, u8 *map);
s16 func_000CC568(s16 idx);
s16 func_000CC510(s16 a0);
void func_000CBF0C(s16 dst, s16 src, s16 n);
void func_000CBE8C(s16 dst, s16 src, s16 n);
void func_000B3D20(s16 *dst, s16 n, s16 val);
s32 func_000CBF8C(void);
s16 func_000CC360(s16 forward, s16 pos);
void func_000CB09C(void);
s32 func_000CA54C(void);
s32 func_000CAB44(void);
void func_000B9628(void);
s32 func_000B925C(void);
s32 func_000CAB8C(void);
s32 func_000D2550(u8 *a0, s16 a1, s16 a2);
s32 func_000B94C0(s32 a0);
s32 func_000CA778(void);
void func_000CA4C0(void);
void func_000CA278(s16 count, s16 after);
s32 func_000B54A0(struct ImeFile *file, s32 off);
s16 func_000B840C(void);
void func_000B7FA4(void);
s16 func_000B8FD0(void);
void func_000BA188(void);
u8 *func_000B4C6C(u8 *src, s16 n, u16 **out);
void func_000C3340(void);
s16 func_000C3BEC(s16 n);
void func_000C52DC(const u8 *a0);
s32 func_000C51A0(s16 a0, s16 a1);
void func_000C5164(u8 *dst, const u8 *src);
s16 func_000C512C(const u8 *p);
s16 func_000B3EF0(u8 *a0, const u8 *a1);
extern const u8 D_000DE928[][5];
extern const s16 D_000DE8EC[];
void func_000C1934(s16 a0, s16 a1);
s16 func_000C560C(s16 mode, s16 len);
s16 func_000C4D78(void);
s16 func_000C0174(struct ImeIndexEntry *entry);
s32 func_000BFFD0(struct ImeIndexEntry *entry);
void func_000BB308(struct ImeIndexEntry *entry);
void func_000C0248(struct ImeIndexEntry *entry);
void func_000BDCBC(s16 a0, s16 a1);
s32 func_000BAF84(s16 idx);
s32 func_000BA7B8(s16 a0);
s32 func_000BA690(s16 a0, s16 a1);
extern const u8 D_000DB994[];
s32 func_000C497C(void);
s32 func_000BF444(void);
void func_000BF8B8(struct ImeIndexEntry *entry);
s32 func_000BDE3C(s16 a0, struct ImeIndexEntry *entry, s16 a2);
s32 func_000C0500(s16 rest);
s32 func_000BF678(void);
s16 func_000BB53C(s16 a0, s16 a1);
s32 func_000BF444(void);
s16 func_000BC85C(s16 limit, s16 mode);
void func_000BF018(struct ImeIndexEntry *entry);
s16 func_000BECB8(s16 mode, u8 kind, u8 flags);
void func_000BBB14(void);
s16 func_000BE590(void);
s32 func_000BE2F4(s16 kind, s16 start, s16 end);
s32 func_000BA88C(s16 start, s16 end, s16 relative);
s32 func_000BDC74(u8 *a0, s16 a1);
s32 func_000BD238(s16 a0);
extern const u8 D_000DB8A8[][10];
s16 func_000BCFA0(s16 mode);
s16 func_000BD3A8(s16 rule, s16 mode);
s32 func_000B74D0(void);
void func_000C311C(void);
extern const u8 D_000DC1C4[];
extern const u16 D_000DBDDC[];
extern const u8 D_000DBBE8[];
extern const u8 D_000DB9F4[];
s16 func_000BC3D4(void);
s16 func_000BC17C(void);
void func_000BBE9C(s16 arg0);
void func_000BB94C(void);
void func_000BE910(s16 mode);
void func_000C3204(void);
void func_000C2190(s16 slot);
s32 func_000C0CF4(u8 *a0, s16 a1, s16 a2, u8 *dst);
s32 func_000C0E04(s16 convert, s16 len);
s32 func_000B92C8(s16 kind);
s32 func_000B6F7C(void);
void func_000B85F8(void);
s32 func_000BB0EC(void);
extern const u8 D_000F6250[];
s32 func_000BB004(void);
void func_000C7E7C(void);
void func_000C9934(void);
s16 func_000D213C(s16 start, s16 len, u16 limit);
s16 func_000BB450(void);
s32 func_000B78AC(u8 *p);
void func_000C6AF0(void);
void func_000C685C(void);
void func_000CA1F4(s16 a0);
s32 func_000CA010(void);
void func_000C9B9C(s16 i);
void func_000CE328(void);
void func_000CE038(s16 no);
u8 func_000C9E24(s16 no);
s16 func_000BB26C(s32 a0_i);
extern const u8 D_000DB3B8[][4];
extern const u8 D_000DB3C4[];
s32 func_000BAE30(void);
s32 func_000B974C(void);
s32 func_000B7380(s16 a0, u8 *a1);
s16 func_000B8E3C(void);
s32 func_000D0590(s16 mode, s32 str);
void func_000B7A34(const u8 *src, u8 *dst);
s16 func_000B66C8(s16 mode, u8 *str, s16 no);
s16 func_000D05D8(s16 mode, u8 *str, struct ImeWordDict *dict, s16 quiet);
extern u8 D_000DF508[];
extern u8 D_000DF494[];
s32 func_000D8830(u8 *key3, u8 *entry, u8 *outBuf, u8 *outLen, u8 *outSum);
s32 func_000B9E80(u8 *str, s16 attr);
void func_000BA1DC(void);
s32 func_000C5588(s16 a0);
s16 func_000C540C(s16 arg0, s16 left, s16 right);
extern s16 D_000F5B64[];
u16 func_000CED08(u16 c);
s16 func_000BAC94(void);
extern u16 D_000DE3C4[];
s32 func_000B52AC(void);
void func_000B6840(void);
s32 func_000BB668(const u8 *a0, const u8 *a1, s16 *a2);
extern u8 D_000F7A58[];
extern s16 D_000F62C4[];
void func_000D24A4(u8 *str);
s16 func_000D1818(u8 c, s16 pos);
void func_000D1278(void);
s32 func_000CED78(u16 c);
void func_000C95C4(void);
void func_000C88B8(void);
void func_000C8914(s16 ch, s16 temporary);
s32 func_000CEB68(s16 c);
s16 func_000C55C0(void);
s16 func_000BB734(s16 mode);
s32 func_000C0964(s16 len);
s16 func_000C0B78(u8 *str, s16 mode);
void func_000BBD90(void);
void func_000BBFD8(void);
void func_000C8218(s16 mode, u8 *s, s16 n, s16 unused);
s16 func_000BA46C(s16 a0);
extern const struct ImeModeList D_000DB8A0;
s32 func_000BA300(s16 mode);
s16 func_000B9FB4(s16 a0, s16 a1, s16 a2, u8 *a3);
s32 func_000B9DCC(s16 arg0, u8 *arg1);
s32 func_000B6B30(s16 a0, s16 a1, u8 *a2);
s32 func_000B6A3C(u8 *key);
void func_000B6BE4(s16 idx);
s32 func_000B8BDC(s16 arg0, s16 check, s16 node, s16 prev);
void func_000B3CD8(u8 *dst, s16 n, u8 val);
u16 func_000B8A14(s16 arg0, s16 arg1, s16 arg2);
extern u8 D_000F95D4[];
extern u16 D_000F9690[];
extern u8 D_000F960C[];
u16 func_000D612C(u8 *a, u8 n);
extern s16 D_000DB3A8[];
extern u8 D_000DB3A4[];
extern u8 D_000F5BE6[];
extern u8 D_000F5B94[];
extern u16 D_000DB27C[];
s32 func_000CAE24(u16 code);
void func_000C260C(void);
s32 func_000CF08C(void);
void func_000CEDE4(s32 a0, s32 a1);
extern u8 D_0013268C[][0x44];
extern struct ImePrediction D_0013267B[];
s32 func_000CF0A4(u8 *str, s32 max, void *dst);
s32 func_000D2ADC(struct ImeSearch *search, u8 *str, struct ImePrediction *out, u16 max);
void func_000D420C(struct ImeWork *work);
s32 func_000D4A30(struct ImeWord *a0, u8 *a1, u8 *a2);
s16 func_000C11AC(void);
s32 func_000C089C(void);
s32 func_000C0800(void);
s16 func_000C033C(void);
void func_000C2310(void);
s32 func_000CF464(s32 str, s16 len, s32 part);
s32 func_000CEE2C(s32 kind, u8 *reading, u8 *word, s16 no);
void func_000CF3B4(void *a0, s16 a1, s16 a2, void *a3, s16 a4, s16 a5, s16 a6);
void func_000CE790(void);
void func_000CE58C(s16 a0);
void func_000CC5D4(s16 len);
void func_000C4494(void);
s16 func_000C2B74(void);
void func_000C1380(void);
void func_000C1268(s16 a0);
s16 func_000BF0CC(void);
void func_000C318C(void);
s32 func_000C13E4(void);
s16 func_000C2D50(s16 flags);
s16 func_000BE48C(s16 no);
s32 func_000C1098(s16 rest);
u8 *func_000D848C(u8 *dst, s32 val, u32 n);
s32 func_000D37C4(struct ImeResult *src, struct ImeWord *word);
void func_000C96F8(s16 back);
void func_000CD318(void);
s32 func_000CC290(void);
void func_000CB038(void);
void func_000C264C(s32 a0_i);
void func_000C8744(s16 arg0);
s32 func_000C0A84(s16 mode, s16 len, u8 *str);
void func_000D122C(void);
u32 *func_000D7C1C(struct ImeDictFile *a0, u32 a1, u32 a2);
u16 func_000D7648(u8 **a0, u16 a1, u8 **a2);
s32 func_000CF538(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_000D6C70(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit);
s32 func_000D7200(s32 a0, u8 *a1, s32 a2, u8 *a3, u8 *a4);
u16 func_000D6000(u32 group);
s32 func_000CF604(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_000D6A1C(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit);
s32 func_000D559C(struct ImeSearch *search, const u8 *src, u32 len);
s32 func_000D3678(struct ImeWord *word, struct ImeResult *dst);
s32 func_000D35F0(struct ImeSearch *search, u8 *reading, u32 len);
extern u16 D_000DEB9C[];
void func_000C84E4(void);
void func_000C76C4(void);
void func_000C768C(void);
void func_000C763C(void);
void func_000C8B04(void);
void func_000C8AC0(void);
void func_000C9334(void);
void func_000C850C(void);
void func_000C863C(void);
void func_000C79B8(void);
void func_000CD78C(void);
void func_000C8FAC(void);
void func_000C8B48(void);
void func_000B46E8(const u8 *src, s16 n, u8 *dst);
u8 *func_000D83C4(u8 *dst, const u8 *src, u32 n);
void func_000D2A08(struct ImeWork *work, s32 a, s32 b);
extern u32 D_000DF294[];
extern u8 D_000DF394[];
extern struct ImeFuzzyRule D_000F9AFC[];
extern u8 D_000DF104[];
s32 func_000D8054(u8 *s1, u8 *s2, s32 prefixMode, s32 *outScore);
s32 func_000D871C(struct ImeWord *word, u8 *str, u32 len);
#if FW_VERSION < 150
s32 func_000D02BC(s32, s32, s32, s32, s32);
#else
s16 func_000D02BC(s32 a0, s16 a1, u8 *a2, u8 *a3, s32 a4);
#endif
s32 func_000D0124(s32 no);
s32 func_000B77A4(void);
s32 func_000B7724(void);
void func_000C4CF0(s16 len, s16 flag);
s32 func_000CAF5C(u16 code);
s16 func_000B4788(u8 *src, s16 n, u8 *dst, s16 max, s16 mode);
s32 func_000D0DD0(u8 *reading, u8 *word, s32 pos, s32 *index);
s32 func_000D10D4(u8 *, u8 *, s32, s32);
s32 func_000CFF08(s32 a0);
s32 func_000B3E28(u8 *a0, u8 *a1);
s32 func_000CFF94(u8 *reading, u8 *word);
s16 func_000BC37C(u8 arg0, u8 arg1);
void func_000C2380(struct ImeIndexEntry *entry);
s16 func_000D1150(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5);
s16 func_000B7B4C(void);
s16 func_000B7A70(u8 *src);
s16 func_000B6CEC(u8 *arg0, s32 arg1);
s32 func_000BB6D4(u8 *arg0, u8 *arg1);
s32 func_000B6D5C(s16 a0, u8 *a1);
s16 func_000B6DE8(u8 *arg0, u8 *arg1);
s32 func_000B4494(s16 mode, u8 c1, u8 c2);
u16 func_000B4424(u16 a0);
s16 func_000B4540(u16 code);
s16 func_000B3FD4(u8 *dst, u8 *src);
s32 func_000D772C(struct ImeDictFile *dict, u16 no, s32 pos);
s16 func_000B68EC(s32 unused, u8 *src, s16 len, s16 max, u8 *code, u8 *dst);
s32 func_000D04D4(void);
extern u16 D_000DB806[];
s16 func_000B8384(void);
void func_000B3E04(const u8 *a0, u8 *a1);
s32 func_000B747C(u8 ch);
s16 func_000D241C(u8 a0);
s16 func_000C8D84(s16 mode, u8 c1, u8 c2, s16 attr);
void func_000B3D88(s32 n, const u8 *src, u8 *dst);
s32 func_000D280C(u8 a0);
s32 func_000CEDBC(u8 a0);
s32 func_000D6200(struct ImeRing *ring, u16 tag, u16 flags, u8 *key, u8 *ext, u8 extLen, void *val, u8 valLen);
s32 func_000D6644(void *, u32);
u8 *func_000D6574(struct ImeRing *, u8 *);
s32 func_000D26B0(u8 *str, s16 len, s16 *pos);
s32 func_000D8340(u8 c1, u8 c2, u8 *dst, s32 max);
u8 func_000D7E48(struct ImeDictFile *dict, u32 base, u32 pos);
s32 func_000D7A78(struct ImeDictFile *dict, u16 no, u32 *offset);
s32 func_000D7684(struct ImeDictFile *dict, u16 no, u8 key, s32 **out);
u16 func_000D7594(struct ImeDictFile *dict, u16 no);
s32 func_000D79D0(void *, s32, void *);
#endif
#if FW_VERSION != 100
void func_000B478C(s32 arg0);
#endif
s16 func_000B48C0(s16 arg0, s16 arg1, s32 arg2);
#if FW_VERSION != 100
s32 func_000B4988(s32 arg0);
#endif
#if FW_VERSION == 100
s16 func_000B4B14(u8 *arg0, s32 arg1);
#else
void func_000B4B14(void);
#endif
s32 func_000B4BB8(s16 arg0, s32 arg1);
#ifdef __cplusplus
M2C_UNK func_000B4D6C(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000B4E0C(...);
#endif
#ifdef __cplusplus
M2C_UNK func_000B4F1C(...);
#endif
void func_000B51D8(void);
s32 func_000B5228(void);
void func_000B5444(void);
s32 func_000B5478(s16 arg0, s32 arg1);
s32 func_000B555C(s16 arg0);
s32 func_000B5578(s32, s32, s32, s32);
s32 func_000B55D4(u8 arg0);
#ifdef __cplusplus
M2C_UNK func_000B5810(...);
#endif
void func_000B5828(void);
void func_000B586C(void);
s32 func_000B5890(s32, s32, s32);
s16 func_000B58B8(u16 arg0, s16 arg1);
s32 func_000B58E0(s32 arg0, s32 arg1, s32 arg2);
s32 func_000B59A8(void);
s32 func_000B5A80(void);
s32 func_000B5B50(u16 arg0);
#if FW_VERSION != 100
s32 func_000B5C50(s32 arg0);
#endif
void func_000B5E20(void);
void func_000B5EA8(u8 *arg0, u8 *arg1);
#if FW_VERSION == 100
void func_000B6274(void);
#else
void func_000B6274(s32 arg0);
#endif
#ifdef __cplusplus
M2C_UNK func_000B62A0(...);
#endif
#if FW_VERSION == 100
void func_000B6348(void);
#else
void func_000B6348(struct Unk_func_000B6348_0 *arg0);
#endif
void func_000B66EC(u8 arg0);
void func_000B67F8(u8 arg0);
void func_000B6E30(void);
#if FW_VERSION != 100
void func_000B6E4C(s32 arg0);
#else
void func_000B6E4C();
#endif
s16 func_000B701C(void);
s16 func_000B70DC(void);
s32 func_000B7250(void);
void func_000B7368(void);
s32 func_000B758C(void);
s32 func_000B7608(void);
void func_000B760C(void);
void func_000B763C(void);
void func_000B7700(void);
s32 func_000B7740(s16 arg0);
#if FW_VERSION != 100
s16 func_000B7A00(s16 arg0, s16 arg1, s16 arg2);
#endif
s16 func_000B7BA4(void);
s16 func_000B7C38(s16 arg0, s16 arg1, s16 arg2);
void func_000B7CA8(s32 arg0, s32 arg1, s32 arg2);
s32 func_000B7CC8(s32, s32, s32);
s32 func_000B7CDC(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_000B7DD4(void);
s32 func_000B7E6C(void);
s32 func_000B7F04(void);
s32 func_000B7FA0(void);
s32 func_000B8040(void);
s32 func_000B8704(void);
void func_000B8808(void);
s32 func_000B8A98(u16 arg0);
#if FW_VERSION != 100
s16 func_000B8B14(s32 arg0, s32 arg1);
#endif
s16 func_000B8C40(u8 *arg0, u8 *arg1);
void func_000B8CE4(void);
s32 func_000B8D8C(void);
s32 func_000B8EB4(void);
M2C_UNK func_000B8EC4(s32);
#ifdef __cplusplus
M2C_UNK func_000B8FCC(...);
#endif
void func_000B924C(struct Unk_func_000B924C_0 *arg0);
s32 func_000B92A8(s32, s32, s32, s32, s32, s32, s32);
s16 func_000B950C(s16, u8 *);
void func_000B9564(void);
s32 func_000B9670(void);
void func_000B9728(s16 arg0);
s16 func_000B97E8(void);
s32 func_000B9840(s16 arg0, s32 arg1);
#if FW_VERSION != 100
void func_000B9934(s32 arg0, s32 arg1);
#endif
#if FW_VERSION != 100
s32 func_000B9AD0(s16 arg0, s16 arg1, s16 arg2, s32 arg3);
#endif
s32 func_000B9C70(void);
s16 func_000B9D00(u8 *arg0, u8 *arg1);
s32 func_000B9D88(void);
void func_000B9DB0(void);
void func_000B9E24(void);
void func_000B9F3C(s16 arg0);
s32 func_000B9F98(struct Unk_func_000B9F98_0 *arg0);
s32 func_000B9FB0(s32, s32);
s32 func_000BA810(s16 arg0, s16 arg1, s16 arg2);
M2C_UNK func_000BAE78(s32);
u16 func_000BAED0(struct Unk_func_000BAED0_0 *arg0);
s32 func_000BAF0C(void);
s32 func_000BB078(s32 *arg0, s32 arg1, s32 *arg2);
s32 func_000BB158(s32 arg0, s32 arg1);
s32 func_000BB168(s32 *arg0, s32 arg1);
void func_000BB178(s32 arg0, s32 arg1, s32 arg2);
s32 func_000BB198(struct Unk_func_000BB198_0 *arg0);
s32 func_000BB1FC(s32, s32, s32, s32);
s32 func_000BB2DC(s32, s32, s32, s32);
void func_000BB318(s32 arg0, s32 arg1);
void func_000BB33C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000BB3C0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 150
#if FW_VERSION < 150
s32 func_000BB3D4(s16 arg0);
#else
s32 func_000BB3D4(s16 no);
#endif
#else
s32 func_000BB3D4(s16 no);
#endif
void func_000BB434(struct ImeIndexEntry *entry);
s16 func_000BB5D0(void);
#if FW_VERSION != 100
s16 func_000BB6C4(void);
#endif
s16 func_000BB814(s16 arg0);
s32 func_000BB88C(s32, s32, s32);
void func_000BB92C(s32 arg0);
void func_000BB97C(struct Unk_func_000BB97C_0 *arg0, s32 arg1);
void func_000BB99C(struct Unk_func_000BB99C_0 *arg0, s32 arg1);
s32 func_000BBA24(s16 arg0);
void func_000BBAF4(s32 arg0);
s16 func_000BBCE8(s16 arg0, s16 arg1);
s32 func_000BBD08(s8 *arg0);
s32 func_000BBD64(s32, s32, s32);
s16 func_000BBDBC(s16 arg0);
u8 *func_000BBDD8(u8 *arg0, u8 *arg1);
u32 func_000BBE64(struct Unk_func_000BBE64_0 *arg0);
s32 func_000BBEB4(u8 *arg0, u8 *arg1, s16 *arg2);
s32 func_000BBEE8(s32 arg0, s32 arg1, s32 arg2);
s32 func_000BBF90(s32, s32, s32);
s32 func_000BBFB4(u8 *arg0, u8 *arg1);
s32 func_000BC04C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000BC610(void);
void func_000BC69C(void);
void func_000BC7C0(void);
s32 func_000BC82C(void);
void func_000BC9B8(void);
s32 func_000BCB14(void);
#if FW_VERSION != 100
void func_000BCB20(s32 arg0, s32 arg1);
#else
void func_000BCB20(s16 a);
#endif
s32 func_000BCBC0(void);
void func_000BCEB4(s32 arg0, s32 arg1);
s16 func_000BD224(u8 arg0, u8 arg1);
#if FW_VERSION < 201
void func_000BD378(s32);
#else
s32 func_000BD378(s32);
#endif
s32 func_000BD488(s32, s32, s32);
#if FW_VERSION <= 152
s32 func_000BD65C(s32, void *);
#endif
void func_000BD654(s8 *arg0);
s32 func_000BD7E4(s32 arg0);
s16 func_000BE00C(s16 arg0, s16 arg1, s16 arg2);
#if FW_VERSION <= 152
void func_000BE040(void *);
#else
void func_000BE040(void);
#endif
s16 func_000BE048(s16 arg0, s16 arg1, s16 arg2);
s16 func_000BE084(s16 arg0, s16 arg1, s16 arg2);
void func_000BE094(void *arg0, s32 arg1);
s16 func_000BE0C8(s16 kind, s16 start, s16 len, s16 limit);
#if FW_VERSION < 200
void func_000BE184(struct PafMallocState *);
#else
s32 func_000BE184(struct PafMallocState *);
#endif
void func_000BE764(s32 arg0, s32 arg1, s32 arg2);
s32 func_000BE784(s32, u32 *, s32, s32);
s32 func_000BEA5C(void);
s32 func_000BF6A0(u8 *arg0, s16 arg1);
void func_000BF800(s32 arg0);
s32 func_000BF81C(struct ImeIndexEntry *entry, s32 arg1);
void func_000BFBFC(void);
void func_000BFC0C(char **pp, s32 c);
s32 func_000BFC6C(s16 arg0, s16 arg1, s16 arg2);
void func_000BFC78(struct Unk_func_000BFC78_0 *arg0, s32 arg1);
s32 func_000BFCD0(s16 arg0, s16 arg1, s16 arg2);
s32 func_000BFD34(s16 arg0, s16 arg1, s16 arg2);
s32 func_000BFDA0(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
void func_000BFDB4(void);
M2C_UNK func_000C001C(s32 arg0);
s32 func_000C002C(void);
#if FW_VERSION != 100
s16 func_000C02C8(s16 arg0);
#else
s32 func_000C02C8(s16 a);
#endif
void func_000C043C(struct Unk_func_000C043C_0 *arg0);
#if FW_VERSION == 100
void func_000C056C(char *, s32, s32 (*)(const void *, const void *), s32, s32);
#else
s32 func_000C056C(s32, s32, s32, s32, s32);
#endif
char *func_000C0C74(const char *s, char c);
s32 func_000C0C84(s32 arg0);
s32 func_000C0CCC(u8 *arg0, s32 arg1);
u32 func_000C0FDC(const char *s, const char *set);
struct S_DBEE8;
void func_000C1434(struct S_DBEE8 *arg0);
void func_000C20A4(s32 arg0);
s16 func_000C20D8(s32 arg0, s16 arg1);
void func_000C2764(void);
s32 func_000C27F0(void);
s16 func_000C2828(void);
s32 func_000C29D8(s32 *arg0);
void func_000C2A0C(s32 arg0);
s32 func_000C2A1C(void);
void func_000C2A24(void);
void func_000C2B14(s32);
void func_000C2EA4(s16 arg0);
void func_000C2EE8(void);
void func_000C300C(void);
#if FW_VERSION != 100
s32 func_000C3014(s32 arg0);
#endif
void func_000C3580(void);
s32 func_000C382C(void);
s32 func_000C39D4(s16 arg0);
s32 func_000C3E1C(u8 arg0);
u8 func_000C3E9C(u8 *arg0, s32 arg1);
s32 func_000C429C(s32 *arg0);
void func_000C42D0(s32 arg0);
s32 func_000C42E0(void);
s16 func_000C4668(void);
void func_000C49D8(void);
void func_000C51F8(s16 arg0, s16 arg1);
void func_000C52E4(s16 arg0, s16 arg1);
void func_000C5914(s16 arg0);
void func_000C60B8(void);
void func_000C61C8(void);
void func_000C622C(void);
M2C_UNK func_000C6288(M2C_UNK, s32);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C62A8(void);
#else
s32 func_000C62A8(void);
#endif
#if FW_VERSION != 100
void func_000C67B8(s32);
#else
void func_000C67B8(s16 a);
#endif
s32 func_000C683C(void);
void func_000C6854(void);
void func_000C693C(void);
void func_000C6988(void);
void func_000C69CC(void);
s32 func_000C69E4(void);
s16 func_000C6A2C(void);
#if FW_VERSION != 100
s32 func_000C6D48(void);
#endif
void func_000C6D70(void);
void func_000C6E3C(void);
void func_000C6EA0(s16 arg0);
void func_000C6ED8(void);
void func_000C6F30(void);
void func_000C6F64(void);
s32 func_000C6FDC(void);
void func_000C7290(s16 arg0);
s32 func_000C735C(void);
void func_000C7404(void);
void func_000C7408(s16 arg0);
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C7448(void);
#else
s32 func_000C7448(void);
#endif
void func_000C745C(void);
void func_000C7544(s16 a0);
void func_000C75EC(void);
void func_000C76FC(void);
void func_000C7718(void);
s16 func_000C7768(u8 *buf, s16 size);
void func_000C77A8(void);
void func_000C78A0(void);
void func_000C7924(void);
s32 func_000C7A70(void);
void func_000C7B20(void);
void func_000C7B6C(s16 arg0);
void func_000C7B7C(void);
void func_000C80F8(s16 arg0);
#if FW_VERSION < 200
void func_000C811C(s16);
#else
s32 func_000C811C(s32);
#endif
s32 func_000C8440(s16 arg0);
void func_000C84A4(void);
void func_000C9458(s32);
void func_000C95A0(void);
s32 func_000C9854(s32);
void func_000CA328(s16 arg0, s16 arg1);
s32 func_000CA94C(u8 *arg0);
void func_000CA9C8(u8 *arg0, u8 *arg1);
s32 func_000CAF7C(s32, s32, s32);
s32 func_000CB0A4(s16 arg0);
s16 func_000CB114(void);
void func_000CB2A8(void);
void func_000CB320(void);
void func_000CB3C8(void);
void func_000CB474(void);
void func_000CB520(void);
s32 func_000CB60C(void);
void func_000CB7E8(void);
void func_000CB8C4(void);
void func_000CBB7C(void);
void func_000CC178(void);
void func_000CC1AC(void);
void func_000CC220(void);
void func_000CC364(void);
void func_000CC3AC(void);
void func_000CC3F4(void);
void func_000CC418(void);
s32 func_000CC444(s16 arg0);
void func_000CC4B4(void);
void func_000CC4E4(void);
void func_000CC4EC(void);
void func_000CC744(void);
void func_000CC7C8(void);
void func_000CC83C(void);
void func_000CC894(void);
void func_000CC8EC(void);
void func_000CC990(void);
void func_000CCAB8(void);
void func_000CCB60(void);
void func_000CCBF8(void);
void func_000CCC9C(void);
s32 func_000CCCF4(void);
void func_000CCDB4(void);
void func_000CCED4(void);
void func_000CCFA0(void);
void func_000CD0A4(void);
void func_000CD124(void);
void func_000CD198(void);
void func_000CD2D8(void);
void func_000CD3F8(void);
void func_000CD4B8(s16 arg0);
void func_000CD51C(void);
void func_000CD644(void);
void func_000CD72C(void);
void func_000CD7A0(void);
void func_000CD7E4(void);
s32 func_000CD88C(void);
s32 func_000CDB6C(s16 arg0);
s32 func_000CDBFC(s16 no);
void func_000CDCA0(u16 arg0);
void func_000CDCD0(u16 arg0);
#if FW_VERSION != 100
void func_000CDD4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#endif
void func_000CDE30(void);
void func_000CDEFC(void);
void func_000CDF84(void);
void func_000CDFF4(void);
void func_000CE028(void);
void func_000CE0C8(s16 arg0);
void func_000CE210(s16 arg0);
void func_000CE248(void);
void func_000CE2F4(void);
void func_000CE7D8(void);
void func_000CE8CC(void);
void func_000CE960(void);
void func_000CEA9C(void);
#if FW_VERSION == 100
void func_000CEB14(s16 arg0);
#else
void func_000CEB14(s32 arg0);
#endif
void func_000CEB48(void);
s16 func_000CEB9C(s32 arg0);
s32 func_000CECD8(s32 arg0);
#ifdef __cplusplus
M2C_UNK func_000CED84(...);
#endif
void func_000CEE68(void);
void func_000CF244(void);
void func_000CF254(s16 arg0);
void func_000CF37C(s16 arg0);
s32 func_000CF5D4(s32 arg0, s16 arg1, s32 arg2);
s16 func_000CF6DC(u8 *a0, s16 a1, struct ImeWordDict *a2, struct ImeWordPart *a3);
#if FW_VERSION == 100
void func_000CF7DC(s16 arg0);
#else
void func_000CF7DC(s32 arg0);
#endif
#if FW_VERSION == 100
s32 func_000CF8FC(s16 arg0);
#else
s32 func_000CF8FC(s32 arg0);
#endif
void func_000CFD40(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100
void func_000CFD58(s16 arg0);
#else
void func_000CFD58(s32 arg0);
#endif
void func_000CFD5C(u8 *, u8 *);
#if FW_VERSION == 100
void func_000D134C(s32);
#else
s32 func_000D134C(s32);
#endif
s32 func_000D14A0(u8 *str, s16 *pos, u8 *out);
s32 func_000D15B0(u8 *, u8 *);
#if FW_VERSION == 100
void func_000D16AC(s16);
#else
void func_000D16AC(s32);
#endif
#if FW_VERSION == 100
void func_000D1904(s16);
#else
s32 func_000D1904(s32);
#endif
void func_000D1DB8(s16 arg0);
void func_000D1EA4(void);
#if FW_VERSION == 100
s16 func_000D1EC4(void);
#else
void func_000D1EC4(void);
#endif
s32 func_000D1F5C(u8 arg0);
s32 func_000D1FD4(void *arg0);
s32 func_000D2934(s32);
void func_000D2FC8(void);
s32 func_000D305C(void);
s32 func_000D33AC(void);
s32 func_000D39FC(void);
s32 func_000D3A5C(void);
s32 func_000D40B0(u16 arg0);
void func_000D41D4(void);
void func_000D4258(void);
void func_000D42F4(void);
void func_000D433C(s32 arg0, s32 arg1, s32 arg2);
void func_000D435C(struct ImeWork *work, u16 left, u16 right);
void func_000D4BD0(void);
void func_000D5558(s32);
s32 func_000D5660(struct PafImeDictObj *arg0);
#if FW_VERSION != 100
s32 func_000D5AD4(s32, s32, s32);
#endif
s32 func_000D60CC(void);
s32 func_000D60D4(void);
s32 func_000D60DC(void);
s32 func_000D60E4(void);
s32 func_000D60EC(void);
s32 func_000D60F4(void);
s32 func_000D60FC(void);
s32 func_000D6104(void);
s32 func_000D610C(void);
s32 func_000D6114(void);
s32 func_000D611C(void);
s32 func_000D6124(void);
void func_000D64DC(void);
s32 func_000D662C(struct PafImeDictEntry *arg0);
s32 func_000D750C(struct ImeDictFile *dict);
u16 func_000D7564(struct ImeDictFile *dict);
s32 func_000D77EC(s32 arg0, s32 arg1);
s32 func_000D77FC(s32 *arg0, s32 arg1);
s32 func_000D782C(struct ImePredictParam *param);
s32 func_000D7890(void *arg0, s32 pos, s32 len, void *buf);
s32 func_000D7A54(s32 arg0, s32 arg1, s32 arg2);
u32 *func_000D7F20(struct ImeDictFile *dict, u32 base, u32 pos);
struct ImeDictNode *func_000D8010(struct ImeDictFile *dict, s32 base);
struct ImeDictNode *func_000D8030(struct ImeDictFile *dict, s32 base);
s32 func_000D839C(s8 *arg0);
s32 func_000D83F8(s32, s32, s32);
u8 *func_000D846C(u8 *arg0, u8 *arg1);
u16 func_000D84F8(struct ImeWork *work);
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000D857C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3);
s32 func_000D8624(u8 *, s32, u8 *, s32);
#else
s32 func_000D857C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000D8624(s32, s32, s32);
#endif
s32 func_000D86E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000D8CB4(s16);
s32 func_000D9E88(void);
void func_000D9E94(s32 arg0, s32 arg1);
void func_000DA0C4(void);
void func_000DA138(void);
void func_000DA228(s32 arg0, s32 arg1);
s32 func_000DAC14(u8 arg0);
s32 func_000DB0F0(void);
s32 func_000DB550(void);
void func_000DBA10(struct PafStreamFlags *arg0);
s32 func_000DBB04(s32 arg0);
char *func_000DC194(const char *s, int c);
s32 func_000DC8D8(void);
s32 func_000DCE54(void);
s32 func_000DD31C(void);
char *func_000DDF6C(const char *s, int c);
void func_000DE9F8(u32 *arg0);
s32 func_000DEB9C(s32 arg0, s32 arg1, s32 arg2);
void func_000DFA40(void);
#if FW_VERSION == 100
void func_000E05CC(u8 *arg0);
#else
void func_000E05CC(s32 arg0);
#endif
s32 func_000E06D8(u8 *arg0, s16 arg1, s16 arg2);
void func_000E075C(u32 *arg0);
s32 func_000E0994(u8 *arg0, s16 arg1, s16 *arg2);
s16 func_000E0ACC(u8 *arg0, s16 arg1, s16 arg2);
s32 func_000E0B80(u8 arg0);
void func_000E0D64(s32);
s32 func_000E3680(s32, s32);
int func_000E4630(unsigned int ch, unsigned int left, unsigned int right);
s32 func_000E5F94(s32, s32, s32);
int func_000E62B4(unsigned int ch, int *left, int *right);
int func_000E63A4(unsigned int ch, unsigned int left, unsigned int right);
int func_000E63CC(unsigned int ch, unsigned int left, unsigned int right);
s32 func_000EAC94(const s8 *arg0, const s8 *arg1, s32 arg2);
s32 func_000EB330(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000ED048(s32 arg0, s32 arg1);
void func_000ED3D0(s32 arg0, s32 arg1);
void func_000EECCC(void);
s32 *func_000EF43C(void);
void *func_000EFE8C(const void *s, s32 c, s32 n);
int func_000F0050(const void *a, const void *b, s32 n);
void func_000F006C(const void *src, void *dst, s32 n);
s32 func_000F048C(void);
void func_000F0914(struct ScePafFile *arg0);
s32 func_000F093C(struct ScePafFile *arg0);
s32 func_000F0970(struct ScePafFile *arg0);
char *func_000F109C(const char *s, int c);
void func_000F388C(u32 *arg0);
void func_000F38C4(u32 *arg0);
void func_000F38FC(s32 *arg0);
void func_000F3928(s32 *arg0);
s32 func_000F39EC(s32, s32);
void func_000F3A68(void);
void func_000F3A88(void);
void func_000F4130(void);
void func_000F4428(void);
void func_000F47AC(int, int);
s32 func_000F4FCC(s32, s32, s32, s32, s32);
s32 func_000F5188(s32, s32, s32, s32, s32);
s32 func_000F6390(s32);
void func_000F72A8(void);
void func_000F7A30(void);
s32 func_000F865C(s32);
void fwrite(void);
M2C_UNK *get_crc_table(void);
M2C_UNK inflateReset(s32);
void malloc(void);
int memcmp(const void *a, const void *b, s32 n);
void memcpy(void);
void memset(void);
s32 module_start(void);
s32 module_stop(void);
void paf_fini(void);
s32 png_access_version_number(void);
s32 png_check_sig(s32 arg0, s32 arg1);
void png_create_read_struct(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void png_create_struct(void *arg0);
void png_create_struct_2(void *arg0, s32 arg1, s32 arg2);
M2C_UNK png_destroy_read_struct(void *, void *, void *);
void png_destroy_struct(void *arg0);
void png_destroy_struct_2(void *arg0, s32 arg1, s32 arg2);
void png_do_swap(struct Unk_png_do_swap_0 *arg0, void *arg1);
void png_do_unpack(struct Unk_png_do_unpack_0 *arg0, s32 arg1);
s32 png_error(s32, s32);
#ifdef __cplusplus
M2C_UNK png_free(...);
#endif
s32 png_get_asm_flagmask(s32 arg0);
s32 png_get_asm_flags(struct Unk_png_get_asm_flags_0 *arg0);
s32 png_get_compression_buffer_size(struct Unk_png_get_compression_buffer_size_0 *arg0);
const char * png_get_copyright(void);
M2C_UNK *png_get_header_ver(void);
const char * png_get_header_version(void);
s32 png_get_io_ptr(void *arg0);
M2C_UNK *png_get_libpng_ver(void);
u8 png_get_mmx_bitdepth_threshold(struct Unk_png_get_mmx_bitdepth_threshold_0 *arg0);
s32 png_get_mmx_rowbytes_threshold(struct Unk_png_get_mmx_rowbytes_threshold_0 *arg0);
u8 png_get_rgb_to_gray_status(struct Unk_png_get_rgb_to_gray_status_0 *arg0);
s32 png_get_user_chunk_ptr(struct Unk_png_get_user_chunk_ptr_0 *arg0);
s32 png_get_user_height_max(struct Unk_png_get_user_height_max_0 *arg0);
s32 png_get_user_transform_ptr(struct Unk_png_get_user_transform_ptr_0 *arg0);
s32 png_get_user_width_max(struct Unk_png_get_user_width_max_0 *arg0);
#ifdef __cplusplus
M2C_UNK png_malloc(...);
#endif
s32 png_mmx_support(void);
void png_reset_zstream(s32 arg0);
void png_set_invert_alpha(struct Unk_png_set_invert_alpha_0 *arg0);
void png_set_invert_mono(struct Unk_png_set_invert_mono_0 *arg0);
M2C_UNK png_set_packing(s32);
void png_set_packswap(struct Unk_scePaf_C6624F24_0 *arg0);
void png_set_sig_bytes(struct Unk_scePaf_1A1F232F_0 *arg0, s32 arg1);
void png_set_swap_alpha(struct Unk_png_set_swap_alpha_0 *arg0);
void png_set_user_transform_info(struct Unk_png_set_user_transform_info_0 *arg0, s32 arg1, s8 arg2, s8 arg3);
s32 png_sig_cmp(s32, s32, s32);
void png_start_read_image(struct Unk_scePaf_DB1549DF_0 *arg0);
void png_read_end(void *, void *);
s32 sce_paf_private_setjmp(void *);
s32 func_0002EB90(void *);
void func_00021BE8(void *, void *, s32);
void rand(void);
s32 reset_static_value(void);
s32 sceCccDecodeUTF16(const u16 **str);
s32 sceCccDecodeUTF8(const u8 **str);
u32 sceCccIsValidUCS4(s32 arg0);
#ifdef __cplusplus
#if FW_VERSION < 200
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
void sceGuAlphaFunc(s32 arg0, s32 arg1, s32 arg2);
void sceGuAmbient(u32 arg0);
void sceGuBlendFunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void sceGuCallMode(s32 arg0);
void sceGuClutLoad(s32 arg0, u32 arg1);
void sceGuClutMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void sceGuColor(s32 arg0);
void sceGuColorFunc(s32 arg0, s32 arg1, s32 arg2);
void sceGuColorMaterial(s32 arg0);
void sceGuContinue(void);
void sceGuDepthFunc(s32 arg0);
void sceGuDepthMask(s32 arg0);
void sceGuDisable(s32);
void sceGuDispBuffer(s32, s32, void *, s32);
void sceGuDrawArray(s32, s32, s32, void *, void *);
s32 sceGuDrawArrayN(s32, s32, s32, s32, s32, s32);
void sceGuDrawBezier(s32, s32, s32, void *, void *);
s32 sceGuDrawSpline(s32, s32, s32, s32, s32, s32, s32);
#ifdef __cplusplus
M2C_UNK sceGuFinish(...);
#endif
s32 sceGuGetAllStatus(void);
s32 sceGuInit(void);
void sceGuLightMode(s32 arg0);
void sceGuLogicalOp(s32 arg0);
void sceGuModelColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void sceGuPatchDivide(s32 arg0, s32 arg1);
void sceGuPatchFrontFace(s32 arg0);
void sceGuPixelMask(u32 arg0);
void sceGuSendCommandf(void);
void sceGuSendCommandi(s32 arg0, s32 arg1);
s32 sceGuSetCallback(s32 arg0, s32 arg1);
#if FW_VERSION < 200
void sceGuStart(s32, void *, s32);
#else
s32 sceGuStart(s32, void *, s32);
#endif
void sceGuStencilOp(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK sceGuSync(M2C_UNK, M2C_UNK);
s32 sceGuTerm(void);
void sceGuTexEnvColor(s32 arg0);
void sceGuTexFilter(s32 arg0, s32 arg1);
void sceGuTexSync(void);
void sceGuTexWrap(s32 arg0, s32 arg1);
void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices);
void sceGumDrawArrayN(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);
void sceGumDrawSpline(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#ifdef __cplusplus
M2C_UNK sceGumLoadIdentity(...);
#endif
M2C_UNK sceGumMatrixMode(M2C_UNK);
void sceGumUpdateMatrix(void);
M2C_UNK sceIoClose(s32);
u32 sceIoOpen(void *, s32, s32);
s32 sceIoRead(u32, void *, u32);
s32 sceIoWrite(u32, void *, u32);
s32 sceKernelCancelEventFlag(s32, u32, void *);
s32 sceKernelClearEventFlag(u32, u32);
u32 sceKernelCreateEventFlag(void *, u32, u32, void *);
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
s32 sceKernelSignalSema(s32, s32);
#ifdef __cplusplus
s32 sceKernelSuspendDispatchThread(...);
#endif
s32 sceKernelWaitEventFlag(u32, u32, s32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
M2C_UNK sceKernelWaitThreadEnd(s32, M2C_UNK);
void scePaf_02A6AA18(void);
void scePaf_04EF78CD(void);
#if FW_VERSION <= 152
void scePaf_09AC6844(void *arg0, float fparg0);
#endif
s32 scePaf_1232B7A3(struct Unk_scePaf_1232B7A3_0 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION != 100
void scePaf_16033F84(void);
#endif
void scePaf_17BC4F41(s32 arg0);
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK scePaf_462E5873(s32);
void scePaf_4EC4EEC6(void);
void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1);
void scePaf_6DD28F44(void);
void scePaf_6DFFCAAE(void);
void scePaf_7796B70B(void);
void scePaf_78192717(void);
#if FW_VERSION <= 152
void scePaf_78219D10(s32 arg0);
#else
s32 scePaf_78219D10(s32 arg0);
#endif
void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void scePaf_8D3EAEA3(s32 arg0);
s32 scePaf_8D7FC7DB(struct Unk_scePaf_8D7FC7DB_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void scePaf_C2911954(s32 arg0);
s32 scePaf_C2E4423A(Class_000D8898 *arg0);
void scePaf_C8E7B03F(s32 arg0);
s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
#ifdef __cplusplus
s32 scePaf_DB230BE1(paf::PhWidget *);
#endif
int scePaf_DDA68BE8(void *, int, float, float, int, void *, void *);
void scePaf_F577BC82(s32 arg0);
void scePaf_F89014B3(struct Unk_scePaf_F89014B3_0 *arg0, s32 arg1);
#ifndef PAFMINI_LIBFONT_OWN
void sceRegCloseCategory(void);
#endif
#ifndef PAFMINI_LIBFONT_OWN
void sceRegCloseRegistry(void);
#endif
void sceRegCreateKey(void);
void sceRegExit(void);
void sceRegFlushCategory(void);
void sceRegFlushRegistry(void);
#ifndef PAFMINI_LIBFONT_OWN
void sceRegGetKeyInfo(void);
#endif
#ifndef PAFMINI_LIBFONT_OWN
void sceRegGetKeyValue(void);
#endif
void sceRegGetKeys(void);
void sceRegGetKeysNum(void);
#ifndef PAFMINI_LIBFONT_OWN
void sceRegOpenCategory(void);
#endif
#ifndef PAFMINI_LIBFONT_OWN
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
void sce_paf_private_bcopy(const void *src, void *dst, s32 n);
s32 sce_paf_private_check_leak(void);
s32 sce_paf_private_check_leak2(void);
#ifdef __cplusplus
float sce_paf_private_cosf(float);
float sce_paf_private_tanf(float);
#endif
#if FW_VERSION <= 152
float sce_paf_private_fabsf(float fparg0);
#endif
#ifndef PAF_STDIO_IMPL
M2C_UNK sce_paf_private_fclose(s32);
#endif
s32 sce_paf_private_feof(struct Unk_scePaf_680513D9_0 *arg0);
s32 sce_paf_private_ferror(struct Unk_scePaf_0B4C0DB6_0 *arg0);
s32 sce_paf_private_fflush(void);
#ifdef __cplusplus
float sce_paf_private_floorf(float);
#endif
#ifndef PAF_STDIO_IMPL
#if FW_VERSION < 200
void *sce_paf_private_fopen(const char *, const char *);
#else
M2C_UNK sce_paf_private_fopen(s32);
#endif
#endif
#ifdef PAF_MALLOC_IMPL
void sce_paf_private_free(void *);
#ifndef PAFMINI_OWN_sce_paf_private_free2
void sce_paf_private_free2(void *);
#endif
#else
#ifdef __cplusplus
void sce_paf_private_free(...);
#endif
#ifndef PAFMINI_OWN_sce_paf_private_free2
void sce_paf_private_free2(void *, ...);
#endif
#endif
#ifndef PAF_STDIO_IMPL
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
int sce_paf_private_memcmp(const void *a, const void *b, s32 n);
#endif
#ifdef PAF_LIBC_IMPL
void *sce_paf_private_memcpy(void *d, const void *s, int n);
void *sce_paf_private_memmove(void *dst, const void *src, s32 n);
void *sce_paf_private_memset(void *d, int c, int n);
#else
#ifdef __cplusplus
M2C_UNK sce_paf_private_memcpy(...);
#endif
void *sce_paf_private_memmove(void *dst, const void *src, s32 n);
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
float sce_paf_private_sinf(float);
#endif
int sce_paf_private_sprintf(char *, const char *, ...);
#ifdef __cplusplus
float sce_paf_private_sqrtf(float);
#endif
void sce_paf_private_srand(s32 arg0);
char *sce_paf_private_strchr(const char *s, int c);
char *sce_paf_private_strcpy(char *, const char *);
#ifdef PAF_LIBC_IMPL
int sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *d, const char *s, int n);
#else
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
s32 send_commandf(void);
s32 send_commandi(s32, s32);
void sinf(void);
void sqrtf(void);
char *strcpy(char *, const char *);
void strlen(void);
void strncpy(void);
s32 zlibCompileFlags(void);

#ifndef PAFMINI_LIBFONT_OWN
void func_000CCCF0(s32, s32, void *);
#endif
#ifndef PAFMINI_LIBFONT_OWN
#ifndef PAFMINI_LIBFONT_OWN
s32 func_000A41B4(s32 a);
#endif
#endif
extern s32 cur_matrix;
void func_000F78F0(void);
#if FW_VERSION != 100 && !defined(PAFMINI_0008A790_OWN)
void func_0008BF8C(s32, void *);
#endif
#if FW_VERSION != 100 && !defined(PAFMINI_0008A790_OWN)
s32 func_0008C0D4(s32 a, float u, float x, float y, float z);
#endif
struct O_96834;
s32 func_00096834(struct O_96834 *p, char *dst, s32 max);
void func_0008D820(void **t);
void func_0008D878(void **t);
void func_0004CDAC(void *);
void func_0004C884(void *);
#if FW_VERSION != 100 || !defined(PAFMINI_0346A8C_OWN)
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0004132C(s32 *);
#else
void func_0004132C(void *);
#endif
#endif
void func_000608A8(char *p);
extern s32 D_0010F070[];
s32 func_000AB700(void *arg0);
extern void *D_0010FC2C;
s32 func_0008DD44(s32 *arg0);
s32 func_00088664(s32 *arg0, s32 *arg1, s32 *arg2);
s32 func_00062F70(u8 *arg0, s32 arg1);
void func_000AA988(s32 *arg0, s32 arg1);
void func_00013208(void *arg0, float arg1);
extern char D_000D1410[];
extern s32 D_000E1ED0;
extern M2C_UNK D_000D82D0;
#if FW_VERSION <= 152
extern char D_000D7C38[];
#endif
extern M2C_UNK D_000D7690;
char *PAF_Resource_DOMGetNodeID(s32 arg0, const u8 *arg1);
#ifndef PAFMINI_OWN_sce_paf_private_strcmp
int sce_paf_private_strcmp(const char *a, const char *b);
#endif
s32 func_0001ED90(s32 arg0);
void func_0000FFCC(void *arg0, s32 arg1, s32 arg2);
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
s32 *func_0000C560(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#if FW_VERSION >= 201 || !defined(PAFMINI_MAIN_OWN)
s32 *func_0000C1D4(s32 *arg0, s32 arg1, s32 *arg2);
#endif
#if FW_VERSION == 100
struct DomNode_32FD8;
#ifndef PAFMINI_OWN_func_00032FD8
s32 func_00032FD8(struct DomNode_32FD8 *arg0, s32 *arg1);
#endif
#else
#ifndef PAFMINI_OWN_func_00032FD8
void func_00032FD8(s32 arg0, s32 *arg1);
#endif
#endif
#if (FW_VERSION >= 201 && FW_VERSION < 282) && (FW_VERSION == 100)
void func_000117E0(void *);
#endif
#if (FW_VERSION >= 201 && FW_VERSION < 282) && (FW_VERSION == 100)
int func_0000FD3C(char *, void (*)(void *), void *, int, int, int);
#endif
#if FW_VERSION <= 152
void func_00003D4C(s32 *);
#endif
#if FW_VERSION <= 152
s32 func_000F93EC(s32);
#endif
#if FW_VERSION <= 152
s32 func_0003ECA4(void *);
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
void func_000118A0(void *, char *, s32, s32);
#endif
#if (FW_VERSION == 100)
#if FW_VERSION == 100
s32 func_00011A68(void *p);
#else
void func_00011A68(void);
#endif
#endif
#if FW_VERSION < 201
s32 func_0003635C(struct Res_11418 *, int, void **, u32 *);
#endif
#if FW_VERSION < 201
void func_0000C964(void *, void *);
#endif
#if FW_VERSION <= 152
extern const float D_00104A10;
#endif
#if FW_VERSION <= 152
extern const float D_00104A14;
#endif
#if FW_VERSION <= 152
void func_000A4810(void *, s32, s32, s32);
#endif
#if FW_VERSION <= 152
void func_000A46F8(void *, void *, void *);
#endif
#if FW_VERSION <= 152
#if FW_VERSION < 200
struct Timer_51894;
float func_00051894(struct Timer_51894 *, float);
#else
void func_00051894(float);
#endif
#endif
#if FW_VERSION <= 152
extern const float D_000D7EE0;
#endif
#if FW_VERSION <= 152
extern const float D_000D7EE4;
#endif
#if FW_VERSION <= 152
extern const float D_000D7EE8;
#endif
#if FW_VERSION <= 152
extern const float D_000D7EEC;
#endif
#if FW_VERSION <= 152
extern const float D_000D7EF0;
#endif
#if FW_VERSION <= 152
extern const float D_000D7EF4;
#endif
#if FW_VERSION <= 152
#if FW_VERSION >= 150 && FW_VERSION < 200
float func_00051BF8(struct Timer_51894 *, float, float);
#else
float func_00051BF8(void *, float, float);
#endif
#endif
#if (FW_VERSION <= 152)
#ifdef __cplusplus
void *func_0008CE5C(vec4 *, const vec4 *, float, const vec4 *);
#else
void *func_0008CE5C(void *, const void *, float, const void *);
#endif
#endif
#if (FW_VERSION <= 152)
void func_000539F8(s32 *, s32 *, s32);
#endif
#if (FW_VERSION <= 152)
s32 func_00067120(void *, void *);
#endif
#if (FW_VERSION <= 152)
void func_00057818(void *, void *);
#endif
#if FW_VERSION <= 152
void func_0005A2DC(void *);
#endif
#if (FW_VERSION <= 152)
#ifndef PAFMINI_OWN_func_0005AC54
void func_0005AC54(void *, void *);
#endif
#endif
#if FW_VERSION <= 152
extern char D_00105508[];
#endif
#if (FW_VERSION <= 152)
void func_00067C90(void *);
#endif
#if FW_VERSION <= 152
int func_000939B8(u8 *, int);
#endif
#if (FW_VERSION == 100)
#if FW_VERSION == 100
int func_0003419C(u8 *, u8 *, u32 *);
#else
int func_0003419C(int, int, int *);
#endif
#endif
#if FW_VERSION <= 152
void func_0000F3F0(s32, s32);
#endif
#if FW_VERSION <= 152
void func_00021358(u8 *, s32);
#endif
#if FW_VERSION <= 152
void func_0002A3D8(void *, void *);
#endif
#if FW_VERSION <= 152
struct RbTree_2BEAC; struct RbNode_2BEAC;
void func_0002BEAC_v100(struct RbTree_2BEAC *, struct RbNode_2BEAC *);
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
void func_0002F2D0(u8 *, s32, float);
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF280[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF294[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2A0[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2B0[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2C0[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2C8[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2DC[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF2F0[];
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern const unsigned short D_000FF300[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
#if FW_VERSION == 100
s32 func_00035E38(struct Res_11418 *, s32, void **, u16 *, void **, u32 *, void **, u32 *);
#else
s32 func_00035E38(s32 *, s32, s32, s32, s32, s32, s32, s32);
#endif
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
#if FW_VERSION == 100
s32 func_00036144(struct Res_11418 *, s32, void **, u16 *, void **, u32 *);
#else
s32 func_00036144(s32 *, s32, s32, s32, s32, s32);
#endif
#endif
#if FW_VERSION <= 152
s32 func_000EC45C(u8 *, s32, u8 *, u32 *);
#endif
#if FW_VERSION <= 152
void func_0001A5DC(void *, s32, s32, s32, u16 *, s32);
#endif
#if FW_VERSION <= 152
void func_000398D8(void *, s32, s32, s32, u8 *, s32);
#endif
#if FW_VERSION <= 152
void func_0001A8B8(void *, s32, s32, s32, u8 *, s32);
#endif
#if FW_VERSION <= 152
void func_00039788(void *, s32, s32, s32, u32 *, s32);
#endif
#if FW_VERSION <= 152
s32 func_0003A7E0(void *, s32, s32, s32, u8 *, u8 *, float (*)(float), float);
#endif
#if FW_VERSION <= 152
float func_0003A56C(float);
#endif
#if FW_VERSION <= 152
#if FW_VERSION == 100
float func_0003A720(float);
#else
void func_0003A720(void);
#endif
#endif
#if FW_VERSION <= 152
extern const float D_000FF658;
#endif
#if FW_VERSION <= 152
extern const float D_000FF65C;
#endif
#if FW_VERSION <= 152
extern const float D_000FF660;
#endif
#if FW_VERSION <= 152
extern const float D_000FF664;
#endif
#if (FW_VERSION < 282) && (FW_VERSION == 100)
void func_0003C130(u8 *, u8 *, s32, u16 *, u16 *, s32);
#endif
#if (FW_VERSION < 282) && (FW_VERSION == 100)
void func_0003C400(u8 *, u8 *, s32, u32 *, u32 *, s32);
#endif
#if (FW_VERSION < 282) && (FW_VERSION == 100)
void func_0003C6D0(u8 *, u8 *, s32, u8 *, u8 *, s32);
#endif
#if FW_VERSION <= 152
extern s32 D_000E160C;
#endif
#if FW_VERSION <= 152
extern s32 D_000E1610[13];
#endif
#if FW_VERSION <= 152
extern s32 D_000E0730[4];
#endif
#if FW_VERSION <= 152
extern s32 D_000E1668;
#endif
#if FW_VERSION <= 152
extern s32 D_000E166C[6];
#endif
#if FW_VERSION <= 152
void func_000557A4(void *, void *);
#endif
#if FW_VERSION <= 152
#if FW_VERSION == 100
struct Obj3E468;
void func_0003E468(struct Obj3E468 *);
#else
void func_0003E468(void *);
#endif
#endif
#if FW_VERSION <= 152
extern char D_000D7508[];
#endif
#if FW_VERSION <= 152
void func_000A80E4(void *, int, int, int, int, int, int);
#endif
#if FW_VERSION <= 152
extern s32 D_0010F2E8;
#endif
#if FW_VERSION <= 152
extern s32 D_0010F2EC;
#endif
#if FW_VERSION <= 152
extern s32 D_0010ED2C;
#endif
#if FW_VERSION <= 152
extern char D_0010F2F8[];
#endif
#if FW_VERSION <= 152
void sceGuDisplay(s32);
#endif
#if FW_VERSION <= 152
void func_000F7738(void *, s32, s32, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_00048B70(void *, void *);
#endif
#if FW_VERSION <= 152
extern char D_000D7634[];
#endif
#if FW_VERSION <= 152
void func_00059F30(void *, void *);
#endif
#if FW_VERSION <= 152
s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
#endif
#if FW_VERSION <= 152
void func_00049444();
#endif
#if FW_VERSION <= 152
void func_00057268(s32);
#endif
#if FW_VERSION <= 152
void func_0003F07C(s32);
#endif
#if FW_VERSION <= 152
s32 func_0003EDF4(void *);
#endif
#if FW_VERSION <= 152
extern void *D_0010FA50;
#endif
#if FW_VERSION <= 152
void func_00067078(void);
#endif
#if FW_VERSION <= 152
extern s32 D_0010EDE8;
#endif
#if FW_VERSION <= 152
extern s32 D_0010EDEC;
#endif
#if FW_VERSION <= 152
extern const float D_000D95D4;
#endif
#if FW_VERSION <= 152
extern const float D_001067F8;
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
extern char D_00106B70[];
#endif
#if (FW_VERSION < 282) && (FW_VERSION == 100)
extern char D_00106C08[];
#endif
#if FW_VERSION <= 152
extern char D_000D9C98[];
#endif
#if FW_VERSION <= 152
extern char D_000D9D38[];
#endif
#if FW_VERSION <= 152
s32 func_0004B570(char *, u32);
#endif
#if FW_VERSION == 100
u32 func_0004B644(char *, u32);
#elif FW_VERSION <= 152
u32 func_0004B644(struct PafSTextObj *, u32);
#endif
#if FW_VERSION == 100
u32 func_0004B6BC(void *, u32);
#elif FW_VERSION <= 152
u32 func_0004B6BC(struct PafSTextObj *, u32);
#endif
#if FW_VERSION <= 152
int func_0004C148(void *);
#endif
#if FW_VERSION <= 152
int func_0004C310(void *);
#endif
#if FW_VERSION <= 152
extern const float D_000DA380;
#endif
#if FW_VERSION <= 152
extern const float D_000DA3C4;
#endif
#if FW_VERSION <= 152
extern const float D_000DA3C8;
#endif
#if FW_VERSION <= 152
extern const float D_000DA3CC;
#endif
#if FW_VERSION <= 152
extern const float D_000DA3D0;
#endif
#if FW_VERSION <= 152
extern const float D_000DAA88;
#endif
#if FW_VERSION <= 152
extern const float D_000DAA8C;
#endif
#if FW_VERSION <= 152
extern const float D_000DAA90;
#endif
#if (FW_VERSION < 201) && (FW_VERSION == 100)
#ifndef PAFMINI_LIBFONT_OWN
s32 func_0009EE28(u8 *, s32 *);
#endif
#endif
#if FW_VERSION <= 152
int sceKernelStartThread(int, int, void *);
#endif
#if FW_VERSION <= 152
void func_0008E13C(void *, s32, s32, s32, s32, s32, s32, s32, s32);
#endif
#if (FW_VERSION < 282) && (FW_VERSION == 100) && !defined(PAFMINI_0008A790_OWN)
extern u8 D_0010FC74[];
#endif
extern u8 D_00136BC1;
extern u8 D_00136C63;
#if FW_VERSION <= 152
extern u8 D_00136C63;
#endif
extern u8 D_00135E2E[];
void func_000D7DE8(void);
void func_000D68A8(s16, s16);
#if FW_VERSION != 100
s32 func_000DA8CC(s32, s32);
#else
s32 func_000DA8CC(u8 a, u8 b);
#endif
#if FW_VERSION != 100
s32 func_000DA96C(s32);
#endif
#if FW_VERSION != 100
s32 func_000DA9D8(s32);
#endif
#if FW_VERSION == 100
s32 func_000E0828(u8);
#else
s32 func_000E0828(s32);
#endif
extern s16 D_001360C6;
extern s16 D_001360C8;
extern s16 D_00137C4C[];
void func_000D645C(void);
extern u8 D_0013808E;
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0013808E;
#endif
extern u8 D_0013808D;
void func_000D5554(void);
extern s16 D_001360EE;
extern u8 D_00136BC0[];
#if FW_VERSION <= 152
extern u8 D_00136BC0[];
#endif
#if FW_VERSION == 100
s32 func_000DFF04(s16, s16, u16);
#else
s16 func_000DFF04(s32, s32, s32);
#endif
extern s16 D_001360D4;
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_001360D4;
#endif
void func_000D7410(void);
s16 func_000CE3E4(s32, s16);
extern u8 D_00136115;
extern s16 D_00136288;
extern u8 D_001374CC[];
#if FW_VERSION <= 152
extern u8 D_001374CC[];
#endif
extern u8 D_00136324[];
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136324[];
#endif
extern u8 D_00136BF3[];
#if FW_VERSION <= 152
extern u8 D_00136BF3[];
#endif
extern u8 D_00136BBC[];
extern u8 D_00136BEC[];
extern u8 D_00136560[];
#if FW_VERSION <= 152
extern u8 D_00136560[];
#endif
extern u8 D_00136157[];
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136157[];
#endif
extern u8 D_00136176[];
void func_000D9804(void);
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000B05F4(u16);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000D3E5C(u16);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013627E;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136298;
#endif
#if FW_VERSION <= 152
extern u8 D_00136298;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013629A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00138083;
#endif
#if FW_VERSION <= 152
extern u8 D_00138083;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00138084;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00138092;
#endif
#if FW_VERSION <= 152
extern u8 D_00138092;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000D9A58(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013815A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern struct S4448A D_001381A8[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern struct S4448B D_001381B8[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_001348F8;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_001348D8;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_001348DC;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135DD2;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137F88;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000B1CEC(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001348E4[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137FAB;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135DF1;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s32 D_00134804;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s32 D_00134808;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s32 D_0013480C;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137FAF;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135DDD[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00138144;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00138146;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013813C;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00138150;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137F9C;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137F9D;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137F96;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00108A8F[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_001358EE;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_000DB920[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00108B04[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00108B06[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_000DE3C4[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_0010B4FE[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0010A298[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135968;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000C09E0(s16);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135938;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135939;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0013593A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136F3E[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136F42[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135915;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135916;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135920;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000BCCE0(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00135924;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135926;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00135927;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135944;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135958;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135956;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137F98;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135DB0;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001358F5[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137F92;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_000DB3C8[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137F8A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137F8C;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
struct S_DD6D0;
s16 func_000C2C1C(struct S_DD6D0 *);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137E1A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001374D7;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136CDD[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000C3440(s16);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000C4080(s16, s16);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0013611A[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00138014;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137FAD;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137FA9;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135962;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00135960;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_00137FD2;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013ABD6;
#endif
#if FW_VERSION <= 152
extern s16 D_0013ABD6;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s16 D_0013ABD8;
#endif
#if FW_VERSION <= 152
extern s16 D_0013ABD8;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_0013490E;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00134910;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00134914;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern struct S5DB0 D_00134B04[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
struct S_E0D14;
void func_000C6260(struct S_E0D14 *);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134A98[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
struct Buf_CCA28;
extern struct Buf_CCA28 *D_00135994;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137D6C;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137D2A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s32 D_00135990;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000B1F74(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000C672C(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s8 D_00134B72;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern s8 D_00134B65;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00135D54;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00137BE8;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137BE6;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001359A5;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0013AC33;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_0013599A;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s16 func_000C4A78(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00108A4B[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001359A3;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00134912;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00134916;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134AB8[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134AD8[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134B1E;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134B42;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_000C9788(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00134802[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137DCD[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137DCC[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_000DE8D0[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00137DCF[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001362BC[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_001360F2;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_00136BF4;
#endif
#if FW_VERSION <= 152
extern u8 D_00136BF4;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00136282;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00136284;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_00136280;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001360F8;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001360B2;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u8 D_001360B3;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_000D0BE4(void);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern u16 D_000DEB9C[];
#endif
#if FW_VERSION <= 152
s32 func_000ED940(int, int *);
#endif
#if FW_VERSION <= 152
extern u8 D_00138094;
#endif
#if FW_VERSION <= 152
void func_000D2AAC(s16, s16);
#endif
#if FW_VERSION <= 152
extern u16 D_001360E4;
#endif
#if FW_VERSION <= 152
extern u16 D_001360E0;
#endif
#if FW_VERSION <= 152
extern u8 D_00138095;
#endif
#if FW_VERSION <= 152
extern u16 D_001360C4;
#endif
#if FW_VERSION <= 152
extern u16 D_00136110;
#endif
#if FW_VERSION <= 152
extern s16 D_0013610A;
#endif
#if FW_VERSION <= 152
extern char D_00136490[];
#endif
#if FW_VERSION <= 152
extern u8 D_00136A90[];
#endif
#if FW_VERSION <= 152
s32 func_000D5B74(void);
#endif
#if FW_VERSION <= 152
extern u8 D_00136361[];
#endif
#if FW_VERSION <= 152
extern u8 D_001363C6[];
#endif
#if FW_VERSION <= 152
extern u8 D_00137D44[];
#endif
#if FW_VERSION <= 152
extern u8 D_00137D2F[];
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC46;
#endif
#if FW_VERSION <= 152
extern u8 D_00137D2E;
#endif
#if FW_VERSION <= 152
void func_000D9D0C(s16);
#endif
#if FW_VERSION <= 152
extern u8 D_00136BF2[];
#endif
#if FW_VERSION <= 152
extern u8 D_00136BBF[];
#endif
#if FW_VERSION <= 152
extern u8 D_0013655F[];
#endif
#if FW_VERSION <= 152
extern u16 D_001365CA;
#endif
#if FW_VERSION <= 152
extern u16 D_001360DA;
#endif
#if FW_VERSION <= 152
extern s16 D_001374E0;
#endif
#if FW_VERSION <= 152
extern u8 D_00136C26[];
#endif
#if FW_VERSION <= 152
extern u8 D_00137EF0[];
#endif
#if FW_VERSION <= 152
extern u8 D_0013AD14[];
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC38;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC3A;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC3C;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC3E;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC40;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC42;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC44;
#endif
#if FW_VERSION <= 152
extern u16 D_0013AC36;
#endif
#if FW_VERSION <= 152
struct Ctx_E19A4;
void func_000E19A4(struct Ctx_E19A4 *, u16);
#endif
#if FW_VERSION <= 152
extern u8 D_0014421C[];
#endif
#if FW_VERSION <= 152
#if FW_VERSION == 100
s32 func_000E86AC(s32, u16);
#else
s32 func_000E86AC(s32, s32);
#endif
#endif
#if FW_VERSION <= 152
void func_000E62CC();
#endif
#if FW_VERSION <= 152
extern u16 D_00144FA2;
#endif
#if FW_VERSION <= 152
extern u8 D_0013ABB8[];
#endif
#if FW_VERSION <= 152
extern s16 D_0013ABD4;
#endif
#if FW_VERSION <= 152
s32 func_000DED0C(u8 *, u8 *);
#endif
#if FW_VERSION <= 152
extern s32 D_0013ABD0;
#endif
#if FW_VERSION <= 152
extern u8 D_000DEBE4[];
#endif
#if FW_VERSION <= 152
extern u8 D_0010BD1A[];
#endif
#if FW_VERSION <= 152
extern u16 D_0013628E;
#endif
#if FW_VERSION <= 152
extern u16 D_0013808A;
#endif
#if FW_VERSION <= 152
extern char D_00144FA8[];
#endif
#if FW_VERSION <= 152
s32 func_000E8C38(s32, char*);
#endif
#if FW_VERSION <= 152
#if FW_VERSION == 100
void func_000E7820(s32, s32, s32, s32, s32);
#else
s32 func_000E7820(s32, s32, s32, s32, s32);
#endif
#endif
#if FW_VERSION <= 152
s32 func_000E2180();
#endif
#if FW_VERSION <= 152
struct PafImeSortSub;
void func_000E3684(struct PafImeSortSub *, u16, u16);
#endif
#if FW_VERSION <= 152
s32 func_000E6F2C(s32, u16, u16, u8 *, u8 *, u8, u8 *, u8);
#endif
#if FW_VERSION <= 152
extern const u8 D_000DEDDC[];
#endif
#if FW_VERSION <= 152
extern u8 D_0010BE4C[];
#endif
#if FW_VERSION <= 152
extern u16 D_0010BED0[];
#endif
#if FW_VERSION <= 152
extern u8 D_0010BE14[];
#endif
#if FW_VERSION <= 152
extern u16 D_000DED28[];
#endif
#if FW_VERSION <= 152
u16 func_000E6B98(s32);
#endif
#if FW_VERSION <= 152
u8 func_000EA138(s32 *, s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_000C2AFC(void *, void *, const u16 *, __builtin_va_list);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
struct WBuf;
void func_000C1CF0(struct WBuf *, s32);
#endif
#ifndef PAF_STDIO_IMPL
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 sce_paf_private_fseek(s32, s32, s32);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 sce_paf_private_ftell(s32);
#endif
#endif
#if FW_VERSION <= 152
extern s32 D_000E15C0;
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
extern char D_000D6B8C[];
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
s32 func_0003316C(s32);
#endif
#if (FW_VERSION == 100) && (FW_VERSION == 100)
void func_0003350C(s32);
#endif
#if FW_VERSION <= 152
void *func_000C2074(void *d, const void *s, int n);
#endif
#if FW_VERSION <= 152
void *func_000C20F0(void *d, int c, int n);
#endif
#ifndef PAF_STDIO_IMPL
#if FW_VERSION <= 152
int sce_paf_private_fread(void *b, int sz, int n, void *fp);
#endif
#endif
#if FW_VERSION <= 152
void func_000F3954(const char *b, int n);
#endif
extern u8 D_0010FA6C[];
extern u8 D_001360DC[];
extern u8 D_001360DE[];
extern u8 D_001360E2[];
extern u8 D_001360BE[];
extern u8 D_00136AF6[];
extern u8 D_0013628C[];
extern u8 D_001360EC[];
extern u8 D_001360E8[];
extern u8 D_00137E1C[];
extern u8 D_001365C8[];
extern u8 D_001347FC[];
extern u8 D_001362A4[];
extern u8 D_001362A8[];
extern u8 D_00138160[];
extern u8 D_001348E0[];
extern u8 D_00137FAE[];
extern u8 D_00106A98[];
extern u8 D_001348D6[];
extern u8 D_00137F90[];
extern u8 D_00137BF0[];
extern u8 D_00135946[];
extern u8 D_00135948[];
extern u8 D_00135940[];
extern u8 D_00134B5C[];
extern u8 D_00135930[];
extern u8 D_00136F36[];
extern u8 D_00135950[];
extern u8 D_00137F94[];
extern u8 D_00134AEC[];
extern u8 D_0013595E[];
extern u8 D_00134A96[];
extern u8 D_00134A94[];
extern u8 D_00134A55[];
extern u8 D_001349DB[];
extern u8 D_00134961[];
extern u8 D_00134AF8[];
extern u8 D_001359D0[];
extern u8 D_00134B00[];
extern u8 D_001358EA[];
extern u8 D_00135DA4[];
extern u8 D_001359A0[];
extern u8 D_001360D6[];
extern u8 D_0013610C[];
extern u8 D_001360F4[];
extern u8 D_0013ABBC[];
#ifdef __cplusplus
extern "C" PSJSValueImpl *func_0001B190(PSJSContext const &, int, psjsstring const &);
#else
extern void func_0001B190(void);
#endif
extern void sceGuEnable(void);
extern void func_0005558C(void);
#if FW_VERSION == 100
extern s32 func_0008EC24(void *, float, float, float, float);
#else
extern void func_0008EC24(void);
#endif
extern s32 func_0003E294(void *, void *, void *);
#if FW_VERSION != 100
extern void func_000D666C(s32);
#endif
#if FW_VERSION != 100
extern s32 func_000D6090(void);
#else
s16 func_000D6090(void);
#endif
#if FW_VERSION != 100
extern s16 func_000D65B0(s32);
#else
s16 func_000D65B0(s16);
#endif
#if FW_VERSION == 100
extern void func_000CFFD8(s16, s16);
#else
extern void func_000CFFD8(s32, s32);
#endif
#if FW_VERSION >= 200
extern s16 func_000D6518(s32);
#elif FW_VERSION == 100
s16 func_000D6518(s16);
#endif
#if FW_VERSION != 100
extern void func_000D4A24(s32);
#endif
#if FW_VERSION != 100
extern s32 func_000DAA94(u16);
#else
u16 func_000DAA94(u16);
#endif
extern s32 func_000DD3F8(s16, u8 *, void *, s16);
#if FW_VERSION != 100
extern s16 func_000DD38C(s32, u8 *);
#else
s16 func_000DD38C(s16, s32);
#endif
void func_000D11CC(void);
void func_000CFA38(void);
void func_000CFC04(void);
void func_000CF9A0(void);
void func_000CE38C(void);
void func_000CE844(void);
#if FW_VERSION < 150
#if FW_VERSION < 150
void func_000D02BC(void);
#else
s16 func_000D02BC(s32 a0, s16 a1, u8 *a2, u8 *a3, s32 a4);
#endif
#endif
void func_000D0364(void);
void func_000D0310(void);
extern s32 func_000DBACC(u8 *, s16, void *, void *);
extern s32 func_000DCE84(s32, s16, s32, s32, s32);
#if FW_VERSION == 100
void *func_000EA2F4(void *, u32, u32);
#else
extern void func_000EA2F4(void);
#endif
extern void func_000A49CC(void *);
#if FW_VERSION == 100 || defined(PAFMINI_0008A790_OWN)
extern void *func_0008B328(void *);
#else
extern void func_0008B328(void);
#endif
#ifndef PAFMINI_OWN_sce_paf_private_snprintf
extern int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...);
#endif
extern void func_000509A0(void *, void *);
extern s32 func_00050A30(char *);
#if FW_VERSION == 100
extern s32 func_0004B5D0(char *self, u32 n);
#else
extern int func_0004B5D0(void *);
#endif
extern void func_000C1D84(int, int, const u16 *, __builtin_va_list);
extern u8 D_00138148[];


#ifdef __cplusplus
}
#endif

#endif
