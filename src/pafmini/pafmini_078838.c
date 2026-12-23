/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PhListGrpWrap_78838 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x6B8))
#define PHL_GW (*(PhListGrpWrap_78838 *) (self + 0x6B8))

extern "C" s32 func_00078838_v100(s32 self_, s32 arg1, s32 id) {
    char *self = (char *) self_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
            return ret;
        }
    }
    if (idx == 3) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, s32, s32)) scePaf_DB230BE1)(self, arg1, id);
}

#undef PHL_GR
#undef PHL_GW

#if FW_VERSION == 100
struct Vec4_SS {
    u32 x, y, z, w;
};

struct Item_SS {
    void **vtbl;
    s32 v64(s32 a) {
        return ((s32 (*)(Item_SS *, s32))vtbl[0x64 / 4])(this, a);
    }
};

template<typename T>
struct Vec_SS {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

struct PhList_SS {
    u8 pad0[0x1EC];
    s32 f1EC;
    u8 pad1F0[0x14C];
    s32 f33C;
    u8 pad340[0x30];
    Vec4_SS color370;
    Vec4_SS color380;
    u8 pad390[0x328];
    Vec_SS<Vec_SS<Item_SS *> > rows;
};

int paf::PhList::SetShowState(int a1, int a2) {
    PhList_SS *self = (PhList_SS *)this;
    s32 ret = 0;
    s32 col = a1 & 0xFFFF;
    u32 row = ((u32)a1 >> 16) % (u32)(self->f33C + 1);
    Vec4_SS color;
    if (a2 == 1) {
        color = self->color370;
    } else if (a2 == 2) {
        color = self->color380;
    }
    if (col >= 200) {
        s32 idx = col - 200;
        if ((s32)row < (s32)self->rows.size() && idx < (s32)self->rows[row].size()) {
            func_000767EC(self->rows[row][idx], 0, (s32)&color);
            return self->rows[row][idx]->v64(a2);
        }
    } else if (col >= 100) {
        s32 idx = col - 100;
        if ((s32)row < (s32)self->rows.size() && idx < (s32)self->rows[row].size()) {
            for (u32 i = 0; i < self->rows.size(); i++) {
                func_000767EC(self->rows[i][idx], 0, (s32)&color);
                ret |= self->rows[i][idx]->v64(a2);
            }
            return ret;
        }
    }
    if (col == 3) {
        for (u32 i = 0; i < self->rows.size(); i++) {
            for (u32 j = 0; j < self->rows[i].size(); j++) {
                func_000767EC(self->rows[i][j], 0, (s32)&color);
                ret |= self->rows[i][j]->v64(a2);
            }
        }
        return ret;
    }
    self->f1EC = a2;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList12SetShowStateEii);
#endif

int paf::PhList::GetShowState(int v) {
    int idx = v & 0xFFFF;
    int grp = ((u32) v >> 16) % (u32) (*(s32 *) ((u8 *) this + 0x33C) + 1);

    if (idx >= 200 && grp < *(s32 *) ((u8 *) this + 0x6BC)) {
        PhListGroup &g = (*(PafArray<PhListGroup> *) ((u8 *) this + 0x6B8))[grp];
        idx -= 200;
        if (idx < g.items.count) {
            return *(s32 *) (g.items[idx] + 0x1EC);
        }
    }
    return *(s32 *) ((u8 *) this + 0x1EC);
}

#if FW_VERSION == 100
struct ChildIt_78D54 {
    paf::PhWidget **p;
    ChildIt_78D54() {}
    ChildIt_78D54(paf::PhWidget **x) : p(x) {}
    paf::PhWidget *operator*() const { return *p; }
    ChildIt_78D54 operator++(int) {
        ChildIt_78D54 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const ChildIt_78D54 &o) const { return p != o.p; }
} __attribute__((aligned(16)));

struct ChildVec_78D54 {
    paf::PhWidget **data;
    s32 count;
    ChildIt_78D54 begin() { return ChildIt_78D54(data); }
    ChildIt_78D54 end() { return ChildIt_78D54(data + count); }
};

struct Widget_78D54 {
    void **vtbl;
    u8 pad4[0x1FA];
    bool f1FE;
    bool f1FF;
    s32 IsInherit(const char *t) { return ((s32 (*)(Widget_78D54 *, const char *))vtbl[0])(this, t); }
    void SetScale(const vec4 &v) { ((void (*)(Widget_78D54 *, const vec4 &))vtbl[0x50 / 4])(this, v); }
    void SetAlpha(s32 a, float f) { ((void (*)(Widget_78D54 *, s32, float))vtbl[0x54 / 4])(this, a, f); }
    s32 SetShowState(s32 a) { return ((s32 (*)(Widget_78D54 *, s32))vtbl[0x64 / 4])(this, a); }
    void SetStyleI(s32 a, s32 b) { ((void (*)(Widget_78D54 *, s32, s32))vtbl[0x6C / 4])(this, a, b); }
    void SetStyleF(s32 a, float b) { ((void (*)(Widget_78D54 *, s32, float))vtbl[0x70 / 4])(this, a, b); }
    void SetStyleV(s32 a, const vec4 &b) { ((void (*)(Widget_78D54 *, s32, const vec4 &))vtbl[0x74 / 4])(this, a, b); }
    void Show() {
        f1FE = 1;
        f1FF = 1;
        ((paf::PhWidget *)this)->UpdateCameras();
    }
    void Hide() {
        f1FE = 0;
        f1FF = 0;
        ((paf::PhWidget *)this)->UpdateCameras();
    }
};

struct PhLabelText_78D54 : public Widget_78D54 {
    u8 pad200[0x130];
    inline PhLabelText_78D54(void *parent, void *appear) {
        new (this) paf::PhLabelText((paf::PhWidget *)parent, (paf::PhAppear *)appear);
    }
};

struct RowVec_78D54 {
    Widget_78D54 **data;
    s32 count;
    s32 cap;
    s32 unk;
    Widget_78D54 *&operator[](s32 i) { return data[i]; }
};

struct RowsVec_78D54 {
    RowVec_78D54 *data;
    s32 count;
    s32 cap;
    s32 unk;
    RowVec_78D54 &operator[](s32 i) { return data[i]; }
};

struct PhList_78D54 {
    u8 pad0[0x1D8];
    ChildVec_78D54 children;
    u8 pad1E0[0x28];
    float f208;
    u8 pad20C[0x124];
    bool inited;
    u8 pad331[7];
    s32 totalRows;
    s32 visRows;
    s32 maxVis;
    s32 f344;
    s32 f348;
    s32 firstRow;
    s32 cols;
    float scrollPos;
    u8 pad358[8];
    s32 f360;
    u8 pad364[0x1C];
    vec4 color380;
    u8 pad390[0x320];
    paf::PhWidget *parent6B0;
    Widget_78D54 *scroll;
    RowsVec_78D54 rows;
    s32 SetGrid(s32 totalRows, s32 visRows, s32 firstRow, s32 cols);
};

struct Vec_79FE0;
extern "C" {
void func_0007611C(void *, s32);
void func_00079FE0(Vec_79FE0 *, s32);
void func_0007EFAC(void *, float);
void func_0007F070(void *, float);
struct PhListLayout_79EC8;
void func_00079EC8(PhListLayout_79EC8 *);
}

s32 PhList_78D54::SetGrid(s32 totalRows, s32 visRows, s32 firstRow, s32 cols) {
    if (this->inited != 0) {
        return -1;
    }
    if (visRows == 0) {
        visRows = totalRows;
    }
    s32 maxVis = visRows;
    if (totalRows < visRows) {
        maxVis = totalRows;
    }
    if (totalRows < 0 || visRows < 0 || firstRow < 0 || (totalRows - maxVis) < firstRow || cols < 1) {
        return -1;
    }
    this->f344 = 0x7FFFFFFF;
    this->totalRows = totalRows;
    this->visRows = visRows;
    this->maxVis = maxVis;
    this->f348 = 0;
    this->firstRow = firstRow;
    this->cols = cols;
    this->inited = true;
    this->scrollPos = (float)firstRow;

    for (ChildIt_78D54 it = this->children.begin(); it != this->children.end(); it++) {
        Widget_78D54 *w = (Widget_78D54 *)(*it);
        if (w->IsInherit((const char *)paf::PhScroll::WidgetType())) {
            this->scroll = (Widget_78D54 *)(*it);
            func_0007EFAC(this->scroll, (float)(totalRows - 1));
            func_0007F070(this->scroll, (float)(maxVis - 1));
            ((void (*)(void *, float))func_0007F134)(this->scroll, (float)firstRow);
            if (visRows < totalRows) {
                this->scroll->Show();
            } else {
                this->scroll->Hide();
            }
            break;
        }
    }

    s32 nRows = visRows + 1;
    func_00079FE0((Vec_79FE0 *)&this->rows, nRows);
    for (s32 r = 0; r < nRows; r++) {
        func_0007611C(&this->rows[r], cols);
        for (s32 c = 0; c < cols; c++) {
            this->rows[r][c] = new PhLabelText_78D54(this->parent6B0, 0);
            this->rows[r][c]->SetStyleI(0xE, (this->f360 & ~0xF0) | 0x30);
            this->rows[r][c]->SetStyleI(0xF, 0x70);
            this->rows[r][c]->SetStyleF(0x1B, 7.605f);
            this->rows[r][c]->SetStyleV(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            this->rows[r][c]->SetStyleV(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            func_000767EC(this->rows[r][c], 0, (s32)&this->color380);
            {
                Widget_78D54 *w = this->rows[r][c];
                w->SetScale(vec4(1.0f, 1.0f, 1.0f, 1.0f));
                ((paf::PhHandler *)w)->KillTimerCB(0x1000002);
            }
            {
                Widget_78D54 *w = this->rows[r][c];
                w->SetAlpha(1, this->f208);
                ((paf::PhHandler *)w)->KillTimerCB(0x1000003);
            }
            this->rows[r][c]->SetShowState(2);
            this->rows[r][c]->Hide();
        }
    }
    func_00060BA0((PhListLayout_60BA0 *)this);
    func_00060D24((PhList_60D24 *)this);
    func_00079EC8((PhListLayout_79EC8 *)this);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00078D54);
#endif

struct Lst_5F498 { s32 Method(s32 idx); };
s32 Lst_5F498::Method(s32 idx) {
    if (*(u8 *) (((char *)this) + 0x330) == 0) return -1;
    if (idx < 0) return -1;
    if (idx >= *(s32 *) (((char *)this) + 0x338)) return -1;
    if (idx >= *(s32 *) (((char *)this) + 0x344) && *(s32 *) (((char *)this) + 0x348) >= idx) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ((paf::PhHandler *) ((char *)this))->DoCallBack(0x80001, &ev);
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);


struct PhListVtbl_792BC {
    void *pad[0xD0 / 4];
    void (*vD0)(void *, s32, s32);
};

struct PhListLayout_792BC {
    PhListVtbl_792BC *vptr;
    u8 pad4[0x330 - 0x4];
    u8 unk330;
    u8 pad331[7];
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x6B4 - 0x34C];
    paf::PhWidget *scroll;
};

int paf::PhList::PushBackItem(int count) {
    PhListLayout_792BC *self = (PhListLayout_792BC *)this;
    s32 oldNum = self->itemNum;
    s32 idx = self->unk348;
    if (self->unk330 == 0) {
        return -1;
    }
    if (count <= 0) {
        return -1;
    }
    self->itemNum = oldNum + count;
    if (self->scroll != 0) {
        func_0007EFAC(self->scroll, (float)(self->itemNum - 1));
        if (self->maxShow < self->itemNum) {
            paf::PhWidget *sc = self->scroll;
            *(u8 *)((char *)sc + 0x1FE) = 1;
            *(u8 *)((char *)sc + 0x1FF) = 1;
            sc->UpdateCameras();
        }
    }
    if (self->maxShow != self->showNum) {
        if (self->itemNum < self->maxShow) {
            self->showNum = self->itemNum;
            idx = self->itemNum - 1;
        } else {
            self->showNum = self->maxShow;
        }
        if (self->scroll != 0) {
            func_0007F070(self->scroll, (float)(self->showNum - 1));
        }
        func_00060BA0((PhListLayout_60BA0 *)this);
    }
    func_00079EC8((PhListLayout_79EC8 *)this);
    self->vptr->vD0(this, oldNum, idx);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_0006129C(s32 *);
extern "C" void func_000612F0(void *);

struct PhListRow_793D4 {
    paf::PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    paf::PhWidget *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_793D4 {
    PhListRow_793D4 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_793D4 &operator[](u32 i) { return data[i]; }
};

struct PhListVtbl_793D4 {
    void *pad[0xC8 / 4];
    int (*vC8)(void *, int, int, int, int);
};

struct PhListLayout_793D4 {
    PhListVtbl_793D4 *vptr;
    u8 pad4[0x330 - 0x4];
    u8 unk330;
    u8 pad331[0x33C - 0x331];
    s32 unk33C;
    u8 pad340[0x34C - 0x340];
    s32 unk34C;
    s32 unk350;
    u8 pad354[0x6B0 - 0x354];
    void *unk6B0;
    void *unk6B4;
    PhListVec_793D4 rows;
};

int paf::PhList::SetItemNum(int num) {
    PhListLayout_793D4 *self = (PhListLayout_793D4 *)this;
    if (self->unk330 == 0) {
        return -1;
    }
    if (num <= 0) {
        return -1;
    }
    PhListVec_793D4 *rows = &self->rows;
    for (u32 i = 0; i < rows->count; i++) {
        for (u32 j = 0; j < self->rows[i].count; j++) {
            self->rows[i][j]->DestroyWidget();
        }
        func_0006129C((s32 *)&self->rows[i]);
    }
    func_000612F0(rows);
    func_00069C78((int)self->unk6B0);
    self->unk330 = 0;
    return self->vptr->vC8(this, num, self->unk33C, self->unk34C, self->unk350);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION == 100
struct PhListLayout_794FC {
    void *vptr;
    u8 pad4[0x330 - 0x4];
    u8 unk330;
    u8 pad331[7];
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    s32 unk344;
    s32 unk348;
    s32 topIdx;
    s32 unk350;
    float scrollPos;
    u8 pad358[0x6B4 - 0x358];
    void *scroll;
    s32 GetItem(s32 idx);
};

s32 PhListLayout_794FC::GetItem(s32 idx) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || this->itemNum - this->showNum < idx) {
        return -1;
    }
    this->topIdx = idx;
    ((paf::PhHandler *)this)->KillTimerCB(0x100000A);
    this->scrollPos = (float)idx;
    func_00060BA0((PhListLayout_60BA0 *)this);
    func_00079EC8((PhListLayout_79EC8 *)this);
    if (this->scroll != 0) {
        func_0007F134((u8 *)this->scroll, this->scrollPos);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_000794FC);
#endif

#if FW_VERSION == 100
extern "C" void func_000610A4(char *, float *);
extern "C" void func_000679A4(void *, float, float, int);

struct PhListLayout_600A4 {
    void *vptr;
    u8 pad4[0x330 - 0x4];
    u8 unk330;
    u8 pad331[7];
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    s32 unk344;
    s32 unk348;
    s32 topIdx;
    s32 unk350;
    float scrollPos;
    float animStart;
    float animEnd;
    u8 pad360[0x6B4 - 0x360];
    void *scroll;
    s32 GetItem(s32 idx);
};

s32 PhListLayout_600A4::GetItem(s32 idx) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || this->itemNum - this->showNum < idx) {
        return -1;
    }
    this->topIdx = idx;
    this->animStart = this->scrollPos;
    this->animEnd = (float)idx;
    ((void (*)(void *, int, int, void *, int, float, float))scePaf_DDA68BE8)(this, 0x100000A, 0, (void *)func_000610A4, 0, 200.0f, 0.0f);
    func_00079EC8((PhListLayout_79EC8 *)this);
    if (this->scroll != 0) {
        func_000679A4(this->scroll, this->animEnd, 200.0f, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_000600A4);
#endif

void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk344;
    if (arg0->unk348 < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            arg0->unk0->unkCC(arg0, temp_a1);
        } while (arg0->unk348 >= var_s0);
    }
}

#if FW_VERSION == 100
struct PhListRow_796DC {
    paf::PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    paf::PhWidget *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_796DC {
    PhListRow_796DC *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_796DC &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_796DC {
    void *vptr;
    u8 pad4[0x334 - 0x4];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_796DC rows;
    void Swap1(s32 from, s32 to);
};

void PhListLayout_796DC::Swap1(s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= this->itemNum) {
            continue;
        }
        s32 row = i % (this->maxShow + 1);
        float y = -this->rowH * (float)i;
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < this->rows[row].count; j++) {
            paf::PhWidget *w = this->rows[row][j];
            vec4 pos;
            pos.x = 0.0f;
            pos.y = y;
            pos.z = 0.0f;
            pos.w = 1.0f;
            w->SetPos_ontimer(pos, 0);
            w->KillTimerCB(0x1000001);
            paf::PhWidget *w2 = this->rows[row][j];
            *(u8 *)((char *)w2 + 0x1FE) = 1;
            *(u8 *)((char *)w2 + 0x1FF) = 1;
            w2->UpdateCameras();
        }
        ev.unkC = i;
        ((paf::PhHandler *)this)->DoCallBack(0x80001, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_000796DC);
#endif

#if FW_VERSION == 100
extern u32 D_000D87F4;

struct PhLabelVtbl_798A0 {
    void *pad[0x74 / 4];
    void (*v74)(void *, int, const vec4 &);
    void *pad78[(0xB0 - 0x78) / 4];
    void (*vB0)(void *, void *, int);
};

struct PhLabel_798A0 {
    PhLabelVtbl_798A0 *vptr;
};

struct PhListRow_798A0 {
    PhLabel_798A0 **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhLabel_798A0 *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_798A0 {
    PhListRow_798A0 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_798A0 &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_798A0 {
    void *vptr;
    u8 pad4[0x334 - 0x4];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_798A0 rows;
    void Swap2(s32 from, s32 to);
};

struct WStr_798A0 {
    void *vptr;
    u32 f4;
    u32 pad[6];
    WStr_798A0(void *s) {
        vptr = &D_000E6034;
        f4 = 0;
        func_000340C4((int)this, (int)s);
    }
    ~WStr_798A0() {
        ((void (*)(void *))func_0000A8F8)(this);
    }
};

void PhListLayout_798A0::Swap2(s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= this->itemNum) {
            continue;
        }
        s32 row = i % (this->maxShow + 1);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < this->rows[row].count; j++) {
            PhLabel_798A0 *w = this->rows[row][j];
            *(u8 *)((char *)w + 0x1FE) = 0;
            *(u8 *)((char *)w + 0x1FF) = 0;
            ((paf::PhWidget *)w)->UpdateCameras();
            vec4 col;
            col.x = 0.0f;
            col.y = 0.0f;
            col.z = 0.0f;
            col.w = 1.0f;
            PhLabel_798A0 *w2 = this->rows[row][j];
            w2->vptr->v74(w2, 0x12, col);
            PhLabel_798A0 *w3 = this->rows[row][j];
            {
                WStr_798A0 empty(&D_000D87F4);
                w3->vptr->vB0(w3, &empty, 0);
            }
            ((paf::PhLabelText *)this->rows[row][j])->ReleaseSurface();
        }
        ev.unkC = i;
        ((paf::PhHandler *)this)->DoCallBack(0x80002, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_000798A0);
#endif

#if FW_VERSION == 100
struct PhItemVtbl_607D4 {
    void *pad[0x70 / 4];
    void (*v70)(void *, int, float);
};

struct PhItem_607D4 {
    PhItemVtbl_607D4 *vptr;
};

struct PhListRow_607D4 {
    PhItem_607D4 **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhItem_607D4 *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_607D4 {
    PhListRow_607D4 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_607D4 &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_607D4 {
    void *vptr;
    u8 pad4[0x338 - 0x4];
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_607D4 rows;
    void SetPos(s32 idx, float f);
};

void PhListLayout_607D4::SetPos(s32 idx, float f) {
    if (idx < 0 || idx >= this->itemNum) {
        return;
    }
    s32 row = idx % (this->maxShow + 1);
    for (u32 j = 0; j < this->rows[row].count; j++) {
        PhItem_607D4 *it = this->rows[row][j];
        it->vptr->v70(it, 0x14, f);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_000607D4);
#endif

#if FW_VERSION == 100
struct PhListLayout_60BA0 {
    void *vptr;
    u8 pad4[0x334 - 0x4];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    u8 pad344[0x354 - 0x344];
    float scrollPos;
    u8 pad358[0x360 - 0x358];
    u32 flags;
    u8 pad364[0x6B0 - 0x364];
    paf::PhWidget *unk6B0;
};

extern "C" void func_00060BA0(PhListLayout_60BA0 *list) {
    u32 flags = list->flags;
    float y;
    if (flags & 0x20) {
        y = list->rowH * (list->scrollPos + (float)list->maxShow - 1.0f);
    } else if (flags & 0x10) {
        y = list->rowH * list->scrollPos;
    } else {
        y = list->rowH * (list->scrollPos + (float)(list->maxShow - 1) * 0.5f);
    }
    paf::PhWidget *w = list->unk6B0;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, 0);
    w->KillTimerCB(0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00060BA0);
#endif

#if FW_VERSION == 100
struct Prim_60D24 {
    u8 pad[0xC0];
    void SetStyle(s32 id, const vec4 &v) {
        ((paf::PhSPrim *)(this))->SetStyle(id, v);
    }
};

struct PhList_60D24 {
    u8 pad0[0x334];
    float f334;
    u8 pad338[4];
    s32 f33C;
    u8 pad340[0x20];
    u32 f360;
    u8 pad364[0x4C];
    Prim_60D24 prim[4];
    u8 pad6B0[4];
    s32 f6B4;
};

extern "C" void func_00060D24(PhList_60D24 *list) {
    if (list->f6B4 != 0) {
        return;
    }
    u32 flags = list->f360;
    float x;
    if (flags & 1) {
        x = 6.0f;
    } else if (flags & 2) {
        x = -6.0f;
    } else {
        x = 0.0f;
    }
    float h = list->f334 * (float)(list->f33C - 1);
    float top, bot;
    if (flags & 0x20) {
        top = h + 12.0f;
        bot = -12.0f;
    } else if (flags & 0x10) {
        top = 12.0f;
        bot = -12.0f - h;
    } else {
        top = h * 0.5f + 12.0f;
        bot = -top;
    }
    {
        vec4 v0 = vec4(x, top, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f);
        list->prim[0].SetStyle(0x10, v0);
    }
    {
        vec4 v1 = vec4(x, top, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f);
        list->prim[1].SetStyle(0x10, v1);
    }
    {
        vec4 v2 = vec4(x, bot, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f);
        list->prim[2].SetStyle(0x10, v2);
    }
    {
        vec4 v3 = vec4(x, bot, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f);
        list->prim[3].SetStyle(0x10, v3);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00060D24);
#endif

#if FW_VERSION == 100
struct PhListLayout_79EC8 {
    void *vptr;
    u8 pad4[0x338 - 0x4];
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    s32 unk344;
    s32 unk348;
    s32 topIdx;
    u8 pad350[0x3B0 - 0x350];
    u8 arrow0[0xC0];
    u8 arrow1[0xC0];
    u8 arrow2[0xC0];
    u8 arrow3[0xC0];
    u8 pad6B0[4];
    void *scroll;
};

extern "C" void func_00079EC8(PhListLayout_79EC8 *list) {
    if (list->scroll != 0) {
        return;
    }
    if (list->topIdx > 0) {
        func_000551B8((int)list->arrow0, 0xD, 1);
        func_000551B8((int)list->arrow1, 0xD, 1);
    } else {
        func_000551B8((int)list->arrow0, 0xD, 0);
        func_000551B8((int)list->arrow1, 0xD, 0);
    }
    if (list->topIdx < list->itemNum - list->maxShow) {
        func_000551B8((int)list->arrow2, 0xD, 1);
        func_000551B8((int)list->arrow3, 0xD, 1);
    } else {
        func_000551B8((int)list->arrow2, 0xD, 0);
        func_000551B8((int)list->arrow3, 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00079EC8);
#endif

extern const float D_000D8884;

struct Lst_610A4 { void Method(float *p); };
void Lst_610A4::Method(float *p) {
    float t = p[4];
    float v;
    if (t < D_000D8884) {
        float a = *(float *)(((char *)this) + 0x358);
        v = (*(float *)(((char *)this) + 0x35C) - a) * t + a;
    } else {
        v = *(float *)(((char *)this) + 0x35C);
    }
    *(float *)(((char *)this) + 0x354) = v;
    func_00060BA0((PhListLayout_60BA0 *)((char *)this));
}

#if FW_VERSION == 100
struct Elem_79FE0 {
    s32 f[4];
    Elem_79FE0() {
        s32 tmp[4];
        ((void (*)(void *, void *)) func_0007610C)(this, tmp);
    }
    Elem_79FE0(const Elem_79FE0 &o) {
        func_0005AC54(this, (void *) &o);
    }
    ~Elem_79FE0() {
        func_0005AB94(this);
    }
};

struct Vec_79FE0 {
    Elem_79FE0 *data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};

void Vec_79FE0::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->data[this->size - 1].~Elem_79FE0();
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_0005AE7C((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_0005AE7C((s32) this, cap);
        }
        Elem_79FE0 val;
        for (s32 i = this->size; i < new_size; i++) {
            Elem_79FE0 *p = &this->data[i];
            if (p != 0) new (p) Elem_79FE0(val);
        }
        this->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00079FE0);
#endif

extern "C" void func_0006129C(s32 *arg0) {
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
#endif
