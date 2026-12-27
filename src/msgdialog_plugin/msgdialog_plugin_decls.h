#ifndef MSGDIALOG_PLUGIN_DECLS_H
#define MSGDIALOG_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int GetString_Back();
    int GetString_Enter();
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
}
enum Locale {};
extern "C++" {
namespace vsh {
    int GetString_Back(Locale);
    int GetString_Enter(Locale);
}
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif

/* the caller's message dialog parameters (D_00001310) */
typedef struct MsgDialogParam {
    s32 size;
    u8 unk4[0x18];
    s32 state;                  /* 0x1C */
    u8 unk20[0x10];
    s32 result;
    s32 mode;
    s32 errorValue;
    char msg[512];
#if FW_VERSION >= 150
    s32 options;                /* 0x23C */
    s32 buttonPressed;          /* 0x240 */
#endif
} MsgDialogParam;
typedef struct MsgDialogPlugin {
    u8 unk0[0x1D0];
    s32 unk1D0;
#ifdef __cplusplus
    void Show();
#endif
} MsgDialogPlugin;

/* error code -> message tables (copied to the stack by func_000009E0) */
typedef struct MsgErrCodes {
    s32 code[12];
} MsgErrCodes;
typedef struct MsgErrMsgs {
    const char *msg[14];
} MsgErrMsgs;
typedef struct MsgNetErrMsgs {
#if FW_VERSION < 103
    const char *msg[7];
#else
    const char *msg[9];
#endif
} MsgNetErrMsgs;

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00000414 {
public:
    char *buf;
    ~Str_00000414();
};
#endif
#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
extern char PRX_ZERO;
class Str_00000E88 {
public:
    char *buf;
    s32 len;
    Str_00000E88() : buf((char *) &PRX_ZERO), len(0) {}
    ~Str_00000E88();
};
#endif

/* interface 1 of the "system_plugin" view */
typedef struct SysPluginIface {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} SysPluginIface;

#ifdef __cplusplus
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr &Assign(const u16 *s, s32 n);
};
#endif

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct MsgArg MsgArg;
typedef struct Str_00000414 Str_00000414;
typedef struct Str_00000E88 Str_00000E88;
typedef struct VWStr VWStr;
struct MsgArg {
    void *vptr;
    u8 pad4[0x8];
    u8 unkC[0x14];
};
struct Str_00000414 {
    void *vptr;
};
struct Str_00000E88 {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern func_ptr D_000012A8[];
extern const paf::EventFunctionEntry D_000012A8_v100[];
extern void *D_000012B4[]; /* __JCR_LIST__ */
extern char D_000012B8[]; /* __EH_FRAME_BEGIN__ */
extern u8 D_000012CC[];
extern const char D_000012F0[];
extern MsgDialogParam *D_00001310;
extern s32 D_00001314;
#if FW_VERSION == 150 || FW_VERSION == 152
extern s32 D_0000150C;
#endif
extern const MsgErrCodes D_00001324;
extern const MsgErrMsgs D_000017B4;
extern const MsgNetErrMsgs D_000019AC;
extern const u16 D_000019E0[];
extern func_ptr *D_000019F4; /* crtstuff p = __DTOR_LIST__ + 1 */
extern M2C_UNK D_00001A2C;
extern u8 D_00001A40; /* crtstuff completed */
extern char D_00001A44[]; /* crtstuff frame_dummy object */
#ifdef __cplusplus
extern paf::View *D_00001A5C;
#else
extern s32 D_00001A5C;
#endif
extern s8 D_00001A68;
extern paf::View *D_00001A6C;
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
void func_0000015C(void);
void func_000001AC(void);
s32 func_000001E4(void);
u8 func_00000238(void);
void func_00000244(paf::View *view);
void func_000002E8(paf::View *view);
void func_00000384(void);
void func_000003C8(void);
void func_000003F0(paf::Module *arg0);
s32 func_00000444(s32 src, s32 unused, u16 *dst, s32 size);
s32 func_000004C4(s32 a, s32 b);
s32 func_000005F4(s32 code, s32 out);
void func_00000998(void);
void func_00000984(s32 arg0, s32 arg1);
void func_000009B4(s32 button, s32 arg1);
s32 func_000009E0(s32 code, s32 out);
void func_00000ADC(s32 arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00000B68(VWStr *arg0, s32 arg1);
#else
s32 func_00000B68(s32 arg0, s32 arg1);
#endif
#ifdef __cplusplus
s32 func_00000B98(paf::PhWidget *w);
#else
s32 func_00000B98(s32 w);
#endif
void func_00000BC8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00000BE4(void);
void func_00000C0C(void);
M2C_UNK func_00000CC4(...);
s32 func_00000E88(s32);
#ifdef __cplusplus
void func_00000EB8(VWStr *arg0, s32 arg1);
#else
void func_00000EB8(s32 arg0, s32 arg1);
#endif
M2C_UNK func_00000F08(s32, s32, s32);
void func_00000FBC(void);
M2C_UNK func_00001014(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
u32 sceCccDecodeUTF8(const char **str);
void sceCccEncodeUTF16(u16 **dst, u32 code);
s32 scePaf_BB3CBD19(s32 view, char *buf, s32 n);
s32 sceVshCommonGui_1A6F3382(s32 a, Str_00000E88 *str, s32 b, void (*cb)(s32, s32), s32 c, s32 d, MsgDialogPlugin *self);
s32 sceVshCommonUtil_7EEFA381(Str_00000E88 *str, s32 err);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
u32 sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *dst, const char *src, u32 n);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#endif
