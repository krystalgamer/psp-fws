#ifndef VISUALIZER_PLUGIN_DECLS_H
#define VISUALIZER_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
namespace paf {
class PhHandler {
public:
    int KillTimerCB(int);
};
}
class vec4;
namespace paf {
class PhSRender {
public:
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, int);
    int SetStyle(int, vec4 const&);
    int GetStyle(int, float&) const;
    int SetStyle(int, float);
};
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000CE40 is data (vptr = label - 8 + 8) */
class Class_0000CE40 : public paf::PhWidget {
public:
    virtual ~Class_0000CE40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000CEB0 is data (vptr = label - 8 + 8) */
class Class_0000CEB0 {
public:
    s32 unk4;
    Class_0000CEB0(s32 arg1, s32 arg2);
    virtual ~Class_0000CEB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000CFD8 is data (vptr = label - 8 + 8) */
class Class_0000CFD8 {
public:
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    Class_0000CFD8();
    virtual ~Class_0000CFD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D138 is data (vptr = label - 8 + 8) */
class Class_0000D138 {
public:
    u8 pad4[0x4];
    M2C_UNK * unk8;
    virtual ~Class_0000D138();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D1D0 is data (vptr = label - 8 + 8) */
class Class_0000D1D0 {
public:
    virtual ~Class_0000D1D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D228 is data (vptr = label - 8 + 8) */
class Class_0000D228 : public Class_0000CFD8 {
public:
    virtual ~Class_0000D228();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000D228_2 is data (vptr = label - 8 + 8) */
class Class_0000D228_2 : public Class_0000CFD8 {
public:
    virtual ~Class_0000D228_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D4E8 is data (vptr = label - 8 + 8) */
class Class_0000D4E8 : public Class_0000CFD8 {
public:
    virtual ~Class_0000D4E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D508 is data (vptr = label - 8 + 8) */
class Class_0000D508 {
public:
    virtual ~Class_0000D508();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D518 is data (vptr = label - 8 + 8) */
class Class_0000D518 {
public:
    virtual ~Class_0000D518();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D588 is data (vptr = label - 8 + 8) */
class Class_0000D588 : public Class_0000CFD8 {
public:
    virtual ~Class_0000D588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D908 is data (vptr = label - 8 + 8) */
class Class_0000D908 {
public:
    virtual ~Class_0000D908();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D948 is data (vptr = label - 8 + 8) */
class Class_0000D948 {
public:
    s32 unk4;
    s32 unk8;
    Class_0000D948(s32 arg1, s32 arg2);
    virtual ~Class_0000D948();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000D970 is data (vptr = label - 8 + 8) */
class Class_0000D970 {
public:
    s32 unk4;
    virtual ~Class_0000D970();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000DA28 is data (vptr = label - 8 + 8) */
class Class_0000DA28 {
public:
    Class_0000DA28();
    virtual ~Class_0000DA28();
};
#endif

#ifdef __cplusplus
/* a class of another module: its D2 is the import scePaf_25DBB2B8 (aliased in the units that call it) */
class Ext_scePaf_25DBB2B8 {
public:
    virtual ~Ext_scePaf_25DBB2B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000D4E8_2 is data (vptr = label - 8 + 8) */
class Class_0000D4E8_2 : public Ext_scePaf_25DBB2B8 {
public:
    virtual ~Class_0000D4E8_2();
};
#endif

struct Unk_func_0000064C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00000660_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00000674_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000006D0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000006EC_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_00000730_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000074C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000768_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000784_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000007A0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000820_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_00000848_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000864_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000CF0_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00000D4C_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00000D58_0 {
    M2C_UNK * unk0;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_00000D70_0 {
    M2C_UNK * unk0;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_00000DE4_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000012BC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};

struct Unk_func_000019F0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00001A40_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006E88_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00007D2C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00007D34_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00007D64_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00007FD4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000802C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000081F0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00008330_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00008338_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00009198_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000091C0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000091E8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0000922C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00009D18_0 {
    u8 pad0[0xC];
    u8 unkC;
};

struct Unk_vt_func_000006EC_temp_s0 {
    u8 pad0[0x58];
    M2C_UNK (*unk58)(void **, M2C_UNK);
};

struct Unk_vt_func_00000820_temp_a0 {
    u8 pad0[0xC8];
    M2C_UNK (*unkC8)(void **);
};

struct Unk_vt_func_00001BE0_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_00001C04_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_00001C28_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00001C70_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00001C94_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_00001CB8_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

#ifndef __cplusplus
typedef struct Class_0000CE40 Class_0000CE40;
typedef struct Class_0000CEB0 Class_0000CEB0;
typedef struct Class_0000CFD8 Class_0000CFD8;
typedef struct Class_0000D138 Class_0000D138;
typedef struct Class_0000D1D0 Class_0000D1D0;
typedef struct Class_0000D228 Class_0000D228;
typedef struct Class_0000D228_2 Class_0000D228_2;
typedef struct Class_0000D4E8 Class_0000D4E8;
typedef struct Class_0000D4E8_2 Class_0000D4E8_2;
typedef struct Class_0000D508 Class_0000D508;
typedef struct Class_0000D518 Class_0000D518;
typedef struct Class_0000D588 Class_0000D588;
typedef struct Class_0000D908 Class_0000D908;
typedef struct Class_0000D948 Class_0000D948;
typedef struct Class_0000D970 Class_0000D970;
typedef struct Class_0000DA28 Class_0000DA28;
typedef struct Ext_scePaf_25DBB2B8 Ext_scePaf_25DBB2B8;
typedef struct PhHandler PhHandler;
typedef struct PhSRender PhSRender;
struct Class_0000CE40 {
    void *vptr;
};
struct Class_0000CEB0 {
    void *vptr;
    s32 unk4;
};
struct Class_0000CFD8 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};
struct Class_0000D138 {
    void *vptr;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};
struct Class_0000D1D0 {
    void *vptr;
};
struct Class_0000D228 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};
struct Class_0000D228_2 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};
struct Class_0000D4E8 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};
struct Class_0000D4E8_2 {
    void *vptr;
};
struct Class_0000D508 {
    void *vptr;
};
struct Class_0000D518 {
    void *vptr;
};
struct Class_0000D588 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
};
struct Class_0000D908 {
    void *vptr;
};
struct Class_0000D948 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000D970 {
    void *vptr;
    s32 unk4;
};
struct Class_0000DA28 {
    void *vptr;
};
struct Ext_scePaf_25DBB2B8 {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
#endif

extern M2C_UNK D_0000CE40;
extern s32 D_0000CE90;
extern M2C_UNK D_0000CEB0;
extern u8 D_0000CEF8;
extern M2C_UNK D_0000CFD8;
extern M2C_UNK D_0000D138;
extern s32 D_0000D1D0;
extern s32 D_0000D508;
extern s32 D_0000D518;
extern M2C_UNK D_0000D908;
extern M2C_UNK D_0000D948;
extern M2C_UNK D_0000D970;
extern M2C_UNK D_0000DA28;
extern M2C_UNK D_0000DAFC;
extern M2C_UNK D_0000DB30;
extern M2C_UNK D_0000DB40;
extern M2C_UNK D_0000DBBC;
extern M2C_UNK D_0000DBF0;
extern M2C_UNK D_0000DC00;
extern s32 D_0000DC18;
extern s32 D_0000DC20;
extern void *D_0000E25C;
extern M2C_UNK D_0000E260;
extern s32 D_0000F268;

void _ZN14Class_0000CE40D0Ev(void **arg0);
void _ZN14Class_0000CE40D1Ev(void **arg0);
void _ZN14Class_0000CEB0C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000CEB0C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000CEB0D0Ev(struct Unk_func_00000674_0 *arg0);
void _ZN14Class_0000CEB0D1Ev(struct Unk_func_00000660_0 *arg0);
void _ZN14Class_0000CEB0D2Ev(struct Unk_func_0000064C_0 *arg0);
void _ZN14Class_0000CFD8C1Ev(struct Unk_func_00000D70_0 *arg0);
void _ZN14Class_0000CFD8C2Ev(struct Unk_func_00000D58_0 *arg0);
void _ZN14Class_0000CFD8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0000CFD8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000CFD8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0000D138D1Ev(struct Unk_func_000019F0_0 *arg0);
void _ZN14Class_0000D1D0D0Ev(s32 **arg0);
void _ZN14Class_0000D1D0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000D508D0Ev(s32 **arg0);
void _ZN14Class_0000D508D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000D518D0Ev(s32 **arg0);
void _ZN14Class_0000D518D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000D908D0Ev(M2C_UNK **arg0);
void _ZN14Class_0000D908D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000D908D2Ev(M2C_UNK **arg0);
void _ZN14Class_0000D948C1Eii(struct Unk_func_0000802C_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000D948C2Eii(struct Unk_func_00007FD4_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000D948D0Ev(M2C_UNK **arg0);
void _ZN14Class_0000D948D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000D948D2Ev(M2C_UNK **arg0);
void _ZN14Class_0000D970D0Ev(struct Unk_func_000091E8_0 *arg0);
void _ZN14Class_0000D970D1Ev(struct Unk_func_000091C0_0 *arg0);
void _ZN14Class_0000D970D2Ev(struct Unk_func_00009198_0 *arg0);
void _ZN14Class_0000DA28C1Ev(M2C_UNK **arg0);
void _ZN14Class_0000DA28C2Ev(M2C_UNK **arg0);
void _ZN14Class_0000DA28D0Ev(M2C_UNK **arg0);
void _ZN14Class_0000DA28D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000DA28D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void **);
M2C_UNK func_00000000(...);
void func_0000015C(s32 arg0);
void func_00000180(s32 arg0);
s32 func_0000026C(void);
s32 func_00000274(M2C_UNK (*arg0)(M2C_UNK));
void func_000003A0(void);
void func_000003C4(void);
void func_00000448(void);
void func_0000046C(void);
void func_00000564(void *arg0, s32 arg1, s32 arg2);
void func_000005D8(void *arg0, s32 arg1, s32 arg2);
void func_0000064C(struct Unk_func_0000064C_0 *arg0);
void func_00000660(struct Unk_func_00000660_0 *arg0);
void func_00000674(struct Unk_func_00000674_0 *arg0);
void func_000006D0(struct Unk_func_000006D0_0 *arg0);
void func_000006EC(struct Unk_func_000006EC_0 *arg0);
void func_00000730(struct Unk_func_00000730_0 *arg0);
void func_0000074C(struct Unk_func_0000074C_0 *arg0);
void func_00000768(struct Unk_func_00000768_0 *arg0);
void func_00000784(struct Unk_func_00000784_0 *arg0);
void func_000007A0(struct Unk_func_000007A0_0 *arg0);
void func_00000820(struct Unk_func_00000820_0 *arg0);
void func_00000848(struct Unk_func_00000848_0 *arg0);
void func_00000864(struct Unk_func_00000864_0 *arg0);
s32 func_000008AC(void);
s32 func_000008B8(void);
s32 func_00000948(s32, s32, s32);
void func_00000A0C(void **arg0);
void func_00000A4C(void **arg0);
M2C_UNK func_00000A94(s32);
M2C_UNK func_00000AB0(s32);
s32 func_00000ACC(s32 arg0);
s32 func_00000AE8(s32 arg0);
M2C_UNK func_00000C54(s32);
M2C_UNK func_00000C94(s32);
void func_00000CC0(s32 arg0, s32 arg1);
s32 func_00000CCC(s32 arg0);
M2C_UNK func_00000CD4(s32);
s32 func_00000CF0(struct Unk_func_00000CF0_0 *arg0);
s32 func_00000D4C(struct Unk_func_00000D4C_0 *arg0, s32 arg1);
void func_00000D58(struct Unk_func_00000D58_0 *arg0);
void func_00000D70(struct Unk_func_00000D70_0 *arg0);
void func_00000D88(M2C_UNK **arg0);
void func_00000D98(M2C_UNK **arg0);
void func_00000DA8(M2C_UNK **arg0);
void func_00000DDC(void);
void func_00000DE4(struct Unk_func_00000DE4_0 *arg0, s32 arg1);
void func_000012BC(struct Unk_func_000012BC_0 *arg0, s32 arg1);
s32 func_0000183C(s32 arg0);
s32 func_000019AC(void);
void func_000019B8(M2C_UNK **arg0);
void func_000019C8(s32 **arg0);
void func_000019F0(struct Unk_func_000019F0_0 *arg0);
void func_00001A40(struct Unk_func_00001A40_0 *arg0, s32 arg1);
void func_00001A68(s32 arg0, s32 arg1, s32 arg2);
void func_00001A84(s32 arg0, s32 arg1, float farg0);
void func_00001AA0(s32 arg0, s32 arg1, s32 arg2);
void func_00001BE0(struct Unk_vt_func_00001BE0_arg0 **arg0);
void func_00001C04(struct Unk_vt_func_00001C04_arg0 **arg0);
void func_00001C28(struct Unk_vt_func_00001C28_arg0 **arg0);
void func_00001C70(struct Unk_vt_func_00001C70_arg0 **arg0);
void func_00001C94(struct Unk_vt_func_00001C94_arg0 **arg0);
void func_00001CB8(struct Unk_vt_func_00001CB8_arg0 **arg0);
void func_00001CDC(s32 arg0, s32 arg1, s32 arg2);
void func_00001CF8(s32 arg0, s32 arg1, s32 arg2);
void func_00001D14(s32 arg0, s32 arg1, s32 arg2);
void func_00001D30(s32 arg0, s32 arg1, s32 arg2);
void func_00001E4C(void);
s32 func_00001E54(void);
s32 func_00001E5C(void);
s32 func_00001E64(void);
s32 func_00001E6C(void);
s32 func_00001E74(void);
s32 func_00001E7C(void);
s32 func_00001E84(void);
void func_00001E8C(void);
void func_00002BA0(s32 *arg0, s32 arg1);
M2C_UNK func_00002C38(...);
void func_00005650(void *arg0, s32 arg1);
void func_00005928(M2C_UNK **arg0);
void func_00005938(s32 **arg0);
void func_00005960(M2C_UNK **arg0);
void func_00005970(s32 **arg0);
void func_00006E88(struct Unk_func_00006E88_0 *arg0, s32 arg1);
s32 func_00007B6C(s32 arg0);
void func_00007CE4(M2C_UNK **arg0);
void func_00007CF4(M2C_UNK **arg0);
void func_00007D04(M2C_UNK **arg0);
void func_00007D2C(struct Unk_func_00007D2C_0 *arg0, s32 arg1);
void func_00007D34(struct Unk_func_00007D34_0 *arg0);
void func_00007D64(struct Unk_func_00007D64_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00007FB8(void);
s32 func_00007FC0(s32 arg0);
void func_00007FD4(struct Unk_func_00007FD4_0 *arg0, s32 arg1, s32 arg2);
void func_0000802C(struct Unk_func_0000802C_0 *arg0, s32 arg1, s32 arg2);
void func_00008084(M2C_UNK **arg0);
void func_00008094(M2C_UNK **arg0);
void func_000080A4(M2C_UNK **arg0);
void func_000081F0(struct Unk_func_000081F0_0 *arg0);
void func_00008330(struct Unk_func_00008330_0 *arg0, s32 arg1);
void func_00008338(struct Unk_func_00008338_0 *arg0);
s32 func_0000837C(s32, s32);
void func_00009198(struct Unk_func_00009198_0 *arg0);
void func_000091C0(struct Unk_func_000091C0_0 *arg0);
void func_000091E8(struct Unk_func_000091E8_0 *arg0);
s32 func_00009224(s32 arg0);
s32 func_0000922C(struct Unk_func_0000922C_0 *arg0);
s32 func_00009238(s32);
M2C_UNK func_00009274(s32);
void func_00009D18(struct Unk_func_00009D18_0 *arg0, s32 arg1);
s32 func_00009D50(s32, s32);
s32 func_00009E78(s32, s32);
void func_0000A13C(M2C_UNK **arg0);
void func_0000A14C(M2C_UNK **arg0);
void func_0000A15C(M2C_UNK **arg0);
void func_0000A16C(M2C_UNK **arg0);
void func_0000A17C(M2C_UNK **arg0);
M2C_UNK func_0000C7B0(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
void sceGumDrawArray(s32, s32, s32, void *, void *);
s32 sceKernelDeleteSema(s32);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, s32);

#ifdef __cplusplus
}
#endif

#endif
