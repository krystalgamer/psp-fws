#ifndef SAVEDATA_UTILITY_DECLS_H
#define SAVEDATA_UTILITY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"

#if defined(__cplusplus) && FW_VERSION >= 102 && FW_VERSION < 201
/* the module's own instance, defined in savedata_utility_006DD4.c */
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif
#include "vsh.h"
namespace vsh {
void BusyIcon_Inc();
void BusyIcon_Dec();
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
/* vtables are still data (rodata asm): keep cc1plus from emitting them */
#pragma interface
struct Ctx_11CB0;
struct Ctx_D338;
struct Obj13F4C;
struct SaveDirEntry;
struct Sd2248;
struct Sd2738;
struct Sd39A8;
struct SdDSF_18498;
struct Sd_13C30;
struct SuA720;
struct SuAB4C;
struct SuSfoWrap;
struct Vec12Ptr;
struct Vec20Full;
struct Wrap573C;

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
/* the (empty) allocator the string ctors take by default; its user-declared dtor gives the
   default-argument temporary a 16-byte stack slot */
class VAlloc {
public:
    ~VAlloc() {}
};
/* the per-element-type allocator of the array members (distinct types: their default-argument
   temporaries do not share a stack slot) */
class VAlloc_00012980 {
public:
    ~VAlloc_00012980() {}
};
class VAlloc_00012A0C {
public:
    ~VAlloc_00012A0C() {}
};
class VAlloc_00012A5C {
public:
    ~VAlloc_00012A5C() {}
};
class VAlloc_00011F6C {
public:
    ~VAlloc_00011F6C() {}
};
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};

/* an array of VArrElem (template instance; real class unknown) */
class Arr_00005B6C {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
    s32 size() const { return count; }
    VArrElem &operator[](s32 i) { return data[i]; }
};
/* member objects (non-virtual dtors, called as D1 on this+offset); methods keep their func_ names */
class SuMem_00012980 {
public:
    SuMem_00012980(const VAlloc_00012980 &a = VAlloc_00012980());
    ~SuMem_00012980();
    void Clear();
    void *data;
    s32 count;
    s32 capacity;
    VAlloc_00012980 alloc;    /* empty allocator: 4 bytes */
};
class SuMem_00012A0C : public Arr_00005B6C {
public:
    SuMem_00012A0C(const VAlloc_00012A0C &a = VAlloc_00012A0C());
    ~SuMem_00012A0C();
    VAlloc_00012A0C alloc;    /* empty allocator: 4 bytes */
};
class SuMem_00012A5C {
public:
    SuMem_00012A5C(const VAlloc_00012A5C &a = VAlloc_00012A5C());
    ~SuMem_00012A5C();
    void Clear();
    void *unk0;
    s32 unk4;
    s32 unk8;
    VAlloc_00012A5C alloc;    /* empty allocator: 4 bytes */
};
class SuMem_00011F6C {
public:
    void Init(const VAlloc_00011F6C &a);
    ~SuMem_00011F6C();
    void *unk0;
    s32 unk4;
    s32 unk8;
    void Clear();
};
extern char PRX_ZERO;
class VStr {
public:
    char *buf;
    long len;
    s32 unk8;
    VStr &operator=(const VStr &o);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};
class SuMem_00000464 : public VStr {
public:
    SuMem_00000464(const VAlloc &a = VAlloc()) { buf = &PRX_ZERO; len = 0; }
    ~SuMem_00000464();
};
#endif

#ifdef __cplusplus
class SuObj {
public:
    virtual ~SuObj();
    virtual void m8();
    virtual void mC();
    virtual void m10();
};
#endif

#ifdef __cplusplus
class Class_00025160;
struct VListNode {
    VListNode *prev;
    VListNode *next;
    Class_00025160 *value;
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
        Class_00025160 *operator*() const { return node->value; }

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
extern "C++" {
namespace vsh {
    int Infobar_Close(bool);
    int Infobar_Close();
}
}
namespace paf {
class PhXmList : public PhWidget {
public:
    s32 SetKeyMask(int);
    static const char *WidgetType();
    int SetItemType(int, int);
    int SetItemNum(int);
    void SetOtherItemAlpha(float, float, float);
    void FocusIn(float);
    void Redraw(int);
    void BlinkStart(float);
    void BlinkEnd(float);
    void DeleteItem(int, float);
    void HideItems(float, float);
    void ShowItems(float, float);
    void ItemScale(int, const vec4 &, float, float);
    void SetLabelAlpha(float alpha, float time, float delay);
    /* the focused item, -1 when the list is empty */
    s32 GetFocus() const { return itemCount != 0 ? curIndex : -1; }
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
/* base class of Class_00024F10: ctor/dtor are single out-of-line copies (C2/D2 only:
   header inlines too big to inline, or another TU's linkonce); fields not typed yet */
class Class_000119A0 {
public:
    Class_000119A0(s32 arg1, s32 arg2);
    virtual void vfunc00();
    virtual void vfunc04();
#if FW_VERSION >= 150
    virtual void vfunc08();
#endif
    virtual ~Class_000119A0();
#if FW_VERSION < 271
    SuMem_00012A0C unk4;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[2];
    SuMem_00011F6C unk24;
    u8 pad30[4];
    s32 unk34;
    s32 unk38;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001FD00 is data (vptr = label - 8 + 8) */
class Class_0001FD00 {
public:
    SuMem_00000464 unk4;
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
#elif FW_VERSION >= 150 && FW_VERSION < 201
    u8 unk53;
    s32 unk54;
#endif
    Class_0001FD00();
    virtual ~Class_0001FD00();
    virtual int vfunc08(paf::View *view, void *param); /* vtable +0x8: init from the dialog param */
    s32 Release();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000202C8_2 is data (vptr = label - 8 + 8) */
class Class_000202C8_2 {
public:
    virtual ~Class_000202C8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000243B0 is data (vptr = label - 8 + 8) */
class Class_000243B0 : public Class_0001FD00 {
public:
#if FW_VERSION == 100 || FW_VERSION >= 201
    u8 pad54[0x4];
#elif FW_VERSION < 150
    u8 pad55[0x3];
#endif
    s32 unk58;
#if FW_VERSION >= 102 && FW_VERSION < 201
    s32 unk5C;
    u8 unk60;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk150_64;
#endif
    Class_000243B0();
    virtual ~Class_000243B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024D50 is data (vptr = label - 8 + 8) */
class Class_00024D50 {
public:
    virtual ~Class_00024D50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00024D50_10 is data (vptr = label - 8 + 8) */
class Class_00024D50_10 {
public:
    virtual ~Class_00024D50_10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00024D50_11 is data (vptr = label - 8 + 8) */
class Class_00024D50_11 {
public:
    virtual ~Class_00024D50_11();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_2 is data (vptr = label - 8 + 8) */
class Class_00024D50_2 {
public:
    virtual ~Class_00024D50_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_3 is data (vptr = label - 8 + 8) */
class Class_00024D50_3 {
public:
    virtual ~Class_00024D50_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_4 is data (vptr = label - 8 + 8) */
class Class_00024D50_4 {
public:
    virtual ~Class_00024D50_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_5 is data (vptr = label - 8 + 8) */
class Class_00024D50_5 {
public:
    virtual ~Class_00024D50_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_6 is data (vptr = label - 8 + 8) */
class Class_00024D50_6 {
public:
    virtual ~Class_00024D50_6();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_7 is data (vptr = label - 8 + 8) */
class Class_00024D50_7 {
public:
    virtual ~Class_00024D50_7();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_8 is data (vptr = label - 8 + 8) */
class Class_00024D50_8 {
public:
    virtual ~Class_00024D50_8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024D50_9 is data (vptr = label - 8 + 8) */
class Class_00024D50_9 {
public:
    virtual ~Class_00024D50_9();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024F10 (vptr D_00024F10, -fno-rtti: typeinfo slot 0):
   1.00 [vfunc00, vfunc04, D1, D0, vfunc10], 1.50+ [vfunc00, vfunc04, vfunc08, D1, D0, vfunc14] */
class Class_00024F10 : public Class_000119A0 {
public:
    Class_00024F10(s32 arg1, s32 arg2);
    virtual void vfunc00();
#if FW_VERSION >= 150
    virtual void vfunc08();
#endif
    virtual ~Class_00024F10();
    virtual void vfunc_last();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00024FA8_2 is data (vptr = label - 8 + 8) */
class Class_00024FA8_2 {
public:
    virtual ~Class_00024FA8_2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000250E0 {
public:
    Class_000250E0();
    virtual ~Class_000250E0();
    void Init();
    void Clear();
    u8 Get(s32 i);

    u8 unk4;
    u8 unk5;
    s32 unk8;
    s32 unkC;
    s32 unk10;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk150_14;
#endif
    u8 *unk14;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024E28 is data (vptr = label - 8 + 8) */
class Class_00024E28 : public Class_000250E0 {
public:
    virtual ~Class_00024E28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000250F0 is data (vptr = label - 8 + 8) */
class Class_000250F0 {
public:
    Class_000250F0(s32 arg1, bool arg2, bool arg3);
    virtual ~Class_000250F0();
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
/* vtable _ZTV14Class_00025100 is data (vptr = label - 8 + 8) */
class Class_00025100 {
public:
    virtual ~Class_00025100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025138 is data (vptr = label - 8 + 8) */
class Class_00025138 {
public:
    Class_00025138(s32 arg1);
    virtual ~Class_00025138();
    s32 unk4;
    SuMem_00012980 unk8;
    SuMem_00012A0C unk18;
    SuMem_00012A5C unk28;
    s32 unk38;
};
#endif

#ifdef __cplusplus
/* job slot: vtable _ZTV14Class_00025160 [D1, D0] (vptr D_00025160) */
struct SuPageCtx;
class Class_00025160 {
public:
    Class_00025160(s32 owner);
    virtual ~Class_00025160();
    void Reset();

    SuPageCtx *owner;  /* 0x04 */
    u32 state;  /* 0x08 (flags: bit 0, bit 4, 0x18, 0x19 tested) */
    s32 jobId;  /* 0x0C (Job_Cancel) */
    s32 unk10;  /* 0x10 */
    s32 unk14;  /* 0x14 */
};
#endif

#ifdef __cplusplus
/* object deleted through its virtual dtor (type unknown) */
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

/* job slot with a texture: vtable _ZTV14Class_0001FC80 (vptr D_0001FC80 before 2.82,
   D_00025300 after) [D1, D0, vfunc08, vfunc0C]; 2.71+ dropped the field at 0x20 */
class Class_0001FC80 : public Class_00025160 {
public:
    Class_0001FC80();
    Class_0001FC80(s32 owner, s32 arg2);
    virtual ~Class_0001FC80();
    void LoadTexture();
    /* inline: both this dtor and Class_00024FC8's contain it */
    void Clear() {
        if (unk1C != 0) {
            delete unk1C;
            unk1C = 0;
        }
#if FW_VERSION >= 102
        tex = 0;
#endif
    }

    s32 unk18;                                  /* 0x18 */
    UnkPolyObj *unk1C;                          /* 0x1C */
#if FW_VERSION < 271
    s32 unk20;                                  /* 0x20 */
#endif
    paf::SurfaceRCPtr<paf::Surface> tex;        /* 0x24 (2.71+: 0x20) */
    s32 unk28;                                  /* 0x28 (2.71+: 0x24) */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024FC8 (vptr D_00024F40 before 2.71, D_00025008 in 2.71, D_00024FC8 from 2.82) */
class Class_00024FC8 : public Class_0001FC80 {
public:
    Class_00024FC8(s32 owner, s32 arg2);
    virtual ~Class_00024FC8();

#if FW_VERSION >= 201
    s32 unk2C;  /* 0x2C (2.71+: 0x28) */
#endif
};
#endif

#ifdef __cplusplus
/* job slot: vtable _ZTV14Class_00025148 [D1, D0] (vptr D_00025148) */
class Class_00025148 : public Class_00025160 {
public:
    Class_00025148(s32 owner);
    virtual ~Class_00025148();
    void Init();

    s32 unk18;  /* 0x18 */
    s32 unk1C;  /* 0x1C */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00020470 is data (vptr = label - 8 + 8) */
class Class_00020470 : public Class_00025148 {
public:
    Class_00020470(s32 owner);
    virtual ~Class_00020470();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024FE8 (vptr D_00024FE8) */
class Class_00024FE8 : public Class_00025148 {
public:
    Class_00024FE8(s32 owner);
    virtual ~Class_00024FE8();
};
#endif

#ifdef __cplusplus
/* view of a job slot used to call its vtable +0xC entry */
class Class_00025160V : public Class_00025160 {
public:
    virtual s32 vfunc08();
    virtual s32 vfunc0C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025288 is data (vptr = label - 8 + 8) */
class Class_00025288 {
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
    Class_00025288();
    Class_00025288(s32 arg1);
    virtual ~Class_00025288();
    void Reset(); /* name inferred */
    void SetBusy(bool on); /* name inferred */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F6D0 is data (vptr = label - 8 + 8) */
class Class_0001F6D0 : public Class_00025288 {
public:
#if FW_VERSION < 201
    s8 enabled; /* name inferred */
#else
    u8 pad8[0x10];
    s8 unk18;
    u8 pad19[4];
    s8 unk1D;
#endif
    Class_0001F6D0(s32 arg1);
    virtual ~Class_0001F6D0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000252B8 {
public:
    Class_000252B8();
    virtual ~Class_000252B8();
    void Init();
    virtual void Print();       /* slot 2: prints the class name ("CFileSd") */
    void Clear();
    SuMem_00000464 unk4;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0001F908 is data (vptr = label - 8 + 8) */
class Class_0001F908 : public Class_000252B8 {
public:
    Class_0001F908();
    virtual ~Class_0001F908();
    virtual void Print();       /* "CFileSdUtil" */
#if FW_VERSION == 102
    u8 pad10[0xA38];
#else
    u8 pad10[0xA28];            /* the object is 0xA38 bytes (operator new size) */
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025320 is data (vptr = label - 8 + 8) */
class Class_00025320 {
public:
    virtual ~Class_00025320();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025348 is data (vptr = label - 8 + 8) */
struct SuPageCtx;
class Class_00025348 {
public:
    Class_00025348();
    Class_00025348(s32 owner, s32 arg2);
    virtual ~Class_00025348();
    virtual s32 vfunc08();
    s32 unk4;
    s32 unk8;
    VList list;             /* 0x0C */
    s32 unk14;
    Class_00025148 unk18;   /* 0x18 */
    SuPageCtx *owner;       /* 0x38 */
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024FA8 is data (vptr = label - 8 + 8) */
class Class_00024FA8 : public Class_00025348 {
public:
    u8 pad48[0x8];
    UnkPolyObj *unk50;
    s32 unk54;
    UnkPolyObj *unk58;
    UnkPolyObj *unk5C;
    char *unk60;
    s32 unk64;
    s32 unk68;
    Class_00024FA8(s32 owner, s32 arg2);
    virtual ~Class_00024FA8();
};
#endif

#ifdef __cplusplus
/* view of the job-list class used to call its vtable +0x10 entry */
class Class_00025348V : public Class_00025348 {
public:
    virtual void vfunc0C();
    virtual void vfunc10(paf::PhWidget *w);
};
/* vtable _ZTV14Class_00020438 is data (vptr = label - 8 + 8) */
class Class_00020438 : public Class_00025348 {
public:
    virtual ~Class_00020438();
    u8 pad48[0x8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
#if FW_VERSION < 201
    Class_00020438(s32 owner, s32 arg2);
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00025348_2 is data (vptr = label - 8 + 8) */
class Class_00025348_2 {
public:
    virtual ~Class_00025348_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00025348_3 is data (vptr = label - 8 + 8) */
class Class_00025348_3 {
public:
    virtual ~Class_00025348_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00024390 is data (vptr = label - 8 + 8) */
class Class_00024390 : public Class_00025348_3 {
public:
    virtual ~Class_00024390();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00025388 is data (vptr = label - 8 + 8) */
class Class_00025388 {
public:
    virtual ~Class_00025388();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000212F8_b2 is data (vptr = label - 8 + 8) */
class Class_000212F8_b2 : public Class_00025388 {
public:
    virtual ~Class_000212F8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_000212F8_b2_b2 is data (vptr = label - 8 + 8) */
class Class_000212F8_b2_b2 : public Class_00025388 {
public:
    virtual ~Class_000212F8_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00027328 is data (vptr = label - 8 + 8) */
class Class_00027328 {
public:
    virtual ~Class_00027328();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_2 is data (vptr = label - 8 + 8) */
class Class_00027328_2 {
public:
    Class_00027328_2();
    virtual ~Class_00027328_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_4 is data (vptr = label - 8 + 8) */
class Class_00027328_4 {
public:
    virtual ~Class_00027328_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_5 is data (vptr = label - 8 + 8) */
class Class_00027328_5 {
public:
    virtual ~Class_00027328_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_6 is data (vptr = label - 8 + 8) */
class Class_00027328_6 {
public:
    virtual ~Class_00027328_6();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_7 is data (vptr = label - 8 + 8) */
class Class_00027328_7 {
public:
    virtual ~Class_00027328_7();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00027328_8 is data (vptr = label - 8 + 8) */
class Class_00027328_8 {
public:
    virtual ~Class_00027328_8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00027400 is data (vptr = label - 8 + 8) */
class Class_00027400 : public Class_000250E0 {
public:
    virtual ~Class_00027400();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00027578 is data (vptr = label - 8 + 8) */
class Class_00027578 {
public:
    virtual ~Class_00027578();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000279C8 is data (vptr = label - 8 + 8) */
class Class_000279C8 {
public:
    virtual ~Class_000279C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000212F8 is data (vptr = label - 8 + 8) */
class Class_000212F8 : public Class_000279C8 {
public:
    virtual ~Class_000212F8();
};
#endif

struct D_00025C48_s {
    s32 unk0;
    s32 unk4;
};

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

/* class layouts: fields moved by -12 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_M12 (-12)
#else
#define LAYOUT_250_M12 0
#endif

/* class layouts: fields moved by -4 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_M4 (-4)
#else
#define LAYOUT_250_M4 0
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

/* class layouts: fields moved by -20 bytes from FW 271 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 271
#define LAYOUT_271_M20 (-20)
#else
#define LAYOUT_271_M20 0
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

typedef struct SuUtil1C_271 {
    u8 pad0[0x1C + LAYOUT_271_M4];
    s32 unk1C;
    s32 unk20;
    u8 pad24[8];
    s32 unk2C;
} SuUtil1C_271;

typedef struct SuUtil54_271 {
    u8 pad0[0x54 + LAYOUT_271_M4];
    void *unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[4];
    void **unk64;
} SuUtil54_271;

typedef struct SuUtil60_260 {
    u8 pad0[0x60 + LAYOUT_260_P4];
    void **unk60;
} SuUtil60_260;

typedef struct SuUtil38_271 {
    u8 pad0[0x38 + LAYOUT_271_M20];
    void *unk38;
} SuUtil38_271;

typedef struct SuUtil64_Ver {
    u8 pad0[0x64 + LAYOUT_250_M8 + LAYOUT_260_P4 + LAYOUT_271_M4];
    s32 unk64;
} SuUtil64_Ver;

typedef struct SuUtil38_M32 {
    u8 pad0[0x38 + LAYOUT_271_M32];
    s32 unk38;
    s32 unk3C;
    struct SuStateObj *unk40;
} SuUtil38_M32;

typedef struct SuUtilDlg103 {
    u8 pad0[8 + LAYOUT_103_P4];
    s32 unk08;
    s32 unk0C;
} SuUtilDlg103;

typedef struct SuUtilEntry150 {
    u8 pad0[0xC + LAYOUT_150_P4];
    s32 unk0C;
} SuUtilEntry150;

typedef struct SuUtilFlags {
    void *vptr;
    void **unk04;
    s8 unk08;
    s8 unk09;
    u8 pad0A[6];
    s8 unk10;
    u8 pad11[0xB];
    s8 unk1C;
    s8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 unk24;
    u8 pad25[0x28];
    s8 unk4D;
    s8 unk4E;
    s8 unk4F;
    u8 pad50;
    s8 unk51;
    u8 pad52;
    s8 unk53;
    u8 pad54[0xC];
    void **unk60;
    s8 unk64;
} SuUtilFlags;

typedef struct SuUtilFlag51_250 {
    u8 pad0[0x51 + LAYOUT_250_M4];
    s8 unk51;
} SuUtilFlag51_250;

typedef struct SuUtilBitset {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    u8 pad0C[8];
    u32 bits[1];
} SuUtilBitset;

typedef struct SuUtilLinkNode {
    void *unk0;
    void **unk4;
} SuUtilLinkNode;

#ifdef __cplusplus
extern "C++" {
namespace paf {
    void Sleep(int);
}
}
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_000156E0) */
class Rc_000156E0 {
public:
    virtual ~Rc_000156E0();
    s32 refCount;
};
#endif

typedef struct SceKernelSysClock {
    u32 low;
    u32 hi;
} SceKernelSysClock;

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
class Str_000015CC : public VWStr {
public:
    ~Str_000015CC();
};
#endif

#ifdef __cplusplus
/* an array of 12-byte strings {data, count, capacity} (real class unknown) */
struct SuArrM {
    SuMem_00000464 *data;
    s32 count;
    s32 capacity;
};
#endif

#ifdef __cplusplus
/* a 12-byte callback record {fn, a, b} (pointer fields: their stores do not alias the int count) */
struct SuCb12 {
    void (*fn)(void *, void *);
    void *a;
    void *b;
};
#endif

/* the common dialog parameter block (only the fields used here) */
typedef struct SuDlgParam {
    s32 unk0;
    u8 unk4[0x18];
    s32 result;     /* 0x1C */
    u8 unk20[0x10];
    s32 mode;       /* 0x30 */
} SuDlgParam;

typedef struct SuElem20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} SuElem20;

#include "savedata_common.h"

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

/* a callback event with flags at 8 (real type unknown) */
typedef struct SuEvent8 {
    s32 unk0;
    s32 unk4;
    u32 flags;
} SuEvent8;

typedef struct SuExtBuf { s32 buf; s32 size; s32 read; } SuExtBuf;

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
#if FW_VERSION >= 150
    s32 unk13C;
    u8 fileStat[0x58]; /* SceIoStat of the file being copied */
    u8 dirStat[0x58]; /* SceIoStat of the source directory */
#endif
} SuRdr;

typedef struct SuSfo {
    void *buf;
    u32 size;
    SfFile *f;
    char dir[0xF0];
    u16 unkFC;
} SuSfo;

#ifdef __cplusplus
/* a 16-byte array element: a word and a string (real type unknown) */
struct SuStrEntry {
    s32 unk0;
    SuMem_00000464 str;
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00015310 {
public:
    SuStrEntry *data;
    s32 count;
    s32 capacity;
    Arr_00015310(const VAlloc &a = VAlloc());
    void Clear();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000252A0 is data (vptr = label - 8 + 8) */
class Class_000252A0 {
public:
    Class_000252A0();
    virtual ~Class_000252A0();

    Arr_00015310 unk4;
#if FW_VERSION < 201
    s32 unk10;
#endif
};
#endif

/* the system_plugin's interface 1 (page attach hooks) */
typedef struct SuViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} SuViewHooks;

#ifdef __cplusplus
/* PhHandler::KillTimerCB seen as void: its unused int result changes the next pseudo's register (819C) */
struct SuWidgetV : paf::PhWidget { void KillTimerV(int id); };
#endif

struct Unk_Unk_func_00000B08_0_50 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_Unk_func_00000B34_0_C {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_Unk_func_000015EC_0_4 {
    u8 pad0[0x50];
    void *unk50;
};

struct Unk_Unk_func_000020F4_0_4 {
    SuVt *vptr;
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
};

struct Unk_Unk_func_00003144_0_4 {
    SuVt *vptr;
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
};

struct Unk_Unk_func_00003520_0_0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)();
};

struct Unk_Unk_func_00005510_0_4 {
    u8 pad0[0x4];
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
};

struct Unk_Unk_func_00005A4C_0_4 {
    u8 pad0[0x4];
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
};

struct Unk_Unk_func_0000CDAC_0_18 {
    u8 pad0[0x4];
    paf::View *unk4;
};

struct Unk_func_00000A78_0 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x8];
    s32 unk24;
};

struct Unk_func_00000B08_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x34];
    u8 unk4C;
    u8 pad4D[0x1];
    s8 unk4E;
    u8 pad4F[0x1];
    struct Unk_Unk_func_00000B08_0_50 *unk50;
};

struct Unk_func_00000B34_0 {
    u8 pad0[0xC];
    struct Unk_Unk_func_00000B34_0_C *unkC;
};

struct Unk_func_00000C70_1 {
    u8 pad0[0xA30];
    u8 unkA30;
};

struct Unk_func_00000D58_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00001290_0 {
    u8 pad0[0x1CC];
    s32 unk1CC;
};

struct Unk_func_00001290_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000015EC_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_000015EC_0_4 *unk4;
};

struct Unk_func_000015EC_temp_v0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00001718_0 {
    u8 pad0[0x4];
    struct Unk_func_00000B08_0 *unk4;
    u8 pad8[0x1];
    u8 unk9;
};

struct Unk_func_000017BC_0 {
    u8 pad0[0x4];
    struct Unk_func_00000B08_0 *unk4;
};

struct Unk_func_00001DF0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s8 unk8;
    s8 unk9;
};

struct Unk_func_00001E0C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s8 unk8;
    s8 unk9;
};

struct Unk_func_00002084_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_000020F4_0_4 *unk4;
};

struct Unk_func_000020F4_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_000020F4_0_4 *unk4;
};

struct Unk_func_00002D04_0 {
    M2C_UNK *unk0;
    s32 unk4;
    s8 unk8;
    s8 unk9;
    u8 padA[0x12];
    s8 unk1C;
};

struct Unk_func_00002D50_0 {
    M2C_UNK *unk0;
    s32 unk4;
    s8 unk8;
    s8 unk9;
    u8 padA[0x12];
    s8 unk1C;
};

struct Unk_func_000030D4_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00003144_0_4 *unk4;
};

struct Unk_func_00003144_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00003144_0_4 *unk4;
};

struct Unk_func_00003520_0 {
    struct Unk_Unk_func_00003520_0_0 *unk0;
    u8 pad4[0x50];
    s32 unk54;
    s32 unk58;
    u8 pad5C[0x4];
    void **unk60;
};

struct Unk_func_00005510_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00005510_0_4 *unk4;
};

struct Unk_func_00005A4C_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00005A4C_0_4 *unk4;
};

struct Unk_func_00006B5C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006BB0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006C3C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006C90_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006CE4_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x15];
    s8 unk1D;
    u8 pad1E[0x2];
    s32 unk20;
};

struct Unk_func_00006D40_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x15];
    s8 unk1D;
    u8 pad1E[0x2];
    s32 unk20;
};

struct Unk_func_00009448_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s8 unk18;
};

struct Unk_func_0000AED4_0 {
    u8 pad0[0x24];
    struct Unk_func_0000AED4_temp_v0 *unk24;
};

struct Unk_func_0000AED4_temp_v0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_0000B0CC_0 {
    u8 pad0[0xA30];
    u8 unkA30;
};

struct Unk_func_0000B0CC_1 {
    u8 pad0[0x500];
    u8 unk500;
};

struct Unk_func_0000B3C4_0 {
    M2C_UNK *unk0;
    u8 pad4[0x18];
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0000B560_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0000CDAC_0 {
    u8 pad0[0x18];
    struct Unk_Unk_func_0000CDAC_0_18 *unk18;
};

struct Unk_func_0000CFD4_0 {
    u8 pad0[0x20];
    struct Unk_func_00013558_0 *unk20;
};

struct Unk_func_0000D588_0 {
    u8 pad0[0x38];
    u32 unk38;
};

struct Unk_func_0000DBE0_0 {
    u8 pad0[0x64];
    s8 unk64;
};

struct Unk_func_0000E724_0 {
    u8 pad0[0x5EC];
    u32 unk5EC;
};

struct Unk_func_0000F420_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00010F6C_0 {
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

struct Unk_func_00010F9C_0 {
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

struct Unk_func_00011044_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00011F5C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000120A4_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00012928_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00012970_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000129FC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00012A4C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00012BB4_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00012BB4_var_v0 *unk4;
};

struct Unk_func_00012BB4_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00012C0C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00012C0C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00012F10_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00012F10_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00013450_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001354C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00013558_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00013568_0 {
    u8 pad0[0x8];
    u8 unk8;
    u8 pad9[0x7];
    s32 unk10;
};

struct Unk_func_00013594_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00013D44_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00014344_0 {
    u8 pad0[0xC];
    s32 unkC;
    vsh::MessageDialog *unk10;
};

struct Unk_func_00014420_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00015310_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00015A68_0 {
    u8 pad0[0xA20];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};

struct Unk_func_00015C14_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00015F1C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00016678_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0001672C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00016D54_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00017010_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00017010_var_v0 *unk4;
};

struct Unk_func_00017010_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000170C4_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000170C4_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00017604_0 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct Unk_func_0001760C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_000176EC_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0001A5C0_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0001A848_0 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_vt_func_00001290_temp_a0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **, void *);
};

struct Unk_vt_func_000014E8_arg0 {
    u8 pad0[0x50];
    M2C_UNK (*unk50)(void **, M2C_UNK);
};

struct Unk_vt_func_00002084_temp_a0 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_000030D4_temp_a0 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_00003520_temp_a0 {
    u8 pad0[0x30];
    M2C_UNK (*unk30)(void **);
};

struct Unk_vt_func_0000671C_arg0 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */

#endif

#ifdef __cplusplus
/* a 16-byte array element: an id and a string (copy-constructed in place) */
struct SuNamedStr {
    s32 id;
    SuMem_00000464 name;
    SuNamedStr(s32 i) : id(i) {}
    SuNamedStr(const SuNamedStr &o) : id(o.id) {
        *(VStr *) &name = *(const VStr *) &o.name;
    }
};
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
/* vtable _ZTV14Class_000202C8 is data (vptr = label - 8 + 8) */
class Class_000202C8 {
public:
    Class_000202C8();
    Class_000202C8(s32 n);
    virtual ~Class_000202C8();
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
/* vtable _ZTV14Class_0001FC98 is data (vptr = label - 8 + 8) */
class Class_0001FC98 : public Class_000202C8 {
public:
    Class_0001FC98();
    Class_0001FC98(s32 n);
    virtual ~Class_0001FC98();

    u8 pad2C[0x4];
    s32 unk30;
    s8 unk34;
};
#endif

typedef float f32;

struct SuCC04Obj;
extern "C" void func_0000CC04(paf::PhWidget *w, struct SuCC04Obj *o);

extern "C" s32 func_0001B948(s32, SuStateObj *, s32);

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Arr_00005B6C Arr_00005B6C;
typedef struct Arr_00015310 Arr_00015310;
typedef struct Class_000119A0 Class_000119A0;
typedef struct Class_0001F6D0 Class_0001F6D0;
typedef struct Class_0001F908 Class_0001F908;
typedef struct Class_0001FC80 Class_0001FC80;
typedef struct Class_0001FC98 Class_0001FC98;
typedef struct Class_0001FD00 Class_0001FD00;
typedef struct Class_000202C8 Class_000202C8;
typedef struct Class_000202C8_2 Class_000202C8_2;
typedef struct Class_00020438 Class_00020438;
typedef struct Class_00020470 Class_00020470;
typedef struct Class_000212F8 Class_000212F8;
typedef struct Class_000212F8_b2 Class_000212F8_b2;
typedef struct Class_000212F8_b2_b2 Class_000212F8_b2_b2;
typedef struct Class_00024390 Class_00024390;
typedef struct Class_000243B0 Class_000243B0;
typedef struct Class_00024D50 Class_00024D50;
typedef struct Class_00024D50_10 Class_00024D50_10;
typedef struct Class_00024D50_11 Class_00024D50_11;
typedef struct Class_00024D50_2 Class_00024D50_2;
typedef struct Class_00024D50_3 Class_00024D50_3;
typedef struct Class_00024D50_4 Class_00024D50_4;
typedef struct Class_00024D50_5 Class_00024D50_5;
typedef struct Class_00024D50_6 Class_00024D50_6;
typedef struct Class_00024D50_7 Class_00024D50_7;
typedef struct Class_00024D50_8 Class_00024D50_8;
typedef struct Class_00024D50_9 Class_00024D50_9;
typedef struct Class_00024E28 Class_00024E28;
typedef struct Class_00024F10 Class_00024F10;
typedef struct Class_00024FA8 Class_00024FA8;
typedef struct Class_00024FA8_2 Class_00024FA8_2;
typedef struct Class_00024FC8 Class_00024FC8;
typedef struct Class_00024FE8 Class_00024FE8;
typedef struct Class_000250E0 Class_000250E0;
typedef struct Class_000250F0 Class_000250F0;
typedef struct Class_00025100 Class_00025100;
typedef struct Class_00025138 Class_00025138;
typedef struct Class_00025148 Class_00025148;
typedef struct Class_00025160 Class_00025160;
typedef struct Class_00025160V Class_00025160V;
typedef struct Class_00025288 Class_00025288;
typedef struct Class_000252A0 Class_000252A0;
typedef struct Class_000252B8 Class_000252B8;
typedef struct Class_00025320 Class_00025320;
typedef struct Class_00025348 Class_00025348;
typedef struct Class_00025348V Class_00025348V;
typedef struct Class_00025348_2 Class_00025348_2;
typedef struct Class_00025348_3 Class_00025348_3;
typedef struct Class_00025388 Class_00025388;
typedef struct Class_00027328 Class_00027328;
typedef struct Class_00027328_2 Class_00027328_2;
typedef struct Class_00027328_4 Class_00027328_4;
typedef struct Class_00027328_5 Class_00027328_5;
typedef struct Class_00027328_6 Class_00027328_6;
typedef struct Class_00027328_7 Class_00027328_7;
typedef struct Class_00027328_8 Class_00027328_8;
typedef struct Class_00027400 Class_00027400;
typedef struct Class_00027578 Class_00027578;
typedef struct Class_000279C8 Class_000279C8;
typedef struct DateTime DateTime;
typedef struct PafMutex PafMutex;
typedef struct PhXmList PhXmList;
typedef struct Rc_000156E0 Rc_000156E0;
typedef struct Str_000015CC Str_000015CC;
typedef struct SuArg SuArg;
typedef struct SuMem_00000464 SuMem_00000464;
typedef struct SuMem_00011F6C SuMem_00011F6C;
typedef struct SuMem_00012980 SuMem_00012980;
typedef struct SuMem_00012A0C SuMem_00012A0C;
typedef struct SuMem_00012A5C SuMem_00012A5C;
typedef struct SuObj SuObj;
typedef struct UnkPolyObj UnkPolyObj;
typedef struct VAlloc VAlloc;
typedef struct VAlloc_00011F6C VAlloc_00011F6C;
typedef struct VAlloc_00012980 VAlloc_00012980;
typedef struct VAlloc_00012A0C VAlloc_00012A0C;
typedef struct VAlloc_00012A5C VAlloc_00012A5C;
typedef struct VList VList;
typedef struct VStr VStr;
typedef struct VStrArray VStrArray;
typedef struct VWStr VWStr;
struct Arr_00005B6C {
    void *vptr;
};
struct Arr_00015310 {
    void *vptr;
};
struct Class_000119A0 {
    void *vptr;
    u8 pad4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[0x12];
    s32 unk34;
    s32 unk38;
};
struct Class_0001F6D0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x10];
    s8 unk18;
};
struct Class_0001F908 {
    void *vptr;
};
struct Class_0001FC80 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    UnkPolyObj *unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};
struct Class_0001FC98 {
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
struct Class_0001FD00 {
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
struct Class_000202C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_000202C8_2 {
    void *vptr;
};
struct Class_00020438 {
    void *vptr;
};
struct Class_00020470 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_000212F8 {
    void *vptr;
};
struct Class_000212F8_b2 {
    void *vptr;
};
struct Class_000212F8_b2_b2 {
    void *vptr;
};
struct Class_00024390 {
    void *vptr;
};
struct Class_000243B0 {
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
struct Class_00024D50 {
    void *vptr;
};
struct Class_00024D50_10 {
    void *vptr;
};
struct Class_00024D50_11 {
    void *vptr;
};
struct Class_00024D50_2 {
    void *vptr;
};
struct Class_00024D50_3 {
    void *vptr;
};
struct Class_00024D50_4 {
    void *vptr;
};
struct Class_00024D50_5 {
    void *vptr;
};
struct Class_00024D50_6 {
    void *vptr;
};
struct Class_00024D50_7 {
    void *vptr;
};
struct Class_00024D50_8 {
    void *vptr;
};
struct Class_00024D50_9 {
    void *vptr;
};
struct Class_00024E28 {
    void *vptr;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 *unk14;
};
struct Class_00024F10 {
    void *vptr;
    u8 pad4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[0x12];
    s32 unk34;
    s32 unk38;
};
struct Class_00024FA8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    u8 pad18[0x24];
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
    u8 pad48[0x8];
    UnkPolyObj *unk50;
    s32 unk54;
    UnkPolyObj *unk58;
    UnkPolyObj *unk5C;
    char *unk60;
    s32 unk64;
    s32 unk68;
};
struct Class_00024FA8_2 {
    void *vptr;
};
struct Class_00024FC8 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    UnkPolyObj *unk1C;
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
    s32 unk2C;
};
struct Class_00024FE8 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_000250E0 {
    void *vptr;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 *unk14;
};
struct Class_000250F0 {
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
struct Class_00025100 {
    void *vptr;
};
struct Class_00025138 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x30];
    s32 unk38;
};
struct Class_00025148 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_00025160 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
};
struct Class_00025160V {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
};
struct Class_00025288 {
    void *vptr;
    s32 unk4;
};
struct Class_000252A0 {
    void *vptr;
};
struct Class_000252B8 {
    void *vptr;
};
struct Class_00025320 {
    void *vptr;
};
struct Class_00025348 {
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
struct Class_00025348V {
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
struct Class_00025348_2 {
    void *vptr;
};
struct Class_00025348_3 {
    void *vptr;
};
struct Class_00025388 {
    void *vptr;
};
struct Class_00027328 {
    void *vptr;
};
struct Class_00027328_2 {
    void *vptr;
};
struct Class_00027328_4 {
    void *vptr;
};
struct Class_00027328_5 {
    void *vptr;
};
struct Class_00027328_6 {
    void *vptr;
};
struct Class_00027328_7 {
    void *vptr;
};
struct Class_00027328_8 {
    void *vptr;
};
struct Class_00027400 {
    void *vptr;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 *unk14;
};
struct Class_00027578 {
    void *vptr;
};
struct Class_000279C8 {
    void *vptr;
};
struct DateTime {
    void *vptr;
};
struct PafMutex {
    void *vptr;
};
struct PhXmList {
    void *vptr;
};
struct Rc_000156E0 {
    void *vptr;
};
struct Str_000015CC {
    void *vptr;
};
struct SuArg {
    void *vptr;
};
struct SuMem_00012980 {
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
struct VAlloc_00011F6C {
    void *vptr;
};
struct VAlloc_00012980 {
    void *vptr;
};
struct VAlloc_00012A0C {
    void *vptr;
};
struct VAlloc_00012A5C {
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

extern const char D_0001F190[];  /* "page_listdata" */
extern const float D_0001F5B8;  /* 16.0f */
extern const char D_0001F5DC[];
extern const float D_0001F654;
extern M2C_UNK D_0001F6D0;
extern M2C_UNK D_0001F908;
extern const float D_0001F920;  /* 400.0f */
extern s32 D_0001F958;
extern M2C_UNK D_0001F9F8;
extern const char D_0001FAAC[];
extern const char D_0001FABC[];
extern const char D_0001FAD0[];
extern const char D_0001FAE4[];
extern const char D_0001FAF8[];
extern const char D_0001FB0C[];
extern M2C_UNK D_0001FBC4;
extern const char D_0001FBF8[];
extern const char D_0001FC18[];
extern const char D_0001FC30[];
extern M2C_UNK D_0001FC80;
extern M2C_UNK D_0001FC98;
extern M2C_UNK D_0001FD24;
extern const char D_0001FDAC[];
extern const char D_0001FDB8[];  /* "%s/%s/%s" */
extern char D_0001FEF0[];  /* "%s/%s/%s" */
extern const char D_0002005C[];  /* "libsavedata_util.c" */
extern M2C_UNK D_000202C8;
#if FW_VERSION < 201
extern u8 D_00020468[];
#endif
#if FW_VERSION < 201
extern const paf::EventFunctionEntry D_00020478[];
#endif
extern s32 D_00020510[];
extern const char *D_00020530[];  /* SFO key names */
extern const char *const D_00020560[];  /* file names */
#ifdef __cplusplus
extern paf::View *D_000205AC;
#else
extern s32 D_000205AC;
#endif
extern SuPageCtx *D_000205B0;
extern s8 D_000205B4;
extern u8 D_000205B5;
extern s32 D_000205BC;
extern s32 D_000205C0;
extern s32 D_00021ABC;
#ifdef __cplusplus
extern bool D_000225C4;
#else
extern s8 D_000225C4;
#endif
extern s32 D_000225C8;
extern func_ptr D_00024264[];
extern M2C_UNK D_000243B0;
extern M2C_UNK D_00024494;
extern s32 D_0002458C;
extern M2C_UNK D_000245CC;
extern s32 D_000245E4;
extern s32 D_00024734;
extern s32 D_0002474C;
extern s32 D_000248A0;
extern M2C_UNK D_00024AE0;
extern M2C_UNK D_00024B48;
extern M2C_UNK D_00024BB0;
extern M2C_UNK D_00024C18;
extern M2C_UNK D_00024C80;
extern M2C_UNK D_00024CE8;
extern M2C_UNK D_00024D50;
extern const float D_00024E28;
extern M2C_UNK D_00024EF8;
extern M2C_UNK D_00024F10;
extern M2C_UNK D_00024F40;
extern s32 D_00024F48;
extern M2C_UNK D_00024FC8;
extern M2C_UNK D_00024FE8;
extern SuEntry34 D_00024FF8; /* the empty entry */
extern s32 D_000250E0;
extern s32 D_000250F0;
extern M2C_UNK D_00025100;
extern s32 D_00025148;
extern s32 D_00025160;
extern const u16 D_00025174[];
extern M2C_UNK D_00025288;
extern M2C_UNK D_000252A0;
extern const char D_000252A8[];  /* "" (1.00: in 015C1C rodata) */
extern M2C_UNK D_000252B8;
extern M2C_UNK D_00025300;
#if FW_VERSION < 201
extern M2C_UNK D_00025348;
#endif
extern M2C_UNK D_00025370;
extern const char D_0002537C[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_000253C8[];  /* "libsavedata.c" */
extern const char D_0002540C[];  /* "pDirName != NULL" */
extern const char D_00025458[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_00025464[];  /* "%s/%s" */
extern const char D_0002546C[];  /* "%s" */
extern M2C_UNK D_00025498;
extern const char D_000254A4[];  /* "PARAM.SFO" */
extern const char D_000254C4[];  /* "pDirName != NULL" */
extern const char D_000254E4[];  /* "%s/%s" */
extern const char D_000254EC[];
extern const char D_00020120[];  /* "libsavedata_rw.c" */
extern const char D_00025560[];  /* "%s/%s/%s" */
extern const char D_0002556C[];  /* "ms0:/PSP/SAVEDATA" */
extern const char D_00025580[];  /* "sceSdReadExternalFile" */
extern const char D_00025598[];  /* "pExt != NULL" */
extern const char D_000255A8[];  /* "pDirName != NULL" */
extern const char D_000255C8[];
extern M2C_UNK D_000256A8;
extern const char D_000256C0[]; /* "\0PSF" */
extern const char D_000256C8[]; /* default SFO magic */
extern const char D_000256F0[]; /* "\0PSF" block magic */
extern M2C_UNK D_00025730;
extern M2C_UNK D_00025774;
extern s32 D_00025B10;
extern u8 D_00025B14;
extern u8 D_00025B15;
extern s32 D_00025B24;
extern SuLog D_00025B2C;
extern s32 D_00025B30;
extern void (*D_00025B34)(s32 arg);
extern M2C_UNK D_00025B3C;
extern struct D_00025C48_s D_00025C48;
extern M2C_UNK D_00025CE8;
extern s32 D_00026AAC;
extern M2C_UNK D_00026BC4;
extern s32 D_00026BDC;
extern s32 D_00026D04;
extern s32 D_00026D1C;
extern s32 D_00026E70;
extern M2C_UNK D_000270B8;
extern M2C_UNK D_00027120;
extern M2C_UNK D_00027188;
extern M2C_UNK D_000271F0;
extern M2C_UNK D_00027258;
extern M2C_UNK D_000272C0;
extern M2C_UNK D_00027328;
extern s32 D_00027400;
extern s32 D_00027518;
extern s32 D_00028268;
extern M2C_UNK D_00028288;
extern s32 D_00028394;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001DE0(SuPageCtx *arg0, u32 err);
#else
extern M2C_UNK func_00001DE0;
#endif
s32 func_00001F04(s32 job);
s32 func_000023B8(s32 job);
#ifdef __cplusplus
extern "C" void func_0000E458(s32 answer, struct SuPageCtx *ctx);
#else
extern M2C_UNK func_0000E458;
#endif
extern M2C_UNK func_000124B8;
extern M2C_UNK func_0001250C;
extern s32 func_00012AC8;

M2C_UNK D_0001F278(...);
M2C_UNK D_0001F288(...);
M2C_UNK D_0001F29C(...);
M2C_UNK D_0001F2A8(...);
M2C_UNK D_0001F2B8(...);
M2C_UNK D_0001F2C8(...);
M2C_UNK D_0001F2D4(...);
s32 InputDevice_PspPad_Unlock(void);
M2C_UNK Job_Cancel(M2C_UNK, s32);
s32 Job_Start(M2C_UNK, M2C_UNK *, void *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 Job_isCanceled(s32);
/* Class_000250E0::~Class_000250E0() declared in class */
#if FW_VERSION < 201
#endif
M2C_UNK func_00000000(...);
void func_0000015C(void);
void func_00000190(void);
#if FW_VERSION < 282
u8 func_000001B4(void);
#else
void func_000001B4(void);
#endif
s32 func_000001C0(void);
u8 func_000001D8(void);
#ifdef __cplusplus
void func_000001E4(paf::View *view);
#endif
void func_000003B8(s32 arg0);
void func_000003D8(void);
void func_00000404(void);
#ifdef __cplusplus
void func_00000440(paf::Module *arg0);
#else
void func_00000440(s32 arg0);
#endif
void func_00000494(void *arg0);
void func_000004D8(void *arg0);
s32 func_00000850(SuStateObj *arg0);
s32 func_000008A4(SuStateObj *arg0);
s32 func_000008C0(void *arg0);
s32 func_000008EC(SdSaveParam *o, u8 *out);
s32 func_00000A78(struct Unk_func_00000A78_0 *arg0);
s32 func_00000B08(struct Unk_func_00000B08_0 *arg0);
void func_00000B14(SuPageCtx *arg0);
void func_00000B34(struct Unk_func_00000B34_0 *arg0);
M2C_UNK func_00000B9C(void *, s32);
s32 func_00000BCC(M2C_UNK, s32);
void func_00000BEC(s32 arg0);
s32 func_00000C70(struct Unk_func_00000B08_0 *arg0, struct Unk_func_00000C70_1 *arg1);
void func_00000C78(s32 a, SuEvent8 *ev);
s32 func_00000C8C(void *arg0, s32 arg1);
M2C_UNK func_00000CC8(void *);
s32 func_00000D58(struct Unk_func_00000D58_0 *arg0);
s32 func_00000D74(SuUtil1C_271 *arg0);
void func_00000D7C(void);
s32 func_00000E3C(SuPageCtx *arg0, s32 arg1);
#if FW_VERSION < 201
struct Su0EA4;
void func_00000EA4(s32, struct Su0EA4 *, s32, s32);
#else
void func_00000EA4(void);
#endif
void func_00000EA8(void);
struct SdObj_0F90;
s32 func_00000F90(struct SdObj_0F90 *, s32);
void func_00001040(SuPageCtx *o, u32 mode);
void func_00001290(struct Unk_func_00001290_0 *arg0, struct Unk_func_00001290_1 *arg1);
void func_00001438(SuPageCtx *arg0, u32 err);
void func_0000233C(u8 on);
extern void *(*D_00022580)(s32 size);
extern void (*D_00022584)(void *p);
void func_000046F0(s32 a, s32 b, s32 c, SuPageCtx *o);
extern const float D_0001F654;
void func_00001470(void);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001D20(SuPageCtx *arg0, u32 err);
#endif
void func_00001478(SuWidget * arg0, SuEventArg *arg1);
void func_000014E8(struct Unk_vt_func_000014E8_arg0 **arg0, M2C_UNK arg1);
void func_00001518(s32 a);
s32 func_000015A4(SdPreviewLoader *arg0);
void func_000015C0(SuListItem *arg0);
s32 func_000015CC(s32);
void func_000015EC(struct Unk_func_000015EC_0 *arg0, s32 arg1);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000015F0(SuWidget *w, SuEventArg *ev);
#else
s32 func_000015F0(SdPreviewLoader *arg0);
#endif
M2C_UNK func_00001604(...);
void func_00001668(SuStateObj *arg0, s32 arg1);
void func_00001674(void);
s32 func_00001680(s32);
void func_000016F0(s32 arg0);
struct Obj1700;
#if FW_VERSION < 102
void func_00001700(struct Obj1700 *obj, s32 *arg1);
#else
void func_00001700(struct SuPageCtx *obj, s32 *ev);
#endif
void func_00001718(struct Unk_func_00001718_0 *arg0, s32 arg1);
void func_000017BC(struct Unk_func_000017BC_0 *arg0, M2C_UNK arg1);
M2C_UNK func_0000181C(void *, M2C_UNK);
s32 func_00001A70(s32);
s32 func_00001A98(s32 a);
void func_00001B00(SuPageWrap *arg0);
s32 func_00001B48(s32);
s32 func_00001C40(s32);
s32 func_00001CA4(u32 err, s32 a);
void func_00001D3C(s32 arg0);
void func_00003DF0(SuPageCtx *arg0);
void func_0000A720(paf::PhWidget *w, paf::PhTimer *t, int a, struct SuA720 *o);
void func_00001DE8(SuPageWrap *arg0);
void func_00001DF0(struct Unk_func_00001DF0_0 *arg0, s32 arg1, s8 arg2, s8 arg3);
void func_00001E0C(struct Unk_func_00001E0C_0 *arg0, s32 arg1, s8 arg2, s8 arg3);
void func_00001EA0(SuUtilFlags *arg0, s32 arg1, s8 arg2, s8 arg3);
void func_00001EBC(SuUtilFlags *arg0, s32 arg1, s8 arg2, s8 arg3);
void func_00002084(struct Unk_func_00002084_0 * arg0, VWStr *arg1);
void func_000020F4(struct Unk_func_000020F4_0 * arg0, VWStr *arg1);
void func_00002114(SuUtilFlags *arg0, VWStr *arg1);
void func_00002134(struct Unk_func_00001DF0_0 *arg0, s32 arg1);
void func_0000216C(struct Unk_func_00001DF0_0 *arg0, s32 arg1);
void func_00002198(SuPageWrap *arg0, VWStr * arg1);
#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000021DC(SuPageCtx *arg0, s32 job);
#else
s32 func_000021DC(SuPageCtx *arg0);
#endif
void func_000021EC(M2C_UNK **arg0, s32 arg1);
void func_00002224(M2C_UNK **arg0, s32 arg1);
s32 func_00002248(struct Sd2248 *o, s32 a, s32 b);
void func_000023E4(s32 arg0, SuPageCtx *arg1);
s32 func_000024F0(struct Sd2248 *o, s32 a, s32 b);
s32 func_000026C0(SuPageCtx *arg0);
void func_000026EC(struct Unk_func_00001DF0_0 *arg0, s32 arg1);
s32 func_00002738(struct Sd2738 *o, s32 a, s32 ret);
void func_00002854(M2C_UNK **arg0, s32 arg1);
s32 func_00002910(struct Sd2738 *o, s32 a, s32 b);
void func_00002A50(paf::PhWidget * w, s32 a, s32 b, SuPageCtx *o);
void func_00002AD8(SuPageCtx *arg0, s32 job);
void func_00002AF4(struct Sd2738 *o, s32 a, s32 ret);
s32 func_00002B10(SuStateObj *arg0, s32 arg1);
s32 func_00002B34(struct Sd2738 *o, s32 a, s32 b);
s32 func_00002C84(SuPageCtx *arg0, s32 arg1);
#if FW_VERSION < 201
struct Su2CD0;
void func_00002CD0(s32 a, struct Su2CD0 *o, s32 job, s32 result);
#else
void func_00002CD0(SuPageWrap *arg0, s32 arg1);
#endif
void func_00002D04(struct Unk_func_00002D04_0 *arg0, s32 arg1, s8 arg2);
void func_00002D50(struct Unk_func_00002D50_0 *arg0, s32 arg1, s8 arg2);
void func_00002DA8(SuPageCtx *arg0);
void func_00002E18(paf::PhWidget *w, paf::PhTimer *t, int a, struct Obj3498 *obj);
void func_00002E54(SuUtilFlags *arg0, s32 arg1, s8 arg2);
void func_00002EA0(SuUtilFlags *arg0, s32 arg1, s8 arg2);
void func_00002F68(void);
void func_000030D4(struct Unk_func_000030D4_0 * arg0, VWStr *arg1);
void func_00003144(struct Unk_func_00003144_0 * arg0, VWStr *arg1);
void func_000031E8(SuUtilFlags *arg0, VWStr *arg1);
void func_0000326C(SuPageWrap *arg0, VWStr * arg1);
void func_00003520(struct Unk_func_00003520_0 *arg0);
void func_000036EC(struct Unk_func_00002D04_0 *arg0, s32 arg1);
void func_00003720(struct Unk_func_00002D04_0 *arg0, s32 arg1);
void func_00003724(SuPageCtx *arg0);
void func_000038C8(s32 a0, SuPageCtx *arg1);
void func_000038E8(M2C_UNK **arg0, s32 arg1);
void func_0000391C(M2C_UNK **arg0, s32 arg1);
void func_000039A8(struct Sd39A8 *o);
void func_00003AA0(SuPageCtx *arg0);
void func_00003B24(void *g, u32 a);
#if FW_VERSION < 201
void func_00003C60(SuPageCtx *);
#else
s32 func_00003C60(s32);
#endif
void func_00003EEC(s32 arg0);
void func_00003F08(s32 arg0);
#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 250
void func_00003F24(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
#else
void func_00003F24(s32 a0, SuPageCtx *arg1);
#endif
void func_00003FDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00003FE0(struct Unk_func_00002D04_0 *arg0, s32 arg1);
s32 func_00003FF8(SuPageCtx *arg0);
void func_000041B8(s32 arg0, SuPageCtx *arg1);
#if FW_VERSION < 201
void func_00004220(s32 arg0, s32 arg1);
#endif
void func_00004228(M2C_UNK **arg0, s32 arg1);
void func_00004290(M2C_UNK **arg0);
void func_000042B8(M2C_UNK **arg0);
s32 func_00004418(SuPageCtx *o, u8 flag);
void func_00004498(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o);
void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);
s32 func_00004528(paf::PhWidget *w, SuPageCtx *o);
void func_00004898(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o);
struct Obj4E20;
void func_00004E20(paf::PhWidget *w, struct Obj4E20 *o);
extern "C" void func_00004974(paf::PhWidget *w, SuPageCtx *o, bool show);
void func_00004A10(s32 arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 250
void func_00005168(paf::PhWidget *w, struct SuPageCtx *obj, bool show);
#else
s32 func_00005168(s32, s32, s32);
#endif
void func_00005510(struct Unk_func_00005510_0 * arg0, VWStr *arg1);
void func_00005738(paf::PhHandler *arg0);
void func_0000576C(paf::PhHandler *arg0);
void func_000057D8(SuPageWrap *arg0, VWStr * arg1);
void func_00005A4C(struct Unk_func_00005A4C_0 *arg0);
void func_00005CBC(M2C_UNK **arg0);
void func_00005CE4(M2C_UNK **arg0);
void func_00005D0C(M2C_UNK **arg0);
s32 func_00005D44(SdSaveParam *arg0);
s32 func_00005DAC(s32, s32);
void func_00005E30(SuPageWrap *arg0);
void func_00005E74(SuStateObj *arg0, s32 arg1);
s32 func_00005E90(SdSaveParam *o, s32 fd, s32 c, s32 d, s32 e);
void func_00005E9C(SuPageWrap *arg0);
void func_00005F08(SuPageWrap *arg0);
#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 250
void func_00005F30(paf::PhWidget *w, struct SuPageCtx *ctx, bool show);
#else
s32 func_00005F30(s32, s32, s32);
#endif
void func_00006064(void *arg0, void *arg1);
void func_0000608C(SdSaveEntry *o, SdSaveParam *x, u16 *src);
void func_000063C0(SuUtil38_271 *arg0, s32 arg1);
u32 func_000063D4(s32 arg0, SuStateObj *arg1, u32 arg2);
s32 func_0000641C(s32 a, void *b, s32 type, u32 d, s32 *out);
s32 func_0000618C(s32 a, SdSaveParam *obj, u32 d, u32 *mask);
s32 func_000062B0(s32 a, SdSaveParam *obj, u32 d, u32 *mask);
s32 func_000064D0(s32 a, SuStateObj *obj, s32 type, u32 d, s32 *out);
void func_0000644C(s32 arg0, s32 arg1);
void func_00006484(M2C_UNK **arg0);
s32 func_00006650(void *a, s32 *b, s32 c);
#if FW_VERSION < 201
s32 func_000066BC(const char *dirName, SdSaveParam *param, s32 *outNeeded);
#else
s32 func_000066BC(s32 arg0);
#endif
s32 func_0000671C(struct Unk_vt_func_0000671C_arg0 **arg0, s32 arg1);
s32 func_000068E4(s32, s32);
s32 func_00006934(s32);
s32 func_00006A98(void *arg0, u16 *dst, u16 *src, u32 size);
#if FW_VERSION >= 250
void func_00006AC4(M2C_UNK **arg0);
#endif
void func_00006AEC(M2C_UNK **arg0);
s32 func_00006B04(s32 arg0);
void func_00006B14(M2C_UNK **arg0);
void func_00006B24(M2C_UNK **arg0);
void func_00006B34(M2C_UNK **arg0);
void func_00006B5C(struct Unk_func_00006B5C_0 *arg0);
void func_00006B78(M2C_UNK **arg0);
s32 func_00006B7C(void **arg0, s32 arg1);
void func_00006B88(M2C_UNK **arg0);
void func_00006BB0(struct Unk_func_00006BB0_0 *arg0);
void func_00006BF4(M2C_UNK **arg0);
void func_00006C04(M2C_UNK **arg0);
void func_00006C14(M2C_UNK **arg0);
void func_00006C3C(struct Unk_func_00006C3C_0 *arg0);
void func_00006C58(M2C_UNK **arg0);
void func_00006C68(M2C_UNK **arg0);
void func_00006C90(struct Unk_func_00006C90_0 *arg0);
void func_00006CD4(M2C_UNK **arg0);
void func_00006CE4(struct Unk_func_00006CE4_0 *arg0);
void func_00006D08(M2C_UNK **arg0);
void func_00006D18(M2C_UNK **arg0);
void func_00006D40(struct Unk_func_00006D40_0 *arg0);
void func_00006D64(M2C_UNK **arg0);
void func_00006D74(M2C_UNK **arg0);
void func_00006D9C(M2C_UNK **arg0);
void func_00006DAC(M2C_UNK **arg0);
void func_00006DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00006F18(M2C_UNK **arg0);
void func_00006F28(M2C_UNK **arg0);
void func_00006F50(M2C_UNK **arg0);
void func_00006F78(M2C_UNK **arg0);
void func_00006F88(M2C_UNK **arg0);
void func_00006F98(M2C_UNK **arg0);
void func_00006FC0(SuStateObj *arg0);
void func_00006FDC(M2C_UNK **arg0);
void func_00006FEC(M2C_UNK **arg0);
void func_00007014(SuStateObj *arg0);
void func_00007030(M2C_UNK **arg0);
void func_00007058(M2C_UNK **arg0);
void func_00007068(M2C_UNK **arg0);
void func_00007078(M2C_UNK **arg0);
void func_000070A0(SuStateObj *arg0);
void func_000070BC(M2C_UNK **arg0);
void func_000070CC(M2C_UNK **arg0);
void func_000070F4(SuStateObj *arg0);
void func_00007110(M2C_UNK **arg0);
void func_00007138(M2C_UNK **arg0);
void func_00007148(SuUtilFlags *arg0);
void func_0000716C(M2C_UNK **arg0);
void func_0000717C(M2C_UNK **arg0);
void func_000071A4(SuUtilFlags *arg0);
void func_000071C8(M2C_UNK **arg0);
void func_000071D8(M2C_UNK **arg0);
void func_00007200(M2C_UNK **arg0);
void func_00007210(M2C_UNK **arg0);
M2C_UNK func_000072DC(s32);
struct Su7320Obj;
void func_00007320(struct Su7320Obj *obj, s32 arg1);
void func_000075A0(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg);
M2C_UNK func_000075F4(s32);
s32 func_00007758(s32);
void func_000078B8(struct Unk_func_00000B08_0 *arg0, s32 arg1);
s32 func_00007A34(SuListPage *);
s32 func_00007A68(s32);
#if FW_VERSION < 201
struct Su7B20Obj;
s32 func_00007B20(struct Su7B20Obj *obj, s32 arg1);
#else
void func_00007B20(void);
#endif
void func_00007C50(M2C_UNK **arg0);
void func_00007C78(M2C_UNK **arg0);
void func_00007CA0(M2C_UNK **arg0);
void func_00007E0C(s32 a, SuListPage *self, s32 job, s32 flag);
extern "C" s32 func_00007ED4(SuListPage *o);
void func_00008134(s32 **arg0);
s32 func_0000819C(SuListPage *arg0, paf::PhWidget *arg1);
void func_00008210(SuListPage *o);
void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_0000D338(paf::PhWidget *w, paf::PhTimer *t, int id, struct Ctx_D338 *ctx);
extern const float D_0001F924;
s32 func_000082A4(s32 arg0);
s32 func_000082C4(SuUtilBitset *arg0, s32 arg1);
#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 250
void func_000084B0(struct SuListPage *page, struct SuWidget *w);
#else
s32 func_000084B0(s32, s32);
#endif
s32 func_00008754(SuUtilBitset *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_00008974(u8 *arg0, paf::PhWidget *arg1, s32 c);
#else
void func_00008974(u8 *arg0, paf::PhWidget *arg1, s32 c);
#endif
#if FW_VERSION < 201
s32 func_00008A68(SuStateObj *arg0, u32 arg1);
#endif
s32 func_00008AA0(SuStateObj *x);
s32 func_00008B84(SuStateObj *arg0);
void func_00008BE8(paf::PhWidget *w, paf::PhEvent *e, struct Ctx_8BE8 *ctx);
void func_00008E24(s32);
void func_00008E40(SuEntryTable *arg0);
#if FW_VERSION == 100
s32 func_00008E9C(SuEntryTable *a0, s32 arg1);
#else
s32 func_00008E9C(SuEntryTable *table, s32 (*isCanceled)(s32), s32 job);
#endif
s32 func_00008F10(SuStateObj *arg0);
s32 func_00008F18(SuEntryTable *arg0, s32 arg1);
void func_00008F58(SuEntryTable *t, s32 idx);
s32 func_000090CC(SuTable10 *arg0, s32 idx, s32 n);
s32 func_0000912C(const char *a, const char *b);
s32 func_00009188(const char *a, const char *b);
u32 func_00009198(s32 arg0, SuStateObj *arg1, u32 arg2);
s32 func_000091D4(const u16 *p, const u16 *q);
s32 func_00009288(s32 a, s32 b, s32 c, s32 d);
s32 func_0000936C(SuEntryTable *arg0, s32 arg1);
struct Obj_93A4;
#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000093A4(struct Obj_93A4 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job);
#else
s32 func_000093A4(struct Obj_93A4 *obj, const char *dir, const char (*names)[0x14]);
#endif
void func_00009448(struct Unk_func_00009448_0 *arg0, s32 arg1);
void func_00009480(M2C_UNK **arg0);
void func_000094A8(M2C_UNK **arg0);
void func_000094D0(M2C_UNK **arg0);
struct Obj_9688;
#if FW_VERSION >= 102
s32 func_00009688(struct Obj_9688 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job);
#else
s32 func_00009688(struct Obj_9688 *obj, const char *dir, const char (*names)[0x14]);
#endif
s32 func_000097B0(SuWidget *arg0, u32 arg1);
SuEntry34 *func_000098BC(SuTable10 *t, s32 i);
s32 func_000098EC(SuEntryTable *o, s32 i);
s32 func_00009910(SdSaveParam *param);
s32 func_0000998C(s32 arg0);
s32 func_000099AC(s32 a, s32 b);
s32 func_000099E8(s32 arg0);
s32 func_00009A08(s32 a, s32 b);
s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00009B10(struct SaveDirEntry *arr, s32 b, const char *name);
void func_00009C84(M2C_UNK **arg0);
void func_00009C94(M2C_UNK **arg0);
void func_00009EFC(SuStateObj *arg0, s32 arg1);
void func_00009F14(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3);
void func_00009FF4(SuJobCtx *arg0, paf::PhWidget *arg1);
void func_0000A108(s32 arg0);
s32 func_0000A114(void);
void func_0000A190(SuJobCtx *arg0, s32 arg1, s32 arg2);
void func_0000A1BC(SuStateObj *arg0, s32 arg1);
void func_0000A230(SuStateObj *arg0);
void func_0000A25C(paf::PhHandler *arg0);
s32 func_0000A260(SuUtil1C_271 *arg0);
s32 func_0000A290(paf::PhHandler *arg0);
void func_0000A2E0(SuVec *arg0);
s32 func_0000A378(SuWidget *arg0, u32 arg1);
void func_0000A428(SuStateObj *arg0);
void func_0000A46C(SuVec *arr, const s32 *v);
void func_0000A8E8(SuJobCtx *arg0);
void func_0000A918(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_0000A930(void);
void func_0000A938(void);
#if FW_VERSION < 201
void func_0000A940(paf::PhWidget *w, SuPageCtx *o, u8 sel);
#else
s32 func_0000A940(s32, s32, s32);
#endif
void func_0000A990(s32 arg0);
s32 func_0000AAC8(s32, s32, s32);
void func_0000AB4C(s32 a, struct SuAB4C *p, s32 b, s32 flag);
s32 func_0000ABD8(SuStateObj *arg0);
#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
s32 func_0000A9AC(struct SdMgr12714 *mgr, s32 job);
#elif FW_VERSION >= 201
s32 func_0000A9AC(void);
#endif
void InputDevice_PspPad_Lock(void);
void func_0000AC34(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000ADC4(SuJobCtx *o, void (*fn)(void *, void *), void *a, void *b);
void func_0000AED4(struct Unk_func_0000AED4_0 *arg0, s32 arg1);
s32 func_0000AEF0(s32, s32);
void func_0000AF30(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0000AF60(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0000AF7C(void);
void func_0000AF90(M2C_UNK **arg0);
void func_0000AF9C(void);
void func_0000AFB8(M2C_UNK **arg0);
void func_0000AFE0(M2C_UNK **arg0);
void func_0000B0CC(struct Unk_func_0000B0CC_0 *arg0, struct Unk_func_0000B0CC_1 *arg1);
void ***func_0000B360(void ***arg0, SuVec *arg1, void **arg2);
void func_0000B3C8(SuStateObj *arg0);
void func_0000B560(struct Unk_func_0000B560_0 *arg0);
s32 func_0000B580(Class_0001FC80 *o, s32 job);
s32 func_0000B580_v250(s32, s32);
s32 func_0000B634(s32, s32);
void func_0000B644(void);
void func_0000B734(struct Vec12Ptr *a, s32 n);
void func_0000B818(void);
void func_0000B834(void);
void func_0000B850(void);
#if FW_VERSION < 250
void func_0000B86C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *));
#else
void func_0000B86C(s32 arg0);
#endif
void func_0000B978(SuStateObj *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_0000B9D8(SuStateObj *arg0, s32 arg1);
#endif
s32 func_0000BA00(SuStateObj *arg0);
s32 func_0000BA10(SuStateObj *arg0);
s32 func_00004C88(paf::PhWidget *w, SuPageCtx *o);
s32 func_0000BA20(SuFlagEntry *arg0, s32 arg1);
s32 func_0000BA4C(SuStateObj *arg0);
void func_0000BA5C(SuStateObj *arg0);
void func_0000BAD8(Class_00025160 *arg0);
#if FW_VERSION == 100
void func_0000BBB0(Class_00024FA8 *o, s32 owner, s32 c);
#else
void func_0000BBB0(Class_00020438 *o, s32 owner, s32 c);
#endif
void func_0000BBD4(SdPreviewLoader *obj, SuPageCtx *owner, void *b, s32 c);
struct SuC7B0Self;
struct SuC7B0Item;
void func_0000C7B0(struct SuC7B0Self *arg0, struct SuC7B0Item *job);
M2C_UNK func_0000BCEC(s32, M2C_UNK);
s32 func_0000BCF0(s32, s32);
s32 func_0000BD50(SdPreviewLoader *o, s32 job);
#if FW_VERSION < 201
void func_0000BDD0(s32 arg0, Class_00025160 *arg1, s32 arg2, s32 arg3);
#else
void func_0000BDD0(void);
#endif
#if defined(__cplusplus) && FW_VERSION >= 150 && FW_VERSION < 250
void func_0000BE0C(SuJobCtx *m, s32 result, void *cb);
#else
void func_0000BE0C(s32, s32, s32);
#endif
void func_0000BE34(s32 arg0, paf::PhWidget *arg1);
void func_0000BE88(void);
void func_0000BE8C(void *d, void *a);
void func_0000BEC0(paf::PhWidget *a, s32 b, s32 c, SuListPage *d);
void ***func_0000BEFC(void ***arg0, SuVec *arg1, void **arg2);
void func_0000BF98(paf::PhWidget * w, paf::PhTimer * t, int id, SdPreviewLoader *arg3);
struct SuC0F8Obj;
s32 func_0000C0F8(struct SuC0F8Obj *, M2C_UNK, s32);
void func_0000C258(void *arg0, s32 arg1);
void func_0000C294(M2C_UNK **arg0);
void func_0000C2A4(M2C_UNK **arg0);
s32 func_0000C370(SuListPage *o, u8 flag);
#if FW_VERSION < 150
extern "C" s32 func_0000B554(SuStateObj *arg0);
#endif
s32 func_0000C620(SuStateObj *arg0);
s32 func_0000C698(void);
void func_0000C69C(s32 arg0);
#if FW_VERSION < 201 && defined(__cplusplus)
struct C10654_1C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual u8 *v9();
};
struct C10654 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
    VStr f04;
    s32 f10;
    s32 f14;
    Class_00025138 *f18;
    Class_0001FC98 *f1C;
    s32 f20;
    s32 f24;
    Class_000250E0 *f28;
    s32 f2C;
    Class_000252A0 *f30;
    s32 f34;
    s32 f38;
    void *cb[4];
    void *f4C;
    u8 f50;
    s32 Init(s32 arg1, s32 arg2);
};
extern "C" s32 func_00004318(SuPageCtx *, SdPreviewLoader *);
#endif
#if FW_VERSION != 100
s32 func_0000C868(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size, s32 unused);
#else
s32 func_0000C868(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size);
#endif
void func_0000E8C0(SuStateObj *o, s32 a);
void func_0000C784(SuUtilDlg103 *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0000C824(SuStateObj *arg0);
void func_0000C860(void *arg0);
s32 func_0000CD18(s32, s32);
void func_0000CDAC(struct Unk_func_0000CDAC_0 *arg0);
s32 func_0000CF6C(s32);
s32 func_0000CFD4(struct Unk_func_0000CFD4_0 *arg0);
void ***func_0000CFF0(void ***arg0, SuVec *arg1, void **arg2);
void func_0000D154(paf::PhWidget *page, SuPageCtx *arg0, u8 a2);
void func_0000D1C8(s32 *arg0, s32 *arg1);
void func_0000D1E8(VList *l, Class_00025160 *const *v);
void func_0000D268(VList *l, Class_00025160 *const *v);
void func_0000D414(void *arg0);
M2C_UNK func_0000D570(M2C_UNK);
s32 func_0000D57C(void);
s32 func_0000D580(SuStateObj *arg0, s32 arg1);
s32 func_0000D588(struct Unk_func_0000D588_0 *arg0);
void func_0000D5FC(void *arg0);
void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx);
s32 func_0000D678(SuUtil38_M32 *arg0);
s32 func_0000D828(void *);
void func_0000D88C(paf::View *view, paf::PhWidget *widget, s32 idx);
void func_0000DAA4(paf::View *view, paf::PhWidget *widget, s32 idx, void *p);
s32 func_0000DBE0(struct Unk_func_0000DBE0_0 *arg0);
s32 func_0000DC4C(SuMemBuf *arg0);
s32 func_0000DEEC(s32);
void func_0000E000(s32 *arg0, s32 arg1);
s32 func_0000E0F8(SuUtilFlags *arg0);
s32 func_0000E334(SdSaveParam *arg0);
s32 func_0000E380(s32, s32, s32);
void func_0000E42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0000E454(SdSaveParam *arg0);
s32 func_0000E490(SdSaveEntry *o);
void func_0000E520(SdSaveEntry *arg0);
s32 func_0000E60C(s32, s32);
void func_0000E618(SdSaveParam *arg0);
void func_0000E6EC(s32 arg0);
void func_0000E708(s32 arg0);
s32 func_0000E724(struct Unk_func_0000E724_0 *arg0);
s32 func_0000E72C(SuStateObj *arg0);
s32 func_0000E794(const char *src, s32 flag, u16 *dst, u32 max);
void func_0000E818(SuStateObj *arg0, s32 arg1);
void func_0000EB30(SuStateObj *arg0, s32 arg1);
s32 func_0000EBEC(s32, s32);
s32 func_0000EBF4(Class_0001FC80 *obj, s32 job);
void func_0000ECCC(s32 arg0);
void func_0000ECD0(s32, SdPreviewLoader *, s32, s32);
void func_0000ECE8(s32 arg0);
s32 func_0000ED04(SdSaveParam *arg0);
void func_0000F298(SuJobCtx *arg0, s32 arg1, s32 arg2);
void func_0000F38C(void *arg0, s32 arg1);
u32 func_0000F420(struct Unk_func_0000F420_0 *arg0, u32 arg1);
s32 func_0000F480(void);
void func_0000F5E0(Class_00025348 *o);
s32 func_0000F7E8(Class_00025348 *o, s32 idx);
s32 func_0000F968(SuStateObj *arg0);
void func_0000F970(Class_00025348 *o);
u32 func_0000F9CC(SuStateObj *arg0, u32 arg1);
M2C_UNK func_0000FAF4(...);
void func_0000FBB4(void **arg0);
void ***func_0000FC68(void ***arg0, SuVec *arg1, void **arg2);
void func_0000FD48(M2C_UNK **arg0);
void func_0000FD70(M2C_UNK **arg0);
void func_0000FDD4(s32 a, s32 b, const char *page);
s32 func_0000FE18(Class_000202C8 *arg0);
s32 func_0000FE38(s32 arg0, s32 arg1);
void func_0000FF24(Class_000202C8 *arg0);
void func_0000FF74(SuStateObj *arg0, s32 arg1, s32 arg2);
s32 func_0000FF94(s32 arg0);
void func_0000FFB8(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_00010000(void);
void func_0001001C(void);
void func_00010038(SuOptionMenu *arg0, paf::View * view, const char * page, const char * name);
u8 func_00010070(SuOptionMenu *arg0);
s32 func_00010078(SuArrM *arg0);
s32 func_00010090(s32);
s32 func_000100F4(SuArrM *arg0);
s32 func_0001017C(SuStateObj *arg0);
s32 func_00010184(SuStateObj *arg0);
s32 func_0001018C(SuStateObj *arg0);
s32 func_00010194(SuStateObj *arg0);
s32 func_0001019C(SuStateObj *arg0);
s32 func_000101A4(SuStateObj *arg0);
s32 func_000101AC(SuStateObj *arg0);
void func_000101B4(Class_000202C8 *arg0, s32 arg1);
void func_000101D8(Class_000202C8 *arg0, s32 arg1);
void func_000101F4(Class_000202C8 *arg0, s32 arg1);
void func_00010210(Class_000202C8 *arg0, s32 * arg1);
void func_0001022C(...);
void func_000102E0(void);
s32 func_00010444(s32 arg0);
s32 func_00010828(...);
void func_0001086C(s32 arg0);
void func_00010898(SuStateObj *arg0);
s32 func_000109E4(s32 arg0);
s32 func_00010B1C(void);
void func_00010B90(void);
s32 func_00010D7C(void);
void func_00010E64(SdSaveParam *arg0, s32 *arg1, void **arg2);
void func_00010F6C(struct Unk_func_00010F6C_0 *arg0, s32 arg1);
void func_00010F9C(struct Unk_func_00010F9C_0 *arg0, s32 arg1);
void func_00010FCC(M2C_UNK **arg0);
void func_00010FDC(M2C_UNK **arg0);
void func_00010FEC(M2C_UNK **arg0);
s32 func_00011044(struct Unk_func_00011044_0 *arg0);
s32 func_00011100(s32);
void func_00011150(s32 arg0);
void func_000112D4(M2C_UNK **arg0);
void func_000112FC(M2C_UNK **arg0);
s32 func_00011324(s32);
s32 func_0001137C(const char *pDirName, s32 type, s32 *size);
M2C_UNK func_000113AC(s32);
M2C_UNK func_000113C4(s32);
s32 func_00011438(s32 n, u32 blk);
/* a save data file description (SceUtilitySavedataFileData; at 1.00 the last word names a file to stat) */
/* SdFileData, SdSaveParam, SuListItem, SuVec live in include/savedata_common.h */

s32 func_000116A8(SdSaveParam *p, u32 blk, u8 withEntries);
s32 func_000114A8(const char *dirName, s32 (*isCanceled)(s32), s32 job, u32 blk, u8 withEntries);
s32 func_00011584(s32, s32, s32, s32, s32);
s32 func_000117A8(class Class_00025348 *o);
u32 func_00011964(u16 mode);
void func_00011968(M2C_UNK **arg0);
void func_00011978(M2C_UNK **arg0);
s32 func_000119A0_v250(s32, s32, s32, s32, s32);
s32 func_00011B44(s32, s32, s32, s32, s32);
M2C_UNK func_00011BDC(s32);
void func_00011CB0(u8 *w, paf::PhTimer *t, int id, struct Ctx_11CB0 *ctx);
void func_0000D088(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);
void func_00011D68(M2C_UNK **arg0);
void func_00011DD4(s32 arg0, s32 arg1, s32 *arg2);
s32 func_00011EB8(s32 arg0, u32 arg1);
void func_00011EDC(s32 arg0, SuJobCtx *arg1);
s32 func_00011F2C(SfFile *f, const char *key, void **val, s32 *len);
void func_00011F5C(struct Unk_func_00011F5C_0 *arg0);
M2C_UNK func_00011FAC(void *);
s32 func_00011FF4(const char *path, u32 size);
void func_00012000(SuVec *arr, const void *e);
void func_000120A4(struct Unk_func_000120A4_0 *arg0);
#if FW_VERSION < 201
void func_000120E8(struct Vec20Full *obj, s32);
#else
s32 func_000120E8(struct Vec20Full *obj, s32);
#endif
void func_000121E0(void);
void func_000121E8(void);
struct VArr121F0;
void func_000121F0(struct VArr121F0 *, s32);
s32 func_0001233C(void);
void func_00012344(s32 arg0, s32 arg1);
s32 func_00012368(const char *name, s32 chunk);
void func_00012434(SuStateObj *arg0, s32 arg1, s32 arg2);
void func_0001244C(void *o, s32 x);
void func_0001249C(s32 arg0);
s32 func_000124D0(SuUtilFlags *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000124E0(SuStateObj *arg0, s32 flags);
#else
s32 func_000124E0(s32, s32);
#endif
void func_00012504(SuUtilFlag51_250 *arg0, s8 arg1);
s32 func_000125A0(SuRdr *p, void *buf, s32 unused2, s32 unused3);
void func_000126C0(void *arg0, s32 arg1);
struct SdMgr12714;
void func_00012714(struct SdMgr12714 *mgr, void *job, s32 state);
s32 func_000127D8(SuRdr *arg0);
s32 func_00012848(s32, s32, s32, s32, s32);
void func_00012928(struct Unk_func_00012928_0 *arg0);
s32 func_00012950(SuRdr *p);
void func_00012B78(SuList *l);
void func_00012BB4(void **arg0);
void func_00012C0C(VList *list);
s32 func_00012C64(SuRdr *p);
void func_00012C68(Vec12 *arg0, const void * e);
#if FW_VERSION < 201
s32 func_00012C98(SuStateObj *arg0, s32 * arg1, s32 * arg2);
#endif
s32 func_00012CD0(SuRdr *o, char *buf, s32 size);
s32 func_00012CF0(SuStateObj *obj);
s32 func_00012D4C(SuRdr *p, const char *dir);
s32 func_00012E04(s32, s32, s32, s32);
s32 func_00012E54(SuRdr *p, const char *dir);
struct List20;
struct Val20;
void func_00012E6C(struct List20 *dst, const struct Val20 *src);
void func_00012ED4(SuStateObj *arg0);
void ***func_00012F10(void ***arg0, struct Unk_func_00012F10_1 *arg1, void **arg2);
s32 func_00012F58(s32 a, s32 b);
void func_00012F78(Vec12 *arg0, const SuCb12 * e);
s32 func_00012F88(s32 a, s32 b);
s32 func_00012FB8(s32 a, s32 b);
s32 func_00012FE8(const char *dir, const char *tag, char *out, s32 b);
s32 func_0001300C(Vec12 *a, s32);
s32 func_00013098(const char *dir, const char *file);
s32 func_000130FC(const char *name);
void func_0001311C(struct List20 *dst, const struct List20 *src);
s32 func_000131B8(s32 arg0, u32 arg1);
s32 func_000131C8(const char *path, s32 depth);
void func_000132F0(void);
void func_0001330C(void);
void func_00013328(void);
void func_00013344(void);
s32 func_00013388(const char *a, const char *b);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00013450(SuRdr *p);
#else
void func_00013450(struct Unk_func_00013450_0 *arg0, s32 arg1);
#endif
#if FW_VERSION < 201
void func_00013458(SuStateObj *arg0, s32 arg1, s32 arg2);
#endif
s32 func_00013480(void);
s32 func_0001354C(struct Unk_func_0001354C_0 *arg0);
s32 func_00013558(struct Unk_func_00013558_0 *arg0);
s32 func_00013568(struct Unk_func_00013568_0 *arg0, s32 arg1);
void func_00013594(struct Unk_func_00013594_0 *arg0);
s32 func_000136D8(s32 job);
s32 func_00013714(u8 *out, s32 max, s32 skip);
#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00014124(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
#endif
#if FW_VERSION < 201
s32 func_00013898(s32 arg0);
#endif
s32 func_000138D0(const char *pDirName);
s32 func_00013960(SdPreviewLoader *arg0, s32 arg1);
s32 func_00013970(const char *pDirName, const char *pFileName);
s32 sceIoChstat(const char *path, void *st, s32 bits);
s32 func_00013A48(s32 arg0);
/* the out values are loosely typed: the struct field types steer the store/load scheduling */
enum SuDevCount { SU_DEV_COUNT_0 };
/* free space, sector and cluster figures of the memory stick (the head of the object in SuPageCtx.unk24) */
struct SdDevSpace {
    void *vptr;
    s32 unk4;
    s32 unk8;
    long unkC;
    SuDevCount unk10;
    s32 unk14;
    long unk18;
};
struct SuDevInfo {
    s32 f0;
    SuDevCount f1;
    s32 f2;
    long f3;
    long f4;
};
s32 func_00013A90(long *a, long *b, SuDevCount *c, s32 *d);
s32 func_00013B3C(s32 arg0);
void func_00013B68(M2C_UNK **arg0);
s32 func_00013B70(const u8 *titleId, const char *saveName, char *outBuf, s32);
void func_00013BA4(M2C_UNK **arg0);
void func_00013BE0(M2C_UNK **arg0);
s32 func_00013C30(struct Sd_13C30 *obj, s32 id, const char *name);
s32 func_00013CDC(SuKeyTable *t, s32 key);
s32 func_00013D18(s32 arg0, s32 arg1);
void func_00013D44(struct Unk_func_00013D44_0 *arg0, s32 arg1);
s32 func_00013D70(void);
#if FW_VERSION < 201
s32 func_00013D7C(const u8 *path);
#else
s32 func_00013D7C(void);
#endif
void func_00013D80(M2C_UNK **arg0);
void func_00013D90(M2C_UNK **arg0);
#if FW_VERSION < 201
void func_00013DD0(struct Obj13F4C *arg0, paf::PhWidget *arg1);
#else
s32 func_00013DD0(struct Obj13F4C *arg0, paf::PhWidget *arg1);
#endif
struct Obj13F4C;
s32 func_00013F4C(struct Obj13F4C *, s32, s32);
s32 func_00013F5C(const char *name, u16 mode);
struct SfoCtx14188;
s32 func_00014188(struct SfoCtx14188 *sfo);
void func_0001425C(void);
void func_000142C4(u8 mask, bool on);
void func_00014344(struct Unk_func_00014344_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_000143E4(struct Unk_func_00014344_0 *arg0);
void func_000143EC(s32 *arg0, s32 arg1, s32 arg2);
void func_00014410(s32 *arg0, s32 arg1);
void func_00014420(struct Unk_func_00014420_0 *arg0);
void func_00014428(const paf::DateTime *t, s32 unused, VWStr *out);
s32 func_00014468(SfoCtx14188 *obj);
void func_000145FC(SuStateObj *arg0);
s32 func_00014710(void *sfo);
void func_00014824(paf::View *view, paf::PhWidget *widget, s32 idx);
s32 func_0001486C(const char *s, char *out, s32 size);
s32 func_0001492C(void *arg0);
M2C_UNK func_00015320(Arr_00015310 *arg0);
void func_00015374(s32 arg0, s8 arg1);
M2C_UNK func_00015388(void *);
s32 func_0001538C(void);
void func_00015404(Arr_00015310 *a, SuNamedStr *s);
void func_0001549C(s32 *arg0, s32 arg1);
s32 func_000154EC(const char *path, s32 buf, s32 size);
struct Vec16;
void func_000155C8(struct Vec16 *a, s32 n);
s32 func_00015654(const char *name, s32 *b, s32 slot);
M2C_UNK func_000156E0(...);
s32 func_00015770(s32);
void func_000157FC(SdSaveParam *arg0);
void func_00015834(SdSaveEntry *arg0);
s32 func_000159B8(SdSaveEntry *o);
void func_00015A68(struct Unk_func_00015A68_0 *arg0);
void func_00015A90(s32 *o, s32 arg1);
#if FW_VERSION == 100
void func_00015AAC(SdSaveEntry *arg0, char *b);
#else
M2C_UNK func_00015AAC();
#endif
void func_00015B24(SuStateObj *arg0);
void func_00015B44(Class_000202C8 *arg0);
s32 func_00015B7C(s32 arg0, s32 arg1);
s32 func_00015BC8(Class_000202C8 *obj, const char *page);
s32 func_00015CD4(Class_000202C8 *obj);
s32 func_00015D98(Class_000202C8 *obj, const char *page);
void func_00015C14(struct Unk_func_00015C14_0 *arg0, s32 arg1);
s32 func_00015CEC(void);
void func_00015F1C(struct Unk_func_00015F1C_0 *arg0, s32 arg1);
void func_00015F80(SuVec *arg0);
void func_00015F90(SuStateObj *arg0, s32 arg1);
M2C_UNK func_00015FD0(...);
void func_00016058(SuStateObj *arg0);
s32 func_000160CC(s32, s32);
void func_000161F0(M2C_UNK **arg0);
void func_00016218(M2C_UNK **arg0);
s32 func_00016254(s32 x);
SfFile *func_00016298(s32 a, s32 size);
void func_00016678(struct Unk_func_00016678_0 *arg0, s32 arg1, s32 arg2);
void func_0001672C(struct Unk_func_0001672C_0 *arg0, s32 arg1);
s32 func_00016734(Class_00025348 *o, s32 pos, s32 b, s32 c);
s32 func_0000CBFC(Class_00025348 *o, s32 pos);
void func_00016794(SfFile *f);
s32 func_00016828(void);
void func_000169EC(s32 arg0, paf::PhWidget *arg1);
void func_00016A2C(char *buf, SfIndexEntry *idx, s32 n);
void func_00016A44(s32 arg0, s32 arg1);
s32 func_00016A78(Class_00025348 *o, s32 id);
s32 func_00016AD8(s32 fd, SfFile **out);
SuListItem *func_00016C7C(Class_00025348 *o, s32 idx);
void *func_00016CE0(Class_00024FA8 *o);
s32 func_00016D54(struct Unk_func_00016D54_0 *arg0);
void func_00016D5C(paf::PhWidget *w, paf::PhTimer *t, int a, Class_00024FA8 *o);
#ifdef __cplusplus
void func_00016E94(paf::PhWidget *w, s32 arg1, s32 arg2, s32 arg);
#else
void func_00016E94(s32 w, s32 arg1, s32 arg2, s32 arg);
#endif
void func_00016EC0(s32 a, s32 b, s32 c, Class_00024FA8 *o);
s32 func_00016F4C(s32);
void func_00017010(void **arg0);
void func_00017068(VList *list);
void ***func_000170C4(void ***arg0, struct Unk_func_000170C4_1 *arg1, void **arg2);
void func_000172AC(M2C_UNK **arg0);
void func_0001732C(SuStateObj *arg0, paf::PhHandler * arg1);
void func_000173B0(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o);
s32 func_0001740C(SfFile *f, SfEntryRef *e, void *out);
s32 func_00017598(struct Unk_func_00000B08_0 *arg0, struct Unk_func_00000C70_1 *arg1);
#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000175D0(void *arg0);
#else
s32 func_000175D0(void *arg0);
#endif
s32 func_000175E0(s32, s32);
void func_000175FC(void);
void func_00017604(struct Unk_func_00017604_0 *arg0, s8 arg1);
s32 func_0001760C(struct Unk_func_0001760C_0 *arg0);
M2C_UNK *func_00017614(void);
void *func_00017620(s32 size);
void *func_0001764C(u32 align, u32 size);
void func_00017678(s32 arg);
s32 func_000176EC(struct Unk_func_000176EC_0 *arg0);
s32 func_00017760(void);
s32 func_00017930(SfFile *f, SfEntryRef *e, void *data, u32 size);
#if FW_VERSION < 201
s32 func_000179AC(s32, s32, u8 *data, u16, s8);
#else
s32 func_000179AC(s32, s32, u8 *data, s32, s32);
#endif
s32 func_00017CCC(const char *name, void *out);
s32 func_00017D48(const char *pFilePath, s32 *size);
s32 func_00017DD0(const char *pDirName, const char *pFileName, s32 *size);
s32 func_00017DD8(SfFile *f);
s32 func_00017F54(s32 arg0, u32 arg1);
s32 func_00018198(void *buf, SfFile **out);
#if FW_VERSION != 103
s32 func_00018498(struct SdDSF_18498 *pDSF, const char *path);
#endif
s32 func_000186CC(s32 h, u8 *buf);
s32 func_000187B0(SfFile *f, SfEntryRef *e, const void *data, u32 size);
s32 func_00018924(struct SuSfoWrap *obj, const char *key, void **val, s32 *len);
s32 func_000189DC(const char *path);
s32 func_00018A08(const char *a, const char *b, s32 len);
s32 func_00018A4C(s32, s32);
void func_00018A6C(const char *dir, char *out);
s32 func_00018AF4(const char *path);
s32 func_00018B60(const char *a, const char *b, char *out);
s32 func_00018BC0(SuUtil1C_271 *arg0);
M2C_UNK *func_00018BC8(void);
s32 func_00018BF4(const char *s, s32 n);
s32 func_00018C28(void);
void func_00018C30(s32 arg0, s32 arg1);
s32 func_00018C48(SfFile *f);
s32 func_00018CE8(void);
s32 func_00018D88(SfFile **out);
#if FW_VERSION < 201
s32 func_00018E3C(const char *name);
#endif
s32 func_00018EE8(void);
void func_00018F24(SfFile *f, u32 *keySize);
s32 func_00018F68(void);
s32 func_00018FC4(void);
#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152
s32 func_00019048(s32 (*isCanceled)(s32), s32 job);
#else
s32 func_00019048(s32 arg0, s32 arg1);
#endif
M2C_UNK func_00019318(s32, s32, s32, s32);
s32 func_0001948C(s32, s32, s32);
s32 func_00019514(void *fd, void *data, u32 size);
s32 func_0001955C(void *ctx, void *data, u32 size);
void func_00019610(s32 arg0, s32 arg1);
void func_0001962C(s32 arg0, s32 arg1);
s32 func_00019640(SfWriter *w, s32 total, void *buf, s32 chunk);
s32 func_00019798(SfWriter *w, s32 a);
s32 func_00019820(...);
M2C_UNK func_00019930(s32);
void func_00019A20(s32 arg0);
s32 func_00019DE0(SuBufHdr *arg0);
s32 func_00019E68(u8 *arg0, s32 arg1);
void func_00019E90(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0001A23C(s32);
void func_0001A2B8(s32 *arg0, s32 arg1, s32 arg2);
void func_0001A2E0(s32 *arg0, s32 arg1);
void func_0001A2FC(u8 *flags, u8 bits);
s32 func_0001A30C(s8 *flags, u8 bits);
void func_0001A320(u8 *flags, u8 bits);
s32 func_0001A37C(char *buf, u32 size, s32 a);
s32 func_0001A3E4(s32 fd, s32 a);
s32 func_0001A43C(SfFile *f, u32 *out);
void func_0001A59C(SuSfoData *arg0);
void func_0001A5C0(struct Unk_func_0001A5C0_0 *arg0);
s32 func_0001A618(u8 *out, const void *data, u32 size, u32 asize, u8 mode);
s32 func_0001A6EC(const void *a, const void *b);
void func_0001A7BC(SfFile *f);
s32 func_0001A848(struct Unk_func_0001A848_0 *arg0);
s32 func_0001A860(s32);
void func_0001A8D4(void);
s32 func_0001A91C(void);
void func_0001A93C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0001A970(s32, s32, s32, s32);
s32 func_0001AA50(const void *key, const void *elem);
void *func_0001AAC4(SfFile *f, const char *name);
s32 func_0001AB50(s32, s32, s32, s32);
s32 func_0001AB90(const void *key, const void *elem);
void *func_0001AC00(SfFile *f, const char *key);
SfEntry *func_0001AD04(SfFile *f);
SfIndexEntry *func_0001AF7C(SfFile *f);
void func_0001AFBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0001AFF0(s32, s32, s32, s32);
s32 func_0001B128(s32, s32, s32);
char *func_0001B1E4(SfFile *f);
s32 func_0001B438(SfFile *f, void *entry, u32 size);
s32 func_0001B688(SfFile *f, void *entry, void **out);
s32 func_0001B830(SfFile *f, const char *key, void **out);
SfEntry *func_0001B960(SfFile *f, const char *key, u32 flags, u32 n, s32 c);
s32 func_0001BA70(const char *path, s32 buf, s32 size);
s32 func_0001BCC8(s32, s32, s32);
void func_0001BE68(s32 arg0, s32 arg1);
s32 func_0001BF48(SfFile *f, const char *key, void *value, u16 fmt, u32 size, u32 maxSize);
s32 func_0001C16C(s32);
void func_0001C254(s32 arg0);
M2C_UNK *func_0001C3B8(s32 arg0);
s32 func_0001C3C4(SfFile *f, const char *name);
M2C_UNK *func_0001C3F8(s32 arg0);
void func_0001C490(s32 arg0, s32 arg1, s32 arg2);
void func_0001C4B4(SfFile *f, SfEntry *entry);
s32 func_0001C570(s32, s32, s32, s32);
s32 func_0001C9B0(SfFile *f);
s32 func_0001CACC(SfFile *f, void *entry, const char **name, u32 *size, u32 *maxSize);
s32 func_0001CCD0(SfFile *f, s32 *table, s32 *major, s32 *minor);
s32 func_0001CE7C(SfFile *f, const void *magic, s32 major, s32 minor);
s32 func_0001D034(SdSaveParam *arg0);
s32 func_0001D04C(s32);
void func_0001D0C0(void);
s32 func_0001D0FC(void);
s32 func_0001D108(void);
void func_0001D770(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0001D7A4(s32, s32, s32, s32);
s32 func_0001D8DC(s32, s32, s32);
M2C_UNK func_0001E7AC(...);
M2C_UNK func_0001F558(s32);
s32 func_0001F664(s32, s32);
char *func_00022684(char *buf, s32 type);
const char *func_0002293C(const char *s, s32 *out);
const char *func_00022A0C(const char *s, s32 *out);
s32 func_00022CF0(s32, s32);
s32 func_00022D64(s32 size);
void func_00022DB8(s32 vpl);
void *func_00022DF4(s32 size);
s32 func_00022EB0(void *p);
void *func_00022F44(void *dst, const void *src, u32 n);
void *func_00022FD8(void *dst, s32 c, u32 n);
s32 func_00023050(const char *a, const char *b, u32 n);
char *func_00023120(char *dst, const char *src);
s32 func_00023194(const char *s);
s32 func_000231F4(const char *a, const char *b);
void *func_00023290(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *));
void func_00023380(void *a, void *b, u32 n);
void func_00023484(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
void func_000235F4(void *base, u32 n, s32 size, s32 (*compar)(const void *, const void *));
void func_000237C8(void);
M2C_UNK func_00023820(...);
s32 module_start(s32 arg0, s32 *arg1);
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
s32 sceIoRmdir(const char *path);
M2C_UNK sceIoUnassign(M2C_UNK *);
s32 sceIoWrite(s32 fd, const void *data, u32 size);
s32 sceKernelCreateVpl(const char *name, s32 part, s32 attr, u32 size, void *opt);
s32 sceKernelDeleteVpl(s32 uid);
s32 sceKernelFreeVpl(s32 uid, void *data);
s32 sceKernelGetSystemTime(void *clock);
s32 sceKernelSysClock2USec(SceKernelSysClock *clock, u32 *sec, u32 *usec);
s32 sceKernelTryAllocateVpl(s32 uid, u32 size, void **data);
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
s32 sceSdGetLastIndex(void *ctx, u8 *hash, u8 *key);
s32 sceSdRemoveValue(void *ctx, const void *data, u32 len);
s32 sceSdSetIndex(void *ctx, s32 mode);
vsh::MessageDialog *sceVshCommonGui_10906D79(s32, s32, s32, s32, s32, s32, s32);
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
s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

extern "C" s32 func_0000EDB8(SdPreviewLoader *o);

extern "C" s32 func_00006E18(SdPreviewLoader *o);

#include "savedata_page.h"

#endif
