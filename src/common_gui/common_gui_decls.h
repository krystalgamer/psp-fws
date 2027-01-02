#ifndef COMMON_GUI_DECLS_H
#define COMMON_GUI_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct CgIfaceOps {
    u8 pad0[0x3C];
#if FW_VERSION < 102
    M2C_UNK (*op3C)();
#else
    void (*op3C)(bool anim);
#endif
    s32 (*op40)();
    u8 pad44[0xC];
    M2C_UNK (*op50)();
    M2C_UNK (*op54)();
    u8 pad58[0x14];
    M2C_UNK (*op6C)();
} CgIfaceOps;

typedef struct CgObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[8];
    s32 unk24;
    u8 pad28[0x5C];
    void *widget84;
    u8 pad88[0x148];
    s32 plane1D0;
} CgObj;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
/* refcounted resource base */
class MiconPointee {
public:
    void AddRef();
    void Release();
};
class MovieResource : public MiconPointee {
public:
    u8 unk0[0x10];
    u32 size;   /* 0x10 (as in MusicResource) */
};
class MusicResource : public MiconPointee {
public:
    u8 unk0[0x10];
    u32 size;   /* 0x10 */
};
/* paf's smart pointer for MiconPointee-derived resources */
template <class T> class MiconRCPtr {
public:
    MiconRCPtr(T *p = 0);
    ~MiconRCPtr() {
        if (ptr != 0) {
            ptr->Release();
        }
    }
    void AddRef();

    T *ptr;
};
/* a cross-media-bar item */
class PhMicon : public PhWidget {
public:
    PhMicon(PhWidget *parent, PhAppear *appear);
    int GetMovie(MiconRCPtr<MovieResource> &movie) const;
    int GetMusic(MiconRCPtr<MusicResource> &music) const;
    int IsPlaying(int a) const;
    int Play();
    int Stop();
    int SetMovie(MiconRCPtr<MovieResource> const &movie);
    int SetChannels(int n);
    int SetMusic(MiconRCPtr<MusicResource> const &music);
    void SetRepeat(int n);
    void SetVolume(float v);

    u8 unk4[0x330 - sizeof(paf::PhWidget)];
};
#if FW_VERSION <= 152
/* this module's template instances (common_gui_00164C) */
template <> MiconRCPtr<MovieResource>::MiconRCPtr(MovieResource *p);
template <> MiconRCPtr<MusicResource>::MiconRCPtr(MusicResource *p);
template <> void MiconRCPtr<MovieResource>::AddRef();
template <> void MiconRCPtr<MusicResource>::AddRef();
template <> SurfaceRCPtr<Surface>::SurfaceRCPtr(Surface *p);
#endif
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhModel : public PhWidget {
public:
    PhModel(PhWidget *parent, PhAppear *appear);
    int SetModel(void *model, int a);
    void SetCurrentMotion(int motion, float t);
    int SetFrameRepeat(int n);
    int GetCurrentMotion() const;
    float GetFrame() const;
    int SetFrameRate(float rate);
    int SetFrame(float frame);

    u8 unk4[0x340 - sizeof(paf::PhWidget)];
};
}
}
#endif

#ifdef __cplusplus
#if FW_VERSION <= 152
/* this module's SurfaceRCPtr<Surface> template instances (defined in common_gui_000438/0016E8) */
extern "C++" {
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
}
#endif
#endif

#ifdef __cplusplus
extern "C" {
extern char PRX_ZERO;
}
/* the wide string (empty = the PRX_ZERO sentinel); assignment is func_00000438 here */
/* the (empty) allocator the string ctors take by default. Its user-declared destructor makes the
   default-argument temporary take a 16-byte stack slot (the "extra frame slot" of 1.00 code) */
class VAlloc {
public:
    ~VAlloc() {}
};
class VWStr {
public:
    VWStr(const wchar_t *s, const VAlloc &a = VAlloc()) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        *this = (const u16 *) s;
    }
    ~VWStr();
    VWStr &operator=(const u16 *s);
    VWStr &Assign(const u16 *s, s32 n);

    u16 *buf;   /* 16-bit characters (the compiler's wchar_t is 32-bit) */
    s32 len;
    s32 unk8;
};
#endif

#ifdef __cplusplus
namespace paf {
class Framework {
public:
    static Framework *Instance();

    u8 unk0[0x90];
    s32 unk90;      /* 0x90 (1.00): non-zero selects the second list item height */
};
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    void BusyIcon_Inc();
    void BusyIcon_Dec();
    void GetString_Enter();
    void GetString_Back();
    void GetString_Option();
    void GetString_Cancel();
    void GetString_OK();
#if FW_VERSION < 102
    void Infobar_Close();
#else
    void Infobar_Close(bool anim);
#endif
    int ShowButtonNavigation_Enter(bool show);
    int ShowButtonNavigation_Back(bool show);
    int ShowButtonNavigation_Option(bool show);
    int Infobar_IsOpened();
    VWStr SetButtonNavigationString_Enter(const wchar_t *s);
    VWStr SetButtonNavigationString_Back(const wchar_t *s);
    VWStr SetButtonNavigationString_Option(const wchar_t *s);
}
}
#if FW_VERSION < 260
enum Locale {};
extern "C++" {
namespace vsh {
    const wchar_t *GetString_Enter(Locale locale);
    const wchar_t *GetString_Back(Locale locale);
    const wchar_t *GetString_Option(Locale locale);
}
}
#endif
#endif

#ifdef __cplusplus
/* message dialog context: the paf box and the user callbacks */
/* the state of an open message dialog; closing it can switch a view's page (activate one, close another) */
class CgDialogCtx {
public:
    CgDialogCtx(void (*done)(s32 result, s32 arg), paf::View *view, const char *close, const char *activate, s32 arg);
    ~CgDialogCtx();

    paf::MessageBox *box;
    void (*done)(s32 result, s32 arg);
    void (*space)(paf::MessageBox::SpaceInfo *info, s32 arg);
#if FW_VERSION >= 102
    void (*term)(s32 arg);      /* called when the dialog is gone */
#endif
    s32 arg;
#if FW_VERSION >= 102
    s32 termArg;
#endif
    paf::View *view;
    const char *close;
    const char *activate;
};
#endif

#ifdef __cplusplus
struct CgTextBox {
    u8 unk0[0x10];
    paf::PhWidget *text;    /* 0x10 */
};
#endif

#ifdef __cplusplus
struct CgProgressTex {
    paf::SurfaceRCPtr<paf::Surface> base;     /* 0x0 */
    paf::SurfaceRCPtr<paf::Surface> shadow;   /* 0x4 */
    paf::SurfaceRCPtr<paf::Surface> slider;   /* 0x8 */
    VWStr unit;                               /* 0xC */
};
#endif

/* interface 1 of the "system_plugin" view (function table) */
typedef struct CgSysIface {
    void *unk0[4];
    void (*unk10)(float *r, float *g, float *b, s32 a);  /* theme color */
    void (*unk14)(float *r, float *g, float *b, s32 a);
    void *unk18[7];
    void (*unk34)(s32 a, float f);  /* option menu shown (0) / hidden (1) */
    void *unk38[2];
    int (*unk40)(void);         /* infobar opened? */
    void *unk44[9];
    int (*unk68)(bool show);    /* button navigation: enter */
    int (*unk6C)(bool show);    /* back */
    int (*unk70)(bool show);    /* option */
#ifdef __cplusplus
    VWStr (*unk74)(const wchar_t *s);   /* button navigation strings: enter */
    VWStr (*unk78)(const wchar_t *s);   /* back */
    VWStr (*unk7C)(const wchar_t *s);   /* option */
#if FW_VERSION == 102
    void *unk80[11];
#else
    void *unk80[10];
#endif
    int (*unkA8)(int);
#endif
} CgSysIface;

#ifdef __cplusplus
/* a text with its focus texture */
struct CgTextItem {
    VWStr text;
    paf::SurfaceRCPtr<paf::Surface> tex;  /* 0xC */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000037F0 is data (vptr = label - 8 + 8) */
class Class_000037F0 {
public:
    virtual ~Class_000037F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000037F0_2 is data (vptr = label - 8 + 8) */
class Class_000037F0_2 {
public:
    virtual ~Class_000037F0_2();
};
#endif

#ifdef __cplusplus
#if FW_VERSION >= 201
/* vtable _ZTV14Class_00008148 is data (vptr = label - 8 + 8) */
class Class_00008148 {
public:
    virtual ~Class_00008148();
};
#endif
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(const vec4 &);
};
class PhXmList {
public:
    void UpdateLabelColor();
};
}
namespace vsh {
/* a content information panel (layout checked for 1.00 only) */
class ContentInfo {
public:
#if FW_VERSION < 150
    ContentInfo(paf::PhWidget *parent, void *model, int type);
#else
    ContentInfo(paf::PhWidget *parent, void *model, int type, paf::PhXmList *list);
#endif
#if FW_VERSION >= 102
    ContentInfo(int type, paf::PhWidget *bg, paf::PhWidget *parent);
    void SetType(int type, void *);
    void Full(float t1, float t2);
    void Half(float t1, float t2);
#endif
    ~ContentInfo();
    void Show(float a, float b);
    void InitPos();
    void Home(float t1, float t2);
    void Menu(float t1, float t2);
    void Info(float t1, float t2);
    void Delete(float t1, float t2);
    void Hide(float t1, float t2);
    void DeleteMotion(float t1, float t2);
    void SetOnplayFunc(void (*fn)(void *), void *arg);
    int SetMusic(const paf::MiconRCPtr<paf::MusicResource> &music);
    int SetMovie(const paf::MiconRCPtr<paf::MovieResource> &movie, bool b);
    int SetTexture(const paf::SurfaceRCPtr<paf::Surface> &tex, int type);
    int SetAnimIcon(const paf::SurfaceRCPtr<paf::Surface> &a, const paf::SurfaceRCPtr<paf::Surface> &b);
    int PlayAnimIcon(bool play);
    bool HasTexture();
    void SetDarkShadow();
    void SetLightShadow();

    paf::PhWidget *unk0;   /* parent */
    paf::PhWidget *unk4;
    paf::PhWidget *unk8;
    paf::PhWidget *unkC;
    paf::PhXmItem *unk10;
    paf::PhModel *unk14;
    paf::PhMicon *unk18;
    void (*unk1C)(void *arg);
    void *unk20;
#if FW_VERSION >= 150
    paf::PhXmList *xmList24;
#endif
    s32 unk24;
    s32 unk28;
    bool unk2C; /* shown */
#if FW_VERSION >= 150
    u8 pad31[0xF];  /* the vectors are 16-byte aligned */
#endif
    vec4 unk30; /* icon position */
    vec4 unk40;
    vec4 unk50;
};
}
}
#endif

struct Unk_func_000008A8_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000008C8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};

struct Unk_func_000008F0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};

struct Unk_func_00000EFC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00000F6C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_sceVshCommonGui_80271F41_temp_v0_2 {
    u8 pad0[0x6C];
    M2C_UNK (*unk6C)();
};

struct Unk_sceVshCommonGui_88F5E3A8_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
};

struct Unk_sceVshCommonGui_ACFE7BE7_temp_a0 {
    u8 pad0[0x84];
    s32 unk84;
};

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Class_000037F0 Class_000037F0;
typedef struct Class_000037F0_2 Class_000037F0_2;
typedef struct Class_00008148 Class_00008148;
typedef struct ContentInfo ContentInfo;
typedef struct Framework Framework;
typedef struct MiconPointee MiconPointee;
typedef struct MovieResource MovieResource;
typedef struct MusicResource MusicResource;
typedef struct PhList PhList;
typedef struct PhMenuList PhMenuList;
typedef struct PhMicon PhMicon;
typedef struct PhModel PhModel;
typedef struct PhPlane PhPlane;
typedef struct PhXmItem PhXmItem;
typedef struct VAlloc VAlloc;
typedef struct VWStr VWStr;
struct Class_000037F0 {
    void *vptr;
};
struct Class_000037F0_2 {
    void *vptr;
};
struct Class_00008148 {
    void *vptr;
};
struct MiconPointee {
    void *vptr;
};
struct MovieResource {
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
struct PhPlane {
    void *vptr;
};
struct PhXmItem {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VWStr {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
#endif

extern func_ptr D_00003234[];
extern char D_00003250[];
extern const wchar_t D_00003260[];
extern s32 D_00003264;
#if FW_VERSION < 260
extern const wchar_t D_00003284[];
#endif
extern char D_00003314[];
extern char D_00003324[];
extern char D_00003438[];
extern const char D_00003454[];
extern const float D_00003768[];
extern const float D_00003798;
extern const float D_0000379C;
extern const float D_000037A0;
extern const float D_000037A4;
extern const float D_000037A8;
extern const float D_000037AC;
extern M2C_UNK D_000037F0;
extern M2C_UNK D_00003920;
#ifdef __cplusplus
extern paf::PhWidget *D_00003934;
#endif
extern char D_0000393C[];
extern paf::PhList *D_00003B00;
extern paf::PhList *D_00003B04;
extern s32 D_00004344;
extern s32 D_00004390;
extern s32 D_00004394;
extern const char D_00006080[];
extern const char D_0000608C[];
extern const char D_000060C8[];
extern const char D_0000614C[];
extern const float D_000061A0;
extern const float D_000061A4;
extern const float D_000061A8;
extern const float D_000061AC;
extern const float D_000061B0;
extern const float D_000061B4;
extern void *D_00006228[];
extern void *D_00006294[];
extern s32 D_00006300;
extern void *D_00007FD8[];
#if FW_VERSION < 150 || FW_VERSION >= 200
extern void *D_00008044[];
#endif
extern s32 D_000080B0;
extern void *D_00007FF8[];
extern void *D_00008064[];
extern s32 D_000080D0;
extern void *D_00008168[];
extern void *D_000081D4[];
extern s32 D_00008240;
#ifdef __cplusplus
extern vec4 D_00006330[2][3];
#endif
#ifdef __cplusplus
extern vec4 D_00006390[2][3];
#endif
#ifdef __cplusplus
extern vec4 D_000063F0[2][4];
#endif
#ifdef __cplusplus
extern vec4 D_00006470[2][4];
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_000064F4;
#endif
extern s32 D_00006538;
#ifdef __cplusplus
extern paf::PhList *D_0000653C;
#endif
#ifdef __cplusplus
extern paf::PhList *D_00006540;
#endif
extern s32 D_00006544;
extern M2C_UNK D_00008148;
extern s32 D_0000826C;
extern s32 D_000082A0;
#ifdef __cplusplus
extern paf::PhWidget *D_00008284;
extern paf::PhWidget *D_000082B8;
extern paf::PhWidget *D_000082D8;
extern paf::PhList *D_000082CC;
extern paf::PhList *D_000082D0;
#endif
extern s32 D_000082C8;
extern s32 D_000082D4;
extern s32 D_000082FC;
extern s32 D_00008308;
extern s32 D_0000831C;
extern s32 D_00008328;


M2C_UNK func_00000000(...);
#if FW_VERSION < 260
const wchar_t *func_000005CC(const char *name, Locale locale);
#else
s32 func_000005CC(s32);
#endif
void func_0000061C(void);
void func_0000063C(void);
void func_000006DC(void);
#if FW_VERSION < 201
void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o);
#else
void func_00000888(void **arg0, void **arg1);
#endif
void func_000008A8(void **arg0);
void func_000008C8(struct Unk_func_000008C8_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_000008F0(struct Unk_func_000008F0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_00000AC8(s32 type, CgTextItem *item);
void func_00000BE4(CgProgressTex *p);
void func_00000D4C(s32 kind);
void func_00000E24(s32 result, CgDialogCtx *ctx);
void func_00000E54(CgDialogCtx *ctx);
void func_00000EB4(CgDialogCtx *ctx);
void func_00000EFC(struct Unk_func_00000EFC_0 *arg0, s32 arg1);
void func_00000F04(paf::PhWidget *w, s32 a1, s32 a2, CgDialogCtx *ctx);
void func_00000F4C(void *arg0, s32 arg1);
void func_00000F6C(struct Unk_func_00000F6C_0 *arg0, s32 arg1);
s32 func_00001100(s32 plane, s32 a1, s32 a2, s32 msg, s32 type, s32 cb, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, float f);
void func_000017BC(void);
void func_000017C4(void);
void func_000017CC(void);
#ifdef __cplusplus
void func_000018B0(vsh::ContentInfo *info);
#endif
#ifdef __cplusplus
void func_00001C78(paf::PhMicon *micon, s32 a, vsh::ContentInfo *info);
#endif
void func_0000295C(paf::PhWidget *w, paf::PhTimer *t, int n, paf::View *view);
#if FW_VERSION <= 152 && defined(__cplusplus)
void func_00002988(paf::PhWidget *w, paf::PhEvent *e, paf::View *view);
#endif
void func_00002C7C(s32 initialize, s32 priority);
void func_00002CE8(void);
void func_00002D08(void);
void func_00002D28(M2C_UNK **arg0);
void func_00002D38(M2C_UNK **arg0);
void func_00002D60(void);
M2C_UNK func_00002DB8(...);
#ifdef __cplusplus
void func_00002DC0(vsh::ContentInfo *info, const vec4 &v, float t1, float t2);
#endif
#ifdef __cplusplus
void func_00002F78(paf::PhWidget *w, paf::PhTimer *t, int n, vsh::ContentInfo *info);
#endif
#ifdef __cplusplus
s32 func_00003028(vsh::ContentInfo *info, void *model);
#endif
#if FW_VERSION != 100
void func_00003508(void **arg0, void *arg1);
#endif
#if FW_VERSION != 100
void func_00003528(s32 *arg0, s32 arg1);
#endif
#if FW_VERSION != 100
void func_00003548(s32 *arg0, s32 arg1);
#endif
#if FW_VERSION != 100
s32 func_00003588(s32);
#endif
#if FW_VERSION != 100
s32 func_000035B8(s32);
#endif
bool func_00003A50(s32 type);
CgDialogCtx *func_000041C4(s32 plane, s32 msg, s32 done, s32 arg);
void func_000044F8(void);
void func_00005F5C(struct Unk_sceVshCommonGui_88F5E3A8_0 *arg0, s32 arg1, s32 arg2);
s32 *func_00006DB8(void);
void func_000071EC(void);
void func_000071F0(void);
void func_0000720C(M2C_UNK **arg0);
void func_00007210(M2C_UNK **arg0);
void func_0000721C(M2C_UNK **arg0);
void func_00007220(M2C_UNK **arg0);
void func_000072AC(void);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK scePaf_4208F869(s32);
M2C_UNK scePaf_6615D1B8(s32);
void scePaf_6741C662(paf::MessageBox *box, float x, float y);
paf::MessageBox *scePaf_6840D208(s32 plane, s32 msg, s32 a2, s32 a3, void *done, void *table, void *close, void *space, void *ctx, float f);
M2C_UNK scePaf_6C3BBB68(s32);
M2C_UNK scePaf_7C960C90(s32);
M2C_UNK scePaf_9ADF22F7(s32);
#if FW_VERSION < 260
const wchar_t *scePaf_BB3CBD19(paf::View *view, const char *name, Locale locale);
#endif
M2C_UNK scePaf_D88ADD11(s32);
M2C_UNK scePaf_FA05BF7B(s32);
M2C_UNK scePaf_FE575092(s32);
void sceVshCommonGui_00FBD201(void);
void sceVshCommonGui_0131C97D(s32 *arg0);
s32 sceVshCommonGui_1A6F3382(s32 plane, s32 msg, s32 type, s32 cb, s32 a4, s32 a5, s32 a6);
void sceVshCommonGui_25AC25C0(void);
void sceVshCommonGui_30FA68C3(void);
s32 sceVshCommonGui_37296C55(void **arg0);
void sceVshCommonGui_3E737100(void);
void sceVshCommonGui_450F3CF0(s32 *arg0);
#if FW_VERSION < 260
const wchar_t *sceVshCommonGui_473110B6(Locale locale);
#endif
void sceVshCommonGui_5C700F6F(void);
void sceVshCommonGui_68778E5A(void);
void sceVshCommonGui_6BC16C05(void);
void sceVshCommonGui_6F4C9FDB(void);
void sceVshCommonGui_77812115(s32 *arg0);
void sceVshCommonGui_82535BC4(s32 *arg0);
void sceVshCommonGui_87B1CFE5(s32 *arg0);
void sceVshCommonGui_8F414E35(paf::MessageBox **arg0);
void sceVshCommonGui_9F196654(s32 *arg0);
void sceVshCommonGui_9F41313E(CgObj *arg0, s32 arg1, s32 arg2);
s32 sceVshCommonGui_A06734FF(s32 plane, s32 msg, s32 type, s32 cb, s32 a4, s32 a5, s32 a6, s32 a7, float f);
s32 sceVshCommonGui_B97EAE7A(CgTextBox *box, const void *text, s32 kind);
s32 sceVshCommonGui_C1660004(void);
void sceVshCommonGui_C9529428(void);
#if FW_VERSION < 260
const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale);
#endif
s32 sceVshCommonGui_D27E08EE(paf::View *view, const char *page, s32 msg, s32 type, s32 cb, s32 a5, s32 a6, s32 a7, s32 a8);
void sceVshCommonGui_DDDE22B1(s32 *arg0);
void sceVshCommonGui_E9B8D6AB(void);
M2C_UNK *sceVshCommonGui_EBB7B7DE(void);
void sceVshCommonGui_EC899EBE(void);
CgDialogCtx *sceVshCommonGui_FE305D6D(s32 plane, s32 msg, s32 pos, s32 done, s32 arg);
void sce_paf_private_free2(void *p);
void *sce_paf_private_malloc2(u32 size);
void *sce_paf_private_memcpy(void *dst, const void *src, u32 n);
int sce_paf_private_printf(const char *fmt, ...);
int sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(char *dst, const char *src);
s32 sce_paf_private_wcslen(const u16 *s);

#ifdef __cplusplus
}
#endif

#endif
