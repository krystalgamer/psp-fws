#ifndef GAME_PLUGIN_DECLS_H
#define GAME_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "likely.h"

typedef struct GpListNode {
    M2C_UNK *next;
    M2C_UNK *prev;
} GpListNode;

typedef struct GpListNode350 {
    void *next;
    void **prev;
} GpListNode350;

typedef struct GpRbNode {
    struct GpRbNode *parent;
    struct GpRbNode *left;
    struct GpRbNode *right;
} GpRbNode;

typedef struct GpEvent {
    s32 unk0;
    u16 code;
    u16 pad6;
    s32 unk8;
    s32 param;
} GpEvent;

typedef struct GpIface {
    void *unk0;
    M2C_UNK (*op04)(M2C_UNK *, ...);
    void *unk8;
    M2C_UNK (*op0C)(M2C_UNK, M2C_UNK *, M2C_UNK, ...);
    M2C_UNK (*op10)(M2C_UNK, void *);
} GpIface;

typedef struct GpPageMgr {
    s32 unk0;
    s32 view;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} GpPageMgr;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#include "vsh_pagemanager.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
/* a field at a byte offset, addressed like a struct member (-O0 code folds the offset into the load) */
extern "C++" {
template <class T, int N> struct PafAt { u8 pad[N]; T f; };
template <class T> struct PafAt<T, 0> { T f; };
}
#define M2C_AT(expr, T, N) (((PafAt<T, N> *) (expr))->f)
#endif


/* unaligned little-endian fields (byte loads at -O0) */
struct PackedU16 { u16 v; } __attribute__((packed));
struct PackedU32At4 { u8 pad[4]; u32 v; } __attribute__((packed));
struct Unk68F4 { u8 *a; s32 b; };
#ifdef __cplusplus
extern "C++" {
template <int N> struct PafLE32 { u8 pad[N]; u32 v; } __attribute__((packed));
template <> struct PafLE32<0> { u32 v; } __attribute__((packed));
template <int N> struct PafLE16 { u8 pad[N]; u16 v; } __attribute__((packed));
template <> struct PafLE16<0> { u16 v; } __attribute__((packed));
}
#define LE32(p, N) (((PafLE32<N> *) (p))->v)
#define LE16(p, N) (((PafLE16<N> *) (p))->v)
#endif


#ifdef __cplusplus
/* vtable _ZTV14Class_00011AE8 is data (vptr = label - 8 + 8) */
class Class_00011AE8 {
public:
    virtual ~Class_00011AE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00019308 is data (vptr = label - 8 + 8) */
class Class_00019308 {
public:
    virtual ~Class_00019308();
};
#endif

/* a game list entry as shown in the info page (the struct func_00004D78 fills the labels from) */
typedef struct GameEntry {
    u8 unk0[0x8];
    s32 type;           /* +0x08: 3, 4: no title of its own */
    u8 unkC[0x78 - 0xC];
    u16 year;           /* +0x78: modification time */
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
#if FW_VERSION == 100
    u8 unk84[0xA0 - 0x84];
#else
    u8 unk84[0xA8 - 0x84];
    u64 size;           /* +0xA8 (>= 1.02) */
#if FW_VERSION == 102
    u8 unkB0[0xD0 - 0xB0];
    u16 yearD0;         /* +0xD0 (1.02 modification time) */
    u16 monthD2;
    u16 dayD4;
    u16 hourD6;
    u16 minuteD8;
    u16 secondDA;
    u8 unkDC[0xF8 - 0xDC];
#else
    u8 unkB0[0xF8 - 0xB0];
#endif
#endif
    u8 title[0x80];     /* +0xA0 (1.00), +0xF8 (>= 1.02): UTF-8 */
} GameEntry;

/* D_00011670 (1.00): the "callback" view argument; called with the dialog result on exit */
typedef struct GameExitCb {
    void (*fn)(s32 result);
} GameExitCb;

/* D_0001158C (1.00): an interface published by the host */
typedef struct GameFadeIface {
    u8 unk0[0x2C];
    void (*unk2C)(bool on, float t);    /* +0x2C */
    void *unk30;
    void (*unk34)(bool on, float t);    /* +0x34 */
    u8 unk38[0x5C - 0x38];
    s32 (*unk5C)(void);                 /* +0x5C */
} GameFadeIface;

/* D_00011590: callbacks supplied by the host (1.00) */
typedef struct GameHostFuncs {
    void *unk00[6];
    void (*unk18)(s32 code);    /* +0x18 */
    void (*unk1C)(s32 code);    /* +0x1C */
} GameHostFuncs;

/* the interface a page publishes (View::GetInterface(1)) */
typedef struct GameIface {
    void (*unk0)(s32 a, void (*cb)(void), s32 b);
} GameIface;

/* interface 1 of the D_00011CFC view */
typedef struct GameNotifyIface {
    void *unk0;
    void (*unk4)(void);
} GameNotifyIface;

/* the search key of the param.sfo index lookup (func_0000C640; 16 bytes like an index entry) */
typedef struct GameSfoKey {
    u8 *name;               /* +0x00 */
    u8 *keyTable;           /* +0x04 */
    s32 unk08;
    s32 unk0C;
} GameSfoKey;

typedef s32 (*GameSortCmp)(void *a, void *b);

typedef struct SceIoStatTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} SceIoStatTime;
typedef struct SceIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    SceIoStatTime st_ctime;     /* +0x10 */
    SceIoStatTime st_atime;     /* +0x20 */
    SceIoStatTime st_mtime;     /* +0x30 */
    u32 st_private[6];          /* +0x40 */
} SceIoStat;
typedef struct SceIoDirent {
    SceIoStat d_stat;
    char d_name[256];           /* +0x58 */
    void *d_private;
    s32 dummy;
} SceIoDirent;

/* D_000116D8 (1.00): the game list entries (0x2000-byte table at D_000116D4) */
typedef SceIoStat GameItemDetail;
typedef struct GameItemInfo {
    char name[0x20];    /* +0x00: the directory name */
    char unk20[0x30];   /* +0x20: the path */
    u32 size;           /* +0x50: total size in bytes */
    u8 unk54[0x60 - 0x54];
    s32 unk60;          /* +0x60 */
    s32 unk64;
    GameItemDetail detail;  /* +0x68 */
} GameItemInfo;
/* the EBOOT.PBP header */
typedef struct GamePbpHeader {
    u32 magic;
    u32 version;
    u32 offsets[8];     /* PARAM.SFO, ICON0, ICON1, PIC0, PIC1, SND0, DATA.PSP, DATA.PSAR */
} GamePbpHeader;
/* the PARAM.SFO values kept for an entry (0xF8 bytes) */
typedef struct GameSfoInfo {
    char title[0x80];       /* +0x00: TITLE */
    s32 parentalLevel;      /* +0x80: PARENTAL_LEVEL */
    char discId[0x10];      /* +0x84: DISC_ID */
    s32 discTotal;          /* +0x94: DISC_TOTAL */
    s32 discNumber;         /* +0x98: DISC_NUMBER */
    char discVersion[8];    /* +0x9C: DISC_VERSION */
    s32 region;             /* +0xA4: REGION */
    s32 bootable;           /* +0xA8: BOOTABLE */
    char driverPath[0x40];  /* +0xAC: DRIVER_PATH */
    char pspSystemVer[8];   /* +0xEC: PSP_SYSTEM_VER */
    char category[4];       /* +0xF4: CATEGORY */
#if FW_VERSION >= 150
    char updaterVer[8];     /* +0xF8: UPDATER_VER */
#endif
} GameSfoInfo;
#if FW_VERSION >= 150
typedef char chk_GameSfoInfo[(sizeof(GameSfoInfo) == 0x100) ? 1 : -1];
#else
typedef char chk_GameSfoInfo[(sizeof(GameSfoInfo) == 0xF8) ? 1 : -1];
#endif
typedef struct GameItem {
    u32 magic;          /* +0x00: the EBOOT.PBP header */
    u32 version;
    u32 offsets[8];     /* +0x08: PARAM.SFO, ICON0, ICON1, PIC0, PIC1, SND0, DATA.PSP, DATA.PSAR */
    GameSfoInfo sfo;    /* +0x28 */
    GameItemInfo *info; /* +0x120 */
} GameItem;

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); 12 bytes */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
    const char *CStr() const { return buf; }
};
class Str_00000EA0 : public VStr {
public:
    s32 unk8;
    ~Str_00000EA0();
};
/* a plugin's interface table (Module::GetInterface(1)) */
struct GamePluginIface {
    void (*unk0)(void);
    void (*unk4)(void);
#if FW_VERSION >= 103
    void (*unk8)(void);
    void (*unkC)(void);
#else
    void (*unk8)(void);
#endif
};
#endif

struct Unk_func_00007024_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(M2C_UNK *);
};

struct Unk_func_00007584_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00007584_var_v0 *unk4;
};

struct Unk_func_00007584_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000075DC_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000075DC_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00007638_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00007638_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00008040_0 {
    M2C_UNK * unk0;
    u8 pad4[0x2C];
    s32 unk30;
};

struct Unk_func_00008078_0 {
    M2C_UNK * unk0;
    u8 pad4[0x2C];
    s32 unk30;
};

struct Unk_func_000080FC_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00008160_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00008180_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00008274_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00008458_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00008460_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00008468_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00008470_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00008478_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00008480_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00008488_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00008490_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000084B4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000084D0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000084EC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
struct VListNode {
    VListNode *prev;
    VListNode *next;
    void *value;
};
#endif

#ifdef __cplusplus
/* a circular doubly linked list with a heap sentinel node (std::list-like), real name unknown */
/* the list's (empty) allocator, passed by reference to the ctor */
class VAlloc {
};
class VList {
public:
    VListNode *head;
    s32 count;
    VAlloc alloc;           /* the (empty) allocator: 12 bytes in all */
    VList(const VAlloc &a = VAlloc());
    ~VList();
    void Clear();
    void PushBack(void *const &v);

    class iterator {
    public:
        iterator(VListNode *n) : node(n) {}
        iterator(const iterator &o) : node(o.node) {}
        bool operator!=(const iterator &o) const { return node != o.node; }
        iterator operator++(int) {
            iterator t = *this;
            node = node->next;
            return t;
        }
        void *operator*() const { return node->value; }

        VListNode *node;
    };
    iterator begin() { return iterator(head->next); }
    iterator end() { return iterator(head); }
    iterator Erase(iterator pos);
};
/* the polymorphic objects the lists own (deleted through their virtual dtor) */
class VListItem {
public:
    virtual ~VListItem();
    s32 id;                 /* +0x04 */
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0000613C {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc alloc;           /* the (empty) allocator: 0x10 bytes in all */
    Arr_0000613C(const VAlloc &a = VAlloc());
    ~Arr_0000613C();
};
#endif

#ifdef __cplusplus
/* D_000115B0: a job/task list owner (vtable _ZTV14Class_00011F38 = D_00011F38 - 8); its list at +0x10 */
class Class_00011F38 {
public:
    Class_00011F38();
    virtual ~Class_00011F38();
    s32 unk04;              /* +0x04 state (1: job running, 3: cancelled) */
    s32 unk08;              /* +0x08 job */
    s32 unk0C;
    VList list;             /* +0x10 */
    void Reset();
    VListItem *Find(s32 id);
    void CancelJobs();
    void Dump();    /* delete the items, clear the list and the state */
};
#endif

#ifdef __cplusplus
/* a cancellable job slot (state 1: running, 3: cancelled) */
class GameJob {
public:
    s32 unk00;
    s32 state;              /* +0x04 */
    s32 job;                /* +0x08 */
    void Cancel();
    bool IsDone() const { return state == 2; }
};
#endif

#ifdef __cplusplus
/* the map's value (real type unknown; holds a string at +8) */
struct VMapVal {
    s32 unk0;
    s32 unk4;
    Str_00000EA0 str;
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
struct VMapPair {
    Str_00000EA0 key;
    VMapVal val;
};
#endif

#ifdef __cplusplus
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
};
#endif

#ifdef __cplusplus
/* a string-keyed binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    VMapNode *First();
    void Clear();
};
void func_00000E6C(VMap *map);
#if FW_VERSION == 103
extern "C" void func_00005E1C(s32);
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00006580(void **tree);
#endif
/* 1.00 layout (as dialogmain's) */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
#if FW_VERSION == 103
        func_00005E1C((s32)&this->map);
#elif FW_VERSION >= 150 && FW_VERSION < 200
        func_00006580((void **)&this->map);
#else
        func_00000E6C(&this->map);
#endif
    }
    Str_00000EA0 name;
    Str_00000EA0 module;
    GamePluginIface iface;
    Str_00000EA0 rco;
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
namespace vsh {
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    int BusyIcon_Dec();
    void BusyIcon_Inc();
    int FormatFileSizeString(wchar_t *buf, int size, unsigned int bytes);
    class FixedAlloc {
    public:
        static FixedAlloc *Instance();
        void *Lock(const char *name);
        void Unlock(const char *name);
    };
    class ContentInfo {
    public:
        void DeleteMotion(float time, float delay);

        u8 unk00[0x2C];
        s32 unk2C;              /* +0x2C (1.50): 2 while the focused entry's info is shown */
    };
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class DateTime {
public:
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
namespace paf {
class Framework {
public:
    static Framework *Instance();

    u8 unk0[0x90];
    s32 unk90;      /* 0x90 (1.00): the language/region */
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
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

#ifdef __cplusplus
extern "C++" {
namespace paf {
/* refcounted resource base (paf) */
class MiconPointee {
public:
    MiconPointee() : refCount(0) {}
    virtual ~MiconPointee() {}
    void AddRef();
    void Release();

    s32 refCount;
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
    MiconRCPtr &operator=(T *p);
    void AddRef();

    T *ptr;
};
}
extern "C" void *Heap_Alloc(void *heap, s32 a, u32 size);
extern "C" void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
/* MiconPointee-derived heap copies of icon / movie data, held by the module's MiconRCPtr instances (real classes
   unknown; named after their AddRef; 1.00 vtables D_00011AC8 / D_00010BE8 = vtable + 8) */
class Mp_00000A78 : public paf::MiconPointee {
public:
#if FW_VERSION < 250
    Mp_00000A78(const void *src, u32 n) : buf(0), heap(0), size(n) {
        buf = Heap_Alloc(heap, 0, size);
        if (buf != 0) {
            sce_paf_private_memcpy(buf, src, size);
        } else {
            heap = 0;
            size = 0;
        }
    }
    virtual ~Mp_00000A78();
#endif

    void *buf;              /* +0x08 */
    void *heap;             /* +0x0C */
    u32 size;               /* +0x10 */
};
class Mp_00000AA8 : public paf::MiconPointee {
public:
    Mp_00000AA8(const void *src, u32 n) : buf(0), heap(0), size(n) {
        buf = Heap_Alloc(heap, 0, size);
        if (buf != 0) {
            sce_paf_private_memcpy(buf, src, size);
        } else {
            heap = 0;
            size = 0;
        }
    }
    virtual ~Mp_00000AA8();

    void *buf;              /* +0x08 */
    void *heap;             /* +0x0C */
    u32 size;               /* +0x10 */
};
/* the job that reads an entry's data (same layout as Class_00011880) */
class GameDataJob : public GameJob {
public:
    paf::SurfaceRCPtr<paf::Surface> icon;       /* +0x0C */
};
/* the job that loads an entry's icon and pictures (same layout as Class_00011870, whose destructor releases them) */
class GameIconJob : public GameJob {
public:
    s32 unk0C;                                  /* +0x0C: 1 icon only, 2 movie only, 3 both */
    paf::MiconRCPtr<Mp_00000A78> icon0;         /* +0x10 */
    paf::MiconRCPtr<Mp_00000AA8> icon1;         /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> tex0;       /* +0x18 */
    paf::SurfaceRCPtr<paf::Surface> tex1;       /* +0x1C */
};
/* the entries of D_000115B0's list */
class GameListEntry : public VListItem {
public:
    s32 type;               /* +0x08 */
    GameDataJob jobA;       /* +0x0C */
    GameIconJob jobB;       /* +0x1C */
    const char *path;       /* +0x3C */
    s32 pathLen;            /* +0x40 */
    s32 unk44;
    GameItemDetail detail;  /* +0x48 */
#if FW_VERSION >= 102
    GameItemDetail detailA0;    /* +0xA0 */
#endif
    GameSfoInfo info;       /* +0xA0, 1.02 and later: +0xF8 */
};
}
#endif

#ifdef __cplusplus
typedef void (*GameTimerCb)(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
/* the game list widget (layout as in sysconf_plugin) */
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    void SetLabelAlpha(float alpha, float time, float delay);
    void SetOtherItemAlpha(float alpha, float time, float delay);
    void ItemScale(int item, const vec4 &scale, float time, float delay);
    void FocusOut(float time);
    void FocusIn(float time);
    void DeleteItem(int item, float time);
    void SetItemNum(int n);
    s32 SetItemType(int type, int idx);
    void Redraw(int);
    void ShowItems(float time, float delay);
    void BlinkStart(float delay);
    void BlinkEnd(float delay);
    void IconMove(int item, const vec4 &pos, float time, float delay, bool flag);
    void InfoEnter(float time, float delay);
    void InfoExit(float time, float delay);
    void IconSize(int item, const vec4 &size, float time, float delay);
    /* the focused item, -1 when the list is empty */
    s32 GetFocus() const { return unk330 != 0 ? unk33C : -1; }

    u8 unk004[0x330 - sizeof(paf::PhWidget)];
    s32 unk330;             /* +0x330 item count? */
    s32 unk334;             /* +0x334 visible items */
    s32 unk338;             /* +0x338 focus row within the view */
    s32 unk33C;             /* +0x33C focused item */
};
enum ImageFormat {};
struct ImageExtent {
    s32 w;
    s32 h;
};
/* size of the pixel buffer (its height is the surface's buffer height argument) */
struct ImageBufferSize {
    long w;
    long h;
};
struct ImageBufferRect {
    s32 x;
    s32 y;
    ImageBufferSize size;
    ImageBufferSize GetSize() const { return size; }
};
struct ImageAttr {
    ImageExtent size;       /* +0x00 */
    u8 unk08[0x30];
    ImageMode mode;         /* +0x38 */
    ImageOrder order;       /* +0x3C */
    u8 unk40[8];
    u16 align;              /* +0x48 */
    ImageExtent GetSize() const { return size; }
};
class Image {
public:
    struct ImageBuffer { void *ptr; u32 size; };
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    int Load(bool);
    int UnLoad();
    ~Image();
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    ImageExtent GetExtent() const { return attr.GetSize(); }
    ImageBufferSize GetBufferSize() const { return rect.GetSize(); }

    s32 unk00;
    ImageBufferRect rect;   /* +0x04 */
    u8 unk14[0x18];
    ImageAttr attr;         /* +0x2C */
    u8 unk78[4];
    ImageMode clutMode;     /* +0x7C */
};
}
}
#endif

#ifdef __cplusplus
/* D_0001157C: the plugin's page manager (vtable D_00012158 - 8; D2 not in the binary) */
class Class_00012158 : public PageManager {
public:
    Class_00012158(s32 arg1);
    virtual ~Class_00012158();
    virtual void Init(paf::View *view);
    const char *GetPageName() const;   /* the page for the mode unk30 */
    int Shutdown();   /* clear, unload the view, reactivate the caller page */
    s32 unk30;              /* +0x30 page mode (-1: none) */
};
#endif

#ifdef __cplusplus
/* the job argument of the delete job (func_0000465C / func_000044E4) */
struct GameDelReq {
    paf::PhScene *scene;
    VListItem *item;
};
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf) */
namespace paf {
}
#endif

#ifdef __cplusplus
extern "C" char PRX_ZERO;
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00000E88 {
public:
    Str_00000E88() : buf(&PRX_ZERO), len(0) {}
    char *buf;              /* u16 characters */
    s32 len;
    ~Str_00000E88();
    Str_00000E88 &operator=(const Str_00000E88 &o);
    Str_00000E88 &Assign(const u16 *s, s32 n);
    Str_00000E88 &operator=(const u16 *s);
};
/* a named Str_00000E88 local takes 0x14 bytes (see idioms.md "VWStrLocal") */
class Str_00000E88Local {
public:
    Str_00000E88Local() {}
    Str_00000E88Local(const u16 *s) { str = s; }
    Str_00000E88 str;
    s32 unk08[3];
};
extern "C++" {
enum Locale {};
namespace vsh {
    const wchar_t *GetString_Enter(Locale l);
    const wchar_t *GetString_Back(Locale l);
    Str_00000E88Local SetButtonNavigationString_Enter(const wchar_t *s);
    Str_00000E88Local SetButtonNavigationString_Back(const wchar_t *s);
}
}
/* the same call where the returned temporary takes a plain 8-byte slot (game 1.00 func_000006D8) */
extern "C" Str_00000E88 GameSetBackString8(const wchar_t *s);
/* set a label's text through a string temporary (built after the branches that pick the text) */
static inline void GameSetLabelText(paf::PhWidget *label, const u16 *text)
{
    label->vfuncB0(&Str_00000E88Local(text).str, 0);
}
#endif

/* the job that reads a game entry's PBP data (1.00 func_000014BC) */
typedef struct GameLoadJob {
    s32 unk00;
    s32 idx;                /* +0x04 */
    s32 type;               /* +0x08 */
    s32 unk0C;
    s32 state;              /* +0x10 */
    s32 unk14;
    u8 icon[0x48 - 0x18];   /* +0x18 */
    GameItemDetail detail;  /* +0x48 */
#if FW_VERSION >= 102
    u8 padA0[0xF8 - 0xA0];
#endif
    u8 unkA0[4];            /* +0xA0 (1.00), +0xF8 (>= 1.02) */
} GameLoadJob;

typedef float f32;

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Arr_0000613C Arr_0000613C;
typedef struct Class_00011860 Class_00011860;
typedef struct Class_00011890 Class_00011890;
typedef struct Class_00011AE8 Class_00011AE8;
typedef struct Class_00011F38 Class_00011F38;
typedef struct Class_00012158 Class_00012158;
typedef struct Class_00019308 Class_00019308;
typedef struct DateTime DateTime;
typedef struct Framework Framework;
typedef struct GameArg GameArg;
typedef struct GameJob GameJob;
typedef struct GameListEntry GameListEntry;
typedef struct MiconPointee MiconPointee;
typedef struct Mp_00000A78 Mp_00000A78;
typedef struct Mp_00000AA8 Mp_00000AA8;
typedef struct PhEvent PhEvent;
typedef struct PhMenuList PhMenuList;
typedef struct PhText PhText;
typedef struct PhXmList PhXmList;
typedef struct Str_00000E88 Str_00000E88;
typedef struct Str_00000E88Local Str_00000E88Local;
typedef struct Str_00000EA0 Str_00000EA0;
typedef struct VAlloc VAlloc;
typedef struct VList VList;
typedef struct VListItem VListItem;
typedef struct VMap VMap;
typedef struct VStr VStr;
struct Arr_0000613C {
    void *vptr;
};
struct Class_00011860 {
    void *vptr;
};
struct Class_00011890 {
    void *vptr;
};
struct Class_00011AE8 {
    void *vptr;
};
struct Class_00011F38 {
    void *vptr;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
};
struct Class_00012158 {
    void *vptr;
    u8 pad4[0x2C];
    s32 unk30;
};
struct Class_00019308 {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct GameArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct GameListEntry {
    void *vptr;
};
struct MiconPointee {
    void *vptr;
};
struct Mp_00000A78 {
    void *vptr;
};
struct Mp_00000AA8 {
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
struct PhMenuList {
    void *vptr;
    u8 pad4[0x1CC];
    paf::PhWidget *unk1D0;
};
struct PhText {
    void *vptr;
};
struct PhXmList {
    void *vptr;
    u8 pad4[0x32C];
    s32 unk330;
    s32 unk334;
    s32 unk338;
    s32 unk33C;
};
struct Str_00000E88 {
    void *vptr;
};
struct Str_00000E88Local {
    void *vptr;
    u8 pad4[0x4];
    s32 unk08[3];
};
struct Str_00000EA0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VAlloc {
    void *vptr;
};
struct VList {
    void *vptr;
};
struct VListItem {
    void *vptr;
};
struct VMap {
    void *vptr;
};
struct VStr {
    void *vptr;
};
#endif

extern const char D_00010698[];
extern const char D_00010B38[];
extern const char D_00011DDC[];
extern const char D_00010C3C[];
extern const char D_00010CC8[];
extern const char D_00010DBC[];
extern const char D_00010DC8[];
extern const char D_00010DD8[];
extern s32 D_00010E80;
extern const float D_00010EA8;
extern const char D_00010FBC[];
extern const char D_00010FE4[];
extern const char D_00011140[]; /* "tex_loading_focus" */
extern const char D_00011378[];
extern const char D_000113BC[];
extern const char D_00011C6C[];
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_000113E8[];
extern const char D_00011404[]; /* "msgshare_corrupted_data" */
extern const paf::EventFunctionEntry D_00011AE8_v102[];
extern const paf::EventFunctionEntry D_00011EF8[];
extern const paf::EventFunctionEntry D_000127D8[];
extern paf::SurfacePool *D_00011D9C;
extern paf::SurfacePool *D_0001218C;
extern paf::SurfacePool *D_00012A7C;
#endif
extern u8 D_0001152C[];
extern u8 D_00011C38[];
extern u8 D_00012024[];
extern u8 D_00012910[];
extern void *D_00011D98;
extern void *D_00012188;
extern void *D_00012A78;
extern M2C_UNK D_00011530;
extern bool D_0001153C;
extern func_ptr D_00011564[];
#ifdef __cplusplus
extern Class_00012158 D_0001157C;
#endif
extern paf::View *D_00011580;
#ifdef __cplusplus
extern paf::View *D_00011584;
#endif
extern GameFadeIface *D_0001158C;
extern GameHostFuncs *D_00011590;
extern GameHostFuncs *D_00012970;
extern GameHostFuncs *D_00012990;
extern s32 D_00011594;
#ifdef __cplusplus
extern Class_00011F38 D_000115B0;
#endif
extern s32 D_000115B8;
extern s32 D_000115CC;
extern s32 D_000115C8[];
extern s32 D_000115D4;
extern char D_000115D8[0x81]; /* path to boot */
extern s32 D_00011620;
extern s32 D_00011658;
extern u8 *D_0001165C;
extern s32 D_00011660;
extern s32 D_00011664_v100;
extern s32 D_00011668;
extern s32 D_0001166C;
extern GameExitCb *D_00011670;
#ifdef __cplusplus
extern paf::PhXmList *D_00011674_v100;
#endif
extern s32 D_00011678;
extern s32 D_0001167C;
extern bool D_00011680;
extern s32 D_00011684;
#ifdef __cplusplus
extern paf::PhWidget *D_00011688_v100;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_0001168C;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_00011690;
#endif
extern s32 D_00011694;
extern s32 D_00011698;
#ifdef __cplusplus
extern paf::PhXmItem *D_0001169C_v100;
#else
extern void *D_0001169C_v100;
#endif
extern s32 D_000116A4;
#ifdef __cplusplus
extern paf::Module *D_000116A8;
#endif
extern s32 D_000116AC_v100;
extern s32 D_000116B0;
#ifdef __cplusplus
extern Arr_0000613C D_000116B4;
#endif
extern s32 D_000116C4;
extern s32 D_00011DC4;
extern s32 D_000116C8;
extern s32 D_000116CC;
extern s32 D_000116D0;
extern void *D_000116D4;
extern GameItem **D_000116D8_v100;
extern const char D_000116E4[]; /* "snd_decide" */
extern s32 D_000116F8;
extern s32 D_000116FC;
extern s32 D_00011710;
extern s32 D_00011714;
extern s32 D_0001176C;
extern M2C_UNK D_00011860;
extern s32 D_00011890;
extern M2C_UNK D_00011980;
extern const char D_000119C4[];
extern const char D_000119D0[];
extern const char D_000119F8[];
extern const char D_00011A08[];
extern const char D_00011A18[];
extern const char D_00011A28[];
extern const char D_00011A28_v102[]; /* "%s" */
extern const char D_00011A2C[]; /* "UPDATE" */
extern const char D_00011A30[];
extern const char D_00011A34[]; /* "EBOOT.PBP" */
extern const char D_00011A3C[];
extern const char D_00011A4C[];
extern M2C_UNK D_00011AC8;
extern M2C_UNK D_00011AD8;
extern M2C_UNK D_00011AE8;
extern const char D_00011AF0[];
extern const char D_00011AFC[];
extern const char D_00011B0C[];
extern const char D_00011B1C[];
extern const char D_00011B24[];
extern const char D_00011B3C[];
extern const char D_00011B50[];
extern const char D_00011B64[];
extern const char D_00011B84[];
extern const u16 D_00011B98[];
extern const char D_00011BA0[];
extern const char D_00011BBC[];
extern const char D_00011BD8[];
extern s32 D_00011CA0;
extern char D_00011CF8[0x81]; /* path to boot */
extern const char D_00011CFC[];
extern const char D_00011D08[];
extern const char D_00011D18[];
extern const char D_00011D20[];
extern s32 D_00011D78;
extern s32 D_00011D7C;
extern s32 D_00011D88;
extern s32 D_00011D90;
extern s32 D_00011D94;
extern s32 D_00011DA0;
extern u8 D_00011DB0;
extern s32 D_00011DEC;
extern s32 D_00012094;
extern M2C_UNK D_00012158;
extern const char D_0001222C[];
extern const char D_0001223C[];
extern const char D_00012240[];
extern const char D_00012258[];
extern const char D_00012264[];
extern const char D_000122A0[];
extern u8 D_000122C8[];
extern u8 D_000122D0;
extern M2C_UNK D_000122F8;
#ifdef __cplusplus
extern Class_00012158 D_0001247C;
#endif
extern s32 D_000125F0;
extern s32 D_000125F4;
extern s32 D_000125F8;
extern s32 D_000125FC;
extern s32 D_00012608;
extern s32 D_0001260C;
extern s32 D_00012634;
extern u8 D_00012638;
extern s32 D_0001266C;
extern s32 D_00012674;
extern s32 D_00012678;
extern s32 D_00012984;
extern char D_000129D8[0x81]; /* path to boot */
extern s32 D_00012A58;
extern s32 D_00012A5C;
extern s32 D_00012A60;
extern s32 D_00012A64;
extern s32 D_00012A70;
extern s32 D_00012A74;
extern s32 D_00011DB4;
extern const char D_00011E08[]; /* "tex_loading_focus" */
extern const char D_00011F94[]; /* "snd_decide" */
extern bool D_000121A9;
extern const char D_0001271C[]; /* "%s" */
extern const char D_00012720[]; /* "UPDATE" */
extern const char D_00012728[]; /* "EBOOT.PBP" */
extern bool D_00012A99;
extern s32 D_00012A80;
extern bool D_00012A98;
extern s32 D_00012AC8;
extern s32 D_00012AEC; /* the UI language */
extern s32 D_00012AF4;
extern M2C_UNK D_00013F64;
extern s32 D_00014340;
extern GpIface *D_00015840;
extern s32 D_00015AEC;
extern s8 D_00015B0C;
extern u8 D_00015B0D;
extern M2C_UNK D_00019308;
extern GpIface *D_0001A180;
extern M2C_UNK D_0001A314;
extern s32 D_0001A42C;
extern s32 D_0001A5C4;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00000688;
extern M2C_UNK func_00001260;
extern M2C_UNK func_00005CE8;
#if FW_VERSION < 201
void func_00005F40(s32 ev);
#else
extern M2C_UNK func_00005F40;
#endif
extern M2C_UNK func_000064F4;
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000669C(s32);
#else
extern M2C_UNK func_0000669C;
#endif
extern M2C_UNK func_000068E4;
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006B7C(s32);
#else
extern M2C_UNK func_00006B7C;
#endif
extern M2C_UNK func_00006F0C;
extern M2C_UNK func_00007058;

M2C_UNK D_000122E8(...);
#ifdef __cplusplus
/* hide a label: clear its two visibility flags (PhWidget +0x1FE/+0x1FF) and update its cameras */
static inline void GameHideLabel(paf::PhWidget *w)
{
    *((u8 *) w + 0x1FE) = 0;
    *((u8 *) w + 0x1FF) = 0;
    w->UpdateCameras();
}
#endif
#ifdef __cplusplus
#endif
/* func_00005F40: the callback registered with View::GetInterface(1) (1.00); func_00006030 takes its address as data */
s32 Heap_Free(void *heap, s32 a, void *p);
void InputDevice_PspPad_Lock(void);
void InputDevice_PspPad_Unlock(void);
s32 Job_Cancel(s32 a, s32 job);
s32 Job_Cancel2(s32 a, s32 job);
s32 Job_Start(s32 a0, s32 (*fn)(void *arg), void *arg, s32 a3, s32 a4, void (*done)(s32 err, void *arg, s32 a2, s32 cancelled));
s32 Job_isCanceled(s32 job);
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
#if FW_VERSION < 201
#endif
M2C_UNK func_00000000(...);
s32 func_0000015C(s32 *out);
void func_000003DC(s32 err, void *arg, s32 a2, s32 cancelled);
void func_00000458(void);
void func_0000045C(void);
void func_00000474(void);
void func_000004D0(void);
s32 func_000004E8(s32 arg0);
#if FW_VERSION == 102
void func_0000050C(void);
#else
s32 func_0000050C(s32 arg0);
#endif
void func_00000510(void);
void func_0000052C(void);
s32 func_00000534(s32 arg0);
void func_00000558(void);
void func_0000055C(void);
void func_00000578(void);
s32 func_00000588(s32 arg0);
void func_0000058C(void);
void func_000005C0(const char *arg0, s32 arg1, s32 arg2);
void func_000005CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000005D4(s32 arg0, s32 result);
void func_000005E4(void);
void func_000005F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00000610(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_00000618(s32 arg0, s32 arg1, s32 arg2);
void func_00000620(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00000638(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_00000648(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00000664_v300(s32 arg0);
#if FW_VERSION == 103
void func_00000678(s32 arg0, s32 arg1, s32 arg2);
#else
void func_00000678(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000006B8(s32);
#else
void func_000006B8(void);
#endif
#ifdef __cplusplus
void func_000006D8(paf::PhWidget *w);
#endif
void func_000006FC(s32 arg0);
void func_0000076C(void);
#ifdef __cplusplus
void func_00000810(paf::PhWidget *w);
#endif
void func_00000868(s32 arg0);
M2C_UNK func_0000088C(M2C_UNK, M2C_UNK);
void func_00000938(void);
#if FW_VERSION < 201
s32 func_00000948(s32 arg0);
#endif
void func_00000958(void);
#ifdef __cplusplus
void func_00000970(paf::View *view);
#endif
void func_00000978(s32 *arg0, s32 arg1);
M2C_UNK func_00000A58(...);
void func_00000BC8(void);
s32 func_00000C20(s32, s32);
void func_00000CCC(void);
void func_00000CEC(void);
void func_00000D3C(s32 *arg0, s32 arg1);
void func_00000E68(M2C_UNK **arg0);
#ifdef __cplusplus
void func_00000E6C(VMap *map);
#endif
void func_00000E78(s32 **arg0);
s32 func_00000EA0(s32);
s32 func_00000ED0(s32 arg0, u32 arg1);
#ifdef __cplusplus
void func_00000FE4(VMap *map);
#endif
void *func_000010AC(void **arg0);
s32 func_000010C8(s32 arg0, u32 arg1);
s32 func_000010E4(s32);
s32 func_000010E8(s32 arg0, u32 arg1);
s32 func_000011C4(s32);
void func_00001208(void);
void func_00001298(paf::View *arg0);
s32 func_000012D0(s32);
#if FW_VERSION < 201
void func_00001374(M2C_UNK **arg0);
#endif
void func_000013BC(M2C_UNK **arg0);
s32 func_000014BC(GameLoadJob *job, s32 jobId);
s32 func_00001274(GameLoadJob *job, s32 jobId);
s32 func_00001278(GameLoadJob *job, s32 jobId);
#ifdef __cplusplus
void func_00001614(s32 canceled, GameListEntry *e, s32 a2, s32 err);
#endif
void func_000016B8(void);
void func_00001730(s32 arg0);
s32 func_0000179C(void);
#ifdef __cplusplus
s32 func_00001CC8(GameListEntry *e, s32 jobId);
s32 func_00001C4C(GameListEntry *e, s32 jobId);
void func_00002104(s32 canceled, GameListEntry *e, s32 a2, s32 err);
void func_00001D9C(s32 canceled, GameListEntry *e, s32 a2, s32 err);
#endif
#ifdef __cplusplus
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_000026F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 func_0000270C(s32 arg0, u32 arg1);
#ifdef __cplusplus
void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
#ifdef __cplusplus
void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00002434(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00002800(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#ifdef __cplusplus
void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg);
#endif
void func_00002A98(s32 arg0, GpEvent *arg1);
#ifdef __cplusplus
void func_00002ADC(paf::PhWidget *w, bool start);
#endif
#ifdef __cplusplus
void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg);
#endif
s32 func_00002B38(void);
s32 func_00002B8C(void);
void func_00002BB0(float time, float delay);
void func_00002C88(float t);
s32 func_00002CEC(void);
u8 func_00002D00(void);
void func_00002D08(float t);
u8 func_00002D08_v150(void);
void func_00002D88(float t);
void func_000031CC(void);
#ifdef __cplusplus
void func_000031D4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00003244(void);
#ifdef __cplusplus
void func_00003390(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000033F4(void);
void func_000035AC(void);
#ifdef __cplusplus
void func_000035B4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_000035E4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00003654(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00003698(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000036CC(void);
void func_000036D4(void);
#ifdef __cplusplus
void func_000038E8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000039C4(void);
#ifdef __cplusplus
void func_000039CC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00003A5C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_00003D58(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00003DF8(s32 arg0, const u16 *s);
#if FW_VERSION < 201
void func_00003F08(M2C_UNK **arg0);
#endif
void func_00003F18(M2C_UNK **arg0);
/* 2.82-3.40 callers (C-style) */
M2C_UNK func_00003F78(s32 str, const u16 *s, s32 len);
void func_0000403C(M2C_UNK **arg0);
void func_000040DC(M2C_UNK **arg0);
void func_0000412C(M2C_UNK **arg0);
s32 func_00004154(void);
s32 func_000041B4(void);
s32 func_00004248(void);
void func_000042D8(void);
void func_000043A4(void);
void func_000043D4(void);
#ifdef __cplusplus
void func_000044E4(s32 cancelled, GameDelReq *req, s32 a2, s32 err);
#endif
void func_00004638(void);
s32 func_0000465C(GameDelReq *req);
#ifdef __cplusplus
void func_00004970(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_00004A54(s32 result, paf::PhWidget *plane);
#endif
void func_00004B84(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00004BB8(paf::PhWidget *w, void (*cb)(paf::PhWidget *, paf::PhTimer *, int, void *), void *arg);
void func_00004C10(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00004C18(paf::PhWidget *label, const GameItemInfo *info);
#endif
#ifdef __cplusplus
void func_00004C54(paf::PhWidget *label, const GameEntry *e);
#endif
#ifdef __cplusplus
void func_00004D08(paf::PhWidget *label, const GameEntry *e);
#endif
#ifdef __cplusplus
void func_00004D78(paf::PhMenuList *w);
#endif
#ifdef __cplusplus
void func_00004EB0(paf::PhWidget *plane);
#endif
void func_00004FAC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00005580(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#ifdef __cplusplus
void func_0000577C(paf::PhWidget *w);
#endif
#ifdef __cplusplus
void func_000058F8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00005978(void);
void func_000059D4(s32 mode);
void func_00005A78(void);
void func_00005D34(void);
#ifdef __cplusplus
void func_00005B04(paf::PhWidget *w);
#endif
void func_00005C88(void);
void func_00005D88(void);
void func_00005DBC(void);
void func_00005E1C(s32 arg0);
void *func_00005E88(void **arg0);
void func_00006030(paf::View *arg0);
void func_000060EC(void);
void func_0000610C(void);
void func_000062D4(void);
void func_000062F0(s32 arg0, const char *s);
void func_00006330(Class_00011F38 *mgr, s32 id);
M2C_UNK func_00006340(...);
M2C_UNK func_0000636C(s32, const char *, s32);
#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00006580(void **);
#else
void func_00006580(void);
#endif
void func_00006584(void);
#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000659C(void **);
#else
s32 func_0000659C(void);
#endif
void *func_00006664(void **arg0);
void func_0000670C(void);
#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00006768(void);
#else
void func_00006768(void);
#endif
#ifdef __cplusplus
s32 func_00006790(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4);
#endif
void func_00006974(void);
#ifdef __cplusplus
s32 func_00006994(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4);
#endif
#ifdef __cplusplus
void func_00006B24(bool on, float t);
#endif
void func_00006B84(float t);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00006BA0(s32 flag);
#else
void func_00006BA0(bool flag);
#endif
void func_00006BE4(void);
void func_00006BF4(void);
M2C_UNK func_00006EF4(M2C_UNK);
#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000065B8(void **);
#else
s32 func_000065B8(void);
#endif
void func_00006F48(void);
void func_00006B84_v150(s32);
s32 sceKernelPowerLock(s32);
void func_00007024(paf::View *arg0);
#ifdef __cplusplus
s32 func_000081A4(Class_00012158 *);
void func_00007500(Class_00012158 *);
#endif
void func_000071AC(s32);
void func_000073D4(void *arg0, s32 arg1);
void func_0000740C(void *arg0, s32 arg1);
#ifdef __cplusplus
void func_00007490(Class_00012158 *mgr);
void func_000074B4(bool enable);
#endif
#ifdef __cplusplus
void func_000074E0(Class_00012158 *mgr, s32 mode);
#endif
#ifdef __cplusplus
void func_00007500(Class_00012158 *mgr);
#endif
void func_00007584(void **arg0);
void func_000075DC(struct Unk_func_000075DC_0 *arg0);
#ifdef __cplusplus
s32 func_000075F4(Class_00012158 *mgr);
#endif
void ***func_00007638(void ***arg0, struct Unk_func_00007638_1 *arg1, void **arg2);
s32 func_00007678(s32, s32);
void func_000076A0(void);
void func_000076CC(void);
void func_00007720(void);
void func_00007740(void);
s32 func_000077D8(GpPageMgr *arg0);
s32 func_000077E0(GpPageMgr *arg0);
s32 func_000077E8(GpPageMgr *arg0);
s32 func_000077F0(GpPageMgr *arg0);
s32 func_000077F8(GpPageMgr *arg0);
s32 func_00007800(GpPageMgr *arg0);
s32 func_00007808(GpPageMgr *arg0);
void func_00007810(GpPageMgr *arg0, s32 arg1);
void func_00007834(GpPageMgr *arg0, s32 arg1);
void func_00007850(GpPageMgr *arg0, s32 arg1);
void func_0000786C(GpPageMgr *arg0, s32 arg1);
s32 func_000078EC(s32 mode);
s32 func_0000797C(void *p);
s32 func_0000799C(void *sfo, GameSfoInfo *out);
s32 func_00008AB0(void *sfo, s32 type, GameSfoInfo *out);
#if FW_VERSION == 102
void func_00000544(void);
#endif
#ifdef __cplusplus
s32 func_00006C00(paf::SurfaceRCPtr<paf::Surface> *out, const VStr &path);
#endif
#ifdef __cplusplus
s32 func_00007AF4(paf::SurfaceRCPtr<paf::Surface> *icon, void *data, u32 size);
#else
s32 func_00007AF4(void *icon, void *data, u32 size);
#endif
s32 func_00007D98(void);
s32 func_00007DA0(void);
s32 func_00007DF0(s32, s32);
s32 func_00007E08(void);
void func_00007E98(void);
void func_00007EB8(void);
#ifdef __cplusplus
void func_00007ED0(paf::PhMenuList *list, void *arg, s32 item);
#endif
void func_00008040(struct Unk_func_00008040_0 *arg0, s32 arg1);
void func_00008078(struct Unk_func_00008078_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_000080FC(Class_00012158 *mgr);
#endif
#ifdef __cplusplus
void func_00008120(Class_00012158 *mgr);
#endif
#ifdef __cplusplus
void func_00008160(Class_00012158 *mgr, s32 mode);
#endif
#ifdef __cplusplus
void func_00008180(Class_00012158 *mgr);
#endif
s32 func_000081FC(...);
s32 func_00008274(struct Unk_func_00008274_0 *arg0);
s32 func_00008284(s32 idx, GameSfoInfo *out);
#ifdef __cplusplus
void func_000082D0(Class_00012158 *mgr, f32 time, f32 delay);
#endif
#ifdef __cplusplus
void func_00008394(Class_00012158 *mgr, f32 time, f32 delay);
#endif
s32 func_00008458(struct Unk_func_00008458_0 *arg0);
s32 func_00008460(struct Unk_func_00008460_0 *arg0);
s32 func_00008468(struct Unk_func_00008468_0 *arg0);
s32 func_00008470(struct Unk_func_00008470_0 *arg0);
s32 func_00008478(struct Unk_func_00008478_0 *arg0);
s32 func_00008480(struct Unk_func_00008480_0 *arg0);
s32 func_00008488(struct Unk_func_00008488_0 *arg0);
void func_00008490(struct Unk_func_00008490_0 *arg0, s32 arg1);
void func_000084B4(struct Unk_func_000084B4_0 *arg0, s32 arg1);
void func_000084D0(struct Unk_func_000084D0_0 *arg0, s32 arg1);
void func_000084EC(struct Unk_func_000084EC_0 *arg0, s32 arg1);
s32 func_0000856C(s32 arg0);
s32 func_00008578(s32 idx, s32 kind, u32 size, void **out);
s32 func_000085FC(void *p);
s32 func_00008940(s32 arg0);
s32 func_0000896C(void);
s32 func_000089A0(void);
s32 func_000089D4(void);
s32 func_000089DC(void);
#if FW_VERSION >= 150
s32 func_000089E4(s32 arg0);
#else
s32 func_000089E4(void);
#endif
s32 func_000086AC(void);
s32 func_00008A50(void);
s32 func_00008BB0(s32 idx);
s32 func_00008D30(s32 idx);
s32 func_00008DB0(void);
s32 func_00008DC8(const char *path);
s32 func_00008E14(void);
s32 func_00008EB0(void);
void func_00008F5C(GameItemInfo *info);
void func_0000906C(void **arr, s32 lo, s32 hi, GameSortCmp cmp);
s32 func_000090C0(s32 idx, s32 kind, u32 *size);
s32 func_0000911C(void **arr, s32 i, s32 hi, GameSortCmp cmp);
s32 func_000091E4(void **arr, s32 lo, s32 hi, void *pivot, GameSortCmp cmp);
s32 func_00009318(GameItem *x, GameItem *y);
s32 func_000093B4(s32 idx, void **out);
s32 func_00009418(s32 idx, GameItemDetail *out);
s32 func_000094D4(s32 idx);
s32 func_00009574(s32 idx, s32 *out);
s32 func_000095DC(s32 mode);
s32 func_00009644(s32 arg0);
s32 func_0000968C(SceUID fd, u32 offset, u32 size, s32 *outSize, s32 *outBuf);
s32 func_000097A4(const char *path, u32 offset, u32 size, void **out);
s32 func_0000A14C(s32 arg0);
s32 func_0000A190(s32 arg0, s32 arg1);
s32 func_0000A614(void *arg0, void *arg1, void *out);
void func_0000A618(void *arg0);
void func_0000A7F8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000AFE0(void *arg0);
s32 func_0000B43C(s32, s32);
void func_0000B53C(void);
void func_0000B55C(void);
s32 func_0000B7C0(s32 arg0, s32 *arg1);
void func_0000C1FC(s32 arg0);
s32 func_0000C28C(void *arg0, void *arg1, void *data, u32 size);
s32 func_0000C504(s32 arg0, s32 arg1);
s32 func_0000C640(void *arg0, s32 arg1);
s32 func_0000C744(void *arg0);
s32 func_0000C868(u32 arg0, s32 *arg1);
s32 func_0000CC24(s32 arg0);
s32 func_0000CE14(s32 arg0, s32 arg1, s32 arg2, u32 arg3);
s32 func_0000D0C8(void *arg0, void *arg1, s32 *arg2);
s32 func_0000D184(void *arg0);
s32 func_0000D270(s32 *arg0);
s32 func_0000D3F0(void *arg0, void *arg1);
void func_0000D650(s32 arg0, void *arg1);
s32 func_0000D720(const void *a, const void *b);
s32 func_0000D9A4(void *arg0);
s32 func_0000DCB8(void *arg0, void *arg1, u32 arg2);
s32 func_0000DFC8(void *sfo, const char *name, void **entry);
s32 func_0000E0DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0000E3F0(void *arg0);
s32 func_0000E50C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 func_0000E5A0(void *arg0, s8 *arg1, u32 arg2, u16 arg3, u32 arg4, s32 arg5);
s32 func_0000E710(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
s32 func_0000E964(void *arg0, s32 arg1);
void func_0000EA38(void *arg0, void *arg1);
s32 func_0000F100(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
s8 *func_0000F2C8(s8 *arg0, s32 arg1);
s8 *func_0000F580(s8 *arg0, s32 *arg1);
s32 func_0000F620(s32, s32, s32, s32);
s32 func_0000F650(s32 arg0, s32 *arg1);
s32 func_0000F9A8(s32 arg0);
void func_0000F9FC(s32 arg0);
s32 func_0000FA38(s32 arg0);
s32 func_0000FAF4(void *arg0);
u8 *func_0000FB88(u8 *arg0, u8 *arg1, s32 arg2);
u8 *func_0000FC1C(u8 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0000FC3C(...);
s32 func_0000FC94(s8 *arg0, s8 *arg1, s32 arg2);
s8 *func_0000FD64(s8 *arg0, s8 *arg1);
s32 func_0000FDD8(s8 *arg0);
s32 func_0000FE38(u8 *arg0, u8 *arg1);
const void *func_0000FED4(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *));
void func_0000FFC4(u8 *arg0, u8 *arg1, u32 arg2);
void func_000100C8(void *arg0, u32 arg1, s32 arg2, s32 (*arg3)(const void *, const void *));
void func_00010238(void *arg0, u32 arg1, s32 arg2, s32 (*arg3)(const void *, const void *));
void func_0001040C(void);
void func_00010788(s32 arg0, s32 arg1);
M2C_UNK func_00010A38(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCccUTF8toUTF16(u16 *dst, u32 size, const u8 *src);
s32 sceIoClose(SceUID fd);
s32 sceIoDclose(SceUID fd);
s32 sceIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
SceUID sceIoDopen(const char *path);
s32 sceIoDread(SceUID fd, SceIoDirent *ent);
char *func_000107C0_v103(const char *s, int c);
char *sce_paf_private_strrchr(const char *s, int c);
s32 func_00001110(const char *path, u32 cluster);
s32 func_000010F0(const char *path, u32 cluster);
s32 sceIoGetstat(const char *path, SceIoStat *st);
s32 sceIoIoctl(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);
SceUID sceIoOpen(const char *path, s32 flags, s32 mode);
s32 sceIoRead(SceUID fd, void *buf, u32 size);
s32 sceIoRemove(const char *path);
s32 sceIoRename(const char *oldname, const char *newname);
s32 sceIoRmdir(const char *path);
s32 sceIoWrite(SceUID fd, void *data, u32 size);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
s32 sceKernelDeleteVpl(s32);
s32 sceKernelFreeVpl(s32, void *);
s32 sceKernelTryAllocateVpl(s32, u32, void *);
M2C_UNK scePaf_39E62C88(s32, s32, M2C_UNK, M2C_UNK);
#ifdef __cplusplus
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 a2);
#endif
void sceVshCommonGui_01B60A5C(s32 gui, float time, float delay);
#ifdef __cplusplus
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, Str_00000E88 *msg, s32 type, void (*cb)(s32 result, paf::PhWidget *plane), s32 a4, s32 a5, void *arg);
#endif
void sceVshCommonGui_1BCCB74A(s32 gui, float time, float delay);
void sceVshCommonGui_4016357A(s32 gui, float time, float delay);
void sceVshCommonGui_57F57F40(s32 gui);
void sceVshCommonGui_5D36BCE6(s32 gui, float time, float delay);
void sceVshCommonGui_61A1FA3A(s32 gui, float time, float delay);
#ifdef __cplusplus
s32 sceVshCommonGui_7B52F0E6(paf::View *view, const char *page, const char *plane, s32 flags, const char *list, s32 e);
s32 sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *plane, s32 flags, const char *list, s32 e, s32 f);
#endif
void sceVshCommonGui_9C50A821(s32 gui, float time, float delay);
#ifdef __cplusplus
void sceVshCommonGui_566AA22F(s32 gui, const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx);
void sceVshCommonGui_72C75A14(s32 gui, const paf::MiconRCPtr<Mp_00000AA8> &icon);
void sceVshCommonGui_C4D809CB(s32 gui, const paf::MiconRCPtr<Mp_00000A78> &icon, s32 flag);
#endif
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonUtil_622815DD(M2C_UNK *, M2C_UNK *);
#ifdef __cplusplus
s32 sceVshCommonUtil_7EEFA381(Str_00000E88 *str, s32 err);
#endif
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
void sce_paf_private_free(void *p);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc(u32 size);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *p, s32 c, u32 n);
s32 sce_paf_private_printf(const char *fmt, ...);
s32 sce_paf_private_snprintf(char *buf, u32 size, const char *fmt, ...);
s32 sce_paf_private_sprintf(char *buf, const char *fmt, ...);
s32 sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(char *dst, const char *src);
s32 sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *dst, const char *src, u32 n);
s32 sce_paf_private_wcslen(const u16 *s);
s32 vsh_7DA81064(s32 a, s32 b);
s32 vsh_80FB409B(void);
s32 vsh_A3C7DF11(s32 a, s32 b, s32 c, s32 d);
void vsh_B55C095C(const char *path);
s32 vsh_71C15234(const char *path, s32 arg1);
s32 vsh_C0CCA5B1(const char *path);
s32 vsh_EF3DAF7D(const void *sfo, s32 *out, s32 size, const void *data);
s32 vsh_F1A72B42(const char *path);
s32 vsh_FDEE4109(void);

#ifdef __cplusplus
}
#endif

#if FW_VERSION < 201
/* the parental lock level, the media state of the last scan and "a scan was done" */
#if FW_VERSION == 100
extern s32 D_000115CC;
extern s32 D_000115D0;
extern s32 D_000115D4;
#define GP_LOCK_LEVEL D_000115CC
#define GP_LAST_MEDIA D_000115D0
#define GP_SCANNED D_000115D4
#elif FW_VERSION == 102
extern s32 D_00011CEC;
extern s32 D_000115D0;
extern s32 D_000115D4;
#define GP_LOCK_LEVEL D_00011CEC
#define GP_LAST_MEDIA D_000115D0
#define GP_SCANNED D_000115D4
#elif FW_VERSION == 103
extern s32 D_000120DC;
extern s32 D_000120E0;
extern s32 D_000120E4;
extern u32 D_00012194;
extern u32 D_00012198;
extern "C++" { namespace vsh { s32 GetMsInfo(u32 *, u32 *, u32 *, u32 *); } }
#define GP_LOCK_LEVEL D_000120DC
#define GP_LAST_MEDIA D_000120E0
#define GP_SCANNED D_000120E4
#elif FW_VERSION < 152
extern s32 D_000129CC;
extern s32 D_000129D0;
extern s32 D_000115D4;
extern u32 D_00012A84;
extern u32 D_00012A88;
#define GP_LOCK_LEVEL D_000129CC
#define GP_LAST_MEDIA D_000129D0
#define GP_SCANNED D_000115D4
#else
extern s32 D_000129AC;
extern s32 D_000129B0;
extern s32 D_000129D4;
extern u32 D_00012A64_v152;
extern u32 D_00012A68_v152;
#define GP_LOCK_LEVEL D_000129AC
#define GP_LAST_MEDIA D_000129B0
#define GP_SCANNED D_000129D4
#endif
#endif

#endif
