#ifndef SAVEDATA_PLUGIN_DECLS_H
#define SAVEDATA_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "savedata_common.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
namespace vsh {
void BusyIcon_Inc();
void BusyIcon_Dec();
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
#pragma interface
struct C11840;
struct Ctx_DB00;
struct Ctx_E364;
struct Obj0ED0;
struct Obj12D94;
struct Obj36F8;
struct Obj4158;
struct Obj4DE4;
struct Obj76E0;
struct ObjFD8C;
struct Param16944;
struct SaveDirEntry;
struct Sd1F34;
struct Sd91A4;
struct SfoCtx15374;
struct SuAB4C;
struct SuSfoWrap;
struct Vec12Ptr;
struct Vec20Full;

extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
}
}
namespace vsh {
class FixedAlloc {
public:
    int Lock(const char *owner);
    void Unlock(const char *owner);
    static FixedAlloc *Instance();
};
}
#endif

#ifdef __cplusplus
s32 sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteSema(s32 id);
/* a global semaphore ("ScePafMutex") made by its TU's static init and deleted at exit */
class PafMutex {
public:
    PafMutex(const char *name) { id = sceKernelCreateSema(name, 0x100, 1, 1, 0); }
    ~PafMutex() { sceKernelDeleteSema(id); }
    s32 id;
};
#endif

#ifdef __cplusplus
/* owned polymorphic objects of the job classes (only their vtable slots are used here) */
class SuObj {
public:
    virtual ~SuObj();
    virtual void m8();
    virtual void mC();
    virtual void m10();
};
#endif

#ifdef __cplusplus
/* an object only destroyed through its virtual dtor here */
class UnkPolyObj {
public:
    virtual ~UnkPolyObj();
    virtual void v8();
    virtual s32 vC();
    u8 pad4[0xA1C];
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
#endif

#ifdef __cplusplus
class Class_000212C0;
struct VListNode {
    VListNode *prev;
    VListNode *next;
    Class_000212C0 *value;
};
/* the (empty) allocator the list ctor takes by default; its user-declared dtor gives the
   default-argument temporary a 16-byte stack slot */
class VAlloc {
public:
    ~VAlloc() {}
};
/* a circular doubly linked list with a heap sentinel node (std::list-like), real name unknown */
class VList {
public:
    class iterator;
    VListNode *head;
    s32 count;
    VList(const VAlloc &a = VAlloc());
    ~VList();
    void Clear();
    iterator erase(iterator pos);
    void splice(iterator pos, VList &x, iterator first, iterator last, s32 n);

    class iterator {
    public:
        iterator(VListNode *n) : node(n) {}
        ~iterator() {}
        bool operator!=(const iterator &o) const { return node != o.node; }
        iterator &operator++() {
            node = node->next;
            return *this;
        }
        void advance(s32 n) {
            while (n > 0) {
                ++*this;
                n--;
            }
        }
        iterator operator++(int) {
            iterator t = *this;
            node = node->next;
            return t;
        }
        iterator operator--(int) {
            iterator t = *this;
            node = node->prev;
            return t;
        }
        iterator operator--() {
            node = node->prev;
            return *this;
        }
        Class_000212C0 *operator*() const { return node->value; }

        VListNode *node;
    };
    iterator begin() { return iterator(head->next); }
    iterator end() { return iterator(head); }
};
#endif

#ifdef __cplusplus
/* an array of 12-byte records {data, count} read through inline accessors (real name unknown);
   back() keeps the `count - 1` index unfolded */
struct Elem12 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct Vec12 {
    Elem12 *data;
    s32 count;
    s32 capacity;
    Elem12 &operator[](s32 i) { return data[i]; }
    Elem12 &back() { return (*this)[count - 1]; }
};
#endif

#ifdef __cplusplus
/* an array of 20-byte records {data, count} read through inline accessors (real name unknown) */
struct Elem20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
struct Vec20 {
    Elem20 *data;
    s32 count;
    Elem20 &operator[](s32 i) { return data[i]; }
    Elem20 &back() { return (*this)[count - 1]; }
};
#endif

#ifdef __cplusplus
namespace paf {
class Framework {
public:
    static Framework *Instance();

    u8 unk0[0x90];
    s32 unk90;      /* 0x90 (1.00): the language/region */
};
}
namespace paf {
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    int SetItemType(int, int);
    int SetItemNum(int);
    void SetOtherItemAlpha(float, float, float);
    void BlinkStart(float);
    void BlinkEnd(float);
    void DeleteItem(int, float);
    void ShowItems(float, float);
    void SetLabelAlpha(float alpha, float time, float delay);
    void InfoEnter(float time, float delay);
    void FocusIn(float time);
    void InfoExit(float time, float delay);
    void IconMove(int item, const vec4 &pos, float time, float delay, bool flag);
    void Redraw(int);
    void IconSize(int item, const vec4 &size, float time, float delay);
    void ItemScale(int item, const vec4 &scale, float time, float delay);
    /* the focused item, -1 when the list is empty */
    s32 GetFocus() const { return itemCount != 0 ? curIndex : -1; }

    u8 unk004[0x330 - sizeof(paf::PhWidget)];
    s32 itemCount;
    s32 unk334;
    s32 unk338;
    s32 curIndex;
};
}
extern "C++" {
namespace vsh {
    int GetString_Back();
    int GetString_Enter();
    int GetString_Option();
}
}
enum Locale {};
extern "C++" {
namespace vsh {
    int GetString_Back(Locale);
    int GetString_Enter(Locale);
    int GetString_Option(Locale);
}
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
    RetByValue SetButtonNavigationString_Option(wchar_t const*);
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class MiconPointee {
public:
    void AddRef();
    void Release();
};
/* paf's smart pointer for MiconPointee-derived resources (layout from its AddRef/ctor) */
template <class T> class MiconRCPtr {
public:
    MiconRCPtr(T *p = 0);
    void AddRef();
#if FW_VERSION < 201
    ~MiconRCPtr() { if (ptr) ptr->Release(); }
#endif

    T *ptr;
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class DateTime {
public:
    u16 year, month, day, hour, minute, second;
    s32 usec;
    int Format(wchar_t *buf, unsigned int size, const wchar_t *fmt);
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Enter(bool);
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Option(bool);
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021038 is data (vptr = label - 8 + 8) */
class Class_00021038 {
public:
#if FW_VERSION < 201
    Class_00021038(s32 arg1, s32 arg2);
#else
    Class_00021038();
#endif
    virtual ~Class_00021038();
#if FW_VERSION < 201
    u8 unk4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[2];
    u8 unk24[0xC];
    s32 unk30;
    s32 unk34;
    s32 unk38;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00021340_2 is data (vptr = label - 8 + 8) */
class Class_00021340_2 {
public:
    virtual ~Class_00021340_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00021CA0_2 is data (vptr = label - 8 + 8) */
class Class_00021CA0_2 : public Class_00021340_2 {
public:
    virtual ~Class_00021CA0_2();
};
#endif

#ifdef __cplusplus
/* destructor inline (only resets the vptr in derived dtors); vtable _ZTV14Class_00021DD0 is data */
class Class_00021DD0 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_00021DD0() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020A08 is data (vptr = label - 8 + 8) */
class Class_00020A08 : public Class_00021DD0 {
public:
    virtual ~Class_00020A08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021DC0 is data (vptr = label - 8 + 8) */
class Class_00021DC0 : public Class_00021DD0 {
public:
    virtual ~Class_00021DC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022070 is data (vptr = label - 8 + 8) */
class Class_00022070 : public Class_00021038 {
public:
    Class_00022070();
    Class_00022070(s32, void *);
    virtual ~Class_00022070();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000224C8 is data (vptr = label - 8 + 8) */
class Class_000224C8 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000224C8(s32 arg1);
    virtual ~Class_000224C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000224F0 is data (vptr = label - 8 + 8) */
class Class_000224F0 {
public:
    Class_000224F0();
    virtual ~Class_000224F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00022070_b2 is data (vptr = label - 8 + 8) */
class Class_00022070_b2 : public Class_000224F0 {
public:
    Class_00022070_b2();
    virtual ~Class_00022070_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000224F8 is data (vptr = label - 8 + 8) */
class Class_000224F8 {
public:
    Class_000224F8();
    virtual ~Class_000224F8();
    void Init();
    void Clear();

    u8 unk4;
    u8 unk5;
    s32 unk8;
    s32 unkC;
    s32 unk10;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk150_14;
#endif
    s32 unk14;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022508 is data (vptr = label - 8 + 8) */
class Class_00022508 {
public:
    Class_00022508(s32 arg1, bool arg2, bool arg3);
    virtual ~Class_00022508();
    u8 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk20;
    u8 unk1D;
    s32 unk150_28;
#else
    u8 unk1D;
    s32 unk20;
#endif
    s32 unk24;
    u8 unk28;
    u8 unk29;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022518 is data (vptr = label - 8 + 8) */
class Class_00022518 {
public:
    virtual ~Class_00022518();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022578 is data (vptr = label - 8 + 8) */
class Class_00022578 {
public:
    SuPageCtx *owner;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_00022578();
    Class_00022578(s32 arg1);
    virtual ~Class_00022578();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000212C0 is data (vptr = label - 8 + 8) */
class Class_000212C0 : public Class_00022578 {
public:
    Class_000212C0(s32 arg1, s32 arg2);
    virtual ~Class_000212C0();
    void LoadTexture();
    void Clear() {
        if (unk1C != 0) {
            delete unk1C;
            unk1C = 0;
        }
    }

    u8 pad18[0x4];
    UnkPolyObj *unk1C;                          /* 0x1C */
    s32 unk20;                                  /* 0x20 */
    paf::SurfaceRCPtr<paf::Surface> tex;        /* 0x24 */
    s32 unk28;                                  /* 0x28 */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000212C0_2 is data (vptr = label - 8 + 8) */
class Class_000212C0_2 : public Class_00022578 {
public:
    u8 pad18[0x4];
    UnkPolyObj *unk1C;
#if FW_VERSION >= 271
    paf::SurfaceRCPtr<paf::Surface> tex;
    s32 unk24;
    s32 unk28;
#else
    u8 pad20[0x4];
    paf::SurfaceRCPtr<paf::Surface> tex;
    s32 unk28;
#endif
    Class_000212C0_2(s32 arg1, s32 arg2);
    virtual ~Class_000212C0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022560 is data (vptr = label - 8 + 8) */
class Class_00022560 : public Class_00022578 {
public:
    Class_00022560(s32 owner);
    virtual ~Class_00022560();
    void Init();

    s32 unk18;  /* 0x18 */
    s32 unk1C;  /* 0x1C */
};
#endif

#ifdef __cplusplus
/* view of a job slot used to call its vtable +0xC entry */
class Class_00022578V : public Class_00022578 {
public:
    virtual s32 vfunc08();
    virtual s32 vfunc0C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000226A0 is data (vptr = label - 8 + 8) */
class Class_000226A0 {
public:
    s32 unk4;
#if FW_VERSION < 103
    s32 unk8;
    s32 unkC;
#elif FW_VERSION < 201
    u8 unk8;
    s32 unkC;
    s32 unk10;
#if FW_VERSION >= 150
    s32 unk14;
    s32 unk18;
    u8 unk1C;
#endif
#endif
    Class_000226A0();
    Class_000226A0(s32 arg1);
    virtual ~Class_000226A0();
    void Reset(); /* name inferred */
    void SetBusy(bool on); /* name inferred */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021E38 is data (vptr = label - 8 + 8) */
class Class_00021E38 : public Class_000226A0 {
public:
#if FW_VERSION >= 201
    u8 pad8[0x10];
    s32 unk18;
    s8 unk1C;
#endif
    Class_00021E38(s32 arg1);
    virtual ~Class_00021E38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_000226B8_v271 is data (vptr = label - 8 + 8) */
class Class_000226B8_v271 {
public:
    virtual ~Class_000226B8_v271();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022778 is data (vptr = label - 8 + 8) */
class Class_00022778 {
public:
    virtual ~Class_00022778();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00021CA0_3 is data (vptr = label - 8 + 8) */
class Class_00021CA0_3 : public Class_00022778 {
public:
    virtual ~Class_00021CA0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000227B8 is data (vptr = label - 8 + 8) */
struct SuPageCtx;
class Class_000227B8 {
public:
    Class_000227B8();
    Class_000227B8(s32 owner, s32 arg2);
    virtual ~Class_000227B8();
    virtual s32 vfunc08();
    s32 unk4;
    s32 unk8;
    VList list;             /* 0x0C */
    s32 unk14;
    Class_00022560 unk18;   /* 0x18 */
    SuPageCtx *owner;       /* 0x38 */
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
#if FW_VERSION == 100
    s32 unk48;
    u8 unk4C;
    u8 pad4D[3];
    Class_00022560 *unk50;
    s32 unk54;
#endif
    void Reset(s32 arg1, s32 arg2);
};
#endif

#ifdef __cplusplus
/* the job-list class's tail (fields now on Class_000227B8) */
class Class_000227B8Ex : public Class_000227B8 {
public:
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000227B8_2 is data (vptr = label - 8 + 8) */
class Class_000227B8_2 {
public:
    virtual ~Class_000227B8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000227B8_3 is data (vptr = label - 8 + 8) */
class Class_000227B8_3 {
public:
    virtual ~Class_000227B8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021950 is data (vptr = label - 8 + 8) */
class Class_00021950 : public Class_000227B8_3 {
public:
    virtual ~Class_00021950();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00022B58_2 is data (vptr = label - 8 + 8) */
class Class_00022B58_2 {
public:
    virtual ~Class_00022B58_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023078 (vptr D_00023078) */
class Class_00023078 {
public:
    Class_00023078(s32 arg1);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    virtual ~Class_00023078();
};
#endif

struct D_00023028_s {
    s32 unk0;
    s32 unk4;
};

/* class layouts: fields moved by 16 bytes from FW 102 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 102
#define LAYOUT_102_P16 (16)
#else
#define LAYOUT_102_P16 0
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

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by -12 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_M12 (-12)
#else
#define LAYOUT_201_M12 0
#endif

/* class layouts: fields moved by -4 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_M4 (-4)
#else
#define LAYOUT_201_M4 0
#endif

/* class layouts: fields moved by -32 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_M32 (-32)
#else
#define LAYOUT_271_M32 0
#endif

/* class layouts: fields moved by -4 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_M4 (-4)
#else
#define LAYOUT_271_M4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_P4 (4)
#else
#define LAYOUT_271_P4 0
#endif

/* class layouts: fields moved by 72 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_P72 (72)
#else
#define LAYOUT_271_P72 0
#endif

typedef struct SpPageFlags {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 pad1D[3];
    s32 unk20;
    u8 pad24[8];
    u8 unk2C;
    u8 pad2D[0x1F];
    u8 unk4C;
    s8 unk4D;
    s8 unk4E;
    s8 unk4F;
    u8 pad50;
    s8 unk51;
    u8 pad52;
    s8 unk53;
    u8 pad54[8];
    s8 unk5C;
    u8 pad5D[3];
    s8 unk60;
    u8 unk61;
} SpPageFlags;

typedef struct SpPage1C_271 {
    u8 pad0[0x1C + LAYOUT_271_M4];
    s32 unk1C;
    s32 unk20;
} SpPage1C_271;

typedef struct SpPage54_Ver {
    u8 pad0[0x54 + LAYOUT_102_P4 + LAYOUT_201_M4 + LAYOUT_271_M4];
    s32 unk54;
} SpPage54_Ver;

typedef struct SpPage1C_201 {
    u8 pad0[0x1C + LAYOUT_201_M12 + LAYOUT_271_P72];
    s32 unk1C;
} SpPage1C_201;

typedef struct SpPage1C_201Only {
    u8 pad0[0x1C + LAYOUT_201_M12];
    void *unk1C;
} SpPage1C_201Only;

typedef struct SpPage5C_271 {
    u8 pad0[0x5C + LAYOUT_271_P4];
    u8 unk5C;
} SpPage5C_271;

typedef struct SpPage14_271 {
    u8 pad0[0x14 + LAYOUT_271_M4];
    void *unk14;
} SpPage14_271;

typedef struct SpPage44_271 {
    u8 pad0[0x44 + LAYOUT_271_M32];
    void *unk44;
} SpPage44_271;

typedef struct SpJob3C_271 {
    u8 pad0[0x3C + LAYOUT_271_M32];
    s32 unk3C;
} SpJob3C_271;

typedef struct SpFlag51_201 {
    u8 pad0[0x51 + LAYOUT_201_M4];
    s8 unk51;
} SpFlag51_201;

typedef struct SpEntry0C_150 {
    u8 pad0[0xC + LAYOUT_150_P4];
    s32 unk0C;
} SpEntry0C_150;

typedef struct SpDlg103 {
    u8 pad0[8 + LAYOUT_103_P4];
    s32 unk08;
    vsh::MessageDialog *unk0C;
} SpDlg103;

typedef struct SpSaveA40 {
    u8 pad0[0xA30];
    s32 unkA30;
    u8 padA34[0xC + LAYOUT_271_M4];
    s32 unkA40;
} SpSaveA40;

typedef struct SpXmList {
    u8 pad0[0x330];
    s32 itemCount;
    s32 unk334;
    s32 unk338;
    s32 curIndex;
} SpXmList;

typedef struct SpLinkNode {
    void *unk0;
    void **unk4;
} SpLinkNode;

typedef struct SpVolatile20 {
    u8 pad0[0x20];
    void *volatile unk20;
} SpVolatile20;

#ifdef __cplusplus
/* a paf::MiconPointee-derived resource held by paf::MiconRCPtr (real class unknown; AddRef func_00005B94) */
class Mp_00005B94 : public paf::MiconPointee {
};
#endif

#ifdef __cplusplus
/* a paf::MiconPointee-derived resource held by paf::MiconRCPtr (real class unknown; AddRef func_00005BC4) */
class Mp_00005BC4 : public paf::MiconPointee {
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021DA8 is data (vptr = label - 8 + 8) */
class Class_00021DA8 : public Class_00022578 {
public:
    Class_00021DA8(s32 owner);
    virtual ~Class_00021DA8();
    void Init();

    u8 pad18[4];
    void *gui;                              /* 0x1C */
    paf::SurfaceRCPtr<paf::Surface> tex;    /* 0x20 */
    paf::MiconRCPtr<Mp_00005B94> unk24;
    paf::MiconRCPtr<Mp_00005BC4> unk28;
    u8 pad2C[0x8];
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020CB8 is data (vptr = label - 8 + 8) */
class Class_00020CB8 : public Class_000227B8 {
public:
    Class_00020CB8(s32 owner, s32 arg2);
    virtual ~Class_00020CB8();
#if FW_VERSION != 100
    u8 pad48[0x8];
    Class_00022560 *unk50;
    u8 pad54[0x4];
#endif
    Class_00021DA8 *unk58;
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00011718) */
class Rc_00011718 {
public:
    virtual ~Rc_00011718();
    s32 refCount;
};
#endif

/* sceLibSysfile structures are packed (their u16/u32 fields are read byte by byte) */
/* a PARAM.SFO index entry */
typedef struct __attribute__((packed)) SfIndexEntry {
    u16 keyOffset;
    u16 fmt;                /* low byte: data alignment */
    u32 size;
    u32 maxSize;
    u32 dataOffset;
} SfIndexEntry;
typedef struct __attribute__((packed)) SfNamedEntry {
    u32 unk0;
    u32 name;               /* const char * */
} SfNamedEntry;
typedef struct __attribute__((packed)) SfTable {
    u32 unk0;
    s32 version;            /* 0x4: (major << 8) | minor */
    u32 keyTable;           /* 0x8 */
    u32 dataTable;          /* 0xC */
    u32 count;
} SfTable;
typedef struct __attribute__((packed)) SfEntry {
    SfIndexEntry *unk0;
    u32 name;
    u32 value;              /* 0x8 */
    u32 offset;             /* 0xC; for written files: bit 0 = dirty */
} SfEntry;
typedef struct __attribute__((packed)) SfFile {
    u32 flags;
    SfTable *table;
    u32 index;              /* 0x8: SfIndexEntry[] */
    s32 unkC;               /* 0xC: key table / size (a negative value is invalid) */
    u32 count;              /* 0x10: number of entries */
    u32 numEntries;         /* 0x14 */
    u32 usedIndex;          /* 0x18 */
    u32 usedNames;          /* 0x1C */
    u8 unk20[0x14];
    SfEntry *entries;       /* 0x34 */
    u32 names;              /* 0x38: char[count][0x20] */
} SfFile;
/* the key-lookup context of func_0001AB90 */
typedef struct SfKeyCtx {
    const char *key;
    const char *keyTable;
} SfKeyCtx;

typedef struct __attribute__((packed)) SfEntryRef {
    SfIndexEntry *idx;
    const char *name;
    void *data;
    u32 unkC;
} SfEntryRef;

/* sysfile output callback + its context (the -O0 sceLibSysfile code) */
typedef struct SfWriter {
    s32 (*write)(void *ctx, void *data, u32 size);
    void *ctx;
} SfWriter;
/* a memory output buffer (func_0001955C) */
typedef struct SfMemBuf {
    char *base;
    s32 pos;
    u32 left;
} SfMemBuf;
/* the 0x20-byte header of a VPL block (func_00022DF4) */
typedef struct SfBlockHeader {
    char magic[4];
    s32 vpl;
    u8 unk8[0x18];
} SfBlockHeader;

#ifdef __cplusplus
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr &operator=(const VWStr &o);
    VWStr &Append(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000020C4 : public VWStr {
public:
    ~Str_000020C4();
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class VStr {
public:
    char *buf;
    s32 len;
    s32 unk8;
    VStr &operator=(const VStr &o);
    VStr &Assign(const char *s);
    VStr &Assign(const char *s, s32 n);
};
class Str_00011150 : public VStr {
public:
    Str_00011150(const VAlloc &a = VAlloc()) { buf = &PRX_ZERO; len = 0; }
    ~Str_00011150();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021340 is data (vptr = label - 8 + 8) */
class Class_00021340 {
public:
    Class_00021340();
    virtual ~Class_00021340();
    virtual void vfunc08(paf::View *view, int a); /* vtable +0x8 */
    void Release();
    Str_00011150 unk4;
    s32 unk10;
    SuObj *unk14;
    SuObj *unk18;
    SuObj *unk1C;
    SuObj *unk20;
    SuObj *unk24;
    SuObj *unk28;
    SuObj *unk2C;
    SuObj *unk30;
    u8 pad34[0x1C];
    u8 unk50;
    u8 unk51;
    u8 unk52;
#if FW_VERSION >= 102 && FW_VERSION < 201
    u8 unk53;
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
    u8 unk54;
#elif FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk54;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020768 is data (vptr = label - 8 + 8) */
class Class_00020768 : public Class_00021340 {
public:
    Class_00020768();
    virtual ~Class_00020768();
    s32 unk54;
    void *unk58;
#if FW_VERSION == 103
    s32 unk103_60;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021CA0 is data (vptr = label - 8 + 8) */
class Class_00021CA0 : public Class_00021340 {
public:
#if FW_VERSION >= 150 && FW_VERSION < 201
    Class_00021CA0();
    s32 unk58;
    void *unk5C;                /* the module's lock on the fixed heap */
    bool unk60;
    Class_00021DA8 *unk64;
#endif
    virtual ~Class_00021CA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000226D0 is data (vptr = label - 8 + 8) */
class Class_000226D0 {
public:
    Class_000226D0();
    virtual ~Class_000226D0();
    virtual void Print();       /* slot 2: prints the class name ("CFileSd") */
    void Init();

    Str_00011150 unk4;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022488 is data (vptr = label - 8 + 8) */
class Class_00022488 : public Class_000226D0 {
public:
    Class_00022488();
    virtual ~Class_00022488();
    void Init();
    void Close();
};
#endif

#ifdef __cplusplus
struct SuArrM {
    Str_00011150 *data;
    s32 count;
    s32 capacity;
};
struct SuStrEntry {
    s32 unk0;
    Str_00011150 str;
};
struct SuArrS {
    SuStrEntry *data;
    s32 count;
    s32 capacity;
};
#endif

#ifdef __cplusplus
struct SuCb12 {
    void (*fn)(void *, void *);
    void *a;
    void *b;
};
#endif

typedef struct SuLog {
    void *(*alloc)(u32 size);
    void *unk4;
    void *unk8;
    s32 (*printf)(const char *fmt, ...);
} SuLog;

typedef struct SuRdr {
    u8 unk0[0xC];
    char dir[0xE0];
    char name2[0x20];
    char file[0x10];
    s32 unk11C;
    s32 unk120;
    s32 size;
    s32 pos;
    s32 len;
    s32 chunk;
    s32 unk134;
    s32 count;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk13C;
    u8 fileStat[0x58]; /* SceIoStat of the file being copied */
    u8 dirStat[0x58]; /* SceIoStat of the source directory */
#endif
} SuRdr;

/* the topmenu_plugin's interface 1 (event notifications) */
typedef struct SuSysIf {
    void *unk0[6];
    void (*unk18)(s32 event);
} SuSysIf;

/* the system_plugin's interface 1 (page attach hooks) */
typedef struct SuViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} SuViewHooks;

struct Unk_Unk_Unk_func_00004A94_0_10_24 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_Unk_func_00001478_0_0 {
    u8 pad0[0x10];
    s32 (*unk10)(void *);
};

struct Unk_Unk_func_00004A94_0_10 {
    u8 pad0[0x24];
    struct Unk_Unk_Unk_func_00004A94_0_10_24 *unk24;
};

struct Unk_Unk_func_00010664_sp0_0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(void *);
};

struct Unk_func_000008C8_0 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x39];
    s8 unk4D;
    s8 unk4E;
    u8 pad4F[0x11];
    s8 unk60;
};

struct Unk_func_00000924_0 {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[0x4];
    s32 unk58;
};

struct Unk_func_00000A58_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00001478_0 {
    struct Unk_Unk_func_00001478_0_0 *unk0;
    u8 pad4[0x5C];
    u8 unk60;
};

struct Unk_func_0000206C_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00004048_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad20[0xC];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s8 unk38;
};

struct Unk_func_000040AC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x1C];
    s32 unk34;
    s8 unk38;
};

struct Unk_func_000041D4_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0000463C_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x28];
    s32 unk34;
};

struct Unk_func_00004A94_0 {
    u8 pad0[0x10];
    struct Unk_Unk_func_00004A94_0_10 *unk10;
};

struct Unk_func_00005CE4_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s8 unk1C;
};

struct Unk_func_00005D20_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s8 unk1C;
};

struct Unk_func_00006D50_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_0000763C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00008D14_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_00008D14_1 {
    u8 pad0[0x4];
    paf::View *unk4;
    u8 pad8[0x14];
    void * unk1C;
};

struct Unk_func_00009978_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0000ABBC_0 {
    u8 pad0[0xA34];
    s32 unkA34;
    s32 unkA38;
    s32 unkA3C;
};

struct Unk_func_0000AC3C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000ACE0_0 {
    u8 pad0[0xA3C];
    s32 unkA3C;
};

struct Unk_func_0000AD20_0 {
    u8 pad0[0xA3C];
    s32 unkA3C;
};

struct Unk_func_0000AE00_0 {
    u8 pad0[0xA3C];
    s32 unkA3C;
};

struct Unk_func_0000AF00_0 {
    u8 pad0[0xA3C];
    s32 unkA3C;
};

struct Unk_func_0000C304_0 {
    u8 pad0[0x4C];
    s32 unk4C;
    s32 unk50;
};

struct Unk_func_0000C50C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000CD88_0 {
    u8 pad0[0x4];
    u32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0000CDBC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
};

struct Unk_func_0000CDEC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
};

struct Unk_func_0000CE94_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0000DDAC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000DEF4_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000E768_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0000E7B0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000E83C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000E88C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000E9F4_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_0000E9F4_var_v0 *unk4;
};

struct Unk_func_0000E9F4_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_0000EA4C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0000EA4C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_0000ED50_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000ED50_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0000F290_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000F364_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_0000F38C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000F398_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000F3A8_0 {
    u8 pad0[0x8];
    u8 unk8;
    u8 pad9[0x7];
    s32 unk10;
};

struct Unk_func_0000F50C_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0000FB84_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00010184_0 {
    u8 pad0[0xC];
    s32 unkC;
    vsh::MessageDialog *unk10;
};

struct Unk_func_00010664_sp0 {
    struct Unk_Unk_func_00010664_sp0_0 *unk0;
    s32 unk4;
};

struct Unk_func_00011180_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00011AA0_0 {
    u8 pad0[0xA20];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};

struct Unk_func_00011C4C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00011C54_0 {
    M2C_UNK *unk0;
    u8 pad4[0x18];
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
};

struct Unk_func_00011CAC_0 {
    M2C_UNK *unk0;
    u8 pad4[0x18];
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
};

struct Unk_func_00011F54_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00012764_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00012D8C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00013048_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00013048_var_v0 *unk4;
};

struct Unk_func_00013048_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000130A0_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000130A0_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000132BC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000132BC_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_0001346C_0 {
    u8 pad0[0x4];
    paf::View *unk4;
};

struct Unk_func_000134AC_0 {
    u8 pad0[0x4];
    paf::View *unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_000134AC_temp_s1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000134FC_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00013540_0 {
    u8 pad0[0x34];
    s8 unk34;
};

struct Unk_func_000135C4_0 {
    u8 pad0[0x34];
    s8 unk34;
};

struct Unk_func_000135FC_0 {
    u8 pad0[0x34];
    u8 unk34;
};

struct Unk_func_00013708_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00013710_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00013718_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00013720_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00013728_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00013730_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00013738_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00013764_0 {
    u8 pad0[0x4];
    paf::View *unk4;
};

struct Unk_func_00013780_0 {
    u8 pad0[0x4];
    paf::View *unk4;
};

struct Unk_func_0001379C_0 {
    u8 pad0[0x4];
    paf::View *unk4;
};

struct Unk_func_00013C24_0 {
    u8 pad0[0x4C];
    u8 unk4C;
};

struct Unk_func_00013C24_1 {
    u8 pad0[0xA30];
    u8 unkA30;
};

struct Unk_func_00013C98_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00013D78_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00016C4C_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00016ED4_0 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_func_00018D40_0 {
    u8 pad0[0x4];
    paf::View *unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_00018F94_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00018FA4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001906C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_vt_func_00010664_arg1 {
    u8 pad0[0xAC];
    M2C_UNK (*unkAC)(void **, s32 *, s32);
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0000DDFC {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* the three array members of Class_00022550 (template instances; real classes unknown). Each has its own
   allocator type: their default-argument temporaries get separate stack slots */
class VAlloc_0000E7B0 {
public:
    ~VAlloc_0000E7B0() {}
};
class VAlloc_0000E83C {
public:
    ~VAlloc_0000E83C() {}
};
class VAlloc_0000E88C {
public:
    ~VAlloc_0000E88C() {}
};
class Arr_0000E7B0 {
public:
    Arr_0000E7B0(const VAlloc_0000E7B0 &a = VAlloc_0000E7B0());
    ~Arr_0000E7B0();
    void Clear();
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc_0000E7B0 alloc;
};
class Arr_0000E83C {
public:
    Arr_0000E83C(const VAlloc_0000E83C &a = VAlloc_0000E83C());
    ~Arr_0000E83C();
    void Clear();
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc_0000E83C alloc;
};
class Arr_0000E88C {
public:
    Arr_0000E88C(const VAlloc_0000E88C &a = VAlloc_0000E88C());
    ~Arr_0000E88C();
    void Clear();
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc_0000E88C alloc;
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00011180 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_00011180(const VAlloc &a = VAlloc());
    void Clear();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022550 is data (vptr = label - 8 + 8) */
class Class_00022550 {
public:
    Class_00022550(s32 arg1);
    virtual ~Class_00022550();
    s32 unk4;
    Arr_0000E7B0 unk8;
    Arr_0000E83C unk18;
    Arr_0000E88C unk28;
    s32 unk38;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000226B8 is data (vptr = label - 8 + 8) */
class Class_000226B8 {
public:
    Class_000226B8();
    virtual ~Class_000226B8();

    Arr_00011180 unk4;
#if FW_VERSION < 201
    s32 unk10;
#endif
};
#endif

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */

#endif

#ifdef __cplusplus
/* a growable array of VStr (vector-like), real name unknown */
class VStrArray {
public:
    VStr *data;
    s32 count;
    s32 capacity;
    bool empty() const { return count == 0; }
    VStrArray(const VAlloc &a = VAlloc());
    void Reserve(s32 n);
    void ReserveAtLeast(s32 n);
    void PushBack(const VStr &s);
};
#endif

#ifdef __cplusplus
struct Ent16 { long id; VStr s; };
struct EntArr { Ent16 *data; s32 count; s32 capacity; };
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022B58 is data (vptr = label - 8 + 8) */
class Class_00022B58 {
public:
    Class_00022B58(s32 n);
    virtual ~Class_00022B58();
    paf::View *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    paf::PhScene *unk1C;
    VStrArray unk20;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00022738 is data (vptr = label - 8 + 8) */
class Class_00022738 : public Class_00022B58 {
public:
    Class_00022738(s32 n);
    virtual ~Class_00022738();
    u8 pad2C[0x4];
    s32 unk30;
    s8 unk34;
};
#endif

typedef float f32;

extern "C" {
}

typedef void (*func_ptr)(void);

typedef struct SuElem20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} SuElem20;

/* a 0x34-byte entry of the SuTable10 list (real type unknown) */
/* a table with its entry count at 8 and entries at 0x10 (real type unknown) */
typedef struct SuTable10 {
    s32 unk0;
    u8 loaded;
    u8 ready;
    u8 pad06[2];
    s32 count;
#if FW_VERSION >= 150
    s32 unk150_0C;
#endif
    SuEntry34 *buf;
    SuEntry34 *items;
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 *used;       /* 0x18: one "used" flag per entry */
#endif
#ifdef __cplusplus
#if FW_VERSION == 100
    s32 Load(s32 x, s32 n0);
#else
    s32 Load(s32 first, s32 max, s32 (*isCanceled)(s32) = 0, s32 job = 0);
#endif
    s32 Method_8FEC(s32 n);
#endif
} SuTable10;

/* a circular list with a heap sentinel (0x1C-byte nodes; real type unknown) */
typedef struct SuListNode {
    struct SuListNode *next;
    struct SuListNode *prev;
    u8 data[0x14];
} SuListNode;
typedef struct SuList {
    SuListNode *head;
    s32 count;
} SuList;

#ifndef __cplusplus
typedef struct Arr_0000DDFC Arr_0000DDFC;
typedef struct Arr_0000E7B0 Arr_0000E7B0;
typedef struct Arr_0000E83C Arr_0000E83C;
typedef struct Arr_0000E88C Arr_0000E88C;
typedef struct Arr_00011180 Arr_00011180;
typedef struct Class_00020768 Class_00020768;
typedef struct Class_00020A08 Class_00020A08;
typedef struct Class_00020CB8 Class_00020CB8;
typedef struct Class_00021038 Class_00021038;
typedef struct Class_000212C0 Class_000212C0;
typedef struct Class_000212C0_2 Class_000212C0_2;
typedef struct Class_00021340 Class_00021340;
typedef struct Class_00021340_2 Class_00021340_2;
typedef struct Class_00021950 Class_00021950;
typedef struct Class_00021CA0 Class_00021CA0;
typedef struct Class_00021CA0_2 Class_00021CA0_2;
typedef struct Class_00021CA0_3 Class_00021CA0_3;
typedef struct Class_00021DA8 Class_00021DA8;
typedef struct Class_00021DC0 Class_00021DC0;
typedef struct Class_00021DD0 Class_00021DD0;
typedef struct Class_00021E38 Class_00021E38;
typedef struct Class_00022070 Class_00022070;
typedef struct Class_00022070_b2 Class_00022070_b2;
typedef struct Class_00022488 Class_00022488;
typedef struct Class_000224C8 Class_000224C8;
typedef struct Class_000224F0 Class_000224F0;
typedef struct Class_000224F8 Class_000224F8;
typedef struct Class_00022508 Class_00022508;
typedef struct Class_00022518 Class_00022518;
typedef struct Class_00022550 Class_00022550;
typedef struct Class_00022560 Class_00022560;
typedef struct Class_00022578 Class_00022578;
typedef struct Class_00022578V Class_00022578V;
typedef struct Class_000226A0 Class_000226A0;
typedef struct Class_000226B8 Class_000226B8;
typedef struct Class_000226B8_v271 Class_000226B8_v271;
typedef struct Class_000226D0 Class_000226D0;
typedef struct Class_00022738 Class_00022738;
typedef struct Class_00022778 Class_00022778;
typedef struct Class_000227B8 Class_000227B8;
typedef struct Class_000227B8Ex Class_000227B8Ex;
typedef struct Class_000227B8_2 Class_000227B8_2;
typedef struct Class_000227B8_3 Class_000227B8_3;
typedef struct Class_00022B58 Class_00022B58;
typedef struct Class_00022B58_2 Class_00022B58_2;
typedef struct Class_00023078 Class_00023078;
typedef struct DateTime DateTime;
typedef struct FixedAlloc FixedAlloc;
typedef struct MiconPointee MiconPointee;
typedef struct Mp_00005B94 Mp_00005B94;
typedef struct Mp_00005BC4 Mp_00005BC4;
typedef struct PafMutex PafMutex;
typedef struct PhInfoList PhInfoList;
typedef struct PhMenuList PhMenuList;
typedef struct Rc_00011718 Rc_00011718;
typedef struct Str_000020C4 Str_000020C4;
typedef struct Str_00011150 Str_00011150;
typedef struct SuObj SuObj;
typedef struct UnkPolyObj UnkPolyObj;
typedef struct VAlloc VAlloc;
typedef struct VAlloc_0000E7B0 VAlloc_0000E7B0;
typedef struct VAlloc_0000E83C VAlloc_0000E83C;
typedef struct VAlloc_0000E88C VAlloc_0000E88C;
typedef struct VList VList;
typedef struct VStr VStr;
typedef struct VStrArray VStrArray;
typedef struct VWStr VWStr;
struct Arr_0000DDFC {
    void *vptr;
};
struct Arr_0000E7B0 {
    void *vptr;
};
struct Arr_0000E83C {
    void *vptr;
};
struct Arr_0000E88C {
    void *vptr;
};
struct Arr_00011180 {
    void *vptr;
};
struct Class_00020768 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    SuObj *unk14;
    SuObj *unk18;
    SuObj *unk1C;
    SuObj *unk20;
    SuObj *unk24;
    SuObj *unk28;
    SuObj *unk2C;
    SuObj *unk30;
    u8 pad34[0x1C];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    u8 pad53[0x1];
    s32 unk54;
    void *unk58;
};
struct Class_00020A08 {
    void *vptr;
};
struct Class_00020CB8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    u8 pad18[0x38];
    Class_00022560 *unk50;
    u8 pad54[0x4];
    Class_00021DA8 *unk58;
};
struct Class_00021038 {
    void *vptr;
    u8 unk4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[0x2];
    u8 unk24[0xC];
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_000212C0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x4];
    UnkPolyObj *unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};
struct Class_000212C0_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
    s32 unk28;
};
struct Class_00021340 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    SuObj *unk14;
    SuObj *unk18;
    SuObj *unk1C;
    SuObj *unk20;
    SuObj *unk24;
    SuObj *unk28;
    SuObj *unk2C;
    SuObj *unk30;
    u8 pad34[0x1C];
    u8 unk50;
    u8 unk51;
    u8 unk52;
};
struct Class_00021340_2 {
    void *vptr;
};
struct Class_00021950 {
    void *vptr;
};
struct Class_00021CA0 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    SuObj *unk14;
    SuObj *unk18;
    SuObj *unk1C;
    SuObj *unk20;
    SuObj *unk24;
    SuObj *unk28;
    SuObj *unk2C;
    SuObj *unk30;
    u8 pad34[0x1C];
    u8 unk50;
    u8 unk51;
    u8 unk52;
};
struct Class_00021CA0_2 {
    void *vptr;
};
struct Class_00021CA0_3 {
    void *vptr;
};
struct Class_00021DA8 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00021DC0 {
    void *vptr;
};
struct Class_00021DD0 {
    void *vptr;
};
struct Class_00021E38 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x10];
    s32 unk18;
    s8 unk1C;
};
struct Class_00022070 {
    void *vptr;
    u8 unk4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[0x2];
    u8 unk24[0xC];
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct Class_00022070_b2 {
    void *vptr;
};
struct Class_00022488 {
    void *vptr;
};
struct Class_000224C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000224F0 {
    void *vptr;
};
struct Class_000224F8 {
    void *vptr;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00022508 {
    void *vptr;
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[0x2];
    s32 unk20;
    s32 unk24;
    u8 unk28;
    u8 unk29;
};
struct Class_00022518 {
    void *vptr;
};
struct Class_00022550 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x30];
    s32 unk38;
};
struct Class_00022560 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_00022578 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00022578V {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000226A0 {
    void *vptr;
    s32 unk4;
};
struct Class_000226B8 {
    void *vptr;
};
struct Class_000226B8_v271 {
    void *vptr;
};
struct Class_000226D0 {
    void *vptr;
};
struct Class_00022738 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
    s8 unk34;
};
struct Class_00022778 {
    void *vptr;
};
struct Class_000227B8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};
struct Class_000227B8Ex {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    u8 pad18[0x24];
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
};
struct Class_000227B8_2 {
    void *vptr;
};
struct Class_000227B8_3 {
    void *vptr;
};
struct Class_00022B58 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_00022B58_2 {
    void *vptr;
};
struct Class_00023078 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct DateTime {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct MiconPointee {
    void *vptr;
};
struct Mp_00005B94 {
    void *vptr;
};
struct Mp_00005BC4 {
    void *vptr;
};
struct PafMutex {
    void *vptr;
};
struct PhInfoList {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
};
struct Rc_00011718 {
    void *vptr;
};
struct Str_000020C4 {
    void *vptr;
};
struct Str_00011150 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct SuObj {
    void *vptr;
};
struct UnkPolyObj {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VAlloc_0000E7B0 {
    void *vptr;
};
struct VAlloc_0000E83C {
    void *vptr;
};
struct VAlloc_0000E88C {
    void *vptr;
};
struct VList {
    void *vptr;
};
struct VStr {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VStrArray {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern const char D_00020738[];  /* "page_listdata" */
extern char D_00020748;  /* "savedata_plugin" */
extern M2C_UNK D_00020768;
extern const char D_000207C4[];  /* "JobSetDirNames" */
extern const char D_000207D4[];  /* "======= %s, %d\n" */
#if FW_VERSION < 201
extern s32 D_00020A08;
#endif
extern const char D_00020A4C[];  /* "page_listdata" */
extern M2C_UNK D_00020CA0;
extern M2C_UNK D_00020CB8;
extern SuEntry34 D_00020FF4; /* the empty entry */
extern M2C_UNK D_00021038;
extern const char D_000210EC[];
extern const char D_000210FC[];
extern const char D_00021110[];
extern const char D_00021124[];
extern const char D_00021138[];
extern const char D_0002114C[];
extern M2C_UNK D_00021204;
extern const char D_00021238[];
extern const char D_00021258[];
extern const char D_00021270[];
extern M2C_UNK D_000212C0;
extern M2C_UNK D_000212D8;
extern M2C_UNK D_00021364;
extern M2C_UNK D_000213E4;
extern const char D_000213EC[];
extern const char D_000213F8[];  /* "%s/%s/%s" */
extern char D_00021530[];  /* "%s/%s/%s" */
extern const char D_00021688[];  /* "pDirName != NULL" */
extern const char D_0002169C[];  /* "libsavedata_util.c" */
extern func_ptr D_00021734[];
extern M2C_UNK D_0002197C;
#if FW_VERSION < 201
extern u8 D_00021AA8[];
#endif
#if FW_VERSION < 201
extern const paf::EventFunctionEntry D_00021AB8[];
#endif
extern char D_00021AE8[];  /* "topmenu_plugin" */
#if FW_VERSION < 201
extern char D_00021B5C[];  /* "page_context_menu" */
#endif
extern const char *D_00021C24[];  /* SFO key names */
extern const char *const D_00021C54[];  /* file names */
#if FW_VERSION < 201
extern paf::View *D_00021C9C;
#endif
#if FW_VERSION == 103 /* here the store does not order the loads after it */
extern bool D_00021CA4;
#else
extern s8 D_00021CA4;
#endif
extern s32 D_00021CA8;
extern s32 D_00021CB0;
extern s32 D_00021CB8;
extern s32 D_00021CBC;
#if FW_VERSION < 201
extern s32 D_00021DC0;
#endif
extern M2C_UNK D_00021DD0;
#if FW_VERSION < 201
extern char D_00021DF0[];  /* L"%d" */
#endif
extern M2C_UNK D_00021E38;
extern M2C_UNK D_00021FAC;
extern M2C_UNK D_00022070;
extern M2C_UNK D_00022088;
extern M2C_UNK D_0002221C;
extern M2C_UNK D_00020DB4;
extern M2C_UNK D_00022378_v150;
extern s8 D_000221AC;
extern s32 D_00022270;
#if FW_VERSION < 201
extern char D_00022348[];  /* L"%d" */
#endif
extern s32 D_00022378;
extern M2C_UNK D_00022488;
extern M2C_UNK D_000224C8;
extern s32 D_000224F8;
extern s32 D_00022508;
extern M2C_UNK D_00022518;
extern s32 D_00022560;
extern s32 D_00022578;
extern const u16 D_0002258C[];
extern M2C_UNK D_000226A0;
extern M2C_UNK D_000226B8;
extern M2C_UNK D_000226D0;
extern M2C_UNK D_000226D8;
extern M2C_UNK D_00022718;
extern M2C_UNK D_00022738;
extern M2C_UNK D_000227E0;
extern const char D_000227EC[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_00022838[];  /* "libsavedata.c" */
extern const char D_0002287C[];  /* "pDirName != NULL" */
extern const char D_000228C8[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_000228D4[];  /* "%s/%s" */
extern const char D_000228DC[];  /* "%s" */
extern M2C_UNK D_00022908;
extern char D_00022914[];  /* "PARAM.SFO" */
extern M2C_UNK D_00022B18;
extern M2C_UNK D_00022B20_v271;
extern M2C_UNK D_00022B58;
extern const char D_00022BA8[]; /* "\0PSF" */
extern const char D_00022BB0[]; /* default SFO magic */
extern const char D_00022BD8[]; /* "\0PSF" block magic */
extern M2C_UNK D_00022E0C;
extern SuPageCtx *D_00022EE0;
extern s32 D_00022EF0;
extern SuLog D_00022F0C;
extern void *(*D_00022F10)(u32 align, u32 size);
extern void (*D_00022F14)(s32);
extern M2C_UNK D_00022F1C;
extern struct D_00023028_s D_00023028;
extern M2C_UNK D_00023078;
extern M2C_UNK D_00023634;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
s32 func_000010A0(s32 job);
extern M2C_UNK func_000011A8;
#if FW_VERSION < 201
void func_00001F34(struct Sd1F34 *obj, u32 *);
#endif
extern s32 func_00004A40;
extern M2C_UNK func_00004AC4;
extern s32 func_000051A0;
#if FW_VERSION < 201
void func_000077F8(SuPageCtx *arg0);
#else
extern M2C_UNK func_000077F8;
#endif
void func_00007C24(s32 cancel, SuPageCtx *ctx);
extern M2C_UNK func_00008F6C;
extern s32 func_0000C728;
extern M2C_UNK func_0000E2F8;
extern M2C_UNK func_0000E34C;
#ifdef __cplusplus
extern "C" void func_0000E950(s32 answer, struct SuPageCtx *ctx);
#else
extern M2C_UNK func_0000E950;
#endif
extern M2C_UNK xp_D_0001FD24;
extern const char xp_D_0001FDAC[];
extern const char xp_D_0001FDB8[];  /* "%s/%s/%s" */
extern char xp_D_0001FEF0[];  /* "%s/%s/%s" */
extern const char xp_D_0002005C[];  /* "libsavedata_util.c" */
extern const char *xp_D_00020530[];  /* SFO key names */
extern const char *const xp_D_00020560[];  /* file names */
extern const u16 xp_D_00025174[];
extern M2C_UNK xp_D_00025370;
extern const char xp_D_0002537C[];  /* "ms0:/PSP/SAVEDATA" */
extern const char xp_D_000253C8[];  /* "libsavedata.c" */
extern const char xp_D_0002540C[];  /* "pDirName != NULL" */
extern const char xp_D_00025458[];  /* "ms0:/PSP/SAVEDATA" */
extern const char xp_D_00025464[];  /* "%s/%s" */
extern const char xp_D_0002546C[];  /* "%s" */
extern M2C_UNK xp_D_00025498;
extern const char xp_D_000254A4[];  /* "PARAM.SFO" */
extern const char xp_D_000254C4[];  /* "pDirName != NULL" */

#if FW_VERSION < 201
M2C_UNK D_00020CD0();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020CE0();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020CEC();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020EEC();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020EFC();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020F08();
#endif
#if FW_VERSION < 201
M2C_UNK D_00020FE8();
#endif
#if FW_VERSION < 201
M2C_UNK Heap_Free(s32, M2C_UNK, s32);
#endif
M2C_UNK Job_Cancel(M2C_UNK, s32);
s32 Job_Start(M2C_UNK, M2C_UNK *, void *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 Job_isCanceled(s32);
#if FW_VERSION < 201
#endif
#if FW_VERSION < 201
#endif
#if FW_VERSION < 201
#endif
#if FW_VERSION < 201
#endif
M2C_UNK func_00000000(...);
void func_0000015C_v100(void);
void func_0000015C_v150(void);
void func_0000015C_v152(void);
void func_0000015C_v201(void);
void func_0000015C_v250(void);
void func_0000015C_v260(void);
void func_00000164(void);
u8 func_00000170(void);
#ifdef __cplusplus
void func_000001D0(paf::View *view);
#endif
void func_000002A0(void);
void func_0000030C(void);
#ifdef __cplusplus
void func_00000348(paf::Module *arg0);
#else
void func_00000348(s32 arg0);
#endif
void func_0000036C(M2C_UNK **arg0);
void func_000003A8(M2C_UNK **arg0);
#if FW_VERSION < 201
s32 func_00000764(SpPageFlags *arg0);
#endif
s32 func_00000778(SpPageFlags *arg0);
void func_000007B4(void *arg0);
s32 func_000008C8(struct Unk_func_000008C8_0 *arg0);
void func_00000924(struct Unk_func_00000924_0 *arg0);
void func_00000940(void);
s32 func_0000094C(SpPage1C_271 *arg0);
s32 func_00000960(void *);
#if FW_VERSION == 100
s32 func_000009C8(s32, s32, s32);
#elif FW_VERSION == 102
s32 func_000009C8(s32 a, s32 b, s32 c);
#elif FW_VERSION >= 103 && FW_VERSION < 201
void func_000009C8(s32 a, SuEventArg *ev);
#else
s32 func_000009C8(s32, s32);
#endif
s32 func_00000A58(struct Unk_func_00000A58_0 *arg0);
#if FW_VERSION < 201
void func_00000A60(s32 arg0);
#endif
s32 func_00000B00(s32, s32);
void func_00000B18(SuPageCtx *, s32);
M2C_UNK func_00000D10(void *, M2C_UNK);
void func_00000DBC(SuPageCtx *arg0);
void func_00000E40(SpPageFlags *arg0);
void func_00000F20(struct SuPageCtx *);
s32 func_00001124(SuStateObj *arg0, s32 job);
s32 func_00001340(SuPageCtx *arg0, s32 arg1);
s32 func_00001478(struct Unk_func_00001478_0 *arg0, s32 arg1);
s32 func_00001964(s32, s32);
void func_00001A74(void);
void func_00001DE4(s32 arg0, SuEventArg *arg1);
#if FW_VERSION < 201
void func_00001E10(u8 ok);
#else
s32 func_00001E10(s32);
#endif
void func_00001E88(void);
void func_00001E90(s32 arg0, SuStateObj *arg1);
void func_00001ED0(struct SuPageCtx *ctx, s32 arg1);
void func_00001F58(s32 arg0, SuEventArg *arg1);
void func_0000206C(s32 arg0, struct Unk_func_0000206C_1 *arg1);
s32 func_000020C4(s32);
M2C_UNK func_00002144(...);
void func_000022C8(s32 arg0);
M2C_UNK func_0000231C(void *, M2C_UNK);
void func_000025D8(s32 arg0);
void func_00002600(s32 arg0, SuEventArg *arg1);
#if FW_VERSION < 201
void func_0000273C(SuPageCtx *);
#else
s32 func_0000273C(SuPageCtx *);
#endif
void func_0000283C(SuPageCtx *, s32);
void func_000028C8(paf::PhWidget *w);
void func_00002BD8(s32 arg0);
#ifdef __cplusplus
void func_00002C00(s32 arg0, paf::PhEvent *arg1);
#endif
void func_00002D74(s32);
void func_00002F7C(s32 arg0, s32 arg1);
s32 func_00003214(SuStateObj *arg0);
void func_00003234(SuStateObj *arg0, s32 arg1);
void func_0000328C(Class_00022578 *arg0, s32 arg1, s32 arg2);
void func_00003AA0(s32 arg0, s32 arg1);
void func_00003B18(s32 arg0, s32 arg1);
#if FW_VERSION < 201
void func_00003CE8(void *arg0);
#endif
M2C_UNK func_00003D14(s32, M2C_UNK);
#if FW_VERSION < 201
void func_00003D40(s32 **arg0);
#endif
#if FW_VERSION < 201
void func_00003DA0(void *arg0);
#endif
#if FW_VERSION < 201
void func_00003DF8(s32 **arg0);
#endif
#if FW_VERSION < 201
void func_00003E58(s32 **arg0);
#endif
void func_00003E68(M2C_UNK **arg0);
void func_00003E90(s32 arg0, s32 arg1);
void func_00003EC0(s32 arg0, s32 arg1);
void func_00003EF0(M2C_UNK **arg0);
void func_00003F18(M2C_UNK **arg0);
void func_00003F40(M2C_UNK **arg0);
void func_00004048(struct Unk_func_00004048_0 *arg0);
void func_000040AC(struct Unk_func_000040AC_0 *arg0);
void func_000040D0(SuStateObj *);
void func_000041D4(struct Unk_func_000041D4_0 * arg0, paf::PhWidget *arg1);
void func_00004598(SuStateObj *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000045E8(s32, s32, s32);
void func_0000463C(struct Unk_func_0000463C_0 *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3);
void func_00004678(SuStateObj *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_0000468C(M2C_UNK, s32, M2C_UNK);
void func_00004950(SuPageCtx *arg0);
void func_00004980(SuPageCtx *arg0);
struct Ctx49E4;
void func_000049E4(paf::PhWidget *page, struct Ctx49E4 *arg0, s32 a2);
void func_00004A10(void *arg0);
void func_00004A94(struct Unk_func_00004A94_0 *arg0);
void func_00004C98(paf::PhWidget *w, void *arg);
void func_00004CE0(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *arg);
void func_00004D70(paf::PhWidget *w, void *arg);
void func_00004DB8(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *arg);
void func_00005170(SuPageCtx *arg0);
void func_00005630(s32 *arg0, s32 *arg1);
void func_000056EC(M2C_UNK **arg0);
void func_0000574C(M2C_UNK **arg0);
void func_00005774(M2C_UNK **arg0);
void func_00005A24(s32 *arg0, s32 arg1);
void func_00005A44(s32 *arg0, s32 arg1);
extern "C" M2C_UNK func_00005A64(void *a0, paf::Surface *p);
void func_00005AA8(SuStateObj *arg0);
M2C_UNK func_00005ADC(void *, Mp_00005B94 *p);
struct M67A;
void func_00005AEC(struct M67A *a, s32 n);
M2C_UNK func_00005B38(void *, Mp_00005BC4 *p);
M2C_UNK func_00005B94(...);
void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2);
M2C_UNK func_00005BC4(...);
void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2);
void func_00005CBC(M2C_UNK **arg0);
void func_00005CE4(struct Unk_func_00005CE4_0 *arg0, s32 arg1);
void func_00005D20(struct Unk_func_00005D20_0 *arg0, s32 arg1);
void func_00005D5C(M2C_UNK **arg0);
void func_00005D84(M2C_UNK **arg0);
void func_00005DAC(M2C_UNK **arg0);
void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_00005E68(SuJobCtx *, s32);
void func_00005EF8(Class_00020CB8 *arg0);
void func_00005FCC(SuListPage *arg0, paf::PhWidget *w);
void func_00006048(SuListPage *arg0);
void func_000060B4(paf::PhWidget *w, s32, s32, SuListPage *ctx);
void func_000061E0(SpPageFlags *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#if FW_VERSION < 201
void func_0000625C(s32 arg0, s32 arg1, SuPageCtx *arg2);
#endif
#if FW_VERSION < 201
void func_000062B8(void *arg0, void *arg1, SuPageCtx *arg2);
#else
void func_000062B8(void);
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00006504(SuPageCtx *obj);
#else
void func_00006504(SuPageCtx *arg0);
#endif
void func_000065FC(s32 arg0);
s32 func_00006608(void);
void func_000068E0(paf::PhHandler *arg0);
void func_00006920(M2C_UNK **arg0);
void func_00006950(M2C_UNK **arg0);
void func_00006978(M2C_UNK **arg0);
void func_000069A0(M2C_UNK **arg0);
void func_00006B04(void);
void func_00006B0C(void);
void func_00006CD8(SuStateObj *arg0, s32 arg1, s32 arg2);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006CF8(paf::PhWidget *w, s32 a1, SuPageCtx *ctx);
#else
s32 func_00006CF8(s32, s32, s32);
#endif
void func_00006D50(struct Unk_func_00006D50_0 *arg0, M2C_UNK arg1);
s32 func_00006D54(s32, s32);
M2C_UNK func_00006DCC(s32, M2C_UNK);
void func_00006FF0(M2C_UNK **arg0);
s32 func_0000703C(s32, s32);
void func_00007114(SuPageCtx *arg0);
void func_000072F4(void);
s32 func_000072FC(s32, s32, s32);
void func_0000763C(struct Unk_func_0000763C_0 *arg0);
void func_0000767C(s32 arg0);
s32 func_00007688(void);
void func_00007798(s32 arg0, SuStateObj *arg1);
#if FW_VERSION < 201
void func_00007900(s32 arg0, SuPageCtx *arg1);
#endif
#ifdef __cplusplus
void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1);
#else
void func_00007984(void *arg0, SuPageCtx *arg1);
#endif
void func_000081E4(SuPageCtx *arg0, s32 arg1);
void func_00008448(void *arg0);
void func_00008494(SuPageCtx *arg0);
void func_000086E8(void);
void func_00008770(void *arg0);
void func_0000878C(void *arg0);
#if FW_VERSION < 201
void func_00008804(void *arg0, void *arg1, SuPageCtx *arg2);
#else
void func_00008804(void);
#endif
void func_00008C2C(void *arg0, void *arg1);
void func_00008D14(struct Unk_func_00008D14_0 *arg0, struct Unk_func_00008D14_1 *arg1);
#if FW_VERSION < 201
s32 func_00008DC4(SuWidget *, SuPageCtx *);
s32 func_00008E98(SuWidget *, SuPageCtx *);
#else
s32 func_00008DC4(s32, s32);
s32 func_00008E98(s32, s32);
#endif
void func_00009438(void * arg0, SuPageCtx *arg1);
void func_00009478(M2C_UNK **arg0);
M2C_UNK func_0000947C(void *, M2C_UNK);
void func_000094B0(M2C_UNK **arg0);
void func_000094E8(M2C_UNK **arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009528(paf::PhWidget *w, s32 a1, SuPageCtx *ctx);
#else
s32 func_00009528(s32, s32, s32);
#endif
s32 func_00009574(SdSaveParam *a0);
s32 func_000095E4(SuStateObj *arg0);
s32 func_00009680(SdSaveParam *arg0);
s32 func_000096D8(SdSaveParam *arg0);
void func_0000978C(void *arg0, s32 *arg1, s32 *arg2);
s32 func_00009804(SdSaveEntry *arg0);
s32 func_000098B8(SdSaveParam *arg0);
#if FW_VERSION < 201
void func_000098E8(void);
#endif
void func_0000992C(struct Unk_func_0000763C_0 *arg0);
void func_00009978(struct Unk_func_00009978_0 *arg0);
void func_000099B0(SuPageCtx *arg0);
void func_000099C8(M2C_UNK **arg0);
void func_00009A08(SuPageCtx *arg0);
#if FW_VERSION < 201
s32 func_00009A10(u8 *arg0, paf::PhWidget *arg1, s32);
#endif
void func_00009A60(SuPageCtx *arg0);
void func_00009AB8(SuPageCtx *arg0);
s32 func_00009B04(SuStateObj *arg0, u32 arg1);
#if FW_VERSION < 201
void func_00009B10(SuPageCtx *arg0);
#else
M2C_UNK func_00009B10(SuPageCtx *);
#endif
void func_00009B68(void);
void func_00009B84(void);
void func_00009BA0(SuPageCtx *arg0);
void func_00009BF8(void *arg0);
void func_00009C14(void *arg0);
s32 func_00009C20(SuStateObj *arg0);
M2C_UNK func_00009C30(...);
void func_00009C38(void);
void func_00009C84(paf::PhWidget *w, paf::PhEvent *e, struct Ctx_9C84 *ctx);
#if FW_VERSION < 201
void func_00009CC8(s32 arg0, s32 arg1, SuPageCtx *arg2);
#endif
void func_00009D44(void);
s32 func_00009D4C(s32, s32, s32);
#if FW_VERSION < 201
void func_00009DE8(s32 **arg0);
#endif
void func_00009E10(M2C_UNK **arg0);
#if FW_VERSION < 201
void func_00009E30(SuPageCtx *, u8);
#else
s32 func_00009E30(s32, s32);
#endif
void func_00009E38(M2C_UNK **arg0);
s32 func_00009EC0(s32);
s32 func_00009F20(s32 arg0, SuStateObj *arg1, s32 arg2);
#if FW_VERSION < 201
#if FW_VERSION != 102
#if FW_VERSION != 103
#if FW_VERSION != 150
#if FW_VERSION != 152
s32 func_00009F38(SuEntryTable *arg0);
#endif
#endif
#endif
#endif
#else
s32 func_00009F38(s32 a0, s32 arg1);
#endif
s32 func_00009FAC(SuStateObj *arg0);
s32 func_00009FB4(SuEntryTable *arg0, s32 arg1);
void func_00009FF4(SuEntryTable *t, s32 idx);
s32 func_0000A088(s32 a, s32 b);
s32 func_0000A168(SuStateObj *arg0, s32 idx, s32 n);
#if FW_VERSION < 201
s32 func_0000A408(SuStateObj *arg0, s32 arg1);
#endif
s32 func_0000A5F0(SdSaveParam *arg0);
s32 func_0000A708(SuEntryTable *arg0, s32 arg1);
void func_0000A798(SuStateObj *arg0);
s32 func_0000A7C8(SpPage1C_271 *arg0);
SuEntry34 *func_0000A958(SuTable10 *t, s32 i);
s32 func_0000A988(SuEntryTable *o, s32 i);
s32 func_0000AA28(s32 arg0);
void func_0000AA2C(M2C_UNK **arg0);
s32 func_0000AA48(s32 a, s32 b);
s32 func_0000AA84(s32 arg0);
s32 func_0000AAA4(s32 a, s32 b);
void func_0000AB0C(M2C_UNK **arg0);
void func_0000AB44(M2C_UNK **arg0);
void func_0000AB78(M2C_UNK **arg0);
void func_0000AB7C(M2C_UNK **arg0);
s32 func_0000ABAC(struct SaveDirEntry *arr, s32 b, const char *name);
void func_0000ABBC(SdSaveParam *arg0);
s32 func_0000ABCC(SdSaveEntry *arg0);
s32 func_0000AC3C(struct Unk_func_0000AC3C_0 *arg0, s32 arg1);
s32 func_0000ACE0(struct Unk_func_0000ACE0_0 *arg0);
s32 func_0000AD20(struct Unk_func_0000AD20_0 *arg0, s32 arg1);
void func_0000AD30(M2C_UNK **arg0);
void func_0000AE00(struct Unk_func_0000AE00_0 *arg0);
s32 func_0000AF00(struct Unk_func_0000AF00_0 *arg0);
void func_0000B090(SuJobCtx *arg0, paf::PhWidget *arg1);
s32 func_0000B0FC(SuStateObj *arg0, s32 arg1);
void func_0000B22C(void *arg0, s32 arg1, s32 arg2);
void func_0000B258(SuStateObj *arg0, s32 arg1);
s32 func_0000B34C(s32);
void func_0000B37C(SuVec *arg0);
M2C_UNK func_0000B420(s32);
s32 func_0000B50C(void *arg0, s32 arg1);
void func_0000B518(SuStateObj *arg0);
void func_0000B55C(SuVec *obj, const s32 *v);
s32 func_0000B58C(SpSaveA40 *arg0, s32 arg1);
s32 func_0000B5E4(s32, s32, s32, s32, s32);
s32 func_0000B74C(SpSaveA40 *arg0);
s32 func_0000B75C(s32, s32);
void func_0000B914(SuJobCtx *arg0);
void func_0000B944(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_0000B95C(void);
void func_0000B964(void);
void func_0000B9AC(M2C_UNK **arg0);
void func_0000B9BC(s32 arg0);
#if FW_VERSION == 100
s32 func_0000B9D8(struct SdMgrE554 *mgr, s32 job);
#else
s32 func_0000B9D8(void);
#endif
s32 func_0000BB94(s32);
s32 func_0000BC04(SuStateObj *arg0);
void func_0000BC60(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000BDF0(SuJobCtx *o, void (*fn)(void *, void *), void *a, void *b);
s32 func_0000BF1C(s32, s32);
s32 func_0000BF70(s32, s32);
void func_0000BFA8(void);
void func_0000BFC8(void);
s32 func_0000C164(SuStateObj *arg0);
s32 func_0000C26C(s32);
M2C_UNK func_0000C2E4(s32);
s32 func_0000C304(struct Unk_func_0000C304_0 *arg0, s32 *arg1, s32 *arg2);
void ***func_0000C38C(void ***arg0, SuVec *arg1, void **arg2);
s32 func_0000C3A8(s32);
void func_0000C3F0(void);
void func_0000C3F4(SuStateObj *arg0);
void func_0000C3FC(s32 arg0);
s32 func_0000C420(void);
void func_0000C50C(struct Unk_func_0000C50C_0 *arg0, s32 arg1);
void func_0000C528(M2C_UNK **arg0);
void func_0000C538(M2C_UNK **arg0);
void func_0000C548(M2C_UNK **arg0);
#if FW_VERSION < 201
void func_0000C760(struct Vec12Ptr *a, s32);
#else
s32 func_0000C760(struct Vec12Ptr *a, s32);
#endif
void func_0000C844(void);
void func_0000C860(void);
void func_0000C87C(void);
#if FW_VERSION < 201
void func_0000C898(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *));
#else
void func_0000C898(s32 arg0);
#endif
void func_0000C900(struct Unk_func_000040AC_0 *arg0, s32 arg1);
void func_0000C9A4(SuStateObj *arg0, s32 arg1);
s32 func_0000CA04(SuStateObj *arg0, s32 arg1);
s32 func_0000CA2C(SuStateObj *arg0);
s32 func_0000CA34(s32);
s32 func_0000CA3C(SuStateObj *arg0);
s32 func_0000CA4C(SuFlagEntry *arg0, s32 arg1);
s32 func_0000CA78(SuStateObj *arg0);
s32 func_0000CAA4(SuStateObj *arg0, s32 * arg1, s32 * arg2);
void ***func_0000CB0C(void ***arg0, SuVec *arg1, void **arg2);
s32 func_0000CB18(SuStateObj *arg0);
void func_0000CB34(SuStateObj *arg0);
s32 func_0000CB48(s32);
s32 func_0000CB80(void);
s32 func_0000CB90_v150(void);
s32 func_0000CBB8(void);
void func_0000CCA4(void *arg0, s32 arg1);
s32 func_0000CD7C(SdPreviewLoader *o, s32 job);
s32 func_0000CD88(struct Unk_func_0000CD88_0 *arg0, u32 arg1);
void func_0000CDBC(struct Unk_func_0000CDBC_0 *arg0, s32 arg1);
void func_0000CDEC(struct Unk_func_0000CDEC_0 *arg0, s32 arg1);
void func_0000CE1C(M2C_UNK **arg0);
void func_0000CE2C(M2C_UNK **arg0);
void func_0000CE3C(M2C_UNK **arg0);
s32 func_0000CE64(SdSaveEntry *arg0);
s32 func_0000CE94(struct Unk_func_0000CE94_0 *arg0);
s32 func_0000CE9C(SdSaveParam *arg0);
void func_0000CFA0(s32 arg0);
void func_0000CFC4(paf::PhWidget *arg0, s32 arg1, s32 arg2, SdPreviewLoader *arg3);
void func_0000D14C(M2C_UNK **arg0);
void func_0000D174(M2C_UNK **arg0);
void func_0000D19C(s32 **arg0);
void func_0000D1C4(s32 **arg0);
s32 func_0000D1FC(s32);
void func_0000D214(SuEntryTable *arg0);
void func_0000D284(void *arg0, s32 arg1);
void func_0000D2C0(M2C_UNK **arg0);
void func_0000D2D0(M2C_UNK **arg0);
s32 func_0000D3D4(s32, s32, s32, s32, s32);
s32 func_0000D47C(SuStateObj *arg0, u32 arg1);
void ***func_0000D4E8(void ***arg0, SuVec *arg1, void **arg2);
s32 func_0000D588(const char *a, const char *b);
s32 func_0000D5E4(const char *a, const char *b);
s32 func_0000D630(const u16 *p, const u16 *q);
void func_0000D6C8(void);
s32 func_0000D718(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000D7B0(SpDlg103 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0000D7B8(M2C_UNK **arg0);
void func_0000D7C8(M2C_UNK **arg0);
void func_0000D7F0(...);
void func_0000D850(SpDlg103 *arg0);
s32 func_0000D8E8(s32 arg0);
void func_0000D924(M2C_UNK **arg0);
void func_0000D960(M2C_UNK **arg0);
void func_0000D9B0(SuStateObj *arg0, s32 arg1);
#if FW_VERSION < 201
void func_0000D9C8(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3);
#else
s32 func_0000D9C8(SuStateObj *s32,  s32,  s32,  s32);
#endif
M2C_UNK func_0000DA2C(s32);
void func_0000DC24(s32 arg0, s32 arg1, s32 *arg2);
void func_0000DD2C(s32 arg0, SuJobCtx *arg1);
void func_0000DDAC(struct Unk_func_0000DDAC_0 *arg0);
void func_0000DDBC(SuStateObj *arg0);
void func_0000DE50(SuVec *arr, const void *e);
void func_0000DEF4(struct Unk_func_0000DEF4_0 *arg0);
#if FW_VERSION < 201
void func_0000DF38(struct Vec20Full *obj, s32);
#else
s32 func_0000DF38(struct Vec20Full *obj, s32);
#endif
#if FW_VERSION < 201
void func_0000E180(paf::PhWidget *, SuPageCtx *, u8);
#else
s32 func_0000E180(s32, s32, s32);
#endif
void func_0000E274(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_0000E28C(void *o, s32 x);
void func_0000E2DC(s32 arg0);
void func_0000E500(void *arg0, s32 arg1);
void func_0000E6A0(paf::View *arg0, paf::PhWidget *arg1, s32 arg2);
void func_0000E768(struct Unk_func_0000E768_0 *arg0);
void func_0000E83C(SuVec *obj);
void func_0000E840(SuStateObj *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_0000E84C(s32);
void func_0000E8B8(paf::View *arg0, paf::PhWidget *arg1, s32 arg2);
void func_0000E924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0000E9B8(SuList *l);
void func_0000E9F4(void **arg0);
void func_0000EA4C(VList *list);
void func_0000EAA8(Vec12 *arg0, const void * e);
s32 func_0000EB30(SuStateObj *obj);
struct List20;
struct Val20;
void func_0000ECAC(struct List20 *dst, const struct Val20 *src);
void ***func_0000ED50(void ***arg0, struct Unk_func_0000ED50_1 *arg1, void **arg2);
void func_0000EDB8(Vec12 *arg0, const SuCb12 * e);
s32 func_0000EE4C(Vec12 *a, s32);
void func_0000EF5C(struct List20 *dst, const struct List20 *src);
void func_0000F02C(s32 *arg0, s32 arg1);
void func_0000F130(void);
void func_0000F14C(void);
void func_0000F168(void);
void func_0000F184(void);
s32 func_0000F1A0(s32, s32);
void func_0000F1EC(struct Unk_func_000040AC_0 *arg0, s32 arg1);
void func_0000F238(M2C_UNK **arg0);
void func_0000F248(M2C_UNK **arg0);
void func_0000F258(M2C_UNK **arg0);
void func_0000F280(Class_00022578 *arg0);
void func_0000F290(struct Unk_func_0000F290_0 *arg0, s32 arg1);
void func_0000F298(Class_00022578 *arg0, s32 arg1, s32 arg2);
s32 func_0000F364(struct Unk_func_0000F364_0 *arg0, s32 arg1);
s32 func_0000F38C(struct Unk_func_0000F38C_0 *arg0);
s32 func_0000F398(struct Unk_func_0000F398_0 *arg0);
s32 func_0000F3A8(struct Unk_func_0000F3A8_0 *arg0, s32 arg1);
void func_0000F3D4(SuStateObj *arg0);
M2C_UNK func_0000F44C(s32, M2C_UNK);
void func_0000F480(SdSaveParam *arg0);
void func_0000F484(s32 **arg0);
void func_0000F4AC(s32 **arg0);
s32 func_0000F4BC(SdSaveEntry *o);
void func_0000F4D4(s32 **arg0);
void func_0000F50C(struct Unk_func_0000F50C_0 *arg0);
s32 func_0000F518(s32 job);
void func_0000F54C(SdSaveEntry *arg0);
void func_0000F644(SdSaveParam *arg0);
s32 func_0000F758(SuStateObj *arg0);
s32 func_0000F7A0(SdPreviewLoader *arg0, s32 arg1);
s32 func_0000F7C0(const char *src, s32 flag, u16 *dst, u32 max);
void func_0000F844(SuStateObj *arg0, s32 arg1);
void func_0000F86C(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_0000F8C4(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_0000F9A8(M2C_UNK **arg0);
void func_0000F9E4(M2C_UNK **arg0);
void func_0000FA20(M2C_UNK **arg0);
struct Sd_FA70;
s32 func_0000FA70(struct Sd_FA70 *, s32, const char *);
s32 func_0000FB58(s32 arg0, s32 arg1);
void func_0000FB5C(SuStateObj *arg0, s32 arg1);
void func_0000FB84(struct Unk_func_0000FB84_0 *arg0, s32 arg1);
s32 func_0000FBB0(void);
void func_0000FBC0(M2C_UNK **arg0);
void func_0000FBD0(M2C_UNK **arg0);
struct ObjFD8C;
s32 func_0000FD8C(struct ObjFD8C *, s32, s32);
void func_0001009C(void);
void func_00010104(u8 mask, bool on);
void func_0000F778(void *dlg, s32 a);
void func_00010184(struct Unk_func_00010184_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_00010224(struct Unk_func_00010184_0 *arg0);
void func_00010260(void *arg0);
void func_00010268(const paf::DateTime *t, s32 unused, VWStr *out);
void func_000102C4(SuJobCtx *arg0, s32 arg1, s32 arg2);
void func_000103B8(SpJob3C_271 *arg0, s32 arg1);
s32 func_000104AC(void);
void func_0001060C(Class_000227B8Ex *o);
void func_00010664(paf::View *arg0, struct Unk_vt_func_00010664_arg1 ** arg1, s32 arg2);
s32 func_00010814(Class_000227B8Ex *o, s32 idx);
s32 func_00012AB0(Class_000227B8Ex *o, s32 idx);
s32 func_00010994(SuStateObj *arg0);
void func_0001099C(Class_000227B8Ex *o);
void func_00010BE0(void **arg0);
s32 func_00010C38(s32);
void ***func_00010E54(void ***arg0, SuVec *arg1, void **arg2);
s32 func_00011004(Class_00022B58 *arg0);
#if FW_VERSION < 201
s32 func_00011024(s32 arg0, s32 arg1);
#else
s32 func_00011024(void);
#endif
void func_00011110(Class_00022B58 *arg0);
s32 func_00011150(s32);
void func_00011160(SuStateObj *arg0, s32 arg1, s32 arg2);
M2C_UNK func_00011190(SuArrS *arg0);
void func_000111A4(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_000111EC(s32 arg0);
M2C_UNK func_000111F8(void *);
void func_00011208(s32 arg0);
void func_00011224(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3);
u8 func_0001125C(SuOptionMenu *arg0);
s32 func_00011368(SuStateObj *arg0);
s32 func_00011370(SuStateObj *arg0);
s32 func_00011378(SuStateObj *arg0);
s32 func_00011380(SuStateObj *arg0);
s32 func_00011388(SuStateObj *arg0);
s32 func_00011390(SuStateObj *arg0);
s32 func_00011398(SuStateObj *arg0);
void func_000113C4(Class_00022B58 *arg0, s32 arg1);
void func_000113E0(Class_00022B58 *arg0, s32 arg1);
void func_000113FC(Class_00022B58 *arg0, s32 arg1);
void func_00011418(...);
void func_00011428(s32 *arg0, s32 arg1);
M2C_UNK func_00011718(...);
s32 func_000117A8(s32);
void func_000117D0(M2C_UNK **arg0);
void func_000117F8(M2C_UNK **arg0);
void func_00011834(SdSaveParam *arg0);
void func_0001186C(SdSaveEntry *);
s32 func_000119F0(SdSaveEntry *o);
void func_00011A84(SuStateObj *arg0);
void func_00011AA0(struct Unk_func_00011AA0_0 *arg0);
void func_00011AE4(SdSaveEntry *arg0, char *b);
void func_00011C4C(struct Unk_func_00011C4C_0 *arg0, s32 arg1);
void func_00011C54(struct Unk_func_00011C54_0 *arg0, s32 arg1, s32 arg2);
void func_00011CAC(struct Unk_func_00011CAC_0 *arg0, s32 arg1, s32 arg2);
s32 func_00011D08(void);
void func_00011D7C(void);
s32 func_00011ED4(s32);
void func_00011F54(struct Unk_func_00011F54_0 *arg0, s32 arg1);
void func_00012418(...);
s32 func_00012568(const char *pDirName, s32 type, s32 *size);
s32 func_00012624(s32 n, u32 blk);
/* a save data file description (SceUtilitySavedataFileData; at 1.00 the last word names a file to stat) */
#include "savedata_common.h"

s32 func_00012894(SdSaveParam *p, u32 blk, u8 withEntries);
s32 func_00012694(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries);
M2C_UNK func_000126B0(...);
void func_00012764(struct Unk_func_00012764_0 *arg0, s32 arg1);
s32 func_0001276C(Class_000227B8Ex *o, s32 pos, s32 b, s32 c);
s32 func_00012860(void);
s32 func_000128E4(SpPageFlags *arg0, SdSaveParam *arg1);
void func_00012A24(s32 arg0, paf::PhWidget *arg1);
s32 func_00012A58(SpPage1C_271 *arg0);
M2C_UNK *func_00012A60(void);
void func_00012A7C(s32 arg0, s32 arg1);
u32 func_00012B50(u16 mode);
s32 func_00012B54(void);
s32 func_00012B80(void);
s32 func_00012C54(SpPageFlags *arg0);
s32 func_00012C80(s32 arg0, u32 arg1);
void func_00012C88(void *arg0, s8 arg1);
SuListItem *func_00012CB4(Class_000227B8Ex *o, s32 idx);
s32 func_00012D8C(struct Unk_func_00012D8C_0 *arg0);
void func_00012D94(paf::PhWidget *w, paf::PhTimer *t, int a, struct Obj12D94 *a3);
#ifdef __cplusplus
void func_00012ECC(paf::PhWidget *w, s32 arg1, s32 arg2, s32 arg);
#else
void func_00012ECC(s32 w, s32 arg1, s32 arg2, s32 arg);
#endif
void func_00012EF8(s32 a, s32 b, s32 c, Class_00020CB8 *o);
void func_00013048(void **arg0);
void func_000130A0(VList *list);
extern "C" void func_000130FC(VList *a0, Class_000212C0 *const *a1);
void func_0001317C(VList *l, Class_000212C0 *const *v);
s32 func_000131E0(const char *path, u32 size);
void ***func_000132BC(void ***arg0, struct Unk_func_000132BC_1 *arg1, void **arg2);
void func_00013324(SuOptionMenu *arg0);
void func_00013360(SuOptionMenu *arg0);
void func_0001339C(M2C_UNK **arg0);
void func_000133C4(M2C_UNK **arg0);
void func_000133EC(M2C_UNK **arg0);
void func_00013428(void *arg0, s32 arg1, s32 arg2);
s32 func_0001346C(struct Unk_func_0001346C_0 *arg0);
s32 func_0001348C(void);
void func_000134AC(struct Unk_func_000134AC_0 *arg0);
void func_000134FC(struct Unk_func_000134FC_0 *arg0, s32 arg1, s32 arg2);
s32 func_0001351C(s32);
s32 func_00013528(void);
void func_00013530(const char *arg0, s32 *arg1);
void func_00013540(struct Unk_func_00013540_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_00013554(const char *name, s32 chunk);
void func_0001358C(void);
void func_000135A8(void);
void func_000135C4(struct Unk_func_000135C4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
u8 func_000135FC(struct Unk_func_000135FC_0 *arg0);
s32 func_00013604(SuArrM *arg0);
s32 func_00013630(SuRdr *p, void *buf, s32 c, s32 d);
s32 func_00013680(SuArrM *arg0);
s32 func_00013708(struct Unk_func_00013708_0 *arg0);
s32 func_00013710(struct Unk_func_00013710_0 *arg0);
s32 func_00013718(struct Unk_func_00013718_0 *arg0);
s32 func_00013720(struct Unk_func_00013720_0 *arg0);
s32 func_00013728(struct Unk_func_00013728_0 *arg0);
s32 func_00013730(struct Unk_func_00013730_0 *arg0);
s32 func_00013738(struct Unk_func_00013738_0 *arg0);
void func_00013740(Class_00022B58 *arg0, s32 arg1);
void func_00013764(struct Unk_func_00013764_0 *arg0, s32 arg1);
void func_00013780(struct Unk_func_00013780_0 *arg0, s32 arg1);
s32 func_0001378C(SuRdr *p, void *buf, s32 unused2, s32 unused3);
void func_0001379C(struct Unk_func_0001379C_0 *arg0, s32 arg1);
s32 func_0001393C(s32 arg0, u32 arg1);
void func_000139B8(SuStateObj *arg0, M2C_UNK arg1, void * arg2);
s32 func_000139C4(SuRdr *arg0);
void func_00013A3C(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o);
s32 func_00013B3C(SuRdr *p);
#if FW_VERSION == 103
s32 func_00013C44(SuRdr *p, void *buf);
#else
s32 func_00013C44(SuRdr *p, void *buf, s32 c, s32 d);
#endif
s32 func_00013DE0(SuRdr *p, void *buf, s32 unused2, s32 unused3);
s32 func_00014218(SuRdr *p);
s32 func_00013C24(struct Unk_func_00013C24_0 *arg0, struct Unk_func_00013C24_1 *arg1);
s32 func_00013C5C(void *arg0);
void func_00013C88(void);
void func_00013C90(struct Unk_func_000008C8_0 *arg0, s8 arg1);
s32 func_00013C98(struct Unk_func_00013C98_0 *arg0);
M2C_UNK *func_00013CA0(void);
void *func_00013CAC(u32 size);
void *func_00013CD8(u32 align, u32 size);
void func_00013D04(s32 arg);
s32 func_00013D74(void);
s32 func_00013D78(struct Unk_func_00013D78_0 *arg0);
s32 func_00013DEC(void);
s32 func_00013E50(SuRdr *p);
s32 func_00013E84(SuStateObj *arg0, s32 * arg1, s32 * arg2);
s32 func_00013EBC(SuRdr *o, char *buf, s32 size);
s32 func_00013F38(SuRdr *p, const char *dir);
#if FW_VERSION < 201
s32 func_00014038(s32, s32, u8 *data, u16, s8);
#else
s32 func_00014038(s32, s32, u8 *data, s32, s32);
#endif
s32 func_00014040(SuRdr *p, const char *dir);
s32 func_00014144(s32 a, s32 b);
s32 func_00014174(s32 a, s32 b);
s32 func_000141A4(s32 a, s32 b);
s32 func_000141D4(const char *dir, const char *tag, char *out, s32 b);
s32 func_00014284(const char *dir, const char *file);
s32 func_000142E8(const char *name);
s32 func_00014358(const char *name, void *out);
s32 func_000143B4(const char *path, s32 depth);
s32 func_000143D4(const char *pFilePath, s32 *size);
s32 func_0001445C(const char *pDirName, const char *pFileName, s32 *size);
s32 func_00014574(const char *a, const char *b);
s32 func_000145E0(s32 arg0, u32 arg1);
s32 func_0001466C(void);
s32 func_00014900(u8 *out, s32 max, s32 skip);
#if FW_VERSION < 201
s32 func_00014A84(s32 arg0);
#endif
s32 func_00014ABC(const char *pDirName);
s32 func_00014B5C(const char *pDirName, const char *pFileName);
s32 func_00014C34(s32 arg0);
s32 func_00014D28(s32 arg0);
s32 func_00014D58(s32 h, u8 *buf);
s32 func_00014D5C(const u8 *titleId, const char *saveName, char *outBuf, s32 d);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00014E64(SuRdr *p);
#else
s32 func_00014E64(s32);
#endif
s32 func_00014FB0(struct SuSfoWrap *obj, const char *key, void **val, s32 *len);
s32 func_00015068(const char *path);
s32 func_00015094(const char *a, const char *b, s32 len);
void func_000150F8(const char *dir, char *out);
s32 func_00015148(const char *name, u16 mode);
s32 func_00015180(const char *path);
s32 func_000151EC(const char *a, const char *b, char *out);
s32 func_00015280(const char *s, s32 n);
s32 func_000152B4(void);
void func_000152BC(const char *arg0, s32 *arg1);
#if FW_VERSION < 201
s32 func_000154C8(const char *name);
#endif
s32 func_00015574(void);
void func_000155D8(s32 *arg0, s32 arg1, s32 arg2);
s32 func_000155F4(void);
void func_000155FC(s32 *arg0, s32 arg1);
s32 func_00015650(void);
#if FW_VERSION == 100 || FW_VERSION == 151
s32 func_000156D4(s32 arg0);
#elif FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152
s32 func_000156D4(s32 (*isCanceled)(s32), s32 job);
#else
s32 func_000156D4(s32 arg0, s32 arg1);
#endif
void func_000157E8(SuStateObj *arg0);
s32 func_000158FC(void *sfo);
M2C_UNK func_000159A4(s32, s32, s32, s32);
s32 func_00015A58(const char *s, char *out, s32 size);
s32 func_00015B18(s32, s32, s32);
s32 func_00015B9C(s32, s32, s32);
void func_00015CB8(s32 arg0, s32 arg1);
void func_00015D3C(s32 arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_00015EAC(const u8 *path);
#else
s32 func_00015EAC(void);
#endif
s32 func_0001603C(s32);
s32 func_00016100(s32 arg0);
void func_000161EC(s32 arg0, s32 arg1, s32 arg2);
s32 func_000162CC(s32, s32, s32, s32);
s32 func_0001646C(SuBufHdr *arg0);
s32 func_00016470(void);
void func_00016560(s32 arg0, s8 arg1);
s32 func_00016578(void);
s32 func_00016800(u8 *arg0, s32 arg1);
void func_00016828(s32 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
s32 func_00016944(const char *dir, struct Param16944 *param, s32 arg2);
#else
void func_00016944(s32 *arg0, s32 arg1, s32 arg2);
#endif
void func_0001696C(s32 *arg0, s32 arg1);
void func_00016988(u8 *flags, u8 bits);
s32 func_00016998(s8 *flags, u8 bits);
void func_000169AC(u8 *flags, u8 bits);
void func_00016C28(SuSfoData *arg0);
void func_00016C4C(struct Unk_func_00016C4C_0 *arg0);
s32 func_00016CA4(u8 *out, const void *data, u32 size, u32 asize, u8 mode);
void func_00016D30(Class_00022B58 *arg0);
s32 func_00016D90(SdSaveParam *arg0);
s32 func_00016E64(void);
s32 func_00016ED4(struct Unk_func_00016ED4_0 *arg0);
s32 func_00016FA8(void);
void func_00016FC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00016FFC(s32, s32, s32, s32);
void func_0001716C(SuVec *arg0);
void func_0001717C(SuStateObj *arg0, s32 arg1);
s32 func_000171DC(s32, s32, s32, s32);
#if FW_VERSION < 201
s32 func_00017FD4(s32, SuStateObj *, s32);
#else
s32 func_00017FD4(s32, s32, s32);
#endif
s32 func_0001849C(s32, s32, s32);
M2C_UNK func_0001851C(s32, M2C_UNK, M2C_UNK);
s32 func_000185F8(SfFile *f, SfEntryRef *e, void *out);
M2C_UNK *func_00018A1C(s32 arg0);
M2C_UNK *func_00018A44(s32 arg0);
s32 func_00018A60(s32, s32, s32, s32);
void func_00018BAC(...);
void func_00018C8C(s32 *o, s32 arg1);
void func_00018D20(SuStateObj *arg0);
void func_00018D40(struct Unk_func_00018D40_0 *arg0);
#if FW_VERSION < 201
s32 func_00018D78(s32 arg0, s32 arg1);
#else
M2C_UNK func_00018D78(...);
#endif
s32 func_00018DC4(Class_00022B58 *obj, const char *page);
s32 func_00018ED0(Class_00022B58 *obj);
s32 func_00016F84(Class_00022B58 *obj, const char *page);
void func_00018F94(struct Unk_func_00018F94_0 *arg0);
void func_00018FA4(struct Unk_func_00018FA4_0 *arg0, s32 arg1);
s32 func_00018FC4(SfFile *f);
void func_0001906C(struct Unk_func_0001906C_0 *arg0);
s32 func_000190E0(s32, s32);
void func_00019204(M2C_UNK **arg0);
void func_0001922C(M2C_UNK **arg0);
s32 func_00019268(s32 x);
SfFile *func_000192AC(s32 a, s32 size);
s32 func_00019650(s32, s32, s32, s32);
void func_00019734(SfFile *f);
void func_00019914(char *buf, SfIndexEntry *idx, s32 n);
void func_0001A110(SfFile *f, u32 *keySize);
s32 func_0001A8DC(s32 fd, SfFile **out);
s32 func_0001B3A8(SfFile *f, SfEntryRef *e, void *data, u32 size);
s32 func_0001B628(SfFile *f, u32 *out);
s32 func_0001B984(void *buf, SfFile **out);
void func_0001B9A8(SfFile *f);
void *func_0001BCB0(SfFile *f, const char *name);
void *func_0001BDEC(SfFile *f, const char *key);
SfEntry *func_0001BEF0(SfFile *f);
s32 func_0001BF30(SfFile *f, SfEntryRef *e, const void *data, u32 size);
s32 func_0001C2A0(SfFile *f);
s32 func_0001C38C(SfFile **out);
char *func_0001C3D0(SfFile *f);
s32 func_0001C874(SfFile *f, void *entry, void **out);
s32 func_0001C8C4(void *fd, void *data, u32 size);
s32 func_0001C90C(void *ctx, void *data, u32 size);
s32 func_0001C9F0(SfWriter *w, s32 total, void *buf, s32 chunk);
s32 func_0001CB40(SfWriter *w, s32 a);
s32 func_0001D2A4(char *buf, u32 size, s32 a);
s32 func_0001D30C(s32 fd, s32 a);
s32 func_0001D4F4(const void *a, const void *b);
s32 func_0001D754(const void *key, const void *elem);
s32 func_0001D824(const void *key, const void *elem);
SfIndexEntry *func_0001DAA8(SfFile *f);
s32 func_0001DB9C(SfFile *f);
s32 func_0001DCB8(SfFile *f, void *entry, const char **name, u32 *size, u32 *maxSize);
s32 func_0001DDBC(SfFile *f, void *entry, u32 size);
s32 func_0001DEBC(SfFile *f, s32 *table, s32 *major, s32 *minor);
s32 func_0001E0CC(SfFile *f, const char *key, void **out);
SfEntry *func_0001E1E0(SfFile *f, const char *key, u32 flags, u32 n, s32 c);
s32 func_0001E6A4(SfFile *f, const char *key, void *value, u16 fmt, u32 size, u32 maxSize);
s32 func_0001EA68(SfFile *f, const char *name);
void func_0001EB3C(SfFile *f, SfEntry *entry);
s32 func_0001F204(SfFile *f, const void *magic, s32 major, s32 minor);
char *func_0001F3CC(char *buf, s32 type);
const char *func_0001F684(const char *s, s32 *out);
const char *func_0001F754(const char *s, s32 *out);
M2C_UNK func_0001F998(...);
s32 func_0001FA38(s32, s32);
s32 func_0001FAAC(s32 size);
void func_0001FB00(s32 vpl);
void *func_0001FB3C(s32 size);
s32 func_0001FBF8(void *p);
void *func_0001FC8C(void *dst, const void *src, u32 n);
void *func_0001FD20(void *dst, s32 c, u32 n);
s32 func_0001FD98(const char *a, const char *b, u32 n);
s32 func_0001FDE8(s32, s32);
char *func_0001FE68(char *dst, const char *src);
s32 func_0001FEDC(const char *s);
s32 func_0001FF3C(const char *a, const char *b);
void *func_0001FFD8(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *));
void func_000200C8(void *a, void *b, u32 n);
void func_000201CC(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
void func_0002033C(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
void func_00020510(void);
M2C_UNK func_00020B3C(...);
#if FW_VERSION < 201
s32 module_start(s32 arg0, s32 *arg1);
#endif
s32 module_stop(void);
u32 sceCccDecodeUTF8(const char **src);
void sceCccEncodeUTF16(u16 **dst, u32 c);
s32 sceIoAssign(const char *dev1, const char *dev2, const char *dev3, s32 mode, void *arg, s32 len);
s32 sceIoClose(s32);
s32 sceIoSync(const char *, u32);
typedef struct ScePspDateTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

typedef struct SceIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    ScePspDateTime st_ctime;
    ScePspDateTime st_atime;
    ScePspDateTime st_mtime;
    u32 st_private[6];
} SceIoStat;

typedef struct SceIoDirent {
    SceIoStat d_stat;
    char d_name[256];
    void *d_private;
    s32 dummy;
} SceIoDirent;

s32 sceIoDclose(s32 fd);
s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s32 sceIoDopen(const char *dir);
s32 sceIoDread(s32 fd, void *dirent);
s32 sceIoGetstat(const char *path, void *stat);
s32 sceIoIoctl(s32 fd, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceIoMkdir(const char *dir, s32 mode);
s32 sceIoOpen(void *, s32, s32);
s32 sceIoRead(s32 fd, void *buf, s32 size);
s32 sceIoRemove(const char *path);
s32 sceIoRename(const char *from, const char *to);
M2C_UNK sceIoUnassign(M2C_UNK *);
s32 sceIoWrite(s32 fd, const void *data, u32 size);
s32 sceKernelCreateVpl(const char *name, s32 part, s32 attr, u32 size, void *opt);
s32 sceKernelDeleteVpl(s32 uid);
s32 sceKernelFreeVpl(s32 uid, void *data);
s32 sceKernelGetSystemTime(void *clock);
s32 sceKernelTryAllocateVpl(s32 uid, u32 size, void **data);
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
s32 sceSdGetLastIndex(void *ctx, u8 *hash, u8 *key);
s32 sceSdRemoveValue(void *ctx, const void *data, u32 len);
s32 sceSdSetIndex(void *ctx, s32 mode);
vsh::MessageDialog *sceVshCommonGui_10906D79(s32, s32, s32, s32, s32, s32, s32);
vsh::MessageDialog *sceVshCommonGui_1A6F3382(s32, s32, s32, s32, s32, s32, s32);
M2C_UNK sceVshCommonGui_35D57A35(s32, s32, M2C_UNK, M2C_UNK);
s32 sceVshCommonGui_7B52F0E6(s32, s32, s32, s32, s32, s32);
void sceVshCommonGui_614630E6(s32, s32, s32, s32, s32, s32, s32);
#if FW_VERSION >= 150 && FW_VERSION < 201
struct SdDevSpace;
s32 func_0000A9D4(SdDevSpace *o);
#else
void func_0000A9D4(SuDialogFlag *o, s32 a);
#endif
M2C_UNK sceVshCommonGui_DE027583(s32, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK sceVshCommonGui_F4D1E387(s32, s32, s32, s32, s32, s32, M2C_UNK);
M2C_UNK sceVshCommonGui_FA1DE461(s32, M2C_UNK *, void *);
void sce_paf_private___assert(const char *file, s32 line, const char *func, const char *expr);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_free2(void *);
M2C_UNK sce_paf_private_malloc(...);
void *sce_paf_private_malloc2(unsigned int size);
M2C_UNK sce_paf_private_memalign(...);
s32 sce_paf_private_memcmp(const void *a, const void *b, u32 n);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, M2C_UNK);
s32 sce_paf_private_printf(const void *fmt, ...);
M2C_UNK sce_paf_private_qsort(...);
s32 sce_paf_private_sprintf(char *buf, const char *fmt, ...);
s32 sce_paf_private_strcmp(const char *a, const char *b);
s32 sce_paf_private_strlen(s32);
s32 sce_paf_private_wcslen(s32);
M2C_UNK vsh_DE027583(s32, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK vsh_FA1DE461(s32, M2C_UNK *, void *);
s32 xp_func_000136D8(s32 job);
void xp_func_00016E94(s32 w, s32 arg1, s32 arg2, s32 arg);
s32 xp_func_00019514(void *fd, void *data, u32 size);
s32 xp_func_0001955C(void *ctx, void *data, u32 size);
s32 xp_func_0001A6EC(const void *a, const void *b);
s32 xp_func_0001AA50(const void *key, const void *elem);
s32 xp_func_0001AB90(const void *key, const void *elem);

#ifdef __cplusplus
}
#endif

/* a key -> value table (16-byte entries; real type unknown) */
typedef struct SuKeyEntry {
    s32 key;
    s32 value;
    s32 unk8;
    s32 unkC;
} SuKeyEntry;
struct SuKeyArray {
    SuKeyEntry *data;
    s32 count;
    s32 size() const { return count; }
    const SuKeyEntry &operator[](s32 i) const { return data[i]; }
};
struct SuKeyTable {
    s32 unk0;
    SuKeyArray items;
};

#include "savedata_common.h"

extern "C" void func_0000E0B4(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);

extern const char D_000229D0[];
extern const char D_000229DC[];
extern const char D_000229F0[];
extern const char D_00022A08[];
extern const char D_00022A18[];
extern const char *const D_00021C54[];
extern "C" s32 func_000180FC(const char *path, s32 buf, s32 size);
extern "C" void func_0000DB00(u8 *w, paf::PhTimer *, int, struct Ctx_DB00 *ctx);
extern "C" s32 func_00016840(const char *name, s32 *b, s32 slot);

extern "C" s32 func_00009B3C(SuStateObj *o);

extern "C" s32 func_0000FDE4(SdPreviewLoader *o);

extern "C" s32 func_0000FC20(Class_000212C0 *obj, s32 job);

extern "C" s32 func_00007CB4(SuPageCtx *, s32);

extern "C" s32 func_00001C2C(s32 a, s32 b, s32 c);

extern "C" s32 func_00006614(SuPageCtx *, s32);

#endif
extern "C" s32 func_0000FB1C(SuKeyTable *t, s32 key);
#if FW_VERSION < 201
extern "C" void func_0000CDFC(s32 arg0, Class_00022578 *arg1, s32 arg2, s32 arg3);
#else
extern "C" void func_0000CDFC(void);
#endif
struct SdMgrE554;
extern "C" void func_0000E554(struct SdMgrE554 *mgr, void *job, s32 state);
extern "C" void InputDevice_PspPad_Lock(void);
#if defined(__cplusplus) && FW_VERSION < 201
extern "C" void func_00011274(EntArr *, Ent16 *);
struct Ent16_FA70 {
    s32 id;
    Str_00011150 s;
};

struct Vec_FA70 {
    Ent16 *data;
    s32 count;
    s32 size() const { return count; }
    Ent16 &operator[](s32 i) { return data[i]; }
    void push_back(Ent16 *e) { func_00011274((EntArr *)this, e); }
};

struct Sd_FA70 {
    u8 pad0[4];
    Vec_FA70 arr;
    s32 Add(s32 id, const char *str);
};
#endif
#ifdef __cplusplus
struct Sd0B124 {
    u8 pad[4];
    const char *unk4;
    u8 pad8[0xA30];
#if FW_VERSION == 102
    u8 padA38_102[0x10];
#endif
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
    s32 Method_B124(s32 a, s32 b);
};
#if defined(__cplusplus) && FW_VERSION < 201
/* index of the focused entry, -1 when the list is empty */
static inline s32 ListFocus(const paf::PhXmList *l) {
    return l->itemCount != 0 ? l->curIndex : -1;
}
#endif

#endif
