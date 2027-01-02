/* lang: c++ */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* 1.50-1.52: glyph cache, text lines and job queue behind the PhSText object (was the end of paf_0C52B8) */
#include "common.h"
#define PAF_PHEVENT_ARRAY_PARAMS
#include "paf_decls.h"

extern "C" {
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumTranslate(const void *);
void sceGumScale(const void *);
s32 func_000C5BB0(...);
}

/* vtable of PhSText_150 (paf_0763B4): offset/typeinfo header, then the entries */
extern const u32 k_vthdr_D1390[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_001997D8);

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000D1800(Hd *p, s32 *q);
struct LNode_D1880 { LNode_D1880 *next; LNode_D1880 *prev; s32 val; };
struct LIter_D1880 { LNode_D1880 *node; };
struct LList_D1880 { LNode_D1880 *head; s32 size; };
struct VecU16_000D196C { u16 *d; u32 n; };
struct FreeArr_78150 {
    void **data;
    u32 count;
};
extern const u8 D_0012DD48[];

struct VtxBlock_78228 {
    u8 raw[0x24];
};

struct VtxPool_78228 {
    VtxBlock_78228 **blocks;
    u32 numBlocks;
    u32 count;
};
extern "C" void *sce_paf_private_calloc(u32, u32);
extern "C" void func_00078D18(struct Obj_78D18 *);
extern "C" u16 func_000D196C(VecU16_000D196C *v, u32 i, s32 *lock);
extern "C" void func_000781BC(FreeArr_78150 *s);
struct Surf_78B4C;
struct Line_78B4C;

struct Item_78764 {
    Surf_78B4C *tex;
    float w;
    float u;
    float v;
};

struct Obj_78764 {
    void *f00;
    u32 count;
    Item_78764 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawChunk(Line_78B4C *line, Item_78764 *out, s32 xOff, u32 yOff, u32 w, u32 h, u32 startIdx, u32 endIdx);
    s32 Create(Line_78B4C *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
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
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern u8 D_00138920[];
extern u8 D_00138940[];
s32 func_0007C264(void *, void *, s32, s32, const void *, u32, void *, void *);
}

struct Surf_78B4C {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_78B4C(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_78B4C {
    u8 raw[0x28];
    inline Clut_78B4C(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_78B4C {
    Surf_78B4C *p;
    inline SurfPtr_78B4C() { func_0000C344((s32 *)&p, 0); }
    inline ~SurfPtr_78B4C() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_78B4C *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_78B4C *x) { ((s32 (*)(void *, void *))func_0000C8BC)(this, x); }
};

struct Style_78B4C {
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

struct TextObj_78B4C {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_78B4C style40;
    u8 pad114[0x7C];
    s32 sema190;
    paf::SurfacePool *pool194;      /* null: the default pool */
};

struct Ch2_78B4C { u16 v[2]; };
extern "C" const Ch2_78B4C D_0011B738;
extern "C" const Ch2_78B4C D_0012DDD8;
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
struct EmptyAlloc_D28C8 {};
struct Sub_D28C8 {
    u8 data[0x20];
    Sub_D28C8(s32 v) { func_000D1B04((Unk_func_000D1B04_0 *)this, v); }
};
struct Vec_D28C8 {
    u8 data[0x10];
    Vec_D28C8() { EmptyAlloc_D28C8 al; ((void (*)(void *, void *))func_000D4CDC)(this, &al); }
};
struct Obj_D28C8 {
    s32 &f0;
    Sub_D28C8 m04;
    Sub_D28C8 m24;
    Vec_D28C8 m44;
    Obj_D28C8(s32 &a1);
};
struct Vec3_79210 { float x, y, z; };
struct Pos3_79210 { float x, y, z; };
struct Owner_79210 { s32 pad[2]; Vec3_79210 off; };
struct Obj_79210 { Owner_79210 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_79210 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_0012DE74[];
}
struct Vec3_79314 { float x, y, z; };
struct Off3_79314 { float x, y, z; };
struct Pos3_79314 { float x, y, z; };
struct Sub_79314 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_79314 {
    u8 pad0[0x40];
    Sub_79314 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_79314 offF0;
};
struct Owner_79314 {
    Cfg_79314 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_79314 {
    Owner_79314 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_79314 *pos, u32 col);
};
struct ClipHost_D2BB0 { void Method(s32 a, s32 b); };
struct Sub0_795C0 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_795C0;
struct Obj_795C0 {
    Sub0_795C0 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_795C0 *cfg, u32 width, float ofs);
};

struct Cfg_795C0 {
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
struct SemaLock_D2F70 {
    s32 *sema;
    SemaLock_D2F70(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D2F70() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_D2F70 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_D2F70 {
    ListNode_D2F70 *prev;
    ListNode_D2F70 *next;
    ItemData_D2F70 *val;
};

struct ListIt_D2F70 {
    ListNode_D2F70 *node;
    ListIt_D2F70() {}
    ListIt_D2F70(ListNode_D2F70 *n) : node(n) {}
    ListIt_D2F70(const ListIt_D2F70 &o) : node(o.node) {}
    ListIt_D2F70 operator++(int) { ListIt_D2F70 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_D2F70 &o) const { return node != o.node; }
    ItemData_D2F70 *operator*() const { return node->val; }
};

struct List_D2F70 {
    ListNode_D2F70 *head;
    ListIt_D2F70 begin() { return ListIt_D2F70(head->next); }
    ListIt_D2F70 end() { return ListIt_D2F70(head); }
};

struct Owner_D2F70 {
    u8 pad[0x178];
    List_D2F70 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_D2F70 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_D2F70 {
    s32 id;
    float x;
    float w;
};

struct Obj_D2F70 {
    Sub0_D2F70 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_D2F70 *owner);
};

struct TextLine100;
struct Vec12_D4E20;
struct V12_D4E20;
extern "C" void func_0007B35C(s32 *);
extern "C" bool func_0007A48C(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000D4E20(Vec12_D4E20 *, V12_D4E20 *);
struct Vec3_79954 {
    float x, y, z;
};
struct Pos3_79954 {
    float x, y, z;
};
struct Entry_79954 {
    s32 key;
    float x;
    float sx;
};
struct Vec_79954 {
    Entry_79954 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_79954 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_79954 {
    Owner_79954 *owner;
    s32 pad4[3];
    Vec3_79954 scale;
    u8 pad1C[0x28];
    Vec_79954 vec;
    void Render(s32 key, const Pos3_79954 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_79954(Vec3_79954 *dst, const Vec3_79954 *src) {
    *dst = *src;
}
struct EmptyAlloc_79AA4 {};
struct List_79AA4 {
    u8 data[0x10];
    List_79AA4() { EmptyAlloc_79AA4 al; ((void (*)(void *, void *))func_0007B43C)(this, &al); }
};
struct Obj_79AA4 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_79AA4 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_79AA4(s32 &a1);
};
extern "C" void func_000D4CEC(PafPtrArray *a);
extern "C" void func_0007B44C(s32 *p);

static inline void Slot_D32DC_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000D4CEC((PafPtrArray *)(p + 0x44));
        func_000D1D28((s32)(p + 0x24));
        func_000D1D28((s32)(p + 4));
        ::operator delete(p);
    }
}

struct SlotHost_D32DC {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
struct SlotHost_D3388 {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);
struct TextCtx100 {
    u8 pad0[0x54];
    float scale;
};

struct TextAdvVec100 {
    s32 *data;
    u32 count;
    u32 cap;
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
struct Str16_D3E2C {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_D3E2C {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_D3E2C {
    u8 pad[0x34];
    Str16_D3E2C str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_D3E2C {
    Sub_D3E2C *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_D3E2C<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

extern "C" s32 func_0007C0CC(void *, void *, u16, u16);
struct Inner7A654 {
    u8 pad[0x54];
    float f54;
};
struct Vec7A654 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj7A654 {
    Inner7A654 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec7A654 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_7A654(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
struct SemaLock_7A73C {
    s32 *sema;
    SemaLock_7A73C(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_7A73C() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_7B64C;
extern "C" void func_000D2918(void *, void *);
extern "C" void func_0007B64C(Vec_7B64C *, const Vec_7B64C *);

struct SubBuf_7A73C {
    u8 data[0x20];
    SubBuf_7A73C() {}
    void Copy2(const SubBuf_7A73C *o);
    SubBuf_7A73C(const SubBuf_7A73C &o) { this->Copy2(&o); }
};

struct SubArr_7A73C {
    u8 data[0x10];
    SubArr_7A73C() {}
    SubArr_7A73C(const SubArr_7A73C &o) { ((void (*)(void *, const void *))func_0007B64C)(this, &o); }
};

struct CacheObj_7A73C {
    void *f00;
    SubBuf_7A73C f04;
    SubBuf_7A73C f24;
    SubArr_7A73C f44;
    CacheObj_7A73C(void *owner) { ((void (*)(void *, void *))func_000D2918)(this, owner); }
    CacheObj_7A73C(const CacheObj_7A73C &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_7A73C {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_7A73C {
    Owner_7A73C *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_7A73C *f14;
    CacheObj_7A73C *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
struct SemaLock_D4204 {
    s32 *sema;
    SemaLock_D4204(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4204() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_D4204 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_D4204;
struct Obj_D4204 {
    Owner_D4204 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_D4204 *arg3);
};

struct Param_D4204 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000BF5DC(const vec4 &, const vec4 &);
extern "C" s32 func_00079210(void *, void *, u32, u32);
struct SemaLock_D4488 {
    s32 *sema;
    SemaLock_D4488(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4488() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_D4488 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_D4488 {
    u8 pad[0x30];
    Sub30_D4488 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_D4488;
struct Obj_D4488 {
    Owner_D4488 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_D4488 *arg2, float alpha);
};

struct Param_D4488 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00079314(void *, void *, u32);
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
extern u8 D_0012DDDC[];
extern u8 D_0012DE3C[];
}
struct SlotHost_7B020 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
extern void *D_00139804;
extern "C" void func_0007B134();
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern char D_001998D8[];
struct V12_D4E20 { float a, b, c; };
struct Vec12_D4E20 { V12_D4E20 *data; s32 size; s32 cap; };
extern "C" void func_0007B6E8(Vec12_D4E20 *, s32);
struct V_000D4F84;
extern "C" void func_000D4F84(V_000D4F84 *a, int n);

struct Vec_7B4E0 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
struct V7B5D8 { void **d; int n; int cap; };
extern "C" void func_0007B5D8(V7B5D8 *a, void **x);
struct Elem_7B64C {
    void *a;
    void *b;
    void *c;
};

struct Vec_7B64C {
    Elem_7B64C *data;
    s32 size;
    s32 cap;
    void CopyFrom(const Vec_7B64C *o);
};
struct V_000D4F84 { void **d; int n; int cap; };
extern "C" void func_000BF2C4(void *, s32, s32, s32);
struct LN_D5608 { LN_D5608 *next; LN_D5608 *prev; };
struct LH_D5608 { LN_D5608 *node; s32 n; s32 unk8; };
extern "C" void func_000D5608(LH_D5608 *, void *);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" char D_001999F0[], D_001999FC[];
struct S_677D0 {
    char *vt;
    s32 p4;
    LH_D5608 f8;
    LH_D5608 f14;
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(s32 a1);
};
struct Hd;
extern "C" void func_000D5644(struct JobList_D527C *);
extern "C" void func_000CEF14(void *);
extern "C" void func_000D56A0(Hd *, s32 *);

struct JobNode_D527C {
    JobNode_D527C *next;
    JobNode_D527C *prev;
    void *item;
};

struct JobList_D527C {
    JobNode_D527C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_000D5644(this); }
};

struct JobQueue_D527C {
    u8 pad0[0x8];
    JobList_D527C queue;
    u8 pad10[0x4];
    JobList_D527C doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    bool stop;
    void Process();
};
struct NodeD53C8 { NodeD53C8 *prev; NodeD53C8 *next; void *val; };
struct ListIterD53C8 {
    NodeD53C8 *n;
    ListIterD53C8() : n(0) {}
    ListIterD53C8(NodeD53C8 *x) : n(x) {}
    ListIterD53C8(const ListIterD53C8 &o) : n(o.n) {}
    ~ListIterD53C8() {}
    ListIterD53C8 operator++(int) { ListIterD53C8 t(*this); n = n->next; return t; }
    bool operator!=(const ListIterD53C8 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct ListD53C8 {
    NodeD53C8 *head;
    ListIterD53C8 begin() { return ListIterD53C8(head->next); }
    ListIterD53C8 end() { return ListIterD53C8(head); }
};
struct SemaLkD53C8 {
    s32 *s;
    SemaLkD53C8(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLkD53C8() { sceKernelSignalSema(*s, 1); }
};
struct ObjD53C8 {
    u8 pad0[8]; ListD53C8 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[9]; volatile u8 f31;
};
struct Hd;
extern "C" void func_000D5720(PafList<int> *, int *);
extern "C" void func_000D56A0(Hd *, s32 *);
extern "C" void func_000BF280(void *);
extern "C" s32 func_000D53C8(ObjD53C8 *a0, void *a1);
struct Obj_000D5494 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_000D5720(PafList<int> *, int *);
extern "C" void func_00074AF8(void *);
struct Item_D5528 {
    virtual ~Item_D5528();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_D5528 {
    Node_D5528 *prev;
    Node_D5528 *next;
    Item_D5528 *val;
};
struct ListIter_D5528 {
    Node_D5528 *node;
    ListIter_D5528() {}
    ListIter_D5528(Node_D5528 *n) : node(n) {}
    ~ListIter_D5528() {}
    ListIter_D5528 operator++(int) { ListIter_D5528 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_D5528 &o) const { return node != o.node; }
    Item_D5528 *operator*() const { return node->val; }
};
struct List_D5528 {
    Node_D5528 *head;
    ListIter_D5528 begin() { return ListIter_D5528(head->next); }
    ListIter_D5528 end() { return ListIter_D5528(head); }
};
struct Mgr_D5528 {
    u8 pad0[0x14];
    List_D5528 list;
    u8 pad18[0x20 - 0x18];
    Item_D5528 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_000D5644(JobList_D527C *l);
extern "C" void func_000D56A0(Hd *p, s32 *q);
struct IntList_D5720 : PafList<int> { void Remove(int *key); };
extern "C" void *func_00078228(VtxPool_78228 *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_78228 **nb = (VtxBlock_78228 **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_78228 *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_0012DD48, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_78228 *v = &s->blocks[s->count >> 4][s->count & 0xF];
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
extern const u16 D_001262D0[];
extern const u16 D_0012634C[];
}
static inline bool IsWide_7A28C(u16 c) { return c >= 0x100 && !(c >= 0x400 && c < 0x500); }
extern "C" s32 func_0007A28C(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] == 0) return 1;
    if (obj[0x3E] != 0) {
        if (IsWide_7A28C(c)) {
            for (p = D_001262D0; *p != 0; p++) {
                if (*p == c) return 0;
            }
            return 1;
        }
    }
    for (p = D_0012634C; *p != 0; p++) {
        if (*p == c) return 1;
    }
    return IsWide_7A28C(c);
}

extern "C" s32 func_000D1AA4(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_00138984; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}

void func_000D1AF4(struct Unk_func_000D1AF4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000D1B04(struct Unk_func_000D1B04_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct Elem_D1B14 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_D1B14 { float x, y, z; };
struct Obj_D1B14 {
    s32 unk00;
    u32 count;
    Elem_D1B14 *arr;
    Vec3_D1B14 unk0C;
    float unk18;
    float unk1C;
    float unk20;
};
extern "C" void *func_000F4DD8(u32, u32);
extern "C" void func_000D1B14(Obj_D1B14 *dst, const Obj_D1B14 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_D1B14 *arr = (Elem_D1B14 *)func_000F4DD8(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_D1B14 *s = &src->arr[i];
            Elem_D1B14 *d = &dst->arr[i];
            func_0000C8BC((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

extern "C" void func_000D1C10(Obj_D1B14 *dst, const Obj_D1B14 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_D1B14 *arr = (Elem_D1B14 *)func_000F4DD8(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_D1B14 *s = &src->arr[i];
            Elem_D1B14 *d = &dst->arr[i];
            func_0000C8BC((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

void func_000786B8(Obj_78764 *arg0) {
    func_000D1D44(arg0);
}

void func_000D1D28(s32 arg0) {
    func_000D1D44(arg0);
}

extern "C" void func_000D1D44(Obj_78764 *obj) {
    if (obj->arr) {
        for (u32 i = 0; i < obj->count; i++) {
            func_0000C8BC((s32) &obj->arr[i], 0);
        }
        sce_paf_private_free2(obj->arr);
        obj->arr = 0;
    }
    obj->count = 0;
}

struct Vec3_7A65C {
    float x, y, z;
};
struct Item_7A65C {
    void *tex;
    float w;
    float u;
    float v;
};
struct Obj_7A65C {
    s32 f00;
    u32 count;
    Item_7A65C *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawVerts(const Vec3_7A65C *pos, s32 vtype, s32 count, void *verts);
};
s32 Obj_7A65C::DrawVerts(const Vec3_7A65C *pos, s32 vtype, s32 vcount, void *verts) {
    Vec3_7A65C tr;
    tr.x = pos->x + f18;
    tr.y = pos->y;
    tr.z = pos->z;
    sceGumTranslate(&tr);
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < count; i++) {
        Item_7A65C *it = &arr[i];
        if (it->w > 0.0f) {
            if (it->tex == 0 || ((s32 (*)(void *, float, float, float, float))func_0011D2A8)(it->tex, it->u, f1C, it->v, f20) != 0) {
                return 0;
            }
            Vec3_7A65C sc;
            Vec3_7A65C tr2;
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


INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0012DD48);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0011B738);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0012DDD8);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_07A0E8", D_0012DE74);

struct Obj_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    s32 f18;
    float f1C;
    float f20;
};
extern "C" void func_000D1F58(Obj_D1F58 *a0, u32 a1, u32 a2, u32 a3, u32 a4, float f12) {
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

struct Txt_D2C4C_150 {
    u8 pad[0x40];
    u8 style40[0xA4];
};
struct Glyph_7AA64 {
    s32 x;
    s16 l;
    s16 r;
};
struct Line_78B4C {
    TextObj_78B4C *txt;
    u8 pad04[0xC];
    u32 start;                      /* 0x10 */
    u32 end;
    s32 x;
    Glyph_7AA64 *glyphs;            /* 0x1C */
    u8 pad20[0xC];
    u32 f2C;
};
extern "C" s32 func_0007C294(Line_78B4C *, void *, s32, u32, s32, u32 *, u32 *);
s32 Obj_78764::Create(Line_78B4C *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY) {
    w += (padX * 2 + 0x3F) >> 6;
    h += (padY * 2 + 0x3F) >> 6;
    func_000D1D44(this);
    u32 n = (w + 0x1FD) / 0x1FE;
    count = n;
    arr = (Item_78764 *) func_000F4DD8(n, sizeof(Item_78764));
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
        if (func_0007C294(line, f00, curX, chunk64, start, &first, &last)) {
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

s32 Obj_78764::DrawChunk(Line_78B4C *line, Item_78764 *out, s32 xOff, u32 yOff, u32 w, u32 h, u32 startIdx, u32 endIdx) {
    TextObj_78B4C *txt = line->txt;
    paf::SurfacePool *pool = txt->pool194;
    if (pool == 0) {
        pool = *(paf::SurfacePool **)D_00139800;
    }
    {
        SurfPtr_78B4C tmp;
        ((s32 (*)(void *, void *))func_0000C8BC)(out, 0);
        if (pool != 0) {
        tmp.set(new Surf_78B4C(pool, w + 2, h + 2, 4, 1, false, 1));
        bool ok = tmp.p != 0;
        if (ok) {
        if (D_001A5BC8 == 0) {
            ((s32 (*)(void *, void *))func_0000C934)(&D_001A5BC8, new Clut_78B4C(2, D_00138920, 16));
        }
        if (D_001A5BCC == 0) {
            ((s32 (*)(void *, void *))func_0000C934)(&D_001A5BCC, new Clut_78B4C(2, D_00138940, 16));
        }
        void *buf = (void *)((paf::Surface *)tmp.p)->Lock();
        if (buf != 0) {
            sce_paf_private_memset(buf, 0, tmp.p->size40);
            ((paf::Surface *)tmp.p)->Unlock();
        }
        s32 curX = xOff + line->glyphs[startIdx - line->start].x + 0x40;
        s32 curY = yOff + 0x140;
        Style_78B4C *st = &txt->style40;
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
                curX = func_0007C264(f00, &tmp, curX, curY, copy, len, st, st->f28);
                if ((st->flagsD0 & 1) && copy[len - 1] == '\n') {
                    Ch2_78B4C ch = D_0011B738;
                    curX = func_0007C264(f00, &tmp, curX, curY, ch.v, 2, st, 0);
                }
                sce_paf_private_free(copy);
            }
        }
        if ((st->flagsD0 & 2) && endIdx == txt->textLen38) {
            Ch2_78B4C ch = D_0012DDD8;
            curX = func_0007C264(f00, &tmp, curX, curY, ch.v, 2, st, 0);
        }
        if (st->f3C != 0) goto skip_ellip;
        if (st->f3D != 0 && line->f2C != line->end && st->f40 == 1) {
            func_0007C264(f00, &tmp, curX, curY, (const void *)D_001A5BD0[0], (u32)D_001A5BD0[1], st, 0);
        }
        skip_ellip:
        ((s32 (*)(void *, void *))func_0000C8BC)(out, new Surf_78B4C(pool, tmp.p->w18, tmp.p->h1C, 4, 2, false, 1));
        if (out->tex != 0) {
        ((paf::Surface *)out->tex)->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
        out->tex->AttachCLUT((f00 == 0) ? &D_001A5BC8 : &D_001A5BCC);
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

struct Entry_7AF84 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj_7AF84 {
    s32 f00;
    u32 count;
    Entry_7AF84 *entries;
    u8 pad0C[0x0C];
    float f18;
    float Measure(float arg1, float arg2, float arg3, float arg4);
};
float Obj_7AF84::Measure(float arg1, float arg2, float arg3, float arg4) {
    if (arg2 > 0.0f && arg3 < 0.0f) {
        float d = (arg2 < -arg3) ? arg2 : -arg3;
        arg1 -= d;
        arg3 -= d;
        f18 = d;
    }
    u32 i;
    float cur = arg3;
    for (i = 0; i < count; i++) {
        Entry_7AF84 *e = &entries[i];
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

struct Sub150_D28C8 {
    u8 data[0x24];
    Sub150_D28C8(s32 v) { func_000D1B04((Unk_func_000D1B04_0 *)this, v); }
};
struct Obj150_D28C8 {
    s32 &f0;
    s32 f4;
    Sub150_D28C8 m08;
    Sub150_D28C8 m2C;
    Vec_D28C8 m50;
    Obj150_D28C8(s32 &a1) : f0(a1), f4(0), m08(0), m2C(1), m50() {}
};
extern "C" void func_000D28C8(void *a0, void *a1) {
    new (a0) Obj150_D28C8(*(s32 *)a1);
}
extern "C" void func_000D2918(void *a0, void *a1) {
    new (a0) Obj150_D28C8(*(s32 *)a1);
}

struct Sub40_79210_150 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x08];
    u32 f20;
    u32 f24;
};
struct Sub_79210_150 {
    u8 pad0[0x40];
    Sub40_79210_150 s40;
    u8 pad68[0x88];
    vec4 fF0;
};
struct SubPtr_79210_150 {
    Sub_79210_150 *f00;
};
struct Obj_79210_150 {
    SubPtr_79210_150 *f00;
    float f04;
    u8 f08[0x24];
    u8 f2C[1];
};
extern "C" void func_0007A65C(void *, void *, s32, s32, void *);
extern "C" s32 func_00079210(void *a0, void *a1, u32 a2, u32 a3) {
    struct V3 { float x, y, z; };
    V3 pos;
    s32 w;
    s32 h;
    void *tex;
    pos.x = ((const vec4 *)a1)->x + ((Obj_79210_150 *)a0)->f04;
    pos.y = ((const vec4 *)a1)->y + ((Obj_79210_150 *)a0)->f00->f00->s40.f14 * 4.0f;
    pos.z = ((const vec4 *)a1)->z;
    if (a2 == a3) {
        sceGuColor(a3);
        tex = D_0012DE74;
        w = 0x1E3;
        h = 4;
    } else {
        sceGuColor(0xFFFFFFFF);
        if (D_00139804 == NULL || (tex = func_00078228((VtxPool_78228 *)D_00139804, a2, a3, &w, &h)) == NULL) {
            return 0;
        }
    }
    sceGumPushMatrix();
    func_0007A65C(((Obj_79210_150 *)a0)->f08, &pos, w, h, tex);
    sceGumPopMatrix();
    return 1;
}

extern "C" s32 func_0007B2B8(void *a0, void *a1, u32 a2) {
    struct V3 { float x, y, z; };
    V3 pos;
    Sub_79210_150 *sub = ((Obj_79210_150 *)a0)->f00->f00;
    Sub40_79210_150 *s40 = &sub->s40;
    vec4 *fF0 = &sub->fF0;
    float scale = s40->f14;
    pos.x = ((const vec4 *)a1)->x + ((Obj_79210_150 *)a0)->f04 + fF0->x - ((float)s40->f20 * (1.0f / 64.0f)) * scale;
    pos.y = ((const vec4 *)a1)->y + fF0->y + ((float)s40->f24 * (1.0f / 64.0f) + 4.0f) * scale;
    pos.z = ((const vec4 *)a1)->z + fF0->z;
    sceGuColor(a2);
    sceGumPushMatrix();
    func_0007A65C(((Obj_79210_150 *)a0)->f2C, &pos, 0x1E3, 4, D_0012DE74);
    sceGumPopMatrix();
    return 1;
}

struct Font_D2BB0_150 {
    void SetClip(s32, s32, s32, s32, float);
};
struct ClipHost_D2BB0_150 { void Method(s32 a, s32 b); };
void ClipHost_D2BB0_150::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_D2BB0_150 *)(((s32 **)this) + 2))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_D2BB0_150 *)(((s32 **)this) + 11))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}

struct SurfHost_D2C4C_150 {
    Line_78B4C *ptr0;
    s32 f04_150;
    Obj_78764 f08;
    Obj_78764 f2C;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
s32 SurfHost_D2C4C_150::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_78B4C *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f08.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = (s32) info->sema24;
        return f2C.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_000D1D44(&this->f2C);
    return 1;
}

struct Cfg_7B554 {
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
struct Obj_7B554 {
    s32 f00;
    float x;
    u8 f08[0x0C];
    float f14;
    u8 pad18[0x14];
    u8 f2C[0x14];
    s32 Setup(Cfg_7B554 *cfg, u32 width, float ofs);
};
s32 Obj_7B554::Setup(Cfg_7B554 *cfg, u32 width, float ofs) {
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
            ((Obj_7AF84 *)f2C)->Measure(w + (d + d), d, x, f14v);
        }
        x = ((Obj_7AF84 *)f08)->Measure(w, 0.0f, x, f14v);
    }
    return 1;
}

struct SemaLock_D2F70_150 {
    s32 *sema;
    SemaLock_D2F70_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D2F70_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_D2F70_150 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_D2F70_150 {
    ListNode_D2F70_150 *prev;
    ListNode_D2F70_150 *next;
    ItemData_D2F70_150 *val;
};

struct ListIt_D2F70_150 {
    ListNode_D2F70_150 *node;
    ListIt_D2F70_150() {}
    ListIt_D2F70_150(ListNode_D2F70_150 *n) : node(n) {}
    ListIt_D2F70_150(const ListIt_D2F70_150 &o) : node(o.node) {}
    ListIt_D2F70_150 operator++(int) { ListIt_D2F70_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_D2F70_150 &o) const { return node != o.node; }
    ItemData_D2F70_150 *operator*() const { return node->val; }
};

struct List_D2F70_150 {
    ListNode_D2F70_150 *head;
    ListIt_D2F70_150 begin() { return ListIt_D2F70_150(head->next); }
    ListIt_D2F70_150 end() { return ListIt_D2F70_150(head); }
};

struct Owner_D2F70_150 {
    u8 pad[0x17C];
    List_D2F70_150 list;
    u8 pad17C[0x190 - 0x180];
    s32 sema;
};

struct Sub0_D2F70_150 {
    u8 pad[0x20];
    s32 f2C;
};

struct Entry_D2F70_150 {
    s32 id;
    float x;
    float w;
};

struct Obj_D2F70_150 {
    Sub0_D2F70_150 *sub;
    u8 pad04[0x14 - 0x04];
    float f10;
    u8 pad14[0x50 - 0x18];
    u8 arr44[0x10];
    s32 Init(Owner_D2F70_150 *owner);
};

struct TextLine100;
struct Vec12_D4E20;
struct V12_D4E20;
extern "C" void func_0007B35C(s32 *);
extern "C" bool func_0007C4B0(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000D4E20(Vec12_D4E20 *, V12_D4E20 *);

s32 Obj_D2F70_150::Init(Owner_D2F70_150 *owner) {
    SemaLock_D2F70_150 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_D2F70_150 it;
    it = owner->list.begin();
    func_0007B35C((s32 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_D2F70_150 e;
        if (func_0007C4B0((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000D4E20((Vec12_D4E20 *)arr44, (V12_D4E20 *)&e);
        }
    }
    return 1;
}

struct Vec3_79954_150 {
    float x, y, z;
};
struct Pos3_79954_150 {
    float x, y, z;
};
struct Entry_79954_150 {
    s32 key;
    float x;
    float sx;
};
struct Vec_79954_150 {
    Entry_79954_150 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Sub_79954_150 {
    u8 pad0[0x54];
    float f54;
};
struct Owner_79954_150 {
    Sub_79954_150 *sub;
};
struct Obj_79954_150 {
    Owner_79954_150 *owner;
    float x;
    s32 pad8[3];
    Vec3_79954_150 scale;
    u8 pad20[0x30];
    Vec_79954_150 vec;
    void Render(s32 key, const Pos3_79954_150 *pos, s32 prim, s32 count, void *verts);
};
static inline void copy_vec3_79954_150(Vec3_79954_150 *dst, const Vec3_79954_150 *src) {
    *dst = *src;
}
void Obj_79954_150::Render(s32 key, const Pos3_79954_150 *pos, s32 prim, s32 count, void *verts) {
    Vec3_79954_150 scale;
    copy_vec3_79954_150(&scale, &this->scale);
    scale.y -= owner->sub->f54 * 4.0f;
    Vec3_79954_150 trans;
    trans.y = pos->y;
    trans.z = pos->z;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_79954_150 *e = &vec.data[i];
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

struct Vec4_7BA24 {
    float x, y, z, w;
};
struct Obj_7BA24 {
    s32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Vec4_7BA24 c;
};
extern "C" void func_0007BA24_h(Obj_7BA24 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_7BA24 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

extern "C" void func_0007BA70(Obj_7BA24 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_7BA24 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

struct SubObj_D32DC_150 {
    u8 pad00[0x08];
    u8 f08[0x24];
    u8 f2C[0x24];
    u8 f50[0x10];
    ~SubObj_D32DC_150() {
        ((void (*)(void *)) func_000D4CEC)(f50);
        ((void (*)(void *)) func_000D1D28)(f2C);
        ((void (*)(void *)) func_000D1D28)(f08);
    }
};
struct ElemDtor_D32DC_150 {
    u8 pad00[0x08];
    SubObj_D32DC_150 *f08;
    SubObj_D32DC_150 *f0C;
    u8 pad10[0x0C];
    void *f1C;
    ~ElemDtor_D32DC_150();
};
ElemDtor_D32DC_150::~ElemDtor_D32DC_150() {
    if (this->f1C != 0) {
        sce_paf_private_free(this->f1C);
    }
    delete this->f08;
    delete this->f0C;
}

extern "C" void func_0007D448(V_000D4F84 *arr, s32 newSize);
struct Glyph_7BC14 {
    long x;                        /* 26.6 */
    s16 l;
    s16 r;
};
struct Style_7BC14 {
    u8 pad0[0x28];
    u8 f28[0x14];
    bool wrap;
    bool b3D;
    bool wordWrap;
    u8 pad3F[0xD4 - 0x3F];
};
struct Owner_7BC14 {
    u8 pad0[0x34];
    VecU16_000D196C text;
    u8 pad3C[4];
    Style_7BC14 style;
    u8 pad114[0x190 - 0x114];
    s32 sema;
};
struct Alloc_7BC14 {
    Alloc_7BC14() {}
    ~Alloc_7BC14() {}
};
struct GlyphVec_7BC14 {
    Glyph_7BC14 *data;
    s32 n;
    s32 cap;
    s32 unkC;
    GlyphVec_7BC14(const Alloc_7BC14 &al = Alloc_7BC14()) { ((void (*)(void *, const void *))func_0007B43C)(this, &al); }
    ~GlyphVec_7BC14() { ((void (*)(void *))func_0007B44C)(this); }
    s32 size() const { return n; }
    Glyph_7BC14 &operator[](int i) { return data[i]; }
    void push_back(const Glyph_7BC14 &g) { ((void (*)(void *, const void *))func_0007B5D8)(this, &g); }
    void resize(s32 k) { ((void (*)(void *, s32))func_0007D448)(this, k); }
};
struct Line_7BC14 {
    Owner_7BC14 *owner;
    s32 state;
    u8 pad08[0x8];
    u32 start;
    u32 end;
    s32 f18;
    Glyph_7BC14 *glyphs;
    u32 count;
    long width;
    u32 Layout(u32 first, s32 maxWidth, long *outWidth);
};
extern "C" s32 func_0007A28C(u8 *obj, u16 c);
extern "C" s32 func_000D1AA4(u8 *obj, u16 c);
u32 Line_7BC14::Layout(u32 first, s32 maxWidth, long *outWidth) {
    GlyphVec_7BC14 vec;
    if (state <= 0) {
        Style_7BC14 *style = &owner->style;
        start = first;
        maxWidth <<= 6;
        width = 0;
        count = 0;
        if (glyphs != 0) {
            sce_paf_private_free(glyphs);
            glyphs = 0;
        }
        Glyph_7BC14 g;
        g.x = 0;
        u16 c = func_000D196C(&owner->text, first, &owner->sema);
        s32 x = 0;
        u32 pos = first;
        while (c != 0) {
            s32 adv;
            u32 next = pos + 1;
            u16 nc = func_000D196C(&owner->text, next, &owner->sema);
            if (func_000C5BB0(style, 0, c, &g.l, &adv) != 0) {
                if (g.x + g.l < 0) {
                    g.x = -g.l;
                }
                if (style->wrap && maxWidth != 0 && maxWidth < g.x + g.r) {
                    if (style->wordWrap) {
                        u32 q = pos;
                        while (first < q) {
                            u32 prev = q - 1;
                            nc = func_000D196C(&owner->text, prev, &owner->sema);
                            if (func_0007A28C((u8 *)style, nc) != 0 && func_000D1AA4((u8 *)style, c) != 0) {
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
                x = g.x + adv + func_0007C0CC(style, style->f28, c, nc);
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
            u16 c0 = func_000D196C(&owner->text, pos - 1, &owner->sema);
            u16 c1 = func_000D196C(&owner->text, pos, &owner->sema);
            g.x -= func_0007C0CC(style, style->f28, c0, c1);
        }
        vec.push_back(g);
        glyphs = (Glyph_7BC14 *)sce_paf_private_malloc(vec.size() * sizeof(Glyph_7BC14));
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
        pos += func_000D196C(&owner->text, pos, &owner->sema) == '\n';
        end = pos;
    }
    *outWidth = width;
    return end;
}

struct Cfg_7A028_150 {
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
struct VecU16_7A028_150 {
    u16 *data;
    u32 count;
};
struct Owner_7A028_150 {
    u8 pad[0x34];
    VecU16_7A028_150 f34;
    u8 pad3C[4];
    Cfg_7A028_150 cfg;
    u8 pad114[0x14C - 0x114];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Pos_7A028_150 {
    s32 x;
    s32 y;
};
struct Vec_7A028_150 {
    Pos_7A028_150 *data;
    u32 count;
};
struct Glyph_7A028_150 {
    s16 f0;
    s16 f2;
};
struct Obj_7A028_150 {
    Owner_7A028_150 *owner;
    u8 pad04[0x10 - 0x04];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_7A028_150 arr28;
    s32 f38;
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
extern "C" {
s32 func_000D59E8(s32, const void *, s32, s32, Cfg_7A028_150 *, s32);
extern s32 D_001A5BD0[];
}
s32 Obj_7A028_150::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_7A028_150 *owner = this->owner;
    Cfg_7A028_150 *cfg = &owner->cfg;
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
        s32 ew = func_000D59E8(0, D_001A5BD0, 0, D_001A5BD0[1], cfg, 0);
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
        if (*outEnd > f1C && ((u16 (*)(void *, u32, s32 *))func_000D196C)(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (((u16 (*)(void *, u32, s32 *))func_000D196C)(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            Glyph_7A028_150 g;
            if (((s32 (*)(Cfg_7A028_150 *, s32, u32, Glyph_7A028_150 *, s32))func_000C5BB0)(cfg, 0, ch, &g, 0) != 0) {
                total = f24 + arr28.data[i].x + g.f2;
            }
        }
    }
    return (total + 0x3F) >> 6;
}

struct Glyph_7C294 {
    s32 x;
    s16 l;
    s16 r;
};
struct Sub_7C294 {
    u8 pad00[0x38];
    u32 f38;
    u8 pad3C[0x24];
    s32 f60;
};
struct Obj_7C294 {
    Sub_7C294 *sub;
    u8 pad04[0x0C];
    u32 f10;
    u32 f14;
    s32 f18;
    Glyph_7C294 *arr;
    u32 f20;
    s32 FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast);
};
s32 Obj_7C294::FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast) {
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

extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[4] < x;
    if (x < t[5]) t[5] += y;
    if (x < t[4]) t[4] += y;
    ((void (*)(void *, s32)) func_000D49D0)(t, 0);
    return r;
}

s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_000D49D0(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}

struct Owner_7C4B0 {
    u8 pad0[0x54];
    float scale;
};
struct Entry_7C4B0 {
    s32 x;
    s32 y;
};
extern "C" bool func_0007C4B0(TextLine100 *t, u32 a1, u32 a2, float *outX, float *outW) {
    u32 start = *(u32 *)((u8 *)t + 0x28);
    if (start < a2) {
        u32 end = *(u32 *)((u8 *)t + 0x2C);
        if (a1 < end) {
            float s = (*(Owner_7C4B0 **)t)->scale;
            if (a1 < start) {
                a1 = start;
            }
            if (a2 > end) {
                a2 = end;
            }
            u32 base = *(u32 *)((u8 *)t + 0x10);
            Entry_7C4B0 *entries = *(Entry_7C4B0 **)((u8 *)t + 0x1C);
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

struct Sub8_D3E2C_150 {
    s32 f00;
    float f04;
};
struct WStr_D3E2C_150 {
    u16 *ptr;
    u16 operator[](u32 i) const { return *(u16 *)((u8 *)ptr + (i << 1)); }
};
struct Sub_D3E2C_150 {
    u8 pad00[0x34];
    WStr_D3E2C_150 str34;
    u8 pad38[0x08];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x10];
    u8 f68[4];
};
struct Obj_D3E2C_150 {
    Sub_D3E2C_150 *sub;
    s32 state;
    Sub8_D3E2C_150 *f08;
    u8 pad0C[0x0C];
    s32 f18;
    s32 *arr1C;
    u8 pad20[0x08];
    u32 f28;
    u32 f2C;
    s32 GetOffset(u32 idx, float *out);
};
s32 Obj_D3E2C_150::GetOffset(u32 idx, float *out) {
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
        s32 k = func_0007C0CC(&sub->f40[0], &sub->f68[0], c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08->f04;
    return 1;
}

struct Sub0_7A654 { u8 pad[0x54]; float f54; };
struct Sub8_7A654 { u8 pad[0x4]; float f04; };
struct Pair_7A654 { s32 x; s32 y; };
struct Obj_7A654 {
    Sub0_7A654 *f00;
    s32 f04;
    Sub8_7A654 *f08;
    s32 f0C;
    u32 f10;
    s32 f14;
    s32 f18;
    Pair_7A654 *f1C;
    u32 f20;
};
extern "C" s32 func_0007A654(void *a0, void *out, float x) {
    if (((Obj_7A654 *)a0)->f04 >= 3 && ((Obj_7A654 *)a0)->f20 != 0 &&
        ((Obj_7A654 *)a0)->f08 != NULL && ((Obj_7A654 *)a0)->f00->f54 > 0.0f) {
        s32 target = (s32)(((x - ((Obj_7A654 *)a0)->f08->f04) / ((Obj_7A654 *)a0)->f00->f54) * 64.0f) - ((Obj_7A654 *)a0)->f18;
        Pair_7A654 *p = ((Obj_7A654 *)a0)->f1C;
        s32 best = (target >= p->x) ? (target - p->x) : (p->x - target);
        u32 i;
        for (i = 1; i < ((Obj_7A654 *)a0)->f20; i++) {
            s32 v = ((Obj_7A654 *)a0)->f1C[i].x;
            s32 d = (target >= v) ? (target - v) : (v - target);
            if (d >= best) {
                break;
            }
            best = d;
        }
        *(u32 *)out = ((Obj_7A654 *)a0)->f10 + i - 1;
        return 1;
    }
    return 0;
}

extern "C" void func_000D2918(void *, void *);
extern "C" void func_000D2BB0(void *, s32, s32);
extern "C" void func_000D2C4C(void *, s32, s32, s32, s32);
extern "C" void func_000D2F70(void *, void *);
extern "C" s32 func_0007A028(void *, u32, u32 *, u32 *);
struct SubCacheA_7C764 {
    u8 data[0x24];
    SubCacheA_7C764() {}
    SubCacheA_7C764(const SubCacheA_7C764 &o) { ((void (*)(void *, const void *))func_000D1C10)(this, &o); }
};
struct SubCacheB_7C764 {
    u8 data[0x10];
    SubCacheB_7C764() {}
    SubCacheB_7C764(const SubCacheB_7C764 &o) { ((void (*)(void *, const void *))func_0007B64C)(this, &o); }
};
struct CacheObj_7C764_150 {
    s32 f00;
    float f04;
    SubCacheA_7C764 f08;
    SubCacheA_7C764 f2C;
    SubCacheB_7C764 f50;
    CacheObj_7C764_150(void *p) { func_000D2918(this, p); }
    CacheObj_7C764_150(const CacheObj_7C764_150 &o) : f00(o.f00), f04(o.f04), f08(o.f08), f2C(o.f2C), f50(o.f50) {}
};
struct Owner_7C764_150 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x14C - 0x60];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Obj_7C764_150 {
    Owner_7C764_150 *owner;
    s32 state;
    CacheObj_7C764_150 *f08;
    CacheObj_7C764_150 *f0C;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 GetRange(u32 a, u32 *b, u32 *c) { return func_0007A028(this, a, b, c); }
    void SetFlag(u32 arg1, bool flag);
};
void Obj_7C764_150::SetFlag(u32 arg1, bool flag) {
    s32 res = GetRange(arg1, (u32 *)&f28, (u32 *)&f2C);
    s32 f5C = owner->f5C + 4;
    if (flag) {
        sceKernelWaitSema(owner->sema, 1, 0);
        if (state < 4 && f0C == 0) {
            if (f08 != 0 && state >= 2) {
                f0C = new CacheObj_7C764_150(*f08);
            } else {
                f0C = new CacheObj_7C764_150(this);
            }
        }
        sceKernelSignalSema(owner->sema, 1);
        if (f0C != 0) {
            func_000D2BB0(f0C, res, f5C);
            if (state < 2) {
                func_000D2C4C(f0C, res, f5C, f28, f2C);
            }
            if (state < 3) {
                ((Obj_7B554 *)f0C)->Setup((Cfg_7B554 *)owner->f40, arg1, owner->f14C);
            }
            if (state < 4) {
                func_000D2F70(f0C, owner);
            }
        }
    }
}

struct SemaLock_D4204_150 {
    s32 *sema;
    SemaLock_D4204_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4204_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_D4204_150 {
    u8 pad[0x190];
    s32 sema;
};

struct Param_D4204_150 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

struct Obj_D4204_150 {
    Owner_D4204_150 *owner;
    s32 state;
    void *f08;
    void *f0C;
    u8 pad10[0x30 - 0x10];
    vec4 color30;
    float f40;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_D4204_150 *arg3);
};

extern vec4 operator*(const vec4 &, const vec4 &);
extern vec4 &operator*=(vec4 &, float);
extern "C" s32 func_00079210(void *, void *, u32, u32);
extern "C" s32 func_0007B2B8(void *, void *, u32);

s32 Obj_D4204_150::DrawBox(void *arg1, const vec4 *arg2, Param_D4204_150 *arg3) {
    SemaLock_D4204_150 lock(&owner->sema);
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
        ok = func_00079210(f08, arg1, col1, col2);
    }
    if (ok == 0) {
        ((void (*)(void *, s32)) func_000D49D0)(this, 1);
    }
    s32 ret = 0;
    if (f0C != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}

struct Sub30_D4488_150 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_D4488_150 {
    u8 pad[0x30];
    Sub30_D4488_150 *f30;
    u8 pad34[0x190 - 0x34];
    s32 sema;
};

struct Param_D4488_150 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

struct Obj_D4488_150 {
    Owner_D4488_150 *owner;
    u8 pad04[0x08 - 0x04];
    void *f08;
    u8 pad0C[0x3C - 0x0C];
    float f3C;
    float f40;
    s32 DrawText(void *arg1, Param_D4488_150 *arg2, float alpha);
};

s32 Obj_D4488_150::DrawText(void *arg1, Param_D4488_150 *arg2, float alpha) {
    SemaLock_D4204_150 lock(&owner->sema);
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
    return func_0007B2B8(f08, arg1, col);
}

void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00079954(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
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
extern u8 D_0012DDDC[];
extern u8 D_0012DE3C[];
}

void TextRender150::RenderPass1(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col80;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_000D4664)(this, a1, rgba, 0, 4, 4, (s32)D_0012DDDC);
}

void TextRender150::RenderPass2(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col90;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_000D4664)(this, a1, rgba, 1, 1, 2, (s32)D_0012DE3C);
}

void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

struct Obj_7CF9C_150 {
    s32 f00;
    s32 f04;
    SubObj_D32DC_150 *f08;
    SubObj_D32DC_150 *f0C;
};
extern "C" void func_0007CF9C(Obj_7CF9C_150 *a0) {
    if (a0->f0C != 0) {
        if (a0->f08 != a0->f0C) {
            delete a0->f08;
        }
        a0->f08 = a0->f0C;
        a0->f0C = 0;
    }
    a0->f04 = 5;
}

extern "C" void func_0007D018(Obj_7CF9C_150 *a0, s32 a1) {
    SubObj_D32DC_150 **slot = (a1 == 0) ? &a0->f08 : &a0->f0C;
    delete *slot;
    *slot = 0;
}

s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}

extern "C" void func_000D1800(Hd *p, s32 *q);

extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);

extern void *D_00139804;
extern "C" void func_0007B134();

extern "C" void func_000D56A0(Hd *p, s32 *q);

void func_0007B134() {
    void *s = D_00139804;
    if (__builtin_expect(s != 0, 0)) { func_000781BC((FreeArr_78150 *)s); ::operator delete(s); }
    D_00139804 = 0;
}

void func_0007B184(void) {
    if (D_00139804 != NULL) {
        ((struct PafIvec4 *) D_00139804)->z = 0;
    }
}

extern "C" void func_000D49F0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000C89C((s32 *) &D_001A5BC8, 0);
        func_0000C89C((s32 *) &D_001A5BCC, 0);
        D_001A5BD0[1] = 0;
        D_001A5BD0[0] = (s32) &D_001ABCF4;
        func_0000C480((s32) D_001A5BD0, (s32) D_001998D8);
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        ((void (*)(void *)) func_0000C450)(D_001A5BD0);
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BCC && --D_001A5BCC->rc <= 0) delete D_001A5BCC;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BC8 && --D_001A5BC8->rc <= 0) delete D_001A5BC8;
    }
}

void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}

void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}

void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000D4CEC(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free(p);
    }
}

extern "C" void func_0007B35C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}

extern "C" void func_000D4E20(Vec12_D4E20 *v, V12_D4E20 *e) {
    if (v->cap < v->size + 1) {
        func_0007B6E8(v, v->cap + 10);
    }
    s32 n = v->size;
    V12_D4E20 *p = v->data + n;
    if (p != 0) {
        *p = *e;
    }
    v->size = n + 1;
}

void func_0007B43C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_0007B44C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } sce_paf_private_free2(q); } }

struct Pair8_7D448 {
    u32 a;
    u32 b;
};
extern "C" void func_0007D448(V_000D4F84 *arr, s32 newSize) {
    if (newSize < arr->n) {
        s32 cap = arr->cap;
        while (arr->n > newSize) {
            arr->n--;
            if (arr->n < cap - 20) {
                cap -= 10;
            }
        }
        if (arr->cap != cap) {
            func_000D4F84(arr, cap);
        }
    } else if (newSize > arr->n) {
        s32 cap = arr->cap;
        while (cap < newSize) {
            cap += 10;
        }
        if (arr->cap != cap) {
            func_000D4F84(arr, cap);
        }
        Pair8_7D448 def;
        s32 i;
        for (i = arr->n; i < newSize; i++) {
            Pair8_7D448 *p = &((Pair8_7D448 *)arr->d)[i];
            if (p != NULL) {
                *p = def;
            }
        }
        arr->n = newSize;
    }
}

struct Pair_7B5D8_150 { void *a; void *b; };
struct Vec_7B5D8_150 { Pair_7B5D8_150 *d; int n; int cap; };
extern "C" void func_0007B5D8(V7B5D8 *a, void **x) {
    if (a->cap < a->n + 1) func_000D4F84((V_000D4F84 *) a, a->cap + 10);
    Pair_7B5D8_150 *p = &((Vec_7B5D8_150 *) a)->d[a->n];
    if (p) *p = *(Pair_7B5D8_150 *) x;
    a->n++;
}

void Vec_7B64C::CopyFrom(const Vec_7B64C *o) {
    data = (Elem_7B64C *) sce_paf_private_malloc(o->cap * sizeof(Elem_7B64C));
    size = o->size;
    cap = o->cap;
    for (s32 i = 0; i < size; i++) {
        Elem_7B64C *p = &data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}

extern "C" void func_0007B6E8(Vec12_D4E20 *a, s32 n) {
    typedef V12_D4E20 T;
    if (a->data == 0) {
        a->data = (T *)sce_paf_private_malloc(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc(n * sizeof(T));
    for (int i = 0; i < a->size; i++) {
        T *src = &a->data[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->size; i++) {
        a->data[i].~T();
    }
    {
        T *old = a->data;
        sce_paf_private_free(old);
    }
    a->data = nd;
    a->cap = n;
}

extern "C" void func_000D4F84(V_000D4F84 *a, int n) {
    typedef Pair_7B5D8_150 T;
    if (a->d == 0) {
        ((Vec_7B5D8_150 *) a)->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &((Vec_7B5D8_150 *) a)->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        ((Vec_7B5D8_150 *) a)->d[i].~T();
    }
    {
        T *old = ((Vec_7B5D8_150 *) a)->d;
        sce_paf_private_free2(old);
    }
    ((Vec_7B5D8_150 *) a)->d = nd;
    a->cap = n;
}

void S_677D0::Push(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}

void S_677D0::Erase(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}

extern "C" s32 func_000BF480(void *);
extern "C" s32 func_000D5170(char *p) {
    PafSemaLock l((s32 *)(p + 0x24));
    func_000BF480(p);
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
struct JobQueue_7D970 {
    u8 pad0[0x14];
    DoneList_7D970 doneList;
    u8 pad1C[0x8];
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    s32 Stop();
};
extern "C" void func_000BF4C8(void *);
s32 JobQueue_7D970::Stop() {
    sceKernelWaitSema(sema, 1, 0);
    stop = 1;
    func_000BF280((paf::Cond *)&cond);
    sceKernelSignalSema(sema, 1);
    func_000BF4C8(this);
    DoneIter_7D970 it;
    for (it = doneList.begin(); it != doneList.end(); it++) {
        if ((*it)->unk18C != 0) {
            delete *it;
        }
    }
    return 1;
}

struct JobNode_D527C_150 {
    JobNode_D527C_150 *next;
    JobNode_D527C_150 *prev;
    void *item;
};
struct JobList_D527C_150 {
    JobNode_D527C_150 *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { ((void (*)(JobList_D527C_150 *))func_000D5644)(this); }
};
struct JobItem_D527C_150 {
    u8 pad00[0x18C];
    u8 unk18C;
};
struct JobQueue_D527C_150 {
    u8 pad0[0x8];
    JobList_D527C_150 queue;
    u8 pad10[0x4];
    JobList_D527C_150 doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    u8 unk31;
    void Process();
};
extern "C" void func_000CEF14(void *);
void JobQueue_D527C_150::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (stop == 0) {
        while (stop == 0 && queue.empty()) {
            func_000BF220((paf::Cond *)&cond);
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
            func_000CEF14(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (unk31 == 0 || ((JobItem_D527C_150 *)item)->unk18C != 0) {
                func_000D56A0((Hd *)&doneList, (s32 *)&item);
            } else {
                func_00078D18((Obj_78D18 *)item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}

extern "C" s32 func_000D53C8(ObjD53C8 *a0, void *a1) {
    SemaLkD53C8 lk(&a0->sema);
    ListIterD53C8 it;
    ((void (*)(void *, void **))func_000D5720)(a0->f14, &a1);
    if (a0->f20 == a1) a0->f31 = 1;
    for (it = a0->list.begin(); it != a0->list.end(); it++) {
        if (*it == a1) return 1;
    }
    ((void (*)(void *, void **))func_000D56A0)(&a0->list, &a1);
    func_000BF280(a0->f28);
    return 1;
}

extern "C" s32 func_000D5494(void *pp, void *v) {
    SemaLkD53C8 lock(&((ObjD53C8 *) pp)->sema);
    ((void (*)(void *, void **)) func_000D5720)(&((ObjD53C8 *) pp)->list, &v);
    ((void (*)(void *, void **)) func_000D5720)(((ObjD53C8 *) pp)->f14, &v);
    if (((ObjD53C8 *) pp)->f20 == v) {
        *(bool *) &((ObjD53C8 *) pp)->f28[9] = true;
        return 0;
    }
    return 1;
}

struct Item_D5528_150 {
    virtual ~Item_D5528_150();
    u8 pad[0x188];
    u8 f18C;
};
struct Node_D5528_150 {
    Node_D5528_150 *prev;
    Node_D5528_150 *next;
    Item_D5528_150 *val;
};
struct ListIter_D5528_150 {
    Node_D5528_150 *node;
    ListIter_D5528_150() {}
    ListIter_D5528_150(Node_D5528_150 *n) : node(n) {}
    ~ListIter_D5528_150() {}
    ListIter_D5528_150 operator++(int) { ListIter_D5528_150 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_D5528_150 &o) const { return node != o.node; }
    Item_D5528_150 *operator*() const { return node->val; }
};
struct List_D5528_150 {
    Node_D5528_150 *head;
    ListIter_D5528_150 begin() { return ListIter_D5528_150(head->next); }
    ListIter_D5528_150 end() { return ListIter_D5528_150(head); }
};
struct Mgr_D5528_150 {
    u8 pad0[0x14];
    List_D5528_150 list;
    u8 pad18[0x20 - 0x18];
    Item_D5528_150 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_000768C4(void *);
void Mgr_D5528_150::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_D5528_150 it = list.begin();
    while (it != list.end()) {
        Item_D5528_150 *item = *it;
        if (cur != item) {
            if (item->f18C != 0) {
                delete item;
            } else {
                func_000768C4(item);
            }
            it = ((ListIter_D5528_150 (*)(List_D5528_150 *, ListIter_D5528_150))func_000D57AC)(&list, it);
        } else {
            it++;
        }
    }
}

extern "C" void func_000D5608(LH_D5608 *l, void *unused) {
    l->n = 0;
    l->node = (LN_D5608 *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

void func_000D5644(JobList_D527C *l) {
    if (__builtin_expect(l->count != 0, 0)) {
        JobNode_D527C *h = l->head;
        JobNode_D527C *n = h->prev;
        JobNode_D527C *nn = n->prev;
        JobNode_D527C *pp = n->next;
        nn->next = pp;
        n->next->prev = nn;
        sce_paf_private_free2(n);
        l->count = l->count - 1;
    }
}

void func_000D56A0(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

void IntList_D5720::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(IntList_D5720 *, PafListIter<int>))func_000D57AC)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}

void ***func_000D57AC(void ***arg0, struct Unk_func_000D57AC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D57AC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
