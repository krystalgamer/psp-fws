#ifndef PHOTO_PLUGIN_DECLS_H
#define PHOTO_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
struct Arg67FC;
struct ArgDA8C;
struct Image124CC;
struct Image25028;
struct Image67FC;
struct ItemC2A8;
struct NodeDA8C;
struct PhEntry11E20;
struct PhListOwner2;
struct PhListPage;
struct PhNotifyNode;
struct PhSortItem;
struct RbNode_12F24;
struct RbTree_12F24;
struct Self136B8;
struct Self16250;
struct Self214B8;
struct Self21B78;
struct Self25028;
struct SelfB154;
struct SelfBAA4;
struct Unk_D_00031B40;

extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int Infobar_Close(bool);
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
}
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    void BusyIcon_Inc();
    int Infobar_Close();
}
}
namespace paf {
class PhXmList : public PhWidget {
public:
#if FW_VERSION < 103
    int UpdateItems();
#else
    void UpdateItems(void);
#endif
    void UpdateItem(int);
    int BlinkStart(float);
    void DeleteItem(int item, float time);
    static const char *WidgetType();
    int SetItemType(int, int);
    int ScrollUp(float, PhEvent *);
    int ScrollDown(float, PhEvent *);
    void InsertItem(int);
    void AnimIconStop(int item);
    void AnimIconPlay(int item, float t);
    void AnimIconMove(int item, const vec4 &pos, float dx, float dy);
    int SelectIn(float, float, float);
    int SetItemNum(int);
    int Redraw(int);
    int FocusGlobal(float);
    int FocusLocal(float);
    void FocusIn(float);
#if FW_VERSION < 103
    int SelectOut(float);
#else
    void SelectOut(float);
#endif
    int FocusOut(float);
    void SetOtherItemAlpha(float, float, float);
    void SetInfoImageAlpha(float, float, float);
    void SetLabelAlpha(float alpha, float time, float delay);
    void IconMove(int item, const vec4 &pos, float time, float delay, bool flag);
    void ItemScale(int item, const vec4 &scale, float time, float delay);
    s32 count;
    u8 pad334[8];
    s32 focused;
    s32 GetFocused() const { return count != 0 ? focused : -1; }
};
}
/* checked downcast of a widget expression (NULL if it is not a T); a macro in the original */
#define PHOTO_WIDGET_CAST(T, W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(T::WidgetType())) ? (T *) (W) : (T *) 0)
namespace paf {
struct ImageExtent {
    ImageExtent() {}
    ImageExtent(s32 w_, s32 h_) : w(w_), h(h_) {}
    s32 w;
    s32 h;
};
enum ImageFormat {};
enum OpResizeType {};
class ImageRect {
public:
    s32 x, y, w, h;
    ImageRect() {}
    ImageRect(s32 x_, s32 y_, s32 w_, s32 h_) : x(x_), y(y_), w(w_), h(h_) {}
};
struct ImageAttrVal {
    s32 a;
    s32 b;
};
struct ImageAttr {
    u8 pad[8];
    ImageAttrVal val;
    ImageAttrVal GetC() const { return val; }
};
struct ImageInfo {
    ImageExtent ext;
    u8 pad8[0x2C];
    s32 format;                 /* +0x34: an ImageFormat */
    ImageMode mode;
    ImageOrder order;
    ImageExtent GetExt() const { return ext; }
};
class Image {
public:
    struct ImageBuffer { void *ptr; s32 size; };
    static Image *Open(const char *path, void *buf, ImageFormat fmt, unsigned int a, unsigned int b);
    ImageExtent GetOriginalExtent() const;
    int SetExtent(const ImageExtent &e, OpResizeType t);
    int SetSubRect(const ImageRect &r);
    int SetCancelFunc(bool (*)(void *), void *);
    Image *Rotation90(int n);
    Image *Copy();
    int Load(bool b);
    ImageBuffer ToBuffer(bool b);
    static int GetErrorType();
    int UnLoad();
    ~Image();
    u8 unk0[4];
    ImageAttr attr4;
    u8 pad14[0x18];
    ImageInfo info2C;
    ImageExtent GetSize() const { return info2C.ext; }
    ImageAttrVal GetAttr() const {
        ImageAttrVal e = attr4.GetC();
        return e;
    }
};
}
namespace vsh {
class FixedAlloc {
public:
    u8 pad0[0x4];
    s32 unk4;
    static FixedAlloc *Instance();
    int Lock(char const*);
    int Unlock(char const*);
};
}
#if FW_VERSION >= 201
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
}
}
#endif
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
void FormatFileSizeString(wchar_t *buf, int size, unsigned int bytes);
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024550 is data (vptr = label - 8 + 8) */
class Class_00024550 {
public:
    virtual ~Class_00024550();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024550_2 is data (vptr = label - 8 + 8) */
class Class_00024550_2 {
public:
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s8 unk14;
#endif
    Class_00024550_2();
    Class_00024550_2(s32 arg1);
    virtual ~Class_00024550_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000245B8 is data (vptr = label - 8 + 8) */
/* the object it owns: vtable slot 4 tells whether it is still in use (real class unknown) */
class PhBusyObj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual int IsBusy(); /* +0x10 (1.50+: +0x0C) */
};
class Class_000245B8 {
public:
    Class_000245B8();
    virtual ~Class_000245B8();
    PhBusyObj *obj;             /* +0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    const char *plane;          /* +0x20 */
    s32 unk24;
    char name[0x14];            /* +0x28 */
    u8 unk3C;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000245B8_2 is data (vptr = label - 8 + 8) */
class Class_000245B8_2 {
public:
    Class_000245B8_2();
    virtual ~Class_000245B8_2();
    PhBusyObj *obj;             /* +0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
    char name[0x18];            /* +0x20 */
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0002F050 {
public:
    virtual ~Class_0002F050();
};

class Class_0002F000 : public Class_0002F050 {
public:
    u8 pad04[0x34];
    s32 *unk38;
    virtual ~Class_0002F000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV6Class_ is data (vptr = label - 8 + 8) */
class Class_ : public Class_0002F050 {
public:
    virtual ~Class_();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002F158 is data (vptr = label - 8 + 8) */
class Class_0002F158 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_0002F158(s32 arg1);
    virtual ~Class_0002F158();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002F0E0 is data (vptr = label - 8 + 8) */
class Class_0002F0E0 : public Class_0002F158 {
public:
    s32 unk10;
    virtual ~Class_0002F0E0();
    void Cleanup();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002F120 is data (vptr = label - 8 + 8) */
class Class_0002F120 : public Class_0002F158 {
public:
    virtual ~Class_0002F120();
    void Cleanup();
};

class Class_0002EFC8 : public Class_0002F120 {
public:
#if FW_VERSION >= 250
    u8 pad10[0x30 - sizeof(Class_0002F120)];
#else
    u8 pad10[0x38 - sizeof(Class_0002F120)];
#endif
    s32 unk38;
    s32 *unk3C;
    virtual ~Class_0002EFC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002F178 is data (vptr = label - 8 + 8) */
class Class_0002F178 : public Class_0002F120 {
public:
    virtual ~Class_0002F178();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002F1E8 is data (vptr = label - 8 + 8) */
class Class_0002F1E8 : public Class_0002F050 {
public:
    virtual ~Class_0002F1E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002FE68 is data (vptr = label - 8 + 8) */
class Class_0002FE68 {
public:
    virtual ~Class_0002FE68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002FE68_2 is data (vptr = label - 8 + 8) */
class Class_0002FE68_2 {
public:
    Class_0002FE68_2();
    virtual ~Class_0002FE68_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00030C60 is data (vptr = label - 8 + 8) */
class Class_00030C60 {
public:
    virtual ~Class_00030C60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00031648 is data (vptr = label - 8 + 8) */
class Class_00031648 {
public:
    s32 unk4;
    virtual ~Class_00031648();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00031678 is data (vptr = label - 8 + 8) */
class Class_00031678 : public Class_00031648 {
public:
    virtual ~Class_00031678();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000316C0 is data (vptr = label - 8 + 8) */
class Class_000316C0 : public Class_00031648 {
public:
    virtual ~Class_000316C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000316C0_2 is data (vptr = label - 8 + 8) */
class Class_000316C0_2 : public Class_00031648 {
public:
    virtual ~Class_000316C0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000316C0_3 is data (vptr = label - 8 + 8) */
class Class_000316C0_3 : public Class_00031648 {
public:
    virtual ~Class_000316C0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00032180 is data (vptr = label - 8 + 8) */
class Class_00032180 {
public:
    virtual ~Class_00032180();
};
#endif

/* class layouts: fields moved by -4 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M4 (-4)
#else
#define LAYOUT_103_M4 0
#endif

/* class layouts: fields moved by -8 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M8 (-8)
#else
#define LAYOUT_103_M8 0
#endif

/* class layouts: fields moved by -12 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_M12 (-12)
#else
#define LAYOUT_150_M12 0
#endif

/* class layouts: fields moved by -20 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_M20 (-20)
#else
#define LAYOUT_150_M20 0
#endif

/* class layouts: fields moved by -4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_M4 (-4)
#else
#define LAYOUT_150_M4 0
#endif

/* class layouts: fields moved by -8 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_M8 (-8)
#else
#define LAYOUT_150_M8 0
#endif

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by -8 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_M8 (-8)
#else
#define LAYOUT_250_M8 0
#endif

/* class layouts: fields moved by 4 bytes from FW 260 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 260
#define LAYOUT_260_P4 (4)
#else
#define LAYOUT_260_P4 0
#endif

typedef struct PhotoVt {
    void *fn00;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1C;
    void *fn20;
    void *fn24;
    void *fn28;
    void *fn2C;
    void *fn30;
    void *fn34;
    void *fn38;
    u8 pad3C[0x30];
    void *fn6C;
    u8 pad70[0x48];
    void *fnB8;
    void *fnBC;
} PhotoVt;

typedef struct PhotoVtVer150M4 {
    u8 pad0[0x10 + LAYOUT_150_M4];
    void *fn10;
    void *fn14;
    void *fn18;
} PhotoVtVer150M4;

typedef struct PhotoVtVer150P4 {
    u8 pad0[0x18 + LAYOUT_150_P4];
    void *fn18;
} PhotoVtVer150P4;

typedef struct PhotoVtVer150M20 {
    u8 pad0[0x30 + LAYOUT_150_M20];
    void *fn30;
} PhotoVtVer150M20;

typedef struct PhotoVtVer103M4 {
    u8 pad0[0x24 + LAYOUT_103_M4];
    void *fn24;
} PhotoVtVer103M4;

typedef struct PhotoVtVer260P4 {
    u8 pad0[0x24 + LAYOUT_260_P4];
    void *fn24;
} PhotoVtVer260P4;

typedef struct PhotoVec2 {
    float x;
    float y;
} PhotoVec2;

typedef struct PhotoDateTime {
    u16 h[6];
    u32 microsecond;
} PhotoDateTime;

typedef struct PhotoEvent {
    u8 pad0[4];
    u16 type;
    u16 mod;
    s32 unk08;
    s32 unk0C;
} PhotoEvent;

typedef struct PhotoDateQuad {
#if FW_VERSION >= 150
    u8 pad0[0x28];
#else
    u8 pad0[0x2C];
#endif
    u16 year;
} PhotoDateQuad;

typedef struct PhotoFlags {
    u8 pad0[8];
    u8 unk08;
    u8 pad9[3];
    u8 unk0C;
    u8 padD[3];
    u8 unk10;
    u8 pad11[3];
    s8 unk14;
    u8 pad15[3];
    u8 unk18;
    u8 pad19[3];
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F[0x10];
    s8 unk2F;
    u8 pad30[5];
    s8 unk35;
    u8 pad36[6];
    u8 unk3C;
    u8 pad3D[0x15];
    s8 unk52;
} PhotoFlags;

typedef struct PhotoObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x1A9];
    s8 unk1FD;
    s8 unk1FE;
    u8 pad1FF[0x131];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
} PhotoObj;

typedef struct PhotoVer150M4 {
#if FW_VERSION == 103
    u8 pad0[8];
    struct PhotoVtVer150M4 **unk0C;
    u8 pad10[8];
#else
    u8 pad0[0xC + LAYOUT_150_M4];
    struct PhotoVtVer150M4 **unk0C;
    u8 pad10[4];
#endif
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
} PhotoVer150M4;

typedef struct PhotoVer150M8 {
#if FW_VERSION == 103
    u8 pad0[0x50];
#else
    u8 pad0[0x54 + LAYOUT_150_M8];
#endif
    s32 unk54;
} PhotoVer150M8;

typedef struct PhotoVer150M12 {
    u8 pad0[0x40 + LAYOUT_150_M12];
    s32 unk40;
    u8 pad44[0xC];
    s32 unk50;
} PhotoVer150M12;

typedef struct PhotoVer250M8 {
    u8 pad0[0x38 + LAYOUT_250_M8];
    s32 unk38;
    s32 *unk3C;
} PhotoVer250M8;

typedef struct PhotoVer103M4 {
    u8 pad0[0x54 + LAYOUT_103_M4];
    void *unk54;
} PhotoVer103M4;

typedef struct PhotoVer260P4 {
    u8 pad0[0x30 + LAYOUT_260_P4];
    s32 unk30;
} PhotoVer260P4;

#ifdef __cplusplus
/* an array of 4-byte values (template instance; real class unknown) */
class PArr_00018B30 {
public:
    s32 *data;
    s32 count;
    s32 capacity;
    void Reserve(s32 n);
    void PushBack(const s32 &v);
};
#endif

/* an array of words (data at +0x8, count at +0xC; real class unknown) */
typedef struct PhArrS32 {
    s32 unk0;
    s32 unk4;
    s32 *data;
    u32 count;
} PhArrS32;

/* a node of a one-argument callback list (callback +0x0, argument +0x4, next +0x8; real type unknown) */
typedef struct PhCb1Node {
    void (*cb)(s32 arg);
    s32 arg;
    struct PhCb1Node *next;
} PhCb1Node;

#ifdef __cplusplus
/* a node of a three-argument callback list (callback +0x0, argument +0x4, next +0x8; real type unknown) */
struct PhCb3Node {
    void (*cb)(void *owner, u32 count, s32 arg);
    s32 arg;
    PhCb3Node *next;
};
#endif

#ifdef __cplusplus
/* the entry's info words (an inline memberwise copy ctor; real type unknown) */
class PhFileInfo {
public:
    PhFileInfo(const PhFileInfo &o) : w0(o.w0), w1(o.w1), w2(o.w2), w3(o.w3) {}
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
};
/* an entry with a heap copy of its name (real type unknown) */
class PhFileEntry {
public:
    PhFileEntry(const PhFileEntry &o);
    char *name;
    PhFileInfo info;            /* +0x04 */
    s32 unk14;
    s32 unk18;
    bool unk1C;
};
#endif

/* the kernel's ScePspDateTime / SceIoStat / SceIoDirent */
typedef struct PhDateTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} PhDateTime;
#ifdef __cplusplus
/* a date that starts as all zero (year 0: none) */
struct PhDateTimeZ : PhDateTime {
    PhDateTimeZ() {
        year = 0;
        month = 0;
        day = 0;
        hour = 0;
        minute = 0;
        second = 0;
        microsecond = 0;
    }
};
#endif
typedef struct PhIoStat {
    u32 st_mode;
    u32 st_attr;
    u8 st_size[8];
    PhDateTime st_ctime;
    PhDateTime st_atime;
    PhDateTime st_mtime;
    u32 st_private[6];
} PhIoStat;
typedef struct PhIoDirent {
    PhIoStat d_stat;
    char d_name[256];
    void *d_private;
    s32 dummy;
} PhIoDirent;

/* the 12-byte record of a job (node, completion callback, its argument; real type unknown) */
typedef struct PhJobRec {
    s32 node;
    void (*done)(s32 status, s32 arg);
    s32 arg;
} PhJobRec;

#ifdef __cplusplus
/* an object holding its list widget at +0x4 (real class unknown) */
struct PhListHolder {
    s32 unk0;
    paf::PhXmList *list;
};
#endif

#ifdef __cplusplus
/* an object holding its list widget at +0x20 (real class unknown) */
struct PhListOwner {
    u8 unk0[0x20];
    paf::PhXmList *list;
};
#endif

/* a node of a callback list (callback +0x0, argument +0x4, next +0x8; real type unknown) */
typedef struct PhCbNode {
    void (*cb)(s32 ctx, s32 arg);
    s32 arg;
    struct PhCbNode *next;
} PhCbNode;
/* a heap record holding a node at +0x8 (real type unknown) */
typedef struct PhListenerRec {
    s32 unk0;
    s32 unk4;
    s32 node;
} PhListenerRec;

/* an object with its name at +0x20 (real type unknown) */
typedef struct PhNamedGroup {
    u8 unk0[0x20];
    const char *name;
} PhNamedGroup;

#ifdef __cplusplus
/* a listener notified with the node (vtable slot 2) */
class PhNotifier {
public:
    virtual void OnClosed(void *node); /* +0x0 */
    virtual void v04();
    virtual void Notify(void *node); /* +0x8 */
};
/* the object a node is attached to (vtable slot 8 detaches the node) */
class PhNodeOwner {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
#if FW_VERSION < 150 || FW_VERSION >= 201
    virtual void v1C();
#endif
    virtual void Detach(void *node); /* +0x20 (100/103), +0x1C (150/152) */
};
/* a chain of nodes (next at +0x10, each with an optional notifier at +0x14; real class unknown) */
struct PhNotifyNode {
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 unk0[0xC];
#else
    u8 unk0[0x10];
#endif
    PhNotifyNode *next;     /* (also the owner, for the head) */
    PhNotifier *notifier;
    u8 closed;
};
#endif

/* a red-black tree node (parent/left/right; payload and colour follow) */
typedef struct PhRbNode {
    struct PhRbNode *parent;
    struct PhRbNode *left;
    struct PhRbNode *right;
} PhRbNode;

/* a width/height pair returned by value */
typedef struct PhSize {
    s32 w;
    s32 h;
} PhSize;

#ifdef __cplusplus
/* its allocator (a type of its own, like allocator<node>: default-argument temporaries of different
   allocator types get separate frame slots) */
class PhTreeAlloc {
public:
    ~PhTreeAlloc() {}
};
/* a tree container (root, count, the empty allocator; real class unknown) with out-of-line ctor/dtor */
class PhTree {
public:
    s32 root;
    s32 count;
    PhTreeAlloc alloc;
    PhTree(const PhTreeAlloc &a = PhTreeAlloc());
    ~PhTree();
};
#endif

#ifdef __cplusplus
/* a widget-like object whose vtable slots 0x24/0x28 take no args (real class unknown) */
class PhVObj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
#if FW_VERSION < 150
    virtual void v24();
#endif
    virtual void v28();
};
#endif

#ifdef __cplusplus
/* an object holding its widget at +0x4 (real class unknown) */
struct PhWidgetHolder {
    s32 unk0;
    paf::PhWidget *widget;
};
#endif

#ifdef __cplusplus
/* the objects in D_00031B38/D_00031B3C/D_00031B40 (real class unknown): the photo_plugin event
   callbacks forward to vtable slots 2/3 */
class PhotoListener {
public:
    virtual ~PhotoListener();
    virtual void OnEvent(s32 widget, void *event, void *arg); /* +0x8 */
    virtual void OnEvent2(s32 a, s32 b, s32 c);             /* +0xC */
};
#endif

/* the interface returned by func_00012DE4 (a table of callbacks; real type unknown) */
#ifdef __cplusplus
#if FW_VERSION >= 150 && FW_VERSION < 201
typedef struct PhotoMode {
    void (*cb)(s32 state);
    void *unk4[2];
    void (*Start)(s32 a, s32 b); /* +0xC */
    void *unk10;
    s32 (*Query)(s32 a); /* +0x14 */
    float (*SetTime)(float t); /* +0x18: returns the previous one */
    void (*Done)(s32 a); /* +0x1C */
    void *unk20;
    void (*Fade)(s32 a, s32 b, float t); /* +0x24 */
    vec4 (*GetPos)(s32 which); /* +0x28 */
} PhotoMode;
#else
typedef struct PhotoMode {
    void (*cb)(s32 state);
    void *unk4[5];
    void (*Done)(s32 a); /* +0x18 */
    void *unk1C;
    void (*Fade)(s32 a, s32 b, float t); /* +0x20 */
    vec4 (*GetPos)(s32 which); /* +0x24 */
} PhotoMode;
#endif
#else
typedef struct PhotoMode {
    void (*cb)(s32 state);
} PhotoMode;
#endif

#ifdef __cplusplus
/* the object in D_00031B48 (real class unknown): vtable slot 1 shuts it down, then it is deleted
   (no virtual destructor) */
class PhotoTask {
public:
    virtual void vfunc00();
    virtual void Term(); /* +0x4 */
    virtual void vfunc08();
#if FW_VERSION < 150 || FW_VERSION >= 201
    virtual void vfunc0C();
#endif
    virtual s32 vfunc10();
    virtual u32 v14();
    virtual void vfunc18();
    virtual void *v1C(u32);
    virtual void vfunc20();
#if FW_VERSION < 103 || FW_VERSION >= 201
    virtual void v24();
    virtual void v28();
#else
    virtual void v24(s32);
    virtual void v28(s32);
    virtual void v2C(s32);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
    u8 pad04[0x24];
    s32 state;
    u8 pad2C[0x20];
#else
    u8 pad04[0x18];
    s32 state;
    u8 pad20[0x2C];
#endif
    s32 unk4C;
    s32 unk50;
    u8 pad54[8];
    s32 unk5C;
};
#endif

/* four words copied as one value (real type unknown) */
typedef struct Quad {
    s32 w[4];
} Quad;

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00003814) */
class Rc_00003814 {
public:
    virtual ~Rc_00003814();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* the (empty) allocator object of the paf containers: a local or default-argument temporary takes a 16-byte frame slot */
class VAlloc {
public:
    ~VAlloc() {}
};
/* a string-like buffer (empty = the PRX_ZERO sentinel); its D1 is out of line; the VStr layout and members */
extern char PRX_ZERO;
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
    VStr &Append(const char *s, s32 n);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};

class Str_0000389C : public VStr {
public:
    const char *c_str() const { return buf; }
    u32 Size() const { return len; }
    struct NoInit {};
    VAlloc alloc;           /* the (empty) allocator: 12 bytes in all */
    Str_0000389C(NoInit) {}
    Str_0000389C(const char *s, const VAlloc &a = VAlloc()) : alloc(a) {
        buf = &PRX_ZERO;
        len = 0;
        Assign(s);
    }
    Str_0000389C(const VAlloc &a = VAlloc()) : alloc(a) {
        buf = &PRX_ZERO;
        len = 0;
    }
    ~Str_0000389C();
    Str_0000389C(const Str_0000389C &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    inline Str_0000389C &Set(const Str_0000389C &o) { return *(Str_0000389C *)&VStr::operator=(o); }
};
inline Str_0000389C operator+(const Str_0000389C &a, const Str_0000389C &b) {
    Str_0000389C r(a);
    return *(Str_0000389C *)&r.Append(b.buf, b.len);
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024EC8 is data (vptr = label - 8 + 8) */
class Class_00024EC8 {
public:
    Class_00024EC8(Str_0000389C n, const VAlloc &a = VAlloc()) : name(n) {}
    virtual ~Class_00024EC8();
    virtual Str_0000389C GetName(); /* +0x08: a copy of the name (func_0001E5D8) */
    u64 Method_1C9E8();
    Str_0000389C name;          /* +0x04 */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025008 is data (vptr = label - 8 + 8) */
class Class_00025008 {
public:
#if FW_VERSION < 150
    Class_00025008(Str_0000389C n, s32 x) : name(n), unk10(x), unk14(0), unk18(0) {}
#else
    Class_00025008(Str_0000389C n, s32 x);
#endif
    virtual ~Class_00025008();
#if FW_VERSION < 150 || FW_VERSION >= 201
    Str_0000389C name;          /* +0x04 */
#else
    void SetName(const u16 *s); /* = func_0001A2C8 */
    char *name;                 /* +0x04 */
    u16 *wname;                 /* +0x08 */
#endif
    s32 unk10;                  /* (4 less from here on from 1.50) */
    s32 unk14;
    u8 unk18;
};
#endif

#ifdef __cplusplus
class VStrN;
class Class_00024FA8;
/* the last path element of a name (func_0001B1E8; a member function taking the path by value) */
Str_0000389C PhPathTailOf(Class_00024FA8 *self, Str_0000389C path);
/* vtable _ZTV14Class_00024FA8 is data (vptr = label - 8 + 8) */
class Class_00024FA8 : public Class_00025008 {
public:
#if FW_VERSION < 150 || FW_VERSION >= 201
    Class_00024FA8(Str_0000389C path, s32 x)
        : Class_00025008(PhPathTailOf(this, path), x), name2(path), unk28(0), unk2C(-1), unk30(0), unk34(0), unk38(0) {}
#else
    Class_00024FA8(Str_0000389C path, s32 x);
    void SetPath(const char *s); /* = func_0001B180 */
#endif
    virtual ~Class_00024FA8();
    Str_0000389C GetPath() const { return Str_0000389C(name2); }
    void Cleanup();
    VStrN PathTailOf(const Str_0000389C *path);
#if FW_VERSION < 150 || FW_VERSION >= 201
    Str_0000389C name2;         /* +0x1C */
#else
    char *name2;                /* +0x18 */
#endif
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;                /* the scan job (NULL: none) */
};
#endif

#ifdef __cplusplus
/* a binary search tree keyed by an int (left +0x4, right +0x8, key +0xC; real class unknown) */
struct PhIntMapNode {
    PhIntMapNode *parent;
    PhIntMapNode *left;
    PhIntMapNode *right;
    s32 key;
    class PhMapVal *value;
};
/* its key comparator (an empty functor with an empty dtor) */
class PhIntLess {
public:
    ~PhIntLess() {}
    bool operator()(s32 a, s32 b) const {
        return a < b;
    }
};
class VAlloc;
/* the tree (ctor func_0002CC40, dtor func_0002CC5C: aliased where used) */
struct PhIntMap {
    PhIntMap(const VAlloc &a);
    ~PhIntMap();
    PhIntMapNode *root;
};
#endif

#ifdef __cplusplus
/* the map's values (deleted with their out-of-line dtor func_0002CA60) */
class PhMapVal {
public:
#if FW_VERSION < 150
    PhMapVal(s32 type, s32 count, const u8 *p, const u8 *base, u8 big);
#else
    PhMapVal(s32 type, s32 count, const u8 *p, const u8 *base, s32 len, u8 big);
#endif
    ~PhMapVal();
    s32 type;   /* the EXIF tag type */
    u8 *data;   /* a new[]'d copy of the value (NULL when empty or unknown) */
};
PhIntMapNode *func_0002CD24(PhIntMapNode *n);
/* an iterator over the int map (successor = func_0002CD24) */
class PhMapIt {
public:
    PhMapIt(PhIntMapNode *p) : n(p) {}
    ~PhMapIt() {}
    bool operator!=(const PhMapIt &o) const {
        return n != o.n;
    }
    PhMapIt operator++(int) {
        PhMapIt t = *this;
        n = func_0002CD24(n);
        return t;
    }
    PhMapVal *&Value() const {
        return n->value;
    }
    PhIntMapNode *n;
};
#endif

#ifdef __cplusplus
/* owns three maps */
class PhMapVal;
/* a map of EXIF tag values: the tree and its (empty) allocator; its dtor deletes the values */
class PhOwnedMap : public PhIntMap {
public:
    PhOwnedMap(const VAlloc &a = VAlloc()) : PhIntMap(a) {}
    ~PhOwnedMap();
    s32 unk4;
    s32 unk8;
};
extern "C" u32 func_0001FFE4(PhOwnedMap *m, u32 off, const u8 *base, u8 big);
#if FW_VERSION < 150
class Class_000250D0 : public Class_00024EC8 {
public:
    Class_000250D0(Str_0000389C n) : Class_00024EC8(n), unk10(0), map0(0), map1(0), map2(0) {}
    virtual ~Class_000250D0();
    void LoadExif();
    struct PhPair2010C GetPair();
    s32 unk10;
    PhOwnedMap *map0;           /* +0x14 */
    PhOwnedMap *map1;           /* +0x18 */
    PhOwnedMap *map2;           /* +0x1C */
};
#else
class Class_000250D0 {
public:
    Class_000250D0(Str_0000389C n);
    virtual ~Class_000250D0();
    void SetName(const char *s); /* = func_0002165C */
    char *name;                 /* +0x04 */
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025020 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 150 || FW_VERSION >= 201
class Class_00025020 : public Class_000250D0 {
public:
    Class_00025020(Str_0000389C n, s32 v) : Class_000250D0(n), unk20(v) {}
    virtual ~Class_00025020();
    s32 unk20;
};
typedef Class_00025020 PhDcfImage;
#else
class Class_00025020 : public Class_000250D0 {
public:
    Class_00025020(Str_0000389C n) : Class_000250D0(n) {}
    virtual ~Class_00025020();
};
class Class_00025148 : public Class_00025020 {
public:
    Class_00025148(Str_0000389C n, s32 v) : Class_00025020(n), unk20(v) {}
    virtual ~Class_00025148();
    s32 unk20;                  /* +0x08 */
};
typedef Class_00025148 PhDcfImage;
#endif
/* the two kinds of DCF image file (unk20 0 / 1; real classes unknown) */
class Class_00025130 : public PhDcfImage {
public:
    Class_00025130(Str_0000389C n) : PhDcfImage(n, 0) {}
    virtual ~Class_00025130();
};
class Class_00025118 : public PhDcfImage {
public:
    Class_00025118(Str_0000389C n) : PhDcfImage(n, 1) {}
    virtual ~Class_00025118();
};
/* any other file of a DCF folder */
#if FW_VERSION < 150
class Class_00025100 : public Class_00024EC8 {
public:
    Class_00025100(Str_0000389C n) : Class_00024EC8(n) {}
    virtual ~Class_00025100();
};
#else
class Class_00025100 : public Class_000250D0 {
public:
    Class_00025100(Str_0000389C n) : Class_000250D0(n) {}
    virtual ~Class_00025100();
};
#endif

class Class_00025020_4 : public Class_000250D0 {
public:
    virtual ~Class_00025020_4();
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 150
/* a second copy of Class_00024EC8's destructor (only the deleting one is left) */
class Class_00024EC8_2 {
public:
    virtual ~Class_00024EC8_2();
    Str_0000389C name;
};
#elif FW_VERSION < 201
/* a second copy of Class_00025100's destructor */
class Class_00025100_2 : public Class_000250D0 {
public:
    virtual ~Class_00025100_2();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00025020_2 is data (vptr = label - 8 + 8) */
class Class_00025020_2 : public Class_000250D0 {
public:
    virtual ~Class_00025020_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00025020_3 is data (vptr = label - 8 + 8) */
class Class_00025020_3 : public Class_000250D0 {
public:
    virtual ~Class_00025020_3();
};
#endif

#ifdef __cplusplus
/* an object whose vtable slot 2 returns its name (real class unknown) */
class PhNamed {
public:
    virtual void v00();
    virtual void v04();
    virtual Str_0000389C GetName(); /* +0x08 */
};
#endif

#ifdef __cplusplus
/* an object whose vtable slot 9 returns its named entry (real class unknown) */
class PhNamedHolder {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
#if FW_VERSION < 150
    virtual void v14();
#endif
    virtual void v18();
#if FW_VERSION < 150
    virtual void v1C();
#endif
#if FW_VERSION < 103
    virtual void v20();
#endif
    virtual PhNamed *Entry(); /* +0x24, 1.03: +0x20, 1.50: +0x18 */
};
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); 16-bit chars, the VWStr layout; its D1 is out of line */
extern char PRX_ZERO;
extern u16 PRX_ZERO_W;
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr &operator=(const VWStr &o);
    VWStr &Append(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};

/* its allocator (a type of its own: its default-argument temporaries have a frame slot of their own) */
class VWAlloc {
public:
    ~VWAlloc() {}
};
class Str_000038CC : public VWStr {
public:
    struct NoInit {};
    VWAlloc alloc;              /* (12 bytes in all) */
    Str_000038CC(NoInit) {}
    Str_000038CC(const VWAlloc &a = VWAlloc()) : alloc(a) {
        buf = (u16 *) &PRX_ZERO_W;
        len = 0;
    }
    Str_000038CC(const u16 *s, const VWAlloc &a = VWAlloc()) {
        buf = (u16 *) &PRX_ZERO_W;
        len = 0;
        Assign(s);
    }
    Str_000038CC(const u16 *s, s32 n, const VWAlloc &a = VWAlloc()) {
        buf = (u16 *) &PRX_ZERO_W;
        len = 0;
        Assign(s, n);
    }
    ~Str_000038CC();
    inline Str_000038CC &Set(const Str_000038CC &o) { return *(Str_000038CC *)&VWStr::operator=(o); }
    inline Str_000038CC &Set(const u16 *s) { return *(Str_000038CC *)&Assign(s); }
};
#endif

#if FW_VERSION < 201 && defined(__cplusplus)
extern "C++" {
namespace paf {
Str_000038CC FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}
}
#endif

struct Unk_D_00031B40 {
#ifdef __cplusplus
    virtual ~Unk_D_00031B40();
    class PhPhoto *unk4;        /* the picture (or album) being shown */
#else
    s32 unk0;
    s32 unk4;
#endif
    s32 unk8;
#if FW_VERSION < 103
    s32 unkC;
    s32 unk10;
    s32 unk14;                  /* rotation in quarter turns */
    s32 unk18;
#else
#ifdef __cplusplus
    paf::PhWidget *image;       /* +0xC: the widget showing the image */
#else
    void *image;
#endif
    s32 unkC;                   /* +0x10 */
    s32 unk10;                  /* +0x14 */
    s32 unk14;                  /* +0x18: rotation in quarter turns */
    u8 unk1C_103;               /* new in 1.03: the flags below moved up by one */
#endif
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;                   /* zoom page open */
#if FW_VERSION < 103
    u8 pad1F;
#endif
    const char *unk20;
    void *unk24;
    s32 unk28;
    u8 pad2C[0x10];
    u8 unk3C;
#ifdef __cplusplus
    void Zoom(s32 dir);
    void Pan(s32 dir);
    void UpdateGuide(const char *texName);
    void UpdateView();
    void HideOverlay();
    void UpdateInfoBar();
#if FW_VERSION < 103
    void ShowOverlay(float alpha);
#else
    void ShowOverlay(float alpha, float time);
    void SwitchPlane(s32 mode, bool dir);
#endif
#endif
};

struct Unk_Unk_func_0000EE0C_0_0 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(void *, M2C_UNK, M2C_UNK, M2C_UNK);
};

struct Unk_Unk_func_0001B674_temp_a0_0 {
    u8 pad0[0x10];
    s32 (*unk10)(void *);
};

struct Unk_func_00003D94_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00003DB0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00003DCC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    u8 pad8[0x8];
    s32 unk10;
    u8 pad14[0x10];
    s32 unk24;
};

struct Unk_func_00003E14_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00003E5C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00003F20_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000413C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

/* the arguments of the jobs func_00004354 and func_0001A658 start */
struct PhJobArgs {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00004460_0 {
    struct Unk_Unk_func_0001B674_temp_a0_0 *unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x20];
    s32 unk34;
};

/* the arguments of the job func_000071D8 starts */
struct PhJobArgs71D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};

struct Unk_func_00007820_0 {
    M2C_UNK * unk0;
    u8 pad4[0x34];
    s32 * unk38;
};

struct Unk_func_0000789C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x34];
    s32 * unk38;
};

struct Unk_func_00009538_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00009648_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00009DB4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00009DF4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00009E3C_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_00009E4C_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
};

struct Unk_func_00009E5C_0 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
};

struct Unk_func_00009EB4_0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u32 unkC;
};

struct Unk_func_00009EB4_1 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u32 unkC;
};

struct Unk_func_00009F88_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000A0A8_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0000A0B0_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x4];
    s32 unk38;
};

struct Unk_func_0000A0B8_0 {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
};

struct Unk_func_0000AC80_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0000B518_0 {
    u8 pad0[0x38];
    void ** unk38;
};

struct Unk_func_0000C3E0_0 {
    u8 pad0[0x8];
    PhotoVt **unk8;
};

struct Unk_func_0000C450_0 {
    u8 pad0[0x14];
    s8 unk14;
};

struct Unk_func_0000D128_0 {
    u8 pad0[0x14];
    s8 unk14;
};

struct Unk_func_0000D3BC_0 {
    u8 pad0[0x14];
    s8 unk14;
};

struct Unk_func_0000EE0C_0 {
    struct Unk_Unk_func_0000EE0C_0_0 *unk0;
    u8 pad4[0x10];
    s8 unk14;
};

struct Unk_func_0000EFA0_0 {
    u8 pad0[0x4];
    void ** unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000F00C_0 {
    u8 pad0[0x4];
    void * unk4;
    void * unk8;
    s32 unkC;
};

struct Unk_func_0000F050_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000102F4_0 {
    u8 pad0[0x4];
    void ** unk4;
    u8 pad8[0x8];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
};

struct Unk_func_0001036C_0 {
    u8 pad0[0x4];
    void * unk4;
    u8 pad8[0x8];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000103F0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00011388_0 {
    u8 pad0[0x8];
    void **unk8;
};

struct Unk_func_0001206C_0 {
    u8 pad0[0x8];
    void **unk8;
};

struct Unk_func_00012A1C_temp_v0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(s32);
};

struct Unk_func_00016C00_temp_v0 {
    M2C_UNK (*unk0)(M2C_UNK);
    u8 pad4[0x10];
    M2C_UNK (*unk14)(M2C_UNK);
};

struct Unk_func_00016E94_temp_v0 {
    u8 pad0[0x3C];
    s32 (*unk3C)();
};

struct Unk_func_00017360_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00017AA0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00017AD4_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001B674_0 {
    u8 pad0[0x4];
    struct Unk_func_00004460_0 *unk4;
};

struct Unk_func_0001B74C_0 {
    u8 pad0[0x1F];
    s8 unk1F;
    u8 pad20[0xF];
    u8 unk2F;
    u8 pad30[0x22];
    u8 unk52;
};

struct Unk_func_0001BDB4_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    s32 unk18;
    s8 unk1C;
};

struct Unk_func_00024C4C_0 {
    u8 pad0[0x4];
    void ** unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_00024CB8_0 {
    u8 pad0[0x4];
    void * unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_0002550C_0 {
    u8 pad0[0x4];
    void ** unk4;
    u8 pad8[0xC];
    s32 unk14;
};

struct Unk_func_00025584_0 {
    u8 pad0[0x4];
    void * unk4;
    u8 pad8[0xC];
    s32 unk14;
};

struct Unk_func_0002591C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00026324_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00027FD0_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    u8 padC[0x4];
    u8 unk10;
};

struct Unk_func_00029278_var_a0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00029D94_1 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    M2C_UNK *unk8;
};

struct Unk_func_00029D94_temp_a2 {
    u8 pad0[0x4];
    M2C_UNK *unk4;
    M2C_UNK *unk8;
};

struct Unk_func_00029D94_temp_v1 {
    M2C_UNK *unk0;
    M2C_UNK *unk4;
};

struct Unk_func_00029DD4_1 {
    M2C_UNK *unk0;
    M2C_UNK *unk4;
};

struct Unk_func_00029DD4_temp_a2 {
    u8 pad0[0x4];
    M2C_UNK *unk4;
    M2C_UNK *unk8;
};

struct Unk_func_00029DD4_temp_v1 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    M2C_UNK *unk8;
};

struct Unk_func_00029E30_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B53C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0002B584_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0002B5CC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0002B79C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B7AC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B918_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B928_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002BC38_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0002CA9C_0 {
    u8 pad0[0x4];
    u16 * unk4;
};

struct Unk_func_0002CAA8_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_0002CAB4_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_0002CAFC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0002CCEC_var_a0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_ret_vsh_34DA1B67 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_00004ADC_temp_a0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)(void **);
};

struct Unk_vt_func_00006C40_arg0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_00006C40_arg1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_00009E6C_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_0000B518_temp_a0 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(void **);
};

struct Unk_vt_func_0000C3E0_temp_a0 {
    u8 pad0[0x14];
    s32 (*unk14)(void **);
};

struct Unk_vt_func_0000EFA0_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_000102F4_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_00011388_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_0001206C_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_000155C0_temp_v0 {
    u8 pad0[0xBC];
    M2C_UNK (*unkBC)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_func_0001D0D8_temp_v0 {
    u8 pad0[0xBC];
    M2C_UNK (*unkBC)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_func_00024C4C_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_0002550C_arg1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
/* its allocator (a type of its own) */
class Arr_0001362CAlloc {
public:
    ~Arr_0001362CAlloc() {}
};
/* iterator over the array's elements */
struct PhJobVecIt {
    s32 *p;
    PhJobVecIt(s32 *q) : p(q) {}
    PhJobVecIt(const PhJobVecIt &o) : p(o.p) {}
    ~PhJobVecIt() {}
    bool operator==(const PhJobVecIt &o) const { return p == o.p; }
    bool operator!=(const PhJobVecIt &o) const { return p != o.p; }
    PhJobVecIt &operator++() { ++p; return *this; }
    PhJobVecIt &operator+=(s32 n) { p += n; return *this; }
    PhJobVecIt operator+(s32 n) const {
        PhJobVecIt tmp = *this;
        return tmp += n;
    }
    s32 &operator*() const { return *p; }
};
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001362C {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0001362CAlloc alloc;
    Arr_0001362C(const Arr_0001362CAlloc &a = Arr_0001362CAlloc());
    ~Arr_0001362C();
    PhJobVecIt begin() { return PhJobVecIt(&data->v); }
    PhJobVecIt end() { return PhJobVecIt(&data->v + count); }
    PhJobVecIt erase(PhJobVecIt first, PhJobVecIt last);
    PhJobVecIt erase(PhJobVecIt pos) {
        return erase(pos, pos + 1);
    }
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001E224 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
    u32 Size() const {
        return count;
    }
    s32 &Word(u32 i) {
        return ((s32 *) data)[i];
    }
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001E364 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001F994Alloc {
public:
    ~Arr_0001F994Alloc() {}
};
class Arr_0001F994 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0001F994Alloc alloc;
    Arr_0001F994(const Arr_0001F994Alloc &a = Arr_0001F994Alloc());
    Arr_0001F994(const Arr_0001F994 &o);
    ~Arr_0001F994();
    u32 Size() const { return count; }
    s32 Count() const { return count; }
    class Class_000250E8 *&At(u32 i) { return ((class Class_000250E8 **) data)[i]; }
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001FA64Alloc {
public:
    ~Arr_0001FA64Alloc() {}
};
class Arr_0001FA64 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0001FA64Alloc alloc;
    Arr_0001FA64(const Arr_0001FA64Alloc &a = Arr_0001FA64Alloc());
    Arr_0001FA64(const Arr_0001FA64 &o);
    ~Arr_0001FA64();
    u32 Size() const { return count; }
    class PhDcfDir *&At(u32 i) { return ((class PhDcfDir **) data)[i]; }
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001FAA4Alloc {
public:
    ~Arr_0001FAA4Alloc() {}
};
class Arr_0001FAA4 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0001FAA4Alloc alloc;
    Arr_0001FAA4(const Arr_0001FAA4Alloc &a = Arr_0001FAA4Alloc());
    ~Arr_0001FAA4();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001FAE4 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
/* the same for a second element type from 1.03 on */
class Arr_0001FB38 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* a rectangle-like block of halfwords (real type unknown) */
struct PhQuadS16 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    PhQuadS16() : unk2(0), unk4(0), unk6(0), unk8(0), unkA(0), unkC(0) { unk0 = 0; }
};
/* vtable _ZTV14Class_00024FE0 is data (vptr = label - 8 + 8) */
class Class_00024FE0 : public Class_00025008 {
public:
    Class_00024FE0(const Str_0000389C &n, s32 x) : Class_00025008(n, x), unk1C(0), unk20(0), unk24(0), unk28(0), unk3C(0)
#if FW_VERSION == 100
        , unk50(0)
#endif
    {}
    virtual ~Class_00024FE0();
    void Cleanup();
    void Cleanup2();
    s32 unk1C;                  /* the offsets are 4 less from 1.50 */
    s32 unk20;
    void *unk24;
    s16 unk28;
    PhQuadS16 unk2C;            /* +0x2C */
    s32 unk3C;
    Arr_0001362C arr;           /* +0x40 */
#if FW_VERSION == 100
    s32 unk50;
#endif
};
#if FW_VERSION == 100
typedef char chk_Class_00024FE0[(sizeof(Class_00024FE0) == 0x54) ? 1 : -1];
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_00023FE0_v100 is data (vptr = label - 8 + 8) */
class Class_00023FE0_v100 : public Class_00024FE0 {
public:
    Class_00023FE0_v100(Class_00024FE0 *c, s32 x);
#if FW_VERSION < 150 || FW_VERSION >= 201
    Class_00023FE0_v100(Str_0000389C path, s32 x) : Class_00024FE0(Str_0000389C((const char *) 0), x), child(0), name(path) {}
#endif
    virtual ~Class_00023FE0_v100();
#if FW_VERSION < 150 || FW_VERSION >= 201
    Class_00024FE0 *child;      /* +0x54 */
    Str_0000389C name;          /* +0x58 */
    Class_00024FE0 *GetEntry();
#else
    class PhOwned *child;       /* +0x4C */
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025040 is data (vptr = label - 8 + 8); owns a child object at +0x54 */
class Class_00025040 : public Class_00024FE0 {
public:
    Class_00025040(Class_00024FE0 *c, s32 x);
    virtual ~Class_00025040();
    s32 GetCount();
    Class_00024FE0 *child;      /* +0x54 */
};
#endif

#ifdef __cplusplus
/* the directory tree of the memory stick photos: a node keeps its path (the ctors take it by value) */
class PhDirBase {
public:
#if FW_VERSION < 150 || FW_VERSION >= 201
    Str_0000389C path;
    PhDirBase(Str_0000389C p, const VAlloc &a = VAlloc()) : path(p) {}
#else
    PhDirBase(Str_0000389C p) {}        /* the path is no longer kept */
#endif
};
/* the DCIM directory: its DCF folders and files (job: the scan job, which may be canceled) */
class PhDcimDir : public PhDirBase {
public:
#if FW_VERSION < 150 || FW_VERSION >= 201
    PhDcimDir(Str_0000389C p);
#else
    PhDcimDir(Str_0000389C p, void *job);
#endif
    Arr_0001FA64 folders;       /* +0x0C (+0x00 from 1.50) */
    Arr_0001FAA4 files;         /* +0x1C */
};
/* the root: the DCIM directory below it */
class PhRootDir : public PhDirBase {
public:
#if FW_VERSION < 150 || FW_VERSION >= 201
    PhRootDir(Str_0000389C p);
#else
    PhRootDir(Str_0000389C p, void *job);
#endif
    PhDcimDir *dcim;            /* +0x0C (+0x00 from 1.50) */
};
/* a DCF folder ("100MSDCF"): its image files (the ctor scans the directory) */
class PhDcfDir : public PhDirBase {
public:
#if FW_VERSION < 103 || FW_VERSION >= 201
    PhDcfDir(Str_0000389C p);
#elif FW_VERSION < 150
    PhDcfDir(Str_0000389C p, s32 num);
#else
    PhDcfDir(Str_0000389C p, s32 num, void *job);
#endif
    Class_000250E8 *GetEntry(const char *name);
    Arr_0001FAA4 GetFiles() const;
#if FW_VERSION >= 103
    void SetUnique(bool on);
#endif
    s32 num;                    /* the folder number (1.03 on) */
    Arr_0001F994 files;         /* +0x10 (+0x04 from 1.50) */
#if FW_VERSION >= 103
    bool unique;                /* no other folder or file has the same number */
#endif
};
#if FW_VERSION == 100
typedef char chk_PhDcimDir[(sizeof(PhDcimDir) == 0x2C) ? 1 : -1];
typedef char chk_PhDcfDir[(sizeof(PhDcfDir) == 0x20) ? 1 : -1];
typedef char chk_PhRootDir[(sizeof(PhRootDir) == 0x10) ? 1 : -1];
#endif
extern Str_0000389C D_00024904;
#endif

#ifdef __cplusplus
/* an object with the ids of its running jobs at +0x40 (real class unknown) */
struct PhJobOwner {
#if FW_VERSION >= 150
    u8 unk0[0x3C];
#else
    u8 unk0[0x40];
#endif
    Arr_0001E224 jobs;
};
#endif

#ifdef __cplusplus
struct VMapNode;
struct VMapPair;
#endif

#ifdef __cplusplus
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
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
/* a binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    void Rebalance(VMapNode *n);
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    VMapInsertResult Insert(const VMapPair &kv);
};
/* its element: a file entry and the loaded image */
struct VMapPair {
    PhFileEntry entry;
    paf::Image *img;
    VMapPair(const PhFileEntry &e, paf::Image *const &i) : entry(e), img(i) {}
    VMapPair(const VMapPair &o) : entry(o.entry), img(o.img) {}
    ~VMapPair();
};
/* a node of the (red-black) tree */
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;                     /* +0x30 */
    VMapNode(VMapNode *p, const VMapPair &v, s8 r) : parent(p), left(0), right(0), kv(v), red(r) {}
};
/* its key comparator */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const PhFileEntry &a, const PhFileEntry &b) const;
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* VStr plus its (inline) construct-from-buffer ctor; only the substring helper uses it */
class VStrN : public VStr {
public:
    VStrN(const char *s, s32 n) {
        buf = &PRX_ZERO;
        len = 0;
        Assign(s, n);
    }
    VStrN(const VStr &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    ~VStrN(); /* = one of the Str_* D1s (not called here) */
};
/* VStr plus its (inline) copy ctors */
class VStrC : public VStr {
public:
    VStrC(const VStr &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    VStrC(const char *s) {
        len = 0;
        buf = &PRX_ZERO;
        Assign(s);
    }
    ~VStrC();
};
#endif

#ifdef __cplusplus
/* an object with a VStr at +0x4 (real class unknown) */
struct PhStrHolder {
    s32 unk0;
    VStr str;
};
/* an object with a C string at +0x4 (real class unknown) */
struct PhCStrHolder {
    s32 unk0;
    const char *str;
};
#endif

#ifdef __cplusplus
/* an object with a name string at +0x4, loaded on demand (vtable slot 9) once +0x54 is set (real class unknown) */
class PhStrObj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
#if FW_VERSION == 100
    virtual void v20();
#endif
    virtual int Load(); /* +0x24 (+0x20 in 1.03) */
    VStr str;
#if FW_VERSION == 100
    u8 unkC[0x48];
#else
    u8 unkC[0x44];
#endif
    s32 loaded;             /* +0x54 (+0x50 in 1.03) */
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* VWStr plus its (inline) construct-from-buffer ctor, for by-value returns */
class VWStrC : public VWStr {
public:
    VWStrC(const u16 *s) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        Assign(s);
    }
    ~VWStrC();
};
#endif

#ifdef __cplusplus
/* a buffer owner deleted by the job callbacks; its dtor is func_000127FC */
class PhJobBuf {
public:
    s32 data;
    ~PhJobBuf();                /* func_000127FC */
};
/* a queued job request (real class unknown) */
struct PhJobReq {
    PhJobBuf *buf;
    void (*cb)(s32 arg, s32 a, s32 b);  /* +0x4 */
    s32 unk8;
    s32 unkC;
};
/* a tree node owning a PhJobBuf (parent/left/right; real class unknown) */
struct PhBufNode {
    PhBufNode *parent;
    PhBufNode *left;
    PhBufNode *right;
    PhJobBuf val;               /* +0xC */
};
struct PhBufTree {
    PhBufNode *root;
    s32 count;
};
#if FW_VERSION == 100
extern "C" void func_00012C1C(PhBufTree *t);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00010C18(s32 r, struct JobArg11910 *q, s32 job, s32 arg);
#else
extern "C" void func_00010C18(s32 r, PhJobReq *q, s32 job, s32 arg);
#endif
#endif

#ifdef __cplusplus
/* 1.00 list-item adders: forwarders with a by-value Quad; the callee's int result passes through */
extern "C" s32 func_00011910(const char *a, s32 b, s32 c, const Quad &q, bool d, void *cb, void *x, bool f);
extern "C" s32 func_000118C0(s32 a, s32 b, s32 c, Quad q, void *cb, s32 x, bool f);
#if FW_VERSION == 100
extern "C" s32 func_0001036C(s32 a, s32 b, s32 c, Quad q, s32 x, bool f);
#endif
extern "C" void func_000124CC(s32 status, struct Image124CC *img, paf::PhWidget *w);
#endif

#ifdef __cplusplus
/* a PArr_00018B30 iterator (a plain element pointer in a class) */
struct PhPArrIt {
    s32 *p;
    PhPArrIt(s32 *q) : p(q) {}
    PhPArrIt(const PhPArrIt &o) : p(o.p) {}
    s32 operator-(const PhPArrIt &o) const { return p - o.p; }
    PhPArrIt operator+(s32 n) const { return PhPArrIt(p + n); }
    bool operator==(const PhPArrIt &o) const { return p == o.p; }
    bool operator!=(const PhPArrIt &o) const { return p != o.p; }
    PhPArrIt &operator++() { ++p; return *this; }
    s32 &operator*() const { return *p; }
};
extern "C" PhPArrIt func_00012A88(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last);
extern "C" PhPArrIt func_0001E278(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last);
extern "C" PhPArrIt func_0001E3B8(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last);
#endif

#ifdef __cplusplus
PhMapIt PhMapFind(PhIntMap *m, const s32 &key);
extern "C" PhMapVal *func_0001722C(PhIntMap *m, s32 key);
#endif

#ifdef __cplusplus
struct PhMapInsertResult {
    PhMapIt it;
    bool inserted;
    PhMapInsertResult(const PhMapIt &i, const bool &b) : it(i), inserted(b) {}
    PhMapInsertResult(const PhMapInsertResult &o) : it(o.it), inserted(o.inserted) {}
};
struct RbTree_2CF10;
extern "C" PhIntMapNode *func_0002CF10(struct RbTree_2CF10 *m, const void *kv, bool *inserted);
extern "C" PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv);
struct PhIntMapPair {
    s32 key;
    PhMapVal *val;
};
extern "C" PhMapVal *&func_000177B4(PhIntMap *m, const s32 &key);
extern "C" PhMapVal *&func_0002CC78(PhIntMap *m, const s32 &key);
#endif

#ifdef __cplusplus
/* an image owner (its current image at +0x50; real class unknown) */
struct PhImgOwner {
    u8 unk0[0x50];
    paf::Image *image;          /* +0x50 */
};
/* a load request handed to the job */
struct PhImgReq {
    s32 w;
    s32 h;
    PhImgOwner *owner;
};
extern "C" paf::Image *func_000180E8(PhImgOwner *o, s32 w, s32 h, bool async);
/* a waiter called once the object's load result is known */
struct PhWaiter {
    void (*cb)(s32 result, s32 arg);
    s32 arg;
    PhWaiter *next;
};
/* an object loaded by a job (result at +0x24, waiters at +0x3C; real class unknown) */
struct PhLoadable {
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 unk0[0x20];
#else
    u8 unk0[0x24];
#endif
    s32 result;                 /* +0x24 */
    u8 unk28[0x14];
    PhWaiter *waiters;          /* +0x3C */
};
#endif

#ifdef __cplusplus
/* an object holding its image at +0x50 (real class unknown) */
struct PhImageHolder {
    u8 unk0[0x50];
    paf::Image *img;
};
extern "C" void func_0001820C(PhImageHolder *o, paf::Image *img);
#endif

#ifdef __cplusplus
/* the EXIF reader: the tag map, the byte order and the TIFF header's file offset (real class unknown) */
#if FW_VERSION >= 103
/* from 1.03: a plain tag map (the reader deletes the values itself) */
struct PhTagMap : public PhIntMap {
    PhTagMap(const VAlloc &a = VAlloc()) : PhIntMap(a) {}
    s32 unk4;
    s32 unk8;
};
#endif
class PhExif {
public:
#if FW_VERSION < 150
    PhExif(s32 pos, const u8 *data);
#else
    PhExif(s32 pos, const u8 *data, s32 len);
#endif
    ~PhExif();
#if FW_VERSION == 100
    u32 ReadIfd(u32 off, const u8 *base);
    PhOwnedMap map;     /* +0x0 */
#else
#if FW_VERSION == 103
    u32 ReadIfd(u32 off, const u8 *base, PhTagMap *m);
#else
    u32 ReadIfd(u32 off, const u8 *base, s32 len, PhTagMap *m);
#endif
    PhMapVal *Find(s32 key);
    PhMapVal *Find2(s32 key);
    s32 HasSonyMark();
    PhTagMap map;       /* +0x0: the main and EXIF directories */
    PhTagMap map2;      /* +0xC: the thumbnail's directory */
#endif
    u8 big;             /* +0xC (+0x18 from 1.03): Motorola ("MM") byte order */
    s32 tiffPos;        /* +0x10 (+0x1C from 1.03) */
};
/* a JPEG file's EXIF data (NULL without an APP1 segment) */
extern "C" PhExif *func_0002BF84(const char *path);
/* an item whose orientation is read once from its file's map (real class unknown) */
class PhOrientItem {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
#if FW_VERSION < 150
    virtual void v18();
    virtual void v1C();
#endif
#if FW_VERSION == 100
    virtual s32 Orientation();      /* +0x20 */
#endif
    virtual PhNamed *GetEntry();    /* +0x24 (+0x20 in 1.03, +0x18 from 1.50) */
#if FW_VERSION < 150
    u8 unk4[0x18];
#else
    u8 unk4[0x14];
#endif
    paf::ImageExtent size;          /* +0x1C (+0x18 from 1.50) */
    s32 unk24;
    u16 orient;                     /* +0x28 (+0x24 from 1.50) */
    u16 GetOrient();
    paf::ImageExtent GetSize();
};
/* the loader state reached through +0x54 -> +0x14: the map once loaded (real class unknown) */
struct PhLoadState {
    u8 unk0[0x14];
    PhIntMap *map;              /* +0x14 */
    s32 unk18;
};
void func_0001FD28(Class_000250D0 *s);
struct PhLoadInfo {
    u8 unk0[0x14];
    Class_000250D0 *state;         /* +0x14 */
};
class PhOrientItem2 : public PhOrientItem {
public:
#if FW_VERSION >= 150
    u8 unk2A[0x22];
#elif FW_VERSION == 103
    u8 unk2A[0x26];
#else
    u8 unk2A[0x2A];
#endif
    PhLoadInfo *info;           /* +0x54 (1.00), +0x50 (1.03), +0x4C (1.50+) */
    u16 GetOrient2();
};
#endif

#ifdef __cplusplus
class PhAsyncLoader;
/* a waiter for the second load stage (cb, arg, next) */
struct PhStageWaiter {
    void (*cb)(s32 arg);
    s32 arg;
    PhStageWaiter *next;
#if FW_VERSION >= 103 && FW_VERSION < 201
    ~PhStageWaiter();
#endif
};
/* a waiter of PhAsyncLoader (cb, arg, next) */
struct PhLoaderWaiter {
    void (*cb)(PhAsyncLoader *l, s32 result, s32 arg);
    s32 arg;
    PhLoaderWaiter *next;
#if FW_VERSION >= 103 && FW_VERSION < 201
    ~PhLoaderWaiter();
#endif
};
/* an object loaded by a job, with waiters (real class unknown) */
class PhAsyncLoader {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual int IsValid();         /* +0x10 */
    virtual s32 Result();           /* +0x14 */
#if FW_VERSION >= 103
#if FW_VERSION == 103
    virtual void v18();
#endif
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
#if FW_VERSION >= 150
    virtual void v24_150();
#endif
    virtual void Reset(s32 x);      /* +0x2C (+0x28 from 1.50) */
#endif
#if FW_VERSION < 150
    u8 unk4[0x24];
#else
    u8 unk4[0x18];
#endif
    s32 state;                      /* +0x28 (+0x1C from 1.50): 1 loading, 2+ done */
    s32 unk2C;
    PhLoaderWaiter *waiters;        /* +0x30 */
    PhStageWaiter *stageWaiters;   /* +0x34 */
    s32 job;                        /* +0x38 */
    void LoadStage(void (*cb)(s32 arg), s32 arg);
    void When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg);
};
#if FW_VERSION == 103
extern "C" s32 func_0001AE3C(struct Obj1B780 *o, void *job);
extern "C" s32 func_0001AEF0(PhVObj *o, void *job);
extern "C" void func_0001B3FC(PhAsyncLoader *o);
extern "C" void func_0001AD34(PhAsyncLoader *o);
extern "C" void func_0001AF3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001B780(struct Obj1B780 *o, void *job);
extern "C" s32 func_0001B834(PhVObj *o, void *job);
extern "C" void func_0001B3FC(PhAsyncLoader *o);
extern "C" void func_0001B678(PhAsyncLoader *o);
extern "C" void func_0001B7F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#endif

#ifdef __cplusplus
extern char D_00030568[];
extern char D_00030584[];
/* the photo viewer state (its zoom page flag at +0x1E; real class unknown) */
struct PhViewer {
    u8 unk0[0x1E];
    u8 zoomOpen;                /* +0x1E */
    void CloseZoom();
};
#endif

#ifdef __cplusplus
/* a 0x14-byte string temporary (real class unknown; only the frame layout is known) */
class PhStrTmp14 {
public:
    Str_0000389C str;
    s32 unk0C[2];
    PhStrTmp14(const char *s) : str(s) {}
};
#endif

#ifdef __cplusplus
/* a named entry with a flag at +0x20 (real class unknown) */
class PhNamedEntry : public PhNamed {
public:
    u8 unk4[0x1C];
    s32 unk20;
};
/* an image item: its entry, else its first named object (real class unknown) */
struct PhImgItem {
    u8 unk0[0x14];
    PhNamedEntry *entry;        /* +0x14 */
    PhNamed **objs;             /* +0x18 */
    s32 nobjs;                  /* +0x1C */
};
extern "C" Str_0000389C func_0001FA64_v100(PhImgItem *it);
#endif

#ifdef __cplusplus
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);
extern char D_000308A4[];
extern char D_000308B8[];
extern "C" void func_000072C0(void *v, float t);
#if FW_VERSION < 201
#endif
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class DateTime {
public:
    DateTime(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s, u32 us)
        : year(y), month(mo), day(d), hour(h), minute(mi), second(s), microsecond(us) {}
    int Format(wchar_t *buf, unsigned int n, const wchar_t *fmt);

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
extern "C" Str_000038CC func_000205C0(const PhDateTime *p);
#endif

#ifdef __cplusplus
extern char D_00030CD8[];
void func_00023A5C(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg);
extern "C" void func_00023E24(void);
extern "C" void func_00023F14(void);
#endif

#ifdef __cplusplus
extern vec4 D_00025620[];
extern const char D_00030F88[];
extern "C" void func_000248FC(s32 idx, float t);
extern char D_000226AC[];
extern "C" void func_0001FBB0(paf::PhWidget *w);
#endif

#ifdef __cplusplus
#if FW_VERSION < 201
struct Holder27600;
extern "C" s32 func_00027600(struct Holder27600 *plane, s32 w, s32 h, bool d, void *cb, void *arg, bool f);
#else
extern "C" s32 func_00027600(s32 plane, s32 w, s32 h, s32 d, void *cb, void *arg, s32 f);
#endif
extern "C" void func_00016250(s32 status, struct Image25028 *img, struct Self16250 *obj);
struct PhPlaneList {
    s32 unk0;
    s32 unk4;
    s32 plane;
    s32 unkC;
    s32 unk10;
    s32 list;
};
extern "C" void func_0001FF2C(paf::PhWidget *w);
#endif

#ifdef __cplusplus
void func_00002704(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif

#ifdef __cplusplus
extern PhotoTask *D_000248E8;
void func_00011714(void);
s32 sceVshCommonUtil_2B8B7775(s32 a, void *buf, s32 n);
s32 sceVshCommonUtil_8727574A(void *buf, s32 *h);
s32 sceVshCommonUtil_53CF01CA(s32 h, const char *key, s32 a, s32 b, s32 *out);
void sceVshCommonUtil_3E95607D(s32 h, s32 a);
extern const char D_00030D3C[];
extern const char D_00030D5C[];
extern const char D_00030D78[];
extern s32 D_000248B4;
extern s32 D_000256E8;
s32 InputDevice_PspPad_EnableAnalog(void);
s32 InputDevice_PspPad_EnableAnalogThreshold(s32 t);
s32 InputDevice_PspPad_DisableAnalog(void);
void func_0001F444(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif

#ifdef __cplusplus
extern "C++" {
enum Locale {};
namespace vsh {
    const wchar_t *GetString_Enter(Locale l);
    const wchar_t *GetString_Back(Locale l);
}
}
/* vsh::SetButtonNavigationString_* return the previous string */
extern "C++" {
namespace vsh {
    Str_000038CC SetButtonNavigationString_Enter(const wchar_t *s);
#if FW_VERSION < 201
    Str_000038CC SetButtonNavigationString_Back(const wchar_t *s);
#endif
}
}
/* the interface the main view publishes as interface 1 (real type unknown) */
struct PhHostIface {
    u8 unk0[0x1C];
    void (*Attach)(paf::View *v);   /* +0x1C */
    void (*Show)(paf::View *v);     /* +0x20 */
    u8 unk24[0x8];
    void (*ShowBar)(s32 on, float time);    /* +0x2C (names of the last three inferred) */
    void *unk30;
    void (*ShowTime)(s32 on, float time);   /* +0x34 */
    u8 unk38[0x24];
    s32 (*IsReady)(void);           /* +0x5C */
};
#if FW_VERSION >= 103 && FW_VERSION < 201
namespace vsh {
class RebootSafeMemory {
public:
    enum Block {};
    static int SetBlock(Block b, void *buf, unsigned int size);
};
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00025180[];
extern char D_0002516C[];
#else
extern char D_0002432C[];
extern char D_0002431C[];
#endif
s32 sceVshCommonUtil_741C9BE1(s32 a, void *buf, s32 n);
extern "C" void func_000033B4(paf::View *v);
#endif

#ifdef __cplusplus
extern "C" s32 func_0000372C(const VStr *str, const char *s, u32 pos, u32 n);
#endif

#ifdef __cplusplus
struct PhViewer3C40;
#if FW_VERSION == 100
extern "C" void func_00003C40(struct PhViewer3C40 *v);
#else
extern "C" void func_00003C40(struct Unk_D_00031B40 *v);
#endif
extern "C" void func_00007EA8(struct Unk_D_00031B40 *v);
#endif

#ifdef __cplusplus
/* the host interface's fade callbacks (+0x2C/+0x34) */
struct PhHostFade {
    u8 unk0[0x2C];
    void (*FadeA)(s32 a, float t);  /* +0x2C */
    void *unk30;
    void (*FadeB)(s32 a, float t);  /* +0x34 */
};
#endif

#ifdef __cplusplus
/* a list page: its list, an option-menu flag and a holder (real class unknown) */
struct PhListPage {
    s32 unk0;
    paf::PhXmList *list;        /* +0x4 */
    s32 unk8;
    u8 menu;                    /* +0xC */
    PhWidgetHolder *holder;     /* +0x10 */
};
#if FW_VERSION < 201
extern "C" void func_0000CC30(PhListPage *pg, bool anim, vec4 pos);
#if FW_VERSION >= 103
extern "C" void func_0000C734(PhListPage *pg, bool refocus);
#endif
#endif
#endif

#ifdef __cplusplus
/* a delete request: its list and whether to just refresh (real class unknown) */
struct PhDelReq {
    paf::PhXmList *list;
    s32 refresh;
    u8 keep;                    /* +0x8 (1.03+): the item stays in the list */
};
extern char D_0002266C[];
extern "C" void func_0000ED4C(s32 r, PhDelReq *q);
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
/* a named Str_000038CC local takes 0x14 bytes (see idioms.md "VWStrLocal") */
class PhWStrLocal {
public:
    PhWStrLocal(const u16 *s) : str(s) {}
    VWStrC str;
    s32 unk08[3];
};
/* the view as far as its resource handle (+0x50) */
struct PhViewRes {
    u8 unk0[0x50];
    s32 res;
};
struct PhItemPos {
    u8 unk0[0xC];
    s32 item;
};
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
extern "C" void func_00000EE8(paf::PhWidget *list, const PhItemPos *ip, s32 node);
#endif

/* ctype-style range macros (a range test is folded to an unsigned-char compare: write PH_ISDIGIT((u8) c)) */
#define PH_ISUPPER(c) ((c) >= 'A' && (c) <= 'Z')
#define PH_ISDIGIT(c) ((c) >= '0' && (c) <= '9')

typedef float f32;

typedef void (*func_ptr)(void);

#ifdef __cplusplus
/* a sortable photo entry: its name and its folder (real class unknown) */
class PhSortItem {
public:
    virtual void v00();
    virtual void v04();
    virtual Str_0000389C GetName(); /* +0x08 */
    virtual void v0C();
    virtual void v10();
    virtual void v14();
#if FW_VERSION < 150 || FW_VERSION >= 201
    virtual void v18();
    virtual void v1C();
#endif
#if FW_VERSION < 103
    virtual void v20();
#endif
    virtual PhNamed *Parent();      /* +0x24, 1.03: +0x20, 1.50: +0x18 */
    const char *name;
};
/* PhSize with a ctor (returned by value through it) */
struct PhSizeC : PhSize {
    PhSizeC(s32 a, s32 b) { w = a; h = b; }
};
/* a float pair (zeroed by its ctor) */
struct PhVec2f {
    float x;
    float y;
    PhVec2f() : x(0), y(0) {}
};
#endif

#ifdef __cplusplus
extern "C" s32 sce_paf_private_strcmp(const char *, const char *);
#endif

#ifdef __cplusplus
/* the image extensions ("JPG", "jpg", "PNG", "png", "BMP", "bmp") */
extern const char D_00023F44[];
extern const char D_00023F48[];
extern const char D_00023F4C[];
extern const char D_00023F50[];
extern const char D_00023F54_v100[];
extern const char D_00023F58[];
/* the substring helper with its Str_0000389C result */
Str_0000389C PhSub(const Str_0000389C *s, s32 pos, s32 n);
/* string equality with a first-character test (the flag is kept in a register: these units are -fno-gcse) */
static inline bool PhStrEq(const char *a, const char *b) {
    s32 r = 0;
    if (*a == *b && sce_paf_private_strcmp(a, b) == 0) {
        r = 1;
    }
    return r;
}
s32 sce_paf_private_strlen(s32);
extern "C++" {
static inline bool operator==(const Str_0000389C &a, const char *b) {
    return PhStrEq(a.buf, b);
}
static inline bool operator!=(const Str_0000389C &a, const char *b) {
    return !(a == b);
}
static inline Str_0000389C operator+(const Str_0000389C &a, const char *b) {
    Str_0000389C r(a);
    return *(Str_0000389C *) &r.Append(b, sce_paf_private_strlen((s32) b));
}
static inline Str_0000389C PhStrCat(const Str_0000389C &a, const Str_0000389C &b) {
    return *(Str_0000389C *) &Str_0000389C(a).Append(b.buf, b.len);
}
}
/* the image kind of a path by its extension (2 JPG, 1 PNG, 3 BMP, 0 other) */
s32 func_000186EC(Str_0000389C path);
#endif

#ifdef __cplusplus
/* the image-owning view of Class_00024FE0 (virtuals at +0x20 and +0x2C) */
class PhImgEntry {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
#if FW_VERSION < 103 || FW_VERSION >= 201
    virtual int GetOrient();          /* +0x20 */
    virtual void v24();
    virtual void v28();
#else
    virtual void v20();
#endif
    virtual paf::Image *OpenImage();  /* +0x2C, 1.03: +0x24 */
};
#endif

#ifdef __cplusplus
/* the int map lookup: the value or NULL */
static inline PhMapVal *PhMapGetI(PhIntMap *m, s32 key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(0)) {
        return it.Value();
    }
    return 0;
}
#endif


#ifdef __cplusplus
extern "C++" {
}
extern "C" vsh::MessageDialog *sceVshCommonGui_FE305D6D(paf::PhScene *scene, Str_000038CC *msg, s32 type, void (*cb)(void), s32 arg);
#endif


#ifdef __cplusplus
/* an entry with a name (slot 2) and a has-file test (slot 11) (real class unknown) */
class PhNamedFile {
public:
    virtual void v00();
    virtual void v04();
    virtual Str_0000389C GetName(); /* +0x08 */
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
#if FW_VERSION == 103
    virtual void v2C();
#endif
    virtual int HasFile();          /* +0x2C, 1.03: +0x30 */
#if FW_VERSION >= 150 && FW_VERSION < 201
    char *name;
    u16 *wname;                     /* the long name (NULL: none) */
#endif
};
#endif


#ifdef __cplusplus
extern "C" vec4 func_000086F0(struct Unk_D_00031B40 *o);
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001D144(struct Unk_D_00031B40 *v);
extern "C" void func_0001D298(struct Unk_D_00031B40 *v);
#endif
/* page and list names of the photo lists */
extern const char D_00023ED4[], D_00023FA4[], D_00023FB8[], D_00023FC4[], D_00023FD4[], D_00023FE0[];
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000C7A0(struct PhListView *v, class PhAsyncLoader *items, const char *page, const char *name);
extern "C" void func_0000E904(struct PhListOwner2 *o, bool anim);
extern "C" void func_0000EF5C(paf::PhXmList *list);
extern "C" void func_0000F034(struct PhListOwner2 *o, class PhAsyncLoader *items, bool slide);
extern "C" void func_0000F9E0(struct PhListPage *pg);
extern "C" void func_000100B8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
extern "C" paf::PhWidget *func_00020678(const char *page, float time);
extern "C" s32 sceVshCommonGui_7B52F0E6(paf::View *view, const char *page, const char *plane, s32 flags, const char *list, const char *list2);
extern "C" s32 sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *plane, s32 flags, const char *list, const char *list2, s32 f);
#endif
#if FW_VERSION >= 103
/* the viewer (D_00031B40): widget position, view limits, redraw, guide texts, zoom factor */
extern "C" vec4 func_00018148(const struct Unk_D_00031B40 *o);
extern "C" void func_000181D4(struct Unk_D_00031B40 *o);
extern "C" void func_000186D0(struct Unk_D_00031B40 *o, const char *name);
extern "C" void func_00019258(struct Unk_D_00031B40 *o);
extern "C" vec4 func_0001D3FC(struct Unk_D_00031B40 *o);
extern "C" float func_0001DBA4(struct Unk_D_00031B40 *o);
extern "C" void func_00011690(void);
extern "C" float func_0001DBFC(struct Unk_D_00031B40 *o);
extern "C" float func_0001DCAC(struct Unk_D_00031B40 *o);
extern "C" float func_0001DD90(struct Unk_D_00031B40 *o);
#if FW_VERSION < 201
extern "C" s32 func_00010C8C(float v);
extern char D_00030214[];
extern char D_00030224[];
extern "C" float sce_paf_private_powf(float, float);
#endif
extern "C" void func_0001C954(struct Unk_D_00031B40 *o, s32 kind, u8 fwd);
extern "C" void func_0001C5A0(struct Unk_D_00031B40 *o);
extern "C" void func_000179B4(struct Unk_D_00031B40 *v);
#endif
/* an object with the name of its image widget at +0x20 (real class unknown) */
struct PhNamedView {
    u8 unk0[0x20];
    const char *name;
};
#endif

#ifdef __cplusplus
/* the save-done state: the "saving" dialog and the image being saved (real type unknown) */
struct PhSaveReq {
    vsh::MessageDialog *dlg;
    paf::Image *img;
};
/* the image-save interface of the system view (GetInterface(1); a table of functions, real type unknown) */
struct PhSaveIf {
    void *unk0[3];
    void (*Save)(paf::Image *img, void (*cb)(s32 err, PhSaveReq *r), PhSaveReq *r); /* +0xC */
};
#endif


#ifdef __cplusplus
/* a buffer view (pointer and size) returned by value */
struct PhBufRef {
    u32 ptr;
    u32 size;
};
/* the entry view used by the image loaders: its name (+0x08) and its embedded thumbnail (+0x10) */
class PhThumbEntry {
public:
    virtual void v00();
    virtual void v04();
    virtual Str_0000389C GetName(); /* +0x08 */
    virtual void v0C();
    virtual PhBufRef GetThumb();    /* +0x10 */
};
struct PhThumbOwner {
#if FW_VERSION < 103 || FW_VERSION >= 201
    u8 unk0[0x54];
#else
    u8 unk0[0x50];
#endif
    PhThumbEntry *entry;            /* +0x54, 1.03: +0x50 */
};
#endif

#ifdef __cplusplus
/* its allocator (a type of its own) */
class Arr_0000970CAlloc {
public:
    ~Arr_0000970CAlloc() {}
};
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0000970C : public PArr_00018B30 {
public:
    Arr_0000970CAlloc alloc;
    Arr_0000970C(const Arr_0000970CAlloc &a = Arr_0000970CAlloc());
    void Clear();
    u32 Size() const {
        return count;
    }
    /* (F70's arrays hold PhOwned pointers) */
    class PhOwned *&At(u32 i) {
        return ((class PhOwned **) data)[i];
    }
    s32 &Word(u32 i) {
        return ((s32 *) data)[i];
    }
    ~Arr_0000970C();            /* = func_00009658 (C-named) */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024F70 is data (vptr = label - 8 + 8) */
/* a polymorphic object owned through a pointer array (deleted through its virtual dtor) */
class PhOwned {
public:
    virtual ~PhOwned();
    virtual Str_0000389C GetName(); /* +0x08 */
};
class Class_00024F70 : public Class_00024FA8 {
public:
    Class_00024F70(Str_0000389C path);
    virtual ~Class_00024F70();
#if FW_VERSION < 103 || FW_VERSION >= 201
    void ScanDir();
    void SortItems();
#else
    void ScanDir(void *job);
    void SortItems(void *job);
#endif
    void Cleanup(bool rescan);
    Arr_0000970C items;         /* +0x3C (+0x30 from 1.50; of PhOwned *) */
    Arr_0000970C items2;        /* +0x4C (of PhOwned *) */
#if FW_VERSION >= 103
    s32 unk50;
#endif
};
#endif

#ifdef __cplusplus
class Arr_0001E1E4Alloc {
public:
    ~Arr_0001E1E4Alloc() {}
};
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001E1E4 : public Arr_0001E364 {
public:
    Arr_0001E1E4Alloc alloc;
    Arr_0001E1E4(const Arr_0001E1E4Alloc &a = Arr_0001E1E4Alloc());
    ~Arr_0001E1E4();
    u32 Size() const {
        return count;
    }
    class PhOwned *&At(u32 i) {
        return ((class PhOwned **) data)[i];
    }
};
#endif

#ifdef __cplusplus
class Arr_0001F8C4Alloc {
public:
    ~Arr_0001F8C4Alloc() {}
};
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001F8C4 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0001F8C4Alloc alloc;
    Arr_0001F8C4(const Arr_0001F8C4Alloc &a = Arr_0001F8C4Alloc());
    Arr_0001F8C4(const Arr_0001F8C4 &o);    /* = func_0001F834 (C-named) */
    ~Arr_0001F8C4();
    u32 Size() const {
        return count;
    }
    class PhOwned *&At(u32 i) {
        return ((class PhOwned **) data)[i];
    }
};
#endif

#ifdef __cplusplus
/* owns the objects of its array */
class Class_00024F30 : public Class_00024FA8 {
public:
    Class_00024F30(Str_0000389C path, s32 x) : Class_00024FA8(path, x) {}
    virtual ~Class_00024F30();
    void DeleteItems(bool);     /* = func_0001CD50 */
    Arr_0001E1E4 items;         /* +0x3C (+0x30 from 1.50) */
};
#endif

/* in/out block of the memory stick driver's "read entry with long name" ioctl */
typedef struct PhLongDirent {
    struct PhIoDirent *dent;
    u16 longName[256];
    s32 useLongName;
} PhLongDirent;

#ifdef __cplusplus
/* vtable _ZTV14Class_00024EF0 is data (vptr = label - 8 + 8) */
class Class_00024EF0 : public Class_00024F30 {
public:
    Class_00024EF0(Str_0000389C path, s32 x);
#if FW_VERSION >= 103 && FW_VERSION < 201
    void Scan(void *job);
#endif
    virtual ~Class_00024EF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025068 is data (vptr = label - 8 + 8) */
class Class_00025068 : public Class_00024F30 {
public:
    Class_00025068(Str_0000389C path, s32 x);
    virtual ~Class_00025068();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000250E8 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 150 || FW_VERSION >= 201
class Class_000250E8 : public Class_00024EC8 {
#else
class Class_000250E8 : public Class_000250D0 {
#endif
public:
    Class_000250E8(s32 x);
    virtual ~Class_000250E8();
    s32 unk10;                  /* (8 less from here on from 1.50) */
    PhOwned *child;             /* +0x14 */
    Arr_0001F8C4 items;         /* +0x18 */
#if FW_VERSION >= 103
    bool unk28;
#endif
};
#endif

#ifdef __cplusplus
/* an object with a word array at +0x10 (real class unknown) */
struct PhArrAt10 {
#if FW_VERSION < 150
    u8 unk0[0x10];
#else
    u8 unk0[0x4];
#endif
    Arr_0000970C arr;
};
#endif

#ifdef __cplusplus
/* a list item: owns an object at +0x14; vtable slot 4 tells whether it is still in use (real class unknown) */
class PhItem {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual int IsBusy(); /* +0x10 (1.00) / +0x0C (1.50+) */
    virtual int v14();    /* +0x14 (1.00) / +0x10 (1.50+) */
#if FW_VERSION == 103
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void LoadInfo(s32 a);   /* +0x24 (this and the next two: names guessed from the state each needs) */
    virtual void LoadData(s32 a);   /* +0x28 */
    virtual void WaitInfo(s32 a);   /* +0x2C */
    /* run the remaining load stages now */
    inline void LoadNow();
#endif
#if FW_VERSION >= 150
    u8 unk4[0x8];
#else
    u8 unk4[0xC];
#endif
    void *data;                 /* +0x10 (1.00) / +0x0C (1.50+) */
    PhOwned *owned;             /* +0x14 (1.00) / +0x10 (1.50+) */
#if FW_VERSION >= 150
    u8 unk14[0x8];
#else
    u8 unk18[0x10];
#endif
    s32 state;                  /* +0x28 (1.00) / +0x1C (1.50+): loader state, < 4 = still loading */
    PhItem *GetPrev();
    PhItem *GetNext();
};
#if FW_VERSION == 103
inline void PhItem::LoadNow() {
    if (state < 4) {
        if (state < 2) {
            if (state == 1) {
                WaitInfo(1);
            }
            LoadInfo(0);
        }
        LoadData(0);
    }
}
#endif
/* a list whose vtable slot 7 (1.00) / 6 (1.50+) returns an item by index (real class unknown) */
class PhItemList {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
#if FW_VERSION < 150
    virtual void v10();
#endif
    virtual u32 Count(); /* +0x14 (1.00) / +0x10 (1.50+) */
    virtual u32 Count2(); /* +0x18 (1.00) / +0x14 (1.50+) */
    virtual PhItem *GetItem(s32 i); /* +0x1C (1.00) / +0x18 (1.50+) */
#if FW_VERSION >= 150
    u8 unk4[0x18];
#else
    u8 unk4[0x24];
#endif
    s32 state;                      /* +0x28 (1.00) / +0x1C (1.50+): loader state, < 4 = still loading */
    s32 selected;                   /* +0x2C (1.00) / +0x20 (1.50+): focused item when the list was left (name inferred) */
};
#endif

#ifdef __cplusplus
/* a photo's folder (real class unknown) */
class PhPhotoFolder {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual s32 v10(); virtual void v14(); virtual s32 GetCount(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
#if FW_VERSION >= 103
    virtual void v2B();
#endif
    virtual s32 v2C();
};
/* the file of a photo */
class PhPhotoFile {
public:
    virtual void v00(); virtual void v04();
    virtual Str_0000389C GetPath(); /* +0x08 */
};
#if FW_VERSION >= 103
/* what a photo's loader knows of the file (real class unknown) */
struct PhPhotoInfo {
#if FW_VERSION < 150
    u8 unk0[0x28];
#else
    u8 unk0[0x20];
#endif
    u8 isDcf;                       /* name inferred: the "nnn-nnnn" number is shown */
};
#endif
/* a photo as its information page sees it (real class unknown) */
class PhPhoto {
public:
    virtual void v00(); virtual void v04();
    virtual Str_0000389C GetName(); /* +0x08 */
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual s32 GetType();          /* 0: a picture, 1: an album, 2: the unsorted pictures */
    virtual s32 GetKind();          /* +0x14 (1.00/1.03) / +0x10 (1.50+) */
#if FW_VERSION < 103
    virtual u32 GetFileSize();      /* +0x18 */
    virtual Str_0000389C GetInfo(s32 id); /* +0x1C: an information text (1: a date), "" if there is none */
    virtual void v20();
#else
    virtual s32 GetFileSize();
#if FW_VERSION < 150
    virtual void v20();
#endif
#endif
    virtual PhPhotoFile *GetFile(); /* +0x24 (1.00) / +0x20 (1.03) / +0x18 (1.50+) */
#if FW_VERSION >= 103
    virtual void v24(); virtual void v28(); virtual void v2C();
#if FW_VERSION >= 150
    virtual void v2D();
#endif
    virtual s32 GetAlbumKind();     /* +0x30 (1.03) / +0x2C (1.50+): an album is 0 the whole stick, 1 a folder (name inferred) */
#endif
#if FW_VERSION < 150
    u8 unk4[0xC];
    PhPhotoFolder *folder;          /* +0x10 */
#if FW_VERSION == 103
    u8 unk14[0x3C];
    PhPhotoInfo *info;              /* +0x50 */
#endif
#else
    const char *name;               /* +0x4 */
    const u16 *title;               /* +0x8 (name inferred): the name as it is shown, NULL: take the file name */
    PhPhotoFolder *folder;          /* +0xC */
    u8 unk10[0x3C];
    PhPhotoInfo *info;              /* +0x4C */
#endif
};
/* the photo information page (real class unknown) */
struct PhInfoOwner {
#if FW_VERSION >= 103
    u8 unk0[0x8];
#else
    u8 unk0[0xC];
#endif
    PhPhoto *photo;
};
#endif

#ifdef __cplusplus
/* a list model: its items at +0x8 (each owning an object at +0x14), its list widget at +0x20 (real class unknown) */
struct PhListModel {
    u8 unk0[0x8];
    Arr_0000970C items;
    s32 unk18;
    s32 unk1C;
    paf::PhXmList *list;
};
#endif

#ifdef __cplusplus
/* an object with its list widget at +0x4 and the item list at +0x8 (real class unknown) */
struct PhListOwner2 {
    s32 unk0;
    paf::PhXmList *list;
    PhItemList *items;
    u8 unk0C;
#if FW_VERSION >= 150
    u8 unk0D[7];
    bool busy;                  /* +0x14: input locked while the items load */
#endif
    s32 Method_D0F8(PhItem *item);
};
#endif

#ifdef __cplusplus
/* an object with its list widget at +0x4 and its item list at +0x8 (real class unknown) */
struct PhListView : public PhotoListener {
    paf::PhXmList *list;
    PhItemList *items;
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 unk0C[8];
    bool busy;                  /* +0x14: input locked while the items load */
#endif
    void OnItemEvent(s32 x, void *ev, s32 y);
};
#endif

#ifdef __cplusplus
/* an object indexing two pointer arrays as one (real class unknown) */
class PhTwoLists {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
#if FW_VERSION < 150
    virtual void v10();
#endif
    virtual u32 Count(); /* +0x14, 1.50: +0x10 */
#if FW_VERSION < 150
    u8 unk4[0x38];
#else
    u8 unk4[0x2C];
#endif
    Arr_0000970C first;         /* +0x3C, 1.50: +0x30 */
    Arr_0000970C second;        /* +0x4C, 1.50: +0x40 */
};
#endif

#ifdef __cplusplus
struct PhSortKey {
    s32 hi;
    s32 lo;
    PhSortKey(s32 h, s32 l) { hi = h; lo = l; }
};
extern "C" PhSortKey func_0001EF68(struct PhSortItem *it);
extern "C" s32 func_0001D3F8(void **a, void **b);
/* an object with a sortable list at +0x3C (real class unknown) */
struct PhSortOwner {
#if FW_VERSION < 150 || FW_VERSION >= 201
    u8 unk0[0x28];
#else
    u8 unk0[0x1C];
#endif
    s32 unk28;                  /* 1.50: +0x1C */
    u8 unk2C[0x10];
    Arr_0001E1E4 items;         /* +0x3C */
};
extern "C" void func_0001D1F4(PhSortOwner *o);
#endif

#ifdef __cplusplus
/* an object totalling a count over its entry's files (real class unknown) */
struct PhEntryUser {
#if FW_VERSION < 103
    u8 unk0[0x54];
    Class_000250E8 *entry;      /* +0x54 */
#elif FW_VERSION < 150
    u8 unk0[0x50];
    Class_000250E8 *entry;      /* +0x50 */
#else
    u8 unk0[0x4C];
    Class_000250E8 *entry;      /* +0x4C */
#endif
    s32 GetFileSize(const char **path);
};
extern "C" s32 func_0001D9C8(PhEntryUser *u);
extern "C" bool func_0001DC34(PhEntryUser *u);
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_0001F5AC(PhEntryUser *u);
#endif
#endif

#ifdef __cplusplus
/* an owner of Class_000250E8 entries at +0x10 (real class unknown) */
#if FW_VERSION >= 103 && FW_VERSION < 201
/* a folder of the DCF tree */
typedef Class_000250E8 PhFolderEntry;
#endif
struct PhEntryOwner {
#if FW_VERSION < 150 || FW_VERSION >= 201
    u8 unk0[0x10];
#else
    u8 unk0[4];
#endif
    PArr_00018B30 entries;      /* +0x10, 1.50: +0x4 */
#if FW_VERSION >= 103 && FW_VERSION < 201
    PhFolderEntry *&At(u32 i) { return ((PhFolderEntry **) entries.data)[i]; }
#endif
};
#endif

#ifdef __cplusplus
/* a node with a child list at +0x3C (vtable slot 6 = child count, slot 12 = a status; real class unknown) */
class PhNodeList {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
#if FW_VERSION < 150
    virtual void v0C();
#endif
    virtual s32 State();        /* +0x10 (+0x0C from 1.50) */
    virtual void v14();
    virtual u32 Count();        /* +0x18 (+0x14 from 1.50) */
#if FW_VERSION == 100
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual s32 Status();       /* +0x30 */
#elif FW_VERSION == 103
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual s32 ItemStatus();   /* +0x28 */
    virtual void v2C();
    virtual s32 HasListener();  /* +0x30 */
    virtual s32 Status();       /* +0x34 */
#else
    virtual void v18();
    virtual s32 ItemStatus();   /* +0x1C */
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual s32 HasListener();  /* +0x2C */
    virtual s32 Status();       /* +0x30 */
#endif
#if FW_VERSION < 150
    u8 unk4[0x38];
#else
    u8 unk4[0x2C];
#endif
    Arr_0001E1E4 items;         /* +0x3C (+0x30 from 1.50) */
    PhNodeList *At(u32 i);
};
extern "C" s32 func_0001CF54(PhNodeList **job);
/* the browser state that opens the first usable child (real class unknown) */
struct PhBrowse {
    s32 unk0;
    PhNodeList *list;           /* +0x4 */
    PhNodeList *cur;            /* +0x8 */
    s32 unkC;
    s32 view;                   /* +0x10 */
};
void func_0000BAA4(s32 status, struct Image67FC *img, struct SelfBAA4 *obj);
#endif

#ifdef __cplusplus
/* (inferred: the constructor's code shows that the member is no plain int) */
enum PhShowMode { PH_SHOW_MODE_0, PH_SHOW_MODE_1, PH_SHOW_MODE_2 };
/* the items of a slide show (name inferred) */
struct PhSlideshowList {
    struct PhEntryNode *root;
    s32 unk4;
    Arr_0000970C arr;
    bool unk18;
    bool unk19;
    bool unk1A;                 /* new in 1.03 */
    PhShowMode mode1C;
    paf::PhXmList *list20;
    PhSlideshowList(struct PhEntryNode *r, bool rec);
    ~PhSlideshowList();
};
/* the help page of the control panel; it has no members (names inferred) */
struct PhHelpPage {
    void Open();
    void Close();
};
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000121D8(PhSlideshowList *o);
extern "C" void func_0002468C(struct Self136B8 *obj, s32 item);
#endif
#endif

#ifdef __cplusplus
/* the two tasks started on an item (vtables D_00024598 / D_00024588; real classes unknown) */
class PhItemTask {
public:
    virtual void Start(PhItem *it);
    virtual void Term();        /* +0x4 */
    s32 unk4;
#if FW_VERSION < 103
    paf::PhXmList *list;        /* +0x8 */
    s32 unkC;
    PhItemTask(paf::PhXmList *l) : unk4(0), list(l) {}
#else
    s32 unk8;
    PhItemTask() : unk4(0) {}
#endif
};
class PhItemTask0 : public PhItemTask {
public:
#if FW_VERSION < 103
    PhItemTask0(paf::PhXmList *l) : PhItemTask(l) {}
#else
    PhItemTask0() : PhItemTask() {}
#endif
    virtual void Start(PhItem *it);
};
class PhItemTask1 : public PhItemTask {
public:
#if FW_VERSION < 103
    PhItemTask1(paf::PhXmList *l) : PhItemTask(l) {}
#else
    PhItemTask1() : PhItemTask() {}
#endif
    virtual void Start(PhItem *it);
};
/* the item views attached to an item (vtables D_00024578 / D_00024568; real classes unknown) */
class PhItemView0 {
public:
    virtual void Show(PhItem *it);
    s32 unk4;
    paf::PhXmList *list;        /* +0x8 */
    s32 unkC;
    PhItemView0(paf::PhXmList *l) : unk4(0), list(l), unkC(0) {}
};
class PhItemView1 {
public:
    virtual void Show(PhItem *it);
    s32 unk4;
    s32 unk8;
    paf::PhXmList *list;        /* +0xC */
    s32 unk10;
    PhItemView1(paf::PhXmList *l) : unk4(0), unk8(0), list(l), unk10(0) {}
};
extern "C" void func_0000D2F4(PhListOwner2 *o, s32 unused, const PhItemPos *ip);
extern "C" void func_0000F3EC(PhListOwner2 *o, s32 a, const PhItemPos *ip, s32 d);
#endif

#ifdef __cplusplus
extern "C" void func_0000C508(PhListView *v, PhAsyncLoader *items, paf::PhXmList *list);
#endif

#ifndef __cplusplus
typedef struct Arr_0000970C Arr_0000970C;
typedef struct Arr_0000970CAlloc Arr_0000970CAlloc;
typedef struct Arr_0001362C Arr_0001362C;
typedef struct Arr_0001362CAlloc Arr_0001362CAlloc;
typedef struct Arr_0001E1E4 Arr_0001E1E4;
typedef struct Arr_0001E1E4Alloc Arr_0001E1E4Alloc;
typedef struct Arr_0001E224 Arr_0001E224;
typedef struct Arr_0001E364 Arr_0001E364;
typedef struct Arr_0001F8C4 Arr_0001F8C4;
typedef struct Arr_0001F8C4Alloc Arr_0001F8C4Alloc;
typedef struct Arr_0001F994 Arr_0001F994;
typedef struct Arr_0001F994Alloc Arr_0001F994Alloc;
typedef struct Arr_0001FA64 Arr_0001FA64;
typedef struct Arr_0001FA64Alloc Arr_0001FA64Alloc;
typedef struct Arr_0001FAA4 Arr_0001FAA4;
typedef struct Arr_0001FAA4Alloc Arr_0001FAA4Alloc;
typedef struct Arr_0001FAE4 Arr_0001FAE4;
typedef struct Class_ Class_;
typedef struct Class_00023FE0_v100 Class_00023FE0_v100;
typedef struct Class_00024550 Class_00024550;
typedef struct Class_00024550_2 Class_00024550_2;
typedef struct Class_000245B8 Class_000245B8;
typedef struct Class_000245B8_2 Class_000245B8_2;
typedef struct Class_00024EC8 Class_00024EC8;
typedef struct Class_00024EC8_2 Class_00024EC8_2;
typedef struct Class_00024EF0 Class_00024EF0;
typedef struct Class_00024F30 Class_00024F30;
typedef struct Class_00024F70 Class_00024F70;
typedef struct Class_00024F70_2 Class_00024F70_2;
typedef struct Class_00024FA8 Class_00024FA8;
typedef struct Class_00024FA8_2 Class_00024FA8_2;
typedef struct Class_00024FE0 Class_00024FE0;
typedef struct Class_00024FE0_2 Class_00024FE0_2;
typedef struct Class_00025008 Class_00025008;
typedef struct Class_00025008_2 Class_00025008_2;
typedef struct Class_00025020 Class_00025020;
typedef struct Class_00025020_2 Class_00025020_2;
typedef struct Class_00025020_3 Class_00025020_3;
typedef struct Class_00025040 Class_00025040;
typedef struct Class_00025068 Class_00025068;
typedef struct Class_000250D0 Class_000250D0;
typedef struct Class_000250E8 Class_000250E8;
typedef struct Class_000250E8_2 Class_000250E8_2;
typedef struct Class_00025100 Class_00025100;
typedef struct Class_00025118 Class_00025118;
typedef struct Class_00025130 Class_00025130;
typedef struct Class_000260E8 Class_000260E8;
typedef struct Class_0002F050 Class_0002F050;
typedef struct Class_0002F0E0 Class_0002F0E0;
typedef struct Class_0002F120 Class_0002F120;
typedef struct Class_0002F158 Class_0002F158;
typedef struct Class_0002F178 Class_0002F178;
typedef struct Class_0002F1E8 Class_0002F1E8;
typedef struct Class_0002FE68 Class_0002FE68;
typedef struct Class_0002FE68_2 Class_0002FE68_2;
typedef struct Class_00030C60 Class_00030C60;
typedef struct Class_00031648 Class_00031648;
typedef struct Class_000316C0 Class_000316C0;
typedef struct Class_000316C0_2 Class_000316C0_2;
typedef struct Class_000316C0_3 Class_000316C0_3;
typedef struct Class_00032180 Class_00032180;
typedef struct DateTime DateTime;
typedef struct FixedAlloc FixedAlloc;
typedef struct Framework Framework;
typedef struct Image Image;
typedef struct PArr_00018B30 PArr_00018B30;
typedef struct PhAsyncLoader PhAsyncLoader;
typedef struct PhBusyObj PhBusyObj;
typedef struct PhButton PhButton;
typedef struct PhDcfDir PhDcfDir;
typedef struct PhDcimDir PhDcimDir;
typedef struct PhDirBase PhDirBase;
typedef struct PhExif PhExif;
typedef struct PhFileEntry PhFileEntry;
typedef struct PhFileInfo PhFileInfo;
typedef struct PhImgEntry PhImgEntry;
typedef struct PhInfoList PhInfoList;
typedef struct PhIntLess PhIntLess;
typedef struct PhItem PhItem;
typedef struct PhItemList PhItemList;
typedef struct PhItemTask PhItemTask;
typedef struct PhItemTask0 PhItemTask0;
typedef struct PhItemTask1 PhItemTask1;
typedef struct PhItemView0 PhItemView0;
typedef struct PhItemView1 PhItemView1;
typedef struct PhJobBuf PhJobBuf;
typedef struct PhMapIt PhMapIt;
typedef struct PhMapVal PhMapVal;
typedef struct PhNamed PhNamed;
typedef struct PhNamedEntry PhNamedEntry;
typedef struct PhNamedFile PhNamedFile;
typedef struct PhNamedHolder PhNamedHolder;
typedef struct PhNodeList PhNodeList;
typedef struct PhNodeOwner PhNodeOwner;
typedef struct PhNotifier PhNotifier;
typedef struct PhNumSpin PhNumSpin;
typedef struct PhOrientItem PhOrientItem;
typedef struct PhOrientItem2 PhOrientItem2;
typedef struct PhOwned PhOwned;
typedef struct PhOwnedMap PhOwnedMap;
typedef struct PhRootDir PhRootDir;
typedef struct PhSortItem PhSortItem;
typedef struct PhSpin PhSpin;
typedef struct PhStrObj PhStrObj;
typedef struct PhStrTmp14 PhStrTmp14;
typedef struct PhText PhText;
typedef struct PhThumbEntry PhThumbEntry;
typedef struct PhTree PhTree;
typedef struct PhTreeAlloc PhTreeAlloc;
typedef struct PhTwoLists PhTwoLists;
typedef struct PhVObj PhVObj;
typedef struct PhWStrLocal PhWStrLocal;
typedef struct PhXmList PhXmList;
typedef struct PhotoArg PhotoArg;
typedef struct PhotoListener PhotoListener;
typedef struct PhotoTask PhotoTask;
typedef struct Rc_00003814 Rc_00003814;
typedef struct Str_0000389C Str_0000389C;
typedef struct Str_000038CC Str_000038CC;
typedef struct VAlloc VAlloc;
typedef struct VMap VMap;
typedef struct VStr VStr;
typedef struct VStrC VStrC;
typedef struct VStrN VStrN;
typedef struct VWStr VWStr;
typedef struct VWStrC VWStrC;
struct Arr_0000970C {
    void *vptr;
};
struct Arr_0000970CAlloc {
    void *vptr;
};
struct Arr_0001362C {
    void *vptr;
};
struct Arr_0001362CAlloc {
    void *vptr;
};
struct Arr_0001E1E4 {
    void *vptr;
};
struct Arr_0001E1E4Alloc {
    void *vptr;
};
struct Arr_0001E224 {
    void *vptr;
};
struct Arr_0001E364 {
    void *vptr;
};
struct Arr_0001F8C4 {
    void *vptr;
};
struct Arr_0001F8C4Alloc {
    void *vptr;
};
struct Arr_0001F994 {
    void *vptr;
};
struct Arr_0001F994Alloc {
    void *vptr;
};
struct Arr_0001FA64 {
    void *vptr;
};
struct Arr_0001FA64Alloc {
    void *vptr;
};
struct Arr_0001FAA4 {
    void *vptr;
};
struct Arr_0001FAA4Alloc {
    void *vptr;
};
struct Arr_0001FAE4 {
    void *vptr;
};
struct Class_ {
    void *vptr;
};
struct Class_00023FE0_v100 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0x3];
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s16 unk28;
    u8 pad2A[0x12];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
};
struct Class_00024550 {
    void *vptr;
};
struct Class_00024550_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};
struct Class_000245B8 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F[0x5];
    s32 unk24;
    u8 pad28[0x14];
    u8 unk3C;
};
struct Class_000245B8_2 {
    void *vptr;
};
struct Class_00024EC8 {
    void *vptr;
};
struct Class_00024EC8_2 {
    void *vptr;
};
struct Class_00024EF0 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_00024F30 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_00024F70 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_00024F70_2 {
    void *vptr;
};
struct Class_00024FA8 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_00024FA8_2 {
    void *vptr;
};
struct Class_00024FE0 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0x3];
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s16 unk28;
    u8 pad2A[0x12];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
};
struct Class_00024FE0_2 {
    void *vptr;
};
struct Class_00025008 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
};
struct Class_00025008_2 {
    void *vptr;
};
struct Class_00025020 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    u8 pad14[0xC];
    s32 unk20;
};
struct Class_00025020_2 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
};
struct Class_00025020_3 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
};
struct Class_00025040 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0x3];
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s16 unk28;
    u8 pad2A[0x12];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
};
struct Class_00025068 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_000250D0 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
};
struct Class_000250E8 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
};
struct Class_000250E8_2 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
};
struct Class_00025100 {
    void *vptr;
};
struct Class_00025118 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    u8 pad14[0xC];
    s32 unk20;
};
struct Class_00025130 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    u8 pad14[0xC];
    s32 unk20;
};
struct Class_000260E8 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_0002F050 {
    void *vptr;
};
struct Class_0002F0E0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
struct Class_0002F120 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_0002F158 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_0002F178 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_0002F1E8 {
    void *vptr;
};
struct Class_0002FE68 {
    void *vptr;
};
struct Class_0002FE68_2 {
    void *vptr;
};
struct Class_00030C60 {
    void *vptr;
};
struct Class_00031648 {
    void *vptr;
    s32 unk4;
};
struct Class_000316C0 {
    void *vptr;
    s32 unk4;
};
struct Class_000316C0_2 {
    void *vptr;
    s32 unk4;
};
struct Class_000316C0_3 {
    void *vptr;
    s32 unk4;
};
struct Class_00032180 {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct PArr_00018B30 {
    void *vptr;
};
struct PhAsyncLoader {
    void *vptr;
};
struct PhBusyObj {
    void *vptr;
};
struct PhButton {
    void *vptr;
};
struct PhDcfDir {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC;
};
struct PhDcimDir {
    void *vptr;
};
struct PhDirBase {
    void *vptr;
};
struct PhExif {
    void *vptr;
};
struct PhFileEntry {
    void *vptr;
    u8 pad4[0x10];
    s32 unk14;
    s32 unk18;
};
struct PhFileInfo {
    void *vptr;
};
struct PhImgEntry {
    void *vptr;
};
struct PhInfoList {
    void *vptr;
};
struct PhIntLess {
    void *vptr;
};
struct PhItem {
    void *vptr;
    u8 unk4[0xC];
};
struct PhItemList {
    void *vptr;
};
struct PhItemTask {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct PhItemTask0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct PhItemTask1 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct PhItemView0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct PhItemView1 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};
struct PhJobBuf {
    void *vptr;
};
struct PhMapIt {
    void *vptr;
};
struct PhMapVal {
    void *vptr;
};
struct PhNamed {
    void *vptr;
};
struct PhNamedEntry {
    void *vptr;
    u8 unk4[0x1C];
    s32 unk20;
};
struct PhNamedFile {
    void *vptr;
};
struct PhNamedHolder {
    void *vptr;
};
struct PhNodeList {
    void *vptr;
    u8 unk4[0x38];
};
struct PhNodeOwner {
    void *vptr;
};
struct PhNotifier {
    void *vptr;
};
struct PhNumSpin {
    void *vptr;
};
struct PhOrientItem {
    void *vptr;
    u8 unk4[0x18];
    u8 pad1C[0x8];
    s32 unk24;
};
struct PhOrientItem2 {
    void *vptr;
    u8 unk4[0x18];
    u8 pad1C[0x8];
    s32 unk24;
    u8 pad28[0x2];
    u8 unk2A[0x2A];
};
struct PhOwned {
    void *vptr;
};
struct PhOwnedMap {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct PhRootDir {
    void *vptr;
};
struct PhSortItem {
    void *vptr;
};
struct PhSpin {
    void *vptr;
};
struct PhStrObj {
    void *vptr;
    u8 pad4[0x8];
    u8 unkC[0x48];
};
struct PhStrTmp14 {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct PhText {
    void *vptr;
};
struct PhThumbEntry {
    void *vptr;
};
struct PhTree {
    void *vptr;
};
struct PhTreeAlloc {
    void *vptr;
};
struct PhTwoLists {
    void *vptr;
    u8 unk4[0x38];
};
struct PhVObj {
    void *vptr;
};
struct PhWStrLocal {
    void *vptr;
    u8 pad4[0x4];
    s32 unk08[3];
};
struct PhXmList {
    void *vptr;
};
struct PhotoArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct PhotoListener {
    void *vptr;
};
struct PhotoTask {
    void *vptr;
};
struct Rc_00003814 {
    void *vptr;
};
struct Str_0000389C {
    void *vptr;
};
struct Str_000038CC {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VMap {
    void *vptr;
};
struct VStr {
    void *vptr;
};
struct VStrC {
    void *vptr;
};
struct VStrN {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
struct VWStrC {
    void *vptr;
};
#endif

extern char D_00021DA4[];
extern char D_00021DBC[];
extern char D_00021DD0[];
extern char D_00021DE8[];
extern char D_000225F0[];
extern char D_00022654[];
extern char D_00022664[];
extern char D_00022A0C[];
extern char D_00022E94[];
extern char D_00022EA0[];
extern s32 D_00022EC0;
extern char D_000239E0[];
extern char D_000239F4[];
extern char D_00023A0C[];
extern M2C_UNK D_00023A1C;
extern M2C_UNK D_00023A2C;
extern char D_00023DE0[];
extern char D_00023E04[];
extern char D_00023F40[];
extern char D_00023FA8[];
extern char D_00024240[];
extern char D_00024244[];
extern char D_00024250[];
extern char D_00024260[];
extern float D_00024318;
extern M2C_UNK D_00024550;
extern char D_000245C0[];
extern char D_000245D0[];
extern bool D_000246FC;                 /* enlarge small images to the whole screen */
extern u8 D_00031C5C;
extern u8 D_00031C5D;
extern void *D_00024738;
extern s32 D_000247D8;
extern s32 D_000248C0;
extern char D_00024E80[];
extern char D_00024E88[];
extern M2C_UNK D_00024E8C;
extern char D_00024E98[];
extern s32 D_00024EC8;
extern M2C_UNK D_00024EF0;
extern s32 D_00025008;
extern M2C_UNK D_00025020;
extern char D_00025030[];
extern M2C_UNK D_00025068;
extern const char D_000250A8[];
extern M2C_UNK D_000250D0;
extern M2C_UNK D_00025100;
#ifdef __cplusplus
extern vec4 D_00025500; // size:0x10
#endif
#ifdef __cplusplus
extern vec4 D_00025510; // size:0x10
#endif
extern u8 D_0002553E;
#if FW_VERSION >= 103 && FW_VERSION < 201
extern const char D_00023E28[];
extern u8 D_0002552D;
extern u8 D_0002672C;
extern u8 D_0002672D;
extern u8 D_00031C5C;
extern u8 D_00031C5D;
void func_000109A0(s32 a0, s32 a1, s32 a2, const char *page);
void func_00010A0C(void (*cb)(void));
void func_00011010(void (*cb)(void));
void func_0002080C(s32 a0, s32 a1, s32 a2, const char *page);
#endif
extern bool D_0002553F;
#ifdef __cplusplus
extern Str_0000389C D_00025728;
#endif
extern s32 D_00026710;
extern s32 D_00026714;
extern u8 D_0002672E;
extern bool D_0002672F;
extern s32 D_000268E0;
extern func_ptr D_0002E4E4[];
extern char D_0002E540[];
#if FW_VERSION == 103
extern const char D_00023E70[]; /* "snd_decide" */
#endif
extern char D_0002E570[];
extern char D_0002EDE4[];
extern char D_0002EDEC[];
extern char D_0002EDFC[];
extern char D_0002EE00[];
extern s32 D_0002EFC8;
extern M2C_UNK D_0002F000;
extern M2C_UNK D_0002F0E0;
extern M2C_UNK D_0002F120;
extern M2C_UNK D_0002F158;
extern s32 D_0002F178;
extern M2C_UNK D_0002F1E8;
extern M2C_UNK D_0002F364;
extern M2C_UNK D_0002F374;
extern M2C_UNK D_0002F870;
extern M2C_UNK D_0002F87C;
extern M2C_UNK D_0002FB8C;
extern s32 D_0002FCC8;
extern M2C_UNK D_0002FE68;
extern M2C_UNK D_0002FEDC;
extern s32 D_0002FF34;
extern M2C_UNK D_000301C0;
extern M2C_UNK D_000301C4;
extern s32 D_000301E8;
extern char D_00030200[];
extern char D_00030234[];
extern s32 D_000302C8;
extern char D_0003055C[];
extern s32 D_000305F4;
extern const char D_00030680[], D_0003068C[], D_00030698[];
extern M2C_UNK D_0003075C;
extern char D_00030818[];
extern char D_000308D0[];
extern const wchar_t D_00030A98[];
extern char D_00030C68[];
extern char D_00030C74[];
extern char D_00030C94[];
extern char D_00030CAC[];
extern char D_00030CC0[];
extern char D_00030CCC[];
extern M2C_UNK D_000314C0;
extern M2C_UNK D_000314D0;
extern M2C_UNK D_000315F4;
extern M2C_UNK D_00031648;
extern M2C_UNK D_00031678;
extern M2C_UNK D_000316C0;
extern M2C_UNK D_00031750;
extern f32 D_00031AE8;
extern s32 D_00031AEC;
extern paf::View *D_00031B30;
#ifdef __cplusplus
extern PhListView *D_00031B38;
extern PhListView *D_00031B3C;
#else
extern void *D_00031B38;
extern void *D_00031B3C;
#endif
extern struct Unk_D_00031B40 *D_00031B40;
#ifdef __cplusplus
extern struct PhHelpPage *D_00031B44;
#endif
extern PhotoTask *D_00031B48;
extern PhotoTask *D_00031B84;
#if defined(__cplusplus) && FW_VERSION >= 103 && FW_VERSION < 201
extern paf::SurfacePool *D_0002556C; /* the pool of the thumbnail surfaces */
#endif
extern u8 D_00031BB9;
extern s8 D_00031BE4;
extern s32 D_00031BE8;
extern s32 D_00031C40;
extern s32 D_00031C44;
#ifdef __cplusplus
extern vsh::MessageDialog *D_00031C48;
#else
extern void *D_00031C48;
#endif
extern s8 D_00031C5F;
extern struct PhSlideshowList *D_00031DE0;       /* the running slide show */
#ifdef __cplusplus
/* inline accessor (name is ours) */
static inline struct PhSlideshowList *PhGetSlideShow(void) { return D_00031DE0; }
#endif
#ifdef __cplusplus
extern vsh::MessageDialog *D_00031DEC;
#else
extern s32 D_00031DEC;
#endif
extern s32 D_00031DF0;
extern s32 D_00031E04;
extern s32 D_00031E08;
extern s32 D_00031E0C;
extern s32 D_00031E10;
extern s32 D_00031E14;
extern s32 D_00031E18;
extern s32 D_00031E1C;
extern s32 D_00031E20;
extern s32 D_00031E24;
extern s32 D_00031E5C;
extern void *D_00031E60;
extern M2C_UNK D_00032258;
extern M2C_UNK D_00032B78;
extern paf::View *D_00032F68;
extern u8 D_00032FC5;
extern s8 D_0003304C;
extern s8 D_0003318D;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
void func_00000180(s32 widget, PhotoEvent *event);
void func_00000B78(paf::PhWidget *w);
void func_00000D80(paf::PhWidget *w);
#if FW_VERSION < 201
void func_00002B98(struct PhV94 *);
#else
extern M2C_UNK func_00002B98;
#endif
extern M2C_UNK func_00004B04;
extern s32 func_00006C34;
extern s32 func_0000738C;
extern s32 func_000076C0;
extern M2C_UNK func_0000F304;
extern M2C_UNK func_00011470;
void func_0001AD40(s32 cancelled, PhJobRec *rec, s32 x, s32 status);
void func_00025028(s32 status, struct Image25028 *img, struct Self25028 *obj);
extern M2C_UNK func_00026590;

s32 Heap_Create(M2C_UNK, s32, s32);
s32 Heap_Destroy(void *p);
M2C_UNK InputDevice_PspPad_Lock(...);
#if FW_VERSION == 100 || FW_VERSION >= 201
M2C_UNK InputDevice_PspPad_Unlock(...);
#else
void InputDevice_PspPad_Unlock(void);
#endif
M2C_UNK Job_Cancel2(M2C_UNK, s32);
M2C_UNK Job_Start(M2C_UNK, void (*)(void ***), void *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 Job_isCanceled(...);
s32 _ZN14Class_000250D0D2Ev(s32);
void _ZN14Class_00031648D2Ev(struct Unk_func_0002B53C_0 *arg0);
M2C_UNK func_00000000(...);
#ifdef __cplusplus
void func_0000015C(paf::Module *arg0);
#else
void func_0000015C(s32 arg0);
#endif
void func_000004EC(paf::PhHandler *arg0);
void func_00000678(s32 widget, PhotoObj *event, void * arg);
void func_000006D4(s32 a, s32 b, s32 c);
void func_00000724(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0000076C(s32 arg0, PhotoObj *arg1);
void func_000007B0(s32 widget, PhotoObj *event);
void func_00000890(s32 widget, PhotoObj *event, void * arg);
void func_000008EC(s32 a, s32 b, s32 c);
void func_0000093C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00000984(s32 arg0, PhotoObj *arg1);
void func_000009C8(s32 widget, PhotoObj *event);
void func_000009D0(paf::PhHandler *arg0);
void func_000009FC(s32 widget, PhotoObj *event);
void func_00000B28(s32 arg0, PhotoObj *arg1);
void func_00000D2C(paf::PhHandler *arg0);
void func_00000D58(PhotoVt **arg0);
void func_00000EBC(paf::PhHandler *arg0);
void func_00000FC0(void);
void func_00000FC8(s32 widget, PhotoObj *event);
void func_00001038(s32 arg0, PhotoObj *arg1);
void func_0000104C(s32 arg0, PhotoObj *arg1);
void func_00001088(void);
void func_000010B8(void);
void func_000010E8(s32 arg0, PhotoObj *arg1);
void func_000011A0(s32 arg0, PhotoObj *arg1);
void func_000013C8(s32 arg0, PhotoObj *arg1);
void func_0000140C(s32 widget, PhotoObj *event);
void func_00001470(s32 widget, PhotoObj *event);
void func_000014D4(s32 arg0, PhotoObj *arg1);
void func_00001518(s32 arg0, PhotoObj *arg1);
void func_00001560(void);
void func_000015B0(s32 arg0, s32 arg1);
void func_000015D4(s32 arg0, s32 arg1);
void func_000015F8(s32 arg0, s32 arg1);
void func_0000161C(s32 arg0, s32 arg1);
s32 func_00001640(s32, s32, s32, s32);
void func_00001BB0(const char *name, float alpha);
void func_00001F80(s32 arg0, PhotoObj *arg1);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000020B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#else
void func_000020B8(paf::PhWidget *w);
#endif
void func_0000215C(s32 arg0, PhotoObj *arg1);
void func_000021A0(s32 arg0, PhotoObj *arg1);
void func_000021E4(s32 arg0, PhotoObj *arg1);
void func_00002230(s32 arg0, PhotoObj *arg1);
void func_0000227C(s32 arg0, PhotoObj *arg1);
void func_000022C8(s32 arg0, PhotoObj *arg1);
void func_00002314(s32 arg0, PhotoObj *arg1);
void func_00002360(s32 arg0, PhotoObj *arg1);
void func_000023AC(s32 arg0, PhotoObj *arg1);
void func_000023F8(s32 arg0, PhotoObj *arg1);
void func_00002444(s32 arg0, PhotoObj *arg1);
void func_000025C4(s32 widget, PhotoObj *event);
void func_00002764(s32 arg0, PhotoObj *arg1);
void func_000027E8(s32 result);
void func_000027FC(s32 arg0, PhotoObj *arg1);
void func_00002838(s32 arg0, PhotoObj *arg1);
void func_00002874(s32 arg0, PhotoObj *arg1);
#ifdef __cplusplus
void func_00002884(paf::PhWidget *w);
#endif
void func_000028B0(paf::PhWidget *w);
void func_00002914(void * arg0, PhotoObj *arg1);
void func_0000293C(s32 close);
void func_00002940(void * arg0, PhotoObj *arg1);
void func_0000296C(void);
#ifdef __cplusplus
void func_000029C4(paf::PhWidget *w);
#endif
void func_00002B54(void);
#if FW_VERSION < 201
s32 func_00002B70(s32 action);
#else
void func_00002B70(s32 action);
#endif
void func_00002E40(paf::PhHandler *arg0);
void func_00002E6C(PhotoVt **arg0);
void func_00002E94(PhotoVt **arg0);
#ifdef __cplusplus
void func_00002F10(paf::PhWidget *w);
#endif
void func_00003224(paf::View *view);
void func_000032A4(void);
void func_00003384(void);
M2C_UNK func_00003764(M2C_UNK, M2C_UNK);
s32 func_00003814(s32);
void func_0000385C(void);
void func_0000387C(void);
s32 func_0000389C(s32);
s32 func_000038CC(s32);
#ifdef __cplusplus
VStrN func_0000394C(const VStr *s, s32 pos, s32 n);
#endif
s32 func_00003A1C(s32);
#if FW_VERSION == 103
#if FW_VERSION == 100
void func_00003C40(PhViewer3C40 *viewer);
#endif
#endif
void func_00003BA4(s32 arg0, s32 arg1);
s32 func_00003C90(PhotoObj *arg0);
void func_00003D94(struct Unk_func_00003D94_0 *arg0, s32 arg1);
#if FW_VERSION != 103
void func_00003DB0(struct Unk_func_00003DB0_0 *arg0, s32 arg1);
#else
void func_000179B4(struct Unk_D_00031B40 *v);
#endif
void func_00003DCC(struct Unk_func_00003DCC_0 *arg0);
void func_00003E14(struct Unk_func_00003E14_0 *arg0);
void func_00003E38(void);
void func_00003E5C(struct Unk_func_00003E5C_0 *arg0);
#if FW_VERSION == 103
void func_00003E9C(M2C_UNK **v_);
#endif
#if FW_VERSION < 201
void func_00003F04(struct Unk_D_00031B40 *v, PhItem *it, s32 dir);
#else
s32 func_00003F04(s32, s32, s32);
#endif
void func_00003F20(struct Unk_func_00003F20_0 *arg0, s32 arg1);
void func_00003FB8(M2C_UNK **arg0);
void func_00003FF0(M2C_UNK **arg0);
void func_00004028(M2C_UNK **arg0);
s32 func_0000413C(struct Unk_func_0000413C_0 *arg0);
void func_00004354(PhotoObj *arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
#ifdef __cplusplus
void func_00004460(PhJobOwner *arg0);
#else
void func_00004460(struct Unk_func_00004460_0 *arg0);
#endif
#else
void func_00004460(PhotoObj *arg0);
#endif
s32 func_000044A8(s32, s32, s32);
M2C_UNK func_0000457C(...);
#ifdef __cplusplus
vec4 func_000045F4(const PhNamedGroup *o);
#endif
s32 func_0000464C(PhotoObj *arg0);
void func_00004690(struct Unk_D_00031B40 *o);
M2C_UNK func_000049D4(...);
void func_00004ADC(PhotoVtVer260P4 ***arg0);
void func_00004B2C(struct Unk_D_00031B40 *arg0, const char *name);
void func_00004CA4(void);
void func_00004E1C(struct Unk_func_00003DCC_0 *arg0);
void func_00004E70(struct Unk_func_00003DCC_0 *arg0);
void func_00004EC4(struct Unk_func_00003DCC_0 *arg0);
#if FW_VERSION >= 150
void func_00005100(PhotoObj *arg0);
#else
void func_00005100(struct Unk_func_00003DCC_0 *arg0);
#endif
M2C_UNK func_00005214(...);
void func_0000527C(s32 arg0);
s32 func_0000529C(s32, s32, s32);
M2C_UNK func_00005468(void *);
void func_00005534(struct Unk_D_00031B40 *arg0);
void func_00005580(void);
void func_00005870(void);
s32 func_0000608C(s32);
void func_00006BF4(void ***);
void func_00006C40(struct Unk_vt_func_00006C40_arg0 **arg0, struct Unk_vt_func_00006C40_arg1 **arg1);
s32 func_00006E78(s32);
void func_00006EA8(PhotoObj *obj);
s32 func_00006F04(struct Unk_D_00031B40 *obj, f32 time);
M2C_UNK func_00007000(...);
void func_000071D8(PhotoObj *arg0, s32 arg1, s32 arg2);
void func_0000729C(void ***);
s32 func_000074B8(PhotoObj *arg0);
void func_00007820(struct Unk_func_00007820_0 *arg0);
void func_0000789C(struct Unk_func_0000789C_0 *arg0);
void func_00007974(s32 p);
void func_00007BF0(struct Unk_D_00031B40 *arg0);
void func_00007F60(struct Unk_D_00031B40 *obj);
void func_00008AF8(s32 arg0);
void func_00008CA8(PhotoObj *obj, s32 a1, s32 a2, const char * name);
void func_00008CD0(s32 **arg0);
void func_00008D6C(s32 **arg0);
M2C_UNK func_0000942C(M2C_UNK, M2C_UNK);
void func_000094F8(void);
void func_00009518(void);
void func_00009538(struct Unk_func_00009538_0 *arg0);
void func_00009648(struct Unk_func_00009648_0 *arg0);
#if FW_VERSION < 201
void func_00009658(Arr_0000970C *a);
#else
s32 func_00009658(s32);
#endif
s32 func_00009A68(s32);
void func_00009B50(s32 arg0, const char *page);
#if FW_VERSION < 201
void func_00009BCC(void **x);
#else
void func_00009BCC(...);
#endif
void func_00009C28(PhotoVer150M4 *arg0, PhotoVtVer150M4 **arg1);
s32 func_00009C30(void);
struct PArr_00018B30;
void func_00009C34(struct PArr_00018B30 *a, s32 n);
void func_00009C88(void);
#ifdef __cplusplus
void func_00009CB8(s32 a, PhInfoOwner *obj);
#endif
#ifdef __cplusplus
void func_00009CDC(PhInfoOwner *obj, s32 mode);
#endif
void func_00009DB4(struct Unk_func_00009DB4_0 *arg0);
void func_00009DF4(struct Unk_func_00009DF4_0 *arg0);
s32 func_00009E34(void);
s32 func_00009E3C(struct Unk_func_00009E3C_0 *arg0);
s32 func_00009E44(void);
#if FW_VERSION >= 280
s32 func_00009E4C(PhotoObj *obj);
#else
s32 func_00009E4C(struct Unk_func_00009E4C_0 *arg0);
#endif
s32 func_00009E5C(struct Unk_func_00009E5C_0 *arg0);
void func_00009E64(void);
void func_00009E6C(PhotoVt **arg0);
void func_00009E90(void);
s32 func_00009E90_v260(void);
s32 func_00009EAC(void);
s32 func_00009EB4(struct Unk_func_00009EB4_0 *arg0, struct Unk_func_00009EB4_1 *arg1);
void func_00009F88(struct Unk_func_00009F88_0 *arg0);
s32 func_00009FC8(void);
s32 func_00009FD0(void);
void func_00009FD8(s32 **arg0);
void func_0000A000(s32 **arg0);
s32 func_0000A038(void);
s32 func_0000A080(void);
s32 func_0000A088(void);
s32 func_0000A090(void);
s32 func_0000A098(void);
s32 func_0000A0A0(void);
s32 func_0000A0A8(struct Unk_func_0000A0A8_0 *arg0);
s32 func_0000A0B0(struct Unk_func_0000A0B0_0 *arg0);
s32 func_0000A0B8(struct Unk_func_0000A0B8_0 *arg0);
s32 func_0000A0BC(PhotoObj *arg0);
s32 func_0000A0C0(void);
s32 func_0000A0C4(PhotoObj *arg0);
#ifdef __cplusplus
paf::PhInfoList *func_0000A49C(PhInfoOwner *o);
#endif
void func_0000A52C(PhotoObj *arg0, PhotoVt **arg1);
void func_0000A550(PhotoObj *arg0, PhotoVt **arg1);
#if FW_VERSION < 201
void func_0000A584(PhotoObj *obj);
#else
s32 func_0000A584(PhotoObj *obj, s32 arg1);
#endif
void func_0000A5B4(void);
#if FW_VERSION < 201
void func_0000A5E4(PhotoObj *obj);
#else
s32 func_0000A5E4(s32);
#endif
#if FW_VERSION == 100
void func_0000A810(PhotoObj *obj);
#else
#if FW_VERSION < 201
void func_0000A810(PhotoObj *obj);
#else
M2C_UNK func_0000A810(PhotoObj *obj);
#endif
#endif
void func_0000A8B0(PhotoObj *arg0, PhotoVt **arg1);
void func_0000A91C(PhotoObj *arg0);
s32 func_0000A960(PhotoObj *arg0);
s32 func_0000A97C(s32);
void func_0000AB90(s32 arg0, s32 arg1);
struct SelfABB4;
#if FW_VERSION < 201
s32 func_0000ABB4(struct SelfABB4 *, s32);
#else
s32 func_0000ABB4(s32, s32);
#endif
void func_0000AC80(struct Unk_func_0000AC80_0 *arg0);
M2C_UNK func_0000AC9C(s32);
M2C_UNK func_0000AF84(M2C_UNK, M2C_UNK);
void func_0000B050(void);
void func_0000B070(void);
void func_0000B3E8(M2C_UNK **arg0);
void func_0000B410(M2C_UNK **arg0);
s32 func_0000B448(void);
s32 func_0000B450(void);
void func_0000B518(struct Unk_func_0000B518_0 *arg0);
s32 func_0000B540(void);
M2C_UNK func_0000B548(s32, M2C_UNK, M2C_UNK);
void func_0000B664(PhotoObj *arg0, PhotoVtVer150M4 **arg1);
void func_0000B6DC(PhotoObj *arg0);
s32 func_0000B720(PhotoObj *arg0);
struct ObjB73C;
struct ItemB73C;
#if FW_VERSION < 201
s32 func_0000B73C(struct ObjB73C *, struct ItemB73C *);
#else
s32 func_0000B73C(s32, s32);
#endif
M2C_UNK func_0000B8A4(...);
void func_0000BB6C(struct ObjB73C *obj, s32 count);
s32 func_0000BB98(s32, s32, s32, s32, s32, s32);
void func_0000BCCC(s32 arg0, s32 arg1, s32 arg2);
void func_0000BCE8(s32 arg0);
#if FW_VERSION < 201
void func_0000BD04(PhBrowse *b);
#else
s32 func_0000BD04(s32);
#endif
void func_0000BFBC(s32 arg0, PhotoFlags *arg1);
#if FW_VERSION == 100
s32 func_0000C2A8(struct ItemC2A8 *item, bool a1, bool a2, s32 a3);
#else
s32 func_0000C2A8(struct ItemC2A8 *item, bool a1, bool a2, bool a3);
#endif
void func_0000C3E0(struct Unk_func_0000C3E0_0 *arg0);
void func_0000C450(struct Unk_func_0000C450_0 *arg0);
void func_0000C488(struct PhListOwner2 *);
#ifdef __cplusplus
void func_0000C548(bool f);
#endif
void func_0000C650(void);
void func_0000C6D4(void);
void func_0000C758(void *arg0, s32 arg1);
void func_0000C77C(void *arg0, s32 arg1);
#if FW_VERSION < 201
void func_0000C974(PhListOwner2 *o);
#else
void func_0000C974(...);
#endif
void func_0000CAA8(PhWidgetHolder *h, u8 show);
#ifdef __cplusplus
void func_0000CAFC(PhListHolder *h, u8 global);
#endif
void func_0000CB80(PhWidgetHolder *h);
void func_0000CBD8(PhWidgetHolder *h);
#ifdef __cplusplus
#if FW_VERSION >= 201
void func_0000CC30(s32 p, s32 a, const vec4 &v);
#endif
#endif
#if FW_VERSION < 201 && defined(__cplusplus)
void func_0000CD38(PhListPage *pg, bool anim);
#else
void func_0000CD38(s32 p, s32 a);
#endif
void func_0000CE48(PhotoObj *arg0);
#if FW_VERSION >= 150
void func_0000CEB8(PhotoFlags *arg0);
#endif
void func_0000D128(struct Unk_func_0000D128_0 *arg0);
M2C_UNK func_0000D160(void *);
void func_0000D1D4(struct PhListPage *pg);
void func_0000D3BC(struct Unk_func_0000D3BC_0 *arg0);
M2C_UNK func_0000D3F4(void *);
void func_0000D75C(void);
void func_0000D990(struct PhListOwner2 *o);
void func_0000D9C8(struct PhListOwner2 *o);
void func_0000DA8C(struct ArgDA8C *arg);
void func_0000DB60(s32 arg0, s32 arg1);
void func_0000DB98(struct PhListOwner2 *o);
#if FW_VERSION < 201
void func_0000DBD0(PhListOwner2 *o);
#else
s32 func_0000DBD0(s32);
#endif
#if FW_VERSION < 201
void func_0000DDC0(PhListOwner2 *o);
#else
M2C_UNK func_0000DDC0(s32);
#endif
void func_0000DE08_v260(s32 arg0, s32 arg1);
void func_0000DE8C(s32 close);
void func_0000DF20(void);
void func_0000DF48(void);
M2C_UNK func_0000DF58(struct PhListOwner2 *arg);
void func_0000E1B8(s32 arg0, s32 arg1);
#ifdef __cplusplus
void func_0000E208(paf::PhXmList *list);
void func_0000E8D4(paf::PhXmList *list);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000E904(struct PhListOwner2 *o, bool anim);
#else
void func_0000E904(struct PhListOwner2 *o, bool anim);
#endif
void func_0000EBCC(s32 arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
void func_0000EC50_v250(paf::PhXmList *list);
void func_0000ECD8(paf::PhXmList *list);
#endif
void func_0000EE0C(struct Unk_func_0000EE0C_0 *arg0);
#ifdef __cplusplus
PhItem *func_0000EE48(PhListOwner2 *o);
#endif
#ifdef __cplusplus
void func_0000EED4(s32 arg0, s32 n, paf::PhXmList *list);
#endif
#ifdef __cplusplus
void func_0000EF8C(paf::PhWidget *w, s32 a1, s32 a2, PhItemList *items);
#endif
void func_0000EFA0(struct Unk_func_0000EFA0_0 *arg0, PhotoVt **arg1);
void func_0000EFBC(s32 widget, PhotoObj *event);
void func_0000F00C(struct Unk_func_0000F00C_0 *arg0);
void func_0000F050(struct Unk_func_0000F050_0 *arg0);
M2C_UNK func_0000F06C(void *);
void func_0000F104(s32 arg0);
s32 func_0000F190(s32);
void func_0000F280(s32 arg0, M2C_UNK arg1);
M2C_UNK func_0000F2A4(M2C_UNK, s32);
void func_0000F2DC(PhotoObj *arg0);
#if FW_VERSION == 100
void func_0000F680(void *p, s32 a);
#elif FW_VERSION < 201
#ifdef __cplusplus
void func_0000F680(void *p, bool a);
#else
void func_0000F680(void *p, u8 a);
#endif
#else
void func_0000F680(void);
#endif
#ifdef __cplusplus
#if FW_VERSION < 103 || FW_VERSION >= 201
void func_0000F6C0(PhListHolder *h);
#else
void func_0000F6C0(PhListHolder *h, bool anim);
#endif
#endif
#ifdef __cplusplus
void func_0000F7C0(PhWidgetHolder *h, float x);
#endif
void func_0000F87C(PhListView *v);
void func_0000FAD4(s32 a0, s32 a1, s32 a2, const char *page);
void func_0000FE80(void);
void func_0000FE88(void);
void func_0000FE90(void);
void func_0000FE98(void);
void func_0000FF48(void);
#ifdef __cplusplus
Str_000038CC func_000101C4(const char *const *s);
#endif
void func_000102F4(struct Unk_func_000102F4_0 *arg0, PhotoVt **arg1);
#if FW_VERSION != 100
void func_0001036C(struct Unk_func_0001036C_0 *arg0);
#endif
void func_000103F0(struct Unk_func_000103F0_0 *arg0);
M2C_UNK func_0001040C(void *, void **);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
vsh::MessageDialog *func_00010424(s32 code, void *arg);
#else
void func_00010424(s32 code, void (*cb)(void));
#endif
void func_00010820(struct Unk_func_0001036C_0 *arg0);
void func_00010864(PhotoObj *arg0);
#ifdef __cplusplus
#endif
#ifdef __cplusplus
Str_000038CC func_00010AAC(u32 bytes);
#endif
void func_00010ADC(void);
M2C_UNK func_00010AF8(...);
void func_00010B60(void);
M2C_UNK func_00010BC0(...);
void func_00010BC8(s32 arg0);
s32 func_00010C00(s32 item);
void func_00010DF4(void **arg0);
void func_00010FA4(s32 *arg0);
void func_00010FE0(void);
s32 func_00011288(s32, s32);
#ifdef __cplusplus
s32 func_00011334(const Str_0000389C *s, const char *sub, s32 pos, s32 n);
#endif
void func_00011388(struct Unk_func_00011388_0 *arg0, PhotoVt **arg1);
void func_00011520(void **arg0);
void func_00011540(M2C_UNK **arg0);
void func_00011550(M2C_UNK **arg0);
void func_00011578(M2C_UNK **arg0);
void func_000115A0(M2C_UNK **arg0);
void func_000115B0(M2C_UNK **arg0);
void func_000115D8(M2C_UNK **arg0);
void func_00011848(s32 job);
s32 func_00011B28(void);
#if FW_VERSION == 100
s32 func_00011E20(const struct PhEntry11E20 *entry, s32 arg1, void *job);
#elif FW_VERSION < 201 && defined(__cplusplus)
paf::Image *func_00011E20(const struct PhEntry11E20 *entry, s32 arg1, void *job);
#else
s32 func_00011E20(const struct PhEntry11E20 *entry, s32 arg1, void *job);
#endif
void func_0001202C(s32 arg0, u8 notify);
void func_0001206C(struct Unk_func_0001206C_0 *arg0, PhotoVt **arg1);
void func_00012094(s32 *arg0);
s32 func_000120D0(s32 arg0);
void func_00012108(PhotoObj *obj, u8 notify);
s32 func_00012174(s32);
#if FW_VERSION < 103 || FW_VERSION >= 201
void func_000121D8(PhotoObj *obj);
#endif
s32 func_00012230(PhotoObj *arg0, s32 arg1);
void func_0001262C(s32 arg0, M2C_UNK arg1);
M2C_UNK func_00012674(M2C_UNK);
s32 func_00012680(void);
void func_000127C0(s32 *arg0);
void func_000127FC(s32 *arg0);
s32 func_00012838(const void *a, const void *b);
s32 func_00012978(s32, s32);
void func_00012A1C(s32 arg0);
void func_00012A48(void);
void func_00012A68(void);
s32 func_00012A8C(void);
void *func_00012B74(void **arg0);
#ifdef __cplusplus
PhIntMapNode *func_00012BAC(PhIntMapNode *n);
#endif
#if FW_VERSION < 201
void func_00012C1C(PhBufTree *t);
#else
s32 func_00012C1C(void);
#endif
s32 *func_00012CB4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
#ifdef __cplusplus
void func_00012CEC(PArr_00018B30 *a, const s32 *v);
#endif
s32 func_00012D5C(void);
void func_00012D60(s32 a);
s32 func_00012D7C(s32 *arg0, s32 arg1);
void func_00012D9C(PhListOwner *obj);
s32 func_00012DC0_v260(void);
s32 func_00012DC8(void);
s32 func_00012DD0(void);
#ifdef __cplusplus
void func_00012DDC(PArr_00018B30 *a, s32 n);
#endif
void *func_00012DE4(void);
M2C_UNK func_00012E58(s32);
s32 func_00012E9C(s32 arg0, s32 arg1);
void func_00012F24(struct RbTree_12F24 *tree, struct RbNode_12F24 *z);
s32 func_000130B0(s32, s32);
M2C_UNK func_000131D8(M2C_UNK, M2C_UNK);
void func_000132A4(void);
void func_000132C4(void);
#if FW_VERSION < 201
#else
#endif
void func_00013380(s32 *arg0, s32 arg1);
void func_00013464(void);
M2C_UNK func_000134E4(...);
void func_00013504(M2C_UNK **arg0);
void func_00013514(M2C_UNK **arg0);
void func_0001353C(M2C_UNK **arg0);
void func_00013564(M2C_UNK **arg0);
void func_00013574(M2C_UNK **arg0);
void func_000135DC(PhRbNode **arg0, PhRbNode *obj);
void func_0001361C(VecHeader *arg0);
void func_0001366C(s32 arg0);
void func_00013688(PhotoObj *obj);
void func_00013694(s32 arg0);
s32 func_000136B0(void);
bool func_000136B8(struct Self136B8 *obj, s32 dir, bool wrapOrAuto);
void func_00013BA8(s32 arg0);
void func_00014AE8(void);
void func_00015390(void);
void func_00015440(void);
s32 func_000155C0(void);
void func_000155D8(void);
void func_00015624(void);
void func_000160D4(void);
#if defined(__cplusplus) && FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00016880(struct Self136B8 *obj);
#else
void func_00016880(void);
#endif
void func_00016C00(void);
void func_00016C50(void);
void func_00016CD8(void);
s32 func_00016E94(void);
M2C_UNK func_00016ECC(...);
void func_00016FF0(s32 arg0);
M2C_UNK func_00017050(M2C_UNK, M2C_UNK);
void func_00017138(void);
void func_00017158(void);
void func_00017360(struct Unk_func_00017360_0 *arg0);
#if FW_VERSION < 201
void func_00017660(PhotoObj *arg0);
#endif
M2C_UNK func_00017678(...);
#if FW_VERSION < 201
s32 func_000176C0(PhotoObj *arg0);
#endif
void func_00017A3C(struct Unk_D_00031B40 *v);
void func_00017AA0(struct Unk_func_00017AA0_0 *arg0);
void func_00017AD4(struct Unk_D_00031B40 *arg0, s32 arg1);
#if FW_VERSION == 100
void func_00017B5C(Unk_D_00031B40 *, s32);
#else
M2C_UNK func_00017B5C(Unk_D_00031B40 *, M2C_UNK);
#endif
void func_00017DC4(struct PhNotifyNode *n);
void func_00017ECC(struct Unk_D_00031B40 *, s32);
void func_000181BC(void **arg0, s32 arg1, s32 arg2);
void func_000182F8(struct Unk_D_00031B40 *arg0);
void func_000182F8_v100(PhotoObj *obj);
void func_000183B8(struct Unk_D_00031B40 *p, const char *name, u8 on, u8 a, s32 b);
s32 func_00018610(s32);
void func_00018AE0(VecHeader *arg0);
#if FW_VERSION == 103 && defined(__cplusplus)
extern "C" void func_00018B64(struct Owner1AC08 *o);
#else
void func_00018B64(PhotoObj *obj_2);
#endif
void func_00018C2C(PhotoObj *arg0);
void func_00018C60(s32 flag, PhListenerRec *rec, s32 x, s32 mode);
s32 func_00018CFC(PhotoDateTime *arg0, PhotoDateTime *arg1);
#if FW_VERSION < 201
void func_00018E38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
void func_000191D0(struct Unk_D_00031B40 *v);
void func_000191E0(s32 obj);
#if FW_VERSION < 201
void func_000193F8(PhotoObj *obj_2);
#endif
s32 func_000194C4(PhVObj *o);
s32 func_0001951C(PhVObj *o);
#if FW_VERSION < 201
void func_00019544(s32 arg0, s32 arg1);
#endif
void func_0001A110(void *arg0);
void func_0001A174(void *arg0);
void func_0001A1D8(void *arg0);
void func_0001A244(PhNotifyNode *n);
void func_0001A2C0(void *arg0, s32 arg1);
s32 func_0001A420(PhotoVer150M4 *arg0);
void func_0001A658(s32 arg0, s32 arg1, s32 arg2);
#ifdef __cplusplus
s32 func_0001A6B8(PhNamed **a, PhNamed **b);
#endif
#ifdef __cplusplus
Quad func_0001A6C8(void *obj);
#endif
void func_0001A738(u8 *obj, const Quad *q);
#ifdef __cplusplus
s32 func_0001A738_v100(void **a, void **b);
#endif
void func_0001A7F0(u8 *obj, s32 v);
struct PhJobVecOwner;
void func_0001A814(struct PhJobVecOwner *, s32);
#if FW_VERSION < 201
void func_0001A8A8(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg);
#else
s32 func_0001A8A8(s32, s32, s32);
#endif
struct PhFmtItem;
#if FW_VERSION < 201
extern "C" s32 func_0001A984(struct PhFmtItem *);
#else
s32 func_0001A984(s32);
#endif
#ifdef __cplusplus
extern "C" void func_0001AC08(struct Owner1AC08 *o);
#else
s32 func_0001AC08(s32);
#endif
void func_0001AC50(paf::PhWidget *arg0);
void func_0001ACB0(PhotoObj *obj);
void func_0001AD18(PhotoVtVer150M20 ***arg0);
#ifdef __cplusplus
s32 func_0001ADD0(PhNamedHolder *o, s32 arg1);
#endif
void func_0001AE90(s32 arg0);
void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3);
void func_0001B350(void);
void func_0001B35C(struct Unk_D_00031B40 *obj);
s32 func_0001B47C(const char *path);
void func_0001B4C4(PhotoObj *obj_2);
void func_0001B4E8(struct Unk_D_00031B40 *obj);
void func_0001B52C(s32 arg0);
void func_0001B674(struct Unk_func_0001B674_0 *arg0);
void func_0001B718(PhotoObj *obj_2);
void func_0001B74C(struct Unk_func_0001B74C_0 *arg0, f32 time);
s32 func_0001B778(s32 arg0);
void func_0001B7B4(struct Unk_D_00031B40 *);
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#else
void func_0001B880(s32 arg0, s32 arg1);
#endif
void func_0001B8BC(void);
#ifdef __cplusplus
VStrC func_0001BA0C(PhStrObj *o);
#endif
#if FW_VERSION < 103 || FW_VERSION >= 201
s32 func_0001BD20(s32);
#else
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001BD20(PhTwoLists *o);
#else
void func_0001BD20(PhotoTask *obj);
#endif
#endif
void func_0001BDB4(struct Unk_func_0001BDB4_0 *arg0, s32 arg1);
#if FW_VERSION == 100
s32 func_0001BE10(struct Unk_D_00031B40 *);
#elif FW_VERSION >= 103 && FW_VERSION < 201
void func_0001BE10(struct Unk_D_00031B40 *);
#else
s32 func_0001BE10(s32);
#endif
s32 func_0001C054(PhotoVer103M4 *arg0);
#ifdef __cplusplus
s32 func_0001C0A4(PhNamedHolder *o);
#endif
void func_0001C0F8(void);
#ifdef __cplusplus
VStrN func_0001C328(PhNamed *o);
#endif
s32 func_0001C3E0(PhotoVt **arg0);
s32 func_0001C4F4(s32 item);
#ifdef __cplusplus
s32 func_0001C51C(PhTwoLists *o, u32 i);
#endif
void func_0001C81C(struct Unk_func_0001BDB4_0 *arg0);
#if FW_VERSION < 150 || FW_VERSION >= 201
void func_0001C92C(void ***);
#else
s32 func_0001C92C(void);
#endif
void func_0001C948(M2C_UNK **arg0);
void func_0001C970(M2C_UNK **arg0);
#ifdef __cplusplus
VStrC func_0001CA60(const PhStrHolder *h);
#endif
s32 func_0001CB00(void);
s32 func_0001CB60(void);
#ifdef __cplusplus
VStrC func_0001CBD4(void);
#endif
s32 func_0001CBF0(void);
s32 func_0001CC7C(s32);
s32 func_0001CDD4(PhotoVer150M12 *arg0);
void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2);
void func_0001D000(s32 cancelled, PhJobRec *rec, s32 x, s32 status);
void func_0001D0BC(char *view, const char *name);
void func_0001D0D8(s32 arg0);
#if FW_VERSION == 100
void func_0001D144(void *v);
#elif FW_VERSION >= 201
s32 func_0001D144(void *v);
#endif
#if FW_VERSION < 103 || FW_VERSION >= 201
M2C_UNK func_0001D298(...);
#endif
void func_0001D8DC(void **arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 271 && defined(__cplusplus)
void func_0001DABC(s32 unused, bool on);
#else
s32 func_0001DABC(s32, s32);
#endif
s32 func_0001DBF8(void *arg0);
s32 func_0001DC68(PhotoObj *arg0);
void func_0001DE58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_0001DEA4(...);
s32 func_0001E0C8(s32, s32);
void func_0001E194(void);
void func_0001E1B4(void);
void func_0001E1D4(VecHeader *arg0);
void func_0001E428(void);
#ifdef __cplusplus
void func_0001E4A4(PArr_00018B30 *a, const s32 *v);
#endif
#ifdef __cplusplus
void func_0001E518(PArr_00018B30 *a, s32 n);
#endif
#ifdef __cplusplus
#if FW_VERSION < 150
VStrC func_0001E5D8(const PhStrHolder *h);
#else
Str_0000389C func_0001E5D8(const PhStrHolder *h);
#endif
#endif
void func_0001E614(s32 **arg0);
void func_0001E63C(s32 **arg0);
void func_0001E674(PhCbNode *arg0);
void func_0001E6B4(PhCbNode *arg0);
s32 func_0001E6F4(void);
s32 func_0001E6FC(PhotoVer150M12 *arg0);
s32 func_0001E70C(PhotoVer150M12 *arg0);
void func_0001E714(void);
void func_0001E71C(PhotoVtVer150M4 **arg0);
void func_0001E740(void);
s32 func_0001E75C(void);
void func_0001E764(PhCbNode *arg0);
s32 func_0001E7A4(void);
void func_0001E7AC(M2C_UNK **arg0);
void func_0001E7D4(M2C_UNK **arg0);
s32 func_0001E80C(void);
s32 func_0001E814(PhotoObj *arg0);
void func_0001EEBC(s32 arg0);
f32 func_0001F3A8(const f32 *v);
f32 func_0001F3EC(const f32 *v, f32 lim);
#if FW_VERSION < 201
float func_0001F424(PhotoVec2 *obj, PhotoVec2 *obj2);
#endif
#ifdef __cplusplus
VStrN func_0001F6A8(PhNamed *o);
#endif
s32 func_0001F760(s32, s32);
void func_0001F7F4(void);
void func_0001F814(void);
#ifdef __cplusplus
void func_0001F834(PArr_00018B30 *d, const PArr_00018B30 *o);
#endif
#ifdef __cplusplus
void func_0001F904(PArr_00018B30 *d, const PArr_00018B30 *o);
#endif
#ifdef __cplusplus
void func_0001F9D4(PArr_00018B30 *d, const PArr_00018B30 *o);
#endif
void func_0001FB8C(M2C_UNK **arg0);
void func_0001FBB4(M2C_UNK **arg0);
s32 func_0001FBEC(void);
s32 func_0001FBF4(void);
void func_0001FC40(void);
void func_0001FCA4(paf::PhWidget *w, u8 on);
s32 func_0001FCBC(PhotoVer150M8 *arg0);
s32 func_0001FCC4(void);
void func_0001FCE0(void);
#if FW_VERSION >= 201
#endif
void func_00020250(void *p);
void func_000202FC(void);
void func_0002042C(s32 arg0, PhotoFlags *arg1);
u32 func_00020738(const u8 *p, s32 n, u8 big);
#if FW_VERSION >= 103
void func_00020778(float t, M2C_UNK *name, bool close);
#else
void func_00020778(float t, M2C_UNK *name);
#endif
void func_00020954(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_00020D2C(M2C_UNK, M2C_UNK);
void func_00020E58(void);
void func_00020E78(void);
void func_00020E98(s32 *arg0, s32 arg1);
void func_00020EB8(s32 arg0, void *arg1);
#if FW_VERSION >= 103
void func_00020F80(s32 item, u8 keep);
#else
void func_00020F80(s32 arg0);
#endif
void func_00021004(s32 arg0);
#ifdef __cplusplus
PArr_00018B30 *func_0002108C(PArr_00018B30 *ret, const PhArrAt10 *src);
#endif
s32 func_00021390(s32 arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00021450(struct PhSlideshowList *obj);
#else
void func_00021450(s32 arg0);
#endif
void func_000214B8(struct Self214B8 *obj);
s32 func_0002158C(s32);
void func_000215CC(void *arg0);
void func_0002160C(void *arg0);
s32 func_000216C4(s32, s32);
void func_00021790(void);
void func_000217B0(void);
#ifdef __cplusplus
void func_000217D0(PArr_00018B30 *a, const s32 *v);
#endif
void func_00021844(VecHeader *arg0);
#ifdef __cplusplus
void func_00021854(PArr_00018B30 *a, const VAlloc *alloc);
#endif
#ifdef __cplusplus
void func_00021864(PArr_00018B30 *a, const s32 *v);
#endif
#ifdef __cplusplus
void func_000218D8(PArr_00018B30 *a, const s32 *v);
#endif
#ifdef __cplusplus
void func_0002194C(PArr_00018B30 *a, const s32 *v);
#endif
void func_000219C0(VecHeader *arg0);
void func_000219D0(VecHeader *arg0);
#ifdef __cplusplus
void func_000219E0(PArr_00018B30 *a, s32 n);
#endif
#ifdef __cplusplus
void func_00021AA0(PArr_00018B30 *a, s32 n);
#endif
#ifdef __cplusplus
void func_00021B60(PArr_00018B30 *a, s32 n);
#endif
void func_00021B78(struct Self21B78 *obj, s32 idx);
#ifdef __cplusplus
void func_00021C20(PArr_00018B30 *a, s32 n);
#endif
void func_00021CE0(M2C_UNK **arg0);
void func_00021D18(M2C_UNK **arg0);
void func_00021D40(M2C_UNK **arg0);
void func_00021D68(M2C_UNK **arg0);
void func_00021DA0(M2C_UNK **arg0);
void func_00021DC8(M2C_UNK **arg0);
void func_00021E38(s32 **arg0);
s32 func_00021E50(s32, s32, s32, s32);
struct PhListModel;
#if FW_VERSION < 201
void func_00021E58(struct PhListModel *m, s32 arg1);
#else
void func_00021E58(s32 arg0, s32 arg1);
#endif
void func_00021EC4(PhListOwner *obj);
s32 func_00021F20(s32);
s32 func_00021FDC(s32, s32);
s32 func_00022604(s32, void *);
#if FW_VERSION < 201
void func_00022734(PhListModel *s, s32 item);
#else
s32 func_00022734(s32, s32);
#endif
void func_00022BAC(PhotoObj *arg0);
void func_00022BF8(PhotoObj *arg0);
void func_00022E30(s32 a);
#ifdef __cplusplus
void func_00022EB8(PhListModel *o, paf::PhXmList *list);
#endif
void func_00022F64(s32 arg0);
/* func_00022F64's result (the item count to redraw) */
struct PhListModel;
#if FW_VERSION < 201
s32 func_00022F88(struct PhListModel *m, s32 arg1);
#else
s32 func_00022F88(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00024004(void *ret, Quad q, s32 dir);
#else
void func_00024004(void *ret, Quad *q, s32 dir);
#endif
void func_00024208(void *ret, Quad a, Quad b);
void func_00024690(s32 arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00024724(struct Self136B8 *obj);
#else
void func_00024724(void);
#endif
#if FW_VERSION == 100 || FW_VERSION >= 201
void func_00024760(void);
#else
void func_00024760(paf::PhWidget *w);
#endif
#ifdef __cplusplus
paf::PhNumSpin *func_00024B1C(const char *name);
#endif
void func_00024B7C(void);
void func_00024BD0(void);
void func_00024C30(void);
void func_00024C4C(struct Unk_func_00024C4C_0 *arg0, PhotoVt **arg1);
void func_00024CB8(struct Unk_func_00024CB8_0 *arg0);
struct PhSlideView0;
void func_00024CFC(struct PhSlideView0 *);
void func_00024FA0(s32 arg0, M2C_UNK arg1);
s32 func_00024FC4(PhotoObj *obj, s32 arg1);
void func_0002522C(struct Unk_func_0001036C_0 *arg0);
void func_0002550C(struct Unk_func_0002550C_0 *arg0, PhotoVt **arg1);
void func_00025584(struct Unk_func_00025584_0 *arg0);
struct PhSlideView1;
struct Item21B78;
M2C_UNK func_000255C8(struct PhSlideView1 *, struct Item21B78 *);
void func_00025900(s32 arg0, s32 arg1, Unk_func_0002591C_0 *arg2);
void func_0002591C(struct Unk_func_0002591C_0 *arg0, s32 arg1);
s32 func_00025948(PhotoObj *arg0);
s32 func_00025950(PhotoObj *arg0);
#if FW_VERSION == 100
void func_00025968(PhPlaneList *arg0);
#elif FW_VERSION < 201
extern "C" void func_00025968(PhPlaneList *arg0);
#else
void func_00025968(void);
#endif
#if FW_VERSION < 201
void func_00025984(PhPlaneList *o);
#else
M2C_UNK func_00025984(...);
#endif
M2C_UNK func_00025F14(M2C_UNK, M2C_UNK);
void func_000262E4(void);
void func_00026304(void);
void func_00026324(struct Unk_func_00026324_0 *arg0);
s32 func_00026368(void);
s32 func_00026490(void);
void func_000264B4(void);
s32 func_000264C8(void);
M2C_UNK func_000264D4(...);
s32 func_000264F8(void);
void func_00026534(void);
M2C_UNK func_00026558(...);
s32 func_0002657C(void);
s32 func_00026618(void);
M2C_UNK func_00026698(...);
s32 func_000266F8(void);
s32 func_0002687C(void);
s32 func_000269D8(s32);
s32 func_00026CEC(void *arg0);
void func_00026D98(void);
s32 func_00027044(s32 arg0);
s32 func_00027590(void);
s32 func_00027978(s32, u8, s32, M2C_UNK);
s32 func_00027FD0(struct Unk_func_00027FD0_0 *arg0, M2C_UNK arg1);
s32 func_00028090(s32);
s32 func_000288C0(void);
void func_00028950(s32 arg0, s32 arg1);
s32 func_00028BEC(s32, s32);
M2C_UNK func_00029134(M2C_UNK, M2C_UNK);
void func_00029200(VecHeader *arg0);
void func_00029238(void);
void func_00029250(void);
void func_00029258(void);
void *func_00029278(void **arg0);
s32 *func_000294A4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0002968C(M2C_UNK, M2C_UNK);
void func_00029D94(M2C_UNK **arg0, struct Unk_func_00029D94_1 *arg1);
void func_00029DD4(M2C_UNK **arg0, struct Unk_func_00029DD4_1 *arg1);
void func_00029E14(void);
void func_00029E30(struct Unk_func_00029E30_0 *arg0);
M2C_UNK func_00029E40(...);
void func_00029E8C(void);
M2C_UNK func_00029EA8(...);
void func_0002B53C(struct Unk_func_0002B53C_0 *arg0);
void func_0002B584(struct Unk_func_0002B584_0 *arg0);
void func_0002B5CC(struct Unk_func_0002B5CC_0 *arg0);
M2C_UNK func_0002B61C(M2C_UNK, M2C_UNK);
void func_0002B6E8(void);
void func_0002B708(void);
void func_0002B79C(struct Unk_func_0002B79C_0 *arg0);
void func_0002B7AC(struct Unk_func_0002B7AC_0 *arg0);
void func_0002B918(struct Unk_func_0002B918_0 *arg0);
void func_0002B928(struct Unk_func_0002B928_0 *arg0);
s32 func_0002BC38(struct Unk_func_0002BC38_0 *arg0);
void func_0002BC40(M2C_UNK **arg0);
void func_0002BC68(M2C_UNK **arg0);
void func_0002BCA0(M2C_UNK **arg0);
void func_0002BCC8(M2C_UNK **arg0);
void func_0002BD38(M2C_UNK **arg0);
void func_0002BD60(M2C_UNK **arg0);
void func_0002BD88(M2C_UNK **arg0);
#if FW_VERSION >= 201
void func_0002C44C(s32 arg0, M2C_UNK arg1);
#endif
void func_0002C470(s32 arg0, s32 arg1);
#if FW_VERSION < 201
void func_0002CA60(PhotoObj *arg0);
#endif
u16 func_0002CA9C(struct Unk_func_0002CA9C_0 *arg0);
s32 func_0002CAA8(struct Unk_func_0002CAA8_0 *arg0);
s32 func_0002CAB4(struct Unk_func_0002CAB4_0 *arg0);
#ifdef __cplusplus
#if FW_VERSION < 201
Str_0000389C func_0002CAC0(const PhMapVal *v);
#else
VStrC func_0002CAC0(const PhCStrHolder *h);
#endif
#endif
s32 func_0002CAFC(struct Unk_func_0002CAFC_0 *arg0);
u32 func_0002CB04(const u8 *p, s32 n, u8 big);
#if FW_VERSION >= 201
M2C_UNK func_0002CC08(M2C_UNK, s32);
#endif
void func_0002CC40(s32 arg0);
void func_0002CC5C(s32 arg0);
void *func_0002CCEC(void **arg0);
#ifdef __cplusplus
PhIntMapNode *func_0002CD24(PhIntMapNode *n);
#endif
void func_0002CD94(void *p);
s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0002CE54(s32 *p);
void func_0002CE60(void *p);
#ifdef __cplusplus
PhIntMapNode *func_0002CEC0(PhIntMap *m, const s32 *key);
#endif
void func_0002D1F0(void);
M2C_UNK func_0002D248(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceCccSJIStoUTF16(u16 *dst, s32 size, const char *src);
s32 sceCccStrlenSJIS(const char *s);
s32 sceIoClose(u32);
s32 sceIoDclose(s32 fd);
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
s32 sceIoDopen(const char *path);
s32 sceIoDread(s32 fd, PhIoDirent *d);
s32 sceIoGetstat(const char *path, PhIoStat *st);
s32 sceIoIoctl(s32 fd, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
u32 sceIoOpen(void *, s32, s32);
s32 sceIoRemove(const char *path);
s32 sceKernelDeleteSema(s32);
s32 sceKernelPowerLock(s32);
M2C_UNK sceKernelPowerTick(M2C_UNK);
s32 sceKernelPowerUnlock(s32);
s32 sceNetAdhocInit(void);
s32 sceNetAdhocMatchingInit(M2C_UNK);
M2C_UNK sceNetAdhocTerm(...);
M2C_UNK sceNetAdhocTransferAbortReplySession(...);
s32 sceNetAdhocctlAddHandler(M2C_UNK *, M2C_UNK);
s32 sceNetAdhocctlConnect(M2C_UNK *);
s32 sceNetAdhocctlDisconnect(...);
s32 sceNetAdhocctlInit(M2C_UNK, M2C_UNK, M2C_UNK *);
s32 sceNetInit(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 a);
#ifdef __cplusplus
s32 sceVshCommonGui_1A6F3382(paf::PhScene *scene, Str_000038CC *msg, s32 type, void (*cb)(s32), s32 a4, s32 a5, s32 a6);
#endif
s32 sceVshCommonGui_D27E08EE(s32 view, const char *page, s32 code, s32 type, void (*cb)(void), s32 a5, s32 a6, s32 a7, s32 a8);
s32 sce_paf_private_atoi(const char *s);
s32 sce_paf_private_fclose(void *fp);
void *sce_paf_private_fopen(const char *path, const char *mode);
s32 sce_paf_private_fread(void *buf, s32 size, s32 n, void *fp);
void sce_paf_private_free2(void *);
s32 sce_paf_private_fseek(void *fp, s32 off, s32 whence);
s32 sce_paf_private_ftell(void *fp);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void sce_paf_private_qsort(void *base, u32 n, u32 size, s32 (*cmp)(const void *, const void *));
s32 sce_paf_private_sprintf(char *buf, const char *fmt, ...);
f32 sce_paf_private_sqrtf(f32 x);
char *sce_paf_private_strcat(char *d, const char *s);
char *sce_paf_private_strchr(const char *s, int c);
s32 sce_paf_private_strcmp(const char *, const char *);
char *sce_paf_private_strcpy(char *dst, const char *src);
int sce_paf_private_toupper(int c);
int sce_paf_private_tolower(int c);
extern const char D_00024E9C[], D_00024EA4[], D_00024EA8[];
/* the same with both arguments (the one-argument callers forward their second argument) */
s32 sce_paf_private_strlen(s32);
int sce_paf_private_strncmp(const char *a, const char *b, u32 n);
M2C_UNK sce_paf_private_wcscmp(s32, s32);
s32 sce_paf_private_wcslen(s32);
#ifdef __cplusplus
vsh::FixedAlloc *vsh_34DA1B67(...);
#else
struct Unk_ret_vsh_34DA1B67 *vsh_34DA1B67(...);
#endif

#ifdef __cplusplus
}
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* the pool of the decoded pictures' surfaces (inferred: an inline function) */
static inline paf::SurfacePool *GetSurfacePool() {
#if FW_VERSION < 103
    return D_00031B30->unk1B4;
#else
    return D_0002556C;
#endif
}

/* the scan runs in a job (NULL: none) that can be canceled */
static inline bool PhJobCanceled(void *job) {
    return job != NULL && Job_isCanceled(job) != 0;
}
#endif

#endif
