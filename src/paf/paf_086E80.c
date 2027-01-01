/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: the units behind the PhClock object (was part of paf_0DA8C4) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

/* vtable of PhClock (paf_084864): offset/typeinfo header, then the entries */
extern const u32 k_vthdr_99FF0[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/paf_086E80", D_00199FF0);

#include "paf_decls.h"

extern "C" {
extern char D_00199FF0[];
extern M2C_UNK D_0016EE58;
extern M2C_UNK D_001ABCF4;
}

extern "C" {
extern M2C_UNK D_0016EE58;
extern M2C_UNK D_001ABCF4;
}

typedef s32 (*PhXmVf_150)(void *, s32, s32);

extern "C" s32 func_000DD220(void *, s32, s32);

extern "C" s32 func_000DD220(void *, s32 year, s32 month);

struct Info_DDEDC { s32 Method(s32 dir); };

extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);

struct Alloc_DE558_1 { ~Alloc_DE558_1() {} };

struct Alloc_DE558_2 { ~Alloc_DE558_2() {} };

extern "C" s32 func_000DFEEC(void *, float);

struct Ev_DE7CC {
    s32 f0;
    u16 type4;
    u16 pad6;
    u32 key8;
};

struct Obj_DE7CC : public paf::PhHandler {
    u8 pad_o[0x324 - sizeof(paf::PhHandler)];
    float f324;
    u8 pad328[0x10];
    float f338;
    float f33C;
    float f340;
    s32 OnEv(Ev_DE7CC *ev);
};

extern "C" void func_000DE91C(char *t, s32 ***c);

struct V_1628;

struct E_1628;

extern "C" void func_000E15D4(s32 *);

extern "C" void func_000E1628(V_1628 *, E_1628 *);

extern "C" void func_000E0E78(void *);

extern "C" void func_000E10F8(void *);

struct ObjDEDC4 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
    s32 SetFloat(s32 id, float val);
};

/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_DEEF0 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

struct InfoList_370 : public paf::PhWidget {
    u8 pad330[0x40];
    PafArray<PhListGroup> groups;
};

#define PHL_GR (this->groups)

#define PHL_GW (*(PhListGrpWrap_DEEF0 *) &this->groups)

struct Info_DEEF0 : public InfoList_370 { s32 Method(s32 id, s32 val, bool b); };

struct Info_DF0E8 : public InfoList_370 { s32 Method(s32 id, s32 val, s32 b); };

struct Info_DF2E0 : public InfoList_370 { s32 Method(s32 id, s32 val, float b); };

struct Info_DF4D4 : public InfoList_370 { s32 Method(s32 id, s32 val, void *b); };

struct Info_DF6CC : public InfoList_370 { s32 Method(s32 *val, s32 id); };

struct W_DF8B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void v88(s32, bool *);
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43();
    virtual s32 vB0(void *, s32);
};

template<class T>
struct PafArr_DF8B0 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_DF8B0 {
    u8 pad[0x331];
    u8 b331;
    u8 pad2[0x370 - 0x332];
    PafArr_DF8B0<PafArr_DF8B0<W_DF8B0 *> > arr370;
    s32 SetData(void *arg1, u32 arg2);
};

struct W_DFB68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
};

template<class T>
struct PafArr_DFB68 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_DFB68 {
    u8 pad[0x210];
    vec4 color;
    u8 pad2[0x330 - 0x220];
    u8 b330;
    u8 pad3[0x370 - 0x331];
    PafArr_DFB68<PafArr_DFB68<W_DFB68 *> > arr370;
    void SetCol(const vec4 &c);
};

extern vec4 clamp4(const vec4 &, float, float);

struct Child_86270 {
    virtual s32 IsType(const char *);
};

struct ChildIt_86270 {
    Child_86270 **p;
    ChildIt_86270(Child_86270 **p_) : p(p_) {}
    ChildIt_86270(const ChildIt_86270 &o) : p(o.p) {}
    ChildIt_86270 operator++(int) { ChildIt_86270 tmp(*this); p++; return tmp; }
    bool operator<(const ChildIt_86270 &o) const { return p < o.p; }
    Child_86270 *operator*() const { return *p; }
};

struct ChildVec_86270 {
    Child_86270 **data;
    u32 count;
    ChildIt_86270 begin() { return ChildIt_86270(data); }
    ChildIt_86270 end() { return ChildIt_86270(data + count); }
};

struct Obj_86428 : public paf::PhHandler {
    u8 pad18[0x324 - sizeof(paf::PhHandler)];
    float page;
    u8 pad328[8];
    u8 enabled;
    u8 pad331;
    u8 unk332;
    u8 pad333[5];
    float maxVal;
    float cur;
    float target;
    u8 pad344[0x35C - 0x344];
    void *unk35C;
    s32 SetVal(float val);
};

extern "C" void func_000EF900(void *, float, float, s32);

struct Obj_DFEEC {
    u8 pad0[0x324];
    float f324;
    u8 pad328[8];
    u8 flag330;
    u8 pad331;
    u8 flag332;
    u8 pad333;
    s32 pad334;
    float f338;
    float f33C;
    float f340;
    float f344;
    float f348;
    u8 pad34C[0x10];
    void *bar35C;
};

struct Info_E1188 { static void Method(char *self, char *p); };

struct Info_DFEEC : Obj_DFEEC { s32 Method(float y); };

struct V_1770;

struct E_1770;

struct V4_E14;

extern "C" {
void func_000E16BC(s32 **, s32, s32 *);
void func_000E1770(V_1770 *, E_1770 *);
}

struct PhLabelText_E0308 : public paf::PhWidget {
    void SetColor(const vec4 &c) { vfunc50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { vfunc54(f, (bool)a); KillTimerCB(0x01000003); }
};

struct RowAlloc_E0308 { ~RowAlloc_E0308() {} };

struct RowVec_E0308 : PafPtrArray {
    u32 cap;
    u32 unk;
    RowVec_E0308(u32 n, PhLabelText_E0308 * const &val, const RowAlloc_E0308 &a = RowAlloc_E0308()) {
        ((void (*)(void *, u32, const void *, const void *))func_000E16BC)(this, n, &val, &a);
    }
    ~RowVec_E0308() {
        func_000E1730(this);
    }
    PhLabelText_E0308 *&operator[](u32 i) { return ((PhLabelText_E0308 **)data)[i]; }
};

struct Obj_E0308 {
    u8 pad[0x208];
    float f208;
    u32 pad20C;
    vec4 color210;
    u8 pad220[0x358 - 0x220];
    paf::PhWidget *w358;
    u8 pad35C[0x370 - 0x35C];
    u8 arr370[0x10];
};

extern s32 D_0019A0D0[];

extern s32 D_0019A0D8[];

extern bool D_0019A0E0[];

extern s32 D_0019A0E4[];

struct Info_E0308 : Obj_E0308 { void Method(s32 count); };

extern "C" void func_000E17F0(void *, void *);

struct Row_E0650 : PafPtrArray {
    s32 pad8, padC;
    Row_E0650(Row_E0650 &o) { func_000E17F0(this, &o); }
    ~Row_E0650() { func_000E1730(this); }
    paf::PhWidget **begin() { return (paf::PhWidget **)data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};

struct Rows_E0650 : Unk_func_000E1880_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Row_E0650 &back() { return ((Row_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_000E1880(this); }
};

struct Item_E0650 { u32 idx; s32 b, c; };

struct Items_E0650 : Unk_func_000E18EC_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Item_E0650 &back() { return ((Item_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_000E18EC(this); }
};

struct Item_86BC8 {
    s32 row;
    u32 id;
    float y;
};

template<typename T>
struct Vec_86BC8 {
    T *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

struct Obj_86BC8 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x332 - 0x328];
    u8 b332;
    u8 pad333[0x33C - 0x333];
    float f33C;
    u8 pad340[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_86BC8<Item_86BC8> items;
    Vec_86BC8<Vec_86BC8<paf::PhHandler *> > vecs;
    void ShowItem(s32 idx);
    void HideItem(s32 idx);
    void UpdateVisible();
};

extern "C" void func_000873CC(void *, float *, void *, s32 *);

extern "C" void func_00087408(void *, float *, void *, s32 *);

extern "C" void func_00093450(void *, float);

extern "C" void func_00093514(void *, float);

struct ScrollHost_E10F8 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x338 - 0x328];
    float f338;
    u32 unk33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    paf::PhWidget *scroll;
    void Update();
};

struct V4_E14 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};

struct PafVec {
    char *data;
    s32 cnt;
};

struct E_1628 { int a[3]; };

struct V_1628 { E_1628 *d; int n; int cap; };

extern "C" void func_000E1628(V_1628 *v, E_1628 *x);

extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);

struct E_1770 { int a[4]; };

struct V_1770 { E_1770 *d; int n; int cap; };

extern "C" void func_000E1770(V_1770 *v, E_1770 *x);

struct PushArr { s32 *data; s32 count; s32 capacity; 
    void Fn_000E17F0(const PushArr *o);
};

extern "C" {
extern M2C_UNK D_0016EE58;
s32 func_00087DA4(void *);
}

struct SRender_E1B4C {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_E1B4C() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_0016EE58;
    }
};

class Class_0019A2B0 : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_E1B4C sr;
    s32 unk35C[10];
    s32 unk384;
    Class_0019A2B0(paf::PhWidget *parent);
    virtual ~Class_0019A2B0();
};

struct Info_88710 : public paf::PhWidget {
    u8 pad330[0x58];
    paf::PhWidget *child388;
    u8 pad38C[4];
    paf::PhWidget *children390[4];
    int Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id);
};

struct V4_890E8;

extern "C" {
extern V4_890E8 D_00139890;
}

struct Obj_8887C {
    u8 pad0[0x334];
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};

struct Info_8887C { s32 Method(s32 dir); };

extern "C" {
extern V4_890E8 D_00139860;
extern V4_890E8 D_00139880;
extern V4_890E8 D_00139890;
}

struct Obj_E2B1C {
    u8 pad0[0x330];
    s32 mode330;
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};

struct Info_E2B1C { s32 Method(s32 mode); };

struct Info_88CB4 { static void Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self); };

struct W_88DAC {
    void **vt;
    u8 pad[0x1FA];
    u8 b1FE;
    u8 b1FF;
};

struct Obj_88DAC {
    u8 pad[0x388];
    W_88DAC *w388;
};

struct V4_890E8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};

extern "C" {
extern V4_890E8 D_00139860;
extern V4_890E8 D_00139880;
extern V4_890E8 D_00139890;
extern const float D_0019A2A0;
}

extern "C" void func_000EFBEC(void *);

extern "C" void func_000891FC(char *p);

extern "C" void func_0008923C(char *p);

void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0C0);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0CC);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0D0);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0D8);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0E0);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A0E4);

Class_0019A170::Class_0019A170(paf::PhWidget *parent, paf::PhAppear *appear) : paf::PhWidget(parent, appear) {
    this->f330 = 0;
    this->f331 = 0;
    this->f332 = 0;
    this->f334 = 20.0f;
    this->f338 = 0;
    this->f33C = 0;
    this->f340 = 0;
    this->f344 = 0;
    this->f348 = 0;
    this->f34C = 0;
    this->f350 = 0;
    this->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget(this, (paf::PhAppear *) 0);
    this->f358 = w;
    this->f35C = 0;
    Alloc_DE558_1 a1;
    ((void (*)(void *, void *)) func_000E1510)(this->f360, &a1);
    Alloc_DE558_2 a2;
    ((void (*)(void *, void *)) func_00087550)(this->f370, &a2);
    this->flags |= 0x590;
}

Class_0019A170::~Class_0019A170() {
    func_000E1520((s32) ((u8 *) this + 0x370));
    func_00087510((s32) ((u8 *) this + 0x360));
}

extern "C" s32 func_000DD220(void *, s32, s32);

extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_000DE91C(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WAlloc_E019C { ~WAlloc_E019C() {} };
struct WStr_E019C {
    u16 *ptr;
    u32 len;
    WStr_E019C(const WAlloc_E019C & = WAlloc_E019C()) : ptr((u16 *)&D_001ABCF4), len(0) {}
    ~WStr_E019C() { ((void (*)(void *))func_0000C450)(this); }
    bool operator!=(const u16 *s) const {
        bool eq = false;
        if (*ptr == *s && sce_paf_private_wcscmp(ptr, s) == 0) {
            eq = true;
        }
        return !eq;
    }
};

struct Item_E019C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44();
    virtual void vB4(WStr_E019C &, s32);
    u8 pad4[0x10 - 4];
    u32 flags10;
};

struct Obj_E019C {
    u8 pad[0x370];
    PafArr_DFB68<PafArr_DFB68<Item_E019C *> > arr370;
    s32 Update();
};

extern const u16 D_0019A0CC[];

extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);

extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);

s32 Obj_DE7CC::OnEv(Ev_DE7CC *ev) {
    this->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (this->f340 > 0.0f) func_000DFEEC(this, this->f340 - 12.0f);
            break;
        case 2:
            if (this->f340 < this->f338 - this->f324) func_000DFEEC(this, this->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) this->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}

extern "C" void func_000DE91C(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

INCLUDE_ASM("nonmatchings/paf_086E80", func_000850D8);

s32 func_00085428(struct PafCameraObj *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        arg0->unk354 = arg2;
        func_00086FB8((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}

s32 ObjDEDC4::SetFloat(s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            this->val334 = val;
            this->flag331 = true;
        }
        return 0;
    }
    return this->paf::PhWidget::SetStyle(id, val);
}

#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap_DEEF0 *) &this->groups)
s32 Info_DEEF0::Method(s32 id, s32 val, bool b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
        }
        return ret;
    }
    return paf::PhWidget::SetStyle(id, val, b);
}

s32 Info_DF0E8::Method(s32 id, s32 val, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
        }
        return ret;
    }
    return paf::PhWidget::SetStyle(id, val, (int)(b));
}

s32 Info_DF2E0::Method(s32 id, s32 val, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
        }
        return ret;
    }
    return paf::PhWidget::SetStyle(id, val, (float)(b));
}

s32 Info_DF4D4::Method(s32 id, s32 val, void *b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
        }
        return ret;
    }
    return paf::PhWidget::SetStyle(id, val, *(const vec4 *)(b));
}

s32 Info_DF6CC::Method(s32 *val, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
        }
        return ret;
    }
    return paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(val), id);
}

s32 Obj_DF8B0::SetData(void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            bool flag;
            this->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                this->b331 = 1;
            }
            return this->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            for (u32 i = 0; i < this->arr370.size(); i++) {
                bool flag;
                this->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                bool flag;
                this->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(this, arg1, arg2);
}

void Obj_DFB68::SetCol(const vec4 &c) {
    this->color = clamp4(c, 0.0f, 1.0f);
    if (this->b330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->v50(c);
            }
        }
    }
}

struct Layout_86270_150 {
    u8 pad0[0x1D8];
    ChildVec_86270 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x354 - 0x344];
    u32 flags;
    paf::PhWidget *w358;
    Child_86270 *scroll;
    s32 SetRows(s32 count, float h);
};
extern "C" void func_000E10F8(void *);
s32 Layout_86270_150::SetRows(s32 count, float h) {
    if (this->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    this->b330 = 1;
    this->f33C = h;
    this->f340 = h;
    if (this->f324 == 0.0f) {
        this->f324 = 124.0f;
    }
    for (ChildIt_86270 it = this->children.begin(); it < this->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            this->scroll = *it;
            break;
        }
    }
    func_000E0308(this, count);
    ((void (*)(void *)) func_00086FB8)(this);
    func_000E10F8(this);
    return 0;
}

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_000E0308(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_000E0650(this, cur - n);
        return 0;
    }
    return 0;
}

s32 Obj_86428::SetVal(float val) {
    if (!this->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = this->maxVal - this->page;
        if (lim < val) val = lim;
    }
    KillTimerCB(0x1000009);
    this->unk332 = 0;
    this->cur = val;
    this->target = val;
    ((void (*)(void *))func_00086FB8)(this);
    func_000E0E78(this);
    if (this->unk35C != 0) {
        ((void (*)(void *, float))func_000935D8)(this->unk35C, val);
    }
    return 0;
}

s32 Info_DFEEC::Method(float y) {
    if (this->flag330 == 0) return -1;
    if (y < 6.0f) {
        y = 0.0f;
    } else if (this->f338 - this->f324 - 6.0f < y) {
        y = this->f338 - this->f324;
    }
    this->f348 = y;
    this->f340 = y;
    this->flag332 = 1;
    this->f344 = this->f33C;
    scePaf_DDA68BE8(this, 0x1000009, 200.0f, 0.0f, 0, (void *)Info_E1188::Method, 0);
    if (this->bar35C != 0) {
        func_000EF900(this->bar35C, y, 200.0f, 0);
    }
    return 0;
}

struct PhInfoList_Pool : paf::PhWidget {
    u8 f330;
    u8 pad331[0x3F];
    PafArr_DFB68<PafArr_DFB68<paf::PhLabelText *> > arr370;
    void SetPrivateSurfacePool(paf::SurfacePool *pool);
};

void PhInfoList_Pool::SetPrivateSurfacePool(paf::SurfacePool *pool) {
    if (this->f330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->SetPrivateSurfacePool(pool);
            }
        }
    }
}

s32 Obj_E019C::Update() {
    for (u32 i = 0; i < this->arr370.size(); i++) {
        for (u32 j = 0; j < this->arr370[i].size(); j++) {
            WStr_E019C ws;
            this->arr370[i][j]->vB4(ws, 0);
            if (ws != D_0019A0CC && ((this->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}

extern "C" s32 func_000DD220(void *, s32, s32);

extern "C" void func_000DE398(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE3B8(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_000DE438(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_000DE91C(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

extern "C" void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_000EFBEC(void *);
extern "C" void func_000891FC(char *p);

extern "C" void func_000EFBEC(void *);
extern "C" void func_0008923C(char *p);

#if FW_VERSION == 151
extern V4_E14 D_00125350[2];
extern V4_E14 D_00125370[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_00125350)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_00125370)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

#if FW_VERSION == 150
extern V4_E14 D_001271D0[2];
extern V4_E14 D_001271F0[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_001271D0)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_001271F0)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

#if FW_VERSION == 152
extern V4_E14 D_00127C90[2];
extern V4_E14 D_00127CB0[2];
void Info_E0308::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_E0308 *zero = 0;
        RowVec_E0308 row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_E0308 *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_00127C90)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_00127CB0)[j]);
            row[j]->vfunc6C(0xE, D_0019A0D0[j]);
            row[j]->vfunc6C(0xF, D_0019A0D8[j]);
            row[j]->vfunc68(0x21, D_0019A0E0[j]);
            row[j]->vfunc6C(0x24, D_0019A0E4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_000E1770((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}
#endif

struct Info_E0650_150 {
    u8 pad0[0x358];
    void *w358;
    u32 pad35C;
    Items_E0650 items;
    Rows_E0650 rows;
    void Method(int count);
};
void Info_E0650_150::Method(int count) {
    for (s32 i = 0; i < count; i++) {
        Row_E0650 row = this->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        this->rows.pop_back();
    }
    ((s32 (*)(s32)) func_0007DD34)((s32)this->w358);
    while (this->items.size() != 0) {
        Item_E0650 item = this->items.back();
        if (item.idx < this->rows.size()) break;
        this->items.pop_back();
    }
}

void Obj_86BC8::ShowItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_000873CC, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_0008A8A8(this->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

void Obj_86BC8::HideItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00087408, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_0008A898((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_0008A8A8(this->vecs[row][i], id, (s32)&color);
            }
        }
    }
}

struct Obj_86FB8 {
    u8 pad0[0x324];
    float h324;
    u8 pad328[0x14];
    float y33C;
    u8 pad340[0x14];
    s32 flags354;
    paf::PhWidget *container358;
    void UpdatePos();
};
void Obj_86FB8::UpdatePos() {
    float y = this->y33C;
    switch (this->flags354 & 0xF0) {
    case 0:
        y += this->h324 * 0.5f;
        break;
    case 0x20:
        y += this->h324;
        break;
    }
    this->container358->SetPos_ontimer(vec4(0.0f, y, 0.0f, 1.0f), 0);
}

void Obj_86BC8::UpdateVisible() {
    float lo = this->f33C - 0.1f;
    float hi = this->f33C + this->f324 + 0.1f;
    if (lo < this->items[this->first].y) {
        for (s32 i = this->first - 1; i >= 0; i--) {
            if (!(lo < this->items[i].y)) {
                this->first = i + 1;
                break;
            }
            this->ShowItem(i);
            if (i == 0) {
                this->first = 0;
            }
        }
    } else if (this->items[this->first].y <= lo) {
        for (s32 i = this->first; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y <= lo)) {
                this->first = i;
                break;
            }
            this->HideItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->first = i;
            }
        }
    }
    if (hi <= this->items[this->last].y) {
        for (s32 i = this->last; i >= 0; i--) {
            if (!(hi <= this->items[i].y)) {
                this->last = i;
                break;
            }
            this->HideItem(i);
            if (i == 0) {
                this->last = 0;
            }
        }
    } else if (this->items[this->last].y < hi) {
        for (s32 i = this->last + 1; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y < hi)) {
                this->last = i - 1;
                break;
            }
            this->ShowItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->last = i;
            }
        }
    }
}

void ScrollHost_E10F8::Update() {
    if (this->scroll == 0) {
        return;
    }
    if (this->f324 < this->f338) {
        func_00093450(this->scroll, this->f338);
        func_00093514(this->scroll, this->f324);
        ((s32 (*)(int, float))func_000935D8)((int)this->scroll, this->f340);
        paf::PhWidget *sc = this->scroll;
        sc->unk1FE = 1;
        sc->unk1FF = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = this->scroll;
        sc->unk1FE = 0;
        sc->unk1FF = 0;
        sc->UpdateCameras();
    }
}

#undef PHL_GR
#undef PHL_GW
extern const u32 k_one_E1188[1] = {0x3F800000};
void Info_E1188::Method(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < (*(const float*)k_one_E1188)) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00086FB8((char *)self);
    func_000E0E78(self);
}

extern const u32 k_one_873CC[1] = {0x3F800000};
struct V873CC { float x, y, z, w; };
extern "C" void func_000873CC(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)k_one_873CC);
    V873CC v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V873CC *))func_0008A8A8)(a0, a3[1], &v);
}

extern const u32 k_one_87408[1] = {0x3F800000};
struct V87408 { float x, y, z, w; };
extern "C" void func_00087408(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)k_one_87408);
    V87408 v = {one, one, one, one - w};
    ((void(*)(void *,s32,V87408 *))func_0008A8A8)(a0, a3[1], &v);
}

struct V4_E1458 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
#if FW_VERSION == 150
#define V_E1458_0 ((V4_E1458 *)D_001271D0)
#define V_E1458_1 ((V4_E1458 *)D_001271F0)
#elif FW_VERSION == 151
#define V_E1458_0 ((V4_E1458 *)D_00125350)
#define V_E1458_1 ((V4_E1458 *)D_00125370)
#else
#define V_E1458_0 ((V4_E1458 *)D_00127C90)
#define V_E1458_1 ((V4_E1458 *)D_00127CB0)
#endif
void func_000E1458(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V_E1458_0[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_0[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 D_0011BFF8_pad[2] = {0, 0};

void func_000E14F0(void) {
    func_000E1458(1, 0xFFFF);
}

void func_000E1510(struct Unk_func_000E1510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct Vec_87510 {
    void *data;
    s32 count;
    s32 capacity;
    void Clear();
};

void Vec_87510::Clear() {
    void *d = this->data;
    if (d != 0) {
        for (s32 i = this->count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}

void func_00087550(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

s32 func_000E1520(PafVec *v) {
    char *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                func_000E1730((PafPtrArray *)(d + i * 16));
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}

extern "C" void func_000E15D4(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}

extern "C" void func_000E1628(V_1628 *v, E_1628 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1930((V_1628 *)v, v->cap + 10);
    E_1628 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_000E16BC(s32 **arg0, s32 arg1, s32 *arg2) {
    s32 *p = (s32 *)sce_paf_private_malloc2(arg1 * 4);
    arg0[0] = p;
    arg0[2] = (s32 *)arg1;
    arg0[1] = (s32 *)arg1;
    if (arg1 > 0) {
        s32 *q = p;
        s32 n = arg1;
        do {
            n -= 1;
            if (q != 0) {
                *q = *arg2;
            }
            q += 1;
        } while (n != 0);
    }
}

extern "C" void func_000E1730(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

extern "C" void func_000E1770(V_1770 *v, E_1770 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000E1A18((V_1770 *)v, v->cap + 10);
    E_1770 *p = v->d + v->n;
    if (p) func_000E17F0(p, x);
    v->n = v->n + 1;
}

void PushArr::Fn_000E17F0(const PushArr *o) {
    typedef void *T;

    this->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    this->count = o->count;
    this->capacity = o->capacity;
    for (s32 i = 0; i < this->count; i++) {
        T *p = &((T *) this->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

void func_000E1880(struct Unk_func_000E1880_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_000E1730((PafPtrArray *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000E1A18((V_1770 *)arg0, temp_v0 - 0xA);
    }
}

void func_000E18EC(struct Unk_func_000E18EC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000E1930((V_1628 *)arg0, temp_v1 - 0xA);
    }
}

extern "C" void func_000E1930(V_1628 *a, int n) {
    typedef E_1628 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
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
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" void func_000E1A18(V_1770 *a, int n) {
    typedef E_1770 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            func_000E17F0(p, src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        func_000E1730((PafPtrArray *) &a->d[i]);
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

s32 func_000E1B08(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C4 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E1B34(void) {
    return D_001A47C4;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_001A47C4;
}

Class_0019A2B0::Class_0019A2B0(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    this->f330 = 1;
    this->f334 = 0;
    new (&this->sr) SRender_E1B4C();
    this->flags |= 0x590;
}

Class_0019A2B0::~Class_0019A2B0() {
    s32 *p = this->unk35C;
    for (s32 i = 9; i >= 0; i--) {
        func_000CE0A8(*p);
        p++;
    }
    func_000CE0A8(this->unk384);
    *(char **)&this->sr = (char *)&D_0016EE58;
}

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A170);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A240);

INCLUDE_ASM("nonmatchings/paf_086E80", func_00087DA4);

int paf::PhIPAddr::SetValue(unsigned char *s) {
    s32 *slot = (s32 *) ((u8 *) this + 0x338);
    s32 *last = (s32 *) ((u8 *) this + 0x344);
    u8 c = *s;
    int n;
    int d;

    for (;;) {
        n = 0;
        while (sce_paf_private_look_ctype_table(c) & 4) {
            d = c - 0x30;
            n = n * 10 + d;
            s++;
            c = *s;
        }
        if (c != '.') {
            break;
        }
        if (!(slot < last)) {
            return 0;
        }
        *slot = n;
        s++;
        slot++;
        c = *s;
    }
    *slot = n;
    if (c == 0 || (sce_paf_private_look_ctype_table(c) & 8)) {
        n = (((u8 *) slot - (u8 *) this) - 0x338 >> 2) + 1;
        if (n != 4) {
            return 0;
        }
        func_000E2878(this);
        return 4;
    }
    return 0;
}

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00088810(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

int Info_88710::Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    paf::PhWidget **p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = children390;
        i = 3;
        do {
            r |= (*p)->SetTexture(*tex, 3);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = children390;
        i = 3;
        do {
            r |= (*p)->SetTexture(*tex, 2);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 8:
        return child388->SetTexture(*tex, 0);
    default:
        return paf::PhWidget::SetTexture(*tex, id);
    }
}

void func_00088810(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->octets[i] = arg0->spins[i]->value;
    }
}

void func_000E2878(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->spins[i]->SetSelected(arg0->octets[i]);
    }
}

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A26C);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A270);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A288);

INCLUDE_RODATA("nonmatchings/paf_086E80", D_0019A28C);

#if FW_VERSION == 151
extern V4_890E8 D_001253C0;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_001253C0;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION == 150
extern V4_890E8 D_00127240;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127240;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION == 152
extern V4_890E8 D_00127D00;
s32 Info_8887C::Method(s32 dir) {
    Obj_8887C *self = (Obj_8887C *)((s32)this);
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127D00;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#endif

s32 func_000E2B10(struct Unk_func_000E2B10_0 *arg0) {
    return arg0->unk330 == 0;
}

#if FW_VERSION == 151
extern V4_890E8 D_00125390;
extern V4_890E8 D_001253B0;
extern V4_890E8 D_001253C0;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00125390);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_001253C0;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_001253B0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION == 150
extern V4_890E8 D_00127210;
extern V4_890E8 D_00127230;
extern V4_890E8 D_00127240;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127210);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127240;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127230);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION == 152
extern V4_890E8 D_00127CD0;
extern V4_890E8 D_00127CF0;
extern V4_890E8 D_00127D00;
s32 Info_E2B1C::Method(s32 mode) {
    Obj_E2B1C *self = (Obj_E2B1C *)((s32)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        func_000E2878((paf::PhIPAddr *)self);
    case 2:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127CD0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return -1;
        func_00088810((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_00127D00;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_00127CF0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

void func_000E2D44(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else if (func_000E2B1C((s32) arg2, 0) != -1) {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80006, arg1);
        arg2->DoCallBack(0x80003, arg1);
    }
}

void func_000E2DD0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
}

void func_000E2DFC(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80007, arg1);
}

void Info_88CB4::Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_000E2B10((Unk_func_000E2B10_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    w2->unk1FE = 1;
    w2->unk1FF = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}

extern "C" void func_00088DAC(void *a0, paf::PhEvent *ev, Obj_88DAC *obj) {
    if (((s32 (*)(void *))func_000E2B10)(obj) == 0) {
        W_88DAC *w = obj->w388;
        w->b1FE = 0;
        w->b1FF = 0;
        ((paf::PhWidget *)w)->UpdateCameras();
        vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
        W_88DAC *w2 = obj->w388;
        ((void (*)(W_88DAC *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, 100.0f, 0, v, v.w);
        ((paf::PhHandler *)obj)->DoCallBack(0x20002, ev);
    }
}

void func_000E2ED8(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20003, arg1);
}

void func_000E2F04(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20004, arg1);
}

void func_000E2F30(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20005, arg1);
}

void func_000E2F5C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20006, arg1);
}

void func_000E2F88(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_0008887C((s32) arg2, 0) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

void func_000E2FFC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_0008887C((s32) arg2, 1) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

void func_000E3070(s32 arg0, struct PafEventRaw *arg1, s32 arg2) {
    if (((u32) arg1->flags8 >> 8) & 0x80) {

    } else if (func_000E2B1C(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_000E30F8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_000E2B1C(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_000E3164(s32 arg0, s32 arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION == 150
extern "C" { extern V4_890E8 D_00127220, D_00127250; }
#define V890E8_0 (*(V4_E1458 *)&D_00127210)
#define V890E8_1 (*(V4_E1458 *)&D_00127220)
#define V890E8_2 (*(V4_E1458 *)&D_00127230)
#define V890E8_3 (*(V4_E1458 *)&D_00127240)
#define V890E8_4 (*(V4_E1458 *)&D_00127250)
#elif FW_VERSION == 151
extern "C" { extern V4_890E8 D_001253A0, D_001253D0; }
#define V890E8_0 (*(V4_E1458 *)&D_00125390)
#define V890E8_1 (*(V4_E1458 *)&D_001253A0)
#define V890E8_2 (*(V4_E1458 *)&D_001253B0)
#define V890E8_3 (*(V4_E1458 *)&D_001253C0)
#define V890E8_4 (*(V4_E1458 *)&D_001253D0)
#else
extern "C" { extern V4_890E8 D_00127CE0, D_00127D10; }
#define V890E8_0 (*(V4_E1458 *)&D_00127CD0)
#define V890E8_1 (*(V4_E1458 *)&D_00127CE0)
#define V890E8_2 (*(V4_E1458 *)&D_00127CF0)
#define V890E8_3 (*(V4_E1458 *)&D_00127D00)
#define V890E8_4 (*(V4_E1458 *)&D_00127D10)
#endif
void func_000890E8(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V890E8_0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        V890E8_1.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        V890E8_2.set(81.12000275f, 20.28000069f, 0.0f, 0.0f);
        V890E8_3.set(-11.0f, 6.0f, 0.0f, 1.0f);
        V890E8_4.set(D_0019A2A0, 0.0f, 0.0f, 1.0f);
    }
}

void func_00089198(void) {
    func_000890E8(1, 0xFFFF);
}

s32 func_000E3190(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C8 != arg1) {
        var_v0 = func_000EFBA8(arg0, arg1);
    }
    return var_v0;
}

s32 func_000E31BC(void) {
    return D_001A47C8;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_001A47C8;
}

void func_000891FC(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}

void func_0008923C(char *p) {
    char buf[16];
    func_000EFBEC(p);
    *(void **)p = ((char*)&D_0019A3B8);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0008A1C8)(p + 0x678, buf);
}
