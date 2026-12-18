/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct PhListGrpWrap_8C8F4 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x6B8))
#define PHL_GW (*(PhListGrpWrap_8C8F4 *) (self + 0x6B8))

extern "C" s32 func_0008C8F4(char *self, s32 arg1, s32 id) {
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

extern "C" s32 _ZN3paf6PhList12SetShowStateEii(PhList_SS *self, s32 a1, s32 a2) {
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
            func_0008A8A8(self->rows[row][idx], 0, (s32)&color);
            return self->rows[row][idx]->v64(a2);
        }
    } else if (col >= 100) {
        s32 idx = col - 100;
        if ((s32)row < (s32)self->rows.size() && idx < (s32)self->rows[row].size()) {
            for (u32 i = 0; i < self->rows.size(); i++) {
                func_0008A8A8(self->rows[i][idx], 0, (s32)&color);
                ret |= self->rows[i][idx]->v64(a2);
            }
            return ret;
        }
    }
    if (col == 3) {
        for (u32 i = 0; i < self->rows.size(); i++) {
            for (u32 j = 0; j < self->rows[i].size(); j++) {
                func_0008A8A8(self->rows[i][j], 0, (s32)&color);
                ret |= self->rows[i][j]->v64(a2);
            }
        }
        return ret;
    }
    self->f1EC = a2;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList12SetShowStateEii);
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
struct ChildIt_8CE10 {
    paf::PhWidget **p;
    ChildIt_8CE10() {}
    ChildIt_8CE10(paf::PhWidget **x) : p(x) {}
    paf::PhWidget *operator*() const { return *p; }
    ChildIt_8CE10 operator++(int) {
        ChildIt_8CE10 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const ChildIt_8CE10 &o) const { return p != o.p; }
} __attribute__((aligned(16)));

struct ChildVec_8CE10 {
    paf::PhWidget **data;
    s32 count;
    ChildIt_8CE10 begin() { return ChildIt_8CE10(data); }
    ChildIt_8CE10 end() { return ChildIt_8CE10(data + count); }
};

struct Widget_8CE10 {
    void **vtbl;
    u8 pad4[0x1FA];
    bool f1FE;
    bool f1FF;
    s32 IsInherit(const char *t) { return ((s32 (*)(Widget_8CE10 *, const char *))vtbl[0])(this, t); }
    void SetScale(const vec4 &v) { ((void (*)(Widget_8CE10 *, const vec4 &))vtbl[0x50 / 4])(this, v); }
    void SetAlpha(s32 a, float f) { ((void (*)(Widget_8CE10 *, s32, float))vtbl[0x54 / 4])(this, a, f); }
    s32 SetShowState(s32 a) { return ((s32 (*)(Widget_8CE10 *, s32))vtbl[0x64 / 4])(this, a); }
    void SetStyleI(s32 a, s32 b) { ((void (*)(Widget_8CE10 *, s32, s32))vtbl[0x6C / 4])(this, a, b); }
    void SetStyleF(s32 a, float b) { ((void (*)(Widget_8CE10 *, s32, float))vtbl[0x70 / 4])(this, a, b); }
    void SetStyleV(s32 a, const vec4 &b) { ((void (*)(Widget_8CE10 *, s32, const vec4 &))vtbl[0x74 / 4])(this, a, b); }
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

extern "C" void _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);
struct PhLabelText_8CE10 : public Widget_8CE10 {
    u8 pad200[0x130];
    inline PhLabelText_8CE10(void *parent, void *appear) {
        _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, parent, appear);
    }
};

struct RowVec_8CE10 {
    Widget_8CE10 **data;
    s32 count;
    s32 cap;
    s32 unk;
    Widget_8CE10 *&operator[](s32 i) { return data[i]; }
};

struct RowsVec_8CE10 {
    RowVec_8CE10 *data;
    s32 count;
    s32 cap;
    s32 unk;
    RowVec_8CE10 &operator[](s32 i) { return data[i]; }
};

struct PhList_8CE10 {
    u8 pad0[0x1D8];
    ChildVec_8CE10 children;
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
    Widget_8CE10 *scroll;
    RowsVec_8CE10 rows;
};

struct Vec_8E09C;
struct PhList_E8898;
extern "C" {
void func_0008A1D8(void *, s32);
void func_0008E09C(Vec_8E09C *, s32);
void func_00093450(void *, float);
void func_00093514(void *, float);
void func_000E8714(paf::PhWidget *);
void func_000E8898(PhList_E8898 *);
void func_0008DF84(void *);
}

extern "C" s32 func_0008CE10(PhList_8CE10 *self, s32 totalRows, s32 visRows, s32 firstRow, s32 cols) {
    if (self->inited != 0) {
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
    self->f344 = 0x7FFFFFFF;
    self->totalRows = totalRows;
    self->visRows = visRows;
    self->maxVis = maxVis;
    self->f348 = 0;
    self->firstRow = firstRow;
    self->cols = cols;
    self->inited = true;
    self->scrollPos = (float)firstRow;

    for (ChildIt_8CE10 it = self->children.begin(); it != self->children.end(); it++) {
        Widget_8CE10 *w = (Widget_8CE10 *)(*it);
        if (w->IsInherit((const char *)paf::PhScroll::WidgetType())) {
            self->scroll = (Widget_8CE10 *)(*it);
            func_00093450(self->scroll, (float)(totalRows - 1));
            func_00093514(self->scroll, (float)(maxVis - 1));
            ((void (*)(void *, float))func_000935D8)(self->scroll, (float)firstRow);
            if (visRows < totalRows) {
                self->scroll->Show();
            } else {
                self->scroll->Hide();
            }
            break;
        }
    }

    s32 nRows = visRows + 1;
    func_0008E09C((Vec_8E09C *)&self->rows, nRows);
    for (s32 r = 0; r < nRows; r++) {
        func_0008A1D8(&self->rows[r], cols);
        for (s32 c = 0; c < cols; c++) {
            self->rows[r][c] = new PhLabelText_8CE10(self->parent6B0, 0);
            self->rows[r][c]->SetStyleI(0xE, (self->f360 & ~0xF0) | 0x30);
            self->rows[r][c]->SetStyleI(0xF, 0x70);
            self->rows[r][c]->SetStyleF(0x1B, 7.605f);
            self->rows[r][c]->SetStyleV(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            self->rows[r][c]->SetStyleV(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            func_0008A8A8(self->rows[r][c], 0, (s32)&self->color380);
            {
                Widget_8CE10 *w = self->rows[r][c];
                w->SetScale(vec4(1.0f, 1.0f, 1.0f, 1.0f));
                ((paf::PhHandler *)w)->KillTimerCB(0x1000002);
            }
            {
                Widget_8CE10 *w = self->rows[r][c];
                w->SetAlpha(1, self->f208);
                ((paf::PhHandler *)w)->KillTimerCB(0x1000003);
            }
            self->rows[r][c]->SetShowState(2);
            self->rows[r][c]->Hide();
        }
    }
    func_000E8714((paf::PhWidget *)self);
    func_000E8898((PhList_E8898 *)self);
    func_0008DF84(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008CE10);
#endif

extern "C" s32 func_000E700C(char *self, s32 idx) {
    if (*(u8 *) (self + 0x330) == 0) return -1;
    if (idx < 0) return -1;
    if (idx >= *(s32 *) (self + 0x338)) return -1;
    if (idx >= *(s32 *) (self + 0x344) && *(s32 *) (self + 0x348) >= idx) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" void func_00093450(void *, float);
extern "C" void func_00093514(void *, float);
extern "C" void func_000E8714(paf::PhWidget *);
extern "C" void func_0008DF84(void *);

struct PhListVtbl_8D378 {
    void *pad[0xD0 / 4];
    void (*vD0)(void *, s32, s32);
};

struct PhListLayout_8D378 {
    PhListVtbl_8D378 *vptr;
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
    PhListLayout_8D378 *self = (PhListLayout_8D378 *)this;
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
        func_00093450(self->scroll, (float)(self->itemNum - 1));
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
            func_00093514(self->scroll, (float)(self->showNum - 1));
        }
        func_000E8714((paf::PhWidget *)this);
    }
    func_0008DF84(this);
    self->vptr->vD0(this, oldNum, idx);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_000E8E10(s32 *);
extern "C" void func_000E8E64(void *);

struct PhListRow_8D490 {
    paf::PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    paf::PhWidget *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_8D490 {
    PhListRow_8D490 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_8D490 &operator[](u32 i) { return data[i]; }
};

struct PhListVtbl_8D490 {
    void *pad[0xC8 / 4];
    int (*vC8)(void *, int, int, int, int);
};

struct PhListLayout_8D490 {
    PhListVtbl_8D490 *vptr;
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
    PhListVec_8D490 rows;
};

int paf::PhList::SetItemNum(int num) {
    PhListLayout_8D490 *self = (PhListLayout_8D490 *)this;
    if (self->unk330 == 0) {
        return -1;
    }
    if (num <= 0) {
        return -1;
    }
    PhListVec_8D490 *rows = &self->rows;
    for (u32 i = 0; i < rows->count; i++) {
        for (u32 j = 0; j < self->rows[i].count; j++) {
            self->rows[i][j]->DestroyWidget();
        }
        func_000E8E10((s32 *)&self->rows[i]);
    }
    func_000E8E64(rows);
    func_0007DD34((int)self->unk6B0);
    self->unk330 = 0;
    return self->vptr->vC8(this, num, self->unk33C, self->unk34C, self->unk350);
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION == 100
struct PhListLayout_8D5B8 {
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
};

extern "C" s32 func_0008D5B8(PhListLayout_8D5B8 *self, s32 idx) {
    if (self->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || self->itemNum - self->showNum < idx) {
        return -1;
    }
    self->topIdx = idx;
    _ZN3paf9PhHandler11KillTimerCBEi((int)self, 0x100000A);
    self->scrollPos = (float)idx;
    func_000E8714((paf::PhWidget *)self);
    func_0008DF84(self);
    if (self->scroll != 0) {
        ((void (*)(int, float))func_000935D8)((int)self->scroll, self->scrollPos);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D5B8);
#endif

#if FW_VERSION == 100
extern "C" void func_000E8C18(char *, float *);
extern "C" void func_000EF900(void *, float, float, int);

struct PhListLayout_E7C18 {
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
};

extern "C" s32 func_000E7C18(PhListLayout_E7C18 *self, s32 idx) {
    if (self->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || self->itemNum - self->showNum < idx) {
        return -1;
    }
    self->topIdx = idx;
    self->animStart = self->scrollPos;
    self->animEnd = (float)idx;
    ((void (*)(void *, int, int, void *, int, float, float))scePaf_DDA68BE8)(self, 0x100000A, 0, (void *)func_000E8C18, 0, 200.0f, 0.0f);
    func_0008DF84(self);
    if (self->scroll != 0) {
        func_000EF900(self->scroll, self->animEnd, 200.0f, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E7C18);
#endif

void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0x344);
    if (arg0->unk348 < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk348 >= var_s0);
    }
}

#if FW_VERSION == 100
extern "C" void _ZN3paf7PhEventC1Ejjjiiii(void *, u32, u32, u32, int, int, int, int);

struct PhListRow_8D798 {
    paf::PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    paf::PhWidget *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_8D798 {
    PhListRow_8D798 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_8D798 &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_8D798 {
    void *vptr;
    u8 pad4[0x334 - 0x4];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_8D798 rows;
};

struct EvBox_8D798 {
    void *vptr;
    u32 f4;
    u32 f8;
    s32 fC;
    u32 f10, f14, f18, f1C;
    EvBox_8D798(u32 a, u32 b, u32 c, int d, int e, int f, int g) {
        _ZN3paf7PhEventC1Ejjjiiii(this, a, b, c, d, e, f, g);
    }
    ~EvBox_8D798() {
        vptr = &D_0016EE68;
    }
};

extern "C" void func_0008D798(PhListLayout_8D798 *self, s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= self->itemNum) {
            continue;
        }
        s32 row = i % (self->maxShow + 1);
        float y = -self->rowH * (float)i;
        EvBox_8D798 ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < self->rows[row].count; j++) {
            paf::PhWidget *w = self->rows[row][j];
            vec4 pos;
            pos.x = 0.0f;
            pos.y = y;
            pos.z = 0.0f;
            pos.w = 1.0f;
            w->SetPos_ontimer(pos, 0);
            _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
            paf::PhWidget *w2 = self->rows[row][j];
            *(u8 *)((char *)w2 + 0x1FE) = 1;
            *(u8 *)((char *)w2 + 0x1FF) = 1;
            w2->UpdateCameras();
        }
        ev.fC = i;
        ((paf::PhHandler *)self)->DoCallBack(0x80001, (paf::PhEvent *)&ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D798);
#endif

#if FW_VERSION == 100
extern u32 D_0019A61C;

struct PhLabelVtbl_8D95C {
    void *pad[0x74 / 4];
    void (*v74)(void *, int, const vec4 &);
    void *pad78[(0xB0 - 0x78) / 4];
    void (*vB0)(void *, void *, int);
};

struct PhLabel_8D95C {
    PhLabelVtbl_8D95C *vptr;
};

struct PhListRow_8D95C {
    PhLabel_8D95C **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhLabel_8D95C *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_8D95C {
    PhListRow_8D95C *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_8D95C &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_8D95C {
    void *vptr;
    u8 pad4[0x334 - 0x4];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_8D95C rows;
};

struct WStr_8D95C {
    void *vptr;
    u32 f4;
    u32 pad[6];
    WStr_8D95C(void *s) {
        vptr = &D_001ABCF4;
        f4 = 0;
        ((void (*)(int, int))func_0000C480)((int)this, (int)s);
    }
    ~WStr_8D95C() {
        ((void (*)(void *))func_0000C450)(this);
    }
};

extern "C" void func_0008D95C(PhListLayout_8D95C *self, s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= self->itemNum) {
            continue;
        }
        s32 row = i % (self->maxShow + 1);
        EvBox_8D798 ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < self->rows[row].count; j++) {
            PhLabel_8D95C *w = self->rows[row][j];
            *(u8 *)((char *)w + 0x1FE) = 0;
            *(u8 *)((char *)w + 0x1FF) = 0;
            ((paf::PhWidget *)w)->UpdateCameras();
            vec4 col;
            col.x = 0.0f;
            col.y = 0.0f;
            col.z = 0.0f;
            col.w = 1.0f;
            PhLabel_8D95C *w2 = self->rows[row][j];
            w2->vptr->v74(w2, 0x12, col);
            PhLabel_8D95C *w3 = self->rows[row][j];
            {
                WStr_8D95C empty(&D_0019A61C);
                w3->vptr->vB0(w3, &empty, 0);
            }
            ((void (*)(void *))_ZN3paf11PhLabelText14ReleaseSurfaceEv)(self->rows[row][j]);
        }
        ev.fC = i;
        ((paf::PhHandler *)self)->DoCallBack(0x80002, (paf::PhEvent *)&ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D95C);
#endif

#if FW_VERSION == 100
struct PhItemVtbl_E8348 {
    void *pad[0x70 / 4];
    void (*v70)(void *, int, float);
};

struct PhItem_E8348 {
    PhItemVtbl_E8348 *vptr;
};

struct PhListRow_E8348 {
    PhItem_E8348 **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhItem_E8348 *&operator[](u32 j) { return data[j]; }
};

struct PhListVec_E8348 {
    PhListRow_E8348 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_E8348 &operator[](u32 i) { return data[i]; }
};

struct PhListLayout_E8348 {
    void *vptr;
    u8 pad4[0x338 - 0x4];
    s32 itemNum;
    s32 maxShow;
    u8 pad340[0x6B8 - 0x340];
    PhListVec_E8348 rows;
};

extern "C" void func_000E8348(PhListLayout_E8348 *self, s32 idx, float f) {
    if (idx < 0 || idx >= self->itemNum) {
        return;
    }
    s32 row = idx % (self->maxShow + 1);
    for (u32 j = 0; j < self->rows[row].count; j++) {
        PhItem_E8348 *it = self->rows[row][j];
        it->vptr->v70(it, 0x14, f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8348);
#endif

#if FW_VERSION == 100
struct PhListLayout_E8714 {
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

extern "C" void func_000E8714(paf::PhWidget *arg0) {
    PhListLayout_E8714 *self = (PhListLayout_E8714 *)arg0;
    u32 flags = self->flags;
    float y;
    if (flags & 0x20) {
        y = self->rowH * (self->scrollPos + (float)self->maxShow - 1.0f);
    } else if (flags & 0x10) {
        y = self->rowH * self->scrollPos;
    } else {
        y = self->rowH * (self->scrollPos + (float)(self->maxShow - 1) * 0.5f);
    }
    paf::PhWidget *w = self->unk6B0;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, 0);
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8714);
#endif

extern "C" void func_000E8714(paf::PhWidget *);

#if FW_VERSION == 100
struct Vec4_E8898 {
    float x, y, z, w;
    Vec4_E8898() {}
    Vec4_E8898(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
};

extern "C" Vec4_E8898 _ZplRK4vec4S1_(const Vec4_E8898 &, const Vec4_E8898 &);

static inline Vec4_E8898 operator+(const Vec4_E8898 &a, const Vec4_E8898 &b) {
    return _ZplRK4vec4S1_(a, b);
}

struct Prim_E8898 {
    u8 pad[0xC0];
    void SetStyle(s32 id, const Vec4_E8898 &v) {
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(this, id, (void *)&v);
    }
};

struct PhList_E8898 {
    u8 pad0[0x334];
    float f334;
    u8 pad338[4];
    s32 f33C;
    u8 pad340[0x20];
    u32 f360;
    u8 pad364[0x4C];
    Prim_E8898 prim[4];
    u8 pad6B0[4];
    s32 f6B4;
};

extern "C" void func_000E8898(PhList_E8898 *self) {
    if (self->f6B4 != 0) {
        return;
    }
    u32 flags = self->f360;
    float x;
    if (flags & 1) {
        x = 6.0f;
    } else if (flags & 2) {
        x = -6.0f;
    } else {
        x = 0.0f;
    }
    float h = self->f334 * (float)(self->f33C - 1);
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
        Vec4_E8898 v0 = Vec4_E8898(x, top, 0.0f, 1.0f) + Vec4_E8898(0.0f, 6.0f, 0.0f, 1.0f);
        self->prim[0].SetStyle(0x10, v0);
    }
    {
        Vec4_E8898 v1 = Vec4_E8898(x, top, 0.0f, 1.0f) + Vec4_E8898(0.0f, 6.0f, 0.0f, 1.0f) + Vec4_E8898(3.0f, -3.0f, 0.0f, 1.0f);
        self->prim[1].SetStyle(0x10, v1);
    }
    {
        Vec4_E8898 v2 = Vec4_E8898(x, bot, 0.0f, 1.0f) + Vec4_E8898(0.0f, 6.0f, 0.0f, 1.0f);
        self->prim[2].SetStyle(0x10, v2);
    }
    {
        Vec4_E8898 v3 = Vec4_E8898(x, bot, 0.0f, 1.0f) + Vec4_E8898(0.0f, 6.0f, 0.0f, 1.0f) + Vec4_E8898(3.0f, -3.0f, 0.0f, 1.0f);
        self->prim[3].SetStyle(0x10, v3);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8898);
#endif

#if FW_VERSION == 100
struct PhListLayout_8DF84 {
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

extern "C" void func_0008DF84(void *arg0) {
    PhListLayout_8DF84 *self = (PhListLayout_8DF84 *)arg0;
    if (self->scroll != 0) {
        return;
    }
    if (self->topIdx > 0) {
        ((void (*)(int, int, int))func_00069234)((int)self->arrow0, 0xD, 1);
        ((void (*)(int, int, int))func_00069234)((int)self->arrow1, 0xD, 1);
    } else {
        ((void (*)(int, int, int))func_00069234)((int)self->arrow0, 0xD, 0);
        ((void (*)(int, int, int))func_00069234)((int)self->arrow1, 0xD, 0);
    }
    if (self->topIdx < self->itemNum - self->maxShow) {
        ((void (*)(int, int, int))func_00069234)((int)self->arrow2, 0xD, 1);
        ((void (*)(int, int, int))func_00069234)((int)self->arrow3, 0xD, 1);
    } else {
        ((void (*)(int, int, int))func_00069234)((int)self->arrow2, 0xD, 0);
        ((void (*)(int, int, int))func_00069234)((int)self->arrow3, 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008DF84);
#endif

extern "C" const float D_0019A6AC;

extern "C" void func_000E8C18(char *self, float *p) {
    float t = p[4];
    float v;
    if (t < D_0019A6AC) {
        float a = *(float *)(self + 0x358);
        v = (*(float *)(self + 0x35C) - a) * t + a;
    } else {
        v = *(float *)(self + 0x35C);
    }
    *(float *)(self + 0x354) = v;
    func_000E8714((paf::PhWidget *) self);
}

#if FW_VERSION == 100
extern "C" void func_000E17F0(void *, const void *);

struct Elem_8E09C {
    s32 f[4];
    Elem_8E09C() {
        s32 tmp[4];
        ((void (*)(void *, void *)) func_0008A1C8)(this, tmp);
    }
    Elem_8E09C(const Elem_8E09C &o) {
        ((void (*)(void *, const void *)) func_000E17F0)(this, &o);
    }
    ~Elem_8E09C() {
        func_000E1730((PafPtrArray *) this);
    }
};

struct Vec_8E09C {
    Elem_8E09C *data;
    s32 size;
    s32 cap;
};

extern "C" void func_0008E09C(Vec_8E09C *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->data[self->size - 1].~Elem_8E09C();
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000E1A18(self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000E1A18(self, cap);
        }
        Elem_8E09C val;
        for (s32 i = self->size; i < new_size; i++) {
            Elem_8E09C *p = &self->data[i];
            if (p != 0) new (p) Elem_8E09C(val);
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008E09C);
#endif

extern "C" void func_000E8E10(s32 *arg0) {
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
