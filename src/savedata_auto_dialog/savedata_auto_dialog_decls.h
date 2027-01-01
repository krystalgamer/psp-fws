#ifndef SAVEDATA_AUTO_DIALOG_DECLS_H
#define SAVEDATA_AUTO_DIALOG_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "savedata_common.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
namespace vsh {
void BusyIcon_Inc();
void BusyIcon_Dec();
#if FW_VERSION < 201
int Infobar_Close();
int Infobar_Close(bool);
#endif
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
#pragma interface
struct C10A34;
struct Ctx_A434;
struct Ctx_D718;
struct ObjC82C;
struct ObjFDE8;
struct SaveDirEntry;
struct Sd2738;
struct Sd6A1C;
struct Sd817C;
struct SdAuto372C;
struct Sd_C524;
struct SfoCtx14E0C;
struct SuAB4C;
struct SuSfoWrap;
struct Vec12Ptr;
struct Vec20Full;
struct Wrap3DE0;

extern "C" {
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
extern "C++" {
namespace paf {
}
}
#endif

#ifdef __cplusplus
/* owned polymorphic objects of the job classes (only their vtable slots are used here) */
class SuObj {
public:
    virtual ~SuObj();
    virtual void m8();
    virtual void mC();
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
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
#endif

#ifdef __cplusplus
class Class_000200B8_2;
struct VListNode {
    VListNode *prev;
    VListNode *next;
    Class_000200B8_2 *value;
};
/* the (empty) allocator the list ctor takes by default; its user-declared dtor gives the
   default-argument temporary a 16-byte stack slot */
class VAlloc {
public:
    ~VAlloc() {}
};
/* a circular doubly linked list with a heap sentinel node (std::list-like), real name unknown */
struct ListElem12 {
    s32 a, b, c;
    ~ListElem12();
};
struct VListSpliceIter {
    VListNode *node;
    VListSpliceIter(const VListSpliceIter &o) : node(o.node) {}
    ~VListSpliceIter() {}
    VListSpliceIter operator++(int) {
        VListSpliceIter tmp(*this);
        node = node->next;
        return tmp;
    }
    VListSpliceIter operator--(int) {
        VListSpliceIter tmp(*this);
        node = node->prev;
        return tmp;
    }
    bool operator!=(const VListSpliceIter &o) const {
        return node != o.node;
    }
};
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
    void Splice(VListSpliceIter pos, VList &other, VListSpliceIter first, VListSpliceIter last, u32 count);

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
        iterator operator--() {
            node = node->prev;
            return *this;
        }
        Class_000200B8_2 *operator*() const { return node->value; }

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
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    int SetItemType(int, int);
    int SetItemNum(int);
    void SetOtherItemAlpha(float, float, float);
    void SetLabelAlpha(float alpha, float time, float delay);
    void FocusIn(float);
    void BlinkStart(float);
    void BlinkEnd(float);
    void DeleteItem(int, float);
    void HideItems(float, float);
    void ItemScale(int, const vec4 &, float, float);
    s32 itemCount;
    s32 unk334;
    s32 unk338;
    s32 curIndex;
};
}
#endif

#ifdef __cplusplus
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
/* vtable _ZTV14Class_0001FDF8 is data (vptr = label - 8 + 8) */
class Class_0001FDF8 {
public:
    Class_0001FDF8();
    virtual ~Class_0001FDF8();
    void Init();
    void Clear();

    u8 unk4;
    u8 unk5;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FE08 is data (vptr = label - 8 + 8) */
class Class_0001FE08 {
public:
    Class_0001FE08(s32 arg1, bool arg2, bool arg3);
    virtual ~Class_0001FE08();
    u8 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    s32 unk20;
    s32 unk24;
    u8 unk28;
    u8 unk29;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FE18 is data (vptr = label - 8 + 8) */
class Class_0001FE18 {
public:
    virtual ~Class_0001FE18();
};
#endif

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00004210 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
    s32 size() const { return count; }
    VArrElem &operator[](s32 i) { return data[i]; }
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FE30 is data (vptr = label - 8 + 8) */
class Class_0001FE30 {
public:
    Class_0001FE30(s32 arg1, s32 arg2);
    virtual ~Class_0001FE30();
    Arr_00004210 unk4;
    u8 pad10[4];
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
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F988 is data (vptr = label - 8 + 8) */
class Class_0001F988 : public Class_0001FE30 {
public:
    virtual ~Class_0001F988();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0001F988_2 is data (vptr = label - 8 + 8) */
class Class_0001F988_2 : public Class_0001FE30 {
public:
    Class_0001F988_2(s32 arg1, s32 arg2);
    virtual ~Class_0001F988_2();
    virtual void vfunc_last();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FEA0 is data (vptr = label - 8 + 8) */
class Class_0001FEA0 {
public:
    SuPageCtx *owner;
    s32 state;
    s32 jobId;
    s32 curIndex;
    s32 nextIndex;
    Class_0001FEA0();
    Class_0001FEA0(s32 arg1);
    virtual ~Class_0001FEA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FE90 is data (vptr = label - 8 + 8) */
class Class_0001FE90 : public Class_0001FEA0 {
public:
    Class_0001FE90();
    Class_0001FE90(s32 arg1);
    virtual ~Class_0001FE90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FDE0 is data (vptr = label - 8 + 8) */
class Class_0001FDE0 : public Class_0001FE90 {
public:
    Class_0001FDE0(s32 arg1);
    virtual ~Class_0001FDE0();
    u8 pad18[0x8];  /* the object is 0x20 bytes (operator new size) */
};
#endif

#ifdef __cplusplus
/* view of a job slot used to call its vtable +0xC entry */
class Class_0001FEA0V : public Class_0001FEA0 {
public:
    virtual s32 vfunc08();
    virtual s32 vfunc0C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FFC8 is data (vptr = label - 8 + 8) */
class Class_0001FFC8 {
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
    Class_0001FFC8();
    Class_0001FFC8(s32 arg1);
    virtual ~Class_0001FFC8();
    void Reset(); /* name inferred */
    void SetBusy(bool on); /* name inferred */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F790 is data (vptr = label - 8 + 8) */
class Class_0001F790 : public Class_0001FFC8 {
public:
#if FW_VERSION < 150
    s8 enabled; /* name inferred */
#else
    u8 pad8[0x8];
    s8 unk10;
#endif
    Class_0001F790(s32 arg1);
    virtual ~Class_0001F790();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020098 is data (vptr = label - 8 + 8) */
struct SuPageCtx;
class Class_00020098 {
public:
    Class_00020098();
    Class_00020098(s32 owner, s32 arg2);
    virtual ~Class_00020098();
    virtual s32 vfunc08();
    s32 unk4;
    s32 unk8;
    VList list;             /* 0x0C */
    s32 unk14;
    Class_0001FE90 unk18;   /* 0x18 */
    u8 pad30[0x8];
    SuPageCtx *owner;       /* 0x38 */
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F9F8 is data (vptr = label - 8 + 8) */
class Class_0001F9F8 : public Class_00020098 {
public:
    Class_0001F9F8(s32 owner, s32 arg2);
    virtual ~Class_0001F9F8();
    u8 pad48[0x8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk102_6C;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0001F9F8_2 is data (vptr = label - 8 + 8) */
class Class_0001F9F8_2 : public Class_00020098 {
public:
    virtual ~Class_0001F9F8_2();
    u8 pad48[0x8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
};
#endif

#ifdef __cplusplus
/* the job-list class's tail (fields now on Class_00020098) */
class Class_00020098Ex : public Class_00020098 {
public:
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000200B8 is data (vptr = label - 8 + 8) */
extern "C" void func_000042A8(void *, void *);
class Class_000200B8 : public Class_0001FEA0 {
public:
    s32 unk18;
    UnkPolyObj *unk1C;
    s32 unk20;
    paf::SurfaceRCPtr<paf::Surface> tex;
    s32 unk28;
    void Clear() {
        if (unk1C != 0) {
            delete unk1C;
            unk1C = 0;
        }
        func_000042A8(&tex, 0);
    }
    Class_000200B8(s32 arg1, s32 arg2);
    Class_000200B8();
    virtual ~Class_000200B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0001FA18_2 is data (vptr = label - 8 + 8) */
class Class_0001FA18_2 : public Class_000200B8 {
public:
    Class_0001FA18_2(s32 arg1, s32 arg2);
    virtual ~Class_0001FA18_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000200B8_2 is data (vptr = label - 8 + 8) */
class Class_000200B8_2 : public Class_0001FEA0 {
public:
    s32 unk18;
    UnkPolyObj *unk1C;                          /* 0x1C */
    s32 unk20;                                  /* 0x20 */
    paf::SurfaceRCPtr<paf::Surface> tex;        /* 0x24 */
    s32 unk28;                                  /* 0x28 */
    void LoadTexture();
    void Clear() {
        if (unk1C != 0) {
            delete unk1C;
            unk1C = 0;
        }
    }
    Class_000200B8_2(s32 arg1, s32 arg2);
    Class_000200B8_2();
    virtual ~Class_000200B8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FA18 is data (vptr = label - 8 + 8) */
class Class_0001FA18 : public Class_000200B8_2 {
public:
    Class_0001FA18(s32 arg1, s32 arg2);
    virtual ~Class_0001FA18();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000201C8_2 is data (vptr = label - 8 + 8) */
class Class_000201C8_2 {
public:
    virtual ~Class_000201C8_2();
};
#endif

struct D_0001C24C_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct D_00047E40_s {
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

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00003B4C) */
class Rc_00003B4C {
public:
    virtual ~Rc_00003B4C();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_0000E65C) */
class Rc_0000E65C {
public:
    virtual ~Rc_0000E65C();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* a job slot's data (Class_0001FEA0's derived objects) */
struct SdJobView {
    void *vptr;
    s32 owner;
    u32 unk8;
    s32 jobId;
    s32 unk10;
    s32 unk14;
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
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};
class Str_0000053C : public VStr {
public:
    Str_0000053C(const VAlloc &a = VAlloc()) { buf = &PRX_ZERO; len = 0; }
    ~Str_0000053C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020010 is data (vptr = label - 8 + 8) */
class Class_00020010 {
public:
    Class_00020010();
    virtual ~Class_00020010();
    virtual void Print();       /* slot 2: prints the class name ("CFileSd") */
    void Init();
    void Close();

    Str_0000053C unk4;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F5F8 is data (vptr = label - 8 + 8) */
class Class_0001F5F8 : public Class_00020010 {
public:
    virtual ~Class_0001F5F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0001F5F8_2 is data (vptr = label - 8 + 8) */
class Class_0001F5F8_2 : public Class_00020010 {
public:
    Class_0001F5F8_2();
    virtual ~Class_0001F5F8_2();
    virtual void Print();       /* slot 2: prints the class name ("CFileSdUtil") */
#if FW_VERSION == 102
    u8 pad10[0xA38];
#else
    u8 pad10[0xA28];            /* the object is 0xA38 bytes (operator new size) */
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020138 is data (vptr = label - 8 + 8) */
class Class_00020138 {
public:
    Class_00020138();
    virtual ~Class_00020138();
    virtual int vfunc08(paf::View *view, void *param); /* vtable +0x8: init from the dialog param */
    void Release();
    Str_0000053C unk4;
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
#if FW_VERSION >= 102 && FW_VERSION < 150
    u8 unk53;
    u8 unk54;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_000201C8_v102 is data (vptr = label - 8 + 8) */
class Class_000201C8_v102 : public Class_00020138 {
public:
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk58;
    s32 unk102_5C;
    u8 unk102_60;
#else
    u8 pad54[0x4];
    s32 unk58;
#endif
    Class_000201C8_v102();
    virtual ~Class_000201C8_v102();
};
#endif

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
class Str_00003AAC : public VWStr {
public:
    ~Str_00003AAC();
};
#endif

#ifdef __cplusplus
struct SuArrM {
    Str_0000053C *data;
    s32 count;
    s32 capacity;
};
struct SuStrEntry {
    s32 unk0;
    Str_0000053C str;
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

/* the common dialog parameter block (only the fields used here) */
#if FW_VERSION >= 150 && FW_VERSION < 201
namespace vsh {
class RebootLock {
public:
    RebootLock();
    ~RebootLock();
};
}
#endif

typedef struct SuDlgParam {
    s32 unk0;
    u8 unk4[0x18];
    s32 result;     /* 0x1C */
    u8 unk20[0x10];
    s32 mode;       /* 0x30 */
} SuDlgParam;

typedef struct SuLog {
    void *(*alloc)(u32 size);
    void *unk4;
    void *unk8;
    s32 (*printf)(const char *fmt, ...);
} SuLog;

/* the system_plugin's interface 1 (page attach hooks) */
typedef struct SuViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} SuViewHooks;

struct Unk_func_000040A8_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x8];
    s32 unk20;
    u8 unk24;
};

struct Unk_func_00004584_0 {
    u8 pad0[0x38];
    u32 unk38;
};

struct Unk_func_00004BDC_0 {
    u8 pad0[0x64];
    s8 unk64;
};

struct Unk_func_00005720_0 {
    u8 pad0[0x5EC];
    u32 unk5EC;
};

struct Unk_func_00005958_0 {
    u8 pad0[0x5F4];
    u32 * unk5F4;
};

struct Unk_func_0000641C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00008040_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0000AF14_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0000B19C_0 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_func_0001445C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_00014E7C_0 {
    s32 unk0;
    void * unk4;
};

struct Unk_func_00014E88_0 {
    u8 pad0[0x4];
    M2C_UNK * unk4;
};

struct Unk_func_00014EC0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00014EC8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001789C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000181AC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000181D4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00018204_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#ifdef __cplusplus
/* the three array members of Class_0001FE50 (template instances; real classes unknown). Each has its own
   allocator type: their default-argument temporaries get separate stack slots */
class VAlloc_0000B39C {
public:
    ~VAlloc_0000B39C() {}
};
class VAlloc_0000A670 {
public:
    ~VAlloc_0000A670() {}
};
class VAlloc_0000B438 {
public:
    ~VAlloc_0000B438() {}
};
class Arr_0000B39C {
public:
    Arr_0000B39C(const VAlloc_0000B39C &a = VAlloc_0000B39C());
    ~Arr_0000B39C();
    void Clear();
    Str_0000053C *data;
    s32 count;
    s32 capacity;
    VAlloc_0000B39C alloc;
};
class Arr_0000A670 {
public:
    Arr_0000A670(const VAlloc_0000A670 &a = VAlloc_0000A670());
    ~Arr_0000A670();
    void Clear();
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc_0000A670 alloc;
};
class Arr_0000B438 {
public:
    Arr_0000B438(const VAlloc_0000B438 &a = VAlloc_0000B438());
    ~Arr_0000B438();
    void Clear();
    VArrElem *data;
    s32 count;
    s32 capacity;
    VAlloc_0000B438 alloc;
};
#endif

#ifdef __cplusplus
/* a {data, count, capacity} array of VArrElem (vector-like), real name unknown */
class Arr_0000E254 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_0000E254(const VAlloc &a = VAlloc());
    void Clear();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FE50 is data (vptr = label - 8 + 8) */
class Class_0001FE50 {
public:
    Class_0001FE50(s32 arg1);
    virtual ~Class_0001FE50();
    s32 unk4;
    Arr_0000B39C unk8;
    Arr_0000A670 unk18;
    Arr_0000B438 unk28;
    s32 unk38;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FFD8 is data (vptr = label - 8 + 8) */
class Class_0001FFD8 {
public:
    Class_0001FFD8();
    virtual ~Class_0001FFD8();

    Arr_0000E254 unk4;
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
/* vtable _ZTV14Class_000201C8 is data (vptr = label - 8 + 8) */
class Class_000201C8 {
public:
    Class_000201C8(s32 n);
    virtual ~Class_000201C8();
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
/* vtable _ZTV14Class_000200D0 is data (vptr = label - 8 + 8) */
class Class_000200D0 : public Class_000201C8 {
public:
    Class_000200D0(s32 n);
    virtual ~Class_000200D0();
    u8 pad2C[0x4];
    s32 unk30;
    s8 unk34;
};
#endif

typedef float f32;

extern "C" s32 func_00016060(s32, SuStateObj *, s32);

typedef void (*func_ptr)(void);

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
    SuEntry34 *buf;
    SuEntry34 *items;
#ifdef __cplusplus
#if FW_VERSION == 100
    s32 Load(s32 x, s32 n0);
#else
    s32 Load(s32 x, s32 n0, s32 a3 = 0, s32 a4 = 0);
#endif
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

struct Unk_func_00012C0C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

#ifndef __cplusplus
typedef struct Arr_00004210 Arr_00004210;
typedef struct Arr_0000A670 Arr_0000A670;
typedef struct Arr_0000B39C Arr_0000B39C;
typedef struct Arr_0000B438 Arr_0000B438;
typedef struct Arr_0000E254 Arr_0000E254;
typedef struct Class_0001F5F8 Class_0001F5F8;
typedef struct Class_0001F5F8_2 Class_0001F5F8_2;
typedef struct Class_0001F790 Class_0001F790;
typedef struct Class_0001F988 Class_0001F988;
typedef struct Class_0001F988_2 Class_0001F988_2;
typedef struct Class_0001F9F8 Class_0001F9F8;
typedef struct Class_0001F9F8_2 Class_0001F9F8_2;
typedef struct Class_0001FA18 Class_0001FA18;
typedef struct Class_0001FA18_2 Class_0001FA18_2;
typedef struct Class_0001FDE0 Class_0001FDE0;
typedef struct Class_0001FDF8 Class_0001FDF8;
typedef struct Class_0001FE08 Class_0001FE08;
typedef struct Class_0001FE18 Class_0001FE18;
typedef struct Class_0001FE30 Class_0001FE30;
typedef struct Class_0001FE50 Class_0001FE50;
typedef struct Class_0001FE90 Class_0001FE90;
typedef struct Class_0001FEA0 Class_0001FEA0;
typedef struct Class_0001FEA0V Class_0001FEA0V;
typedef struct Class_0001FFC8 Class_0001FFC8;
typedef struct Class_0001FFD8 Class_0001FFD8;
typedef struct Class_00020010 Class_00020010;
typedef struct Class_00020098 Class_00020098;
typedef struct Class_00020098Ex Class_00020098Ex;
typedef struct Class_000200B8 Class_000200B8;
typedef struct Class_000200B8_2 Class_000200B8_2;
typedef struct Class_000200D0 Class_000200D0;
typedef struct Class_00020138 Class_00020138;
typedef struct Class_000201C8 Class_000201C8;
typedef struct Class_000201C8_2 Class_000201C8_2;
typedef struct Class_000201C8_v102 Class_000201C8_v102;
typedef struct DateTime DateTime;
typedef struct PafMutex PafMutex;
typedef struct Rc_00003B4C Rc_00003B4C;
typedef struct Rc_0000E65C Rc_0000E65C;
typedef struct SaArg SaArg;
typedef struct Str_0000053C Str_0000053C;
typedef struct Str_00003AAC Str_00003AAC;
typedef struct SuObj SuObj;
typedef struct UnkPolyObj UnkPolyObj;
typedef struct VAlloc VAlloc;
typedef struct VAlloc_0000A670 VAlloc_0000A670;
typedef struct VAlloc_0000B39C VAlloc_0000B39C;
typedef struct VAlloc_0000B438 VAlloc_0000B438;
typedef struct VList VList;
typedef struct VStr VStr;
typedef struct VStrArray VStrArray;
typedef struct VWStr VWStr;
struct Arr_00004210 {
    void *vptr;
};
struct Arr_0000A670 {
    void *vptr;
};
struct Arr_0000B39C {
    void *vptr;
};
struct Arr_0000B438 {
    void *vptr;
};
struct Arr_0000E254 {
    void *vptr;
};
struct Class_0001F5F8 {
    void *vptr;
};
struct Class_0001F5F8_2 {
    void *vptr;
};
struct Class_0001F790 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x8];
    s8 unk10;
};
struct Class_0001F988 {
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
struct Class_0001F988_2 {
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
struct Class_0001F9F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    u8 pad18[0x38];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
};
struct Class_0001F9F8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};
struct Class_0001FA18 {
    void *vptr;
    u8 pad4[0x18];
    UnkPolyObj *unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};
struct Class_0001FA18_2 {
    void *vptr;
};
struct Class_0001FDE0 {
    void *vptr;
};
struct Class_0001FDF8 {
    void *vptr;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0001FE08 {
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
struct Class_0001FE18 {
    void *vptr;
};
struct Class_0001FE30 {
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
struct Class_0001FE50 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x30];
    s32 unk38;
};
struct Class_0001FE90 {
    void *vptr;
};
struct Class_0001FEA0 {
    void *vptr;
};
struct Class_0001FEA0V {
    void *vptr;
};
struct Class_0001FFC8 {
    void *vptr;
    s32 unk4;
};
struct Class_0001FFD8 {
    void *vptr;
};
struct Class_00020010 {
    void *vptr;
};
struct Class_00020098 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};
struct Class_00020098Ex {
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
struct Class_000200B8 {
    void *vptr;
};
struct Class_000200B8_2 {
    void *vptr;
    u8 pad4[0x18];
    UnkPolyObj *unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};
struct Class_000200D0 {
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
struct Class_00020138 {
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
struct Class_000201C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_000201C8_2 {
    void *vptr;
};
struct Class_000201C8_v102 {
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
    u8 pad53[0x5];
    s32 unk58;
};
struct DateTime {
    void *vptr;
};
struct PafMutex {
    void *vptr;
};
struct Rc_00003B4C {
    void *vptr;
};
struct Rc_0000E65C {
    void *vptr;
};
struct SaArg {
    void *vptr;
};
struct Str_0000053C {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Str_00003AAC {
    void *vptr;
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
struct VAlloc_0000A670 {
    void *vptr;
};
struct VAlloc_0000B39C {
    void *vptr;
};
struct VAlloc_0000B438 {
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

extern u8 D_00010839;
extern const char D_000101B4[];
extern const char D_000101C0[];
extern const char D_000101C8[];
extern const char D_0001027C[];
extern const char D_0001ADB4[];
extern const char D_0002123C[];
extern void *D_00010824;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SuLog D_00010828;
extern u8 D_00010738[];
extern u8 D_00010838;
#endif
extern s32 D_0001083C;
extern s32 D_00010840;
extern void *D_00010844;
#if FW_VERSION == 152
extern s32 D_00010864;
#endif
extern s32 D_00010848;
extern u8 D_0001084C;
extern s32 D_00010850;
extern M2C_UNK D_0001AD94;
extern const char D_0001ADA0[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_0001ADEC[];  /* "libsavedata.c" */
extern const char D_0001AE30[];  /* "pDirName != NULL" */
extern M2C_UNK D_0001AE7C;
extern const char D_0001AE90[];
extern const char D_0001AF08[];  /* "%s/%s" */
extern const char D_0001AF10[];  /* "%s" */
extern M2C_UNK D_0001B0CC;
extern const char D_0001B0E4[]; /* "\0PSF" */
extern const char D_0001B0EC[]; /* default SFO magic */
extern const char D_0001B114[]; /* "\0PSF" block magic */
extern M2C_UNK D_0001B154;
extern u8 D_0001B5F8;
extern s8 D_0001C204;
extern s32 D_0001C208;
extern s8 D_0001C21D;
extern s32 D_0001C220;
extern s32 D_0001C22C;
extern s32 D_0001C234;
extern s32 D_0001C23C;
extern s32 D_0001C240;
extern struct D_0001C24C_s D_0001C24C;
extern s32 D_0001C274;
extern s32 D_0001C280;
extern s32 D_0001C284;
extern s32 D_0001C288;
extern s32 D_0001C670;
extern s32 D_0001C6A4;
extern func_ptr D_0001F564[];
extern M2C_UNK D_0001F5F8;
extern M2C_UNK D_0001F618;
extern const char D_0001F658[];  /* "page_listdata" */
extern s32 D_0001F790;
extern s32 D_0001F988;
extern M2C_UNK D_0001F9E0;
extern M2C_UNK D_0001FA18;
extern M2C_UNK D_0001FA8C;
extern s32 D_0001FC30;
extern const float D_0001FD38;  /* 16.0f */
extern const char D_0001FD5C[];
extern const float D_0001FDD4;
extern s32 D_0001FDE0;
extern SuEntry34 D_0001FDE8; /* the empty entry */
extern s32 D_0001FDF8;
extern s32 D_0001FE08;
extern s32 D_0001FE18;
extern M2C_UNK D_0001FE30;
extern s32 D_0001FE90;
extern s32 D_0001FEA0;
extern const u16 D_0001FED4[];
extern M2C_UNK D_0001FEE4;
extern M2C_UNK D_0001FEF4;
extern M2C_UNK D_0001FF08;
extern s32 D_0001FF1C;
extern s32 D_0001FF30;
extern s32 D_0001FF44;
extern s32 D_0001FFC8;
extern M2C_UNK D_0001FFD8;
extern const char D_0001FFE0[];  /* "" (1.00: in 015C1C rodata) */
extern M2C_UNK D_0001FFFC;
extern s32 D_00020010;
extern const char D_00020030[];
extern const char D_00020050[];
extern const char D_00020068[];
#if FW_VERSION < 201
extern M2C_UNK D_00020098;
#endif
extern M2C_UNK D_000200B8;
extern M2C_UNK D_000200D0;
extern s32 D_000201C8;
extern M2C_UNK D_00020234;
extern const char D_000202BC[];
extern const char D_000202C8[];  /* "%s/%s/%s" */
extern char D_00020400[];  /* "%s/%s/%s" */
extern M2C_UNK D_00020530;
extern const char D_0002053C[];  /* "PARAM.SFO" */
extern const char D_00020558[];  /* "pDirName != NULL" */
extern const char D_0002056C[];  /* "libsavedata_util.c" */
#if FW_VERSION < 201
extern u8 D_00020898[];
#endif
extern M2C_UNK D_000208A8;
#if FW_VERSION < 201
extern M2C_UNK D_00020930;
#endif
extern const char *D_0002097C[];  /* SFO key names */
extern const char *const D_000209AC[];  /* file names */
#ifdef __cplusplus
extern paf::View *D_000209FC;
#else
extern s32 D_000209FC;
#endif
extern s8 D_00020A00;
extern u8 D_00020A01;
#if FW_VERSION < 201
extern SuDlgParam *D_00020A04;
#endif
#if FW_VERSION < 201
extern SuLog D_00020A08;
#endif
#ifdef __cplusplus
extern paf::View *D_00020A1C;
#else
extern s32 D_00020A1C;
#endif
extern SuPageCtx *D_00020A20;
extern u8 D_00020A24;
extern u8 D_00020A25;
/* one preallocated work buffer of the pool (array at D_00020A2C) */
typedef struct SdPoolBuf {
    void *buf;
    u16 size;
    u8 used;
} SdPoolBuf;
extern s32 D_00020A2C;
extern s32 D_00020A30;
extern s8 D_000214A9;
extern SuLog D_00047D24;
extern void *(*D_00047D28)(u32 align, u32 size);
extern s32 D_00047D2C;
extern M2C_UNK D_00047D34;
extern struct D_00047E40_s D_00047E40;
extern M2C_UNK D_0004B320;
extern M2C_UNK D_0004B640;
extern M2C_UNK D_0004B798;
extern M2C_UNK D_0004B7B8;
extern M2C_UNK D_0004B7C8;
extern M2C_UNK D_0004B9D8;
extern M2C_UNK D_0004C018;
extern M2C_UNK D_0004C108;
extern M2C_UNK D_0004C170;
extern M2C_UNK D_0004C944;
extern s32 D_0004DA80;
extern s32 D_0004E188;
extern s32 D_0004E18C;
extern s32 D_0004E1CC;
extern s32 D_0004E1D0;
extern s32 D_0004E1D4;
extern s32 D_0004E2CC;
extern s32 D_0004E2D0;
extern M2C_UNK *D_0004E380;
extern M2C_UNK *D_0004E384;
extern M2C_UNK *D_0004E388;
extern M2C_UNK *D_0004E38C;
extern M2C_UNK D_0004E390;
extern M2C_UNK D_0004E39C;
extern s32 D_0004E3E0;
extern s8 D_0004E3E4;
extern s32 D_0004E3EC;
extern s32 D_0004E41C;
extern s32 D_0004E420;
extern s32 D_0004E424;
extern s32 D_0004E428;
extern s32 D_0004E438;
extern s32 D_0004E440;
extern s32 D_0004E444;
extern M2C_UNK D_0004E458;
extern s32 D_0004E480;
extern void *D_0004E4B4;
extern M2C_UNK D_0004E4B8;
extern s32 D_0004E4D0;
extern s32 D_0004E4F0;
extern s32 D_0004E4F4;
extern s32 D_0004E510;
extern s32 D_0004E514;
extern M2C_UNK D_0004E51C;
extern s32 D_0004EC5C;
extern M2C_UNK D_0004ED40;
extern s8 D_0004EDB8;
extern M2C_UNK D_0004EDC8;
extern M2C_UNK D_0004EE3C;
extern M2C_UNK D_0004EE40;
extern s32 D_0004EE4C;
extern s32 D_0004EE50;
extern s32 D_0004EE54;
extern s32 D_0007AA34;
extern void *D_0007AA3C;
extern M2C_UNK D_0007AA40;
extern s32 D_0007AA6C;
extern s32 D_0007AA70;
extern void *D_0007AA84;
extern s32 D_0007AA88;
extern s32 D_0007AA98;
extern M2C_UNK D_00082BA0;
extern s32 D_00082CAC;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
void func_00000474(s32 arg0, struct SuStateObj *obj, s32 arg2, s32 err);
extern M2C_UNK func_000005D0;
extern M2C_UNK func_000005E8;
extern M2C_UNK func_000007FC;
extern M2C_UNK func_000492DC;
extern M2C_UNK func_00049314;
extern M2C_UNK xp_D_0001FD24;
extern const char xp_D_0001FDAC[];
extern const char xp_D_0001FDB8[];  /* "%s/%s/%s" */
extern char xp_D_0001FEF0[];  /* "%s/%s/%s" */
extern const char xp_D_0002005C[];  /* "libsavedata_util.c" */
extern const char *xp_D_00020530[];  /* SFO key names */
extern const char *const xp_D_00020560[];  /* file names */
extern s32 xp_D_000205B0;
extern const u16 xp_D_00025174[];
extern M2C_UNK xp_D_00025370;
extern const char xp_D_0002537C[];  /* "ms0:/PSP/SAVEDATA" */
extern const char xp_D_000253C8[];  /* "libsavedata.c" */
extern const char xp_D_0002540C[];  /* "pDirName != NULL" */
extern const char xp_D_00025458[];  /* "ms0:/PSP/SAVEDATA" */
extern const char xp_D_00025464[];  /* "%s/%s" */
extern const char xp_D_0002546C[];  /* "%s" */
extern M2C_UNK xp_D_00025498;
extern const char xp_D_000254C4[];  /* "pDirName != NULL" */

M2C_UNK Job_Cancel(M2C_UNK, s32);
#if FW_VERSION < 201
M2C_UNK Job_Start(M2C_UNK, void (*)(), s32, M2C_UNK, M2C_UNK, s32 (*)(s32));
#endif
s32 Job_isCanceled(s32);
/* Class_0001FE30::~Class_0001FE30() declared in class */
M2C_UNK func_00000000(...);
void func_0000010C(void);
#if FW_VERSION == 100
s32 func_0000015C(SdSaveParam *p);
#else
void func_0000015C(void);
#endif
void func_00000178(void);
s32 func_00000188(void);
void func_00000194(void);
s32 func_00000194_v201(void);
M2C_UNK func_000001A4(...);
s32 func_00000228(void);
M2C_UNK func_00000238(...);
s32 func_000002A4(s32 arg0);
#if FW_VERSION < 201
void func_000002B4(s32 arg0, SuStateObj *obj, s32 arg2, s32 err);
#else
s32 func_000002B4(s32 arg0);
#endif
void func_000002E0(void);
void func_000002EC(void);
s32 func_000002FC(void);
#if FW_VERSION < 201
void func_00000304(void);
#endif
void func_00000338(void);
void func_00000340(void);
u8 func_0000034C(void);
void func_00000358(void);
void func_00000364(void);
#if defined(__cplusplus) && (FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201))
void func_0000037C(paf::View *view);
#else
void func_0000037C(void);
#endif
void func_00000398(void);
void func_000003B0(void);
M2C_UNK func_000004D8(M2C_UNK, M2C_UNK);
void func_000004DC(s32 arg0);
void func_000004FC(void);
#ifdef __cplusplus
void func_00000518(paf::Module *arg0);
#else
void func_00000518(s32 arg0);
#endif
s32 func_0000053C(s32);
void func_0000057C(void);
void func_00000598(void);
void func_000005B0(s32 arg0, s32 arg1);
void func_000005B4(void);
void func_000005CC(M2C_UNK **arg0);
void func_000005F4(M2C_UNK **arg0);
void func_0000061C(M2C_UNK **arg0);
s32 func_00000654(SdSaveParam *arg0);
s32 func_000006BC(s32, s32);
void func_00000784(SuStateObj *arg0, s32 arg1);
void func_00000884(void);
void func_000008D8(void);
s32 func_000008F0(s32);
void func_00000928(void);
u8 func_00000938(void);
s32 func_00000944(s32);
void func_00000974(SdSaveEntry *arg0, SuSfoData *arg1);
void func_0000099C(SdSaveEntry *o, SdSaveParam *x, u16 *src);
s32 func_00000A10(void);
void func_00000A5C(void);
void func_00000A64(void);
s32 func_000001B0(SdSaveParam *p);
s32 func_00000AD8(void);
extern const char D_00010184[]; /* "mscmhc0:" */
void func_0000067C(void);
void func_00000680(void);
void func_000008FC(void);
void func_00000A1C(char *buf, s32 len, u32 bytes);
void func_00000A78(char *buf, s32 len, u32 kb);
s32 func_00000AF4(void *ctx);
s32 func_00002290(void);
s32 func_00002298(void);
s32 func_00002D00(const char *name, void *out);
s32 func_000044D4(SuRdr *p);
s32 func_00004AD0(const char *a, const char *b);
s32 sceIoChstat(const char *path, void *st, s32 bits);
s32 sceUmdCheckMedium(void);
s32 sceUmdGetDiscInfo(void *info);
s32 sce_paf_private_snprintf(char *buf, s32 len, const char *fmt, ...);
u32 func_00000CE4(s32 arg0, SuStateObj *arg1, u32 arg2);
#if FW_VERSION < 201
s32 func_00000FCC(const char *dirName, SdSaveParam *param, s32 *outNeeded);
#else
s32 func_00000FCC(s32 arg0);
#endif
s32 func_000013A8(void *arg0, u16 *dst, u16 *src, u32 size);
s32 func_00001414(s32 arg0);
void func_0000143C(void *arg0);
void func_00001470(void *arg0);
s32 func_000017C8(void);
s32 func_00001800(SuStateObj *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001870(s32 arg0);
#else
s32 func_00001870(void *arg0);
#endif
s32 func_0000189C(SdSaveParam *o, u8 *out);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000510(s32 name, SdSaveParam *o);
s32 func_00000954(void);
s32 func_00000B6C(SdSaveParam *o);
s32 func_00000CA0(SdSaveParam *o, bool msInserted);
s32 func_00000DB4(SdSaveParam *o, u8 *out);
s32 func_00001AF8(s32 err);
s32 func_00001DE4(s32 err, s32 mode);
s32 sceUtility_private_19461966(void);
s32 func_000015B0(const char *dirName, SdSaveParam *param, s32 *outNeeded);
s32 func_000026B0(void);
s32 func_00004AD0(const char *dirName, const char *fileName);
s32 func_00004E48(const char *oldName, const char *newName);
s32 func_00006AB4(s32 obj, const char *fileName, void *buf, u32 size, s32 cb, s32 cbArg);
extern const char D_000101D8[]; /* "PARAM.SFO" */
extern const char D_000101E4[]; /* "mscmhc0:" */
#endif
void func_0000187C(s32 arg0);
s32 func_00001888(void);
struct Obj1B9C;
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001B9C(SuPageCtx *obj, s32 *ev);
#else
void func_00001B9C(struct Obj1B9C *obj, s32 *arg1);
void func_00001EA4(SuListItem *arg0);
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001EA4(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" void func_00002320(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" void func_00002234(SuPageCtx *arg0, void *);
void func_000022D0(SuPageCtx *arg0, u32 err);
s32 func_00002744(u32 err, s32 mode);
void func_00002AD0(u8 on);
s32 func_000064F0(SuListPage *page);
void func_00006838(void);
void func_000069F0(s32 err, SuPageCtx *o, s32 job, s32 res);
void func_00008E2C(SuPageCtx *arg0, s32 mode);
s32 func_000079B0(SuPageCtx *arg0, s32 job);
#endif
void func_00001EC8(SuPageCtx *arg0, u32 err);
s32 func_00001F34(s32 err);
s32 func_00002140(u32 err, s32 a);
void func_00002490(void);
void func_000024C4(void);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000024E8(void);
#else
u8 func_000024E8(void);
#endif
s32 func_000024F4(void);
void func_000026EC(s32 arg0);
void func_00002718(void);
#if FW_VERSION < 201
void func_0000276C(paf::Module *arg0);
#endif
void func_00002790(s32 arg0, s32 arg1);
void func_000027C8(s32 arg0, s32 arg1);
s32 func_000027E8(void);
void func_00002800(M2C_UNK **arg0);
void func_00002828(M2C_UNK **arg0);
void func_00002850(s32 **arg0);
void func_00002A08(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o);
struct SdCtx2A98;
s32 func_00002A98(paf::PhWidget *w, struct SdCtx2A98 *o);
s32 func_00002FAC(s32 arg0, u32 arg1);
void func_00003328(paf::PhHandler *arg0);
void func_0000335C(paf::PhHandler *arg0);
#if FW_VERSION == 100
void func_00003924(paf::PhWidget *w, SuPageCtx *obj, u8 sel);
#else
s32 func_00003924(s32, s32, s32);
#endif
void func_00003A5C(SuStateObj *arg0, s32 arg1);
void func_00003A8C(SuStateObj *arg0, s32 arg1);
s32 func_00003AAC(s32);
void func_00003ABC(SuMemBuf *arg0, s32 arg1);
void func_00003B14(void *arg0, s32 arg1);
s32 func_00003B4C(s32);
void func_00003C80(M2C_UNK **arg0);
void func_00003CA8(M2C_UNK **arg0);
void func_00003CD0(s32 **arg0);
s32 func_00003E28(void);
s32 func_00004004(s32);
s32 func_00004024(s32);
void func_000040A8(struct Unk_func_000040A8_0 *arg0, s32 arg1);
M2C_UNK func_000040D8(...);
void func_00004140(struct Unk_func_000040A8_0 *arg0, s32 arg1);
void func_00004198(struct Unk_func_000040A8_0 *arg0, s32 arg1);
void func_00004200(s32 arg0);
s32 func_0000420C(void);
s32 func_00004218(SuMemBuf *arg0);
void func_00004300(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00004330(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_00004504(void);
s32 func_00004518(Class_000200B8_2 *o, s32 job);
void func_0000456C(M2C_UNK arg0);
s32 func_00004578(void);
s32 func_00004584(struct Unk_func_00004584_0 *arg0);
void func_000045D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000046E0(s32 arg0);
s32 func_00004824(void *);
s32 func_00004900(SdSaveParam *arg0);
s32 func_0000494C(s32, s32, s32);
void func_00004A04(Class_0001F9F8 *o, s32 owner, s32 c);
struct Sd4AF4Obj;
void func_00004AF4(struct Sd4AF4Obj *obj, s32 arg1);
s32 func_00004BDC(struct Unk_func_00004BDC_0 *arg0);
u32 func_00004C34(SuStateObj *arg0, u32 arg1);
void func_00004C6C(s32 arg0, paf::PhWidget *arg1);
void func_00004CC4(void *d, void *a);
void func_00004CF8(void *a, s32 b, s32 c, void *d);
void func_00004D0C(SuPageCtx *o, s32 job);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004D50(struct Sd2738 *o, s32 a, s32 ret);
#else
void func_00004D50(s32 arg0);
#endif
void func_00004D74(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg);
void func_00004D94(s32 arg0);
void func_00004DD8(s32 arg0);
struct Sd4EB0Obj;
s32 func_00004EB0(struct Sd4EB0Obj *, M2C_UNK, s32);
s32 func_000050D4(void);
s32 func_000051B8(s32, s32);
s32 func_00005218(s32);
void func_000052B4(s32 arg0);
s32 func_000052D0(SdSaveParam *arg0);
s32 func_00005508(SdSaveParam *arg0);
s32 func_00005608(s32, s32);
extern "C" s32 func_000056A8(void *o);
void func_000056E8(s32 arg0);
void func_00005704(s32 arg0);
s32 func_00005720(struct Unk_func_00005720_0 *arg0);
s32 func_00005958(struct Unk_func_00005958_0 *arg0);
s32 func_00005970(SuListPage *arg0, paf::PhWidget *arg1);
void func_000059E4(SuListPage *arg0);
void func_00005A0C(s32 arg0);
#if FW_VERSION < 201
void func_00005A50(paf::PhWidget *w, paf::PhTimer *t, int id, SuListPage *arg);
#else
s32 func_00005A50(s32, s32, s32, s32);
#endif
s32 func_00005B84(s32 arg0);
void func_00005C50(s32 *arg0, s32 *arg1);
void func_00005CE8(VList *l, Class_000200B8_2 *const *v);
void func_00005D68(VList *l, Class_000200B8_2 *const *v);
void func_00005DE8(s32 arg0);
void func_00005E74(s32 arg0, SuEventArg *arg1);
void func_00005EB4(void);
s32 func_00006038(void *arg0, s32 arg1);
struct SdObj_618C;
s32 func_0000618C(struct SdObj_618C *, s32);
void func_0000623C(SuPageCtx *o, u32 mode);
u32 func_0000641C(struct Unk_func_0000641C_0 *arg0, u32 arg1);
void func_00006674(SuWidget * arg0, SuEventArg *arg1);
M2C_UNK *func_000066AC(void);
void func_00006714(s32 a);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000069B0(SuPageCtx *arg0, s32 job);
#else
s32 func_000069B0(SuPageCtx *arg0);
#endif
s32 func_00006A1C(struct Sd6A1C *o, s32 a, s32 b);
M2C_UNK func_00006AF0(...);
void func_00006BB8(s32 arg0, SuPageCtx *arg1);
s32 func_00006CC4(struct Sd6A1C *o, s32 a, s32 b);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00006F0C(struct Sd2738 *o, s32 a, s32 ret);
#else
s32 func_00006F0C(struct Sd2738 *o);
#endif
s32 func_000070E4(struct Sd2738 *o, s32 a, s32 b);
void func_00007224(paf::PhWidget * w, paf::PhTimer * a, int b, SuPageCtx *o);
void func_000072DC(void);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000072E4(SuStateObj *arg0, s32 arg1);
#else
s32 func_000072E4(SuStateObj *arg0);
#endif
s32 func_00007308(struct Sd2738 *o, s32 a, s32 b);
s32 func_00007440(s32 arg0);
s32 func_00007458(SuStateObj *arg0, s32 arg1);
void func_0000757C(SuPageCtx *arg0);
void func_000075EC(paf::PhWidget *w, paf::PhTimer *t, int a, struct Obj7C6C *obj);
#if FW_VERSION < 282
void func_00007824(SuStateObj *arg0, s32 arg1);
#else
s32 func_00007824(...);
#endif
M2C_UNK *func_00007F68(void);
void *func_00007F74(u32 size);
void *func_00007FA0(u32 align, u32 size);
void func_00007FCC(s32 arg0);
s32 func_00008040(struct Unk_func_00008040_0 *arg0);
void func_0000809C(s32 a0, SuPageCtx *arg1);
M2C_UNK func_000080B4(...);
void func_0000817C(struct Sd817C *o);
void func_00008274(SuPageCtx *arg0);
struct Obj82F8;
void func_000082F8(struct Obj82F8 *g, s32 a);
#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
void func_00008434(SuPageCtx *);
#elif FW_VERSION >= 102 && FW_VERSION < 150
void func_00008434(SuPageCtx *arg0);
#else
s32 func_00008434(s32);
#endif
s32 func_0000869C(const char *pFilePath, s32 *size);
void func_000086DC(s32 arg0);
void func_000086F8(s32 a0, SuPageCtx *arg1);
s32 func_00008724(const char *pDirName, const char *pFileName, s32 *size);
void func_000087B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000087CC(SuPageCtx *arg0);
s32 func_000088A8(s32 arg0, u32 arg1);
#if FW_VERSION < 201
void func_0000898C(s32 arg0, SuPageCtx *arg1);
#endif
void func_000089F4(s32 **arg0, s32 arg1);
void func_00008A24(s32 **arg0, s32 arg1);
void func_00008A54(M2C_UNK **arg0);
void func_00008A7C(M2C_UNK **arg0);
void func_00008AA4(s32 **arg0);
void func_00008D0C(M2C_UNK **arg0);
void func_00008D1C(M2C_UNK **arg0);
void func_00008D2C(s32 **arg0);
#if FW_VERSION < 201
s32 func_00008D54(u8 *arg0, paf::PhWidget *arg1, s32 c);
#else
void func_00008D54(u8 *arg0, paf::PhWidget *arg1, s32 c);
#endif
#if FW_VERSION < 201
s32 func_00008E48(SuStateObj *arg0, u32 arg1);
#endif
s32 func_00008E80(SuStateObj *x);
s32 func_00008F64(SuStateObj *arg0);
void func_00008FC8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00009020(s32 h, u8 *buf);
void func_00009204(s32);
void func_00009220(SuEntryTable *arg0);
s32 func_00009278(struct SuSfoWrap *obj, const char *key, void **val, s32 *len);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000927C(void *arg0, s32 canceled, s32 job);
#elif FW_VERSION != 100
s32 func_0000927C(s32);
#endif
s32 func_000092F0(SuStateObj *arg0);
s32 func_000092F8(SuStateObj *arg0, s32 arg1);
s32 func_00009330(const char *path);
void func_00009338(SuEntryTable *t, s32 idx);
s32 func_0000935C(const char *a, const char *b, s32 len);
void func_000093C0(const char *dir, char *out);
s32 func_000093CC(s32 a, s32 b);
s32 func_00009448(const char *path);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000094AC(SuTable10 *arg0, s32 idx, s32 n);
#else
s32 func_000094AC(SuStateObj *arg0, s32 idx, s32 n);
#endif
s32 func_000094B4(const char *a, const char *b, char *out);
s32 func_0000950C(const char *a, const char *b);
s32 func_00009548(const char *s, s32 n);
s32 func_00009568(const char *a, const char *b);
s32 func_0000957C(void);
void func_00009584(s32 arg0, s32 arg1);
s32 func_000095B4(const u16 *p, const u16 *q);
s32 func_00009668(s32, s32, s32, M2C_UNK);
void func_00009724(s32 **arg0, s32 arg1);
s32 func_0000974C(SuStateObj *arg0, s32 arg1);
struct Obj_9784;
s32 func_00009784(struct Obj_9784 *obj, const char *dir, const char (*names)[0x14]);
s32 func_000097E8(s32, s32, s32);
s32 func_0000983C(...);
s32 func_000098BC(...);
s32 func_00009918(...);
void func_0000996C(s32 arg0, s32 arg1);
void func_00009988(s32 arg0, s32 arg1);
s32 func_00009A4C(void *arg0, s32 arg1);
struct Obj_9A68;
#if FW_VERSION >= 102
s32 func_00009A68(struct Obj_9A68 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job);
s32 func_000067C8(void *, s32 job);
s32 func_0000CC48(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size, s32 unused);
s32 func_0000EDAC(SuStateObj *o, s32 a);
#else
s32 func_00009A68(struct Obj_9A68 *obj, const char *dir, const char (*names)[0x14]);
s32 func_000067C8(void *);
s32 func_0000CC48(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size);
#endif
s32 func_00009B78(void);
s32 func_00009C88(s32);
SuEntry34 *func_00009C9C(SuTable10 *t, s32 i);
s32 func_00009C9C_h(SuWidget *arg0, u32 arg1);
s32 func_00009CCC(SuEntryTable *o, s32 i);
void func_00009D4C(s32 arg0);
s32 func_00009D6C(s32 arg0);
s32 func_00009D8C(s32 a, s32 b);
s32 func_00009DC8(s32 arg0);
s32 func_00009DE0(s32, s32, s32);
s32 func_00009DE8(s32 a, s32 b);
void func_00009E38(s32 arg0, s32 arg1, s32 arg2);
s32 func_00009ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00009EF0(struct SaveDirEntry *arr, s32 b, const char *name);
s32 func_00009F18(s32, s32, s32, s32);
void func_00009F64(s32 arg0, s32 arg1);
void func_00009F80(s32 arg0, s32 arg1);
void func_0000A064(M2C_UNK **arg0);
void func_0000A074(s32 **arg0);
s32 func_0000A174(...);
s32 func_0000A1DC(s32 arg0);
void func_0000A230(M2C_UNK **arg0);
s32 func_0000A284(s32 arg0);
void func_0000A2DC(SuStateObj *arg0, s32 arg1);
void func_0000A2F4(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3);
void func_0000A358(void *arg0, paf::PhWidget *arg1, s32 arg2);
void func_0000A374(s32 arg0);
void func_0000A3D4(SuJobCtx *arg0, paf::PhWidget *arg1);
void func_0000A564(s32 arg0, s32 arg1, s32 *arg2);
void func_0000A570(void *arg0, s32 arg1, s32 arg2);
void func_0000A59C(SuStateObj *arg0, s32 arg1);
void func_0000A5F0(s32 arg0, SuJobCtx *arg1);
void func_0000A670(SuVec *arg0);
s32 func_0000A680(s32);
void func_0000A6C0(SuVec *arg0);
void func_0000A6D0(SuStateObj *arg0);
M2C_UNK func_0000A710(s32);
s32 func_0000A734(SuBufHdr *arg0);
void func_0000A764(SuVec *arr, const void *e);
s32 func_0000A7D4(u8 *arg0, s32 arg1);
void func_0000A7FC(s32 *arg0, s32 arg1, s32 arg2);
void func_0000A808(SuStateObj *arg0);
void func_0000A84C(SuVec *arr, const s32 *v);
#if FW_VERSION < 201
void func_0000A8C8(struct Vec20Full *obj, s32);
#else
s32 func_0000A8C8(struct Vec20Full *obj, s32);
#endif
struct M67A;
void func_0000A9C0(struct M67A *a, s32 n);
void func_0000AA68(void);
s32 func_0000AAA4(void);
s32 func_0000AAB0(void);
void func_0000AC0C(s32 *arg0, s32 arg1, s32 arg2);
void func_0000AC34(s32 *arg0, s32 arg1);
void func_0000AC50(u8 *flags, u8 bits);
s32 func_0000AC60(s8 *flags, u8 bits);
void func_0000AC74(u8 *flags, u8 bits);
void func_0000ACC8(SuJobCtx *arg0);
void func_0000ACE0(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_0000ACF8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_0000AD10(void);
void func_0000AD18(void);
void func_0000AD20(void *o, s32 x);
void func_0000AD70(s32 arg0);
void func_0000AEF0(SuSfoData *arg0);
void func_0000AF14(struct Unk_func_0000AF14_0 *arg0);
s32 func_0000AF6C(u8 *out, const void *data, u32 size, u32 asize, u8 mode);
s32 func_0000AFB8(SuStateObj *arg0);
s32 func_0000BA3C(SuStateObj *arg0);
void func_0000AFC4(void *arg0, s32 arg1);
void func_0000B014(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000B134(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0000B168(s32, s32, s32, s32);
s32 func_0000B19C(struct Unk_func_0000B19C_0 *arg0);
void func_0000B1A4(SuJobCtx *o, void (*fn)(void *, void *), void *a, void *b);
void func_0000B228(void);
s32 func_0000B270(void);
s32 func_0000B288(s32, s32, s32);
void func_0000B290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0000B2C4(s32, s32, s32, s32);
s32 func_0000B2D0(s32, s32);
void func_0000B35C(void);
void func_0000B37C(void);
s32 func_0000B4A4(s32, s32, s32, s32);
void func_0000B554(SuList *l);
void func_0000B590(void **arg0);
void func_0000B5E8(VList *arg0);
void func_0000B644(Vec12 *arg0, const void * e);
s32 func_0000B6CC(SuStateObj *obj);
void ***func_0000B740(void ***arg0, SuVec *arg1, void **arg2);
void func_0000B7A8(SuStateObj *arg0);
struct List20;
struct Val20;
void func_0000B7EC(struct List20 *dst, const struct Val20 *src);
void func_0000B888(Vec12 *arg0, const SuCb12 * e);
void func_0000B910(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0000B914(Vec12 *a, s32);
s32 func_0000B944(s32, s32, s32, s32);
void func_0000BA24(struct List20 *dst, const struct List20 *src);
s32 func_0000BA7C(s32, s32, s32);
#if FW_VERSION < 201
void func_0000BB14(struct Vec12Ptr *a, s32);
#else
s32 func_0000BB14(struct Vec12Ptr *a, s32);
#endif
void func_0000BBF8(void);
void func_0000BC14(void);
void func_0000BC30(void);
#if FW_VERSION < 150
void func_0000BC4C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *));
#else
void func_0000BC4C(s32 arg0);
#endif
void func_0000BC68(void *arg0, s32 arg1);
void func_0000BCB4(void *arg0, s32 arg1);
void func_0000BD00(M2C_UNK **arg0);
void func_0000BD10(M2C_UNK **arg0);
void func_0000BD20(s32 **arg0);
void func_0000BD48(SuStateObj *arg0);
void func_0000BD58(SuStateObj *arg0, s32 arg1);
#if FW_VERSION <= 152
void func_0000BD60(SuStateObj *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION < 201
s32 func_0000BDB8(SuStateObj *arg0, s32 arg1);
#endif
s32 func_0000BDE0(SuFlagEntry *arg0);
s32 func_0000BDF0(SuStateObj *arg0);
s32 func_0000BE00(SuFlagEntry *arg0, s32 arg1);
s32 func_0000BE2C(SuStateObj *arg0);
void func_0000BE3C(SuStateObj *arg0);
void func_0000BE84(s32 **arg0, s32 arg1);
void func_0000BEBC(s32 **arg0, s32 arg1);
s32 func_0000BEF4(s32);
void func_0000BF1C(s32 **arg0);
void func_0000BF44(s32 **arg0);
void func_0000BF7C(SuStateObj *arg0);
s32 func_0000BF88(s32 job);
s32 func_0000C130(SdPreviewLoader *o, s32 job);
s32 func_0000C2A0(SdPreviewLoader *arg0, s32 arg1);
void func_0000C378(paf::PhWidget *arg0, s32 arg1, s32 arg2, SdPreviewLoader *arg3);
void ***func_0000C3E4(void ***arg0, SuVec *arg1, void **arg2);
void func_0000C45C(M2C_UNK **arg0);
void func_0000C498(M2C_UNK **arg0);
void func_0000C4D4(M2C_UNK **arg0);
s32 func_0000C524(struct Sd_C524 *obj, s32, const char *str);
s32 func_0000C60C(s32 arg0, s32 arg1);
void func_0000C638(void *arg0, s32 arg1);
s32 func_0000C664(void);
void func_0000C674(M2C_UNK **arg0);
void func_0000C684(s32 **arg0);
#if FW_VERSION < 201
void func_0000C6BC(struct ObjC82C *arg0, paf::PhWidget *arg1);
#else
s32 func_0000C6BC(struct ObjC82C *arg0, paf::PhWidget *arg1);
#endif
struct ObjC82C;
s32 func_0000C82C(struct ObjC82C *, s32, s32);
void func_0000CA7C(s32);
void func_0000CAE4(u8 mask, bool on);
void func_0000CB64(SuStateObj *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0000CC04(SuStateObj *arg0);
void func_0000CC40(SuStateObj *arg0);
M2C_UNK *func_0000CD0C(s32 arg0);
M2C_UNK *func_0000CD48(s32 arg0);
#if FW_VERSION < 201
void func_0000D534(paf::PhWidget *page, SuPageCtx *arg0, u8 a2);
#else
void func_0000D534(s32 page, void *arg0, s32 a2);
#endif
void func_0000D694(const paf::DateTime *t, s32 unused, VWStr *out);
void func_0000DA54(paf::View *arg0, paf::PhWidget *arg1, s32 arg2);
void func_0000DC6C(paf::View *arg0, paf::PhWidget *arg1, s32 arg2);
void func_0000E254(SuVec *arg0);
M2C_UNK func_0000E264(SuArrS *arg0);
M2C_UNK func_0000E2CC(void *);
void func_0000E3E0(s32 *arg0, s32 arg1);
s32 func_0000E65C(s32);
s32 func_0000E6EC(s32 arg0);
void func_0000E728(M2C_UNK **arg0);
void func_0000E764(s32 **arg0);
void func_0000E7A4(SdSaveParam *arg0);
void func_0000E7E0(SdSaveEntry *arg0);
void func_0000E834(SdSaveEntry *arg0);
s32 func_0000E870(SdSaveEntry *o);
void func_0000E900(SdSaveEntry *arg0);
s32 func_0000E95C(SdSaveEntry *o);
void func_0000E9F8(SdSaveEntry *arg0);
#if FW_VERSION < 201
void func_0000EA3C(SdSaveEntry *arg0, char *b);
#else
s32 func_0000EA3C(s32, char *b);
#endif
s32 func_0000EB0C(SuStateObj *arg0);
s32 func_0000EB74(const char *src, s32 flag, u16 *dst, u32 max);
s32 func_0000EBB4(s32, s32);
void func_0000EC20(void *arg0, s32 arg1, s32 arg2);
void func_0000EC78(void *arg0, s32 arg1, s32 arg2);
s32 func_0000EE7C(s32);
void func_0000EF10(SuStateObj *arg0, s32 arg1);
s32 func_0000EFD4(Class_000200B8_2 *obj, s32 job);
void func_0000F0B0(s32, SdPreviewLoader *, s32, s32);
void func_0000F678(SuJobCtx *arg0, s32 arg1, s32 arg2);
void func_0000F76C(SuStateObj *arg0, s32 arg1);
s32 func_0000F774(Class_00020098Ex *o, s32 pos, s32 b, s32 c);
s32 func_0000F860(void);
void func_0000F9C0(Class_00020098Ex *o);
void func_0000FA24(s32 arg0, paf::PhWidget *arg1);
void func_0000FA7C(s32 arg0, s32 arg1);
s32 func_0000FAB0(Class_00020098Ex *o, s32 idx);
s32 func_0000FBC8(Class_00020098Ex *o, s32 idx);
SuListItem *func_0000FC80(Class_00020098Ex *o, s32 idx);
s32 func_0000FD48(SuStateObj *arg0);
void func_0000FD50(Class_00020098Ex *o);
void func_0000FEA0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
M2C_UNK func_0000FEAC(s32);
void func_0000FECC(s32 a, s32 b, s32 c, Class_0001F9F8 *o);
void func_0000FF94(void **arg0);
void func_0000FFEC(VList *arg0);
void ***func_00010048(void ***arg0, SuVec *arg1, void **arg2);
void func_000100B0(SuOptionMenu *arg0);
void func_000100EC(SuOptionMenu *arg0);
void func_00010128(M2C_UNK **arg0);
void func_00010150(M2C_UNK **arg0);
void func_00010178(s32 **arg0);
void func_000101B4(void *arg0, s32 arg1, s32 arg2);
s32 func_000101F8(Class_000201C8 *arg0);
s32 func_00010218(s32 arg0, s32 arg1);
void func_00010304(Class_000201C8 *arg0);
void func_00010354(SuStateObj *arg0, s32 arg1, s32 arg2);
s32 func_00010374(s32 arg0);
void func_00010398(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_000103E0(void);
void func_000103FC(void);
void func_00010418(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3);
u8 func_00010450(SuOptionMenu *arg0);
s32 func_00010458(SuArrM *arg0);
s32 func_000104D4(SuArrM *arg0);
s32 func_0001055C(SuStateObj *arg0);
s32 func_00010564(SuStateObj *arg0);
s32 func_0001056C(SuStateObj *arg0);
s32 func_00010574(SuStateObj *arg0);
s32 func_0001057C(SuStateObj *arg0);
s32 func_00010584(SuStateObj *arg0);
s32 func_0001058C(SuStateObj *arg0);
void func_00010594(Class_000201C8 *arg0, s32 arg1);
void func_000105B8(Class_000201C8 *arg0, s32 arg1);
void func_000105D4(Class_000201C8 *arg0, s32 arg1);
void func_000105F0(Class_000201C8 *arg0, s32 * arg1);
void func_0001060C(...);
void func_00010930(SuStateObj *arg0, paf::PhHandler * arg1, s32 arg2);
void func_000109B4(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o);
#if FW_VERSION == 103
void func_00010BE4(void);
#else
s32 func_00010BE4(s32 arg0);
#endif
void func_00010BEC(...);
void func_00010CCC(s32 *o, s32 arg1);
void func_00010D60(SuStateObj *arg0);
void func_00010D80(Class_000201C8 *arg0);
s32 func_00010DB8(s32 arg0, s32 arg1);
s32 func_00010E04(Class_000201C8 *obj, const char *page);
s32 func_00010F10(Class_000201C8 *obj);
s32 func_00010FD4(Class_000201C8 *obj, const char *page);
void func_000111BC(SuVec *arg0);
void func_000111CC(SuStateObj *arg0, s32 arg1);
void func_00011294(SuStateObj *arg0);
s32 func_00011308(s32, s32);
void func_0001142C(s32 **arg0);
void func_00011454(s32 **arg0);
#if FW_VERSION == 100
int func_0001151C(SuStateObj *obj);
#else
void func_0001151C(SuStateObj *obj);
#endif
#if FW_VERSION == 100
s32 func_0001156C(u8 count, u16 size);
#endif
s32 func_00011710(void);
s32 func_000117A0(void);
void func_00011814(void);
#if FW_VERSION < 201
s32 func_00011AB8(s32, s32, u8 *data, u16, s8);
#else
s32 func_00011AB8(s32, s32, u8 *data, s32, s32);
#endif
s32 func_00011E08(const char *name, void *out);
s32 func_00012000(const char *pDirName, s32 type, s32 *size);
s32 func_000120BC(s32 n, u32 blk);
/* a save data file description (SceUtilitySavedataFileData; at 1.00 the last word names a file to stat) */
#include "savedata_common.h"

s32 func_0001232C(SdSaveParam *p, u32 blk, u8 withEntries);
s32 func_0001212C(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries);
u32 func_000125E8(u16 mode);
void func_000126B0(s32 *arg0);
void func_0001270C(s32 arg0, s32 arg1);
void func_00012720(void);
s32 func_0001275C(void);
void func_0001277C(void);
s32 func_000127FC(void);
void func_00012874(void);
void func_00012890(void);
void func_000128AC(void);
s32 func_000128C8(void);
s32 func_0001290C(s32, s32, s32, s32);
s32 func_00012A64(void);
s32 func_00012BFC(s32);
s32 func_00012C44(s32 arg0, u32 arg1);
s32 func_00012C78(const char *path, u32 size);
s32 func_00012F98(void);
s32 func_00012FC0(void);
void func_00012FC8(s32 arg0, s32 arg1);
char *func_00012FD8(char *buf, s32 type);
s32 func_00012FEC(const char *name, s32 chunk);
s32 func_00013224(SuRdr *p, void *buf, s32 unused2, s32 unused3);
const char *func_00013290(const char *s, s32 *out);
const char *func_00013360(const char *s, s32 *out);
s32 func_0001345C(SuRdr *arg0);
s32 func_000134CC(SuConfig8 *arg0);
M2C_UNK *func_0001351C(void);
s32 func_00013528(s32 arg0);
s32 func_000135D4(SuRdr *p);
s32 func_00013644(s32, s32);
s32 func_000136B8(s32 size);
void func_0001370C(s32 vpl);
void *func_00013748(s32 size);
s32 func_00013804(void *p);
void *func_00013898(void *dst, const void *src, u32 n);
s32 func_000138E8(SuRdr *p);
#if FW_VERSION < 201
s32 func_0001391C(SuStateObj *arg0, s32 * arg1, s32 * arg2);
#endif
void *func_0001392C(void *dst, s32 c, u32 n);
s32 func_00013954(SuRdr *o, char *buf, s32 size);
s32 func_000139A4(const char *a, const char *b, u32 n);
s32 func_000139D0(SuRdr *p, const char *dir);
s32 func_00013A10(void);
char *func_00013A74(char *dst, const char *src);
s32 func_00013AD8(SuRdr *p, const char *dir);
s32 func_00013AE8(const char *s);
s32 func_00013B14(s32, s32, s32, s32, s32, s32);
s32 func_00013B48(const char *a, const char *b);
s32 func_00013BDC(s32 a, s32 b);
void *func_00013BE4(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *));
s32 func_00013C0C(s32 a, s32 b);
s32 func_00013C14(void);
s32 func_00013C3C(s32 a, s32 b);
s32 func_00013C6C(const char *dir, const char *tag, char *out, s32 b);
void func_00013CD4(void *a, void *b, u32 n);
s32 func_00013D1C(const char *dir, const char *file);
s32 func_00013D80(const char *name);
void func_00013DD8(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
s32 func_00013E4C(const char *path, s32 depth);
void func_00013EEC(SuStateObj *arg0);
void func_00013EF8(SuStateObj *arg0, M2C_UNK *arg1);
void func_00013F30(SuStateObj *arg0, s32 arg1);
s32 func_00013F38(SuStateObj *arg0);
void func_00013F48(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
M2C_UNK *func_00013F4C(M2C_UNK **arg0, s32 arg1);
s32 *func_00013F88(s32 **arg0, s32 arg1);
void func_00014000(s32 arg0);
s32 func_0001400C(const char *a, const char *b);
#if FW_VERSION < 201
s32 func_0001409C(const char *name);
#endif
s32 func_00014104(void);
s32 func_00014148(void);
s32 func_000141C8(void);
void func_00014200(s32 *arg0);
s32 func_00014224(void);
void func_0001425C(s32 arg0, s32 arg1);
M2C_UNK func_00014270(...);
#if FW_VERSION == 100
s32 func_000142A8(s32 arg0, s32 arg1);
#else
s32 func_000142A8(s32 (*isCanceled)(s32), s32 job);
#endif
M2C_UNK func_000142AC(...);
M2C_UNK func_000142CC(...);
M2C_UNK func_0001434C(...);
s32 func_00014398(u8 *out, s32 max, s32 skip);
void func_000143C4(void);
void func_000143E0(void);
void func_000143FC(void);
M2C_UNK func_00014418(...);
s32 func_0001445C(struct Unk_func_0001445C_0 *arg0);
D_0001C24C_s *func_000144AC(void);
s32 func_000144B8(s32 arg0);
#if FW_VERSION < 201
s32 func_0001451C(s32 arg0);
#endif
s32 func_00014554(const char *pDirName);
s32 func_0001456C(s32, s32, s32);
s32 func_000145F4(const char *pDirName, const char *pFileName);
s32 func_00014630(s32, s32);
s32 func_000146A8(s32);
s32 func_000146CC(s32 arg0);
s32 func_000147C0(s32 arg0);
s32 func_000147F4(const u8 *titleId, const char *saveName, char *outBuf, s32 d);
M2C_UNK func_000149A0(...);
s32 func_00014A00(const u8 *path);
s32 func_00014AA4(s32, s32, s32, s32, s32, s32);
s32 func_00014BA4(void);
s32 func_00014BE0(const char *name, u16 mode);
void func_00014E7C(struct Unk_func_00014E7C_0 *arg0);
void func_00014E88(struct Unk_func_00014E88_0 *arg0, M2C_UNK *arg1);
void func_00014EC0(struct Unk_func_00014EC0_0 *arg0, s32 arg1);
s32 func_00014EC8(struct Unk_func_00014EC8_0 *arg0);
M2C_UNK *func_00014EDC(M2C_UNK **arg0, s32 arg1);
s32 *func_00014F18(s32 **arg0, s32 arg1);
void func_00014F90(s32 arg0);
void func_00014FB4(void);
void func_00014FD0(void);
void func_00014FEC(void);
void func_00015008(void);
void func_00015070(s32 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 282
void func_00015094(s32 *arg0, s32 arg1);
#else
M2C_UNK func_00015094(...);
#endif
M2C_UNK func_00015118(...);
void func_00015280(SuStateObj *arg0);
M2C_UNK func_000152DC(...);
M2C_UNK func_00015304(...);
s32 func_00015394(void *sfo);
s32 func_000154F0(const char *s, char *out, s32 size);
s32 func_000155B0(void *arg0);
M2C_UNK func_00015698(...);
s32 func_000157F4(s8 *arg0);
s32 func_00015D54(void);
void func_00015E84(s8 *arg0);
void func_00015FF8(s32 arg0, s8 arg1);
s32 func_00016010(void);
s32 func_00016014(s32 arg0);
s32 func_00016634(s32 x);
SfFile *func_00016678(s32 a, s32 size);
s32 func_000169B4(s32);
void func_00016B74(SfFile *f);
s32 func_00016C3C(s32, s32, s32);
void func_00016E0C(char *buf, SfIndexEntry *idx, s32 n);
s32 func_00016EB8(s32 fd, SfFile **out);
s32 func_0001728C(void);
M2C_UNK func_00017684(...);
M2C_UNK func_000176EC(M2C_UNK, s32);
M2C_UNK func_00017760(void *, M2C_UNK, M2C_UNK);
s32 func_000177EC(SfFile *f, SfEntryRef *e, void *out);
void func_00017810(void *arg0, s32 arg1);
void func_0001789C(struct Unk_func_0001789C_0 *arg0, s32 arg1);
void func_000179D8(void);
s32 func_00017D10(SfFile *f, SfEntryRef *e, void *data, u32 size);
s32 func_00017D9C(void);
void func_000181AC(struct Unk_func_000181AC_0 *arg0);
s32 func_000181B8(SfFile *f);
s32 func_000181D4(struct Unk_func_000181D4_0 *arg0);
s32 func_00018204(struct Unk_func_00018204_0 *arg0);
u8 *func_00018554(u8 *arg0, u8 *arg1);
s32 func_00018578(void *buf, SfFile **out);
s32 func_00018B90(SfFile *f, SfEntryRef *e, const void *data, u32 size);
s32 func_00018DEC(s32);
s32 func_00019028(SfFile *f);
s32 func_00019168(SfFile **out);
void func_00019304(SfFile *f, u32 *keySize);
s32 func_000198F4(void *fd, void *data, u32 size);
s32 func_0001993C(void *ctx, void *data, u32 size);
s32 func_00019A20(SfWriter *w, s32 total, void *buf, s32 chunk);
M2C_UNK func_00019B2C(M2C_UNK, M2C_UNK);
s32 func_00019B78(SfWriter *w, s32 a);
void func_00019C5C(void);
void func_00019C7C(void);
s32 func_0001A178(s32, s32, s32, s32, s32, s32);
M2C_UNK func_0001A5C8(...);
s32 func_0001A75C(char *buf, u32 size, s32 a);
s32 func_0001A7C4(s32 fd, s32 a);
s32 func_0001A81C(SfFile *f, u32 *out);
s32 func_0001AACC(const void *a, const void *b);
void func_0001AB9C(SfFile *f);
s32 func_0001AE30(const void *key, const void *elem);
void *func_0001AEA4(SfFile *f, const char *name);
s32 func_0001AF70(const void *key, const void *elem);
void *func_0001AFE0(SfFile *f, const char *key);
SfEntry *func_0001B0E4(SfFile *f);
SfIndexEntry *func_0001B35C(SfFile *f);
char *func_0001B5C4(SfFile *f);
s32 func_0001B818(SfFile *f, void *entry, u32 size);
s32 func_0001B9D0(s32, s32);
s32 func_0001BA68(SfFile *f, void *entry, void **out);
s32 func_0001BAA8(s32, s32);
s32 func_0001BC10(SfFile *f, const char *key, void **out);
s32 func_0001BC18(s32, s32);
SfEntry *func_0001BD40(SfFile *f, const char *key, u32 flags, u32 n, s32 c);
s32 func_0001C328(SfFile *f, const char *key, void *value, u16 fmt, u32 size, u32 maxSize);
s32 func_0001C7A4(SfFile *f, const char *name);
void func_0001C894(SfFile *f, SfEntry *entry);
s32 func_0001CD90(SfFile *f);
s32 func_0001CE98(void);
s32 func_0001CEAC(SfFile *f, void *entry, const char **name, u32 *size, u32 *maxSize);
s32 func_0001D0B0(SfFile *f, s32 *table, s32 *major, s32 *minor);
s32 func_0001D25C(SfFile *f, const void *magic, s32 major, s32 minor);
s32 func_0001D580(s32, s32);
s32 func_0001D63C(s32, s32);
s32 func_0001D778(s32, s32, s32);
s32 func_0001D7C4(s32, s32);
s32 func_0001D808(s32, s32);
s32 func_0001D9B0(s32, s32);
s32 func_0001D9F8(s32, s32);
s32 func_0001DA40(s32, s32);
void func_0001E584(void);
M2C_UNK func_0001EB8C(...);
s32 func_0001EF90(s32, s32);
s32 func_00020138(s32, s32);
s32 func_00021A30(s32);
s32 func_00021D54(s32, s32);
s32 func_000226D8(s32);
s32 func_00022700(void);
s32 func_00022CA0(s32, s32);
s32 func_00024090(s32, s32);
s32 func_000250C8(s32, s32);
s32 func_00027814(s32, s32);
s32 func_00027F10(s32, s32, s32);
s32 func_00029FA0(s32);
s32 func_00029FF0(s32);
s32 func_0002A718(s32, s32);
s32 func_0002BD0C(s32);
s32 func_00031754(s32, s32);
s32 func_00032FA0(s32);
s32 func_00033F64(s32, s32);
s32 func_00034CAC(s32, s32, s32);
s32 func_00036CF8(s32, s32);
s32 func_00037C50(s32);
s32 func_000395B0(s32, s32);
s32 func_0003A1C8(s32, s32);
s32 func_0003A40C(s32, s32, s32);
s32 func_0003A4A4(s32, s32, s32);
s32 func_0003A730(s32);
s32 func_0003AE5C(s32, s32);
void func_0003B158(void);
void func_0003B174(void);
s32 func_0003B190(void);
void func_0003B1AC(s32 arg0);
s32 func_0003B238(void);
s32 func_0003B2BC(s32, s32);
s32 func_0003B480(s32);
s32 func_0003B4A8(void);
s32 func_0003B814(s32);
s32 func_0003B83C(void);
s32 func_0003B998(s8 *arg0);
s32 func_0003B9BC(s32, s32, s32);
s32 func_0003BF10(void);
void func_0003C044(s8 *arg0);
s32 func_0003C1EC(s32 arg0);
s32 func_0003CBAC(s32);
s32 func_0003D4B0(void);
s32 func_0003DB68(void);
s32 func_0003DC80(void);
s32 func_0003DE38(void);
s32 func_0003E0A8(void);
s32 func_0003E320(s32, s32, s32);
s32 func_0003E368(s32);
s32 func_0003E3D0(s32, s32);
s32 func_0003E444(s32, s32);
void func_0003E4D0(s32 arg0, s32 arg1);
void func_0003E580(SuStateObj *arg0, s32 arg1);
s32 func_0003EA80(void);
void func_0003EE98(SuStateObj *arg0);
s32 func_0003EEC0(SuFlagEntry *arg0);
s32 func_0003EEF4(SuStateObj *arg0);
s32 func_0003F114(s32, s32);
u8 *func_0003F244(u8 *arg0, u8 *arg1);
s32 func_0003F360(s32);
s32 func_00041028(s32, s32);
void func_00041158(void);
void func_00041178(void);
s32 func_000415EC(s32, s32, s32);
s32 func_000416E0(s32);
s32 func_00041AA0(void);
s32 func_00041D88(s32, s32, s32);
s32 func_00042A6C(s32);
s32 func_00048CB0(void);
s32 func_00049220(s32, s32, s32);
M2C_UNK func_00049D88(...);
s32 module_reboot_before(void);
#if FW_VERSION < 201
s32 module_start(s32 arg0, s32 *arg1);
#else
s32 module_start(void);
#endif
s32 module_stop(void);
u32 sceCccDecodeUTF8(const char **src);
void sceCccEncodeUTF16(u16 **dst, u32 c);
s32 sceGeContinue(void);
void * sceGeEdramGetAddr(void);
s32 sceGeListEnQueue(void *, void *, s32, void *);
s32 sceGeListSync(s32, s32);
s32 sceGeListUpdateStallAddr(s32, void *);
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

s32 sceGuColor(s32);
s32 sceGuDrawArray(s32, s32, s32, s32, s32);
s32 sceGuDrawBezier(s32, s32, s32, s32, s32);
s32 sceGuDrawSpline(s32, s32, s32, s32, s32, s32, s32);
s32 sceGumLoadIdentity(void);
s32 sceGumMatrixMode(s32);
s32 sceIoAssign(const char *dev1, const char *dev2, const char *dev3, s32 mode, void *arg, s32 len);
s32 sceIoClose(s32);
s32 sceIoSync(const char *dev, u32 flag);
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
s32 sceIoRmdir(const char *path);
s32 sceRtcGetCurrentClockLocalTime(ScePspDateTime *t);
s32 sce_paf_private_strncmp(const char *a, const char *b, s32 n);
s32 sceIoRename(const char *from, const char *to);
M2C_UNK sceIoUnassign(M2C_UNK *);
s32 sceIoWrite(s32 fd, const void *data, u32 size);
s32 sceKernelCancelEventFlag(s32, u32, void *);
M2C_UNK sceKernelCheckCallback(...);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateVpl(const char *name, s32 part, s32 attr, u32 size, void *opt);
void sceKernelDcacheWritebackAll(void);
M2C_UNK sceKernelDelayThread(s32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteThread(s32);
s32 sceKernelDeleteVpl(s32 uid);
s32 sceKernelExitThread(s32);
s32 sceKernelFreeVpl(s32 uid, void *data);
s32 sceKernelGetSystemTime(void *clock);
s32 sceKernelPowerUnlock(s32);
M2C_UNK sceKernelResumeDispatchThread(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelSuspendDispatchThread(...);
s32 sceKernelTryAllocateVpl(s32 uid, u32 size, void **data);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelWaitThreadEnd(s32, void *);
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
M2C_UNK scePowerCancelRequest(...);
M2C_UNK sceRegCloseRegistry(...);
s32 sceSdGetLastIndex(void *ctx, u8 *hash, u8 *key);
s32 sceSdRemoveValue(void *ctx, const void *data, u32 len);
s32 sceSdSetMember(void *ctx, const void *data, u32 len);
s32 sceSdSetIndex(void *ctx, s32 mode);
s32 sceVshCommonGui_10906D79(s32, s32, s32, s32, s32, s32, s32);
s32 sceVshCommonGui_1A6F3382(s32, s32, s32, s32, s32, s32, s32);
s32 sceVshCommonGui_7B52F0E6(s32, s32, s32, s32, s32, s32);
s32 sceVshCommonGui_614630E6(s32, s32, s32, s32, s32, s32, s32);
M2C_UNK sceVshCommonGui_F4D1E387(s32, s32, s32, s32, s32, s32, M2C_UNK);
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
void xp_func_000015C0(void *arg0);
void xp_func_00001700(void);
void xp_func_000075A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 xp_func_0000BEC0(void *a, s32 b, s32 c, void *d);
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

extern "C" s32 func_00000D2C(s32 a, void *b, s32 type, u32 d, s32 *out);

extern "C" s32 func_00000DE0(s32 a, SuStateObj *obj, s32 type, u32 d, s32 *out);

extern "C" s32 func_00000A9C(s32 a, SdSaveParam *obj, u32 d, u32 *mask);

extern "C" s32 func_00000BC0(s32 a, SdSaveParam *obj, u32 d, u32 *mask);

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

extern "C" void func_0000D468(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);

extern const char D_0001AF84[];
extern const char D_0001AF90[];
extern const char D_0001AFA4[];
extern const char D_0001AFBC[];
extern const char D_0001AFCC[];
extern const char *const D_000209AC[];
extern f32 D_0001F9AC;
extern "C" s32 func_0000C3C4(const char *path, s32 buf, s32 size);
extern "C" void func_0000D718(paf::PhWidget *w, paf::PhTimer *t, int id, struct Ctx_D718 *ctx);
extern "C" s32 func_000162D8(const char *name, s32 *b, s32 slot);

extern "C" void func_00002E08(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o);

extern "C" s32 func_000045EC(SdPreviewLoader *o);

extern "C" s32 func_0000F198(SdPreviewLoader *o);

extern "C" void func_000055E0(s32 a, SuListPage *self, s32 job, s32 flag);
extern "C" s32 func_00005208(SuListPage *a0);
#if FW_VERSION < 201
struct Sd52F4Obj;
extern "C" s32 func_000052F4(struct Sd52F4Obj *obj, s32 arg1);
#else
extern "C" void func_000052F4(void);
#endif
extern "C" s32 func_00005148(SuListPage *o, u8 flag);

extern "C" s32 func_00002888(SuPageCtx *obj, SdPreviewLoader *obj2);

#endif
extern "C" s32 func_000007A0(SdSaveParam *o, s32 fd, s32 c, s32 d, s32 e);
extern "C" s32 func_0000C5D0(SuKeyTable *t, s32 key);
extern "C" void func_00002EE4(paf::PhWidget *w, SuPageCtx *obj, bool show);
#if FW_VERSION < 150
extern "C" void func_0000C1B0(s32 arg0, SdPreviewLoader *arg1, s32 arg2, s32 arg3);
#else
extern "C" void func_0000C1B0();
#endif
struct SdMgrB084;
extern "C" void func_0000B084(struct SdMgrB084 *mgr, s32 job, s32 state);
extern "C" void InputDevice_PspPad_Lock(void);
extern "C" void InputDevice_PspPad_Unlock(void);
#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
extern "C" s32 func_0000AD8C(struct SdMgrB084 *mgr, s32 job);
#elif FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000AD8C(SdMgrB084 *mgr, s32 job);
#else
s32 func_0000AD8C(void);
#endif

#if defined(__cplusplus) && FW_VERSION < 201
extern "C" void func_00005F78(void);

/* the page object seen through its virtual functions (SuPageCtx has the same object as a struct) */
struct Sub1C_1B9C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Sub54_1B9C {
    u8 pad0[0x1C];
    s32 err1C;
};

struct Obj1B9C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    u8 pad4[0x10];
    void *m14;
    void *m18;
    Sub1C_1B9C *m1C;
    u8 pad20[0xC];
    s32 m2C;
    u8 pad30[8];
    paf::PhXmList *list38;
    u8 pad3C[0x18];
    Sub54_1B9C *m54;
    s32 state58;
};
#endif
