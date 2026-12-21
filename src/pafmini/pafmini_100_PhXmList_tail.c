/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define PAF_PHEVENT_INLINE_DTOR 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" void func_0006AF3C(void ***self, float a, float b);

void paf::PhXmList::IconSize(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->IconSize(v, a, b);
}

#if FW_VERSION != 201
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

#if FW_VERSION == 100
extern "C" void func_0006CFE8(paf::PhXmList *self);
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
extern "C" void func_00071DF4(DelIntList *, int *);

void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) ((u8 *) this + 0x39C);
        PafListIter<int> it;
        it.node = list->head->next;
        int n = list->count;
        int adj = idx;
        for (int i = 0; i < n; i++) {
            PafListIter<int> curIt = it;
            if (idx >= curIt.node->value) {
                adj++;
            }
            it.node = curIt.node->next;
        }
        func_000719FC(this, 0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        *(int *) ((u8 *) this + 0x358) = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_00071DF4(list, &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0006CFE8,
                       (u8 *) this + 0x358);
        }
    } else {
        DeleteItem_timer(idx);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION == 100
extern "C" void func_0006CFE8(paf::PhXmList *self) {
    void *first = (*(void ***) ((u8 *) self + 0x39C))[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_00071E74((void ***) ret, (struct Unk_func_00071E74_1 *) ((u8 *) self + 0x39C), it);
    self->DeleteItem_timer(id);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006CFE8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList16DeleteItem_timerEi);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList10InsertItemEif);
#elif FW_VERSION == 100
struct DelList_InsertItem {
    PafListNode<int> *head;
    s32 count;
    inline PafListIter<int> begin() {
        PafListIter<int> it;
        it.node = head->next;
        return it;
    }
    inline s32 size() const { return count; }
};

struct PhXmList_InsertItemDel {
    u8 pad0[0x39C];
    DelList_InsertItem delList;
};

extern "C" s32 func_00071810(paf::PhXmList *, s32, s32);

static inline void setPosNow_XI(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
}

#define PLACE_INSERTED_ITEM(slot, idx) do { \
    int fi = focusIndex; \
    int cur = unk33C; \
    float pitch = *(float *)((u8 *)this + 0x340); \
    pos.x = 0.0f; \
    pos.y = (float)(fi - (slot)) * pitch - (float)cur * pitch; \
    pos.z = 0.0f; \
    pos.w = 1.0f; \
    if ((slot) < fi) { \
        pos.y += unk34C + labelOffset; \
    } else if ((slot) > fi) { \
        pos.y -= *(float *)((u8 *)this + 0x350) + labelOffset; \
    } \
    if ((slot) == fi + 1) { \
        pos.y -= *(float *)((u8 *)this + 0x3B0); \
    } \
    itemIt.node = items->next; \
    PafListAdvance(itemIt.node, ItemIndex(idx)); \
    func_0006AF3C((void ***)itemIt.node->value, 0.0f, 0.0f); \
    itemIt.node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f); \
    setPosNow_XI(itemIt.node->value, pos); \
} while (0)

void paf::PhXmList::InsertItem(int idx) {
    if (idx < 0 || idx > unk330) {
        return;
    }
    if (idx == 0 && unk330 == 0) {
        paf::PhWidget *w354 = *(paf::PhWidget **)((u8 *)this + 0x354);
        vec4 zero(0.0f, 0.0f, 0.0f, 1.0f);
        setPosNow_XI(w354, zero);
        focusIndex = 0;
        unk330++;
        unk33C = 0;
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, 0, 0);
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        func_0006AF3C((void ***)itemIt.node->value, 0.0f, 0.0f);
        itemIt.node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        setPosNow_XI(itemIt.node->value, zero);
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        vec4 pos;
        if (idx < unk33C) {
            if (focusIndex >= unk344 && idx <= unk33C - focusIndex) {
                unk33C++;
                unk330++;
            } else {
                int lastVis;
                if (focusIndex < unk344 && (lastVis = unk33C + (itemCount - focusIndex) - 1) - unk33C > unk348) {
                    if (lastVis < unk330) {
                        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_00071810(this, itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_00071810(this, 0, slot);
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                }
            }
        } else {
            if (focusIndex <= itemCount - unk348 - 1 && idx > unk33C + (itemCount - focusIndex) - 1) {
                unk330++;
                return;
            }
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis - unk33C < unk348) {
                int firstVis = unk33C - focusIndex;
                if (firstVis >= 0) {
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                func_00071810(this, 0, slot);
                focusIndex--;
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            } else {
                if (lastVis < unk330) {
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                func_00071810(this, itemCount - 1, slot);
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            }
        }
    }

    PhXmList_InsertItemDel *dl = (PhXmList_InsertItemDel *)this;
    PafListIter<int> it = dl->delList.begin();
    for (int i = 0; i < dl->delList.size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    func_0006FB54(this, 200.0f);
}

#undef PLACE_INSERTED_ITEM
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_0006E650(paf::PhXmList *self, paf::PhEvent *ev);
extern "C" void func_0006E3F0(paf::PhXmList *self, float t);
extern "C" void func_0006E520(paf::PhXmList *self, float t);

void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_0006AF3C((void ***) *(it--), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        func_0006E650(this, ev);
        func_0006E3F0(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}

void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_0006AF3C((void ***) *(it++), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        func_0006E650(this, ev);
        func_0006E520(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION == 100
extern "C" void func_0006E3F0(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= *(float *)((u8 *)self + 0x350) + *(float *)((u8 *)self + 0x340);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}

extern "C" void func_0006E520(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += self->unk34C + *(float *)((u8 *)self + 0x340);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E3F0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E520);
#endif

#if FW_VERSION == 100
struct XmNode_6E650 {
    XmNode_6E650 *prev;
    XmNode_6E650 *next;
    paf::PhWidget *val;
};

struct XmIt_6E650 {
    XmNode_6E650 *node;
    XmIt_6E650(XmNode_6E650 *n) : node(n) {}
    XmIt_6E650(const XmIt_6E650 &o) : node(o.node) {}
    XmIt_6E650 operator--(int) { XmIt_6E650 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};

struct XmList_6E650 {
    XmNode_6E650 *head;
    XmIt_6E650 begin() { return XmIt_6E650(head->next); }
    XmIt_6E650 end() { return XmIt_6E650(head); }
};

struct PhXmList_6E650 {
    u8 pad[0x330];
    s32 total;
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    s32 pad340;
    s32 beforeCount;
    s32 afterCount;
    u8 pad34C[0x390 - 0x34C];
    XmList_6E650 items;
};

extern "C" void func_0006E7C8(void *);
extern "C" void func_0006E8BC(paf::PhXmList *);

extern "C" void func_0006E650(paf::PhXmList *self_, paf::PhEvent *arg1) {
    PhXmList_6E650 *self = (PhXmList_6E650 *)self_;
    if (self->curIdx - self->beforeCount >= 0 && self->topIdx + self->afterCount < self->visibleCount - 1) {
        func_0006E8BC(self_);
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80005, self->curIdx + self->afterCount + 1, arg1);
        XmIt_6E650 it = self->items.begin();
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx++;
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80004, self->curIdx - self->beforeCount, arg1);
    } else if (self->curIdx + self->afterCount < self->total && self->topIdx - self->beforeCount > 0) {
        func_0006E7C8(self);
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80005, self->curIdx - self->beforeCount - 1, arg1);
        XmIt_6E650 it = self->items.end();
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx--;
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80004, self->curIdx + self->afterCount, arg1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E650);
#endif

#if FW_VERSION == 100
struct Vec3_6E7C8 {
    float x, y, z;
    Vec3_6E7C8(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern "C" void func_00071718(paf::PhXmList *, s32);
extern "C" void func_0006E7C8(void *self_) {
    paf::PhXmList *self = (paf::PhXmList *)self_;
    Vec3_6E7C8 pos(0.0f, 0.0f - (float)(self->unk33C + self->unk348) * *(float *)((u8 *)self + 0x340), 0.0f);
    if (self->unk348 != 0) {
        pos.y -= *(float *)((u8 *)self + 0x350);
    }
    XmIt_6E650 it = ((PhXmList_6E650 *)self)->items.begin();
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_0006AF3C((void ***)*it, 0.0f, 0.0f);
    func_00071718(self, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E7C8);
#endif

#if FW_VERSION == 100
extern "C" void func_00071794(paf::PhXmList *, s32);
struct Vec3_6E8BC {
    float x, y, z;
};
extern "C" void func_0006E8BC(paf::PhXmList *self) {
    Vec3_6E8BC pos;
    float f340 = *(float *)((u8 *)self + 0x340);
    pos.x = 0.0f;
    pos.y = f340 - (float)(self->unk33C - self->unk344 + 1) * f340;
    pos.z = 0.0f;
    if (self->unk33C != 0) {
        pos.y += self->unk34C;
    }
    PafListIter<paf::PhXmItem *> it(self->items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_0006AF3C((void ***)*it, 0.0f, 0.0f);
    func_00071794(self, self->itemCount - 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E8BC);
#endif

#if FW_VERSION == 100
struct Surf_6E9B4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_6E9B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_6E9B4 **, s32);
};
struct ItemW_6E9B4 {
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
    virtual void v40(); virtual void v41();
    virtual s32 vA8(Surf_6E9B4 **, s32);
};
struct XmNode_6E9B4 {
    XmNode_6E9B4 *prev;
    XmNode_6E9B4 *next;
    ItemW_6E9B4 *val;
};
struct XmIt_6E9B4 {
    XmNode_6E9B4 *node;
    XmIt_6E9B4() {}
    XmIt_6E9B4(XmNode_6E9B4 *n) : node(n) {}
    XmIt_6E9B4(const XmIt_6E9B4 &o) : node(o.node) {}
    ItemW_6E9B4 *operator*() const { return node->val; }
};
struct XmList_6E9B4 {
    XmNode_6E9B4 *head;
};
struct PhXmList_6E9B4 : public paf::PhWidget {
    u8 pad_w[0x334 - sizeof(paf::PhWidget)];
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    u8 pad340[0x358 - 0x340];
    s32 unk358;
    u8 pad35C[0x380 - 0x35C];
    void *tex380;
    void *tex384;
    void *tex388;
    void *tex38C;
    XmList_6E9B4 items;
};
static inline void advance_6E9B4(XmIt_6E9B4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_0006E9B4(PhXmList_6E9B4 *self, Surf_6E9B4 **surf, u32 arg2) {
    s32 ret = 0;
    s32 lo = arg2 & 0xFFFF;
    arg2 >>= 16;
    if (self->unk358 >= 0 && (s32)arg2 >= self->unk358) {
        arg2++;
    }
    s32 p = (s32)arg2 - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex380, *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex384, *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex388, *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex38C, *surf);
            break;
        default: {
            Appear_6E9B4 *a = *(Appear_6E9B4 **)((u8 *)self + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_6E9B4 *s = *surf;
                (*(Appear_6E9B4 **)((u8 *)self + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
            }
            break;
        }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006E9B4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006EB84(PhXmList_6E9B4 *self, void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (self->unk358 >= 0 && (s32)hi >= self->unk358) {
        hi++;
    }
    s32 p = (s32)hi - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xAC / 4])(item, arg1, lo);
    } else if (lo < 0x24) {
        void *a = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x74 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006EB84);
#endif

#if FW_VERSION == 100
void paf::PhXmList::ReleaseLabel(int idx, int arg) {
    if (idx == 0xFFFF) {
        PafListIter<paf::PhXmItem *> it;
        int i = 0;

        it.node = items->next;
        while (it != PafListIter<paf::PhXmItem *>(items) && i < itemCount) {
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList12ReleaseLabelEii);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006ED54(PhXmList_6E9B4 *self, void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (self->unk358 >= 0 && (s32)hi >= self->unk358) {
        hi++;
    }
    s32 p = (s32)hi - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xB0 / 4])(item, arg1, lo);
    } else if (lo == 0x1A) {
        void *a = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x78 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006ED54);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006EE30(paf::PhXmList *self, u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        *((u8 *)self + 0x3A8) = a2;
    } else if (style == 0x45) {
        self->unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = self->paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006EE30);
#endif

#if FW_VERSION == 100
extern "C" s32 _ZN3paf8PhXmList11SetItemTypeEii(void *, s32, s32);
extern "C" void func_0006FB54(void *, float);

extern "C" s32 func_0006EFA8(paf::PhXmList *self, u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = _ZN3paf8PhWidget8SetStyleEii(self, style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        switch (style) {
        case 0x40:
            *(s32 *)((u8 *)self + 0x344) = a2;
            *(s32 *)((u8 *)self + 0x348) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x41:
            *(s32 *)((u8 *)self + 0x348) = a2;
            *(s32 *)((u8 *)self + 0x344) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x43:
            ret = _ZN3paf8PhXmList11SetItemTypeEii(self, a2, a1 >> 16);
            break;
        case 0x4C: {
            *(s32 *)((u8 *)self + 0x35C) = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)self)[0x6C / 4])(self, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)self + 0x1E8);
            if (app != 0) {
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)app)[0x30 / 4])(app, 0x4C, a2);
            }
            break;
        }
        default:
            ret = -1;
            break;
        }
    }
    return ret;
}

extern "C" s32 func_0006F1BC(paf::PhXmList *self, u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        _ZN3paf8PhWidget8SetStyleEii(self, style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        }
        return 0;
    }
    switch (style) {
    case 0x3D:
        *(float *)((u8 *)self + 0x340) = val;
        break;
    case 0x3E:
        *(float *)((u8 *)self + 0x34C) = val;
        break;
    case 0x3F:
        *(float *)((u8 *)self + 0x350) = val;
        break;
    default:
        return -1;
    }
    func_0006FB54(self, 0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006EFA8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F1BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006EF6C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Appear_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v74(s32, const vec4 &);
    virtual s32 v78(s32, s32, bool);
};

struct XmNode_86110 {
    XmNode_86110 *prev;
    XmNode_86110 *next;
    ItemW_86110 *val;
};

struct XmIt_86110 {
    XmNode_86110 *node;
    XmIt_86110(XmNode_86110 *n) : node(n) {}
    XmIt_86110(const XmIt_86110 &o) : node(o.node) {}
    XmIt_86110 operator++(int) { XmIt_86110 tmp(*this); node = node->next; return tmp; }
    ItemW_86110 *operator*() const { return node->val; }
};

struct XmList_86110 {
    XmNode_86110 *head;
    XmIt_86110 begin() { return XmIt_86110(head->next); }
};

struct PhXmList_86110 : public paf::PhWidget {
    u8 pad_w[0x334 - sizeof(paf::PhWidget)];
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    u8 pad340[0x354 - 0x340];
    paf::PhWidget *w354;
    u8 pad358[0x360 - 0x358];
    vec4 v360;
    vec4 v370;
    u8 pad380[0x390 - 0x380];
    XmList_86110 items;
    s32 GetPos(s32 idx) const {
        s32 p = idx - (curIdx - topIdx);
        return (p >= 0 && p < visibleCount) ? p : -1;
    }
};

static inline void advance_86110(XmIt_86110 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_00086110(PhXmList_86110 *self, u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_86110 *a = *(Appear_86110 **)((u8 *)self + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        self->v360 = arg2;
        ret = ((ItemW_86110 *)self)->v74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        self->v370 = arg2;
        ret = ((ItemW_86110 *)self)->v74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = ((s32 (*)(void *, s32, s32))_ZN3paf8PhWidget8SetStyleEii)(self, lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = self->GetPos(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v74(lo, arg2);
            }
        }
    } else {
        ret = -1;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00086110);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F34C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F560(PhXmList_86110 *self, u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = self->GetPos(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v78(lo, arg2, arg3);
            }
        }
    } else if (lo == 0x1B) {
        if (arg2 == 0xD) {
            if (arg3 == true) {
                paf::PhWidget *w = self->w354;
                *((u8 *)w + 0x1FE) = arg3;
                *((u8 *)w + 0x1FF) = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = self->w354;
                *((u8 *)w + 0x1FE) = 0;
                *((u8 *)w + 0x1FF) = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (*(Appear_86110 **)((u8 *)self + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F560);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F710(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}

extern "C" s32 func_0006F874(paf::PhXmList *self, u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)self + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}

extern "C" s32 func_0006F9F0(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F710);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F874);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006F9F0);
#endif

#if FW_VERSION == 100
struct XmList_6FB54 {
    u8 pad0[0x330];
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    u8 pad344[0x8];
    float f34C;
    float f350;
    paf::PhWidget *f354;
    u8 pad358[0x38];
    PafListNode<paf::PhXmItem *> *f390;
    u8 pad394[0x15];
    u8 f3A9;
    u8 pad3AA[0x2];
    float f3AC;
    float f3B0;
};
extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
extern "C" void _ZN3paf8PhXmItem8BlinkEndEf(void *, float);
extern "C" void _ZN3paf8PhXmItem7FocusInEff(void *, float, float);
extern "C" void _ZN3paf8PhXmItem10BlinkStartEf(void *, float);

extern "C" void func_0006FB54(void *self_p, float arg1) {
    XmList_6FB54 *self = (XmList_6FB54 *)self_p;
    vec4 v(0.0f, (float)self->f33C * self->f340, 0.0f, 1.0f);
    self->f354->SetAnim(0x1000001, arg1, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(self->f390->next);
    for (s32 i = 0; i < self->f334; i++, it++) {
        v.y = (float)(self->f338 - i) * self->f340 - (float)self->f33C * self->f340;
        if (i < self->f338) {
            v.y += self->f34C + self->f3AC;
        } else if (i > self->f338) {
            v.y -= self->f350 + self->f3AC;
            if (i == self->f338 + 1) {
                v.y -= self->f3B0;
            }
        }
        (*it)->SetAnim(0x1000001, arg1, 0.0f, 4, v);
        if ((self->f33C - self->f338) + i < self->f330 && (self->f33C - self->f338) + i >= 0) {
            u8 *item = (u8 *) *it;
            item[0x1FE] = 1;
            item[0x1FF] = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(item);
            if (i == self->f338) {
                _ZN3paf8PhXmItem7FocusInEff(*it, arg1, 0.0f);
                if (self->f3A9) {
                    _ZN3paf8PhXmItem10BlinkStartEf(*it, arg1);
                }
            } else {
                func_0006AF3C((void ***) *it, arg1, 0.0f);
                if (self->f3A9) {
                    _ZN3paf8PhXmItem8BlinkEndEf(*it, 10.0f);
                }
            }
        } else {
            scePaf_F577BC82((int) *it);
            u8 *item = (u8 *) *it;
            item[0x1FE] = 0;
            item[0x1FF] = 0;
            _ZN3paf8PhWidget13UpdateCamerasEv(item);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0006FB54);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList6RedrawEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void paf::PhXmList::UpdateItem(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    scePaf_F577BC82((s32) it->value);
    func_000719FC(this, 0x80004, i, 0);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList10UpdateItemEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList11UpdateItemsEv);

paf::PhXmItem *paf::PhXmList::GetItemWidget(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    i -= *(s32 *) ((u8 *) this + 0x33C) - focusIndex;
    idx = (i < 0 || i >= itemCount) ? -1 : i;
    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return it->value;
}

void func_0006FFF4(void* arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList7FocusInEf);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
void paf::PhXmList::FocusOut(float t) {
    SetAnim(0x100000B, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            unk3B0 = 0;
        } else {
            unk3B0 = 0;
        }
        unk3A9 = 0;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList8FocusOutEf);
#endif

#if FW_VERSION >= 150
void paf::PhXmList::SelectIn(float a, float b, float c) {
    SetArrowAlpha(1.0f, a, 0.0f);
    ArrowMove(vec4(b, 0.0f, 0.0f, 1.0f), a, a / 5.0f);
    SetOtherItemAlpha(0.5f, a, 0.0f);
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            labelOffset = c;
        } else {
            labelOffset = c;
        }
        unk3A9 = 0;
        unk3B0 = 0;
        func_0006FB54(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_0006FB54(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_0006FB54(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000703E0);

void paf::PhXmList::CloseOff(int i, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (itemCount == 0) {
        return;
    }
    idx = ItemIndex(i);
    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    func_0006B1C0(it->value);
    unk3B0 = 0;
    func_0006FB54(this, 200.0f);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00070550);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00070580);
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList17SetFocusItemAlphaEfff);

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000707BC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);

void paf::PhXmList::SetTextAlpha(int i, float alpha, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetTextAlpha(alpha, a, b);
}

void paf::PhXmList::SetLabelAlpha(float a, float b, float c) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        (*it++)->SetLabelAlpha(a, b, c);
    }
}

void paf::PhXmList::SetValueLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B578(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B5C4(*it, alpha, a, b);
        it++;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00070BE0);
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_00085AE8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00070E0C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00070E58);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList13SetArrowAlphaEfff);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
int paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    return SetAnim(0x100000D, a, b, 4, v);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList9ArrowMoveERK4vec4ff);
#endif

#if FW_VERSION >= 150
void paf::PhXmList::BlinkStart(float t) {
    if (itemCount != 0 && unk3A9 != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkStart(t);
    }
}

void paf::PhXmList::BlinkEnd(float t) {
    if (itemCount != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkEnd(t);
    }
}

void paf::PhXmList::PlayerStart(float a, float b, vec4 const &v) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(a, b, v);
}

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList9InfoEnterEffb);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList8InfoExitEffb);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::InfoEnter(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BBD4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BC30(it->value, a, b);
}
#endif

#if FW_VERSION >= 150
int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_0006BE44(it->value);
}

s32 paf::PhXmList::GetExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return *(s32 *) ((u8 *) it->value + 0x33C);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", scePaf_98A6C193);

void paf::PhXmList::AnimIconPlay(int i, float t) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconPlay(t);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList12AnimIconStopEi);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);

s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    struct Unk_scePaf_C933B3C5_0 *arg0 = (struct Unk_scePaf_C933B3C5_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = arg0->unk35C;
    arg0->unk35C = arg1;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000714A8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B73C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList16UpdateLabelColorEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf8PhXmList15ProgressLineSetEif);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071718);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071794);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071810);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000718F0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000719FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008BCBC);

void func_0008BDCC(void) {

}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071AE0);

void func_00071BF0(void) {
}
#endif

#if FW_VERSION >= 150
s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_00071BF8_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071C4C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071C88);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071CE0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071D1C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071D74);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071DF4);

void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071E74_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071EDC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071F44);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071FC4);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D98A8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D98B8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072054);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000F4240);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007227C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072338);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00071F9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072388);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072450);

void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072550);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072630);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000726C4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072754);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000727DC);

void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072894);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000728CC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000729C4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072AC4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072BDC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072D18);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072E2C);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D99B0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072F40);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00072FF4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000730A8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007315C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073210);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073288);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073300);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000733A8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073450);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073500);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000735EC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073640);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073714);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000738B8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073930);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073A14);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073AA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9AB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106B70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106C08);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000F2768);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106C98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106CA8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9BF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9D38);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073CF4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073DEC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00073F1C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074018);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074110);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000741D0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000742A4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074360);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007441C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000744B8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074554);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000745F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B0AC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B11C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B1B8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B25C);

void func_0008B27C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

void func_0008B298(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_0008B2B4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008B2D0(s32 arg0, s32 arg1, bool*arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0008B2EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0008B308(s32 arg0, s32 arg1, float*arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0008B324(s32 arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B340);

s32 func_0008B374(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B39C(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B3C0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B430);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B4CC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B570);

#if FW_VERSION == 100
extern "C" void func_0008B590(s32 arg0, s32 arg1, s32 arg2) {
    func_0003DE84(arg0 + 0x20, arg1, arg2);
}
#else
void func_0008B590(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}
#endif

void func_0008EBB8(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_0008EBD4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008EBF0(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0008B5AC(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

void func_0008B5C8(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0008B5E4(s32 arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B654);

s32 func_0008B688(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B6B0(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008B6D4);

void func_0008B798(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074730);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074830);
#endif

#if FW_VERSION == 282
void func_00074830(struct Unk_func_00074830_0 *arg0) {
    arg0->unk0 = &D_000D9B60;
    if (arg0->unk1C == 0) {

    } else {
        func_00049968(arg0->unk20);
    }
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007488C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000748F0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007499C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000749E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A04(struct Unk_func_00074A04_0 *arg0) {
    func_0004A0A4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A04(struct Unk_func_00074A04_0 *arg0) {
    func_0004A0A4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A20(struct Unk_func_00074A20_0 *arg0) {
    func_0004A184(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A20(struct Unk_func_00074A20_0 *arg0) {
    func_0004A184(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A3C(struct Unk_func_00074A3C_0 *arg0) {
    func_0004A290(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A3C(struct Unk_func_00074A3C_0 *arg0) {
    func_0004A290(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A58(struct Unk_func_00074A58_0 *arg0) {
    func_00049D40(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A58(struct Unk_func_00074A58_0 *arg0) {
    func_00049D40(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A74(struct Unk_func_00074A74_0 *arg0) {
    func_00049DA4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A74(struct Unk_func_00074A74_0 *arg0) {
    func_00049DA4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A90(struct Unk_func_00074A90_0 *arg0) {
    func_00049E08(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074A90(struct Unk_func_00074A90_0 *arg0) {
    func_00049E08(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074AAC(struct Unk_func_00074AAC_0 *arg0) {
    func_00049EAC(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074AAC(struct Unk_func_00074AAC_0 *arg0) {
    func_00049EAC(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074AC8(struct Unk_func_00074AC8_0 *arg0) {
    func_0004A5A4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074AC8(struct Unk_func_00074AC8_0 *arg0) {
    func_0004A5A4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074AE4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074B10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074B34(struct Unk_func_00074B34_0 *arg0) {
    func_0004BE34(M2C_FIELD(arg0, struct Unk_func_0004BE34_0 **, 0x1C));
}
#endif

#if FW_VERSION == 282
void func_00074B34(struct Unk_func_00074B34_0 *arg0) {
    func_0004BE34(arg0->unk20);
}
#endif

#if FW_VERSION >= 150
void paf::MiconPointee::AddRef() {
}

void paf::MiconPointee::Release() {
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074B60);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074B68);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074BEC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074C70);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074D14);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074DB8);

void func_00074E64(void) {
}

s32 func_00074E6C(void) {
    return 0;
}

s32 func_00074E74(void) {
    return 0;
}

s32 func_00074E7C(s32 arg0) {
    return 0;
}

s32 func_00074E84(s32 arg0) {
    return 0;
}

s32 func_00074E8C(s32 arg0) {
    return 0;
}

s32 func_00074E94(s32 arg0) {
    return 0;
}

void func_00074E9C(void *arg0, vec4 const &arg1) {
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074EA4);

s32 func_00074ED8(s32 arg0) {
    return 0;
}

void func_00074EE0(void *arg0) {
}

void func_00074EE8(void *arg0) {
}

void func_00074EF0(void *arg0, int arg1) {
}

s32 func_00074EF8(s32 arg0) {
    return 0;
}

void func_00074F00(void *arg0, int arg1) {
}

s32 func_00074F08(s32 arg0) {
    return 0;
}

void func_00074F10(void *arg0, float arg1) {
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074F18);

void func_00074F24(void *arg0, float arg1, float arg2) {
}

s32 func_00074F2C(s32 arg0) {
    return 0;
}

void func_00074F34(void *arg0, int arg1, bool arg2) {
}

s32 func_00074F3C(s32 arg0) {
    return 0;
}

s32 func_00074F44(s32 arg0) {
    return 0;
}

s32 func_00074F4C(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074F54);

void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0();
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8();
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074FA0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074FC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000768F4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074D84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9D38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008BE88);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9B50);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9B60);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9BF8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074FF0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000750F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074EB8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00074EFC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075124);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075168);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007519C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075238);

void func_000752DC(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075300);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075350);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075394);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000753D8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007541C);

s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075488);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000754F0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075524);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000755C0);

void func_00075664(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075688);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000756D8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007571C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008C4E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008C52C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008C6A4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008C81C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008C968);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CAB4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CC08);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CC48);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CCBC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CD2C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CD9C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CE0C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CE94);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CF28);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CFC0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008CFE0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008D0B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106F38);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9D38);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075760);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075960);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075B1C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075C44);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075D6C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075E9C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075EDC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00075FFC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007611C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076234);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076354);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076464);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076514);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000765D0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000765F8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076718);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9E00);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9E90);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076800);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076A3C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076C78);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00076EB8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000770F8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077340);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EB0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EB4);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EB8);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EBC);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EC0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EC4);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9EC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D6804);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_00106FFC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9ECC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList_tail", D_000D9ED0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077380);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007748C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000775A8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000776AC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000777B8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077914);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077ABC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077B8C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077BAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_000775C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0008E568);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077BCC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077BDC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077CFC);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077DD0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077E5C);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077EE8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077F34);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077F80);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_00077FD4);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList_tail", func_0007804C);

s32 func_000780C0(struct Unk_func_000780C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A0A4(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00078134(struct Unk_func_00078134_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A290(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif
