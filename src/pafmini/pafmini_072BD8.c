/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: twin of paf_086E80.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAFMINI_OWN_D_000D1930
#define PAFMINI_OWN_D_000E6034
#define PAFMINI_OWN_func_0007136C
#define PAFMINI_OWN_func_00072EFC
#define PAFMINI_OWN_func_000767EC
#define PAFMINI_OWN_func_00070AB4
#define PAFMINI_OWN_func_0005A974
#define PAFMINI_OWN_func_0005A984
#define PAFMINI_OWN_func_0005AB94
#define PAFMINI_OWN_func_0005ACE4
#define PAFMINI_OWN_func_0005AD50
#define PAFMINI_OWN_func_0005AD94
#define PAFMINI_OWN_func_0005AE7C
#define PAFMINI_OWN_sce_paf_private_free2
#include "pafmini_decls.h"

/* as in paf_decls.h */
struct Unk_func_000E1510_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E1880_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000E18EC_0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
};

struct PafCameraSub {
    u8 pad0[0x344];
    s32 unk344;
};

struct PafCameraObj {
    void *vtable;
    u8 pad4[0x32C];
    float f330;
    float f334;
    float f338;
    u8 pad33C[0x18];
    s32 unk354;
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x30];
    struct PafCameraSub *unk390;
    u8 pad394[0x34];
    void **unk3C8;
};

struct PafPtrArray { void *data; int count; };
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
extern "C" s32 func_0007136C(struct PafCameraObj *arg0, s32 arg1, s32 arg2);
extern "C" void func_00072EFC(char *);
extern "C" void func_000767EC(void *arg0, s32 idx, s32 a);
extern "C" float func_0007682C(struct PafWidgetLayout *arg0);
extern "C" void func_0005A974(struct Unk_func_000E1510_0 *arg0);
extern "C" s32 func_0005A984(s32);
extern "C" void func_0005AB94(struct PafPtrArray *);
extern "C" void func_0005ACE4(struct Unk_func_000E1880_0 *arg0);
extern "C" void func_0005AD50(struct Unk_func_000E18EC_0 *arg0);
extern "C" void func_0005AD94(struct V_1628 *, s32);
extern "C" void func_0005AE7C(struct V_1770 *, s32);
extern "C" void sce_paf_private_free2(void *);

extern "C" {
extern char D_000F2A48[];
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

extern "C" {
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000E6034;
}

typedef s32 (*PhXmVf_150)(void *, s32, s32);

extern "C" s32 func_000718A8(void *, s32, s32);

extern "C" s32 func_000718A8(void *, s32 year, s32 month);

struct Info_DDEDC { s32 Method(s32 dir); };

extern "C" void func_00070AB4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070AD4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070B54(s32, s32, s32, paf::PhHandler *h);

struct Alloc_DE558_1 { ~Alloc_DE558_1() {} };

struct Alloc_DE558_2 { ~Alloc_DE558_2() {} };

extern "C" s32 func_00059350(void *, float);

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

extern "C" void func_00057D80(char *t, s32 ***c);

struct V_1628;

struct E_1628;

extern "C" void func_0005AA38(s32 *);

extern "C" void func_0005AA8C(V_1628 *, E_1628 *);

extern "C" void func_0005A2DC(void *);

extern "C" void func_0005A55C(void *);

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

extern "C" void func_000679A4(void *, float, float, s32);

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
void func_0005AB20(s32 **, s32, s32 *);
void func_0005ABD4(V_1770 *, E_1770 *);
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
        ((void (*)(void *, u32, const void *, const void *))func_0005AB20)(this, n, &val, &a);
    }
    ~RowVec_E0308() {
        func_0005AB94(this);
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

extern s32 D_000D83B0[];

extern s32 D_000D83B8[];

extern bool D_000D83C0[];

extern s32 D_000D83C4[];

struct Info_E0308 : Obj_E0308 { void Method(s32 count); };

extern "C" void func_0005AC54(void *, void *);

struct Row_E0650 : PafPtrArray {
    s32 pad8, padC;
    Row_E0650(Row_E0650 &o) { func_0005AC54(this, &o); }
    ~Row_E0650() { func_0005AB94(this); }
    paf::PhWidget **begin() { return (paf::PhWidget **)data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};

struct Rows_E0650 : Unk_func_000E1880_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Row_E0650 &back() { return ((Row_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_0005ACE4(this); }
};

struct Item_E0650 { u32 idx; s32 b, c; };

struct Items_E0650 : Unk_func_000E18EC_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Item_E0650 &back() { return ((Item_E0650 *)unk0)[size() - 1]; }
    void pop_back() { func_0005AD50(this); }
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

extern "C" void func_00073310(void *, float *, void *, s32 *);

extern "C" void func_0007334C(void *, float *, void *, s32 *);

extern "C" void func_0007EFAC(void *, float);

extern "C" void func_0007F070(void *, float);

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

extern "C" void func_0005AA8C(V_1628 *v, E_1628 *x);

extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2);

struct E_1770 { int a[4]; };

struct V_1770 { E_1770 *d; int n; int cap; };

extern "C" void func_0005ABD4(V_1770 *v, E_1770 *x);

struct PushArr { s32 *data; s32 count; s32 capacity; 
    void Fn_000E17F0(const PushArr *o);
};

extern "C" {
extern M2C_UNK D_000D1930;
s32 func_00073CE8(void *);
}

extern "C" void func_00067C90(void *);

extern "C" void func_00075140(char *p);

extern "C" void func_00075180(char *p);

void func_00070AB4(s32 a, s32 b, Info_DDEDC *c);

void func_00070AD4(s32 a, s32 b, Info_DDEDC *c);

s32 func_00070C30(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_0010EF10;
}

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_072BD8", D_000D83C4);

Class_000D8450::Class_000D8450(paf::PhWidget *parent, paf::PhAppear *appear) : paf::PhWidget(parent, appear) {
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
    ((void (*)(void *, void *)) func_0005A974)(this->f360, &a1);
    Alloc_DE558_2 a2;
    ((void (*)(void *, void *)) func_00073494)(this->f370, &a2);
    this->flags |= 0x590;
}

Class_000D8450::~Class_000D8450() {
    func_0005A984((s32) ((u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) this + 0x360));
}

extern "C" s32 func_000718A8(void *, s32, s32);

extern "C" void func_00070AB4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070AD4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070B54(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_00057D80(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WAlloc_E019C { ~WAlloc_E019C() {} };
struct WStr_E019C {
    u16 *ptr;
    u32 len;
    WStr_E019C(const WAlloc_E019C & = WAlloc_E019C()) : ptr((u16 *)&D_000E6034), len(0) {}
    ~WStr_E019C() { ((void (*)(void *))func_0000A8F8)(this); }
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

extern const u16 D_000D83AC[];

extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_00067C90(void *);
extern "C" void func_00075140(char *p);

extern "C" void func_00067C90(void *);
extern "C" void func_00075180(char *p);

s32 Obj_DE7CC::OnEv(Ev_DE7CC *ev) {
    this->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (this->f340 > 0.0f) func_00059350(this, this->f340 - 12.0f);
            break;
        case 2:
            if (this->f340 < this->f338 - this->f324) func_00059350(this, this->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) this->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}

extern "C" void func_00057D80(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

struct W_850D8 : public paf::PhWidget {
};

template<typename T>
struct Vec_850D8 {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    T &operator[](u32 i) { return data[i]; }
    T &back() { return (data + count)[-1]; }
    u32 size() const { return count; }
};

struct Item_850D8 {
    u32 f0;
    u32 f4;
    float y;
};

struct Obj_850D8 : public paf::PhWidget {
    u8 pad_w[0x331 - sizeof(paf::PhWidget)];
    bool b331;
    bool b332;
    u8 pad333;
    float f334;
    float f338;
    u8 pad33C[0x34C - 0x33C];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_850D8<Item_850D8> items;
    Vec_850D8<Vec_850D8<W_850D8 *> > arr370;
    void Update();
};

struct V_1628;
struct E_1628;
extern "C" s32 func_00059600(Obj_850D8 *);
extern "C" void func_0005AA38(s32 *);
extern "C" float func_0007682C(struct PafWidgetLayout *);
extern "C" void func_0005AA8C(V_1628 *, E_1628 *);
extern "C" void func_0005A2DC(void *);
extern "C" void func_0005A55C(void *);

void Obj_850D8::Update() {
    if (this->b331 != 0 && func_00059600(this) != 0) {
        func_0005AA38((s32 *)&this->items);
        for (u32 i = 0; i < this->arr370.size(); i++) {
            float y = (this->items.size() != 0) ? (this->items.back().y + this->f334) : 0.0f;
            u32 max_lines = 1;
            float max_h = 0.0f;
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                W_850D8 *w = this->arr370[i][j];
                ((paf::PhWidget *)w)->SetPos_ontimer(vec4(0.0f, -y, 0.0f, 1.0f), 0);
                u32 lines = func_000767DC((struct PafWidgetLayout *)this->arr370[i][j]);
                if (max_lines < lines) {
                    max_lines = lines;
                }
                this->arr370[i][j]->vfunc70(0x14, 1.0f);
                float val;
                this->arr370[i][j]->vfunc90(0x20, val);
                float h = func_0007682C((struct PafWidgetLayout *)this->arr370[i][j]) + val * 128.0f / 72.0f;
                if (max_h < h) {
                    max_h = h;
                }
            }
            for (u32 k = 0; k < max_lines; k++) {
                Item_850D8 it;
                it.f0 = i;
                it.f4 = k;
                it.y = y + max_h * (float)k;
                func_0005AA8C((V_1628 *)&this->items, (E_1628 *)&it);
            }
        }
        this->b331 = 0;
        this->f338 = this->items.back().y;
        this->last = this->items.size() - 1;
        this->b332 = 0;
        this->first = 0;
        func_0005A2DC(this);
        func_0005A55C(this);
        paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
        this->DoCallBack(0x2000C, &ev);
    }
    this->paf::PhWidget::UpdateState();
}

s32 func_0007136C(struct PafCameraObj *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        arg0->unk354 = arg2;
        func_00072EFC((s32) arg0);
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
extern "C" void func_0005A55C(void *);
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
    func_0005976C(this, count);
    ((void (*)(void *)) func_00072EFC)(this);
    func_0005A55C(this);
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
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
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
    ((void (*)(void *))func_00072EFC)(this);
    func_0005A2DC(this);
    if (this->unk35C != 0) {
        ((void (*)(void *, float))func_0007F134)(this->unk35C, val);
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
        func_000679A4(this->bar35C, y, 200.0f, 0);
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
            if (ws != D_000D83AC && ((this->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}

extern "C" s32 func_000718A8(void *, s32, s32);

extern "C" void func_00070AB4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070AD4(s32 a, s32 b, Info_DDEDC *c);

extern "C" void func_00070B54(s32, s32, s32, paf::PhHandler *h);

extern "C" void func_00057D80(char *t, s32 ***c);

#undef PHL_GR
#undef PHL_GW

extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2);

extern "C" void func_00067C90(void *);
extern "C" void func_00075140(char *p);

extern "C" void func_00067C90(void *);
extern "C" void func_00075180(char *p);

extern V4_E14 D_0010FA90[2];
extern V4_E14 D_0010FAB0[2];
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
            row[j]->vfunc74(0x10, ((vec4 *)D_0010FA90)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_0010FAB0)[j]);
            row[j]->vfunc6C(0xE, D_000D83B0[j]);
            row[j]->vfunc6C(0xF, D_000D83B8[j]);
            row[j]->vfunc68(0x21, D_000D83C0[j]);
            row[j]->vfunc6C(0x24, D_000D83C4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_0005ABD4((V_1770 *)this->arr370, (E_1770 *)&row);
    }
}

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
    ((s32 (*)(s32)) func_00069C78)((s32)this->w358);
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
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00073310, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_000767EC(this->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

void Obj_86BC8::HideItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_0007334C, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_000767EC(this->vecs[row][i], id, (s32)&color);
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
        func_0007EFAC(this->scroll, this->f338);
        func_0007F070(this->scroll, this->f324);
        ((s32 (*)(int, float))func_0007F134)((int)this->scroll, this->f340);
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
void Info_E1188::Method(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < 1.0f) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00072EFC((char *)self);
    func_0005A2DC(self);
}

struct V873CC { float x, y, z, w; };
extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = 1.0f;
    V873CC v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V873CC *))func_000767EC)(a0, a3[1], &v);
}

struct V87408 { float x, y, z, w; };
extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = 1.0f;
    V87408 v = {one, one, one, one - w};
    ((void(*)(void *,s32,V87408 *))func_000767EC)(a0, a3[1], &v);
}

struct V4_E1458 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
#define V_E1458_0 ((V4_E1458 *)D_0010FA90)
#define V_E1458_1 ((V4_E1458 *)D_0010FAB0)
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V_E1458_0[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_0[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        V_E1458_1[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_000E1510_0 *arg0) {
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

void func_00073494(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

s32 func_0005A984(PafVec *v) {
    char *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                func_0005AB94((PafPtrArray *)(d + i * 16));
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

extern "C" void func_0005AA38(s32 *arg0) {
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

extern "C" void func_0005AA8C(V_1628 *v, E_1628 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AD94((V_1628 *)v, v->cap + 10);
    E_1628 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2) {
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

extern "C" void func_0005AB94(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

extern "C" void func_0005ABD4(V_1770 *v, E_1770 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AE7C((V_1770 *)v, v->cap + 10);
    E_1770 *p = v->d + v->n;
    if (p) func_0005AC54(p, x);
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

void func_0005ACE4(struct Unk_func_000E1880_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((PafPtrArray *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C((V_1770 *)arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_000E18EC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94((V_1628 *)arg0, temp_v1 - 0xA);
    }
}

extern "C" void func_0005AD94(V_1628 *a, int n) {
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

extern "C" void func_0005AE7C(V_1770 *a, int n) {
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
            func_0005AC54(p, src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        func_0005AB94((PafPtrArray *) &a->d[i]);
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
