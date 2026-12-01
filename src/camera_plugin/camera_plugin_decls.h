#ifndef CAMERA_PLUGIN_DECLS_H
#define CAMERA_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    int BusyIcon_Inc();
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    int ShowButtonNavigation_Option(bool);
}
}
namespace paf {
class PhSpin {
public:
    int SetSelected(int);
};
}
namespace vsh {
class FixedAlloc {
public:
    int Lock(char const*);
    int Unlock(char const*);
    static int Instance();
};
}
namespace vsh {
class MessageDialog {
public:
    int HideDelete();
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
/* vtable _ZTV14Class_00020478 is data (vptr = label - 8 + 8); D2 not in the binary (-ffunction-sections, gc) */
class Class_00020478 : public paf::PhWidget {
public:
    virtual ~Class_00020478();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022AA0 is data (vptr = label - 8 + 8) */
class Class_00022AA0 {
public:
    virtual ~Class_00022AA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022AE8 is data (vptr = label - 8 + 8) */
class Class_00022AE8 {
public:
    virtual ~Class_00022AE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022C20 is data (vptr = label - 8 + 8) */
class Class_00022C20 {
public:
    Class_00022C20();
    virtual ~Class_00022C20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022C20_2 is data (vptr = label - 8 + 8) */
class Class_00022C20_2 {
public:
    virtual ~Class_00022C20_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022C20_3 is data (vptr = label - 8 + 8) */
class Class_00022C20_3 {
public:
    virtual ~Class_00022C20_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022C20_4 is data (vptr = label - 8 + 8) */
class Class_00022C20_4 {
public:
    virtual ~Class_00022C20_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022C20_5 is data (vptr = label - 8 + 8) */
class Class_00022C20_5 {
public:
    virtual ~Class_00022C20_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022C20_6 is data (vptr = label - 8 + 8) */
class Class_00022C20_6 {
public:
    virtual ~Class_00022C20_6();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023B30 is data (vptr = label - 8 + 8) */
class Class_00023B30 {
public:
    virtual ~Class_00023B30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023C38 is data (vptr = label - 8 + 8) */
class Class_00023C38 {
public:
    virtual ~Class_00023C38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023C80 is data (vptr = label - 8 + 8) */
class Class_00023C80 {
public:
    virtual ~Class_00023C80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023D78 is data (vptr = label - 8 + 8) */
class Class_00023D78 {
public:
    s32 unk4;
    virtual ~Class_00023D78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023DA8 is data (vptr = label - 8 + 8) */
class Class_00023DA8 {
public:
    virtual ~Class_00023DA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023DD8 is data (vptr = label - 8 + 8) */
class Class_00023DD8 : public Class_00023D78 {
public:
    virtual ~Class_00023DD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023E20 is data (vptr = label - 8 + 8) */
class Class_00023E20 : public Class_00023D78 {
public:
    virtual ~Class_00023E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023E20_2 is data (vptr = label - 8 + 8) */
class Class_00023E20_2 : public Class_00023D78 {
public:
    virtual ~Class_00023E20_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023E20_3 is data (vptr = label - 8 + 8) */
class Class_00023E20_3 : public Class_00023D78 {
public:
    virtual ~Class_00023E20_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023EB0 is data (vptr = label - 8 + 8) */
class Class_00023EB0 {
public:
    virtual ~Class_00023EB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EB0_2 is data (vptr = label - 8 + 8) */
class Class_00023EB0_2 {
public:
    virtual ~Class_00023EB0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EB0_3 is data (vptr = label - 8 + 8) */
class Class_00023EB0_3 {
public:
    virtual ~Class_00023EB0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EB0_4 is data (vptr = label - 8 + 8) */
class Class_00023EB0_4 {
public:
    virtual ~Class_00023EB0_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EB0_5 is data (vptr = label - 8 + 8) */
class Class_00023EB0_5 {
public:
    virtual ~Class_00023EB0_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023EF8 is data (vptr = label - 8 + 8) */
class Class_00023EF8 {
public:
    virtual ~Class_00023EF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EF8_2 is data (vptr = label - 8 + 8) */
class Class_00023EF8_2 {
public:
    virtual ~Class_00023EF8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EF8_3 is data (vptr = label - 8 + 8) */
class Class_00023EF8_3 {
public:
    virtual ~Class_00023EF8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EF8_4 is data (vptr = label - 8 + 8) */
class Class_00023EF8_4 {
public:
    virtual ~Class_00023EF8_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00023EF8_5 is data (vptr = label - 8 + 8) */
class Class_00023EF8_5 {
public:
    virtual ~Class_00023EF8_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023FC0 is data (vptr = label - 8 + 8) */
class Class_00023FC0 : public Class_00022C20 {
public:
    Class_00023FC0();
    virtual ~Class_00023FC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000240B0 is data (vptr = label - 8 + 8) */
class Class_000240B0 {
public:
    virtual ~Class_000240B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024148 is data (vptr = label - 8 + 8) */
class Class_00024148 {
public:
    virtual ~Class_00024148();
};
#endif

/* class layouts: fields moved by -24 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_M24 (-24)
#else
#define LAYOUT_310_M24 0
#endif

/* class layouts: fields moved by -4 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_M4 (-4)
#else
#define LAYOUT_350_M4 0
#endif

struct Unk_D_00166C28 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_00001F08_0_330 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_Unk_func_00001F30_0_330 {
    u8 pad0[0x44];
    s8 unk44;
};

struct Unk_Unk_func_00001F3C_0_330 {
    u8 pad0[0x46];
    s8 unk46;
};

struct Unk_Unk_func_00001F90_0_330 {
    u8 pad0[0x47];
    s8 unk47;
};

struct Unk_func_00001EB4_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00001ED0_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00001EEC_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00001F08_0 {
    u8 pad0[0x330];
    struct Unk_Unk_func_00001F08_0_330 *unk330;
};

struct Unk_func_00001F30_0 {
    u8 pad0[0x330];
    struct Unk_Unk_func_00001F30_0_330 *unk330;
};

struct Unk_func_00001F3C_0 {
    u8 pad0[0x330];
    struct Unk_Unk_func_00001F3C_0_330 *unk330;
};

struct Unk_func_00001F48_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00001F64_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00001F80_0 {
    u8 pad0[0x330];
    struct Unk_func_00001F80_temp_v0 *unk330;
};

struct Unk_func_00001F80_temp_v0 {
    u8 pad0[0x64];
    s32 unk64;
    s32 unk68;
};

struct Unk_func_00001F90_0 {
    u8 pad0[0x330];
    struct Unk_Unk_func_00001F90_0_330 *unk330;
};

struct Unk_func_00001F9C_0 {
    u8 pad0[0x330];
    s32 unk330;
};

struct Unk_func_00002008_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00002028_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00002084_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00005FE8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00006CE8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00008BCC_temp_a3 {
    u8 pad0[0xB4];
    M2C_UNK (*unkB4)(void **, s32, M2C_UNK, void *);
};

struct Unk_func_0000C7EC_0 {
    u8 pad0[0x114];
    s32 unk114;
};

struct Unk_func_0000E800_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0000E834_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000E8FC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000E92C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000E95C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0000E98C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000EAB8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0000EB94_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0000EBF4_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0000EC24_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0000EC54_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000105F8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000158EC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00015934_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00015DE0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00015DF0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00015E74_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00016318_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017190_0 {
    u8 pad0[0x4];
    u16 * unk4;
};

struct Unk_func_0001719C_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_000171A8_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_000171F0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017E7C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00019DC4_0 {
    u8 pad0[0x11];
    u8 unk11;
};

struct Unk_func_00019DD8_0 {
    u8 pad0[0x10];
    u8 unk10;
};

struct Unk_func_0001AA3C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001BC50_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_0001BC7C_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_0001BC84_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0001BC8C_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BC98_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BCA4_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BCB0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BCC0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BCD0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0001BD18_0 {
    u8 pad0[0x18C];
    s32 unk18C;
};

struct Unk_func_0001BD20_0 {
    u8 pad0[0x190];
    s32 unk190;
};

struct Unk_func_0001F52C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001F534_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001F53C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0001F544_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_ret_func_0000C7E0 {
    u8 pad0[0x114];
    s32 unk114;
};

struct Unk_vt_D_00166ACC {
    u8 pad0[0x7C];
    M2C_UNK (*unk7C)(void **, M2C_UNK, M2C_UNK, M2C_UNK);
};

struct Unk_vt_D_00166AD0 {
    u8 pad0[0xBC];
    M2C_UNK (*unkBC)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_D_00166C30 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(void **);
    u8 padC[0xC];
    s32 (*unk18)(void **);
};

struct Unk_vt_func_0001ABDC_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_0001AC00_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_0001AC24_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_0001AC6C_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_0001AC90_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_0001ACB4_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

#ifndef __cplusplus
typedef struct Class_00020478 Class_00020478;
typedef struct Class_00022AA0 Class_00022AA0;
typedef struct Class_00022AE8 Class_00022AE8;
typedef struct Class_00022C20 Class_00022C20;
typedef struct Class_00022C20_2 Class_00022C20_2;
typedef struct Class_00022C20_3 Class_00022C20_3;
typedef struct Class_00022C20_4 Class_00022C20_4;
typedef struct Class_00022C20_5 Class_00022C20_5;
typedef struct Class_00022C20_6 Class_00022C20_6;
typedef struct Class_00023B30 Class_00023B30;
typedef struct Class_00023C38 Class_00023C38;
typedef struct Class_00023C80 Class_00023C80;
typedef struct Class_00023D78 Class_00023D78;
typedef struct Class_00023DA8 Class_00023DA8;
typedef struct Class_00023DD8 Class_00023DD8;
typedef struct Class_00023E20 Class_00023E20;
typedef struct Class_00023E20_2 Class_00023E20_2;
typedef struct Class_00023E20_3 Class_00023E20_3;
typedef struct Class_00023EB0 Class_00023EB0;
typedef struct Class_00023EB0_2 Class_00023EB0_2;
typedef struct Class_00023EB0_3 Class_00023EB0_3;
typedef struct Class_00023EB0_4 Class_00023EB0_4;
typedef struct Class_00023EB0_5 Class_00023EB0_5;
typedef struct Class_00023EF8 Class_00023EF8;
typedef struct Class_00023EF8_2 Class_00023EF8_2;
typedef struct Class_00023EF8_3 Class_00023EF8_3;
typedef struct Class_00023EF8_4 Class_00023EF8_4;
typedef struct Class_00023EF8_5 Class_00023EF8_5;
typedef struct Class_00023FC0 Class_00023FC0;
typedef struct Class_000240B0 Class_000240B0;
typedef struct Class_00024148 Class_00024148;
typedef struct FixedAlloc FixedAlloc;
typedef struct MessageDialog MessageDialog;
typedef struct PhSRender PhSRender;
typedef struct PhSpin PhSpin;
struct Class_00020478 {
    void *vptr;
};
struct Class_00022AA0 {
    void *vptr;
};
struct Class_00022AE8 {
    void *vptr;
};
struct Class_00022C20 {
    void *vptr;
};
struct Class_00022C20_2 {
    void *vptr;
};
struct Class_00022C20_3 {
    void *vptr;
};
struct Class_00022C20_4 {
    void *vptr;
};
struct Class_00022C20_5 {
    void *vptr;
};
struct Class_00022C20_6 {
    void *vptr;
};
struct Class_00023B30 {
    void *vptr;
};
struct Class_00023C38 {
    void *vptr;
};
struct Class_00023C80 {
    void *vptr;
};
struct Class_00023D78 {
    void *vptr;
    s32 unk4;
};
struct Class_00023DA8 {
    void *vptr;
};
struct Class_00023DD8 {
    void *vptr;
    s32 unk4;
};
struct Class_00023E20 {
    void *vptr;
    s32 unk4;
};
struct Class_00023E20_2 {
    void *vptr;
    s32 unk4;
};
struct Class_00023E20_3 {
    void *vptr;
    s32 unk4;
};
struct Class_00023EB0 {
    void *vptr;
};
struct Class_00023EB0_2 {
    void *vptr;
};
struct Class_00023EB0_3 {
    void *vptr;
};
struct Class_00023EB0_4 {
    void *vptr;
};
struct Class_00023EB0_5 {
    void *vptr;
};
struct Class_00023EF8 {
    void *vptr;
};
struct Class_00023EF8_2 {
    void *vptr;
};
struct Class_00023EF8_3 {
    void *vptr;
};
struct Class_00023EF8_4 {
    void *vptr;
};
struct Class_00023EF8_5 {
    void *vptr;
};
struct Class_00023FC0 {
    void *vptr;
};
struct Class_000240B0 {
    void *vptr;
};
struct Class_00024148 {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct MessageDialog {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
struct PhSpin {
    void *vptr;
};
#endif

extern M2C_UNK D_000201FC;
extern M2C_UNK D_0002020C;
extern M2C_UNK D_00020220;
extern M2C_UNK D_00020230;
extern s32 D_00020478;
extern s32 D_00021640;
extern M2C_UNK D_000216CC;
extern M2C_UNK D_000217F8;
extern M2C_UNK D_00021A0C;
extern M2C_UNK D_00021CA4;
extern M2C_UNK D_00021F10;
extern M2C_UNK D_00022098;
extern M2C_UNK D_000221CC;
extern M2C_UNK D_00022AA8;
extern M2C_UNK D_00022AC0;
extern M2C_UNK D_00022AD8;
extern M2C_UNK D_00022AE8;
extern M2C_UNK D_00022AE8_v330;
extern M2C_UNK D_00022AE8_v340;
extern M2C_UNK D_00022AF0;
extern M2C_UNK D_00022AFC;
extern M2C_UNK D_00022B08;
extern M2C_UNK D_00022B0C;
extern M2C_UNK D_00022B20;
extern M2C_UNK D_00022B28;
extern M2C_UNK D_00022B30;
extern M2C_UNK D_00022B44;
extern M2C_UNK D_00022B54;
extern M2C_UNK D_00022B70;
extern s32 D_00022C20;
extern M2C_UNK D_00022C50;
extern M2C_UNK D_00022C80;
extern M2C_UNK D_00022CE0;
extern M2C_UNK D_000233CC;
extern s32 D_000236A4;
extern M2C_UNK D_00023724;
extern M2C_UNK D_00023B30;
extern M2C_UNK D_00023C38;
extern M2C_UNK D_00023C80;
extern M2C_UNK D_00023D78;
extern s32 D_00023DD8;
extern M2C_UNK D_00023E20;
extern M2C_UNK D_00023EB0;
extern M2C_UNK D_00023ED0;
extern M2C_UNK D_00023EF8;
extern M2C_UNK D_00023F28;
extern M2C_UNK D_00023F58;
extern M2C_UNK D_00023FB8;
extern s32 D_00023FC0;
extern M2C_UNK D_00024008;
extern s32 D_00024148;
extern M2C_UNK D_000241E0;
extern M2C_UNK D_0002498C;
extern s32 D_00024AF4;
extern u8 D_00024BD0;
extern M2C_UNK D_00024C5C;
extern s32 D_00024D80;
extern u8 D_00024D84;
extern u8 D_00165444;
extern s8 D_00165480;
extern s32 D_00165490;
extern void **D_0016558C;
extern void **D_00165590;
extern u8 D_00165594;
extern s32 D_00165598;
extern u8 D_001656E4;
extern u8 D_001656E5;
extern u8 D_001656E6;
extern u8 D_001656FC;
extern s32 D_00165708;
extern u8 D_0016570C;
extern u8 D_00166961;
extern s8 D_00166968;
extern s32 D_00166970;
extern u8 D_0016697C;
extern s32 D_00166980;
extern s8 D_001669C0;
extern s8 D_001669C8;
extern s32 D_001669CC;
extern s8 D_001669D0;
extern s8 D_001669D2;
extern struct Unk_vt_D_00166ACC **D_00166ACC;
extern struct Unk_vt_D_00166AD0 **D_00166AD0;
extern u8 D_00166AD4;
extern s32 D_00166AD8;
extern s8 D_00166ADD;
extern s8 D_00166ADE;
extern void **D_00166B5C;
extern void **D_00166BB0_v330;
extern void **D_00166BB0_v340;
extern s8 D_00166BB8;
extern s8 D_00166BD0;
extern s32 D_00166BE0;
extern s32 D_00166BEC;
extern M2C_UNK D_00166BF0;
extern struct Unk_D_00166C28 *D_00166C28;
extern struct Unk_vt_D_00166C30 **D_00166C30;
extern s32 D_00166C38;
extern s32 D_00166C3C;
extern s32 D_00166C40;
extern s32 D_00166C48;
extern s32 D_00166C4C;
extern s32 D_00166C58;
extern s32 D_00166C90;
extern s32 D_0016F880;
extern s32 D_00170DC0;
extern s32 D_00170F9C;
extern u8 D_00173134;
extern s32 D_00173140;
extern s32 D_00173ABC;
extern s32 D_00173B00;
extern u8 D_00173B04;
extern s32 D_00174664;
extern s32 D_00174668;
extern s32 D_0017466C;
extern s32 D_00174670;
extern M2C_UNK func_0000586C;
extern s32 func_0000C628;

M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK, void (*)());
void _ZN14Class_00020478D0Ev(s32 **arg0);
void _ZN14Class_00020478D1Ev(s32 **arg0);
void _ZN14Class_00022AE8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00022AE8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00022C20C1Ev(M2C_UNK **arg0);
void _ZN14Class_00022C20C2Ev(M2C_UNK **arg0);
void _ZN14Class_00022C20D0Ev(M2C_UNK **arg0);
void _ZN14Class_00022C20D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_00022C20D2Ev(void);
void _ZN14Class_00023C38D0Ev(M2C_UNK **arg0);
void _ZN14Class_00023C80D1Ev(M2C_UNK **arg0);
void _ZN14Class_00023D78D0Ev(void *arg0);
void _ZN14Class_00023D78D1Ev(struct Unk_func_00015934_0 *arg0);
void _ZN14Class_00023D78D2Ev(struct Unk_func_000158EC_0 *arg0);
void _ZN14Class_00023DD8D0Ev(s32 **arg0);
void _ZN14Class_00023E20D1Ev(M2C_UNK **arg0);
void _ZN14Class_00023EB0D0Ev(M2C_UNK **arg0);
void _ZN14Class_00023EF8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00023EF8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00023FC0C1Ev(s32 **arg0);
void _ZN14Class_00023FC0C2Ev(s32 **arg0);
void _ZN14Class_00023FC0D1Ev(s32 **arg0);
void _ZN14Class_00023FC0D2Ev(s32 **arg0);
void _ZN14Class_00024148D0Ev(s32 **arg0);
void _ZN16Class_00022C20_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00022C20_2D1Ev(s32 **arg0);
s32 _ZN16Class_00022C20_2D2Ev(void);
void _ZN16Class_00022C20_3D0Ev(M2C_UNK **arg0);
void _ZN16Class_00022C20_3D1Ev(s32 **arg0);
void _ZN16Class_00022C20_3D2Ev(s32 **arg0);
void _ZN16Class_00022C20_4D0Ev(M2C_UNK **arg0);
void _ZN16Class_00022C20_4D1Ev(s32 **arg0);
void _ZN16Class_00022C20_4D2Ev(s32 **arg0);
void _ZN16Class_00022C20_5D0Ev(M2C_UNK **arg0);
void _ZN16Class_00022C20_5D1Ev(s32 **arg0);
void _ZN16Class_00022C20_5D2Ev(s32 **arg0);
void _ZN16Class_00022C20_6D0Ev(M2C_UNK **arg0);
void _ZN16Class_00022C20_6D1Ev(s32 **arg0);
void _ZN16Class_00023E20_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00023E20_3D1Ev(M2C_UNK **arg0);
void _ZN16Class_00023EB0_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00023EB0_3D0Ev(M2C_UNK **arg0);
void _ZN16Class_00023EB0_4D0Ev(M2C_UNK **arg0);
void _ZN16Class_00023EB0_5D0Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_2D2Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_3D1Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_3D2Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_4D1Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_4D2Ev(M2C_UNK **arg0);
void _ZN16Class_00023EF8_5D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void *self);
M2C_UNK func_00000000(...);
void func_0000015C(s32 arg0);
void func_00000180_v300(void);
void func_00000180_v301(void);
void func_00000180_v302(void);
void func_00000180_v303(void);
void func_00000180_v310(void);
void func_00000180_v311(void);
void func_000001D8(void);
void func_000001FC(void);
void func_00000294(void);
s32 func_000002CC(void);
void func_00000300(void);
s32 func_000004F8(void);
M2C_UNK func_00000578(M2C_UNK, M2C_UNK);
void func_000005F4(void);
void func_00000614(void);
void func_000006C8(void);
void func_00000758(s32 arg0);
void func_000007C8(void);
void func_000007EC(void);
void func_00000810(void);
s32 func_00000870(s32 arg0);
void func_00001294(void);
s32 func_000016EC(void);
s32 func_00001960(void);
void func_000019F0(void);
M2C_UNK func_00001A54(M2C_UNK);
u8 func_00001AA8(void);
M2C_UNK func_00001AB4(M2C_UNK, M2C_UNK);
void func_00001B3C(void);
void func_00001B5C(void);
s32 func_00001D0C(void);
s32 func_00001D18(void);
s32 func_00001DA8(s32, s32, s32);
void func_00001E54(s32 **arg0);
void func_00001E7C(s32 **arg0);
void func_00001EB4(struct Unk_func_00001EB4_0 *arg0);
void func_00001ED0(struct Unk_func_00001ED0_0 *arg0);
void func_00001EEC(struct Unk_func_00001EEC_0 *arg0);
void func_00001F08(struct Unk_func_00001F08_0 *arg0, s32 arg1);
s32 func_00001F14(s32, s32);
void func_00001F30(struct Unk_func_00001F30_0 *arg0, s8 arg1);
void func_00001F3C(struct Unk_func_00001F3C_0 *arg0, s8 arg1);
void func_00001F48(struct Unk_func_00001F48_0 *arg0);
void func_00001F64(struct Unk_func_00001F64_0 *arg0);
void func_00001F80(struct Unk_func_00001F80_0 *arg0, s32 arg1, s32 arg2);
void func_00001F90(struct Unk_func_00001F90_0 *arg0, s8 arg1);
void func_00001F9C(struct Unk_func_00001F9C_0 *arg0);
s32 func_00001FB8(s32 arg0, s32 arg1);
void func_00001FE8(void **arg0, void **arg1);
void func_00002008(void **arg0);
s32 func_00002028(struct Unk_func_00002028_0 *arg0);
s32 func_00002084(struct Unk_func_00002084_0 *arg0, s32 arg1);
s32 func_00002090(void);
void func_000020E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00002158(s32 arg0);
void func_000021B8(void);
void func_000021C0(void);
M2C_UNK func_000021E4(...);
M2C_UNK func_0000220C(...);
M2C_UNK func_000022A8(...);
s32 func_0000241C(...);
M2C_UNK func_00002428(...);
M2C_UNK func_00002574(...);
void func_000025BC(void);
s32 func_000025E0(s32, s32);
void func_00002718(void);
s32 func_000027BC(s32, s32, s32);
M2C_UNK func_00002A40(s32, M2C_UNK, M2C_UNK);
u8 func_00002B88(void);
M2C_UNK func_00002B94(M2C_UNK, M2C_UNK);
void func_00002C20(void);
void func_00002C40(void);
void func_00002C60(void);
void func_00002CA4(void);
void func_00002CF0(void);
void func_00002D0C(void);
s32 func_00002D58(s32, s32, s32, s32, s32);
void func_00003264(s32 arg0, void *arg1);
void func_00003734(s32 arg0);
void func_0000377C(s32 arg0);
void func_000037B4(s32 arg0);
void func_000037EC(s32 arg0);
void func_00003838(s32 arg0);
void func_00003978(s32 arg0);
void func_000039F8(void);
void func_00003A14(void);
void func_00003A30(void);
void func_00003A4C(void);
void func_00003A68(void);
void func_00003A8C(void);
void func_00003AB4(void);
void func_00003ADC(s32 arg0);
void func_00003B28(s32 arg0);
void func_00003C28(s32 arg0);
void func_00003C84(s32 arg0);
void func_00003CD0(void);
void func_00003D2C(void);
void func_00003DCC(s32 arg0);
void func_00003E18(void);
void func_00003E4C(void);
s32 func_00003E74(void);
void func_00004274(void);
void func_00004290(void);
void func_00004A18(s32 arg0, void *arg1);
void func_000052E4(s32 arg0, void *arg1);
void func_000055B0(void);
void func_00005918(void);
void func_000059AC(void);
void func_00005CB4(s32 arg0);
void func_00005D48(s32 arg0);
M2C_UNK func_00005E60(M2C_UNK, M2C_UNK);
void func_00005F50(void);
void func_00005F70(void);
void func_00005F90(void **arg0, void *arg1);
void func_00005FB0(M2C_UNK **arg0);
void func_00005FC0(M2C_UNK **arg0);
void func_00005FE8(struct Unk_func_00005FE8_0 *arg0);
void func_00006050(void *arg0);
void func_0000628C(void);
M2C_UNK func_000062A8(s32);
M2C_UNK func_000062C4(...);
void func_000062F4(void);
void func_00006310(void);
s32 func_0000632C(void);
void func_00006340(void);
s32 func_000063A8(void);
s32 func_000063BC(void);
s32 func_00006418(void);
s32 func_00006424(void);
s32 func_00006478(void);
void func_0000651C(s32 arg0, void *arg1);
void func_000066C0(void);
M2C_UNK func_00006AF4(M2C_UNK, M2C_UNK);
void func_00006B74(void);
void func_00006B94(void);
void func_00006CE8(struct Unk_func_00006CE8_0 *arg0);
void func_00007434(void);
void func_00008AC4(void);
s32 func_00008BA4(void);
void func_00008BBC(void);
void func_00008BCC(s32 arg0);
M2C_UNK func_00008FC8(M2C_UNK);
M2C_UNK func_0000A5A0(...);
M2C_UNK func_0000A780(M2C_UNK);
void func_0000AA3C(void);
void func_0000AA58(void);
M2C_UNK func_0000AA74(M2C_UNK, M2C_UNK);
void func_0000AB18(void);
void func_0000AB38(void);
s32 func_0000AB8C(void);
s32 func_0000ACC0(void);
void func_0000ACEC(void);
s32 func_0000ACFC(void);
s32 func_0000B370(void);
s32 func_0000B37C(void);
void func_0000B388(void);
s32 func_0000B390(void);
M2C_UNK func_0000B88C(...);
s32 func_0000B89C(void);
M2C_UNK func_0000B990(...);
M2C_UNK func_0000B9B8(...);
s32 func_0000B9DC(void);
s32 func_0000B9EC(void);
M2C_UNK func_0000BB10(...);
s32 func_0000BBB4(void);
s32 func_0000BC18(...);
s32 func_0000BD64(...);
s32 func_0000BD70(void);
M2C_UNK func_0000BEAC(...);
s32 func_0000BFD8(void);
void func_0000BFE4(s32 arg0);
M2C_UNK func_0000BFF0(M2C_UNK);
u8 func_0000C090(void);
s32 func_0000C09C(void);
s32 func_0000C128(...);
s32 func_0000C134(...);
M2C_UNK func_0000C140(...);
u8 func_0000C154(void);
s32 func_0000C160(void);
s32 func_0000C1B8(...);
M2C_UNK func_0000C254(s32);
s32 func_0000C340(void);
void func_0000C370(void);
void func_0000C39C(s32 arg0);
s32 func_0000C3C8(void);
u8 func_0000C438(void);
s32 func_0000C454(void);
u8 func_0000C458(void);
void func_0000C4B0(void);
M2C_UNK func_0000C5E8(...);
void func_0000C660(void);
void func_0000C68C(void);
s32 func_0000C718(void);
void func_0000C788(void);
s32 func_0000C7AC(s32 arg0);
struct Unk_ret_func_0000C7E0 *func_0000C7E0(void);
void func_0000C7EC(struct Unk_func_0000C7EC_0 *arg0);
void func_0000C844(s32 arg0);
void func_0000CA10(s32 arg0);
void func_0000CA3C(void);
void func_0000CA68(void);
s32 func_0000CA94(...);
M2C_UNK func_0000CAD8(...);
M2C_UNK func_0000CB20(M2C_UNK, M2C_UNK);
void func_0000CC24(void);
void func_0000CC44(void);
void func_0000CC64(s32 arg0, s32 arg1);
s32 func_0000CEF0(s32, s32, s32);
M2C_UNK func_0000D0B8(...);
void func_0000D464(void);
s32 func_0000D50C(void);
s32 func_0000D530(void);
s32 func_0000DBA0(void);
s32 func_0000DC84(void);
s32 func_0000E048(s32);
s32 func_0000E0BC(void);
M2C_UNK func_0000E16C(...);
void func_0000E198(void);
M2C_UNK func_0000E310(M2C_UNK);
M2C_UNK func_0000E454(M2C_UNK);
M2C_UNK func_0000E4C0(...);
void func_0000E7B8(M2C_UNK **arg0);
void func_0000E7C8(M2C_UNK **arg0);
void func_0000E7D8(M2C_UNK **arg0);
void func_0000E800(struct Unk_func_0000E800_0 *arg0);
M2C_UNK func_0000E80C(s32, s32);
s32 func_0000E834(struct Unk_func_0000E834_0 *arg0);
M2C_UNK func_0000E8D4(s32, s32);
s32 func_0000E8FC(struct Unk_func_0000E8FC_0 *arg0);
s32 func_0000E92C(struct Unk_func_0000E92C_0 *arg0);
s32 func_0000E934(s32, s32);
s32 func_0000E95C(struct Unk_func_0000E95C_0 *arg0);
M2C_UNK func_0000E964(s32, s32);
s32 func_0000E98C(struct Unk_func_0000E98C_0 *arg0);
M2C_UNK func_0000E994(s32, s32);
s32 func_0000E9BC(s32 arg0);
M2C_UNK func_0000EA90(s32, s32);
s32 func_0000EAB8(struct Unk_func_0000EAB8_0 *arg0);
M2C_UNK func_0000EB8C(s32, M2C_UNK);
s32 func_0000EB94(struct Unk_func_0000EB94_0 *arg0);
s32 func_0000EBC4(s32 arg0);
s32 func_0000EBCC(s32, s32);
s32 func_0000EBF4(struct Unk_func_0000EBF4_0 *arg0);
s32 func_0000EBFC(s32, s32);
s32 func_0000EC24(struct Unk_func_0000EC24_0 *arg0);
s32 func_0000EC54(struct Unk_func_0000EC54_0 *arg0);
void func_0000F44C(void);
s32 func_0000F5D4(void);
void func_0000F5DC(void);
s32 func_0000FDBC(M2C_UNK);
s32 func_0001002C(s32, s32, s32);
M2C_UNK func_000100F0(...);
M2C_UNK func_000101D8(...);
s32 func_000102E8(...);
u8 func_00010324(void);
void func_000105F8(struct Unk_func_000105F8_0 *arg0);
void func_00012780(M2C_UNK **arg0);
void func_0001281C(void);
void func_000128CC(M2C_UNK **arg0);
void func_00012B60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00012EC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00012F7C(...);
s32 func_00014198(s32);
s32 func_0001426C(s32, s32);
s32 func_00014EF8(s32);
s32 func_00015020(s32);
void func_000158EC(struct Unk_func_000158EC_0 *arg0);
void func_00015934(struct Unk_func_00015934_0 *arg0);
void func_0001597C(void *arg0);
M2C_UNK func_000159CC(M2C_UNK, M2C_UNK);
void func_00015A98(void);
void func_00015AB8(void);
void func_00015DE0(struct Unk_func_00015DE0_0 *arg0);
void func_00015DF0(struct Unk_func_00015DF0_0 *arg0);
void func_00015E74(struct Unk_func_00015E74_0 *arg0);
s32 func_00016198(s32, s32);
s32 func_00016318(struct Unk_func_00016318_0 *arg0);
void func_00016320(M2C_UNK **arg0);
void func_00016380(M2C_UNK **arg0);
void func_000163E0(s32 **arg0);
void func_00016418(s32 **arg0);
void func_00016440(M2C_UNK **arg0);
void func_00016B34(s32 arg0, M2C_UNK arg1);
void func_00016B58(s32 arg0, s32 arg1);
u16 func_00017190(struct Unk_func_00017190_0 *arg0);
s32 func_0001719C(struct Unk_func_0001719C_0 *arg0);
s32 func_000171A8(struct Unk_func_000171A8_0 *arg0);
s32 func_000171F0(struct Unk_func_000171F0_0 *arg0);
M2C_UNK func_00017304(M2C_UNK, s32);
void func_00017350(void);
void func_0001736C(void);
s32 *func_000174F4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_0001752C(...);
M2C_UNK func_00017584(...);
s32 func_00017720(M2C_UNK, M2C_UNK);
void func_00017968(M2C_UNK **arg0);
void func_00017978(M2C_UNK **arg0);
void func_00017988(M2C_UNK **arg0);
void func_00017AC0(M2C_UNK **arg0);
void func_00017E44(M2C_UNK **arg0);
void func_00017E7C(struct Unk_func_00017E7C_0 *arg0, s32 arg1, s32 arg2);
void func_00017E7C_v350(void *arg0, s32 arg1, s32 arg2);
void func_00017E7C_v351(void *arg0, s32 arg1, s32 arg2);
void func_00017E88(void);
s32 func_00017E90(void);
s32 func_00017E98(void);
void func_00017EA0(void);
void func_00017EA8(void);
void func_00017EB0(M2C_UNK **arg0);
void func_00017EC0(M2C_UNK **arg0);
void func_00017ED0(M2C_UNK **arg0);
void func_00017EE0(M2C_UNK **arg0);
s32 func_00017F18(void);
void func_00017F8C(M2C_UNK **arg0);
void func_00017FB4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00017FC4(void);
s32 func_00017FCC(void);
s32 func_00017FD4(void);
void func_00017FDC(void);
void func_00017FE4(void);
void func_0001802C(M2C_UNK **arg0);
s32 func_00018054(void);
void func_00018248(s32 **arg0);
void func_00018258(M2C_UNK **arg0);
void func_00018280(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00018290(void);
s32 func_00018298(void);
s32 func_000182A0(void);
void func_000182A8(void);
void func_000182B0(void);
void func_000182B8(M2C_UNK **arg0);
void func_000182C8(M2C_UNK **arg0);
void func_000182D8(s32 **arg0);
void func_000182E8(s32 **arg0);
void func_000182F8(M2C_UNK **arg0);
s32 func_00018320(void);
void func_00018458(void);
s32 func_00018474(void);
void func_0001847C(M2C_UNK **arg0);
void func_0001848C(M2C_UNK **arg0);
void func_0001849C(M2C_UNK **arg0);
void func_000184AC(M2C_UNK **arg0);
void func_0001851C(void);
void func_00018524(void);
s32 func_00018548(void);
s32 func_00018550(void);
void func_00018558(M2C_UNK **arg0);
void func_00018568(M2C_UNK **arg0);
void func_00018578(M2C_UNK **arg0);
void func_00018588(M2C_UNK **arg0);
void func_000185AC(void);
s32 func_000185C8(void);
void func_00018610(M2C_UNK **arg0);
void func_00018670(void);
void func_00018678(void);
s32 func_0001869C(void);
s32 func_000186A4(void);
void func_000186EC(M2C_UNK **arg0);
void func_00018878(void);
s32 func_00018894(void);
void func_0001889C(M2C_UNK **arg0);
void func_000188AC(M2C_UNK **arg0);
void func_000188BC(s32 **arg0);
void func_000188CC(s32 **arg0);
void func_000188DC(M2C_UNK **arg0);
void func_0001893C(void);
void func_00018944(void);
s32 func_00018968(void);
s32 func_00018970(void);
void func_00018978(M2C_UNK **arg0);
void func_00018988(M2C_UNK **arg0);
void func_00018998(s32 **arg0);
void func_000189A8(s32 **arg0);
void func_000189B8(M2C_UNK **arg0);
void func_000198F8(M2C_UNK **arg0);
void func_00019920(M2C_UNK **arg0);
void func_000199EC(s32 **arg0);
void func_00019A24(s32 **arg0);
void func_00019A5C(s32 **arg0);
void func_00019A84(s32 **arg0);
u8 func_00019DC4(struct Unk_func_00019DC4_0 *arg0);
s32 func_00019DD8(struct Unk_func_00019DD8_0 *arg0);
u8 func_00019F28(void *arg0);
s32 func_00019F3C(void *arg0);
M2C_UNK func_0001A4BC(s32);
M2C_UNK func_0001A4F8(s32);
M2C_UNK func_0001A504(s32);
M2C_UNK func_0001A50C(s32);
M2C_UNK func_0001A600(s32);
s32 func_0001A948(s32 arg0);
void func_0001AA08(s32 **arg0);
void func_0001AA3C(struct Unk_func_0001AA3C_0 *arg0, s32 arg1);
void func_0001AA64(s32 arg0, s32 arg1, s32 arg2);
void func_0001AA80(s32 arg0, s32 arg1, float farg0);
void func_0001AA9C(s32 arg0, s32 arg1, s32 arg2);
void func_0001ABDC(struct Unk_vt_func_0001ABDC_arg0 **arg0);
void func_0001AC00(struct Unk_vt_func_0001AC00_arg0 **arg0);
void func_0001AC24(struct Unk_vt_func_0001AC24_arg0 **arg0);
void func_0001AC6C(struct Unk_vt_func_0001AC6C_arg0 **arg0);
void func_0001AC90(struct Unk_vt_func_0001AC90_arg0 **arg0);
void func_0001ACB4(struct Unk_vt_func_0001ACB4_arg0 **arg0);
void func_0001ACD8(s32 arg0, s32 arg1, s32 arg2);
void func_0001ACF4(s32 arg0, s32 arg1, s32 arg2);
void func_0001AD10(s32 arg0, s32 arg1, s32 arg2);
void func_0001AD2C(s32 arg0, s32 arg1, s32 arg2);
void func_0001AE48(void);
s32 func_0001AE50(void);
s32 func_0001AE58(void);
s32 func_0001AE60(void);
s32 func_0001AE68(void);
s32 func_0001AE70(void);
s32 func_0001AE78(void);
s32 func_0001AE80(void);
void func_0001AE88(void);
void func_0001AE90(M2C_UNK **arg0);
void func_0001AEA0(M2C_UNK **arg0);
s32 func_0001AEB0(void);
void func_0001AEC0(s32 **arg0);
void func_0001AED0(M2C_UNK **arg0);
void func_0001BC50(struct Unk_func_0001BC50_0 *arg0, s32 arg1);
s32 func_0001BC58(s32 arg0);
void func_0001BC60(void);
s32 func_0001BC7C(struct Unk_func_0001BC7C_0 *arg0);
s32 func_0001BC84(struct Unk_func_0001BC84_0 *arg0);
s32 func_0001BC8C(struct Unk_func_0001BC8C_0 *arg0);
s32 func_0001BC98(struct Unk_func_0001BC98_0 *arg0);
s32 func_0001BCA4(struct Unk_func_0001BCA4_0 *arg0);
void func_0001BCB0(struct Unk_func_0001BCB0_0 *arg0);
void func_0001BCC0(struct Unk_func_0001BCC0_0 *arg0);
void func_0001BCD0(struct Unk_func_0001BCD0_0 *arg0);
s32 func_0001BCE0(s32 arg0);
s32 func_0001BCE8(s32 arg0);
s32 func_0001BCF0(s32 arg0);
s32 func_0001BCF8(s32 arg0);
s32 func_0001BD00(s32 arg0);
s32 func_0001BD08(s32 arg0);
s32 func_0001BD10(s32 arg0);
s32 func_0001BD18(struct Unk_func_0001BD18_0 *arg0);
s32 func_0001BD20(struct Unk_func_0001BD20_0 *arg0);
void func_0001BD28(void);
void func_0001E024(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0001E05C(void);
M2C_UNK func_0001EC10(...);
s32 func_0001F500(s32, s32, s32, s32, s32);
M2C_UNK func_0001F524(...);
s32 func_0001F52C(struct Unk_func_0001F52C_0 *arg0);
void func_0001F534(struct Unk_func_0001F534_0 *arg0, s32 arg1);
s32 func_0001F53C(struct Unk_func_0001F53C_0 *arg0);
void func_0001F544(struct Unk_func_0001F544_0 *arg0, s32 arg1);
M2C_UNK func_0002014C(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
M2C_UNK sceAudioRoutingSetMode(M2C_UNK);
M2C_UNK sceAudioRoutingSetVolumeMode(M2C_UNK);
s32 sceIoClose(s32);
s32 sceIoRead(...);
s32 sceIoWrite(...);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteCallback(s32);
s32 sceKernelDeleteThread(s32);
s32 sceKernelPowerLock(s32);
M2C_UNK sceKernelPowerUnlock(M2C_UNK);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitEventFlag(s32, u32, u32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelWaitThreadEnd(s32, void *);
M2C_UNK scePaf_0E106561(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 sceUsbActivate(M2C_UNK);
M2C_UNK sceUsbCamSetContrast(M2C_UNK);
M2C_UNK sceUsbCamSetEvLevel(s32);
M2C_UNK sceUsbCamSetImageEffectMode(M2C_UNK);
M2C_UNK sceUsbCamSetZoom(M2C_UNK);
s32 sceUsbDeactivate(...);
s32 sceUsbGetState(...);
s32 sceUsbStart(void *, u32, void *);
s32 sceUsbStop(void *, u32, void *);
M2C_UNK sceUsbWaitCancel(...);
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonUtil_622815DD(M2C_UNK *, s32 (*)());
M2C_UNK sceVshCommonUtil_9E42444E(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_free(s32);
s32 sce_paf_private_strlen(s32);

#ifdef __cplusplus
}
#endif

#endif
