#ifndef DD_HELPER_UTILITY_DECLS_H
#define DD_HELPER_UTILITY_DECLS_H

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
    int GetString_Back();
    int GetString_Enter();
}
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000047C8 is data (vptr = label - 8 + 8) */
class Class_000047C8 {
public:
    s32 unk4;
    s32 unk8;
    Class_000047C8(s32 arg1, s32 arg2);
    virtual ~Class_000047C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000049F8_2 is data (vptr = label - 8 + 8) */
class Class_000049F8_2 : public Class_000047C8 {
public:
    virtual ~Class_000049F8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00004AC8 is data (vptr = label - 8 + 8) */
class Class_00004AC8 {
public:
    virtual ~Class_00004AC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00004AC8_2 is data (vptr = label - 8 + 8) */
class Class_00004AC8_2 {
public:
    virtual ~Class_00004AC8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00004AF0 is data (vptr = label - 8 + 8) */
class Class_00004AF0 {
public:
    virtual ~Class_00004AF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00006420 is data (vptr = label - 8 + 8) */
class Class_00006420 {
public:
    virtual ~Class_00006420();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00006CE8 is data (vptr = label - 8 + 8) */
class Class_00006CE8 {
public:
    virtual ~Class_00006CE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000049F8 is data (vptr = label - 8 + 8) */
class Class_000049F8 : public Class_00006CE8 {
public:
    virtual ~Class_000049F8();
};
#endif

struct Unk_func_000005A4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000005BC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000063C_temp_v0 {
    u8 pad0[0x1B8];
    s32 unk1B8;
};

struct Unk_func_00000674_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000006AC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000008C4_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00001120_0 {
    u8 pad0[0x24];
    s32 unk24;
};

#ifndef __cplusplus
typedef struct Class_000047C8 Class_000047C8;
typedef struct Class_000049F8 Class_000049F8;
typedef struct Class_000049F8_2 Class_000049F8_2;
typedef struct Class_00004AC8 Class_00004AC8;
typedef struct Class_00004AC8_2 Class_00004AC8_2;
typedef struct Class_00004AF0 Class_00004AF0;
typedef struct Class_00006420 Class_00006420;
typedef struct Class_00006CE8 Class_00006CE8;
struct Class_000047C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000049F8 {
    void *vptr;
};
struct Class_000049F8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00004AC8 {
    void *vptr;
};
struct Class_00004AC8_2 {
    void *vptr;
};
struct Class_00004AF0 {
    void *vptr;
};
struct Class_00006420 {
    void *vptr;
};
struct Class_00006CE8 {
    void *vptr;
};
#endif

extern M2C_UNK D_00004770;
extern M2C_UNK D_000047C8;
extern M2C_UNK D_00004AC8;
extern M2C_UNK D_00004AF0;
extern M2C_UNK D_00004B08;
extern M2C_UNK D_00004B7C;
extern M2C_UNK D_00004B88;
extern M2C_UNK D_00006ECC;
extern s32 D_00006F3C;

void _ZN14Class_000047C8C1Eii(struct Unk_func_000005BC_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000047C8C2Eii(struct Unk_func_000005A4_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000047C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000047C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000047C8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00004AC8D0Ev(void *arg0);
void _ZN14Class_00004AC8D1Ev(void *arg0);
void _ZN14Class_00004AC8D2Ev(void *arg0);
void _ZN14Class_00004AF0D0Ev(M2C_UNK **arg0);
void _ZN14Class_00004AF0D1Ev(M2C_UNK **arg0);
void _ZN14Class_00004AF0D2Ev(M2C_UNK **arg0);
void _ZN14Class_00006420D1Ev(M2C_UNK **arg0);
void _ZN16Class_00004AC8_2D0Ev(void *arg0);
void _ZN16Class_00004AC8_2D1Ev(void *arg0);
void _ZN16Class_00004AC8_2D2Ev(M2C_UNK **arg0);
M2C_UNK func_00000000(...);
void func_00000198(void);
void func_00000204(void);
s32 func_00000320(void);
s32 func_00000340(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5);
M2C_UNK func_000004C0(M2C_UNK);
void func_0000050C(void);
void func_00000550(void);
void func_00000558(void);
void func_00000580(s32 arg0);
void func_000005A4(struct Unk_func_000005A4_0 *arg0, s32 arg1, s32 arg2);
void func_000005A8(void);
void func_000005BC(struct Unk_func_000005BC_0 *arg0, s32 arg1, s32 arg2);
void func_000005D4(M2C_UNK **arg0);
void func_000005E4(M2C_UNK **arg0);
void func_000005F4(M2C_UNK **arg0);
void func_0000061C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0000063C(void);
void func_00000674(struct Unk_func_00000674_0 *arg0);
void func_000006AC(struct Unk_func_000006AC_0 *arg0);
M2C_UNK func_000006C8(M2C_UNK, M2C_UNK);
void func_00000750(void);
void func_00000770(void);
void func_00000774(void);
s32 func_00000790(s32);
void func_00000790_v330(void);
void func_00000790_v340(void);
void func_00000790_v350(void);
void func_00000790_v351(void);
void func_00000790_v352(void);
s32 func_000007C0(s32);
s32 func_000007F0(s32, s32);
void func_0000088C(void);
s32 func_000008C4(s32 arg0, struct Unk_func_000008C4_1 *arg1);
void func_00000944(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_00000F18(s32 arg0);
void func_00001120(struct Unk_func_00001120_0 *arg0);
void func_00001BBC(s32 arg0, void *arg1);
s32 func_00001CFC(s32 arg0, s32 arg1);
M2C_UNK func_00001D4C(s32, s32, s32);
s32 func_00001E18(s32, s32, s32);
void func_00001ECC(s32 arg0, s32 arg1);
M2C_UNK func_00001F1C(s32, s32, s32);
void func_00002100(M2C_UNK **arg0);
void func_00002128(void *arg0);
void func_00002150(void *arg0);
M2C_UNK func_000021C8(void *, s32);
M2C_UNK func_000026C0(s32);
s32 *func_00002760(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0000292C(M2C_UNK, M2C_UNK);
void func_00002A3C(s32 arg0);
void func_00002A68(s32 arg0);
M2C_UNK func_00002C24(...);
void func_00002FC0(void);
M2C_UNK func_00002FDC(s32);
void func_00002FF8(void);
M2C_UNK func_00003014(...);
void func_000030DC(void);
s32 *func_00003208(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_00003240(...);
void func_00003298(s32 *arg0);
M2C_UNK func_000032C4(...);
M2C_UNK func_000032F0(...);
void func_00003370(void *arg0);
void func_00003618(void *arg0);
s32 func_00003738(M2C_UNK, M2C_UNK);
void func_000039A0(void *arg0, void *arg1);
void func_000039BC(void *arg0, void *arg1);
void func_000039D8(void *arg0, void *arg1, void *arg2);
void func_000039F4(void *arg0, void *arg1, u32 arg2);
void func_00003A10(void *arg0, void *arg1);
s32 func_00003A2C(s32);
void func_00003E74(M2C_UNK **arg0);
void func_00003EB4(M2C_UNK **arg0);
void func_00003EF4(M2C_UNK **arg0);
M2C_UNK func_00004100(...);
void func_00004294(void *arg0);
void func_000042DC(void *arg0);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
M2C_UNK sceCccUTF8toUTF16(s32, s32, s32);
M2C_UNK sceHtmlViewerHelper_05E0C3D4(M2C_UNK);
M2C_UNK sceHtmlViewerHelper_4FA8ECCA(...);
M2C_UNK sceHtmlViewerHelper_B1B946C4(...);
M2C_UNK sceHtmlViewerHelper_C92C71B7(...);
s32 sceHtmlViewerHelper_E26BCED1(s32, s32, s32, s32, s32, s32);
M2C_UNK sceHtmlViewerHelper_F27998C2(s32);
s32 sceHttpAbortRequest(s32);
s32 sceHttpDeleteConnection(s32);
s32 sceHttpDeleteRequest(s32);
s32 sceHttpDeleteTemplate(s32);
s32 sceHttpGetContentLength(s32, void *);
s32 sceHttpGetNetworkPspError(s32, void *);
s32 sceHttpGetStatusCode(s32, void *);
s32 sceHttpReadData(s32, void *, u32);
s32 sceHttpsGetSslError(s32, void *, void *);
s32 sceKernelDeleteSema(s32);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(s32);
s32 sce_paf_private_malloc(s32);
s32 sce_paf_private_strlen(s32);
M2C_UNK sce_paf_private_swprintf(s32, s32, s32, M2C_UNK);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#endif
