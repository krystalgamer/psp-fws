/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: glyph cache, text lines and job queue behind the PhSText object (was the end of pafmini_0346A8) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_PHEVENT_ARRAY_PARAMS
#include "pafmini_decls.h"

/* vtable of PhSText_150 (pafmini_062150): offset/typeinfo header, then the entries */
extern const u32 k_vthdr_D7C38[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000D7C38);

extern "C" {
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumTranslate(const void *);
void sceGumScale(const void *);
s32 func_000413B4(void *, void *, u16, void *);
s32 func_000414B0(void *, s32, u16, s16 *, s32 *);
void func_00041604(void *, void *, u16, void *);
}
struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s);
struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x);
struct LNode_4D1D0 { LNode_4D1D0 *prev; LNode_4D1D0 *next; };
struct ListHost_4D1D0 {
    LNode_4D1D0 *head;
    s32 count;
    void Method();
};
struct VecU16_0004D22C { u16 *d; u32 n; };
struct FreeArr_64094 {
    void **data;
    u32 count;
};
extern const u8 D_00104A88[];

struct VtxBlock_6416C {
    u8 raw[0x24];
};

struct VtxPool_6416C {
    VtxBlock_6416C **blocks;
    u32 numBlocks;
    u32 count;
};
extern "C" void *sce_paf_private_calloc(u32, u32);
struct Surf_64A90;
struct Line_64A90;

struct Item_646A8 {
    Surf_64A90 *tex;
    float w;
    float u;
    float v;
};

struct Obj_646A8 {
    void *f00;
    u32 count;
    Item_646A8 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawChunk(Line_64A90 *line, Item_646A8 *out, s32 xOff, u32 yOff, u32 w, u32 h, u32 startIdx, u32 endIdx);
    s32 Create(Line_64A90 *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
    s32 DrawVerts(s32 vtype, s32 count, void *verts);
};
struct Font_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    void SetClip(u32 x, u32 y, u32 w, u32 h, float scale);
};
struct RcObj;
extern "C" {
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern u8 D_0010EDF0[];
extern u8 D_0010EE10[];
struct RCPtr_681A8;
struct Font_681A8;
s32 func_000681A8(void *, RCPtr_681A8 *, s32, s32, const u16 *, u32, Font_681A8 *, void *);
}

struct Surf_64A90 {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_64A90(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_64A90 {
    u8 raw[0x28];
    inline Clut_64A90(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_64A90 {
    Surf_64A90 *p;
    inline SurfPtr_64A90() { func_0000A7CC((s32 *)&p, 0); }
    inline ~SurfPtr_64A90() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_64A90 *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_64A90 *x) { ((s32 (*)(void *, void *))func_0000AC60)(this, x); }
};

struct Style_64A90 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x10];
    u8 f28[0x14];
    u8 f3C;
    u8 f3D;
    u8 pad3E[2];
    s32 f40;
    u8 pad44[0x8C];
    u32 flagsD0;
};

struct TextObj_64A90 {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_64A90 style40;
    u8 pad114[0x7C];
    s32 sema190;
    paf::SurfacePool *pool194;      /* null: the default pool */
};

struct Ch2_64A90 { u16 v[2]; };
extern "C" const Ch2_64A90 D_000F22E8;
extern "C" const Ch2_64A90 D_00104B18;
struct Entry79054 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj79054 {
    s32 f00;
    u32 count;
    struct Entry79054 *entries;
    float Measure(float arg1, float arg2, float arg3);
};
struct EmptyAlloc_4E188 {};
struct Sub_4E188 {
    u8 data[0x20];
    Sub_4E188(s32 v) { ((void (*)(void *, s32))func_0004D3C4)(this, v); }
};
struct Vec_4E188 {
    u8 data[0x10];
    Vec_4E188() { EmptyAlloc_4E188 al; ((void (*)(void *, void *))func_0005059C)(this, &al); }
};
struct Obj_4E188 {
    s32 &f0;
    Sub_4E188 m04;
    Sub_4E188 m24;
    Vec_4E188 m44;
    Obj_4E188(s32 &a1);
};
struct Vec3_65154 { float x, y, z; };
struct Pos3_65154 { float x, y, z; };
struct Owner_65154 { s32 pad[2]; Vec3_65154 off; };
struct Obj_65154 { Owner_65154 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_65154 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_00104BB4[];
}
struct Vec3_65258 { float x, y, z; };
struct Off3_65258 { float x, y, z; };
struct Pos3_65258 { float x, y, z; };
struct Sub_65258 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_65258 {
    u8 pad0[0x40];
    Sub_65258 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_65258 offF0;
};
struct Owner_65258 {
    Cfg_65258 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_65258 {
    Owner_65258 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_65258 *pos, u32 col);
};
struct ClipHost_4E470 { void Method(s32 a, s32 b); };
struct Sub0_65504 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_65504;
struct Obj_65504 {
    Sub0_65504 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_65504 *cfg, u32 width, float ofs);
};

struct Cfg_65504 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct SemaLock_4E830 {
    s32 *sema;
    SemaLock_4E830(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4E830() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_4E830 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_4E830 {
    ListNode_4E830 *prev;
    ListNode_4E830 *next;
    ItemData_4E830 *val;
};

struct ListIt_4E830 {
    ListNode_4E830 *node;
    ListIt_4E830() {}
    ListIt_4E830(ListNode_4E830 *n) : node(n) {}
    ListIt_4E830(const ListIt_4E830 &o) : node(o.node) {}
    ListIt_4E830 operator++(int) { ListIt_4E830 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_4E830 &o) const { return node != o.node; }
    ItemData_4E830 *operator*() const { return node->val; }
};

struct List_4E830 {
    ListNode_4E830 *head;
    ListIt_4E830 begin() { return ListIt_4E830(head->next); }
    ListIt_4E830 end() { return ListIt_4E830(head); }
};

struct Owner_4E830 {
    u8 pad[0x178];
    List_4E830 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_4E830 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_4E830 {
    s32 id;
    float x;
    float w;
};

struct Obj_4E830 {
    Sub0_4E830 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_4E830 *owner);
};

struct TextLine100;
struct S_000672A0;
struct V_06E0;
struct E_06E0;
extern "C" void func_000672A0(S_000672A0 *);
extern "C" bool func_000663D0(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000506E0(V_06E0 *, E_06E0 *);
struct Vec3_65898 {
    float x, y, z;
};
struct Pos3_65898 {
    float x, y, z;
};
struct Entry_65898 {
    s32 key;
    float x;
    float sx;
};
struct Vec_65898 {
    Entry_65898 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_65898 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_65898 {
    Owner_65898 *owner;
    s32 pad4[3];
    Vec3_65898 scale;
    u8 pad1C[0x28];
    Vec_65898 vec;
    void Render(s32 key, const Pos3_65898 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_65898(Vec3_65898 *dst, const Vec3_65898 *src) {
    *dst = *src;
}
struct EmptyAlloc_659E8 {};
struct List_659E8 {
    u8 data[0x10];
    List_659E8() { EmptyAlloc_659E8 al; ((void (*)(void *, void *))func_00067380)(this, &al); }
};
struct Obj_659E8 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_659E8 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_659E8(s32 &a1);
};
struct S_000505AC { void *p; s32 n; };
extern "C" void func_000505AC(S_000505AC *t);
struct S_00067390 { void *p; s32 n; };
extern "C" void func_00067390(S_00067390 *t);

static inline void Slot_4EB9C_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000505AC((S_000505AC *)(p + 0x44));
        func_0004D5E8(p + 0x24);
        func_0004D5E8(p + 4);
        ::operator delete(p);
    }
}

struct SlotHost_4EB9C {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    S_00067390 f28;
    void Method();
};
struct TextCtx100 {
    u8 pad0[0x54];
    float scale;
};

struct TextAdvVec100 {
    s32 *data;
    u32 count;
    u32 cap;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};

struct TextLine100 {
    TextCtx100 *ctx;
    s32 state;
    float posX;
    u8 padC[0x10];
    u32 start;
    u32 end;
    s32 baseX;
    TextAdvVec100 advances;
    u8 pad34[8];
    u32 selStart;
    u32 selEnd;
    bool GetBounds(u32 start, u32 end, float *outX, float *outW);
};
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);
struct Str16_4F6EC {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_4F6EC {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_4F6EC {
    u8 pad[0x34];
    Str16_4F6EC str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_4F6EC {
    Sub_4F6EC *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_4F6EC<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

struct TextFont100;
struct Inner66598 {
    u8 pad[0x54];
    float f54;
};
struct Vec66598 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj66598 {
    Inner66598 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec66598 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_66598(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
struct SemaLock_66680 {
    s32 *sema;
    SemaLock_66680(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_66680() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_67590;
extern "C" void func_0004E1D8(void *, void *);
extern "C" void func_00067590_v100(Vec_67590 *, const Vec_67590 *);

struct SubBuf_66680 {
    u8 data[0x20];
    SubBuf_66680() {}
    void Copy2(const SubBuf_66680 *o);
    SubBuf_66680(const SubBuf_66680 &o) { this->Copy2(&o); }
};

struct SubArr_66680 {
    u8 data[0x10];
    SubArr_66680() {}
    SubArr_66680(const SubArr_66680 &o) { ((void (*)(void *, const void *))func_00067590_v100)(this, &o); }
};

struct CacheObj_66680 {
    void *f00;
    SubBuf_66680 f04;
    SubBuf_66680 f24;
    SubArr_66680 f44;
    CacheObj_66680(void *owner) { ((void (*)(void *, void *))func_0004E1D8)(this, owner); }
    CacheObj_66680(const CacheObj_66680 &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_66680 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_66680 {
    Owner_66680 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_66680 *f14;
    CacheObj_66680 *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
struct SemaLock_4FAC4 {
    s32 *sema;
    SemaLock_4FAC4(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FAC4() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_4FAC4 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_4FAC4;
struct Obj_4FAC4 {
    Owner_4FAC4 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4 *arg3);
};

struct Param_4FAC4 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000A4B28(const vec4 &, const vec4 &);
extern "C" s32 func_00065154(void *, void *, u32, u32);
struct SemaLock_4FD48 {
    s32 *sema;
    SemaLock_4FD48(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FD48() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_4FD48 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_4FD48 {
    u8 pad[0x30];
    Sub30_4FD48 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_4FD48;
struct Obj_4FD48 {
    Owner_4FD48 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_4FD48 *arg2, float alpha);
};

struct Param_4FD48 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00065258(void *, void *, u32);
struct TextStyle100;
struct TextRender100 {
    u8 pad0[0x60];
    float alpha60;
    void RenderPass1(s32 a1, const TextStyle100 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle100 *style, float alpha);
};

struct TextStyle100 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

extern "C" {
extern u8 D_00104B1C[];
extern u8 D_00104B7C[];
}
struct SlotHost_66F64 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern char D_000D7D38[];
struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void func_000672A0(S_000672A0 *t);
struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void func_0006762C(V_06E0 *, int);
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x);
struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void func_000673D0(S_000673D0 *t);
struct V_00050844;
extern "C" void func_00050844(V_00050844 *, int);

struct Vec_67424 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void func_0006751C(V_751C *v, E_751C *x);
struct Elem_67590 {
    void *a;
    void *b;
    void *c;
};

struct Vec_67590 {
    Elem_67590 *data;
    s32 size;
    s32 cap;
    void CopyFrom(const Vec_67590 *o);
};
struct V_00050844 { void **d; int n; int cap; };
extern "C" void func_00050EC8(void *, void *);
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(void *a1_);
};
struct H_00050F60;
struct JobList_50B3C;
extern "C" void func_00050F04(JobList_50B3C *);
extern "C" void func_0004A7D4(void *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);

struct JobNode_50B3C {
    JobNode_50B3C *next;
    JobNode_50B3C *prev;
    void *item;
};

struct JobList_50B3C {
    JobNode_50B3C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_00050F04(this); }
};

struct JobQueue_50B3C {
    u8 pad0[0x8];
    JobList_50B3C queue;
    u8 pad10[0x4];
    JobList_50B3C doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    bool stop;
    void Process();
};
struct Node50C88 { Node50C88 *prev; Node50C88 *next; void *val; };
struct ListIter50C88 {
    Node50C88 *n;
    ListIter50C88() : n(0) {}
    ListIter50C88(Node50C88 *x) : n(x) {}
    ListIter50C88(const ListIter50C88 &o) : n(o.n) {}
    ~ListIter50C88() {}
    ListIter50C88 operator++(int) { ListIter50C88 t(*this); n = n->next; return t; }
    bool operator!=(const ListIter50C88 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct List50C88 {
    Node50C88 *head;
    ListIter50C88 begin() { return ListIter50C88(head->next); }
    ListIter50C88 end() { return ListIter50C88(head); }
};
struct SemaLk50C88 {
    s32 *s;
    SemaLk50C88(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk50C88() { sceKernelSignalSema(*s, 1); }
};
struct Obj50C88 {
    u8 pad0[8]; List50C88 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[9]; volatile u8 f31;
};
struct H_00050F60;
extern "C" void func_00050FE0(PafList<int> *, int *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);
extern "C" void func_000A47CC(struct PafCond *);
extern "C" s32 func_00050C88(Obj50C88 *a0, void *a1);
struct Obj_00050D54 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_00050FE0(PafList<int> *, int *);
extern "C" void func_00060A3C(void *);
struct Item_50DE8 {
    virtual ~Item_50DE8();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_50DE8 {
    Node_50DE8 *prev;
    Node_50DE8 *next;
    Item_50DE8 *val;
};
struct ListIter_50DE8 {
    Node_50DE8 *node;
    ListIter_50DE8() {}
    ListIter_50DE8(Node_50DE8 *n) : node(n) {}
    ~ListIter_50DE8() {}
    ListIter_50DE8 operator++(int) { ListIter_50DE8 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_50DE8 &o) const { return node != o.node; }
    Item_50DE8 *operator*() const { return node->val; }
};
struct List_50DE8 {
    Node_50DE8 *head;
    ListIter_50DE8 begin() { return ListIter_50DE8(head->next); }
    ListIter_50DE8 end() { return ListIter_50DE8(head); }
};
struct Mgr_50DE8 {
    u8 pad0[0x14];
    List_50DE8 list;
    u8 pad18[0x20 - 0x18];
    Item_50DE8 *cur;
    s32 sema;
    void Shutdown();
};
struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; 
    void Fn_00050EC8(void *unused);
};
extern "C" void func_00050F04(JobList_50B3C *t);
struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void func_00050F60(H_00050F60 *t, s32 *s);
struct IntList_50FE0 : PafList<int> { void Remove(int *key); };
struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; 
    void Fn_00051184();
};
struct TextFont100 {
    u8 pad0[0x14];
    float scale;
    s32 GetKern(const float *kern, u16 c1, u16 c2);
};
struct WStr_512A8 {
    u8 *ptr;
};
extern "C" {
}
struct RCPtr_681A8 {
    paf::Surface *p;
    paf::Surface *operator->() { return p; }
};
struct Font_681A8 {
    u8 pad0[0x18];
    s32 ascender;
};
struct Glyph_681A8 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x20];
    s32 advance;
    u8 pad34[0x0C];
};
struct DrawCtx_681A8 {
    s32 f00;
    s32 x;
    s32 y;
    u16 w;
    u16 h;
    u16 stride;
    u16 pad52;
    void *buf;
};

extern "C" u16 func_0004D22C(VecU16_0004D22C *v, u32 i, s32 *lock);
struct Obj_64AB4;
extern "C" void func_00064AB4(Obj_64AB4 *);
extern "C" void func_00064100(FreeArr_64094 *s);

extern "C" void *func_0006416C(VtxPool_6416C *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_6416C **nb = (VtxBlock_6416C **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_6416C *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_00104A88, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_6416C *v = &s->blocks[s->count >> 4][s->count & 0xF];
    *(u32 *) (v[2].raw + 8) = a1;
    *(u32 *) (v[3].raw + 8) = a2;
    *(u32 *) (v[0].raw + 8) = a1;
    *(u32 *) (v[1].raw + 8) = a2;
    *out3 = 0x1FF;
    *out4 = 4;
    s->count += 4;
    sceKernelDcacheWritebackAll();
    return v;
}

extern "C" {
extern const u16 D_000FC620[];
extern const u16 D_000FC69C[];
}
static inline bool IsWide_7A28C(u16 c) { return c >= 0x100 && !(c >= 0x400 && c < 0x500); }
extern "C" s32 func_00066028(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] == 0) return 1;
    if (obj[0x3E] != 0) {
        if (IsWide_7A28C(c)) {
            for (p = D_000FC620; *p != 0; p++) {
                if (*p == c) return 0;
            }
            return 1;
        }
    }
    for (p = D_000FC69C; *p != 0; p++) {
        if (*p == c) return 1;
    }
    return IsWide_7A28C(c);
}

extern "C" s32 func_0004D364(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_0010EE54; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}

void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct Elem_4D3D4 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_4D3D4 { float x, y, z; };
struct Obj_4D3D4 {
    s32 unk00;
    u32 count;
    Elem_4D3D4 *arr;
    Vec3_4D3D4 unk0C;
    float unk18;
    float unk1C;
    float unk20;
};
extern "C" void *func_000DA118(u32, u32);
extern "C" void func_0004D3D4(Obj_4D3D4 *dst, const Obj_4D3D4 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_4D3D4 *arr = (Elem_4D3D4 *)func_000DA118(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_4D3D4 *s = &src->arr[i];
            Elem_4D3D4 *d = &dst->arr[i];
            func_0000AC60((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

extern "C" void func_0004D4D0(Obj_4D3D4 *dst, const Obj_4D3D4 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_4D3D4 *arr = (Elem_4D3D4 *)func_000DA118(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_4D3D4 *s = &src->arr[i];
            Elem_4D3D4 *d = &dst->arr[i];
            func_0000AC60((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

void func_000645FC(void *arg0) {
    func_0004D604((Obj_646A8 *)arg0);
}

void func_0004D5E8(void *arg0) {
    func_0004D604(arg0);
}

extern "C" void func_0004D604(Obj_646A8 *obj) {
    if (obj->arr) {
        for (u32 i = 0; i < obj->count; i++) {
            func_0000AC60((s32) &obj->arr[i], 0);
        }
        sce_paf_private_free2(obj->arr);
        obj->arr = 0;
    }
    obj->count = 0;
}

struct Vec3_663F8 {
    float x, y, z;
};
struct Item_663F8 {
    void *tex;
    float w;
    float u;
    float v;
};
struct Obj_663F8 {
    s32 f00;
    u32 count;
    Item_663F8 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawVerts(const Vec3_663F8 *pos, s32 vtype, s32 vcount, void *verts);
};
s32 Obj_663F8::DrawVerts(const Vec3_663F8 *pos, s32 vtype, s32 vcount, void *verts) {
    Vec3_663F8 tr;
    tr.x = pos->x + f18;
    tr.y = pos->y;
    tr.z = pos->z;
    sceGumTranslate(&tr);
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < count; i++) {
        Item_663F8 *it = &arr[i];
        if (it->w > 0.0f) {
            if (it->tex == 0 || ((s32 (*)(void *, float, float, float, float))func_0008EC24)(it->tex, it->u, f1C, it->v, f20) != 0) {
                return 0;
            }
            Vec3_663F8 sc;
            Vec3_663F8 tr2;
            sceGumPushMatrix();
            tr2.x = it->w;
            tr2.y = sy;
            tr2.z = sz;
            sc = tr2;
            sceGumScale(&sc);
            sceGumDrawArray(4, vtype, vcount, 0, verts);
            sceGumPopMatrix();
            if (i + 1 < count) {
                tr2.x = it->w;
                tr2.y = 0.0f;
                tr2.z = 0.0f;
                sceGumTranslate(&tr2);
            }
        }
    }
    return 1;
}


INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_00104A88);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000F22E8);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_00104B18);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_00104B1C);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_00104B7C);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_00104BB4);

struct Obj_4D818 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    s32 f18;
    float f1C;
    float f20;
};
extern "C" void func_0004D818(Obj_4D818 *a0, u32 a1, u32 a2, u32 a3, u32 a4, float f12) {
    u32 x = a1 + ((a3 * 2 + 0x3F) >> 6);
    u32 y = a2 + ((a4 * 2 + 0x3F) >> 6);
    a0->f0C = (float)x * f12;
    a0->f10 = (float)y * f12;
    a0->f14 = 1.0f;
    a0->f18 = 0;
    float inv = 1.0f / (float)(y + 2);
    a0->f1C = inv;
    a0->f20 = 1.0f - (inv + inv);
}

struct Txt_4E50C_150 {
    u8 pad[0x40];
    u8 style40[0xA4];
};
struct Glyph_7AA64 {
    s32 x;
    s16 l;
    s16 r;
};
struct Line_64A90 {
    TextObj_64A90 *txt;
    u8 pad04[0xC];
    u32 start;                      /* 0x10 */
    u32 end;
    s32 x;
    Glyph_7AA64 *glyphs;            /* 0x1C */
    u8 pad20[0xC];
    u32 f2C;
};
extern "C" s32 func_00068030(Line_64A90 *, void *, s32, u32, s32, u32 *, u32 *);
s32 Obj_646A8::Create(Line_64A90 *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY) {
    w += (padX * 2 + 0x3F) >> 6;
    h += (padY * 2 + 0x3F) >> 6;
    func_0004D604(this);
    u32 n = (w + 0x1FD) / 0x1FE;
    count = n;
    arr = (Item_646A8 *) func_000DA118(n, sizeof(Item_646A8));
    if (arr == 0) {
        count = 0;
        return 0;
    }
    u32 curX = line->x + padX;
    for (u32 i = 0; i < count; i++) {
        u32 chunk = w;
        if (w >= 0x1FF) {
            chunk = 0x1FE;
        }
        u32 chunk64 = chunk << 6;
        u32 first;
        u32 last;
        if (func_00068030(line, f00, curX, chunk64, start, &first, &last)) {
            if (maxEnd < last) {
                last = maxEnd;
            }
            if (DrawChunk(line, &arr[i], curX, padY, chunk, h, first, last) == 0) {
                return 0;
            }
            start = last;
        }
        w -= chunk;
        curX -= chunk64;
    }
    return 1;
}

s32 Obj_646A8::DrawChunk(Line_64A90 *line, Item_646A8 *out, s32 xOff, u32 yOff, u32 w, u32 h, u32 startIdx, u32 endIdx) {
    TextObj_64A90 *txt = line->txt;
    paf::SurfacePool *pool = txt->pool194;
    if (pool == 0) {
        pool = *(paf::SurfacePool **)D_0010FA6C;
    }
    {
        SurfPtr_64A90 tmp;
        ((s32 (*)(void *, void *))func_0000AC60)(out, 0);
        if (pool != 0) {
        tmp.set(new Surf_64A90(pool, w + 2, h + 2, 4, 1, false, 1));
        bool ok = tmp.p != 0;
        if (ok) {
        if (D_000E1F50 == 0) {
            ((s32 (*)(void *, void *))func_0000ACD8)(&D_000E1F50, new Clut_64A90(2, D_0010EDF0, 16));
        }
        if (D_000E1F54 == 0) {
            ((s32 (*)(void *, void *))func_0000ACD8)(&D_000E1F54, new Clut_64A90(2, D_0010EE10, 16));
        }
        void *buf = (void *)((paf::Surface *)tmp.p)->Lock();
        if (buf != 0) {
            sce_paf_private_memset(buf, 0, tmp.p->size40);
            ((paf::Surface *)tmp.p)->Unlock();
        }
        s32 curX = xOff + line->glyphs[startIdx - line->start].x + 0x40;
        s32 curY = yOff + 0x140;
        Style_64A90 *st = &txt->style40;
        if (startIdx < endIdx) {
            sceKernelWaitSema(txt->sema190, 1, 0);
            u16 *copy = 0;
            u32 len = endIdx - startIdx;
            if (endIdx <= txt->textLen38) {
                u32 bytes = len * 2;
                copy = (u16 *)sce_paf_private_malloc(bytes);
                if (copy != 0) {
                    sce_paf_private_memcpy(copy, txt->text34 + startIdx, bytes);
                }
            }
            sceKernelSignalSema(txt->sema190, 1);
            if (copy != 0) {
                curX = func_000681A8(f00, (RCPtr_681A8 *)&tmp, curX, curY, copy, len, (Font_681A8 *)st, st->f28);
                if ((st->flagsD0 & 1) && copy[len - 1] == '\n') {
                    Ch2_64A90 ch = D_000F22E8;
                    curX = func_000681A8(f00, (RCPtr_681A8 *)&tmp, curX, curY, ch.v, 2, (Font_681A8 *)st, 0);
                }
                sce_paf_private_free(copy);
            }
        }
        if ((st->flagsD0 & 2) && endIdx == txt->textLen38) {
            Ch2_64A90 ch = D_00104B18;
            curX = func_000681A8(f00, (RCPtr_681A8 *)&tmp, curX, curY, ch.v, 2, (Font_681A8 *)st, 0);
        }
        if (st->f3C != 0) goto skip_ellip;
        if (st->f3D != 0 && line->f2C != line->end && st->f40 == 1) {
            func_000681A8(f00, (RCPtr_681A8 *)&tmp, curX, curY, (const u16 *)D_000E1F58[0], (u32)D_000E1F58[1], (Font_681A8 *)st, 0);
        }
        skip_ellip:
        ((s32 (*)(void *, void *))func_0000AC60)(out, new Surf_64A90(pool, tmp.p->w18, tmp.p->h1C, 4, 2, false, 1));
        if (out->tex != 0) {
        ((paf::Surface *)out->tex)->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
        out->tex->AttachCLUT((f00 == 0) ? &D_000E1F50 : &D_000E1F54);
        out->w = (float)w * st->f14;
        float invW = 1.0f / (float)out->tex->w18;
        out->u = invW;
        out->v = 1.0f - (invW + invW);
        return 1;
        }
        }
        }
    }
    return 0;
}

struct Entry_66D20 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj_66D20 {
    s32 f00;
    u32 count;
    Entry_66D20 *entries;
    u8 pad0C[0x0C];
    float f18;
    float Measure(float arg1, float arg2, float arg3, float arg4);
};
float Obj_66D20::Measure(float arg1, float arg2, float arg3, float arg4) {
    if (arg2 > 0.0f && arg3 < 0.0f) {
        float d = (arg2 < -arg3) ? arg2 : -arg3;
        arg1 -= d;
        arg3 -= d;
        f18 = d;
    }
    u32 i;
    float cur = arg3;
    for (i = 0; i < count; i++) {
        Entry_66D20 *e = &entries[i];
        if (e->p == 0) {
            continue;
        }
        s32 n = e->p->f18;
        float w = (float)(n - 2) * arg4;
        float next;
        if (cur < -w) {
            next = w + cur;
            arg3 += w;
            e->f04 = 0.0f;
        } else if (arg1 - arg2 < cur) {
            next = w + cur;
            e->f04 = 0.0f;
        } else {
            float inv = 1.0f / (float)n;
            float span = 1.0f - (inv + inv);
            float u0;
            float u1;
            e->f04 = w;
            if (cur < 0.0f) {
                next = w + cur;
                arg3 -= cur;
                e->f04 = next;
                u0 = span * (-cur / w);
            } else {
                next = w + cur;
                u0 = 0.0f;
            }
            if (arg1 < next) {
                float d = (arg1 + arg2 < next) ? arg2 : (next - arg1);
                float over = (next - arg1) + d;
                e->f04 -= over;
                u1 = 1.0f - (span * over) / w;
            } else {
                u1 = 1.0f;
            }
            e->f08 = u0 + inv;
            e->f0C = (u1 - inv) - (u0 + inv);
        }
        cur = next;
    }
    return arg3;
}

struct Sub150_4E188 {
    u8 data[0x24];
    Sub150_4E188(s32 v) { ((void (*)(void *, s32))func_0004D3C4)(this, v); }
};
struct Obj150_4E188 {
    s32 &f0;
    s32 f4;
    Sub150_4E188 m08;
    Sub150_4E188 m2C;
    Vec_4E188 m50;
    Obj150_4E188(s32 &a1) : f0(a1), f4(0), m08(0), m2C(1), m50() {}
};
extern "C" void func_0004E188(void *a0, void *a1) {
    new (a0) Obj150_4E188(*(s32 *)a1);
}
extern "C" void func_0004E1D8(void *a0, void *a1) {
    new (a0) Obj150_4E188(*(s32 *)a1);
}

struct Sub40_65154_150 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x08];
    u32 f20;
    u32 f24;
};
struct Sub_65154_150 {
    u8 pad0[0x40];
    Sub40_65154_150 s40;
    u8 pad68[0x88];
    vec4 fF0;
};
struct SubPtr_65154_150 {
    Sub_65154_150 *f00;
};
struct Obj_65154_150 {
    SubPtr_65154_150 *f00;
    float f04;
    u8 f08[0x24];
    u8 f2C[1];
};
extern "C" void func_000663F8(void *, void *, s32, s32, void *);
extern "C" s32 func_00065154(void *a0, void *a1, u32 a2, u32 a3) {
    struct V3 { float x, y, z; };
    V3 pos;
    s32 w;
    s32 h;
    void *tex;
    pos.x = ((const vec4 *)a1)->x + ((Obj_65154_150 *)a0)->f04;
    pos.y = ((const vec4 *)a1)->y + ((Obj_65154_150 *)a0)->f00->f00->s40.f14 * 4.0f;
    pos.z = ((const vec4 *)a1)->z;
    if (a2 == a3) {
        sceGuColor(a3);
        tex = D_00104BB4;
        w = 0x1E3;
        h = 4;
    } else {
        sceGuColor(0xFFFFFFFF);
        if (D_0010FA70 == NULL || (tex = func_0006416C((VtxPool_6416C *)D_0010FA70, a2, a3, &w, &h)) == NULL) {
            return 0;
        }
    }
    sceGumPushMatrix();
    func_000663F8(((Obj_65154_150 *)a0)->f08, &pos, w, h, tex);
    sceGumPopMatrix();
    return 1;
}

extern "C" s32 func_00067054(void *a0, void *a1, u32 a2) {
    struct V3 { float x, y, z; };
    V3 pos;
    Sub_65154_150 *sub = ((Obj_65154_150 *)a0)->f00->f00;
    Sub40_65154_150 *s40 = &sub->s40;
    vec4 *fF0 = &sub->fF0;
    float scale = s40->f14;
    pos.x = ((const vec4 *)a1)->x + ((Obj_65154_150 *)a0)->f04 + fF0->x - ((float)s40->f20 * (1.0f / 64.0f)) * scale;
    pos.y = ((const vec4 *)a1)->y + fF0->y + ((float)s40->f24 * (1.0f / 64.0f) + 4.0f) * scale;
    pos.z = ((const vec4 *)a1)->z + fF0->z;
    sceGuColor(a2);
    sceGumPushMatrix();
    func_000663F8(((Obj_65154_150 *)a0)->f2C, &pos, 0x1E3, 4, D_00104BB4);
    sceGumPopMatrix();
    return 1;
}

struct Font_4E470_150 {
    void SetClip(s32, s32, s32, s32, float);
};
struct ClipHost_4E470_150 { void Method(s32 a, s32 b); };
void ClipHost_4E470_150::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_4E470_150 *)(((s32 **)this) + 2))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_4E470_150 *)(((s32 **)this) + 11))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}

struct SurfHost_4E50C_150 {
    Line_64A90 *ptr0;
    s32 f04_150;
    Obj_646A8 f08;
    Obj_646A8 f2C;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
s32 SurfHost_4E50C_150::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_64A90 *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f08.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = (s32) info->sema24;
        return f2C.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_0004D604(&this->f2C);
    return 1;
}

struct Cfg_672F0 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct Obj_672F0 {
    s32 f00;
    float x;
    u8 f08[0x0C];
    float f14;
    u8 pad18[0x14];
    u8 f2C[0x14];
    s32 Setup(Cfg_672F0 *cfg, u32 width, float ofs);
};
s32 Obj_672F0::Setup(Cfg_672F0 *cfg, u32 width, float ofs) {
    float f14v = cfg->f14;
    float w = (float)width * f14v;
    switch (cfg->align) {
    case 1:
        if ((!cfg->b3C && !cfg->b3D) || !(0.0f <= ofs)) {
            x = -ofs;
        } else {
            x = 0.0f;
        }
        break;
    case 0:
        x = (w - f14) * 0.5f - ofs;
        if (cfg->b3C || cfg->b3D) {
            if (x < 0.0f) {
                x = 0.0f;
            } else if (w < x + f14) {
                x = w - f14;
            }
        }
        break;
    case 2:
        x = w - f14;
        if ((!cfg->b3C && !cfg->b3D) || 0.0f < ofs) {
            x -= ofs;
        }
        break;
    }
    if (!cfg->b3C && !cfg->b3D) {
        if (cfg->bA0 != 0) {
            float d = (float)cfg->f20 * 0.015625f * f14v;
            ((Obj_66D20 *)f2C)->Measure(w + (d + d), d, x, f14v);
        }
        x = ((Obj_66D20 *)f08)->Measure(w, 0.0f, x, f14v);
    }
    return 1;
}

struct SemaLock_4E830_150 {
    s32 *sema;
    SemaLock_4E830_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4E830_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_4E830_150 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_4E830_150 {
    ListNode_4E830_150 *prev;
    ListNode_4E830_150 *next;
    ItemData_4E830_150 *val;
};

struct ListIt_4E830_150 {
    ListNode_4E830_150 *node;
    ListIt_4E830_150() {}
    ListIt_4E830_150(ListNode_4E830_150 *n) : node(n) {}
    ListIt_4E830_150(const ListIt_4E830_150 &o) : node(o.node) {}
    ListIt_4E830_150 operator++(int) { ListIt_4E830_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_4E830_150 &o) const { return node != o.node; }
    ItemData_4E830_150 *operator*() const { return node->val; }
};

struct List_4E830_150 {
    ListNode_4E830_150 *head;
    ListIt_4E830_150 begin() { return ListIt_4E830_150(head->next); }
    ListIt_4E830_150 end() { return ListIt_4E830_150(head); }
};

struct Owner_4E830_150 {
    u8 pad[0x17C];
    List_4E830_150 list;
    u8 pad17C[0x190 - 0x180];
    s32 sema;
};

struct Sub0_4E830_150 {
    u8 pad[0x20];
    s32 f2C;
};

struct Entry_4E830_150 {
    s32 id;
    float x;
    float w;
};

struct Obj_4E830_150 {
    Sub0_4E830_150 *sub;
    u8 pad04[0x14 - 0x04];
    float f10;
    u8 pad14[0x50 - 0x18];
    u8 arr44[0x10];
    s32 Init(Owner_4E830_150 *owner);
};

struct TextLine100;
struct S_000672A0;
struct V_06E0;
struct E_06E0;
extern "C" void func_000672A0(S_000672A0 *);
extern "C" bool func_0006824C(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000506E0(V_06E0 *, E_06E0 *);

s32 Obj_4E830_150::Init(Owner_4E830_150 *owner) {
    SemaLock_4E830_150 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_4E830_150 it;
    it = owner->list.begin();
    func_000672A0((S_000672A0 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_4E830_150 e;
        if (func_0006824C((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000506E0((V_06E0 *)arr44, (E_06E0 *)&e);
        }
    }
    return 1;
}

struct Vec3_65898_150 {
    float x, y, z;
};
struct Pos3_65898_150 {
    float x, y, z;
};
struct Entry_65898_150 {
    s32 key;
    float x;
    float sx;
};
struct Vec_65898_150 {
    Entry_65898_150 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Sub_65898_150 {
    u8 pad0[0x54];
    float f54;
};
struct Owner_65898_150 {
    Sub_65898_150 *sub;
};
struct Obj_65898_150 {
    Owner_65898_150 *owner;
    float x;
    s32 pad8[3];
    Vec3_65898_150 scale;
    u8 pad20[0x30];
    Vec_65898_150 vec;
    void Render(s32 key, const Pos3_65898_150 *pos, s32 prim, s32 count, void *verts);
};
static inline void copy_vec3_65898_150(Vec3_65898_150 *dst, const Vec3_65898_150 *src) {
    *dst = *src;
}
void Obj_65898_150::Render(s32 key, const Pos3_65898_150 *pos, s32 prim, s32 count, void *verts) {
    Vec3_65898_150 scale;
    copy_vec3_65898_150(&scale, &this->scale);
    scale.y -= owner->sub->f54 * 4.0f;
    Vec3_65898_150 trans;
    trans.y = pos->y;
    trans.z = pos->z;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_65898_150 *e = &vec.data[i];
        if (e->key == key) {
            trans.x = (this->x + pos->x) + e->x;
            scale.x = e->sx;
            sceGumPushMatrix();
            sceGumTranslate(&trans);
            sceGumScale(&scale);
            sceGumDrawArray(prim, 0x1E0, count, 0, verts);
            sceGumPopMatrix();
        }
    }
}

struct Vec4_677C0 {
    float x, y, z, w;
};
struct Obj_677C0 {
    s32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Vec4_677C0 c;
};
extern "C" void func_000677C0(Obj_677C0 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_677C0 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

extern "C" void func_0006780C(Obj_677C0 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_677C0 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

struct SubObj_4EB9C_150 {
    u8 pad00[0x08];
    u8 f08[0x24];
    u8 f2C[0x24];
    u8 f50[0x10];
    ~SubObj_4EB9C_150() {
        ((void (*)(void *)) func_000505AC)(f50);
        ((void (*)(void *)) func_0004D5E8)(f2C);
        ((void (*)(void *)) func_0004D5E8)(f08);
    }
};
struct ElemDtor_4EB9C_150 {
    u8 pad00[0x08];
    SubObj_4EB9C_150 *f08;
    SubObj_4EB9C_150 *f0C;
    u8 pad10[0x0C];
    void *f1C;
    ~ElemDtor_4EB9C_150();
};
ElemDtor_4EB9C_150::~ElemDtor_4EB9C_150() {
    if (this->f1C != 0) {
        sce_paf_private_free(this->f1C);
    }
    delete this->f08;
    delete this->f0C;
}

extern "C" s32 func_00068010(void *, void *, u16, u16);
extern "C" void func_000691E4(V_00050844 *arr, s32 newSize);
struct Glyph_679B0 {
    long x;                        /* 26.6 */
    s16 l;
    s16 r;
};
struct Style_679B0 {
    u8 pad0[0x28];
    u8 f28[0x14];
    bool wrap;
    bool b3D;
    bool wordWrap;
    u8 pad3F[0xD4 - 0x3F];
};
struct Owner_679B0 {
    u8 pad0[0x34];
    VecU16_0004D22C text;
    u8 pad3C[4];
    Style_679B0 style;
    u8 pad114[0x190 - 0x114];
    s32 sema;
};
struct Alloc_679B0 {
    Alloc_679B0() {}
    ~Alloc_679B0() {}
};
struct GlyphVec_679B0 {
    Glyph_679B0 *data;
    s32 n;
    s32 cap;
    s32 unkC;
    GlyphVec_679B0(const Alloc_679B0 &al = Alloc_679B0()) { ((void (*)(void *, const void *))func_00067380)(this, &al); }
    ~GlyphVec_679B0() { ((void (*)(void *))func_00067390)(this); }
    s32 size() const { return n; }
    Glyph_679B0 &operator[](int i) { return data[i]; }
    void push_back(const Glyph_679B0 &g) { ((void (*)(void *, const void *))func_0006751C)(this, &g); }
    void resize(s32 k) { ((void (*)(void *, s32))func_000691E4)(this, k); }
};
struct Line_679B0 {
    Owner_679B0 *owner;
    s32 state;
    u8 pad08[0x8];
    u32 start;
    u32 end;
    s32 f18;
    Glyph_679B0 *glyphs;
    u32 count;
    long width;
    u32 Layout(u32 first, s32 maxWidth, long *outWidth);
};
extern "C" s32 func_00066028(u8 *obj, u16 c);
extern "C" s32 func_0004D364(u8 *obj, u16 c);
u32 Line_679B0::Layout(u32 first, s32 maxWidth, long *outWidth) {
    GlyphVec_679B0 vec;
    if (state <= 0) {
        Style_679B0 *style = &owner->style;
        start = first;
        maxWidth <<= 6;
        width = 0;
        count = 0;
        if (glyphs != 0) {
            sce_paf_private_free(glyphs);
            glyphs = 0;
        }
        Glyph_679B0 g;
        g.x = 0;
        u16 c = func_0004D22C(&owner->text, first, &owner->sema);
        s32 x = 0;
        u32 pos = first;
        while (c != 0) {
            s32 adv;
            u32 next = pos + 1;
            u16 nc = func_0004D22C(&owner->text, next, &owner->sema);
            if (func_000414B0(style, 0, c, &g.l, &adv) != 0) {
                if (g.x + g.l < 0) {
                    g.x = -g.l;
                }
                if (style->wrap && maxWidth != 0 && maxWidth < g.x + g.r) {
                    if (style->wordWrap) {
                        u32 q = pos;
                        while (first < q) {
                            u32 prev = q - 1;
                            nc = func_0004D22C(&owner->text, prev, &owner->sema);
                            if (func_00066028((u8 *)style, nc) != 0 && func_0004D364((u8 *)style, c) != 0) {
                                break;
                            }
                            c = nc;
                            q = prev;
                        }
                        if (first < q && pos != q) {
                            g = vec[q - first];
                            pos = q;
                            vec.resize(q - first);
                        }
                    }
                    break;
                }
                x = g.x + adv + func_00068010(style, style->f28, c, nc);
            } else {
                g.r = 0;
                g.l = 0;
            }
            vec.push_back(g);
            if (c == '\n') {
                break;
            }
            pos = next;
            g.x = x;
            c = nc;
        }
        if (first < pos) {
            u16 c0 = func_0004D22C(&owner->text, pos - 1, &owner->sema);
            u16 c1 = func_0004D22C(&owner->text, pos, &owner->sema);
            g.x -= func_00068010(style, style->f28, c0, c1);
        }
        vec.push_back(g);
        glyphs = (Glyph_679B0 *)sce_paf_private_malloc(vec.size() * sizeof(Glyph_679B0));
        if (glyphs != 0) {
            count = vec.size();
            for (u32 i = 0; i < count; i++) {
                glyphs[i] = vec[i];
            }
        } else {
            count = 0;
        }
        width = glyphs[pos - first].x;
        if (first < pos) {
            long r = glyphs[pos - first - 1].x + glyphs[pos - first - 1].r;
            if (width < r) {
                width = r;
            }
        }
        pos += func_0004D22C(&owner->text, pos, &owner->sema) == '\n';
        end = pos;
    }
    *outWidth = width;
    return end;
}

struct Cfg_65F6C_150 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x28 - 0x18];
    float f28[5];
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 align;
    u8 pad44[0xD0 - 0x44];
    s32 fD0;
};
struct VecU16_65F6C_150 {
    u16 *data;
    u32 count;
};
struct Owner_65F6C_150 {
    u8 pad[0x34];
    VecU16_65F6C_150 f34;
    u8 pad3C[4];
    Cfg_65F6C_150 cfg;
    u8 pad114[0x14C - 0x114];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Pos_65F6C_150 {
    s32 x;
    s32 y;
};
struct Vec_65F6C_150 {
    Pos_65F6C_150 *data;
    u32 count;
};
struct Glyph_65F6C_150 {
    s16 f0;
    s16 f2;
};
struct Obj_65F6C_150 {
    Owner_65F6C_150 *owner;
    u8 pad04[0x10 - 0x04];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_65F6C_150 arr28;
    s32 f38;
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
struct WStr_512A8;
struct TextFont100;
extern "C" {
s32 func_000512A8(void *a0, WStr_512A8 *str, u32 start, u32 end, TextFont100 *a4, const float *a5);
extern s32 D_000E1F58[];
}
s32 Obj_65F6C_150::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_65F6C_150 *owner = this->owner;
    Cfg_65F6C_150 *cfg = &owner->cfg;
    s32 total = f38;
    s32 orig = total;
    s32 ofs = (s32)((owner->f14C / cfg->f14) * 64.0f);
    if (cfg->b3C || cfg->b3D) {
        arg1 <<= 6;
        switch (owner->cfg.align) {
        case 0:
            ofs += (total - arg1) / 2;
            break;
        case 2:
            ofs += total - arg1;
            break;
        }
        if (arg1 < total - ofs) {
            total = arg1 + ofs;
        }
        if (ofs > 0) {
            total -= ofs;
            f24 = -ofs;
        } else {
            f24 = 0;
        }
        if (total < 0) {
            total = 0;
        }
    } else {
        f24 = 0;
    }

    u32 i = 1;
    while (i < arr28.count) {
        if (f24 + arr28.data[i].x >= 0) {
            break;
        }
        i++;
    }
    *outStart = f1C + i - 1;

    i = arr28.count;
    while (i-- > 1) {
        if (f24 + arr28.data[i - 1].x <= total) {
            break;
        }
    }

    if (!cfg->b3C && cfg->b3D && cfg->align == 1 && orig - ofs >= arg1) {
        s32 ew = ((s32 (*)(s32, const void *, s32, s32, Cfg_65F6C_150 *, s32))func_000512A8)(0, D_000E1F58, 0, D_000E1F58[1], cfg, 0);
        while (i != 0) {
            if (f24 + arr28.data[i].x + ew <= total) {
                break;
            }
            i--;
        }
    }

    *outEnd = f1C + i;
    if (cfg->fD0 != 0) {
        u32 ch = 0;
        if (*outEnd > f1C && ((u16 (*)(void *, u32, s32 *))func_0004D22C)(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (((u16 (*)(void *, u32, s32 *))func_0004D22C)(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            Glyph_65F6C_150 g;
            if (((s32 (*)(Cfg_65F6C_150 *, s32, u32, Glyph_65F6C_150 *, s32))func_000414B0)(cfg, 0, ch, &g, 0) != 0) {
                total = f24 + arr28.data[i].x + g.f2;
            }
        }
    }
    return (total + 0x3F) >> 6;
}

struct Glyph_68030 {
    s32 x;
    s16 l;
    s16 r;
};
struct Sub_68030 {
    u8 pad00[0x38];
    u32 f38;
    u8 pad3C[0x24];
    s32 f60;
};
struct Obj_68030 {
    Sub_68030 *sub;
    u8 pad04[0x0C];
    u32 f10;
    u32 f14;
    s32 f18;
    Glyph_68030 *arr;
    u32 f20;
    s32 FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast);
};
s32 Obj_68030::FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast) {
    s32 pad = 0;
    if (mode == 1) {
        pad = sub->f60;
    }
    if (startIdx < f10 || startIdx > f14) {
        return 0;
    }
    u32 idx = startIdx - f10;
    while (idx != 0) {
        if (idx < f20 - 1 && x0 + arr[idx].x + arr[idx].r + pad < 0) {
            break;
        }
        idx--;
    }
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].r + pad >= 0) {
            break;
        }
        idx++;
    }
    *outFirst = f10 + idx;
    x0 -= w;
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].l - pad > 0) {
            break;
        }
        idx++;
    }
    *outLast = f10 + idx;
    s32 ret = 0;
    if (*outFirst < *outLast || sub->f38 == *outLast) {
        ret = 1;
    }
    return ret;
}

extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[4] < x;
    if (x < t[5]) t[5] += y;
    if (x < t[4]) t[4] += y;
    ((void (*)(void *, s32)) func_00050290)(t, 0);
    return r;
}

s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_00050290(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}

struct Owner_6824C {
    u8 pad0[0x54];
    float scale;
};
struct Entry_6824C {
    s32 x;
    s32 y;
};
extern "C" bool func_0006824C(TextLine100 *t, u32 a1, u32 a2, float *outX, float *outW) {
    u32 start = *(u32 *)((u8 *)t + 0x28);
    if (start < a2) {
        u32 end = *(u32 *)((u8 *)t + 0x2C);
        if (a1 < end) {
            float s = (*(Owner_6824C **)t)->scale;
            if (a1 < start) {
                a1 = start;
            }
            if (a2 > end) {
                a2 = end;
            }
            u32 base = *(u32 *)((u8 *)t + 0x10);
            Entry_6824C *entries = *(Entry_6824C **)((u8 *)t + 0x1C);
            s32 off = *(s32 *)((u8 *)t + 0x18);
            s32 x0 = off + entries[a1 - base].x;
            s32 x1 = off + entries[a2 - base].x;
            float fx0 = (float)x0 * 0.015625f * s;
            float fx1 = (float)x1 * 0.015625f * s;
            *outX = fx0;
            *outW = fx1 - fx0;
            return true;
        }
    }
    return false;
}

struct Sub8_4F6EC_150 {
    s32 f00;
    float f04;
};
struct WStr_4F6EC_150 {
    u16 *ptr;
    u16 operator[](u32 i) const { return *(u16 *)((u8 *)ptr + (i << 1)); }
};
struct Sub_4F6EC_150 {
    u8 pad00[0x34];
    WStr_4F6EC_150 str34;
    u8 pad38[0x08];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x10];
    u8 f68[4];
};
struct Obj_4F6EC_150 {
    Sub_4F6EC_150 *sub;
    s32 state;
    Sub8_4F6EC_150 *f08;
    u8 pad0C[0x0C];
    s32 f18;
    s32 *arr1C;
    u8 pad20[0x08];
    u32 f28;
    u32 f2C;
    s32 GetOffset(u32 idx, float *out);
};
extern "C" s32 func_00068010(void *, void *, u16, u16);
s32 Obj_4F6EC_150::GetOffset(u32 idx, float *out) {
    if (f08 == 0 || state < 3) {
        return 0;
    }
    if (idx < f28 || idx > f2C + 1) {
        return 0;
    }
    s32 pos = f18 + arr1C[(idx - f28) * 2];
    if (idx > f28) {
        u32 prev = idx - 1;
        u16 c0 = sub->str34[prev];
        u16 c1 = sub->str34[idx];
        s32 k = func_00068010(&sub->f40[0], &sub->f68[0], c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08->f04;
    return 1;
}

struct Sub0_66598 { u8 pad[0x54]; float f54; };
struct Sub8_66598 { u8 pad[0x4]; float f04; };
struct Pair_66598 { s32 x; s32 y; };
struct Obj_66598 {
    Sub0_66598 *f00;
    s32 f04;
    Sub8_66598 *f08;
    s32 f0C;
    u32 f10;
    s32 f14;
    s32 f18;
    Pair_66598 *f1C;
    u32 f20;
};
extern "C" s32 func_00066598(void *a0, void *out, float x) {
    if (((Obj_66598 *)a0)->f04 >= 3 && ((Obj_66598 *)a0)->f20 != 0 &&
        ((Obj_66598 *)a0)->f08 != NULL && ((Obj_66598 *)a0)->f00->f54 > 0.0f) {
        s32 target = (s32)(((x - ((Obj_66598 *)a0)->f08->f04) / ((Obj_66598 *)a0)->f00->f54) * 64.0f) - ((Obj_66598 *)a0)->f18;
        Pair_66598 *p = ((Obj_66598 *)a0)->f1C;
        s32 best = (target >= p->x) ? (target - p->x) : (p->x - target);
        u32 i;
        for (i = 1; i < ((Obj_66598 *)a0)->f20; i++) {
            s32 v = ((Obj_66598 *)a0)->f1C[i].x;
            s32 d = (target >= v) ? (target - v) : (v - target);
            if (d >= best) {
                break;
            }
            best = d;
        }
        *(u32 *)out = ((Obj_66598 *)a0)->f10 + i - 1;
        return 1;
    }
    return 0;
}

extern "C" void func_0004E1D8(void *, void *);
extern "C" void func_0004E470(void *, s32, s32);
extern "C" void func_0004E50C(void *, s32, s32, s32, s32);
extern "C" void func_0004E830(void *, void *);
extern "C" s32 func_00065F6C(void *, u32, u32 *, u32 *);
extern "C" void func_00069358(void *, const void *);
struct SubCacheA_68500 {
    u8 data[0x24];
    SubCacheA_68500() {}
    SubCacheA_68500(const SubCacheA_68500 &o) { ((void (*)(void *, const void *))func_0004D4D0)(this, &o); }
};
struct SubCacheB_68500 {
    u8 data[0x10];
    SubCacheB_68500() {}
    SubCacheB_68500(const SubCacheB_68500 &o) { ((void (*)(void *, const void *))func_00069358)(this, &o); }
};
struct CacheObj_68500_150 {
    s32 f00;
    float f04;
    SubCacheA_68500 f08;
    SubCacheA_68500 f2C;
    SubCacheB_68500 f50;
    CacheObj_68500_150(void *p) { func_0004E1D8(this, p); }
    CacheObj_68500_150(const CacheObj_68500_150 &o) : f00(o.f00), f04(o.f04), f08(o.f08), f2C(o.f2C), f50(o.f50) {}
};
struct Owner_68500_150 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x14C - 0x60];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Obj_68500_150 {
    Owner_68500_150 *owner;
    s32 state;
    CacheObj_68500_150 *f08;
    CacheObj_68500_150 *f0C;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 GetRange(u32 a, u32 *b, u32 *c) { return func_00065F6C(this, a, b, c); }
    void SetFlag(u32 arg1, bool flag);
};
void Obj_68500_150::SetFlag(u32 arg1, bool flag) {
    s32 res = GetRange(arg1, (u32 *)&f28, (u32 *)&f2C);
    s32 f5C = owner->f5C + 4;
    if (flag) {
        sceKernelWaitSema(owner->sema, 1, 0);
        if (state < 4 && f0C == 0) {
            if (f08 != 0 && state >= 2) {
                f0C = new CacheObj_68500_150(*f08);
            } else {
                f0C = new CacheObj_68500_150(this);
            }
        }
        sceKernelSignalSema(owner->sema, 1);
        if (f0C != 0) {
            func_0004E470(f0C, res, f5C);
            if (state < 2) {
                func_0004E50C(f0C, res, f5C, f28, f2C);
            }
            if (state < 3) {
                ((Obj_672F0 *)f0C)->Setup((Cfg_672F0 *)owner->f40, arg1, owner->f14C);
            }
            if (state < 4) {
                func_0004E830(f0C, owner);
            }
        }
    }
}

struct SemaLock_4FAC4_150 {
    s32 *sema;
    SemaLock_4FAC4_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FAC4_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_4FAC4_150 {
    u8 pad[0x190];
    s32 sema;
};

struct Param_4FAC4_150 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

struct Obj_4FAC4_150 {
    Owner_4FAC4_150 *owner;
    s32 state;
    void *f08;
    void *f0C;
    u8 pad10[0x30 - 0x10];
    vec4 color30;
    float f40;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4_150 *arg3);
};

extern vec4 operator*(const vec4 &, const vec4 &);
extern vec4 &operator*=(vec4 &, float);
extern "C" s32 func_00065154(void *, void *, u32, u32);
extern "C" s32 func_00067054(void *, void *, u32);

s32 Obj_4FAC4_150::DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4_150 *arg3) {
    SemaLock_4FAC4_150 lock(&owner->sema);
    vec4 c1, c2, base;
    base = (*arg2) * color30;
    c1 = base * arg3->color50;
    c1.w *= f40;
    c2 = base * arg3->color60;
    c2.w *= f40;
    if (c1.w < 0.03f && c2.w < 0.03f) {
        return 1;
    }
    s32 ok = 0;
    if (f08 != 0) {
        u32 col1 = (u32)(s32)(c1.x * 255.0f);
        col1 |= (u32)(s32)(c1.y * 255.0f) << 8;
        col1 |= (u32)(s32)(c1.z * 255.0f) << 16;
        col1 |= (u32)(s32)(c1.w * 255.0f) << 24;
        u32 col2 = (u32)(s32)(c2.x * 255.0f);
        col2 |= (u32)(s32)(c2.y * 255.0f) << 8;
        col2 |= (u32)(s32)(c2.z * 255.0f) << 16;
        col2 |= (u32)(s32)(c2.w * 255.0f) << 24;
        ok = func_00065154(f08, arg1, col1, col2);
    }
    if (ok == 0) {
        ((void (*)(void *, s32)) func_00050290)(this, 1);
    }
    s32 ret = 0;
    if (f0C != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}

struct Sub30_4FD48_150 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_4FD48_150 {
    u8 pad[0x30];
    Sub30_4FD48_150 *f30;
    u8 pad34[0x190 - 0x34];
    s32 sema;
};

struct Param_4FD48_150 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

struct Obj_4FD48_150 {
    Owner_4FD48_150 *owner;
    u8 pad04[0x08 - 0x04];
    void *f08;
    u8 pad0C[0x3C - 0x0C];
    float f3C;
    float f40;
    s32 DrawText(void *arg1, Param_4FD48_150 *arg2, float alpha);
};

s32 Obj_4FD48_150::DrawText(void *arg1, Param_4FD48_150 *arg2, float alpha) {
    SemaLock_4FAC4_150 lock(&owner->sema);
    if (f08 == 0) {
        return 0;
    }
    vec4 c = arg2->color;
    float a = f40 * alpha * f3C * (arg2->f5C + arg2->f6C) * 0.5f;
    c *= a;
    if (c.w < 0.03f) {
        return 1;
    }
    u16 fmt = owner->f30->fmt;
    if (fmt == 3 || fmt == 9) {
        c *= c.w;
    }
    u32 col = (u32)(s32)(c.x * 255.0f);
    col |= (u32)(s32)(c.y * 255.0f) << 8;
    col |= (u32)(s32)(c.z * 255.0f) << 16;
    col |= (u32)(s32)(c.w * 255.0f) << 24;
    return func_00067054(f08, arg1, col);
}

void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00065898(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}

struct TextStyle150 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

struct TextRender150 {
    u8 pad0[0x40];
    float alpha40;
    void RenderPass1(s32 a1, const TextStyle150 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle150 *style, float alpha);
};

extern "C" {
extern u8 D_00104B1C[];
extern u8 D_00104B7C[];
}

void TextRender150::RenderPass1(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col80;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_0004FF24)(this, a1, rgba, 0, 4, 4, (s32)D_00104B1C);
}

void TextRender150::RenderPass2(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col90;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_0004FF24)(this, a1, rgba, 1, 1, 2, (s32)D_00104B7C);
}

void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

struct Obj_68D38_150 {
    s32 f00;
    s32 f04;
    SubObj_4EB9C_150 *f08;
    SubObj_4EB9C_150 *f0C;
};
extern "C" void func_00068D38(Obj_68D38_150 *a0) {
    if (a0->f0C != 0) {
        if (a0->f08 != a0->f0C) {
            delete a0->f08;
        }
        a0->f08 = a0->f0C;
        a0->f0C = 0;
    }
    a0->f04 = 5;
}

extern "C" void func_00068DB4(Obj_68D38_150 *a0, s32 a1) {
    SubObj_4EB9C_150 **slot = (a1 == 0) ? &a0->f08 : &a0->f0C;
    delete *slot;
    *slot = 0;
}

s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}

extern "C" void func_00067078(void) {
    void *s = D_0010FA70;
    if (__builtin_expect(s != 0, 0)) {
        func_00064100((FreeArr_64094 *)s);
        ::operator delete(s);
    }
    D_0010FA70 = 0;
}

void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        ((struct PafSlot8 *) D_0010FA70)->unk8 = 0;
    }
}

void func_000502B0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000AC40((s32 *)&D_000E1F50, 0);
        func_0000AC40((s32 *)&D_000E1F54, 0);
        D_000E1F58[1] = 0;
        D_000E1F58[0] = (s32)&D_000E6034;
        func_000340C4((s32)D_000E1F58, (s32)D_000D7D38);
    }
    if (priority == 0xFFFF && initialize_p == 0)
        ((void (*)(void *))func_0000A8F8)(D_000E1F58);
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F54 && --D_000E1F54->rc <= 0) delete D_000E1F54;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F50 && --D_000E1F50->rc <= 0) delete D_000E1F50;
    }
}

void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}

void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}

void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000505AC(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free(p);
    }
}

extern "C" void func_000672A0(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0006762C(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_00067380(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

extern "C" void func_00067390(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct Pair8_691E4 { u32 a, b; };
extern "C" void func_00050844(V_00050844 *, s32);

extern "C" void func_000691E4(V_00050844 *arr, s32 newSize) {
    if (newSize < arr->n) {
        s32 cap = arr->cap;
        while (arr->n > newSize) {
            arr->n--;
            if (arr->n < cap - 20) {
                cap -= 10;
            }
        }
        if (arr->cap != cap) {
            func_00050844(arr, cap);
        }
    } else if (newSize > arr->n) {
        s32 cap = arr->cap;
        while (cap < newSize) {
            cap += 10;
        }
        if (arr->cap != cap) {
            func_00050844(arr, cap);
        }
        Pair8_691E4 def;
        s32 i;
        for (i = arr->n; i < newSize; i++) {
            Pair8_691E4 *p = &((Pair8_691E4 *)arr->d)[i];
            if (p != NULL) {
                *p = def;
            }
        }
        arr->n = newSize;
    }
}

struct Pair_6751C_150 { void *a; void *b; };
struct Vec_6751C_150 { Pair_6751C_150 *d; int n; int cap; };
extern "C" void func_0006751C(V_751C *a, E_751C *x) {
    if (a->cap < a->n + 1) func_00050844((V_00050844 *) a, a->cap + 10);
    Pair_6751C_150 *p = &((Vec_6751C_150 *) a)->d[a->n];
    if (p) *p = *(Pair_6751C_150 *) x;
    a->n++;
}

void Vec_67590::CopyFrom(const Vec_67590 *o) {
    this->data = (Elem_67590 *) sce_paf_private_malloc(o->cap * sizeof(Elem_67590));
    this->size = o->size;
    this->cap = o->cap;
    for (s32 i = 0; i < this->size; i++) {
        Elem_67590 *p = &this->data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}

extern "C" void func_0006762C(V_06E0 *a, int n) {
    typedef E_06E0 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" void func_00050844(V_00050844 *a, int n) {
    typedef Pair_6751C_150 T;
    if (a->d == 0) {
        ((Vec_6751C_150 *) a)->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &((Vec_6751C_150 *) a)->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        ((Vec_6751C_150 *) a)->d[i].~T();
    }
    {
        T *old = ((Vec_6751C_150 *) a)->d;
        sce_paf_private_free2(old);
    }
    ((Vec_6751C_150 *) a)->d = nd;
    a->cap = n;
}

void S_677D0::Push(s32 a1) {
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}

void S_677D0::Erase(void *a1_) {
    s32 a1 = (s32) a1_;
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}

extern "C" s32 func_00050A30(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    ((s32(*)(s32,s32,s32))sceKernelWaitSema)(*(s32 *)(p + 0x24), 1, 0);
    func_000A49CC(p);
    sceKernelSignalSema(*sem, 1);
    return 1;
}

struct JobItem_7D970 {
    virtual ~JobItem_7D970();
    u8 pad04[0x18C - 4];
    u8 unk18C;
};
struct DoneNode_7D970 {
    DoneNode_7D970 *prev;
    DoneNode_7D970 *next;
    JobItem_7D970 *item;
};
struct DoneIter_7D970 {
    DoneNode_7D970 *node;
    DoneIter_7D970() : node(0) {}
    DoneIter_7D970(DoneNode_7D970 *n) : node(n) {}
    ~DoneIter_7D970() {}
    DoneIter_7D970 operator++(int) { DoneIter_7D970 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const DoneIter_7D970 &o) const { return node != o.node; }
    JobItem_7D970 *operator*() const { return node->item; }
};
struct DoneList_7D970 {
    DoneNode_7D970 *head;
    s32 count;
    DoneIter_7D970 begin() { return DoneIter_7D970(head->next); }
    DoneIter_7D970 end() { return DoneIter_7D970(head); }
};
struct JobQueue_7D970 : Class_000DAFE8 {
    u8 pad8[0x14 - 8];
    DoneList_7D970 doneList;
    u8 pad1C[0x8];
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    s32 Stop();
};
s32 JobQueue_7D970::Stop() {
    sceKernelWaitSema(sema, 1, 0);
    stop = 1;
    func_000A47CC((struct PafCond *)&cond);
    sceKernelSignalSema(sema, 1);
    func_000A4A14(this);
    DoneIter_7D970 it;
    for (it = doneList.begin(); it != doneList.end(); it++) {
        if ((*it)->unk18C != 0) {
            delete *it;
        }
    }
    return 1;
}

struct JobNode_50B3C_150 {
    JobNode_50B3C_150 *next;
    JobNode_50B3C_150 *prev;
    void *item;
};
struct JobList_50B3C_150 {
    JobNode_50B3C_150 *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { ((void (*)(JobList_50B3C_150 *))func_00050F04)(this); }
};
struct JobItem_50B3C_150 {
    u8 pad00[0x18C];
    u8 unk18C;
};
struct JobQueue_50B3C_150 {
    u8 pad0[0x8];
    JobList_50B3C_150 queue;
    u8 pad10[0x4];
    JobList_50B3C_150 doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    u8 unk31;
    void Process();
};
extern "C" void func_0004A7D4(void *);
void JobQueue_50B3C_150::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (stop == 0) {
        while (stop == 0 && queue.empty()) {
            func_000A476C((void *)&cond);
        }
        if (stop != 0) {
            break;
        }
        item = queue.back();
        queue.pop_back();
        current = item;
        unk31 = 0;
        sceKernelSignalSema(sema, 1);
        if (item != NULL) {
            func_0004A7D4(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (unk31 == 0 || ((JobItem_50B3C_150 *)item)->unk18C != 0) {
                func_00050F60((H_00050F60 *)&doneList, (s32 *)&item);
            } else {
                func_00064AB4((Obj_64AB4 *)item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}

extern "C" s32 func_00050C88(Obj50C88 *a0, void *a1) {
    SemaLk50C88 lk(&a0->sema);
    ListIter50C88 it;
    ((void (*)(void *, void **))func_00050FE0)(a0->f14, &a1);
    if (a0->f20 == a1) a0->f31 = 1;
    for (it = a0->list.begin(); it != a0->list.end(); it++) {
        if (*it == a1) return 1;
    }
    ((void (*)(void *, void **))func_00050F60)(&a0->list, &a1);
    func_000A47CC((struct PafCond *) a0->f28);
    return 1;
}

extern "C" s32 func_00050D54(void *pp, void *v) {
    SemaLk50C88 lock(&((Obj50C88 *) pp)->sema);
    ((void (*)(void *, void **)) func_00050FE0)(&((Obj50C88 *) pp)->list, &v);
    ((void (*)(void *, void **)) func_00050FE0)(((Obj50C88 *) pp)->f14, &v);
    if (((Obj50C88 *) pp)->f20 == v) {
        *(bool *) &((Obj50C88 *) pp)->f28[9] = true;
        return 0;
    }
    return 1;
}

struct Item_50DE8_150 {
    virtual ~Item_50DE8_150();
    u8 pad[0x188];
    u8 f18C;
};
struct Node_50DE8_150 {
    Node_50DE8_150 *prev;
    Node_50DE8_150 *next;
    Item_50DE8_150 *val;
};
struct ListIter_50DE8_150 {
    Node_50DE8_150 *node;
    ListIter_50DE8_150() {}
    ListIter_50DE8_150(Node_50DE8_150 *n) : node(n) {}
    ~ListIter_50DE8_150() {}
    ListIter_50DE8_150 operator++(int) { ListIter_50DE8_150 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_50DE8_150 &o) const { return node != o.node; }
    Item_50DE8_150 *operator*() const { return node->val; }
};
struct List_50DE8_150 {
    Node_50DE8_150 *head;
    ListIter_50DE8_150 begin() { return ListIter_50DE8_150(head->next); }
    ListIter_50DE8_150 end() { return ListIter_50DE8_150(head); }
};
struct Mgr_50DE8_150 {
    u8 pad0[0x14];
    List_50DE8_150 list;
    u8 pad18[0x20 - 0x18];
    Item_50DE8_150 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_00062660(void *);
void Mgr_50DE8_150::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_50DE8_150 it = list.begin();
    while (it != list.end()) {
        Item_50DE8_150 *item = *it;
        if (cur != item) {
            if (item->f18C != 0) {
                delete item;
            } else {
                func_00062660(item);
            }
            it = ((ListIter_50DE8_150 (*)(List_50DE8_150 *, ListIter_50DE8_150))func_0005106C)(&list, it);
        } else {
            it++;
        }
    }
}

void H_00050EC8::Fn_00050EC8(void *unused) {
    this->b = 0;
    this->a = (N_00050EC8 *) sce_paf_private_malloc2(0xC);
    this->a->a = this->a;
    this->a->b = this->a;
}

extern "C" void func_00050F04(JobList_50B3C *t) {
    if (t->count != 0) {
        JobNode_50B3C *node = t->head->prev;
        JobNode_50B3C *prev = node->prev;
        prev->next = node->next;
        node->next->prev = prev;
        sce_paf_private_free2(node);
        t->count--;
    }
}

extern "C" void func_00050F60(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

void IntList_50FE0::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(IntList_50FE0 *, PafListIter<int>))func_0005106C)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

class Class_000D7E70 : public paf::Thread {
public:
    u8 unk8[0xC];
    u8 unk14[0xC];
    s32 unk20;
    s32 unk24;
    u8 unk28[0x10];
    virtual ~Class_000D7E70();
};
Class_000D7E70::~Class_000D7E70() {
    func_000A4750((struct PafCond *)this->unk28);
    sceKernelDeleteSema(this->unk24);
    func_00051184(this->unk14);
    func_00051184(this->unk8);
}

void H_00051184::Fn_00051184() {
    N_00051184 *h = this->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = this->a;
    }
    sce_paf_private_free2(h);
}

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000D7E50);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000D7E5C);

INCLUDE_RODATA("nonmatchings/pafmini_065E84", D_000D7E70);

s32 TextFont100::GetKern(const float *kern, u16 c1, u16 c2) {
    float scale = this->scale;
    if (kern != NULL && scale > 0.0f) {
        bool b1 = (c1 < 0x100) || ((u16)(c1 - 0x400) < 0x100);
        bool b2 = (c2 < 0x100) || ((u16)(c2 - 0x400) < 0x100);
        float val;
        if (b1) {
            val = b2 ? kern[0] : kern[1];
        } else {
            val = b2 ? kern[2] : kern[3];
        }
        if (val != 0.0f) {
            return (s32)((val / scale) * 64.0f);
        }
    }
    return 0;
}

extern "C" s32 func_000512A8(void *a0, WStr_512A8 *str, u32 start, u32 end, TextFont100 *a4, const float *a5) {
    s32 total = 0;
    u16 cur = *(u16 *)(str->ptr + (start << 1));
    u32 i = start;
    while (i < end) {
        u32 next_i = i + 1;
        u16 next = *(u16 *)(str->ptr + (next_i << 1));
        s32 w;
        if (func_000414B0(a4, (s32)a0, cur, 0, &w) != 0) {
            total += w;
            if (i < end - 1) {
                total += ((TextFont100 *)a4)->GetKern((const float *)a5, cur, next);
            }
        }
        cur = next;
        i = next_i;
    }
    return total;
}

extern "C" s32 func_000681A8(void *a0, RCPtr_681A8 *surfPtr_, s32 x, s32 y, const u16 *str, u32 len, Font_681A8 *font, void *kernCtx) {
    RCPtr_681A8 &surfPtr = *surfPtr_;
    Glyph_681A8 g;
    DrawCtx_681A8 dc;
    void *buf = (void *)surfPtr->Lock();
    if (buf != 0) {
        dc.buf = buf;
        paf::Surface *s = surfPtr.p;
        s32 sw = s->width;
        s32 sh = s->height;
        s32 ss = *(s32 *)((u8 *)s + 0x44);
        dc.f00 = 0;
        dc.w = sw;
        dc.h = sh;
        dc.stride = ss;
        s32 asc = font->ascender;
        if (len != 0) {
            s32 cy = y + asc;
            u32 n = len;
            for (; n != 0; n--, str++) {
                if (func_000413B4(font, a0, *str, &g) != 0) {
                    if (g.w != 0) {
                        s32 gx = x + (g.left << 6);
                        s32 gy = cy - (g.top << 6);
                        dc.y = gy;
                        dc.x = gx;
                        if (gx > ((s32)dc.w << 6)) goto skip_blit;
                        if ((gx + (g.w << 6)) < 0) goto skip_blit;
                        func_00041604(font, a0, *str, &dc);
                    skip_blit:;
                    }
                    x += g.advance;
                    if (n > 1) {
                        x += ((TextFont100 *)font)->GetKern((const float *)kernCtx, str[0], str[1]);
                    }
                }
            }
        }
        surfPtr->Unlock();
    }
    return x;
}
