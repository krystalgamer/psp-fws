#ifndef SYSCONF_PLUGIN_DECLS_H
#define SYSCONF_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#include "vsh_pagemanager.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class DateTime {
public:
    static DateTime Now();
    int Format(wchar_t *buf, unsigned int size, const wchar_t *fmt);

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
extern "C++" {
namespace vsh {
class MessageDialog {
public:
    int HideDelete();
};
class FixedAlloc {
public:
    static FixedAlloc *Instance();
    void *Lock(const char *name);
    int Unlock(const char *name);
};
/* vsh::OptionMenu::UpdateItems called without an object */
void OptionMenuUpdateItems() __asm__("_ZN3vsh10OptionMenu11UpdateItemsEv");
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class Framework {
public:
    static Framework *Instance();

    u8 unk0[0x8C];
    u8 unk8C;       /* 0x8C (1.00): sysconf sets it with a sound option */
    u8 unk8D[3];
    s32 unk90;      /* 0x90 (1.00): the region (0: JP, 1: EN?) */
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhSpin : public PhWidget {
public:
    int SetSelected(int index);
};
class PhNumSpin : public PhSpin {
public:
    static const char *WidgetType();

#if FW_VERSION != 100
    const char *name;       /* +0x04 the widget name */
    u8 unk8[0x1D0 - 0x8];
    paf::PhWidget *unk1D0;  /* +0x1D0 */
#endif
};
class PhList : public PhWidget {
public:
    virtual void vfuncC8();
    virtual int vfuncCC(int item);       /* +0xCC (1.00; sysconf: after PushBackItem) */
    int PushBackItem(int item);
};
class PhMenuList : public PhList {
public:
    static const char *WidgetType();
    int SetSelected(int index);

#if FW_VERSION != 100
    u8 unk004[0x1D0 - 4];
    paf::PhWidget *unk1D0;  /* +0x1D0 */
    u8 unk1D4[0x6D0 - 0x1D4];
#else
    u8 unk330[0x6D0 - sizeof(PhList)];
#endif
    s32 unk6D0;             /* +0x6D0 (1.00): the selected item */
};
class PhText : public PhWidget {
public:
    static const char *WidgetType();
};
class PhScene : public PhWidget {
public:
    static const char *WidgetType();
};
class PhClock : public PhWidget {
public:
    struct datetime_t {
        u16 year;
        u8 month;
        u8 day;
        u8 hour;
        u8 minute;
        u8 second;
    };
    PhClock(PhWidget *parent);
    static const char *WidgetType();
    int SetTime(const datetime_t &t);
    int SetDateFormat(int fmt);
    int GetTime(datetime_t &t);

    u8 unk004[0x400 - sizeof(paf::PhWidget)];   /* sizeof 0x400 (1.00: sysconf new) */
};
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    int Redraw(int item);
    void SetOtherItemAlpha(float alpha, float time, float delay);
    void SetValueLabelAlpha(float alpha, float time, float delay);
    void SetOtherLabelAlpha(float alpha, float time, float delay);
    void FocusIn(float time);
    int SetItemType(int type, int mask);
    void FocusOut(float time);
    /* the focused item, -1 when the list is empty */
    s32 GetFocus() const { return unk330 != 0 ? unk33C : -1; }

#if FW_VERSION != 100
    u8 unk004[0x1D0 - sizeof(paf::PhWidget)];
    paf::PhWidget *unk1D0;  /* +0x1D0 */
    u8 unk1D4[0x330 - 0x1D4];
#endif
    s32 unk330;             /* +0x330 item count? */
    u8 unk334[0x33C - 0x334];
    s32 unk33C;             /* +0x33C focused item */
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
/* the same check as a macro (its argument is evaluated up to three times) */
#define WIDGET_CAST(T, w) ((w) != 0 && (w)->vIsInherit(T::WidgetType()) ? (T *) (w) : (T *) 0)
/* the form used on View::FindWidget results: the non-null test is expected true (the cast-result
   block is laid out of line, the second lookup and IsInherit inline) */
#define WIDGET_CAST_LIKELY(T, w) \
    (__builtin_expect((w) != 0, 1) && ((paf::PhWidget *) (w))->vIsInherit(T::WidgetType()) ? (T *) (w) : (T *) 0)
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int RaiseFatalError(unsigned int);
    int Infobar_Close();
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000187C8 is data (vptr = label - 8 + 8) */
class Class_000187C8 {
public:
    virtual ~Class_000187C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001A668 is data (vptr = label - 8 + 8) */
class Class_0001A668 {
public:
    virtual ~Class_0001A668();
};
#endif

#ifdef __cplusplus
/* >= 2.60: the inline PageManager destructor's copy (its vtable _ZTV14Class_0001EF18 was a discarded COMDAT) */
class Class_0001EF18 {
public:
    virtual ~Class_0001EF18();
    u8 unk04[0x20 - 4];
    PmPageArray pages;      /* +0x20 */
};
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf) */
namespace paf {
class PhEvent {
public:
    virtual ~PhEvent();
    u32 type;   /* low 16 bits: event, high 16 bits: modifier */
    u32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
}
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    void BusyIcon_Inc();
    int GetString_Back();
    int GetString_Enter();
    int RemoveConfig(int);
    int SetDateTimeDisplayType(int date, int time);
}
}
extern "C++" {
namespace paf {
    int Sleep(int);
}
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

typedef struct ScePspDateTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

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
extern "C" char PRX_ZERO;
/* the module's narrow string (12 bytes; empty = the PRX_ZERO sentinel) */
/* an allocator: empty, but its user-declared destructor gives default-argument temporaries a stack slot */
class VAlloc {
public:
    ~VAlloc() {}
};
class Str_0000077C {
public:
    Str_0000077C(const VAlloc &a = VAlloc()) : buf((char *) &PRX_ZERO), len(0) {}
    Str_0000077C(const char *s) : buf((char *) &PRX_ZERO), len(0) { Assign(s); }
    Str_0000077C(const char *s, const VAlloc &a) : buf((char *) &PRX_ZERO), len(0) { Assign(s); }
    Str_0000077C(const Str_0000077C &o) : buf((char *) &PRX_ZERO), len(0) { *this = o; }
    ~Str_0000077C();
    Str_0000077C &operator=(const Str_0000077C &o) __asm__("func_000038FC");
    Str_0000077C &Assign(const char *s, s32 len) __asm__("func_00003BCC");
    Str_0000077C &Assign(const char *s) __asm__("func_000038AC");
    char operator[](s32 i) const { return buf[i]; }
    char *buf;
    s32 len;
    s32 unk8;
};
/* a named Str_0000077C local takes 0x14 bytes (see idioms.md "VWStrLocal") */
class Str_0000077CLocal {
public:
    Str_0000077CLocal() {}
    Str_0000077CLocal(const char *s) : str(s) {}
    Str_0000077C str;
    s32 unk0C[2];
};
/* paf::View::Argument as returned by GetArg (type, value, string form); paf.h's Argument lacks the string member */
class SysconfArg {
public:
    SysconfArg() : type(0), value(0) {}
    s32 type;
    s32 value;
    Str_0000077C str;
    u8 unk14[0xC];
    operator int() const __asm__("_ZNK3paf4View8ArgumentcviEv");
};
SysconfArg SysconfViewGetArg(const paf::View *view, const char *name) __asm__("_ZNK3paf4View6GetArgEPKc");
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00000B48 {
public:
    Str_00000B48() : buf((char *) &PRX_ZERO), len(0) {}
    Str_00000B48(const Str_00000B48 &o) : buf((char *) &PRX_ZERO), len(0) { *this = o; }
    explicit Str_00000B48(const VAlloc &a) : buf((char *) &PRX_ZERO), len(0) {}
    Str_00000B48(const u16 *s, s32 n, const VAlloc &a) : buf((char *) &PRX_ZERO), len(0) { Assign(s, n); }
    Str_00000B48 Mid(s32 start, s32 n) const __asm__("func_00004B44");
    Str_00000B48(const u16 *s) : buf((char *) &PRX_ZERO), len(0) { *this = s; }
    /* the allocator form (its VAlloc temporary takes a 16-byte slot: sysconf 8FCC, 14368) */
    Str_00000B48(const u16 *s, const VAlloc &a) : buf((char *) &PRX_ZERO), len(0) { *this = s; }
    ~Str_00000B48();
    Str_00000B48 &Assign(const u16 *s, s32 n) __asm__("func_00003A5C");
    Str_00000B48 &operator=(const u16 *s) __asm__("func_00003A0C");
    Str_00000B48 &operator=(const Str_00000B48 &o);
    Str_00000B48 &Append(const u16 *s, s32 n) __asm__("func_00004C3C");
    char *buf;              /* u16 characters */
    s32 len;
};
/* a named Str_00000B48 local takes 0x14 bytes (see idioms.md "VWStrLocal") */
class Str_00000B48Local {
public:
    Str_00000B48Local() {}
    Str_00000B48Local(const u16 *s) { str = s; }
    Str_00000B48 str;
    s32 unk08[3];
};
extern "C++" {
enum Locale {};
namespace vsh {
    const wchar_t *GetString_Enter(Locale l);
    const wchar_t *GetString_Back(Locale l);
}
}
/* vsh::SetButtonNavigationString_Enter returns the previous string (a Str_00000B48) */
Str_00000B48 SysconfSetEnterString(const wchar_t *s) __asm__("_ZN3vsh31SetButtonNavigationString_EnterEPKw");
Str_00000B48 SysconfSetBackString(const wchar_t *s) __asm__("_ZN3vsh30SetButtonNavigationString_BackEPKw");
#endif
#ifdef __cplusplus
/* paf::FormatString(fmt, a1..a9) returns the formatted string */
Str_00000B48 SysconfFormatString(const u16 *fmt, const u16 *a1, const u16 *a2, const u16 *a3, const u16 *a4, const u16 *a5, const u16 *a6, const u16 *a7, const u16 *a8, const u16 *a9) __asm__("_ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_");
#endif

/* D_0001D0AC: the time zone city table (0x6D entries of 0x44 bytes, "samoa" first) */
typedef struct SysconfCity {
    char name[0x40];        /* +0x00 */
    s32 value;              /* +0x40 */
} SysconfCity;

/* D_00014EF0: callbacks supplied by the host (1.00) */
typedef struct SysconfHostFuncs {
    void *unk00[6];
    void (*unk18)(s32 code);    /* +0x18 */
} SysconfHostFuncs;

/* the interface a settings page publishes (View::GetInterface(1)) */
typedef struct SysconfIface {
    void (*unk0)(s32 a, void (*cb)(s32 err, s32 index), s32 index);
} SysconfIface;

#ifdef __cplusplus
/* a request handed to the job thread (func_00016BEC) */
struct SysconfJobReq {
    SysconfJobReq(paf::PhWidget *w, s32 k) : widget(w), kind(k) {}
    paf::PhWidget *widget;
    s32 kind;
};
#endif

#ifdef __cplusplus
/* the job argument of func_0000DEF4 */
typedef struct SysconfListReq {
    paf::PhXmList *list;
    s32 mode;           /* +0x04: ReturnTopmenu argument */
} SysconfListReq;
#endif

#ifdef __cplusplus
/* D_0001F31C: the plugin's page manager (vtable D_0001EF18 in 1.00) */
class SysconfPageMgr : public PageManager {
public:
    SysconfPageMgr(int a);
    virtual ~SysconfPageMgr();
    virtual void Init(paf::View *view);
    paf::View *SoundView() { return unk8; }  /* inline: its use reorders the hoisted address (3834) */
    s32 unk30;              /* +0x30 page mode (-1: none) */
#if FW_VERSION < 260
    Str_0000077C menuPage;  /* +0x34 the page of the open option menu */
#else
    const char *unk34;      /* +0x34 the page of the open option menu */
#endif
};
#endif

#ifdef __cplusplus
/* func_0000EAF0 (1.00) with the three arguments the list callbacks pass */
s32 func_0000EAF0_3(SysconfPageMgr *mgr, s32 index, s32 flags) __asm__("func_0000EAF0");
/* func_0000DFD8 for the callers that leave the time in $f12 as it is */
void func_0000DFD8_1(bool flag) __asm__("func_0000DFD8");
#endif

#ifdef __cplusplus
/* the job request of func_00000274 (the scene to report errors on) */
struct SysconfSceneReq {
    SysconfSceneReq(paf::PhScene *s) : scene(s) {}
    paf::PhScene *scene;
};
#endif

#ifdef __cplusplus
/* D_00015348: a table of 12 strings (1.00) as four groups of three; each string is a wide string plus a word */
struct SysconfStrEntry {
    SysconfStrEntry(const VAlloc &a = VAlloc()) : str(a) {}
    Str_00000B48 str;
    s32 unk8;
};
struct SysconfStrGroup {
    SysconfStrEntry s0, s1, s2;
};
class SysconfStrTable {
public:
    SysconfStrTable();
    SysconfStrGroup g0, g1, g2, g3;
};
#endif

struct Unk_func_00000824_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006CFC_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_0000D604_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_00015F98_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00015F98_var_v0 *unk4;
};

struct Unk_func_00015F98_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00017644_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00017668_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000176C4_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
};

struct Unk_func_00017A68_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017A70_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00017A78_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00017A80_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00017A88_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00017A90_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00017A98_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00017AA0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017AC4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017AE0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017AFC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

#ifdef __cplusplus
/* the mapped value and the key/value pair (as stored in a node) */
struct VMapValue {
    enum Type { Int, Float, String };
    Type type;
    s32 value;
    Str_0000077C str;
    VMapValue() : type(Int), value(0) {}
    VMapValue(Type t, s32 v) : type(t), value(v) {}
};
struct VMapPair {
    Str_0000077C key;
    VMapValue value;
};
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    char red;
    VMapNode(VMapNode *p, const VMapPair &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};
inline bool VMapIsRed(const VMapNode *n) { return n != 0 && n->red != 0; }
#endif

#ifdef __cplusplus
s32 sce_paf_private_strcmp(const char *a, const char *b);
inline bool operator<(const Str_0000077C &a, const Str_0000077C &b)
{
    return a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0;
}
/* key comparator (an empty functor) */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const Str_0000077C &a, const Str_0000077C &b) const { return a < b; }
};
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
    bool operator==(const VMapIter &o) const { return node == o.node; }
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
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted) __asm__("func_00002714");
    VMapInsertResult Insert(const VMapPair &kv);
    VMapNode *FindNode(const Str_0000077C &key) __asm__("func_00002644");
    VMapIter Find(const Str_0000077C &key) __asm__("func_00003990");
    VMapNode *First() __asm__("func_0000294C");  /* defined as C: func_0000294C */
    void Rebalance(VMapNode *n) __asm__("func_00002984");
    void Clear() __asm__("func_00002598");
    void Destroy() __asm__("func_00002454");
    VMapIter End() { return VMapIter(0); }
    VMapValue &operator[](const Str_0000077C &key) __asm__("func_000022B8");
};
#endif

typedef float f32;

/* D_00014EEC: display callbacks supplied by the host (1.00) */
typedef struct SysconfDispFuncs {
    void *unk00[11];
    void (*unk2C)(bool flag, f32 t);    /* +0x2C */
    void *unk30;
    void (*unk34)(bool flag);           /* +0x34 */
} SysconfDispFuncs;

typedef void (*func_ptr)(void);

struct RegParam {
    unsigned int regtype;   /* 0x000: 1 = system */
    char name[256];         /* 0x004 */
    unsigned int namelen;   /* 0x104 */
    unsigned int unk2;      /* 0x108 */
    unsigned int unk3;      /* 0x10C */
};

/* D_00015354: four text fields (0x24 bytes each; the text pointer first) (1.00) */
typedef struct SysconfTextField {
    const u16 *text;
    u8 unk04[0x24 - 4];
} SysconfTextField;

/* D_000152D0: the on-screen keyboard request (1.00) */
typedef struct SysconfOskData {
    u8 unk00[0x28];
    const u16 *text;    /* +0x28 the entered text */
    s32 result;         /* +0x2C 1: cancelled, 2: entered */
    u8 unk30[4];
} SysconfOskData;

#ifdef __cplusplus
/* map a registry value to its index in a list's value table (false: not in the table) */
static inline bool SysconfValueToIndex(const s32 *tab, s32 n, s32 *v)
{
    s32 i;
    bool found = false;

    for (i = 0; i < n; i++) {
        if (tab[i] == *v) {
            *v = i;
            found = true;
            break;
        }
    }
    return found;
}
#endif

#ifndef __cplusplus
typedef struct Class_000187C8 Class_000187C8;
typedef struct Class_0001A668 Class_0001A668;
typedef struct Class_0001EF18 Class_0001EF18;
typedef struct DateTime DateTime;
typedef struct FixedAlloc FixedAlloc;
typedef struct Framework Framework;
typedef struct MessageDialog MessageDialog;
typedef struct PhClock PhClock;
typedef struct PhEvent PhEvent;
typedef struct PhHandler PhHandler;
typedef struct PhList PhList;
typedef struct PhMenuList PhMenuList;
typedef struct PhNumSpin PhNumSpin;
typedef struct PhScene PhScene;
typedef struct PhSpin PhSpin;
typedef struct PhText PhText;
typedef struct PhXmList PhXmList;
typedef struct Str_0000077C Str_0000077C;
typedef struct Str_0000077CLocal Str_0000077CLocal;
typedef struct Str_00000B48 Str_00000B48;
typedef struct Str_00000B48Local Str_00000B48Local;
typedef struct SysconfArg SysconfArg;
typedef struct SysconfPageMgr SysconfPageMgr;
typedef struct SysconfStrTable SysconfStrTable;
typedef struct VAlloc VAlloc;
typedef struct VMap VMap;
struct Class_000187C8 {
    void *vptr;
};
struct Class_0001A668 {
    void *vptr;
};
struct Class_0001EF18 {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct MessageDialog {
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
struct PhHandler {
    void *vptr;
};
struct PhList {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
    u8 pad4[0x1CC];
    paf::PhWidget *unk1D0;
    u8 pad1D4[0x4FC];
    s32 unk6D0;
};
struct PhNumSpin {
    void *vptr;
    const char *unk4;
    u8 pad8[0x1C8];
    paf::PhWidget *unk1D0;
};
struct PhScene {
    void *vptr;
};
struct PhSpin {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct PhXmList {
    void *vptr;
    u8 pad4[0x1CC];
    paf::PhWidget *unk1D0;
    u8 pad1D4[0x15C];
    s32 unk330;
    u8 pad334[0x8];
    s32 unk33C;
};
struct Str_0000077C {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Str_0000077CLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct Str_00000B48 {
    void *vptr;
};
struct Str_00000B48Local {
    void *vptr;
    u8 pad4[0x4];
    s32 unk08[3];
};
struct SysconfArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct SysconfPageMgr {
    void *vptr;
    u8 pad4[0x2C];
    s32 unk30;
    const char *unk34;
};
struct SysconfStrTable {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VMap {
    void *vptr;
};
#endif

#ifdef __cplusplus
/* a list's page widget: +0x04 is its resource page id (1.00) */
#if FW_VERSION == 100
typedef paf::PhWidget SysconfPageWidget;
#else
class SysconfPageWidget : public paf::PhWidget {
public:
    s32 pageId;
};
#endif
#endif
#ifdef __cplusplus
/* a plugin's interface table (Module::GetInterface(1)) */
struct SysconfPluginIface {
    void (*unk0)(void);
    void (*unk4)(void);
    void (*unk8)(void);
};
void func_0000229C(s32 arg0);
/* 1.00 layout (as dialogmain's and game's) */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_0000229C((s32) &this->map);
    }
    Str_0000077C name;
    Str_0000077C module;
    SysconfPluginIface iface;
    Str_0000077C rco;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    VMap map;
    s32 unk48;
    s32 unk4C;
};
#endif
#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhPlane : public PhWidget {
public:
    static const char *WidgetType();
};
class PhInfoList : public PhWidget {
public:
    static const char *WidgetType();
};
}
}
#endif
extern char D_000108D4[];
extern const char D_000108E4[];
extern const char D_000108EC[];
extern const char D_00010A0C[];
extern const char D_00010A90[];
extern const char D_00010A9C[];
extern const char D_00010ABC[];
extern const char D_000110F4[];
extern const char D_0001117C[];
extern const u16 D_00011188[];
extern const char D_000114C8[];
extern const u16 D_0001158C[];
extern const u16 D_00011704[];
extern const u16 D_000117C4[];
extern const char D_00011980[];
extern const char D_00011A24[];
extern const char D_00011AEC[];
extern const char D_00011D18[];
extern const u16 D_00011DFC[];
extern const u16 D_00011E4C[];
extern const char D_00012030[];
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_000121A8[];
#endif
extern u8 D_00012700[];
extern M2C_UNK D_00012708;
extern const char *D_00012714[];
extern s32 D_0001272C;
extern s32 D_00012730;
extern const char *D_00012734[];
extern s32 D_00012FBC;
extern s32 D_00012FC0[];
extern s32 D_00012FD0[];
extern const char *D_00012FE0[];
extern const char *D_00013020[];
extern s32 D_00013060[];
extern s32 D_00013074[];
extern s32 D_00013088[];
extern s32 D_00013090[];
extern s32 D_0001309C;
extern const char *D_000130A0[];
extern const char *D_000130B4[];
extern s32 D_000130BC[];
extern s32 D_000130C4[];
extern s32 D_000130D0[];
extern s32 D_000130D4[];
extern s32 D_000130DC[];
extern s32 D_000130E8[];
extern s32 D_000130F4[];
extern s32 D_00013104[];
extern s32 D_00013118[];
extern s32 D_00013134[];
extern Locale D_00013150[];
extern s32 D_00013158;
extern s32 D_0001315C[];
extern s32 D_00013160;
extern s32 D_00013164[];
extern s32 D_0001316C[];
extern s32 D_0001319C;
extern s32 D_000131A0[];
extern s32 D_000131A8[];
extern M2C_UNK D_0001386C;
extern s32 D_00014EA4[];
extern s32 D_00014EB0[];
extern SysconfDispFuncs *D_00014EEC;
extern SysconfHostFuncs *D_00014EF0;
extern s32 D_00014EF4;
extern s32 D_00014F0C;
extern void (*D_00014F1C)(void);
extern s32 D_00014F20;
extern u8 D_00014F24;
extern s32 D_00014F28;
#ifdef __cplusplus
extern paf::PhWidget *D_00014F2C[2];
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F34[2];
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F3C;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F40;
#endif
extern s32 D_00014F44;
extern void *D_00014F48;
extern s32 D_00014F4C;
extern s32 D_00014F50;
extern s32 D_00014F54;
#ifdef __cplusplus
extern paf::PhXmList *D_00014F58;
#endif
extern u8 D_00014F5C;
#ifdef __cplusplus
extern paf::PhWidget *D_00014F64;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F68;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F6C;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F70;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F74;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F78;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00014F7C;
#endif
extern s32 D_00014F80;
extern u16 D_00014F84[0x80];
extern s32 D_00015040;
extern SceUtilityOskData D_00015084;
extern SceUtilityOskParams D_000150B8;
extern u16 D_00015100[0x82];
#ifdef __cplusplus
extern paf::PhClock *D_00015208;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00015214;
#endif
#ifdef __cplusplus
extern vsh::MessageDialog *D_0001521C;
#endif
extern s32 D_00015220;
#ifdef __cplusplus
extern paf::PhWidget *D_00015224;
#endif
#ifdef __cplusplus
extern paf::SurfaceRCPtr<paf::Surface> D_00015228[3];
#endif
extern s32 D_00015234;
extern s32 D_00015238[3];
extern s32 D_00015244;
extern bool D_00015248;
#ifdef __cplusplus
extern paf::PhWidget *D_0001524C;
#endif
extern u16 D_00015250[0x40];
extern SysconfOskData D_000152D0;
extern SceUtilityOskParams D_00015304;
extern s32 D_00015344;
#ifdef __cplusplus
extern SysconfStrTable D_00015348;
#endif
extern SysconfTextField D_00015354[4];
extern char D_000153D8[0x101];
extern u16 D_000154DC[0x82];
#ifdef __cplusplus
extern paf::PhXmList *D_000155E0;
#endif
#ifdef __cplusplus
extern paf::PhXmList *D_000155F4;
#endif
extern s32 D_000155F8;
extern s32 D_00015974;
extern s32 D_00015A8C;
extern s32 D_00015A9C;
extern void *D_000181AC;
extern s32 D_00018214;
extern s32 D_00018244;
extern M2C_UNK D_000187C8;
extern s32 D_00018854;
extern func_ptr D_00018D9C[];
extern s32 D_00019820;
extern s32 D_00019830;
extern s32 D_00019F98;
extern M2C_UNK D_0001A14C;
extern M2C_UNK D_0001A160;
extern const u16 D_0001A510[];
extern const u16 D_0001A53C[];
extern M2C_UNK D_0001A668;
extern M2C_UNK D_0001A670;
extern char D_0001A690[];
extern const char D_0001A6A0[];
extern const char D_0001A6B0[];
extern const char D_0001A6BC[];
extern const char D_0001A6E4[];
extern const char D_0001A6EC[];
extern const char D_0001A710[];
extern const char D_0001A728[];
extern const char D_0001A73C[];
extern const char D_0001A744[];
extern const char D_0001A758[];
extern const char D_0001A76C[];
extern const char D_0001A784[];
extern const char D_0001A7A0[];
extern const char D_0001A7BC[];
extern const char D_0001A7E0[];
extern const char D_0001A804[];
extern const char D_0001A818[];
extern const char D_0001A904[];
extern const char D_0001A908[];
extern const char D_0001A91C[];
extern const char D_0001A924[];
extern const char D_0001A938[];
extern const char D_0001A944[];
extern const char D_0001A9A0[];
extern const char D_0001A9A8[];
extern const char D_0001A9D0[];
extern const char D_0001AA4C[];
extern const char D_0001AA54[];
extern const char D_0001AA88[];
extern const char D_0001AA9C[];
extern const char D_0001AAE8[];
extern const char D_0001AB5C[];
extern const char D_0001AB64[];
extern const u16 D_0001ACD8[];
extern const char D_0001ACDC[];
extern const char D_0001ACF8[];
extern const char D_0001AEC8[];
extern M2C_UNK D_0001AEE0;
extern M2C_UNK D_0001AEFC;
extern const char D_0001B1D0[];
extern const u16 D_0001B320[];
extern const char D_0001B3C0[];
extern const char D_0001B4C8[];
extern const char D_0001B4DC[];
extern const char D_0001B5B0[];
extern const char D_0001B5BC[];
extern const char D_0001B5D0[];
extern const char D_0001B5D4[];
extern const char D_0001B5E4[];
extern const char D_0001B608[];
extern const f32 D_0001B654;
extern const f32 D_0001B658;
extern const f32 D_0001B65C;
extern const f32 D_0001B660;
extern const f32 D_0001B664;
extern const f32 D_0001B668;
extern const f32 D_0001B66C;
extern M2C_UNK D_0001B720;
extern s32 D_0001B730;
extern const char D_0001B938[];
extern const f32 D_0001BA14;
extern const f32 D_0001BA18;
extern const f32 D_0001BA1C;
extern const f32 D_0001BA20;
extern const u16 D_0001BA24[];
extern const char D_0001BB84[];
extern const char D_0001BBBC[];
extern const u16 D_0001BBDC[];
extern const u16 D_0001BC3C[];
extern const u16 D_0001BC58[];
extern const char D_0001BD2C[];
extern const char D_0001BDEC[];
extern const char D_0001BDF8[];
extern const char D_0001BE10[];
extern const char D_0001BE38[];
extern const char D_0001BE54[];
extern const char D_0001BE84[];
extern s32 D_0001BEA0;
extern const char D_0001BF70[];
extern const char D_0001BF94[];
extern const char D_0001BFAC[];
extern const char D_0001BFCC[];
extern const char D_0001BFE0[];
extern const char D_0001BFE4[];
extern const char D_0001BFF4[];
extern const char D_0001C018[];
extern const char D_0001C048[];
extern const char D_0001C090[];
extern const u16 D_0001C0D8[];
extern const char D_0001C0DC[];
extern const char D_0001C0F0[];
extern const u16 D_0001C228[];
extern const char D_0001C248[];
extern const char D_0001C4FC[];
extern const char D_0001C54C[];
extern const char D_0001C56C[];
extern const char D_0001C5BC[];
extern const char D_0001C5DC[];
extern const char D_0001CC14[];
extern const char D_0001CC74[];
extern const char D_0001CC80[];
extern const u16 D_0001CC8C[];
extern const char D_0001CCE4[];
extern const u16 D_0001CE8C[];
extern M2C_UNK D_0001CE90;
extern const char D_0001CF48[];
extern const char D_0001D03C[];
extern const char D_0001D050[];
extern const char D_0001D068[];
extern const char D_0001D07C[];
extern const char D_0001D088[];
extern SysconfCity D_0001D0AC[];
extern s32 D_0001E0EC;
extern M2C_UNK D_0001EC60;
extern s32 D_0001EE04;
extern M2C_UNK D_0001EF80;
extern SysconfPageMgr D_0001F31C;
#ifdef __cplusplus
extern paf::View *D_0001F320;
#endif
extern paf::View *D_0001F324;
extern s32 D_0001F354;
extern s32 D_0001F394;
extern s32 D_0001F3DC;
#ifdef __cplusplus
extern paf::PhXmList *D_0001F3F4;
#endif
extern s32 D_0001F3FC;
#ifdef __cplusplus
extern paf::PhXmList *D_0001F418;
#endif
#ifdef __cplusplus
extern paf::PhClock *D_0001F550;
#endif
extern u8 D_0001F554;
extern s32 D_0001F55C;
#ifdef __cplusplus
extern paf::PhXmList *D_0001F57C;
#endif
extern s32 D_0001F584;
#ifdef __cplusplus
extern paf::PhXmList *D_0001F5A0;
#endif
extern s32 D_0001F5A8;
#ifdef __cplusplus
extern paf::PhXmList *D_0001F5C0;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_0001F5CC;
#endif
extern s32 D_0001F5D4;
extern s32 D_0001F84C[];
extern M2C_UNK D_00020874;
extern M2C_UNK D_00020B70;
extern s32 D_00021380;
extern s32 D_000214E4;
extern s32 D_00021C70;
extern M2C_UNK D_00021D24;
extern s32 D_00021E34;
extern M2C_UNK D_00022044;
extern s32 D_000222E0;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern s32 func_0000576C;
extern M2C_UNK func_00006098;
extern s32 func_00009750;
extern M2C_UNK func_00009B00;

M2C_UNK InputDevice_PspPad_Lock(...);
s32 InputDevice_PspPad_SetModifierKey(s32 key, s32 index);
void InputDevice_PspPad_Unlock(void);
s32 Job_Cancel(s32 a, s32 job);
s32 Job_Start(s32 a, s32 (*job)(void), void *arg, s32 b, s32 c, void (*done)(void));
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
const char *PAF_Resource_DOMGetNodeID(s32 res, s32 node);
s32 PAF_Resource_DOMGetNodeNext(s32 node, s32 *next);
s32 PAF_Resource_GetPageNodeByID(s32 res, s32 id, s32 *node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
#ifdef __cplusplus
/* paf::View::FindWidget returning the widget type, or (the null test of WIDGET_CAST) an int */
extern "C++" paf::PhWidget *SysconfFindWidget(const paf::View *view, const char *name) __asm__("_ZNK3paf4View10FindWidgetEPKc");
extern "C++" s32 SysconfFindWidgetI(const paf::View *view, const char *name) __asm__("_ZNK3paf4View10FindWidgetEPKc");
#endif
#ifdef __cplusplus
/* func_00004E4C: the child widget (its second argument is unused) */
paf::PhWidget *SysconfGetChild(paf::PhWidget *w, s32 id) __asm__("func_00004E4C");
#endif
#ifdef __cplusplus
/* func_0000D430 with its result (the dialog id; callers ignore it) */
extern "C++" s32 SysconfShowError(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), void *arg) __asm__("func_0000D430");
#endif
void _ZN14Class_000187C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000187C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0001A668D0Ev(M2C_UNK **arg0);
void _ZN14Class_0001A668D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN3paf4View12PageActivateEPKc(void *self, char *);
M2C_UNK _ZN3paf4View6UnloadEPS0_PFvPKcE(s32, M2C_UNK *);
M2C_UNK _ZN3paf4View8PageOpenEPKcii(s32, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK _ZN3paf4View9PageCloseEPKc(void *self, char *);
M2C_UNK _ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_(f32, M2C_UNK, M2C_UNK, void (*)(), M2C_UNK);
M2C_UNK func_00000000(...);
void func_0000015C(void);
void func_00000178(s32 a, s32 b, s32 c, s32 d);
s32 func_000001D8(void);
#ifdef __cplusplus
void func_00000214(s32 err, SysconfSceneReq *req, s32 a, s32 code);
#endif
void func_00000274(paf::PhWidget *w);
s32 func_0000030C(s32 arg0);
void func_0000031C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00000334(s32 arg0);
s32 func_00000340(s32 arg0);
void func_00000368(s32 arg0);
void func_00000374(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 func_000003CC(s32 arg0);
void func_000003F4(s32 arg0);
#ifdef __cplusplus
void func_00000400(paf::View *view);
#endif
#ifdef __cplusplus
void func_000004C0(paf::View *view);
#endif
void func_000004DC(s32 arg0);
void func_000004E8(void);
void func_000004F0(void);
void func_000004F8(void);
void func_00000580(void);
s32 func_000005D8(s32, s32);
void func_000005EC(s32 arg0);
M2C_UNK func_00000610(M2C_UNK, M2C_UNK);
void func_00000684(void);
void func_000006A4(void);
void func_0000070C(void);
void func_0000073C(void);
void func_0000075C(void);
void func_0000075C_v271(void);
s32 func_00000770(void);
void func_00000824(void **arg0);
void func_00000864(void **arg0);
void func_000008C0(void **arg0, void *arg1);
s32 func_000008E0(void);
void func_00000900(void **arg0, void *arg1);
s32 func_0000091C(void);
s32 func_00000A34(s32 arg);
#if FW_VERSION == 100
s32 func_00000A60(s32 key, s32 type, s32 size, void *buf);
#elif FW_VERSION >= 151 && FW_VERSION < 201
void func_00000A60(s32 key, s32 type, s32 size, void *buf);
#else
void func_00000A60(s32 arg0);
#endif
s32 func_00000A94(void);
void func_00000AC4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 func_00000AE8(s32 a, s32 b, s32 c, void *out);
void func_00000B24(s32 arg0);
s32 func_00000B48(s32);
void func_00000C00(void);
void func_00000C34(void);
void func_00000DE4(void);
void func_00000E64(void);
void func_00000E78(void);
void func_00001008(void);
void func_00001028(void);
void func_00001110(void);
#ifdef __cplusplus
void func_000016C8(s32 result, paf::PhWidget *w, s32 arg2, s32 cancelled);
#endif
void func_00001954(s32 arg0, s32 arg1);
s32 func_000019A4(s32, s32, s32);
M2C_UNK func_000019CC(M2C_UNK, M2C_UNK);
s32 func_00001A14(s32, s32);
void func_00001A48(void);
s32 func_00001A58(void);
void func_00001A68(void);
void func_00001A90(void);
void func_00001AB0(void);
s32 func_00001AE4(void);
s32 func_00001AEC(void);
void func_00001B08(s32 arg0, s32 arg1);
M2C_UNK func_00001B58(s32, s32, s32);
void func_00001C0C(M2C_UNK **arg0);
void func_00001C1C(M2C_UNK **arg0);
s32 func_00001C44(void);
void func_00001C54(M2C_UNK **arg0);
void func_00001C64(M2C_UNK **arg0);
#ifdef __cplusplus
void func_00001C9C(paf::PhWidget *w);
#endif
s32 func_00001CD0(void);
#ifdef __cplusplus
void func_00001DF0(paf::PhWidget *w, void (*cb)(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg), void *arg);
#endif
s32 func_000021C4(void);
void func_000021F8(void);
#ifdef __cplusplus
void func_00002214(paf::PhWidget *w);
#endif
void func_00002294(void);
void func_0000229C(s32 arg0);
s32 func_00002454(void);
s32 func_00002598(void);
void func_00002780(void);
void func_0000283C(void);
void *func_0000294C(void **arg0);
#ifdef __cplusplus
void func_00002F14(paf::PhXmList *w);
#endif
#ifdef __cplusplus
void func_00002F34(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00002FEC(paf::PhXmList *w, void *arg, s32 index);
#endif
#ifdef __cplusplus
void func_000031C8(paf::PhMenuList *list, s32 key);
#endif
#ifdef __cplusplus
void func_00003278(paf::PhMenuList *w, void *arg, s32 index);
#endif
#ifdef __cplusplus
void func_000033D0(paf::PhMenuList *list, s32 key, s32 value);
#endif
void func_000034E4(void);
void func_000034EC(s32 arg0);
void func_00003518(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000035A4(paf::PhWidget *w);
void func_00003624(paf::PhWidget *w);
void func_000036A4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00003708(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000370C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000377C(s32 arg0);
void func_000037A8(paf::PhWidget *w);
void func_000037C4(void);
void func_00003834(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00003888(void);
#ifdef __cplusplus
void func_00003890(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00003970(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
M2C_UNK func_00003990(...);
/* C-style callers */
s32 func_00003A5C(s32 str, const u16 *s, s32 len);
#ifdef __cplusplus
void func_00003B10(paf::PhXmList *list);
#endif
#ifdef __cplusplus
void func_00003BD8(paf::PhXmList *w, void *arg, s32 index);
#endif
const u16 *func_00003F34(const char *code);
#ifdef __cplusplus
void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00004084(s32 arg0);
void func_00004128(s32 arg0);
void func_0000413C(paf::PhWidget *w);
void func_00004244(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00004248(const char *name, s32 *idx);
#ifdef __cplusplus
void func_00004334(paf::PhWidget *w);
#endif
void func_000043B4(void);
#ifdef __cplusplus
void func_0000443C(paf::PhWidget *w);
#endif
void func_00004648(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000046F4(void);
#ifdef __cplusplus
void func_000046FC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00004A78(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00004AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00004ACC(s32);
void func_00004B64(paf::PhWidget *w);
void func_00004C48(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00004D08(void);
s32 func_00004D34(s32, s32);
const u16 *func_00004D68(void);
void func_00004DB0(void);
void func_00004DD0(void);
void func_00004E4C(s32 arg0);
M2C_UNK func_00004FCC(M2C_UNK, M2C_UNK);
void func_00005014(void);
void func_0000502C_v260(void);
void func_00005048(void);
void func_00005068(void);
s32 func_000050A0(void);
void func_000050A8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params);
void func_000050E8(void);
#ifdef __cplusplus
void func_00005198(paf::PhWidget *w);
#endif
void func_00005280(void);
void func_0000528C(void);
void func_000052A4(void);
void func_000052C0(void);
void func_0000530C(void);
void func_00005328(void);
#ifdef __cplusplus
void func_000053D0(paf::PhMenuList *w);
#endif
void func_00005464(void);
s32 func_00005494(s32 arg0);
void func_00005650(void);
void func_000056B4(void);
void func_00005734(void);
s32 func_000057C0(void);
s32 func_00005814(void);
#ifdef __cplusplus
void func_00005D50(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00005DBC(void);
void func_00005DE8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006064(void);
#ifdef __cplusplus
void func_000064BC(paf::PhMenuList *w);
#endif
void func_00006688(paf::PhWidget *w);
void func_000067BC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_000067BC_v260(s32, s32);
void func_000067E0(void);
void func_0000680C(void);
#ifdef __cplusplus
void func_00006814(paf::PhXmList *list);
#endif
void func_00006858(void);
#ifdef __cplusplus
void func_00006898(paf::PhXmList *w, void *arg, s32 index);
#endif
s32 func_000068C8(s32, s32);
void func_000069F8(void);
void func_00006A00(s32 arg0);
s32 func_00006A10(void *arg0);
M2C_UNK func_00006AB4(M2C_UNK, M2C_UNK);
void func_00006AB8(paf::PhWidget *w);
void func_00006B30(void);
void func_00006B50(void);
void func_00006BB8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006C90(s32 arg0);
void func_00006CBC(paf::PhWidget *w);
s32 func_00006CFC(struct Unk_func_00006CFC_0 *arg0);
void func_00006D38(void);
void func_00006D7C(void);
void func_00006D84(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006E44(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006F58(void *arg0);
void func_00007088(void);
void func_00007228(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000731C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_000074F0(paf::PhXmList *list);
#endif
#ifdef __cplusplus
void func_00007578(paf::PhXmList *w, void *arg, s32 index);
#endif
s32 func_00007658(s32, s32);
void func_000076D4(void);
void func_000076F4(void);
void func_00007744(void);
#ifdef __cplusplus
void func_000077BC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_000078BC(paf::PhMenuList *list, s32 key, s32 value);
#endif
void func_000079C4(void);
void func_000079CC(s32 arg0);
void func_00007A84(paf::PhWidget *w);
void func_00007B84(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00007BEC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00007C88(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_00007E28(paf::PhWidget *arg);
#endif
void func_00007EB4(void);
void func_00007EBC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00007F68(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00007FD8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params);
#ifdef __cplusplus
void func_000080C8(SysconfStrTable *t);
#endif
#ifdef __cplusplus
void func_000082D0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00008338(Str_00000B48 *out);
#endif
#ifdef __cplusplus
void func_00008418(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_00008430(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000088C8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00008AEC(paf::PhWidget *w);
#endif
void func_00008BC4(void);
M2C_UNK func_00008DE0(M2C_UNK);
s32 func_00008F64(void);
#ifdef __cplusplus
void func_00008FCC(s32 result, paf::PhWidget *w, void *arg, s32 err);
#endif
#ifdef __cplusplus
void func_00009264(s32 result, paf::PhXmList *w);
#endif
void func_0000930C(void);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
#else
void func_00009408(void);
#endif
s32 func_00009458(void);
s32 func_00009478(s32 arg0);
void func_000094F0(void);
void func_000094FC(void);
void func_00009518(void);
void func_000096BC(void);
void func_00009718(void);
#ifdef __cplusplus
void func_0000973C(s32 result, paf::PhXmList *w);
#endif
s32 func_00009828(s32 arg0);
#ifdef __cplusplus
void func_000098E0(paf::PhWidget *w);
#endif
void func_00009974(void);
void func_00009A78(void);
#ifdef __cplusplus
void func_00009A94(paf::PhXmList *w);
#endif
void func_00009AC8(void);
#ifdef __cplusplus
void func_00009FB8(paf::PhXmList *list, void *arg, s32 item);
#endif
#ifdef __cplusplus
void func_0000A250(paf::PhMenuList *list, s32 key, s32 value);
#endif
s32 func_0000A360(char *buf, s32 size, s32 n);
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 func_0000A548(void);
s32 func_0000A590(s32, s32);
void func_0000A608(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000A60C(void);
void func_0000A62C(void);
#ifdef __cplusplus
void func_0000A658(s32 err, paf::PhXmList *w, s32 a2, s32 code);
#endif
void func_0000A6B8(paf::PhWidget *w);
void func_0000A748(void);
#ifdef __cplusplus
void func_0000A750(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000A79C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000A7F4(s32 arg0);
s32 func_0000A81C(s32);
void func_0000A848(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000A92C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_0000A96C(void);
M2C_UNK func_0000A9E4(M2C_UNK, M2C_UNK);
void func_0000A9F0(s32 arg0);
void func_0000AA60(void);
void func_0000AA80(void);
#ifdef __cplusplus
void func_0000AAA0(paf::PhWidget *w);
#endif
void func_0000AAA8(paf::PhWidget *w);
void func_0000ABA8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_0000AC10(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_0000ACD8(paf::PhWidget *w);
#endif
s32 func_0000ADCC(s32, s32);
void func_0000AE48(void);
void func_0000AE68(void);
void func_0000B080(void);
void func_0000B0A8(void);
void func_0000B0D0(void);
#ifdef __cplusplus
void func_0000B5C0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000B634(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000B6E4(paf::PhWidget *w);
void func_0000B74C(void);
void func_0000B754(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000B79C(s32 arg0);
s32 func_0000B82C(s32, s32);
s32 func_0000B870(s32, s32);
void func_0000B8A8(void);
void func_0000B8C8(void);
void func_0000B98C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000BB8C(void);
M2C_UNK func_0000BC9C(M2C_UNK, M2C_UNK);
void func_0000BD18(void);
void func_0000BD38(void);
void func_0000BF88(s32 err, s32 index);
#ifdef __cplusplus
void func_0000C060(paf::PhXmList *w);
#endif
#ifdef __cplusplus
void func_0000C220(paf::PhXmList *w, void *arg, s32 index);
#endif
#ifdef __cplusplus
void func_0000C280(Str_00000B48 *out);
#endif
#ifdef __cplusplus
void func_0000C354(Str_00000B48 *out);
#endif
#ifdef __cplusplus
void func_0000C49C(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_0000C4EC(paf::PhMenuList *list, s32 key, s32 value);
#endif
void func_0000C5B8(void);
void func_0000C5C0(s32 arg0);
void func_0000C678(paf::PhWidget *w);
void func_0000C6E0(void);
s32 func_0000C718(void);
void func_0000C778(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000C7E0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_0000C87C(paf::PhWidget *w);
#endif
void func_0000C970(void);
void func_0000C994(void);
void func_0000C9FC(void);
void func_0000CA04(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000CA48(void);
void func_0000CAB0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_0000CB08(void);
void func_0000CB74(void);
void func_0000CB7C(void);
s32 func_0000CBBC(void);
s32 func_0000CC1C(void);
#ifdef __cplusplus
void func_0000CC88(paf::PhXmList *list);
#endif
s32 func_0000CCB0(void);
#ifdef __cplusplus
void func_0000CD10(paf::PhXmList *w, void *arg, s32 index);
#endif
s32 func_0000CD40(void);
s32 func_0000CE0C(void);
void func_0000CE70(void);
void func_0000CE78(s32 arg0);
void func_0000CEA4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000CF30(paf::PhWidget *w);
void func_0000CFB0(paf::PhWidget *w);
void func_0000D030(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D098(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D09C(s32 result);
void func_0000D108(s32 arg0);
void func_0000D134(paf::PhWidget *w);
s32 func_0000D194(void *arg0);
void func_0000D1A0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D1F4(void);
void func_0000D1FC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D34C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D3BC(void);
void func_0000D3C8(s32 job, s32 err);
void func_0000D3F4(void);
#ifdef __cplusplus
void func_0000D430(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), s32 arg);
#endif
s32 func_0000D604(struct Unk_func_0000D604_0 *arg0);
#ifdef __cplusplus
void func_0000D660(paf::PhMenuList *w, void *arg, s32 index);
#endif
#ifdef __cplusplus
void func_0000D738(paf::PhMenuList *list, s32 key, s32 value);
#endif
void func_0000D864(void);
s32 func_0000D89C(s32 parent, s32 pos, Str_00000B48 *out);
#ifdef __cplusplus
s32 func_0000D960(paf::PhXmList *w, s32 index, s32 value, Str_00000B48 *out);
#endif
void func_0000DA24(void);
s32 func_0000DA5C(void);
void func_0000DA7C(void);
#ifdef __cplusplus
paf::PhWidget *func_0000DA94(paf::PhWidget *w);
#endif
void func_0000DA98(s32 a, paf::PhWidget *w);
#ifdef __cplusplus
void func_0000DAB0(paf::PhXmList *w, s32 index, Str_00000B48 *label, Str_00000B48 *value, bool hasValue);
#endif
s32 func_0000DAEC(void);
#ifdef __cplusplus
void func_0000DB34(s32 result, paf::PhWidget *w, void *arg, s32 err);
#endif
void func_0000DC60(s32 result);
void func_0000DED0(void);
#ifdef __cplusplus
void func_0000DEF4(s32 err, SysconfListReq *req, s32 a, s32 code);
#endif
void func_0000DFD8(bool flag, f32 t);
void func_0000E02C(void);
void func_0000E038(void);
void func_0000E054(bool flag);
void func_0000E098(void);
void func_0000E0B4(f32 t);
void func_0000E0D4(void);
void func_0000E0F8(f32 t);
#ifdef __cplusplus
void func_0000E228(paf::PhMenuList *list, s32 key);
#endif
#ifdef __cplusplus
void func_0000E680(SysconfPageMgr *mgr);
#endif
void func_0000E6A4(void *arg0);
#ifdef __cplusplus
void func_0000E700(SysconfPageMgr *mgr);
#endif
#ifdef __cplusplus
const char *func_0000E898(SysconfPageMgr *mgr, s32 idx);
#endif
#ifdef __cplusplus
const char *func_0000E938(SysconfPageMgr *mgr, s32 idx);
#endif
#ifdef __cplusplus
const char *func_0000E9EC(SysconfPageMgr *mgr, s32 idx);
#endif
#ifdef __cplusplus
s32 func_0000EAB4(SysconfPageMgr *mgr, s32 idx);
#endif
s32 func_0000EAF0(s32, s32, s32, s32);
void func_0000EBEC(...);
#ifdef __cplusplus
void func_0000EC2C(SysconfPageMgr *mgr, f32 a, f32 b);
#endif
#ifdef __cplusplus
void func_0000ECF0(SysconfPageMgr *mgr, f32 a, f32 b);
#endif
s32 func_0000EDB4(void *arg0);
s32 func_0000EDBC(void *arg0);
s32 func_0000EDC4(void *arg0);
s32 func_0000EDCC(void *arg0);
s32 func_0000EDD4(void *arg0);
s32 func_0000EDDC(void *arg0);
s32 func_0000EDE4(void *arg0);
void func_0000EDEC(void *arg0, s32 *arg1);
void func_0000EE10(s32 *arg0, s32 arg1);
void func_0000EE2C(void *arg0, s32 arg1);
void func_0000EE48(void *arg0, s32 arg1);
void func_0000EEA8(void **arg0);
M2C_UNK func_0000EF58(...);
void func_0000F1B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#ifdef __cplusplus
void func_0000F450(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000F560(s32 *arg0, s32 arg1);
void func_0000F5F8(void **arg0);
void func_0000F64C(void);
void func_0000F7C0(void);
void func_0000F8F8(void);
void func_0000FC68(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000FD18(paf::PhWidget *w);
s32 func_0000FDF8(void);
void func_0000FF64(void);
s32 func_000110A0(void);
s32 func_000110F0(void);
void func_00011128(void);
void func_00011144(void);
void func_00011484(void);
void func_000117FC(void);
void func_00011A60(void);
void func_000128F8(paf::PhWidget *w);
void func_00012A08(paf::PhWidget *w, paf::PhEvent *e, void *arg);
M2C_UNK func_00013590(M2C_UNK, M2C_UNK);
void func_00013774(void);
void func_00013794(void);
void func_00013C8C(void);
s32 func_00013CC8(s32, s32);
void func_00013D44(void);
void func_00013D64(void);
void func_00013D68(void);
s32 func_00013E44(s32, s32);
void func_00013EC0(void);
void func_00013EE0(void);
M2C_UNK func_000140F0(M2C_UNK, M2C_UNK);
void func_0001416C(void);
void func_0001418C(void);
#ifdef __cplusplus
void func_00014240(paf::PhNumSpin *spin);
#endif
void func_00014338(void);
#ifdef __cplusplus
void func_00014368(s32 result, paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_000144FC(paf::PhNumSpin *w);
#endif
s32 func_00014640(s32, s32);
#ifdef __cplusplus
void func_0001467C(paf::PhNumSpin *spin, s32 v);
#endif
void func_000146BC(void);
void func_000146DC(void);
void func_00014798(void);
void func_0001494C(void **arg0);
void func_00014CBC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00014D6C(paf::PhWidget *w);
void func_00014E24(s32 arg0);
void func_00014F90(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000151BC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00015210(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00015278(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000152B4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
M2C_UNK func_00015314(M2C_UNK, M2C_UNK);
void func_00015390(void);
void func_000153B0(void);
void func_000155D8(void);
void func_00015C5C(void);
M2C_UNK func_00015C8C(M2C_UNK, M2C_UNK);
void func_00015D08(void);
void func_00015D28(void);
void func_00015F98(void **arg0);
M2C_UNK func_0001604C(...);
#ifdef __cplusplus
void func_000162B8(paf::PhMenuList *list, s32 key);
#endif
#ifdef __cplusplus
void func_000164D4(paf::PhXmList *list);
#endif
#ifdef __cplusplus
/* 1.00 callers see it void (v0 stays free); the later -Os callers schedule as for an int return */
#if FW_VERSION == 100
void func_00016A7C(paf::PhXmList *list, s32 a);
#else
s32 func_00016A7C(paf::PhXmList *list, s32 a);
#endif
#endif
void func_00016B5C(void);
void func_00016B78(...);
void func_00016BEC(void *req);
s32 func_00016C3C(const char *name, s32 *out);
SysconfCity *func_00016CD0(u32 index);
s32 func_00016CFC(u32 index);
#ifdef __cplusplus
void func_00016DD4(paf::PhClock *clock);
#endif
#ifdef __cplusplus
void func_00016EF0(paf::PhClock *clock);
#endif
#ifdef __cplusplus
void func_00016F78(paf::PhClock *clock);
#endif
void func_000174C8(s32 *arg0, s32 arg1);
M2C_UNK func_00017560(...);
#ifdef __cplusplus
void func_00017644(SysconfPageMgr *mgr);
#endif
void func_00017668(struct Unk_func_00017668_0 *arg0);
s32 func_00017694(s32 arg0, s32 arg1);
#ifdef __cplusplus
void func_000176C4(SysconfPageMgr *mgr);
#endif
#ifdef __cplusplus
s32 func_000176EC(SysconfPageMgr *mgr);
#endif
#ifdef __cplusplus
const char *func_00017728(SysconfPageMgr *mgr);
#endif
#ifdef __cplusplus
s32 func_000177D0(SysconfPageMgr *mgr);
#endif
s32 func_00017A18(SysconfPageMgr *mgr);
s32 func_00017A68(struct Unk_func_00017A68_0 *arg0);
s32 func_00017A70(struct Unk_func_00017A70_0 *arg0);
s32 func_00017A78(struct Unk_func_00017A78_0 *arg0);
s32 func_00017A80(struct Unk_func_00017A80_0 *arg0);
s32 func_00017A88(struct Unk_func_00017A88_0 *arg0);
s32 func_00017A90(struct Unk_func_00017A90_0 *arg0);
s32 func_00017A98(struct Unk_func_00017A98_0 *arg0);
void func_00017AA0(struct Unk_func_00017AA0_0 *arg0, s32 *arg1);
void func_00017AC4(struct Unk_func_00017AC4_0 *arg0, s32 arg1);
void func_00017AE0(struct Unk_func_00017AE0_0 *arg0, s32 arg1);
void func_00017AFC(struct Unk_func_00017AFC_0 *arg0, s32 arg1);
void func_00017B18(void *arg0, s32 arg1);
void func_00017B7C(void);
M2C_UNK func_00017BD4(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCccUTF16toUTF8(char *dst, u32 size, const u16 *src);
s32 sceCccUTF8toUTF16(u16 *dst, u32 size, const char *src);
struct SysconfIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    u8 pad10[0x50];
};
s32 sceIoClose(SceUID fd);
s32 sceIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
s32 sceIoGetstat(const char *file, struct SysconfIoStat *stat);
s32 sceIoIoctl(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
SceUID sceIoOpen(const char *path, s32 flags, s32 mode);
s32 sceIoRemove(const char *file);
void *sce_paf_private_memalign(u32 align, u32 size);
void sce_paf_private_free(void *ptr);
char *sce_paf_private_strtok_r(char *str, const char *delim, char **saveptr);
s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *outSize);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
u32 sceKernelGetSystemTimeLow(void);
M2C_UNK sceKernelPowerLock(M2C_UNK);
M2C_UNK sceKernelPowerTick(M2C_UNK);
s32 sceKernelResumeDispatchThread(s32 state);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelWaitEventFlag(s32 evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
#ifdef __cplusplus
/* PhClock setup (paf; name unknown) */
s32 scePaf_16033F84(paf::PhClock *clock, f32 time, const paf::PhClock::datetime_t *dt, s32 fmt, const Str_00000B48 *am, const Str_00000B48 *pm, s32 a6, s32 a7);
#endif
s32 scePaf_BB3CBD19(void *h, const char *s, s32 n);
#ifdef __cplusplus
s32 scePaf_C6CF9352(paf::PhClock *clock, s32 fmt);
#endif
s32 scePowerGetBatteryLifePercent(void);
s32 scePowerGetBatteryLifeTime(void);
s32 scePowerIsBatteryCharging(void);
s32 scePowerIsBatteryExist(void);
s32 scePowerIsPowerOnline(void);
s32 sceRegRemoveRegistry(struct RegParam *param);
s32 sceRtcGetCurrentClockLocalTime(ScePspDateTime *t);
s32 sceRtcGetCurrentTick(u64 *tick);
s32 sceRtcGetTick(const ScePspDateTime *dt, u64 *tick);
s32 sceRtcTickAddMinutes(u64 *dst, const u64 *src, s64 minutes);
s32 sceUsbActivate(u32);
s32 sceUsbDeactivate(void);
s32 sceUsbGetState(void);
s32 sceUsbStart(void *, u32, void *);
s32 sceUsbStop(void *, u32, void *);
s32 sceUsbstorBootGetDataSize(s32 *size);
s32 sceUsbstorBootRegisterNotify(s32 evf);
s32 sceUsbstorBootSetCapacity(u32 size);
s32 sceUsbstorBootSetLoadAddr(void *addr);
s32 sceUsbstorBootSetStatus(s32 status);
s32 sceUsbstorBootUnregisterNotify(s32 evf);
s32 sceUsbstorGetStatus(void);
M2C_UNK sceVshBridge_C62E0B0D(s32);
#ifdef __cplusplus
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, Str_00000B48 *msg, s32 type, void (*cb)(void), s32 a4, s32 a5, s32 a6);
#endif
const wchar_t *sceVshCommonGui_473110B6(Locale locale);
#ifdef __cplusplus
s32 sceVshCommonGui_7B52F0E6(paf::View *view, const char *page, const char *title, s32 flags, const char *list, s32 e);
#endif
s32 sceVshCommonGui_ADB52779(s32 a);
const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale);
#ifdef __cplusplus
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *text, s32 a);
#endif
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, s32);
s32 sceVshCommonUtil_1815FB1F(s32 *value);
s32 sceVshCommonUtil_29278272(char *name);
s32 sceVshCommonUtil_3412B578(char *pin);
s32 sceVshCommonUtil_36BA6A54(s32 *dateFormat, s32 *timeFormat);
s32 sceVshCommonUtil_3E95607D(s32 a, s32 b);
s32 sceVshCommonUtil_53120F49(s32 h, s32 key, s32 size, void *in);
s32 sceVshCommonUtil_53CF01CA(s32 h, s32 a, s32 b, s32 c, void *out);
s32 sceVshCommonUtil_75477C22(const char *name, s32 len);
s32 sceVshCommonUtil_79FF29A4(s32 *out);
#ifdef __cplusplus
s32 sceVshCommonUtil_7EEFA381(Str_00000B48 *msg, s32 err);
#endif
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
s32 sceVshCommonUtil_8727574A(void *buf, s32 *a);
s32 sceVshCommonUtil_9845E69B(s32 *summerTime);
M2C_UNK sceVshCommonUtil_9E42444E(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 sceVshCommonUtil_BA7237F4(char *name);
s32 sceVshCommonUtil_CFB4A59E(const char *password);
s32 sceVshCommonUtil_D9E2759B(s32 *value);
s32 sceVshCommonUtil_DEB009C6(const char *name, s32 len);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc2(u32 size);
void *sce_paf_private_memcpy(void *dst, const void *src, u32 n);
void *sce_paf_private_memset(void *p, s32 c, u32 n);
M2C_UNK sce_paf_private_printf(M2C_UNK *, M2C_UNK *, const char *);
s32 sce_paf_private_rand(void);
s32 sce_paf_private_snprintf(char *buf, s32 size, const char *fmt, ...);
void sce_paf_private_srand(u32 seed);
s32 sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(char *dst, const char *src);
s32 sce_paf_private_strlen(const char *s);
const char *sce_paf_private_strstr(const char *s, const char *sub);
s32 sce_paf_private_swprintf(u16 *buf, s32 n, const u16 *fmt, ...);
s32 sce_paf_private_wcslen(const u16 *s);
s32 vshIdStorageLookup(u16 key, u32 offset, void *buf, u32 len);
s32 vshImposeSetParam(s32 id, s32 value);
s32 vshIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s32 vshMSAudioFormatICV(s32 a);
s32 vshRtcSetConf(s32 dateFormat, s32 timeFormat, s32 tz, s32 summer);
s32 vshRtcSetCurrentTick(u64 *tick);
M2C_UNK vshUsbstorMsUnregisterEventFlag(s32);
s32 vsh_2695A5B8(s32 a);
s32 vsh_3E00F3B4(void);
s32 vsh_4A619A1D(void);
M2C_UNK vsh_53120F49(s32, s32);
M2C_UNK vsh_7485813E(M2C_UNK);
M2C_UNK vsh_8F76CA2A(...);

#ifdef __cplusplus
}
#endif

#endif
