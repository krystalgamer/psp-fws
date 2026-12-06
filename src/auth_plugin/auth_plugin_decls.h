#ifndef AUTH_PLUGIN_DECLS_H
#define AUTH_PLUGIN_DECLS_H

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
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
namespace paf {
class PhHandler {
public:
    int KillTimerCB(int id);
};
}
}
#if FW_VERSION == 100
/* the module's instances of paf::SurfaceRCPtr<paf::Surface> (explicit specializations) */
extern "C++" {
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
}
#endif
#endif

/* interface 1 of the system plugin view (function table) */
typedef struct AuthSysIface {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} AuthSysIface;

#ifdef __cplusplus
/* a 3-float position (12 bytes) */
class AuthVec3 {
public:
    float x, y, z;
};
#endif

struct Unk_D_00002D50 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
};

#ifdef __cplusplus
extern "C" {
s32 sce_paf_private_strcmp(const char *a, const char *b);
}
/* a string-like buffer (empty = the PRX_ZERO sentinel), real name unknown */
extern "C" char PRX_ZERO;
/* the (empty) allocator of the string class (as in osk/netconf's VWStr) */
class AuthAlloc {
public:
    ~AuthAlloc() {}
};
class VStr {
public:
    VStr(const char *s, const AuthAlloc &a = AuthAlloc()) : buf(&PRX_ZERO), len(0) {
        *this = s;
    }
    ~VStr();
    char *buf;
    s32 len;
    AuthAlloc alloc;
    VStr &operator=(const char *s);
    VStr &Assign(const char *s, s32 n);
    VStr &Erase(u32 pos, u32 n) __asm__("func_00001564");
    bool operator==(const VStr &o) const {
        return buf[0] == o.buf[0] && sce_paf_private_strcmp(buf, o.buf) == 0;
    }
};
#endif

#ifdef __cplusplus
extern "C" {
extern char PRX_ZERO;
}
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    VWStr() : buf((u16 *) &PRX_ZERO), len(0) {}
    VWStr(const u16 *s) : buf((u16 *) &PRX_ZERO), len(0) {
        *this = s;
    }
    ~VWStr();
    u16 *buf;
    s32 len;
    VWStr &operator=(const u16 *s);
    VWStr &Assign(const u16 *s, s32 n);
};
#endif

#ifdef __cplusplus
enum Locale {};
extern "C++" {
namespace vsh {
    const wchar_t *GetString_Back(Locale locale);
    const wchar_t *GetString_Enter(Locale locale);
    VWStr SetButtonNavigationString_Back(const wchar_t *s);
    VWStr SetButtonNavigationString_Enter(const wchar_t *s);
class MessageDialog {
public:
    paf::PhWidget *GetBasePlane();
};
}
namespace paf {
class PhSText;
/* a digit spinner (password entry) */
class PhNumSpin : public PhWidget {
public:
    PhNumSpin(PhWidget *parent, PhAppear *appear);

    u8 unk4[0x344 - sizeof(paf::PhWidget)];
    s32 value; /* 0x344 (1.00) */
    u8 unk348[0x710 - 0x348];
    int Create(int a, int b, bool c, int d, PhSText **texts, const int *values);
};
class PhLabelText : public PhWidget {
public:
    PhLabelText(PhWidget *parent, PhAppear *appear);

    u8 unk4[0x330 - sizeof(paf::PhWidget)];
};
class PhScene : public PhWidget {
public:
    static const char *WidgetType();

#if FW_VERSION != 100
    u8 unk4[0x1D0 - sizeof(paf::PhWidget)];
    s32 unk1D0; /* 0x1D0: handed to the dialog */
#endif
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

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct AuthAlloc AuthAlloc;
typedef struct AuthVec3 AuthVec3;
typedef struct MessageDialog MessageDialog;
typedef struct PhHandler PhHandler;
typedef struct PhLabelText PhLabelText;
typedef struct PhNumSpin PhNumSpin;
typedef struct PhScene PhScene;
typedef struct VStr VStr;
typedef struct VWStr VWStr;
struct AuthAlloc {
    void *vptr;
};
struct AuthVec3 {
    void *vptr;
};
struct MessageDialog {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhLabelText {
    void *vptr;
};
struct PhNumSpin {
    void *vptr;
};
struct PhScene {
    void *vptr;
    u8 pad4[0x1CC];
    s32 unk1D0;
};
struct VStr {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern const char D_00001C88[];
extern M2C_UNK D_00001D38;
extern const char D_00001DD0[];
extern s32 D_00001E18;
extern const paf::EventFunctionEntry D_00001E1C[];
extern u8 D_00001E58[];
extern paf::View *D_00001E8C;
extern paf::View *D_00001E90; /* the system plugin view */
extern paf::PhScene *D_00001E94;
extern VStr D_00001E98;
extern VStr D_00001EA4;
extern void (*D_00001EB0)(s32 result, void *arg); /* the caller's completion callback */
extern void *D_00001EB4;
extern s32 D_00001EB8; /* the focused password digit (0..3) */
extern vsh::MessageDialog *D_00001EBC;
extern paf::PhLabelText *D_00001EC0[4];
extern paf::PhNumSpin *D_00001ED0[4];
extern func_ptr D_00002A70[];
extern void *D_00002A80[]; /* __JCR_LIST__ */
extern char D_00002A84[]; /* __EH_FRAME_BEGIN__ */
extern const char D_00002AE0[]; /* "auth_dialog" */
extern const char D_00002AEC[]; /* "" */
extern func_ptr *D_00002C34; /* crtstuff p = __DTOR_LIST__ + 1 */
extern M2C_UNK D_00002C4C;
extern u8 D_00002C60; /* crtstuff completed */
extern char D_00002C64[]; /* crtstuff frame_dummy object */
extern s32 D_00002C7C;
extern M2C_UNK D_00002C88;
extern M2C_UNK D_00002C94;
extern struct Unk_D_00002D50 *D_00002D50;
extern void *D_000032D8;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
void func_0000015C(s32 result);
void func_00000238(void);
void func_0000045C(AuthVec3 base);
s32 func_000004B0(s32);
void func_00000574(void);
void func_000005B0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000005B8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000005C0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00000670(void);
void func_00000758(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00000924(paf::PhScene *scene);
void func_0000098C(void);
void func_000009BC(s32 cancel, s32 plane);
void func_00001034(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00001168(void);
void func_00001170(paf::PhWidget *w);
void func_0000127C(void);
void func_00001340(void);
void func_00001348(void);
void func_00001454(void);
void func_00001474(void);
M2C_UNK func_000018E0(...);
void func_00001CFC(void);
void func_00001D7C(void);
void func_00001DB8(void);
void func_00001DE8(void);
void func_00001DF4(s32 id, void (*cb)(s32 result, void *arg), void *arg, s32 unused);
void func_00001EBC(paf::View *view);
void func_00002058(s32 arg0);
M2C_UNK func_0000207C(M2C_UNK, M2C_UNK);
void func_0000218C(void);
void func_000021AC(void);
void func_000021FC(s32 *arg0, s32 arg1);
void func_0000222C(s32 arg0, s32 arg1);
void func_0000227C(s32 arg0, s32 arg1);
void func_00002364(void);
void func_000023A4(s32 *arg0, s32 arg1);
void func_00002444(void);
M2C_UNK func_000024D8(s32, s32, s32);
M2C_UNK func_00002584(s32, s32, s32);
M2C_UNK func_00002638(...);
void func_00002658(void);
M2C_UNK func_000026B0(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 arg2);
s32 sceVshCommonGui_1A6F3382(s32 plane, VWStr *msg, s32 type, void (*cb)(void), s32 arg4, s32 arg5, s32 arg6);
vsh::MessageDialog *sceVshCommonGui_A06734FF(s32 plane, VWStr *msg, s32 type, void (*cb)(s32, s32), s32 a4, s32 a5, void (*draw)(AuthVec3), s32 a7, float f);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *p, s32 c, u32 n);
s32 sce_paf_private_snprintf(char *buf, u32 n, const char *fmt, ...);
s32 sce_paf_private_strcmp(const char *a, const char *b);
s32 sce_paf_private_strlen(const char *s);
s32 sce_paf_private_wcslen(const u16 *s);
s32 vshRegSysconfGetAuthPassword(char *pw);

#ifdef __cplusplus
}
#endif

#endif
