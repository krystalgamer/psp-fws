#ifndef DD_HELPER_DECLS_H
#define DD_HELPER_DECLS_H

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
    int GetString_Back();
    int GetString_Enter();
}
}
namespace paf {
class PhMenuList {
public:
    int SetSelected(int);
    static int WidgetType();
};
}
namespace paf {
class PhHandler {
public:
    int SetCallBack(int, void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
};
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000AAB8 is data (vptr = label - 8 + 8) */
class Class_0000AAB8 {
public:
    s32 unk4;
    s32 unk8;
    Class_0000AAB8(s32 arg1, s32 arg2);
    virtual ~Class_0000AAB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000AFD0 is data (vptr = label - 8 + 8) */
class Class_0000AFD0 : public Class_0000AAB8 {
public:
    virtual ~Class_0000AFD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000AFD0_2 is data (vptr = label - 8 + 8) */
class Class_0000AFD0_2 : public Class_0000AAB8 {
public:
    virtual ~Class_0000AFD0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000AFD0_4 is data (vptr = label - 8 + 8) */
class Class_0000AFD0_4 : public Class_0000AAB8 {
public:
    virtual ~Class_0000AFD0_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000AFD0_5 is data (vptr = label - 8 + 8) */
class Class_0000AFD0_5 : public Class_0000AAB8 {
public:
    virtual ~Class_0000AFD0_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000B400 is data (vptr = label - 8 + 8) */
class Class_0000B400 : public Class_0000AAB8 {
public:
    virtual ~Class_0000B400();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_0000B4D0_v280 is data (vptr = label - 8 + 8) */
class Class_0000B4D0_v280 {
public:
    virtual ~Class_0000B4D0_v280();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000B538 is data (vptr = label - 8 + 8) */
class Class_0000B538 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
    virtual ~Class_0000B538();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000B4C0 is data (vptr = label - 8 + 8) */
class Class_0000B4C0 : public Class_0000B538 {
public:
    virtual ~Class_0000B4C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000B570 is data (vptr = label - 8 + 8) */
class Class_0000B570 {
public:
    virtual ~Class_0000B570();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00013880 is data (vptr = label - 8 + 8) */
class Class_00013880 {
public:
    virtual ~Class_00013880();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B748 is data (vptr = label - 8 + 8) */
class Class_0002B748 {
public:
    virtual ~Class_0002B748();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B880 is data (vptr = label - 8 + 8) */
class Class_0002B880 {
public:
    virtual ~Class_0002B880();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B9F8 is data (vptr = label - 8 + 8) */
class Class_0002B9F8 {
public:
    virtual ~Class_0002B9F8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0002BA30 {
public:
    virtual ~Class_0002BA30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002BC50 is data (vptr = label - 8 + 8) */
class Class_0002BC50 {
public:
    virtual ~Class_0002BC50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002BE40 is data (vptr = label - 8 + 8) */
class Class_0002BE40 {
public:
    virtual ~Class_0002BE40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002BE50 is data (vptr = label - 8 + 8) */
class Class_0002BE50 {
public:
    virtual ~Class_0002BE50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002BFA0 is data (vptr = label - 8 + 8) */
class Class_0002BFA0 {
public:
    virtual ~Class_0002BFA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C078 is data (vptr = label - 8 + 8) */
class Class_0002C078 {
public:
    virtual ~Class_0002C078();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B830 is data (vptr = label - 8 + 8) */
class Class_0002B830 : public Class_0002C078 {
public:
    virtual ~Class_0002B830();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002B9A8_2 is data (vptr = label - 8 + 8) */
class Class_0002B9A8_2 : public Class_0002C078 {
public:
    virtual ~Class_0002B9A8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002BBF0_2 is data (vptr = label - 8 + 8) */
class Class_0002BBF0_2 : public Class_0002C078 {
public:
    virtual ~Class_0002BBF0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002BCE8_2 is data (vptr = label - 8 + 8) */
class Class_0002BCE8_2 : public Class_0002C078 {
public:
    virtual ~Class_0002BCE8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002BDE0_2 is data (vptr = label - 8 + 8) */
class Class_0002BDE0_2 : public Class_0002C078 {
public:
    virtual ~Class_0002BDE0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002BF38_2 is data (vptr = label - 8 + 8) */
class Class_0002BF38_2 : public Class_0002C078 {
public:
    virtual ~Class_0002BF38_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C0A8 is data (vptr = label - 8 + 8) */
class Class_0002C0A8 {
public:
    Class_0002C0A8();
    virtual ~Class_0002C0A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002C160_2 is data (vptr = label - 8 + 8) */
class Class_0002C160_2 : public Class_0002C078 {
public:
    virtual ~Class_0002C160_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C198 is data (vptr = label - 8 + 8) */
class Class_0002C198 {
public:
    virtual ~Class_0002C198();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0000AFD0_3 is data (vptr = label - 8 + 8) */
class Class_0000AFD0_3 : public Class_0002C198 {
public:
    virtual ~Class_0000AFD0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0000B3F0 is data (vptr = label - 8 + 8) */
class Class_0000B3F0 : public Class_0002C198 {
public:
    virtual ~Class_0000B3F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B698 is data (vptr = label - 8 + 8) */
class Class_0002B698 : public Class_0002C198 {
public:
    virtual ~Class_0002B698();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B790 is data (vptr = label - 8 + 8) */
class Class_0002B790 : public Class_0002C198 {
public:
    virtual ~Class_0002B790();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C6C8 is data (vptr = label - 8 + 8) */
class Class_0002C6C8 : public Class_0002BA30 {
public:
    virtual ~Class_0002C6C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C870 is data (vptr = label - 8 + 8) */
class Class_0002C870 {
public:
    virtual ~Class_0002C870();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002C870_b2 is data (vptr = label - 8 + 8) */
class Class_0002C870_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002C870_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CAA0 is data (vptr = label - 8 + 8) */
class Class_0002CAA0 {
public:
    virtual ~Class_0002CAA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CAA0_b2 is data (vptr = label - 8 + 8) */
class Class_0002CAA0_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CAA0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CBA0 is data (vptr = label - 8 + 8) */
class Class_0002CBA0 {
public:
    virtual ~Class_0002CBA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CBA0_b2 is data (vptr = label - 8 + 8) */
class Class_0002CBA0_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CBA0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CBF0 is data (vptr = label - 8 + 8) */
class Class_0002CBF0 {
public:
    virtual ~Class_0002CBF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CBF0_b2 is data (vptr = label - 8 + 8) */
class Class_0002CBF0_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CBF0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CCA0 is data (vptr = label - 8 + 8) */
class Class_0002CCA0 {
public:
    virtual ~Class_0002CCA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CCA0_b2 is data (vptr = label - 8 + 8) */
class Class_0002CCA0_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CCA0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CD10 is data (vptr = label - 8 + 8) */
class Class_0002CD10 {
public:
    virtual ~Class_0002CD10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CD10_b2 is data (vptr = label - 8 + 8) */
class Class_0002CD10_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CD10_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002CEA0 is data (vptr = label - 8 + 8) */
class Class_0002CEA0 {
public:
    virtual ~Class_0002CEA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0002CEA0_b2 is data (vptr = label - 8 + 8) */
class Class_0002CEA0_b2 : public Class_0002BA30 {
public:
    virtual ~Class_0002CEA0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002D0C0 is data (vptr = label - 8 + 8) */
class Class_0002D0C0 {
public:
    virtual ~Class_0002D0C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002D5A0 is data (vptr = label - 8 + 8) */
class Class_0002D5A0 : public Class_0002BA30 {
public:
    virtual ~Class_0002D5A0();
};
#endif

struct Unk_func_00000610_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000628_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000006A8_temp_v0 {
    u8 pad0[0x1B8];
    s32 unk1B8;
};

struct Unk_func_000006E0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000718_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00000964_1 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_00001138_0 {
    u8 pad0[0xC0];
    s32 unkC0;
};

struct Unk_func_000014E0_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_00003100_temp_a0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00003BE4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};

struct Unk_func_00003CB8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};

struct Unk_func_00005908_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_00005908_1 {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0xC];
    u8 unk20;
    u8 unk21;
};

struct Unk_func_000060F0_1 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_0000694C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00007DE8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};

struct Unk_func_00007E4C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};

struct Unk_func_00007EB0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};

struct Unk_func_00008408_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00008424_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00008440_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000845C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00008478_0 {
    u8 pad0[0xC];
    s32 unkC;
};

#ifndef __cplusplus
typedef struct Class_0000AAB8 Class_0000AAB8;
typedef struct Class_0000AFD0 Class_0000AFD0;
typedef struct Class_0000AFD0_2 Class_0000AFD0_2;
typedef struct Class_0000AFD0_3 Class_0000AFD0_3;
typedef struct Class_0000AFD0_4 Class_0000AFD0_4;
typedef struct Class_0000AFD0_5 Class_0000AFD0_5;
typedef struct Class_0000B3F0 Class_0000B3F0;
typedef struct Class_0000B400 Class_0000B400;
typedef struct Class_0000B4C0 Class_0000B4C0;
typedef struct Class_0000B4D0_v280 Class_0000B4D0_v280;
typedef struct Class_0000B538 Class_0000B538;
typedef struct Class_0000B570 Class_0000B570;
typedef struct Class_00013880 Class_00013880;
typedef struct Class_0002B698 Class_0002B698;
typedef struct Class_0002B748 Class_0002B748;
typedef struct Class_0002B790 Class_0002B790;
typedef struct Class_0002B830 Class_0002B830;
typedef struct Class_0002B880 Class_0002B880;
typedef struct Class_0002B9A8_2 Class_0002B9A8_2;
typedef struct Class_0002B9F8 Class_0002B9F8;
typedef struct Class_0002BA30 Class_0002BA30;
typedef struct Class_0002BBF0_2 Class_0002BBF0_2;
typedef struct Class_0002BC50 Class_0002BC50;
typedef struct Class_0002BCE8_2 Class_0002BCE8_2;
typedef struct Class_0002BDE0_2 Class_0002BDE0_2;
typedef struct Class_0002BE40 Class_0002BE40;
typedef struct Class_0002BE50 Class_0002BE50;
typedef struct Class_0002BF38_2 Class_0002BF38_2;
typedef struct Class_0002BFA0 Class_0002BFA0;
typedef struct Class_0002C078 Class_0002C078;
typedef struct Class_0002C0A8 Class_0002C0A8;
typedef struct Class_0002C160_2 Class_0002C160_2;
typedef struct Class_0002C198 Class_0002C198;
typedef struct Class_0002C6C8 Class_0002C6C8;
typedef struct Class_0002C870 Class_0002C870;
typedef struct Class_0002C870_b2 Class_0002C870_b2;
typedef struct Class_0002CAA0 Class_0002CAA0;
typedef struct Class_0002CAA0_b2 Class_0002CAA0_b2;
typedef struct Class_0002CBA0 Class_0002CBA0;
typedef struct Class_0002CBA0_b2 Class_0002CBA0_b2;
typedef struct Class_0002CBF0 Class_0002CBF0;
typedef struct Class_0002CBF0_b2 Class_0002CBF0_b2;
typedef struct Class_0002CCA0 Class_0002CCA0;
typedef struct Class_0002CCA0_b2 Class_0002CCA0_b2;
typedef struct Class_0002CD10 Class_0002CD10;
typedef struct Class_0002CD10_b2 Class_0002CD10_b2;
typedef struct Class_0002CEA0 Class_0002CEA0;
typedef struct Class_0002CEA0_b2 Class_0002CEA0_b2;
typedef struct Class_0002D0C0 Class_0002D0C0;
typedef struct Class_0002D5A0 Class_0002D5A0;
typedef struct PhHandler PhHandler;
typedef struct PhMenuList PhMenuList;
struct Class_0000AAB8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000AFD0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000AFD0_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000AFD0_3 {
    void *vptr;
};
struct Class_0000AFD0_4 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000AFD0_5 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000B3F0 {
    void *vptr;
};
struct Class_0000B400 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0000B4C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};
struct Class_0000B4D0_v280 {
    void *vptr;
};
struct Class_0000B538 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};
struct Class_0000B570 {
    void *vptr;
};
struct Class_00013880 {
    void *vptr;
};
struct Class_0002B698 {
    void *vptr;
};
struct Class_0002B748 {
    void *vptr;
};
struct Class_0002B790 {
    void *vptr;
};
struct Class_0002B830 {
    void *vptr;
};
struct Class_0002B880 {
    void *vptr;
};
struct Class_0002B9A8_2 {
    void *vptr;
};
struct Class_0002B9F8 {
    void *vptr;
};
struct Class_0002BA30 {
    void *vptr;
};
struct Class_0002BBF0_2 {
    void *vptr;
};
struct Class_0002BC50 {
    void *vptr;
};
struct Class_0002BCE8_2 {
    void *vptr;
};
struct Class_0002BDE0_2 {
    void *vptr;
};
struct Class_0002BE40 {
    void *vptr;
};
struct Class_0002BE50 {
    void *vptr;
};
struct Class_0002BF38_2 {
    void *vptr;
};
struct Class_0002BFA0 {
    void *vptr;
};
struct Class_0002C078 {
    void *vptr;
};
struct Class_0002C0A8 {
    void *vptr;
};
struct Class_0002C160_2 {
    void *vptr;
};
struct Class_0002C198 {
    void *vptr;
};
struct Class_0002C6C8 {
    void *vptr;
};
struct Class_0002C870 {
    void *vptr;
};
struct Class_0002C870_b2 {
    void *vptr;
};
struct Class_0002CAA0 {
    void *vptr;
};
struct Class_0002CAA0_b2 {
    void *vptr;
};
struct Class_0002CBA0 {
    void *vptr;
};
struct Class_0002CBA0_b2 {
    void *vptr;
};
struct Class_0002CBF0 {
    void *vptr;
};
struct Class_0002CBF0_b2 {
    void *vptr;
};
struct Class_0002CCA0 {
    void *vptr;
};
struct Class_0002CCA0_b2 {
    void *vptr;
};
struct Class_0002CD10 {
    void *vptr;
};
struct Class_0002CD10_b2 {
    void *vptr;
};
struct Class_0002CEA0 {
    void *vptr;
};
struct Class_0002CEA0_b2 {
    void *vptr;
};
struct Class_0002D0C0 {
    void *vptr;
};
struct Class_0002D5A0 {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
};
#endif

extern s32 D_0000AA40;
extern M2C_UNK D_0000AAB8;
extern s32 D_0000ACEC;
extern M2C_UNK D_0000AD1C;
extern M2C_UNK D_0000B3F0;
extern M2C_UNK D_0000B538;
extern M2C_UNK D_0000B578;
extern s32 D_0000B60C;
extern u8 D_0000B618;
extern M2C_UNK D_0000B61C;
extern M2C_UNK D_0000B628;
extern M2C_UNK D_0000B62C;
extern M2C_UNK D_0000B638;
extern M2C_UNK D_00013454;
extern M2C_UNK D_00013880;
extern M2C_UNK D_00013B48;
extern M2C_UNK D_0002A2AC;
extern M2C_UNK D_0002B698;
extern M2C_UNK D_0002B790;
extern M2C_UNK D_0002B880;
extern M2C_UNK D_0002B9F8;
extern M2C_UNK D_0002BC70;
extern M2C_UNK D_0002BE40;
extern M2C_UNK D_0002BFA0;
extern M2C_UNK D_0002C078;
extern M2C_UNK D_0002C0A8;
extern M2C_UNK D_0002C6C8;
extern M2C_UNK D_0002C870;
extern M2C_UNK D_0002CAA0;
extern M2C_UNK D_0002CBA0;
extern M2C_UNK D_0002CBF0;
extern M2C_UNK D_0002CCA0;
extern M2C_UNK D_0002CD10;
extern M2C_UNK D_0002CEA0;
extern M2C_UNK D_0002D31C;
extern M2C_UNK D_0002D32C;
extern M2C_UNK D_0002D5A0;
extern M2C_UNK D_0002D5A8;
extern s32 D_0002D93C;
extern s32 D_0002D97C;
extern s32 D_0002D980;
extern s32 D_0002D984;
extern s32 D_0002D988;
extern s32 D_0002D98C;
extern s32 D_0002D990;
extern s32 D_0002D99C;
extern M2C_UNK D_0002D9A4;
extern s32 D_0002D9B4;
extern M2C_UNK D_0002DA2C;
extern M2C_UNK D_0002DCA8;
extern M2C_UNK D_0002DCB4;
extern M2C_UNK D_0002DCC0;
extern s32 D_0002E06C;
extern M2C_UNK func_00001500;
extern s32 func_0000696C;
extern M2C_UNK func_00013E68;
extern s32 func_00013EA8;
extern M2C_UNK func_000163A8;
extern s32 func_00017F38;
extern s32 func_000180A8;
extern M2C_UNK func_000180F8;
extern M2C_UNK func_00018188;
extern s32 func_000191EC;
extern M2C_UNK func_0001C3A4;

M2C_UNK Job_Cancel2(M2C_UNK, s32);
M2C_UNK Job_Start(M2C_UNK, void (*)(void *), void *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 Job_isCanceled(s32);
void _ZN14Class_0000AAB8C1Eii(struct Unk_func_00000628_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000AAB8C2Eii(struct Unk_func_00000610_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0000AAB8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0000AAB8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0000AAB8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0000AFD0D0Ev(void *arg0);
void _ZN14Class_0000AFD0D1Ev(void *arg0);
void _ZN14Class_0000B3F0D0Ev(void *arg0);
void _ZN14Class_0000B3F0D1Ev(void *arg0);
void _ZN14Class_0000B3F0D2Ev(void *arg0);
void _ZN14Class_0000B400D0Ev(void *arg0);
void _ZN14Class_0000B400D1Ev(void *arg0);
s32 _ZN14Class_0000B4C0D1Ev(s32);
void _ZN14Class_0000B538D0Ev(struct Unk_func_00007EB0_0 *arg0);
void _ZN14Class_0000B538D1Ev(struct Unk_func_00007E4C_0 *arg0);
void _ZN14Class_0000B538D2Ev(struct Unk_func_00007DE8_0 *arg0);
void _ZN14Class_00013880D0Ev(M2C_UNK **arg0);
void _ZN14Class_00013880D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002B698D0Ev(void *arg0);
void _ZN14Class_0002B698D1Ev(void *arg0);
void _ZN14Class_0002B698D2Ev(void *arg0);
s32 _ZN14Class_0002B748D1Ev(s32);
void _ZN14Class_0002B790D0Ev(void *arg0);
void _ZN14Class_0002B790D1Ev(void *arg0);
void _ZN14Class_0002B790D2Ev(void *arg0);
s32 _ZN14Class_0002B830D0Ev(s32);
s32 _ZN14Class_0002B830D1Ev(s32);
void _ZN14Class_0002B880D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002B880D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002B9F8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002B9F8D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0002BA30D2Ev(s32);
void _ZN14Class_0002BE40D0Ev(void *arg0);
void _ZN14Class_0002BE40D1Ev(void *arg0);
void _ZN14Class_0002BE40D2Ev(void *arg0);
void _ZN14Class_0002BFA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002BFA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002C078D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002C078D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002C078D2Ev(M2C_UNK **arg0);
void _ZN14Class_0002C0A8C1Ev(M2C_UNK **arg0);
void _ZN14Class_0002C0A8C2Ev(M2C_UNK **arg0);
void _ZN14Class_0002C0A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002C0A8D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0002C198D2Ev(s32);
void _ZN14Class_0002C6C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002C6C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002C6C8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0002C870D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002C870D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CAA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CAA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CBA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CBA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CBF0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CBF0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CCA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CCA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CD10D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CD10D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002CEA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002CEA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002D5A0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002D5A0D2Ev(M2C_UNK **arg0);
s32 _ZN16Class_0002B9A8_2D0Ev(s32);
s32 _ZN16Class_0002B9A8_2D1Ev(s32);
s32 _ZN16Class_0002BCE8_2D0Ev(s32);
s32 _ZN16Class_0002BCE8_2D1Ev(s32);
s32 _ZN16Class_0002BF38_2D0Ev(s32);
s32 _ZN16Class_0002BF38_2D1Ev(s32);
void _ZN17Class_0002C870_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002C870_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002C870_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CAA0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CAA0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CAA0_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBA0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBA0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBA0_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBF0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBF0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CBF0_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CCA0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CCA0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CCA0_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CD10_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CD10_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CD10_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0002CEA0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0002CEA0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0002CEA0_b2D2Ev(M2C_UNK **arg0);
s32 _ZN19Class_0000B4D0_v280D1Ev(s32);
M2C_UNK _ZN3paf4View12SetInterfaceEiPv(s32, M2C_UNK, M2C_UNK *);
M2C_UNK _ZN3paf4View15SetEventHandlerEPKNS_18EventFunctionEntryE(s32, M2C_UNK *);
M2C_UNK func_00000000(...);
void func_00000164(void);
void func_000001C4(void);
void func_00000230(void);
void func_000002C4(void);
s32 func_0000038C(void);
s32 func_0000038C_v280(void);
void func_0000046C(void *arg0);
M2C_UNK func_0000052C(M2C_UNK);
void func_000005BC(void);
void func_000005C4(void);
u8 func_000005E0(void);
void func_000005EC(s32 arg0);
void func_00000610(struct Unk_func_00000610_0 *arg0, s32 arg1, s32 arg2);
void func_00000628(struct Unk_func_00000628_0 *arg0, s32 arg1, s32 arg2);
void func_00000640(M2C_UNK **arg0);
void func_00000650(M2C_UNK **arg0);
void func_00000660(M2C_UNK **arg0);
void func_00000688(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_000006A8(void);
void func_000006BC(void);
void func_000006E0(struct Unk_func_000006E0_0 *arg0);
void func_00000718(struct Unk_func_00000718_0 *arg0);
M2C_UNK func_00000734(M2C_UNK, M2C_UNK);
s32 func_00000768(s32);
void func_000007BC(void);
void func_000007DC(void);
s32 func_000007FC(s32);
void func_00000800(void);
s32 func_0000082C(s32);
void func_00000850(void);
s32 func_0000085C(s32, s32);
void func_000008F8(void);
s32 func_00000964(s32 arg0, struct Unk_func_00000964_1 *arg1);
void func_0000096C(void);
void func_00000974(s32 arg0);
void func_00000990(s32 arg0);
void func_000009AC(void);
s32 func_000009C8(s32, s32);
void func_000009E4(s32 arg0, void *arg1, s32 arg2);
void func_00000A50(void);
void func_00000A70(void);
s32 func_00000BF0(s32 arg0, void *arg1);
void func_00000C70(s32 arg0, void *arg1, s32 arg2);
void func_000010C0(struct Unk_func_000006E0_0 *arg0);
void func_00001138(struct Unk_func_00001138_0 *arg0);
void func_000014E0(struct Unk_func_000014E0_0 *arg0);
void func_0000178C(s32 arg0);
void func_00002268(s32 arg0, void *arg1);
s32 func_000024A8(s32, s32);
s32 func_00002520(s32, s32);
s32 func_00002570(s32, s32, s32);
void func_00002A84(s32 arg0);
s32 func_00002B2C(void *arg0, s32 arg1);
s32 func_00002E70(s32);
void func_00003100(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_000031E8(s32, s32);
void func_00003678(void *arg0);
s32 func_00003830(s32 arg0);
s32 *func_000038E8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00003920(s32, s32);
s32 func_00003998(s8 arg0);
s32 func_00003AB4(M2C_UNK, M2C_UNK);
void func_00003BE4(struct Unk_func_00003BE4_0 *arg0);
void func_00003CB8(struct Unk_func_00003CB8_0 *arg0);
void func_00004D58(void *arg0, s32 arg1, s32 arg2);
void func_00004DC8(s32 arg0, void *arg1);
s32 func_00004E10(s32 *arg0);
M2C_UNK func_00004EC8(void *, s32);
M2C_UNK func_00004F30(void *, s32);
s32 func_000054F0(s32, s32);
s32 func_00005908(struct Unk_func_00005908_0 *arg0, struct Unk_func_00005908_1 *arg1);
void func_000059EC(s32 *arg0);
void func_000059F4(s32 *arg0);
void func_000059FC(s32 *arg0);
void func_00005A2C(s32 *arg0);
void func_00005F30(M2C_UNK **arg0);
void func_00005F40(M2C_UNK **arg0);
s32 func_000060F0(s32 arg0, struct Unk_func_000060F0_1 *arg1);
s32 func_000060F4(s32 arg0, void *arg1);
void func_00006170(s32 arg0, void *arg1, s32 arg2);
void func_00006174(s32 arg0, void *arg1, s32 arg2);
void func_00006594(void *arg0);
void func_0000662C(void *arg0);
void func_000066CC(struct Unk_func_000006E0_0 *arg0);
void func_00006744(s32 arg0);
s32 func_00006920(s32, s32, s32);
void func_0000694C(struct Unk_func_0000694C_0 *arg0);
s32 func_000075C8(s32);
M2C_UNK func_00007668(void *, s32);
M2C_UNK func_00007B60(s32);
void func_00007B64(void *arg0);
s32 func_00007BDC(s32 arg0, void *arg1);
void func_00007DE8(struct Unk_func_00007DE8_0 *arg0);
void func_00007E4C(struct Unk_func_00007E4C_0 *arg0);
void func_00007EB0(struct Unk_func_00007EB0_0 *arg0);
void func_00008408(struct Unk_func_00008408_0 *arg0);
void func_00008424(struct Unk_func_00008424_0 *arg0);
void func_00008440(struct Unk_func_00008440_0 *arg0);
void func_0000845C(struct Unk_func_0000845C_0 *arg0);
void func_00008478(struct Unk_func_00008478_0 *arg0);
s32 func_00008494(s32);
void func_0000854C(s32 arg0);
void func_00008578(s32 arg0);
s32 func_000085A4(s32, s32, s32);
void func_00008604(void *arg0);
void func_000086D8(void *arg0);
M2C_UNK func_00008734(...);
void func_00008AD0(void);
M2C_UNK func_00008AEC(s32);
void func_00008B08(void);
M2C_UNK func_00008B24(...);
void func_00008BEC(void);
s32 *func_00008D18(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_00008D50(...);
void func_00008DA8(s32 *arg0);
M2C_UNK func_00008DD4(...);
M2C_UNK func_00008E00(...);
s32 func_00009248(M2C_UNK, M2C_UNK);
s32 func_00009BB8(s32 arg0, void *arg1, s32 arg2);
M2C_UNK func_00009F6C(...);
void func_0000AB48(void *arg0);
s32 func_0000ACB8(s32);
void func_0000BE20(void);
s32 func_0000BF38(void);
void func_0000C018(void);
s32 func_0000C034(void);
void func_0000C054(void);
void func_0000CAE8(void *arg0);
s32 func_0000E7C8(s32 arg0, void *arg1);
void func_0000E848(s32 arg0, void *arg1, s32 arg2);
void func_0000EC84(void *arg0);
void func_0000ED10(void *arg0);
void func_0000ED9C(void *arg0);
void func_000110F8(void);
s32 func_00011D6C(s32);
void func_000125BC(void *arg0);
void func_00012604(void *arg0);
void func_0001264C(void *arg0);
void func_000127B8(void *arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_00012DAC(void);
void func_00012F98(void);
void func_00012FEC(void);
s32 func_00012FF4(s32, s32, s32);
s32 func_00013088(void);
s32 func_000130E8(void);
s32 func_000132E4(s32);
s32 func_00013344(s32);
void func_000133AC(s32 arg0);
void func_00013400(void *arg0);
s32 func_0001352C(s32, s32);
void func_0001359C(void *arg0);
void func_000135B8(void *arg0);
void func_000135E4(void *arg0);
void func_0001362C(s32 arg0);
void func_00013648(s32 arg0);
void func_00013664(s32 arg0, s32 arg1);
void func_00013750(void);
void func_00013758(void);
void func_00013760(M2C_UNK **arg0);
void func_00013770(M2C_UNK **arg0);
s32 func_00013D34(s32);
s32 func_00013DFC(void);
s32 func_00013E5C(void);
s32 func_00013EA0(void);
s32 func_000140DC(s32);
s32 func_00014110(s32);
void func_00014240(s32 arg0);
void func_00014374(void *arg0);
s32 func_000143EC(s32);
s32 func_00014438(s32, s32, s32);
void func_00014478(void *arg0, s32 arg1);
void func_000145F4(void);
s32 func_00014634(s32);
void func_000149B0(s32 arg0);
void func_00014A04(s32 arg0);
void func_00014AA0(s32 arg0);
void func_00014ABC(s32 arg0);
void func_00014AD8(s32 arg0, s32 arg1, s32 arg2);
void func_00014AF4(s32 arg0, s32 arg1);
void func_00014B10(M2C_UNK **arg0);
void func_00014B20(M2C_UNK **arg0);
s32 func_00014D94(s32);
s32 func_000150B0(s32 arg0, s32 arg1);
s32 func_000150E4(s32 arg0);
u8 func_000150EC(void *arg0);
s32 func_00015148(s32 arg0, s32 arg1);
s32 func_00015168(s32 arg0);
u8 func_00015170(void *arg0);
s32 func_000153B8(s32 arg0);
u8 func_000153C0(void *arg0);
s32 func_000153C8(void *arg0);
void func_000153D0(s32 arg0, s32 arg1);
s32 func_000153EC(s32 arg0);
s32 func_000153F4(void *arg0);
s32 func_00015B58(s32);
void func_00015CCC(void *arg0, s32 *arg1, s32 *arg2);
void func_00015CE0(void *arg0, s32 arg1, s32 arg2);
void func_00015CEC(void);
void func_00015D68(void *arg0);
void func_0001630C(s32 arg0);
void func_0001637C(void);
void func_000163A0(void);
s32 func_00016440(s32, s32, s32, s32, s32);
s32 func_000164FC(s32, s32, s32, s32);
s32 func_000165B0(void);
s32 func_00016610(void);
s32 func_0001661C(s32);
void func_00016870(void *arg0);
s32 func_00016890(s32);
void func_00016A48(void *arg0, s8 arg1);
void func_00016A50(void);
s32 func_00016B00(void);
s32 func_000175D8(s32 arg0);
void func_000175F8(void *arg0, s32 *arg1, s32 *arg2);
void func_0001760C(void *arg0, s32 arg1);
s32 func_00017658(void *arg0);
s32 func_000177CC(void *arg0, s32 arg1, s32 arg2);
void func_000179F0(void *arg0, s32 *arg1, s32 *arg2);
s32 func_00017A04(s32, s32);
s32 func_00017A1C(void *arg0);
void func_00017D18(void);
void func_00017D20(void **arg0);
void func_00017E6C(void);
void func_00017EC0(void *arg0, void *arg1);
s32 func_00017FC0(s32);
s32 func_00018034(void);
s32 func_00018094(void);
s32 func_000180A0(void);
s32 func_000182E4(s32);
s32 func_00018318(s32);
void func_000185CC(void *arg0);
void func_000185E8(void *arg0);
void func_0001871C(void *arg0);
void func_00018884(s32 arg0);
void func_000188D4(s32 arg0);
void func_00018924(void *arg0);
void func_00018958(void *arg0);
void func_000189BC(s32 arg0);
void func_00018A10(void *arg0);
void func_00018A7C(void *arg0);
void func_00018B00(void *arg0, s32 arg1, s32 arg2);
s32 func_00018B70(s32);
void func_00018B98(s32 arg0);
void func_00018BB4(s32 arg0);
void func_00018BD0(s32 arg0, s32 arg1, s32 arg2);
void func_00018CB4(void);
void func_00018E00(void);
void func_00018E08(void);
s32 func_00019274(s32);
s32 func_000192E8(void);
s32 func_00019348(void);
void func_0001953C(s32 arg0);
void func_0001973C(void *arg0);
void func_00019794(void *arg0);
void func_000197D4(void *arg0);
void func_0001987C(void *arg0);
s32 func_0001996C(s32);
s32 func_00019A18(s32);
void func_00019A44(void *arg0);
s32 func_00019A78(s32);
void func_00019D60(void *arg0);
void func_00019DAC(void *arg0);
void func_00019DF8(void *arg0);
s32 func_00019EF0(void *arg0, s32 arg1);
s32 func_0001A1B8(s32);
void func_0001A3A8(void *arg0, s32 arg1, s32 arg2);
void func_0001A3B4(void *arg0, s32 arg1, s32 arg2);
void func_0001A3C0(void *arg0);
void func_0001A3E8(void *arg0);
s32 func_0001A404(void *arg0);
void func_0001A424(void *arg0, s32 *arg1, s32 *arg2);
s32 func_0001A438(s32, s32);
s32 func_0001A558(s32);
s32 func_0001A6A0(void);
s32 func_0001A6AC(void);
void func_0001AA60(void *arg0, s32 arg1);
void func_0001AB7C(void);
s32 func_0001ADE4(void *arg0);
s32 func_0001ADEC(s32 arg0);
s32 func_0001AF8C(void *arg0);
void func_0001B0A8(void *arg0);
void func_0001B0DC(s32 arg0, s32 arg1);
void func_0001B110(void);
s32 func_0001B258(s32 arg0, void *arg1);
s32 func_0001B46C(s32, s32);
s32 func_0001B990(s32);
s32 func_0001BDF8(s32, s32, s32);
void func_0001C2B4(void);
void func_0001C2BC(void);
s32 func_0001C2C4(s32);
s32 func_0001C338(void);
s32 func_0001C398(void);
s32 func_0001C40C(void);
s32 func_0001C464(void);
s32 func_0001C624(s32);
s32 func_0001C684(s32);
s32 func_0001C6EC(...);
s32 func_0001C734(s32);
void func_0001C780(s32 arg0);
void func_0001C7B8(void *arg0);
void func_0001C7E8(void *arg0);
s32 func_0001C810(s32);
void func_0001C858(void *arg0);
s32 func_0001C89C(s32);
void func_0001C950(void *arg0);
void func_0001C998(void *arg0);
void func_0001C9DC(void *arg0);
s32 func_0001CAC8(s32);
void func_0001CD04(s32 arg0);
void func_0001CD20(s32 arg0);
void func_0001CD3C(s32 arg0);
void func_0001CD58(s32 arg0);
void func_0001CD74(s32 arg0);
void func_0001CD90(s32 arg0);
void func_0001CDAC(s32 arg0);
void func_0001CDC8(s32 arg0);
void func_0001CDE4(s32 arg0);
void func_0001CE00(s32 arg0);
void func_0001CE1C(M2C_UNK **arg0);
void func_0001CE2C(M2C_UNK **arg0);
s32 func_0001CE54(s32, s32, s32, s32, s32);
s32 func_0001CF08(s32, s32, s32, s32, s32);
s32 func_0001CFBC(void);
void func_0001D0A8(void);
void func_0001D3E0(void *arg0);
void func_0001D424(void *arg0);
void func_0001E078(M2C_UNK **arg0);
void func_0001E088(M2C_UNK **arg0);
void func_0001E098(M2C_UNK **arg0);
s32 func_0001E0C0(s32);
s32 func_0001E120(s32);
s32 func_0001E198(s32);
s32 func_0001E288(s32);
s32 func_0001E2E4(s32);
s32 func_0001E338(s32);
u8 func_0001E430(void *arg0);
u8 func_0001E438(void *arg0);
u8 func_0001E440(void *arg0);
s32 func_0001E448(void);
s32 func_0001E450(void *arg0);
void func_0001E458(void *arg0, s32 arg1);
s32 func_0001E460(void *arg0);
void func_0001E468(void);
void func_0001E470(void);
s32 func_0001E478(s32);
s32 func_0001E554(s32);
void func_0001E65C(void *arg0);
void func_0001E68C(void *arg0);
void func_0001E6A8(s32 arg0);
s32 func_0001E6D4(s32);
void func_0001E744(M2C_UNK **arg0);
void func_0001E754(M2C_UNK **arg0);
void func_0001E764(M2C_UNK **arg0);
void func_0001E774(M2C_UNK **arg0);
s32 func_0001E79C(void);
void func_0001E7BC(void);
s32 func_0001E814(void);
s32 func_0001EB28(s32, s32);
void func_0001EBA8(void);
void func_0001EBC8(void);
s32 func_0001EBE8(s32);
void func_0001EE5C(void *arg0);
void func_0001F2A8(s32 arg0);
void func_0001F2D8(void);
s32 func_0001F308(s32);
s32 func_0001F37C(void);
s32 func_0001F3DC(void);
void func_0001F8D8(void *arg0);
void func_0001F910(void *arg0);
void func_0001F92C(void *arg0);
void func_0001F96C(void *arg0);
s32 func_0001F9C8(s32);
s32 func_0001FA10(void);
void func_0001FA68(s32 arg0);
s32 func_0001FAA8(s32);
void func_0001FD1C(s32 arg0);
void func_0001FD5C(s32 arg0);
s32 func_0001FF9C(s32);
void func_00020174(void *arg0);
void func_00020190(void *arg0);
void func_00020DF0(void *arg0);
void func_00020E38(void *arg0);
void func_00022F60(M2C_UNK **arg0);
void func_00022F88(M2C_UNK **arg0);
void func_00022FB0(M2C_UNK **arg0);
s32 func_000230D8(s8 *arg0, s8 *arg1);
s32 func_00023154(void);
s32 func_0002395C(s32);
void func_00023BE8(void *arg0, s32 *arg1, s32 *arg2);
void func_00023CC4(M2C_UNK **arg0);
void func_00023CEC(M2C_UNK **arg0);
void func_00023D14(M2C_UNK **arg0);
void func_00023EF8(M2C_UNK **arg0);
void func_00023F20(M2C_UNK **arg0);
void func_00023F48(M2C_UNK **arg0);
void func_0002423C(M2C_UNK **arg0);
void func_00024264(M2C_UNK **arg0);
void func_0002428C(M2C_UNK **arg0);
void func_0002452C(M2C_UNK **arg0);
void func_00024554(M2C_UNK **arg0);
void func_0002457C(M2C_UNK **arg0);
void func_0002469C(M2C_UNK **arg0);
void func_000246C4(M2C_UNK **arg0);
void func_000246EC(M2C_UNK **arg0);
void func_000248D0(M2C_UNK **arg0);
void func_000248F8(M2C_UNK **arg0);
void func_00024920(M2C_UNK **arg0);
void func_00024BF4(M2C_UNK **arg0);
void func_00024C1C(M2C_UNK **arg0);
void func_00024C44(M2C_UNK **arg0);
void func_00024CD0(void *arg0);
void func_00024F2C(void *arg0, s32 arg1, s32 arg2);
void func_00024F3C(s32 *arg0);
void func_00024F6C(s32 *arg0);
void func_00025008(void *arg0, s32 arg1);
void func_00025360(M2C_UNK **arg0);
void func_00025388(M2C_UNK **arg0);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCccUTF8toUTF16(void *, s32, void *);
M2C_UNK sceHtmlViewerHelper_05E0C3D4(M2C_UNK);
M2C_UNK sceHtmlViewerHelper_B1B946C4(...);
M2C_UNK sceHtmlViewerHelper_C92C71B7(s32);
s32 sceHtmlViewerHelper_E26BCED1(s32, s32, s32, s32, s32, s32);
M2C_UNK sceHtmlViewerHelper_F27998C2(s32);
s32 sceHttpAbortRequest(s32);
s32 sceHttpCloneTemplate(s32);
s32 sceHttpDeleteConnection(s32);
s32 sceHttpDeleteRequest(s32);
s32 sceHttpDeleteTemplate(s32);
M2C_UNK sceHttpGetContentLength(s32);
M2C_UNK sceHttpGetNetworkPspError(s32);
M2C_UNK sceHttpGetStatusCode(s32);
M2C_UNK sceHttpReadData(s32);
M2C_UNK sceHttpsGetSslError(s32);
s32 sceIoRemove(void *);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
M2C_UNK sceKernelSetEventFlag(s32, M2C_UNK);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, void *);
M2C_UNK sceNetApctlDelHandler(s32);
s32 sceNetApctlGetState(void *);
s32 scePaf_43B151A2(s32, s32);
M2C_UNK sceVshBridge_39B499E0(...);
M2C_UNK sceVshBridge_5317A582(...);
M2C_UNK sceVshBridge_7BB63511(M2C_UNK);
M2C_UNK sceVshCommonUtil_7EEFA381(s32, s32);
s32 sce_paf_private_calloc(s32, M2C_UNK);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(s32);
void *sce_paf_private_malloc(s32);
M2C_UNK sce_paf_private_memcpy(s32, void *, s32);
M2C_UNK sce_paf_private_swprintf(void *, s32, void *, s32);
M2C_UNK sce_paf_private_wcscasecmp(...);
s32 sce_paf_private_wcslen(void *);
M2C_UNK vshMgVideoAuth(M2C_UNK);
M2C_UNK vshMgVideoEnd(...);
M2C_UNK vshMgVideoInit(...);

#ifdef __cplusplus
}
#endif

#endif
