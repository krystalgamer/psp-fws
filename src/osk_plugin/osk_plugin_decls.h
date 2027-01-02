#ifndef OSK_PLUGIN_DECLS_H
#define OSK_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct OskEvent {
    u8 pad0[8];
    u8 key;
} OskEvent;

typedef struct OskStack {
    s32 *items;
    u16 count;
    u16 cap;
} OskStack;

typedef struct OskQuad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} OskQuad;

typedef struct OskView {
    u8 pad0[0x1B8];
    void *curPage1B8;
#if FW_VERSION < 103
    u8 pad1BC[0xC];
#elif FW_VERSION < 201
    u8 pad1BC[0x10];
#elif FW_VERSION < 250
    u8 pad1BC[0x14];
#else
    u8 pad1BC[0x1C];
#endif
    void *curPage;
} OskView;

#ifdef __cplusplus
namespace paf { class PhText; }
#endif
typedef struct OskInputBox {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    union {
        s32 unk14;
        u16 unk14_u16;
    };
    u8 unk18[0x1C];
    s32 unk34;
#if FW_VERSION >= 102
    u8 pad38[0x3E4];
#ifdef __cplusplus
    paf::PhText *text;
#else
    void *text;
#endif
    s32 unk420;
#else
    u8 pad38[0x3E0];
#ifdef __cplusplus
    paf::PhText *text;
#else
    void *text;
#endif
    s32 pad41C;
    s32 unk420;
#endif
    u8 pad424[0x4C];
    s32 unk470;
    u8 pad474[8];
    s32 curPos;
    s32 textLen;
    s32 unk484;
    s32 unk488;
} OskInputBox;

/* the analog stick state (1.02+; func_000061FC / func_00006A74 update it): last position and direction */
typedef struct OskAnalog {
    float unk0;
    float x;
    float y;
    s32 dir;
} OskAnalog;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#ifndef PAF_NO_PRAGMA_INTERFACE
#pragma interface
#endif
extern "C" {
#endif

#ifdef __cplusplus
/* checked downcast of a widget expression (NULL if it is not a T); a macro in the original:
   W is evaluated up to three times (test, IsInherit, result) */
#define OSK_WIDGET_CAST(T, W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(T::WidgetType())) ? (T *) (W) : (T *) 0)
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00010920 is data (vptr = label - 8 + 8) */
class Class_00010920 {
public:
    virtual ~Class_00010920();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00010920_2 is data (vptr = label - 8 + 8) */
class Class_00010920_2 {
public:
    virtual ~Class_00010920_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00012220 is data (vptr = label - 8 + 8) */
class Class_00012220 {
public:
    virtual ~Class_00012220();
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class Framework {
public:
    static Framework *Instance();

    u8 unk0[0x90];
    s32 unk90;      /* 0x90 (1.00): the region (0: JP, 1: EN?) */
};
}
/* paf's vec4 scale (the old g++ mangles it as _Zml) */
vec4 operator*(const vec4 &v, float f);
}
#endif

/* class layouts: fields moved by 4 bytes from FW 102 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 102
#define LAYOUT_102_P4 (4)
#else
#define LAYOUT_102_P4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P4 (4)
#else
#define LAYOUT_103_P4 0
#endif

/* class layouts: fields moved by 8 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_P8 (8)
#else
#define LAYOUT_250_P8 0
#endif

/* host callbacks copied by func_00009548 (1.00: hostFuncs, 0x24 bytes); first arg = D_0001D780 */
typedef struct OskHostFuncs {
    void *(*Alloc)(void *ctx, s32 size);                            /* +0x00 */
    void (*Free)(void *ctx, void *p);                               /* +0x04 */
    s32 (*cb08)(void *ctx, const char *s);                          /* +0x08 */
    s32 (*cb0C)(void *ctx, const char *s);                          /* +0x0C */
    void (*cb10)(void *ctx, s32 a);                                 /* +0x10 */
    void (*cb14)(void *ctx);                                        /* +0x14 */
    void (*cb18)(void *ctx, s32 a, s32 b);                          /* +0x18 */
    void (*Convert)(void *ctx, char *dst, s32 size, const char *src); /* +0x1C */
    void (*cb20)(void *ctx, void *a, s32 b, s32 c);                 /* +0x20 */
} OskHostFuncs;
typedef char chk_OskHostFuncs[(sizeof(OskHostFuncs) == 0x24) ? 1 : -1];

/* the input-method object at OskEdit+0x420 (created and freed by paf) */
struct OskIme {
    void (*Reset)(OskIme *self);            /* +0x00 */
    u8 unk04[0x10 - 0x04];
    void (*Put)(OskIme *self, u32 code);    /* +0x10 */
    void (*unk14)(OskIme *self);            /* +0x14 */
    void (*Flush)(OskIme *self);            /* +0x18 */
    u8 unk1C[0x20 - 0x1C];
#if FW_VERSION >= 102
    u8 unk20_102[4];
#endif
    void (*fn20)(OskIme *self);             /* +0x20 */
    void (*fn24)(OskIme *self);             /* +0x24 */
    u8 unk28[0x30 - 0x28];
    void (*fn30)(OskIme *self);             /* +0x30 */
    void (*fn34)(OskIme *self);             /* +0x34 */
    u8 unk38[0x3C - 0x38];
    void (*fn3C)(OskIme *self);             /* +0x3C */
    void (*fn40)(OskIme *self);             /* +0x40 */
    void (*fn44)(OskIme *self);             /* +0x44 */
    void (*fn48)(OskIme *self);             /* +0x48 */
    void (*fn4C)(OskIme *self);             /* +0x4C */
    void (*fn50)(OskIme *self);             /* +0x50 */
    void (*fn54)(OskIme *self);             /* +0x54 */
    void (*Begin)(OskIme *self);            /* +0x58 */
    void (*GetRange)(OskIme *self, void *buf, s32 size, s32 *start, s32 *len); /* +0x5C */
    u8 unk60[0x68 - 0x60];
    s32 (*GetCandidates)(OskIme *self, s32 size, char *buf, s32 *count); /* +0x68 */
    s32 (*Convert)(OskIme *self, s32 size1, void *buf1, s32 *len1, s32 size2, void *buf2, s32 *done, s32 *arg, void *edit); /* +0x6C */
};

/* a key's character list (6 tables of 21 at D_0000F05C, filled at run time) */
typedef struct OskKeyChars {
    s32 count;              /* +0x00 */
#if FW_VERSION >= 102
    s32 first;              /* +0x04: index of the character typed first */
#endif
    const char **chars;     /* +0x04 (1.02+: +0x08): UTF-8 strings */
    const char *unk08;      /* +0x08 */
    s32 altCount;           /* +0x0C */
    const char **alt;       /* +0x10: alternative characters */
    s32 unk14;
} OskKeyChars;

/* key layout table (D_0000D528, 0x50 entries): widget names per key */
typedef struct OskKeyDef {
    u8 index;               /* +0x00 */
    s8 kind;                /* +0x01 */
    char sw[0xC];           /* +0x02 "btnsw_.." */
    char base[0x12];        /* +0x0E "btnbase._.." */
    char fcs[0xC];          /* +0x20 "btnfcs_.." (focus widget) */
} OskKeyDef;
typedef char chk_OskKeyDef[(sizeof(OskKeyDef) == 0x2C) ? 1 : -1];
/* focus-widget name -> kind, sorted for bsearch (D_0000D384, 0x15 entries) */
typedef struct OskKeyKind {
    char name[0xC];         /* +0x00 */
    s32 key;                /* +0x0C: the key code handed to the edit field */
    s8 kind;                /* +0x10 */
    u8 unk11[3];
} OskKeyKind;
typedef char chk_OskKeyKind[(sizeof(OskKeyKind) == 0x14) ? 1 : -1];

/* the input modes (D_0000E408): the keyboard setup handed to func_00009724 and the host */
typedef struct OskModeDef {
    s32 keys;               /* +0x00 */
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
} OskModeDef;

#ifdef __cplusplus
/* key auto-repeat: two widget timers (D_0000F148) */
struct OskRepeat {
    s32 id0;                /* +0x00: first-delay timer id */
    s32 id1;                /* +0x04: repeat timer id */
    float delay0;           /* +0x08 */
    float delay1;           /* +0x0C */
    bool repeating;          /* +0x10 */
    bool active0;            /* +0x11 */
    bool active1;            /* +0x12 */
    paf::PhWidget *w;       /* +0x14 */
    s32 count;              /* +0x18 */
};
#endif

typedef struct OskSegment {
    s16 start;
    s16 len;
} OskSegment;

/* two lists of SJIS (and 1.50+: UTF-16) strings split from double-NUL-terminated sources (func_00009C7C) */
typedef struct OskStrList {
    s32 count;              /* +0x00 */
#if FW_VERSION >= 102
    s32 unk04;              /* +0x04 */
#endif
    const char **items;     /* +0x04 (1.02+: +0x08) */
    const char *src;        /* +0x08 (1.02+: +0x0C) */
    s32 count2;             /* +0x0C (1.02+: +0x10) */
    const char **items2;    /* +0x10 (1.02+: +0x14) */
    const char *src2;       /* +0x14 (1.02+: +0x18) */
#if FW_VERSION >= 150
    const u16 **witems;     /* +0x1C */
    const u16 *wsrc;        /* +0x20 */
    const u16 **witems2;    /* +0x24 */
    const u16 *wsrc2;       /* +0x28 */
#endif
} OskStrList;
#if FW_VERSION >= 150
typedef char chk_OskStrList[(sizeof(OskStrList) == 0x2C) ? 1 : -1];
#elif FW_VERSION >= 102
typedef char chk_OskStrList[(sizeof(OskStrList) == 0x1C) ? 1 : -1];
#else
typedef char chk_OskStrList[(sizeof(OskStrList) == 0x18) ? 1 : -1];
#endif

#ifdef __cplusplus
/* the widgets whose +0x1D0 is their dialog plane (as game/sysconf PhMenuList/PhXmList) */
class OskWidget : public paf::PhWidget {
public:
    const vec4 &GetUnk320() const { return *(const vec4 *) &unk320; }
};
#endif

#ifdef __cplusplus
namespace paf {
/* the font style handed to PhText::SetFontStyle (1.00 osk: three shorts and the size) */
class PhFontStyle {
public:
    s16 unk0;
    s16 unk2;
    s16 unk4;
    float size;     /* +0x08 */
};
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    int ShowButtonNavigation_Option(bool);
}
}
namespace paf {
}
enum Locale {};
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    int GetString_Back(Locale);
    int ShowButtonNavigation_Back(bool);
}
}
#endif

#ifdef __cplusplus
/* the text-input helper object (0x141C bytes, created by func_0000732C, OskEdit::sub) */
struct OskSub {
    u8 enabled;                             /* +0x000 */
#if FW_VERSION >= 102
    s32 unk004_150;
#endif
    s32 unk004;                             /* +0x004 */
    s32 mode;                               /* +0x008 */
    OskSegment seg[0x400];                  /* +0x00C: the candidate segments in the text */
    char cands[0x400];                      /* +0x100C: the candidates (SJIS, NUL-separated) */
    OskIme *ime;                            /* +0x140C (OskEdit::ime) */
    paf::PhText *text;                      /* +0x1410 (OskEdit::text410) */
    void *cbArg;                            /* +0x1414 */
    void (*onEnable)(void *arg, s32 on);    /* +0x1418 */
#if FW_VERSION >= 102
    void (*free)(s32 p, s32 a);             /* func_0000A1C8 */
#endif
    void UpdateCandidates();
};
#if FW_VERSION < 102
typedef char chk_OskSub[(sizeof(OskSub) == 0x141C) ? 1 : -1];
#else
typedef char chk_OskSub[(sizeof(OskSub) == 0x1424) ? 1 : -1];
#endif
#endif
#ifdef __cplusplus
struct OskSub;
/* the edit-field state (D_0000F144; func_0000732C initialises it) */
typedef void (*OskEditCb)(void *arg, s32 a);
typedef void (*OskModeCb)(void *arg, s32 a, s32 b, s32 c, s32 x, s32 d);
struct OskEdit {
#if FW_VERSION < 102
    OskEdit(paf::View *view, void *arg, s32 type, OskEditCb reset, OskModeCb mode, OskEditCb special,
            OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410);
#elif FW_VERSION < 150
    OskEdit(paf::View *view, void *arg, s32 arg3, s32 type, OskEditCb reset, OskModeCb mode, OskEditCb special,
            OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410);
#else
    OskEdit(paf::View *view, void *arg, s32 arg3, s32 type, s32 region, OskEditCb reset, OskModeCb mode, OskEditCb special,
            OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410);
    void SetLanguage(s32 language);         /* osk_plugin.c: func_000068F4 */
#endif
    ~OskEdit();
    s32 unk000;                             /* +0x000 */
    s32 unk004;                             /* +0x004 */
    OskSub *sub;                            /* +0x008 */
    char buf00C[0x400];                     /* +0x00C */
    s32 unk40C;                             /* +0x40C */
    paf::PhText *text410;                   /* +0x410 */
#if FW_VERSION >= 102
    s32 unk414_150;
#endif
    paf::View *view;                        /* +0x414 */
    paf::PhText *text418;                   /* +0x418 */
    bool unk41C;                            /* +0x41C */
    OskIme *ime;                            /* +0x420 */
    s32 unk424;                             /* +0x424 */
    void *cbArg;                            /* +0x428 */
    void (*onReset)(void *arg, s32 a);      /* +0x42C */
    void (*onMode)(void *arg, s32 a, s32 b, s32 c, s32 x, s32 d); /* +0x430 */
#if FW_VERSION >= 150
    s32 region_150;                         /* the system language (Framework::unk90) */
    s32 unk43C_150;
    s32 language_150;                       /* SceUtilityOskData::language */
#endif
    s32 unk434;                             /* +0x434: SceUtilityOskData::inputType */
    s32 unk438;                             /* +0x438 */
    s32 unk43C;                             /* +0x43C */
    s32 unk440;                             /* +0x440 */
    void (*onSpecial)(void *arg, s32 a);    /* +0x444 */
    void (*onCommit)(void *arg, s32 a);    /* +0x448 */
    void (*onScroll418)(void *arg, s32 more); /* +0x44C */
    void (*onScroll410)(void *arg, s32 more); /* +0x450 */
    s32 unk454;                             /* +0x454 */
    s32 unk458;                             /* +0x458 */
    bool unk45C;                            /* +0x45C */
    s32 unk460;                             /* +0x460 */
    s32 unk464;                             /* +0x464 */
    s32 unk468;                             /* +0x468 */
    s32 unk46C;                             /* +0x46C */
    s32 unk470;                             /* +0x470 */
#if FW_VERSION >= 102
    s32 unk474_150;
#endif
    s32 unk474;                             /* +0x474 */
    s32 unk478;                             /* +0x478 */
    s32 unk47C;                             /* +0x47C */
    s32 unk480;                             /* +0x480 */
    s32 unk484;                             /* +0x484 */
    s32 unk488;                             /* +0x488 */
    s32 unk48C;                             /* +0x48C */
    u8 unk490[6];                           /* +0x490 */
};
#endif

/* utility dialog parameters (pspsdk names) */
typedef struct SceUtilityDialogCommon {
    u32 size;               /* +0x00 */
    s32 language;           /* +0x04 */
    s32 buttonSwap;         /* +0x08 */
    s32 graphicsThread;     /* +0x0C */
    s32 accessThread;       /* +0x10 */
    s32 fontThread;         /* +0x14 */
    s32 soundThread;        /* +0x18 */
    s32 result;             /* +0x1C */
    s32 reserved[4];        /* +0x20 */
} SceUtilityDialogCommon;
typedef struct SceUtilityOskData {
    s32 unk00;              /* +0x00 */
    s32 unk04;              /* +0x04 */
    s32 language;           /* +0x08 */
    s32 unk0C;              /* +0x0C */
    s32 inputType;          /* +0x10 */
    s32 lines;              /* +0x14 */
    s32 unk18;              /* +0x18 */
    u16 *desc;              /* +0x1C */
    u16 *inText;            /* +0x20 */
    s32 outTextLength;      /* +0x24 */
    u16 *outText;           /* +0x28 */
    s32 result;             /* +0x2C */
    s32 outTextLimit;       /* +0x30 */
} SceUtilityOskData;
typedef struct SceUtilityOskParams {
    SceUtilityDialogCommon base;    /* +0x00 */
    u32 dataCount;                  /* +0x30 */
    SceUtilityOskData *data;        /* +0x34 */
    s32 state;                      /* +0x38 */
    s32 unk3C;                      /* +0x3C */
} SceUtilityOskParams;
typedef char chk_SceUtilityOskData[(sizeof(SceUtilityOskData) == 0x34) ? 1 : -1];
typedef char chk_SceUtilityOskParams[(sizeof(SceUtilityOskParams) == 0x40) ? 1 : -1];

#ifdef __cplusplus
#if FW_VERSION < 150 || FW_VERSION >= 201
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000053AC {
public:
    char *buf;
    ~Str_000053AC();
};
#endif
#endif

struct Unk_D_0001D580 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0000601C_0 {
    s32 unk0;
    u8 pad4[0x30];
    s32 unk34;
};

struct Unk_func_00006344_temp_v0 {
    u8 pad0[0x1B8];
    s32 unk1B8;
};

struct Unk_func_0000A164_0 {
    u8 pad0[0x41C];
    paf::PhText *unk41C;
};

struct Unk_func_0000AAC4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000AAE4_0 {
    u8 pad0[0x410];
    paf::PhWidget *unk410;
    u8 pad414[0x4];
    paf::View *unk418;
    paf::PhText *unk41C;
    u8 pad420[0x50];
    s32 unk470;
    s32 unk474;
    u8 pad478[0x4];
    s32 unk47C;
    u8 pad480[0x4];
    s32 unk484;
};

struct Unk_func_0000AEF8_0 {
    u8 pad0[0x41C];
    paf::PhText *unk41C;
};

struct Unk_func_0000AF50_0 {
    u8 pad0[0x41C];
    paf::PhText *unk41C;
};

struct Unk_func_0000AF88_0 {
    u8 pad0[0x41C];
    paf::PhText *unk41C;
};

struct Unk_func_0000C710_0 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};

struct Unk_func_0000C800_0 {
    s32 unk0;
    u16 unk4;
};

struct Unk_func_0000C828_0 {
    u8 pad0[0x4];
    u16 unk4;
};

struct Unk_func_0000D2AC_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x10];
    u8 unk18[0x1C];
};

struct Unk_func_0000D814_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000D81C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0000D824_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_0000D824_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000D85C_0 {
    u8 pad0[0x14];
    u16 unk14;
};

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
/* the (empty) allocator; its empty user dtor gives callers a stack temporary */
class VAlloc {
public:
    ~VAlloc() {}
};
#if FW_VERSION >= 150 && FW_VERSION < 201
/* the out-of-line members are defined at the end of osk_plugin.c */
extern "C++" {
template <class C>
class VStr {
public:
    VStr(const VAlloc &a = VAlloc()) : buf((C *) &PRX_ZERO), len(0) {}
    VStr(const C *s, const VAlloc &a = VAlloc()) : buf((C *) &PRX_ZERO), len(0) { Assign(s); }
    ~VStr();
    C *buf;
    s32 len;
    VAlloc alloc;
    VStr &operator=(const VStr &o);
    VStr &Assign(const C *s, s32 n);
    VStr &Assign(const C *s);
    const C *c_str() const { return buf; }
};
}
typedef VStr<char> Str_000053AC;
typedef VStr<u16> VWStr;
#else
class VWStr {
public:
    VWStr(const VAlloc &a = VAlloc()) : buf((u16 *) &PRX_ZERO), len(0) {}
    VWStr(const u16 *s, const VAlloc &a = VAlloc()) : buf((u16 *) &PRX_ZERO), len(0) { Assign(s); }
    ~VWStr();
    u16 *buf;
    s32 len;
    VAlloc alloc;
    VWStr &operator=(const VWStr &o);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
    const u16 *c_str() const { return buf; }
};
#endif
#endif

#ifdef __cplusplus
/* the parent plugin's interface 1 (paf::View::GetInterface(1) of D_00011720): a table of functions */
struct OskParentIf {
    u8 unk00[0x10];
    void (*GetTextColor)(float *r, float *g, float *b, s32 a);                /* +0x10 */
    u8 unk14[0x1C - 0x14];
    void (*SetView)(paf::View *view);                                   /* +0x1C */
    u8 unk20[0x44 - 0x20];
    paf::SurfaceRCPtr<paf::Surface> (*GetInfobarIcon)();                /* +0x44 */
    VWStr (*GetInfobarTitle)();                                         /* +0x48 */
    VWStr (*GetInfobarText)();                                          /* +0x4C */
};
#endif

#ifdef __cplusplus
#endif

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Class_00010920 Class_00010920;
typedef struct Class_00010920_2 Class_00010920_2;
typedef struct Class_00012220 Class_00012220;
typedef struct Framework Framework;
typedef struct OskArg OskArg;
typedef struct OskWidget OskWidget;
typedef struct PhButton PhButton;
typedef struct PhFontStyle PhFontStyle;
typedef struct PhText PhText;
typedef struct Str_000053AC Str_000053AC;
typedef struct VAlloc VAlloc;
typedef struct VWStr VWStr;
struct Class_00010920 {
    void *vptr;
};
struct Class_00010920_2 {
    void *vptr;
};
struct Class_00012220 {
    void *vptr;
};
struct OskArg {
    void *vptr;
    u8 pad4[0xC];
    u8 unk10[0x10];
};
struct OskWidget {
    void *vptr;
    u8 pad4[0x1CC];
    paf::PhWidget *unk1D0;
    u8 pad1D4[0x2A];
    u8 unk1FE;
    u8 unk1FF;
};
struct PhButton {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct Str_000053AC {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern const char D_0000C008[];
extern const char D_0000C010[];
extern const char D_0000C020[];
extern const char D_0000C02C[];
#if FW_VERSION < 150
extern const char D_0000C03C[];
#endif
#if FW_VERSION < 150
extern const char D_0000C050[];
#endif
#if FW_VERSION < 150
extern const char D_0000C064[];
#endif
#if FW_VERSION < 150
extern const char D_0000C070[];
#endif
#if FW_VERSION < 150
extern const char D_0000C07C[];
#endif
extern const char D_0000C08C[];
extern const char D_0000C09C[];
#if FW_VERSION < 150
extern const char D_0000C0AC[];
#endif
#if FW_VERSION < 150
extern const char D_0000C0B8[];
#endif
#if FW_VERSION < 150
extern const char D_0000C0CC[];
#endif
#if FW_VERSION < 150
extern const char D_0000C0D8[];
#endif
#if FW_VERSION < 150
extern const char D_0000C0E4[];
#endif
#if FW_VERSION < 150
extern const char D_0000C0F4[];
#endif
#if FW_VERSION < 150
extern const char D_0000C100[];
#endif
#if FW_VERSION < 150
extern const char D_0000C110[];
#endif
#if FW_VERSION < 150
extern const char D_0000C118[];
#endif
#if FW_VERSION < 150
extern const char D_0000C128[];
#endif
extern const char D_0000C138[];
extern const char D_0000C148[];
extern const char D_0000C15C[];
extern const char D_0000C170[];
extern const char D_0000C188[];
extern const char D_0000C1A0[];
extern const char D_0000C2F0[];
extern M2C_UNK D_0000CAA8;
extern M2C_UNK D_0000CAAC;
extern const char D_0000CAB0[];
extern const char D_0000CAC4[];
extern u8 D_0000D378[];
extern OskKeyKind D_0000D384[0x15];
extern OskKeyDef D_0000D528[0x50];
extern const char D_0000DC54[];
extern const char D_0000DC74[];
extern const char D_0000DC9C[];
extern const char D_0000DCF4[];
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_0000E2E8[];
#endif
extern M2C_UNK D_0000E3FC;
extern OskModeDef D_0000E408[];
extern OskModeDef D_0001092C[];
extern s32 D_0000E480;
extern const char D_0000E484[];
extern const char D_0000E488[];
extern OskStrList D_0000E48C[0x15];
extern OskStrList D_0000E684[0x15];
extern OskStrList D_0000E87C[0x15];
extern OskStrList D_0000EA74[0x15];
extern OskStrList D_0000EC6C[0x15];
extern OskStrList D_0000EE64[0x15];
extern OskKeyChars *D_0000F05C[6];
extern s32 D_0000F0A0;
#if defined(__cplusplus) && FW_VERSION < 201
class Elem_0000F0B0 {
public:
    Elem_0000F0B0() {}
    u8 unk0;
};

#if FW_VERSION < 150
class Class_0000F0B0 {
public:
    Elem_0000F0B0 e;
#if FW_VERSION == 100
    u32 unk4[0xA1];
#else
    u32 unk4[0xA5];
#endif
};
extern Class_0000F0B0 D_0000F0B0;
#endif
#else
extern u8 D_0000F0B0;
#endif
extern vec4 D_0000F0C0[8];
extern vec4 D_0000F0D0;
extern vec4 D_0000F0E0;
extern vec4 D_0000F0F0;
extern vec4 D_0000F100;
extern vec4 D_0000F110;
extern vec4 D_0000F120;
extern vec4 D_0000F130;
#ifdef __cplusplus
extern paf::View *D_0000F140;
#endif
#ifdef __cplusplus
extern OskEdit *D_0000F144;
#endif
#ifdef __cplusplus
extern OskRepeat *D_0000F148;
#endif
extern char D_0000F14C[];
extern s8 D_0000F156;
extern char D_0000F158[];
extern s32 D_0000F164;
extern SceUtilityOskParams *D_0000F168;
extern s32 D_0000F16C;
#ifdef __cplusplus
extern bool D_0000F170;
#else
extern s8 D_0000F170;
#endif
extern paf::PhWidget *D_0000F174;
extern s32 D_0000F178;
extern s32 D_0000F17C;
extern s32 D_0000F180;
extern s32 D_0000F184;
extern s32 D_0000F188;
extern vec4 D_0000F190;
extern vec4 D_0000F1A0;
extern vec4 D_0000F1B0;
extern vec4 D_0000F1C0;
extern vec4 D_0000F1D0;
extern vec4 D_0000F1F0;
extern paf::PhWidget *D_0000F200;
extern paf::PhWidget *D_0000F204;
extern paf::PhWidget *D_0000F208;
extern paf::PhWidget *D_0000F20C;
extern OskWidget *D_0000F210;
extern OskWidget *D_0000F214;
extern OskWidget *D_0000F218;
extern OskWidget *D_0000F21C;
extern OskWidget *D_0000F220;
extern vec4 D_0000F230;
extern vec4 D_0000F240;
extern vec4 D_0000F250;
extern vec4 D_0000F260;
extern vec4 D_0000F270;
extern vec4 D_0000F280;
extern s8 D_0000F290;
extern s8 D_0000F291;
extern float D_0000F294;
extern float D_0000F298;
extern float D_0000F29C;
extern s8 D_0000F2A0;
extern s8 D_0000F2A1;
extern s32 D_0000F2A4;
extern s8 D_0000F2A8;
extern s8 D_0000F2A9;
#if FW_VERSION < 150
extern s32 D_0000F2AC;
#endif
extern paf::PhWidget *D_0000F2B0;
extern u16 D_0000F2B4[];
extern float D_0000F320;
extern paf::PhButton *D_0000F330;
extern s8 D_0000F334;
extern paf::SurfaceRCPtr<paf::Surface> D_0000F338;
extern VWStr D_0000F33C;
extern VWStr D_0000F348;
extern s32 D_0000F360;
extern OskHostFuncs hostFuncs;       /* name inferred */
extern const char *D_0000F388;
extern s32 D_0000F38C;
extern s32 D_0000F390;
extern s32 D_0000F394;
extern s32 D_0000F398;
extern s32 D_0000F3A0[6];
extern OskKeyChars *D_0000F3B8;
extern OskAnalog *D_000102E0;
extern s32 D_0001044C;
extern float D_00010434;
extern float D_00010438;
extern float D_0001043C;
extern s32 D_00010450;
extern s32 D_00010538;
extern M2C_UNK D_00010920;
extern func_ptr D_00011560[];
extern const char D_00011720[];
extern const char D_00011730[];
extern const char D_0001175C[];
extern const char D_0001176C[];
extern const char D_00011778[];
extern const char D_00011788[];
extern const char D_00011814[];
extern const char D_0001181C[];
extern const char D_00011854[];
extern const char D_0001185C[];
extern const char D_00011868[];
extern const char D_00011870[];
extern const char D_0001187C[];
extern const char D_00011888[];
extern const char D_00011894[];
extern const char D_000118A0[];
extern const char D_000118AC[];
extern const char D_000118B4[];
#if FW_VERSION < 201
extern M2C_UNK D_000118C0;
#endif
extern M2C_UNK D_000118CC;
#if FW_VERSION < 150
extern const char D_000118D8[];
extern const char D_000120F4[];
#endif
extern const char D_000118E8[];
#if FW_VERSION < 201
extern const char D_000118F4[];
#endif
#if FW_VERSION < 201
extern const char D_00011908[];
#endif
#if FW_VERSION < 201
extern const char D_00011914[];
#endif
#if FW_VERSION < 201
extern const char D_00011920[];
#endif
extern M2C_UNK D_00011ABC;
extern M2C_UNK D_00011AC4;
extern M2C_UNK D_00011AD0;
#if FW_VERSION < 201
extern const char D_00011F64[];
#endif
extern const char D_000120FC[];
extern const u16 D_00012110[];
extern M2C_UNK D_00012220;
extern const char D_00012228[];
extern const char D_00012230[];
extern const u16 D_00012238[];
extern const u16 D_0001223C[];
extern const u16 D_00012390[];
extern OskAnalog *D_00015F80;
extern s32 D_00015F9C;
#ifdef __cplusplus
extern bool D_00015FA8;
#else
extern s8 D_00015FA8;
#endif
extern s8 D_000160E0;
extern s32 D_000160EC;
extern s32 D_000160F0;
#ifdef __cplusplus
extern paf::PhWidget *D_000160F4;
extern paf::PhWidget *D_00015FAC;
#endif
extern s32 D_000160F8;
extern float D_00016100;
extern float D_000104C0;
extern float D_00010710;
extern float D_000160C0;
extern s32 D_000109B8;
extern const char *D_00016168;
extern const u16 *D_0001616C;
extern s32 D_00016170;
extern OskStrList *D_00016190;
extern s32 D_0001617C;
extern M2C_UNK D_000163E0;
extern s32 D_00016F8C;
extern s32 D_00019840;
extern u8 D_0001984C;
extern s32 D_00019A0C;
extern s32 D_00019A10;
extern s32 D_00019A14;
extern s32 D_00019A18;
extern s32 D_00019A20;
extern s32 D_0001C56C;
extern s32 D_0001C57C;
#ifdef __cplusplus
extern OskEdit *D_0001CAA4;
#endif
extern s32 D_0001CAB0;
extern s8 D_0001CBD3;
extern s8 D_0001CBD4;
extern s32 D_0001CBD8;
extern s32 D_0001CBDC;
extern s32 D_0001CBE0;
extern s32 D_0001CBE4;
extern s32 D_0001CBE8;
extern struct Unk_D_0001D580 *D_0001D580;
extern s32 D_0001D590;
extern s8 D_0001D6B3;
extern s8 D_0001D6B4;
extern s32 D_0001D6B8;
extern s32 D_0001D6BC;
extern s32 D_0001D6D0;
extern s32 D_0001D74C;
extern s32 D_0001D764;
extern s32 D_0001D768;
extern s32 D_0001D76C;
extern s32 D_0001D77C;
extern void *D_0001D780;
extern s32 D_0001D78C;
extern s32 D_0001E390;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_0000085C;


#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int Infobar_IsOpened();
    void Infobar_Close();
    void Infobar_Close(bool);
}
}
#endif
M2C_UNK RebootLock_Lock(...);
M2C_UNK RebootLock_Unlock(...);
#ifdef __cplusplus
#endif
M2C_UNK func_00000000(...);
#ifdef __cplusplus
void func_0000015C(paf::View *view);
#endif
void func_0000025C(paf::View *view);
void func_00000330(void);
s32 func_00000338(OskInputBox *arg0, s32 arg1);
void func_00000368(void);
void func_0000038C(void);
void func_000003A8(void);
#if FW_VERSION < 150
u8 func_000003D8(void);
#endif
void func_000003E4(void);
u8 func_000003F0(void);
u8 func_000003F8(void);
u8 func_0000042C(void);
void func_00000440(void);
void func_0000044C(void);
void func_00000468(paf::PhHandler *arg0);
void func_00000500(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00000664(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_000006D8(const u16 *text);
void func_00000790(void);
void func_00000914(void);
void func_00000A98(s32 n);
void func_000010D8(void);
void func_000010E4(void);
void func_00001154(void);
void func_00001188(void);
#if FW_VERSION < 150
void func_00001194(void);
#endif
void func_00001244(void);
void func_000012F4(void);
void func_000013F4(s32 arg);
void func_000015B0(void);
#ifdef __cplusplus
void func_00001CF8(paf::PhWidget *root);
#endif
#if FW_VERSION < 150
void func_000017EC(void);
#endif
#if FW_VERSION < 150
#ifdef __cplusplus
void func_0000192C(paf::PhWidget *root, const char *name, const VWStr *text);
#endif
#else
s32 func_0000192C(s32, s32);
#endif
void func_00001B18(s32 arg0);
void func_00001B34(void);
void func_00001B50(void);
void func_00001B64(void);
void func_00001B74(s32 arg0);
void func_00001BC0(void);
void func_000021E4(paf::PhWidget *w);
void func_0000225C(paf::PhWidget *w);
void func_000022D4(paf::PhWidget *w);
void func_00002364(paf::PhWidget *w);
void func_000023CC(paf::PhWidget *w);
void func_0000243C(paf::PhWidget *w);
void func_000024AC(paf::PhWidget *w);
void func_0000251C(paf::PhWidget *w);
void func_0000258C(paf::PhWidget *w);
void func_000025FC(paf::PhWidget *w);
void func_0000266C(paf::PhWidget *w);
void func_000026DC(paf::PhWidget *w);
void func_0000273C(paf::PhWidget *w);
void func_000027A4(paf::PhWidget *w);
#ifdef __cplusplus
void func_00002830(OskWidget *w, s32 idx);
#endif
void func_00002D00(s32 arg, s32 idx);
#if FW_VERSION < 150
void func_00002EE8(s32 arg);
#elif FW_VERSION >= 150 && FW_VERSION < 201
void func_000029E8(paf::PhWidget *w);
void func_00002A6C(paf::PhWidget *w);
void func_00002AF0(paf::PhWidget *w);
void func_00002B8C(paf::PhWidget *w);
void func_00002C00(paf::PhWidget *w);
void func_00002C7C(paf::PhWidget *w);
void func_00002CF8(paf::PhWidget *w);
void func_00002D74(paf::PhWidget *w);
void func_00002DF0(paf::PhWidget *w);
void func_00002E6C(paf::PhWidget *w);
void func_00002EE8(paf::PhWidget *w);
void func_00002F64(paf::PhWidget *w);
void func_00002FD0(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_00002F9C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
s32 func_00002FA8(s32 id);
void func_00003058(OskWidget *w, paf::PhEvent *e, void *arg);
void func_0000326C(s32 arg0);
#ifdef __cplusplus
void func_000032F0(OskWidget *w, paf::PhEvent *e, void *arg);
#endif
#if FW_VERSION < 150
void func_0000338C(void);
#endif
void func_000034C0(void);
#ifdef __cplusplus
s32 func_000035CC(OskWidget *w, s32 key, void *arg);
#endif
void func_000035EC(OskWidget *w);
void func_0000382C(void);
void func_00003AFC(paf::PhWidget *w);
void func_00003BAC(OskWidget *w);
void func_00003E90(paf::PhWidget *w);
#ifdef __cplusplus
void func_00003F24(OskWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00004044(void);
void func_000040E8(s32 arg0, s32 arg1);
void func_00004118(s32 arg0, s32 page, s32 a, s32 b, s32 c);
s32 func_000047B8(void);
s32 func_00004880(s32, s32, s32);
#if FW_VERSION < 201
void func_000048D8(void);
#else
s32 func_000048D8(void);
#endif
void func_00004998(void);
void func_00004A18(void);
void func_00004AE8(u32 i, u8 b);
void func_00004C04(s32 arg0, s32 arg1);
s32 func_00004C20(void);
void func_00004C24(s32 arg0, s32 arg1);
void func_00004C70(s32 arg0, s32 show);
s32 func_00004CE8(s32, s32, s32);
void func_00004DE0(s32 arg0, s32 show);
u16 *func_00004F50(u16 *dst, const u16 *src, s32 n);
s8 func_00004FB4(const char *name);
s32 func_00004FE8(s32 kind, const char *name);
void func_0000503C(void);
void func_0000515C(void);
M2C_UNK func_000051C0(M2C_UNK);
s32 func_00005244(s32, s32);
void func_00005364(void);
void func_0000536C(void);
void func_0000538C(void);
#if FW_VERSION < 150
s32 func_000053DC(s32);
#endif
void func_000053E8(void);
s32 func_00005664(s32);
#ifdef __cplusplus
s32 func_00005684(OskEdit *o, s32 mode);
#endif
void func_000057A8(OskRepeat *r);
#ifdef __cplusplus
void func_00005864(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r);
#endif
#ifdef __cplusplus
void func_00005874(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r);
#endif
void func_000058A0(void);
void func_000059A4(s32 arg0, s32 arg1);
s32 func_00005B64(OskInputBox *arg0, s32 arg1);
M2C_UNK func_00005B8C(s32, M2C_UNK);
#ifdef __cplusplus
s32 func_00005BA4(OskWidget *w, s32 key, void *arg);
#endif
void func_00005E8C(void);
s32 func_0000601C(struct Unk_func_0000601C_0 *arg0, s32 arg1);
M2C_UNK func_00006134(...);
void func_00006318(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o);
void func_00006344(void);
void func_00006384(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o);
#if FW_VERSION < 150
void func_000063F0(OskInputBox *arg0);
#endif
#ifdef __cplusplus
void func_000064E0(OskEdit *o);
#endif
s32 func_000064F0(void);
s32 func_000065EC(OskEdit *o);
#ifdef __cplusplus
s32 func_0000664C(OskEdit *o, s32 key);
#endif
s32 func_000066FC(s32, s32);
void func_00006860(void);
void func_00006880(void);
void func_00006900(s32 *arg0, s32 arg1);
void func_00006920(s32 *arg0, s32 *arg1);
s32 func_00006AA4(s32);
#ifdef __cplusplus
void func_00006B90(paf::Module *arg0);
#else
void func_00006B90(s32 arg0);
#endif
M2C_UNK func_00006BB4(M2C_UNK, M2C_UNK);
void func_00006D10(M2C_UNK **arg0);
void func_00006D18(void);
void func_00006D38(void);
void func_00006DB8(s32 *arg0, s32 arg1);
#ifdef __cplusplus
s32 func_00006EF0(OskEdit *edit, u32 key);
#endif
void func_00001988(SceUtilityOskParams *p, u32 idx);
void func_00006F1C(void);
void func_00006F40(void);
void func_00006F5C(void);
void func_00006F80(void);
void func_000071C8(M2C_UNK **arg0);
void func_0000772C(M2C_UNK **arg0);
void func_0000773C(M2C_UNK **arg0);
void func_000078E0(void);
#ifdef __cplusplus
void func_000078E4(OskEdit *o, paf::View *view, paf::PhWidget *w, s32 mode, void (*cb0)(s32, s32), void (*cb1)(s32, s32), void (*cb2)(s32, s32), void (*cb3)(s32, s32), void (*cb4)(s32, s32), void (*cb5)(s32, s32));
#endif
void func_00007904(void);
void func_00007920(void);
void func_00007944(void);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_000079F0(OskEdit *o, VWStr *out);
#endif
#else
void func_000079F0(OskInputBox *arg0, s32 arg1);
#endif
s32 func_00007ADC(s32 arg0, void *arg1, s32 arg2);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007B78(OskEdit *o, s32 z, float x, float y);
#else
s32 func_00007B78(void);
#endif
s32 func_00007B90(void *ctx, SceUID fd, void *buf, u32 size, u32 count);
s32 func_00007C0C(void *ctx, SceUID fd, u32 offset, u32 origin);
s32 func_00007C94(OskEdit *o, const void *src);
s32 func_00007E9C(OskEdit *o, const void *src);
void func_00007FB0(void);
void func_00007FD4(void);
void func_00007FF0(void);
void func_00008014(void);
void func_00008164(OskEdit *o);
u32 func_00008210(OskEdit *o, s32 cur);
void func_0000826C(OskEdit *o, s32 mode);
void func_00008408(OskEdit *o, s32 mode);
void func_00008588(OskInputBox *arg0);
void func_000085E0(OskInputBox *arg0);
s32 func_00008618(OskInputBox *arg0, s32 arg1);
s32 func_00008658(OskEdit *o, s32 limit, u32 pos, u32 count, VWStr *text);
s32 func_000086C8(OskEdit *o, s32 z, float x, float y);
VWStr *func_000088B0(VWStr *s, u32 pos, u32 n);
void func_000089A4(OskSub *s);
#ifdef __cplusplus
s32 func_00008D44(OskEdit *o);
#endif
#ifdef __cplusplus
s32 func_00008E68(OskEdit *o);
#endif
s32 func_00008F78(OskEdit *o);
s32 func_000090A0(OskEdit *o);
s32 func_00009284(OskEdit *o);
#ifdef __cplusplus
void func_000094D8(OskSub *s, u8 on);
#endif
void func_00009548(void *ctx, const OskHostFuncs *funcs);
void func_0000967C(void);
void func_00009724(s32 mode, s32 a, s32 b, s32 c);
const char *func_000097DC(void);
void func_00009A70(s32 key);
void func_00009C00(s32 arg0, s32 arg1);
void func_00009C14(void);
s32 func_00009C7C(OskStrList *l);
s32 func_0000B59C(OskStrList *l);
s32 func_0000B700(OskStrList *lists, s32 n);
void func_0000B788(OskStrList *lists, s32 n);
#if FW_VERSION < 250
void func_00009F7C(void);
#else
s32 func_00009F7C(void);
#endif
s32 func_00009FD8(void);
s32 func_00009FF0(s32, s32);
void func_0000A064(OskEdit *o, VWStr *text);
void func_0000A164(struct Unk_func_0000A164_0 *arg0, M2C_UNK arg1);
void func_0000A1AC(s32 arg0, s32 arg1);
s32 func_0000A1B8(void);
void func_0000A1C8(s32 arg0, s32 arg1);
s32 func_0000A1E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0000A218(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
char *func_0000A240(char *dst, s32 size, const char *src);
s32 func_0000A270(s32 arg0, s32 arg1);
#if FW_VERSION == 100
s32 func_0000A2B8(void *ctx, SceUID fd);
#else
s32 func_0000A2B8(void *ctx, void *fp, s32 offset, s32 whence);
#endif
s32 func_0000A478(s32 key, s32 prev);
void func_0000A504(s32 arg0);
s32 func_0000AA0C(OskInputBox *arg0);
void func_0000AA48(void);
s32 func_0000AAC4(struct Unk_func_0000AAC4_0 *arg0);
void func_0000AAE4(struct Unk_func_0000AAE4_0 *arg0);
s32 func_0000AB20(OskInputBox *arg0, s32 arg1);
void func_0000AB98(OskEdit *o);
void func_0000AD20(s32 arg0, void *arg1, s32 arg2, void *arg3);
void func_0000AD44(s32 arg0, void *arg1, s32 arg2, void *arg3);
s32 func_0000AD68(s32, s32);
void func_0000AEF8(struct Unk_func_0000AEF8_0 *arg0);
void func_0000AF50(struct Unk_func_0000AF50_0 *arg0);
s32 func_0000AF88(struct Unk_func_0000AF88_0 *arg0, s32 arg1);
void func_0000B01C(s32 arg0);
s32 func_0000B074(void);
s32 func_0000B0EC(OskEdit *o, s32 limit, u32 pos, VWStr *text);
s32 func_0000B1C0(OskEdit *o, s32 max);
void func_0000B328(void);
M2C_UNK func_0000B80C(s32);
s32 func_0000B868(s32, s32);
M2C_UNK func_0000B888(...);
s32 func_0000BDF4(s32);
s32 func_0000C2D4(OskEdit *o);
s32 func_0000C404(OskEdit *o);
#ifdef __cplusplus
s32 func_0000C560(OskEdit *o);
#endif
s32 func_0000C710(struct Unk_func_0000C710_0 *arg0);
s32 func_0000C79C(s32);
s32 func_0000C800(struct Unk_func_0000C800_0 *arg0);
u16 func_0000C828(struct Unk_func_0000C828_0 *arg0);
s32 func_0000C8D8(void);
void func_0000C8E4(s32 arg0);
s32 func_0000C960(s32 arg0);
s32 func_0000CAEC(void);
s32 func_0000CAF4(void);
s32 func_0000CAFC(void);
s32 func_0000CB04(void);
s32 func_0000CB0C(void);
s32 func_0000CB7C(void);
s32 func_0000CB84(void);
s32 func_0000CB8C(void);
s32 func_0000CB94(void);
s32 func_0000CB9C(void);
s32 func_0000CBA4(void);
s32 func_0000CBAC(void);
s32 func_0000CBB4(void);
s32 func_0000CBBC(void);
s32 func_0000D160(s32);
s32 func_0000D2AC(struct Unk_func_0000D2AC_0 *arg0);
s32 func_0000D318(OskStack *arg0);
s32 func_0000D380(s32);
s32 func_0000D3A4(s32);
s32 func_0000D408(OskStack *arg0);
u16 func_0000D430(OskStack *arg0);
s32 func_0000D568(s32 arg0);
s32 func_0000D6F4(void);
s32 func_0000D6FC(void);
s32 func_0000D704(void);
s32 func_0000D70C(void);
s32 func_0000D714(void);
s32 func_0000D784(void);
s32 func_0000D78C(void);
s32 func_0000D794(void);
s32 func_0000D79C(void);
s32 func_0000D7A4(void);
s32 func_0000D7AC(void);
s32 func_0000D7B4(void);
s32 func_0000D7BC(void);
s32 func_0000D7C4(void);
s32 func_0000D814(struct Unk_func_0000D814_0 *arg0);
s32 func_0000D81C(struct Unk_func_0000D81C_0 *arg0);
void func_0000D824(struct Unk_func_0000D824_0 *arg0, struct Unk_func_0000D824_1 *arg1);
u16 func_0000D85C(struct Unk_func_0000D85C_0 *arg0);
s32 func_0000D8E4(void);
void func_0000DA5C(s32 arg0);
s32 func_0000DB68(void);
void func_0000DB74(s32 arg0);
s32 func_0000DBB0(void);
s32 func_0000DD68(s32);
void func_0000DE34(s32 arg0, s32 arg1);
void func_0000DE48(void);
s32 func_0000DE64(void);
s32 func_0000DE70(void);
s32 func_0000DEB4(OskInputBox *arg0);
s32 func_0000DEBC(s32);
s32 func_0000DF5C(s32);
s32 func_0000DF88(s32);
void func_0000E0B0(void);
const char *func_0000E0B8(const u8 *s);
s32 func_0000E41C(OskInputBox *arg0);
s32 func_0000E424(OskInputBox *arg0);
void func_0000E42C(OskInputBox *arg0, OskQuad *arg1);
void func_0000E450(OskInputBox *arg0, s32 arg1);
u16 func_0000E468(OskInputBox *arg0);
s32 func_0000E6A0(OskStrList *lists, s32 n);
void func_0000E7F0(OskStrList *lists, s32 n);
M2C_UNK func_0000E870(...);
void func_0000E8C4(s32 a, s32 b);
s32 func_0000EA70(void);
s32 func_0000EA7C(void);
s32 func_0000EAC8(s32);
void func_0000EAD8(s32 a);
s32 func_0000EB68(s32);
void func_0000EBB8(void);
void *func_0000ED64(void *a, s32 b, s32 c);
void func_0000EDB8(u8 *dst, s32 c, s32 n);
s32 func_0000F16C(void);
s32 func_0000F4E8(void);
void func_0000F664(void);
s32 func_0000F894(void);
void func_0000FBD8(void);
s32 func_000100F4(void);
void func_00010270(void);
s32 func_00010394(void);
s32 func_000104A0(void);
M2C_UNK func_00010E74(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCccSJIStoUTF16(void *, s32, void *);
s32 sceCccUTF16toSJIS(void *, s32, void *);
s32 sceIoClose(s32);
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);
s32 sceIoOpen(void *, s32, s32);
s32 sceIoRead(SceUID fd, void *buf, u32 size);
M2C_UNK sceKernelPowerLock(M2C_UNK);
M2C_UNK sceKernelPowerUnlock(M2C_UNK);
s32 scePaf_1232B7A3(paf::PhText *text, u32 pos, const VWStr *str);
s32 scePaf_8D7FC7DB(paf::PhText *text, u32 pos, u32 count, const VWStr *str);
OskIme *scePaf_B9383A25(const void *funcs);
#ifdef __cplusplus
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 a2);
#endif
#if FW_VERSION < 150
#ifdef __cplusplus
/* copy len characters of the text from pos into out */
s32 scePaf_D1EE972C(paf::PhText *text, VWStr *out, s32 pos, s32 len);
#endif
#else
M2C_UNK scePaf_D1EE972C(s32, M2C_UNK, M2C_UNK, s32);
#endif
s32 scePaf_D6CDB3BB(const void *src, u16 *dst, s32 n);
#if FW_VERSION == 100
void scePaf_F93D4E1F(OskIme *ime);
#elif FW_VERSION < 201
void scePaf_F93D4E1F(OskIme *ime, s32 a1, void (*lockCb)(void), void (*unlockCb)(void));
#else
M2C_UNK scePaf_F93D4E1F(s32);
#endif
s32 sceUtility_private_19461966(void);
M2C_UNK sceUtilityDialogPowerLock(M2C_UNK);
M2C_UNK sceUtilityDialogPowerUnlock(M2C_UNK);
#ifdef __cplusplus
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, VWStr *msg, s32 type, void (*cb)(s32 result), s32 a4, s32 a5, void *arg);
#endif
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);
void *sce_paf_private_bsearch(const void *key, const void *base, s32 n, s32 size, void (*cmp)());
s32 sce_paf_private_fclose(s32 fp);
void *sce_paf_private_fopen(const char *path, const char *mode);
s32 sce_paf_private_fread(void *buf, u32 size, u32 count, void *fp);
s32 sce_paf_private_fseek(void *fp, s32 offset, s32 whence);
s32 sce_paf_private_ftell(void *fp);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(void *);
M2C_UNK sce_paf_private_malloc(s32);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
M2C_UNK sce_paf_private_memset(s32, s32, s32);
int sce_paf_private_printf(const char *fmt, ...);
void sce_paf_private_qsort(void *base, s32 n, s32 size, void (*cmp)());
M2C_UNK sce_paf_private_strcmp(...);
char *sce_paf_private_strcpy(char *dst, const char *src);
s32 sce_paf_private_strlen(const char *s);
s32 sce_paf_private_strncmp(const char *a, const char *b, s32 n);
u16 *sce_paf_private_wcscpy(u16 *dst, const u16 *src);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* a widget's virtual methods by slot (func_00000500) */
struct Wid0500 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual s32 v6C(s32, s32);
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual s32 v94(s32, void *); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual s32 vC4(s32, s32, const vec4 &, float, float);
};

#if FW_VERSION >= 102
extern "C" const u16 D_00010458[];
extern "C" paf::PhWidget *D_0001030C;
extern "C" paf::PhWidget *D_00010454;
#endif
struct OskCountWStr {
    u16 *buf;
    s32 len;
};

static inline u16 *osk_wstr_alloc(u32 n) {
    return (u16 *) sce_paf_private_malloc2(n * sizeof(u16));
}

/* the first byte of a two-byte Shift-JIS character */
#define SJIS_LEAD(c) (((u8) ((c) + 0x7F) < 0x1F) | ((u8) ((c) + 0x20) < 0x1D))
extern "C" void func_000061FC(OskAnalog *o, float x, float y);
extern "C" void func_0000BC30(s32 key);
extern "C" s32 func_0000BE88(s32 key, s32 prev);
extern "C" void func_00001EA8(paf::PhWidget *w, const char *name, VWStr *str);
extern "C" void func_00006A74(OskAnalog *o, float x, float y);
#endif

#ifdef __cplusplus
extern paf::PhWidget *D_00016040;
extern vec4 D_00015FD0;
extern paf::PhWidget *D_00016044;
extern paf::PhWidget *D_00016048;
extern vec4 D_00016000;
extern vec4 D_00015FE0;
extern vec4 D_00016010;
extern vec4 D_00015FF0;
extern vec4 D_00016030;
#endif
#ifdef __cplusplus
extern "C" s32 func_00003A34(s32 id);
extern "C" void func_0000B028(s32 mode, s32 a, s32 b, s32 c);
#endif
#ifdef __cplusplus
extern char D_00015F84[];
extern char D_00015F90[];
extern s32 D_00015FB0;
extern s32 D_00015FB4;
#endif
#endif
