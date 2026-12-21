/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define PAF_PHEVENT_INLINE_DTOR 1
#include "common.h"
#include "paf_decls.h"

extern "C" void func_000F535C(void ***self, float a, float b);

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

void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}

extern "C" void func_000F7408(paf::PhXmList *self);
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
extern "C" void func_000FC214(DelIntList *, int *);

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
        func_000FBE1C(this, 0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        *(int *) ((u8 *) this + 0x358) = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_000FC214(list, &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000F7408,
                       (u8 *) this + 0x358);
        }
    } else {
        DeleteItem_timer(idx);
    }
}

extern "C" void func_000F7408(paf::PhXmList *self) {
    void *first = (*(void ***) ((u8 *) self + 0x39C))[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_000FC294((void ***) ret, (struct Unk_func_000FC294_1 *) ((u8 *) self + 0x39C), it);
    self->DeleteItem_timer(id);
}

INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", _ZN3paf8PhXmList16DeleteItem_timerEi);

#if FW_VERSION == 100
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

extern "C" s32 func_000FBC30(paf::PhXmList *, s32, s32);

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
    func_000F535C((void ***)itemIt.node->value, 0.0f, 0.0f); \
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
        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80004, 0, 0);
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        func_000F535C((void ***)itemIt.node->value, 0.0f, 0.0f);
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
                        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_000FBC30(this, itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_000FBC30(this, 0, slot);
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80004, idx, 0);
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
                    ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                func_000FBC30(this, 0, slot);
                focusIndex--;
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            } else {
                if (lastVis < unk330) {
                    ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                func_000FBC30(this, itemCount - 1, slot);
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(this, 0x80004, idx, 0);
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
    func_000F9F74(this, 200.0f);
}

#undef PLACE_INSERTED_ITEM
#else
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", _ZN3paf8PhXmList10InsertItemEi);
#endif

extern "C" void func_000F8A70(paf::PhXmList *self, paf::PhEvent *ev);
extern "C" void func_000F8810(paf::PhXmList *self, float t);
extern "C" void func_000F8940(paf::PhXmList *self, float t);

void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_000F535C((void ***) *(it--), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        func_000F8A70(this, ev);
        func_000F8810(this, t);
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
        func_000F535C((void ***) *(it++), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        func_000F8A70(this, ev);
        func_000F8940(this, t);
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

extern "C" void func_000F8810(paf::PhXmList *self, float t) {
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

extern "C" void func_000F8940(paf::PhXmList *self, float t) {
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

#if FW_VERSION == 100
struct XmNode_F8A70 {
    XmNode_F8A70 *prev;
    XmNode_F8A70 *next;
    paf::PhWidget *val;
};

struct XmIt_F8A70 {
    XmNode_F8A70 *node;
    XmIt_F8A70(XmNode_F8A70 *n) : node(n) {}
    XmIt_F8A70(const XmIt_F8A70 &o) : node(o.node) {}
    XmIt_F8A70 operator--(int) { XmIt_F8A70 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};

struct XmList_F8A70 {
    XmNode_F8A70 *head;
    XmIt_F8A70 begin() { return XmIt_F8A70(head->next); }
    XmIt_F8A70 end() { return XmIt_F8A70(head); }
};

struct PhXmList_F8A70 {
    u8 pad[0x330];
    s32 total;
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    s32 pad340;
    s32 beforeCount;
    s32 afterCount;
    u8 pad34C[0x390 - 0x34C];
    XmList_F8A70 items;
};

extern "C" void func_000F8BE8(void *);
extern "C" void func_000F8CDC(paf::PhXmList *);

extern "C" void func_000F8A70(paf::PhXmList *self_, paf::PhEvent *arg1) {
    PhXmList_F8A70 *self = (PhXmList_F8A70 *)self_;
    if (self->curIdx - self->beforeCount >= 0 && self->topIdx + self->afterCount < self->visibleCount - 1) {
        func_000F8CDC(self_);
        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(self, 0x80005, self->curIdx + self->afterCount + 1, arg1);
        XmIt_F8A70 it = self->items.begin();
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx++;
        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(self, 0x80004, self->curIdx - self->beforeCount, arg1);
    } else if (self->curIdx + self->afterCount < self->total && self->topIdx - self->beforeCount > 0) {
        func_000F8BE8(self);
        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(self, 0x80005, self->curIdx - self->beforeCount - 1, arg1);
        XmIt_F8A70 it = self->items.end();
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx--;
        ((s32 (*)(void *, s32, s32, void *))func_000FBE1C)(self, 0x80004, self->curIdx + self->afterCount, arg1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F8A70);
#endif

#if FW_VERSION == 100
struct Vec3_F8BE8 {
    float x, y, z;
    Vec3_F8BE8(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern "C" void func_000FBB38(paf::PhXmList *, s32);
extern "C" void func_000F8BE8(void *self_) {
    paf::PhXmList *self = (paf::PhXmList *)self_;
    Vec3_F8BE8 pos(0.0f, 0.0f - (float)(self->unk33C + self->unk348) * *(float *)((u8 *)self + 0x340), 0.0f);
    if (self->unk348 != 0) {
        pos.y -= *(float *)((u8 *)self + 0x350);
    }
    XmIt_F8A70 it = ((PhXmList_F8A70 *)self)->items.begin();
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_000F535C((void ***)*it, 0.0f, 0.0f);
    func_000FBB38(self, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F8BE8);
#endif

extern "C" void func_000FBBB4(paf::PhXmList *, s32);
struct Vec3_F8CDC {
    float x, y, z;
};

extern "C" void func_000F8CDC(paf::PhXmList *self) {
    Vec3_F8CDC pos;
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
    func_000F535C((void ***)*it, 0.0f, 0.0f);
    func_000FBBB4(self, self->itemCount - 1);
}

#if FW_VERSION == 100
struct Surf_F8DD4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_F8DD4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_F8DD4 **, s32);
};
struct ItemW_F8DD4 {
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
    virtual s32 vA8(Surf_F8DD4 **, s32);
};
struct XmNode_F8DD4 {
    XmNode_F8DD4 *prev;
    XmNode_F8DD4 *next;
    ItemW_F8DD4 *val;
};
struct XmIt_F8DD4 {
    XmNode_F8DD4 *node;
    XmIt_F8DD4() {}
    XmIt_F8DD4(XmNode_F8DD4 *n) : node(n) {}
    XmIt_F8DD4(const XmIt_F8DD4 &o) : node(o.node) {}
    ItemW_F8DD4 *operator*() const { return node->val; }
};
struct XmList_F8DD4 {
    XmNode_F8DD4 *head;
};
struct PhXmList_F8DD4 : public paf::PhWidget {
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
    XmList_F8DD4 items;
};
static inline void advance_F8DD4(XmIt_F8DD4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_000F8DD4(PhXmList_F8DD4 *self, Surf_F8DD4 **surf, u32 arg2) {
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
        XmIt_F8DD4 it(self->items.head->next);
        advance_F8DD4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000C8BC)(&self->tex380, *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000C8BC)(&self->tex384, *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000C8BC)(&self->tex388, *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000C8BC)(&self->tex38C, *surf);
            break;
        default: {
            Appear_F8DD4 *a = *(Appear_F8DD4 **)((u8 *)self + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_F8DD4 *s = *surf;
                (*(Appear_F8DD4 **)((u8 *)self + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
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
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F8DD4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F8FA4(PhXmList_F8DD4 *self, void *arg1, u32 arg2) {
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
        XmIt_F8DD4 it(self->items.head->next);
        advance_F8DD4(it, pos);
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
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F8FA4);
#endif

void paf::PhXmList::ReleaseLabel(int idx, int arg) {
    if (idx == 0xFFFF) {
        PafListIter<paf::PhXmItem *> it;
        int i = 0;

        it.node = items->next;
        while (it != PafListIter<paf::PhXmItem *>(items) && i < itemCount) {
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
        }
    }
}

#if FW_VERSION == 100
extern "C" s32 func_000F9174(PhXmList_F8DD4 *self, void *arg1, u32 arg2) {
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
        XmIt_F8DD4 it(self->items.head->next);
        advance_F8DD4(it, pos);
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
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F9174);
#endif

extern "C" s32 func_000F9250(paf::PhXmList *self, u32 a1, bool a2) {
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

extern "C" s32 _ZN3paf8PhXmList11SetItemTypeEii(void *, s32, s32);
extern "C" void func_000F9F74(void *, float);

extern "C" s32 func_000F93C8(paf::PhXmList *self, u32 a1, s32 a2) {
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

extern "C" s32 func_000F95DC(paf::PhXmList *self, u32 a1, float val) {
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
    func_000F9F74(self, 0.0f);
    return 0;
}

#if FW_VERSION == 100
struct Appear_9CAA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_9CAA0 {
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

struct XmNode_9CAA0 {
    XmNode_9CAA0 *prev;
    XmNode_9CAA0 *next;
    ItemW_9CAA0 *val;
};

struct XmIt_9CAA0 {
    XmNode_9CAA0 *node;
    XmIt_9CAA0(XmNode_9CAA0 *n) : node(n) {}
    XmIt_9CAA0(const XmIt_9CAA0 &o) : node(o.node) {}
    XmIt_9CAA0 operator++(int) { XmIt_9CAA0 tmp(*this); node = node->next; return tmp; }
    ItemW_9CAA0 *operator*() const { return node->val; }
};

struct XmList_9CAA0 {
    XmNode_9CAA0 *head;
    XmIt_9CAA0 begin() { return XmIt_9CAA0(head->next); }
};

struct PhXmList_9CAA0 : public paf::PhWidget {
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
    XmList_9CAA0 items;
    s32 GetPos(s32 idx) const {
        s32 p = idx - (curIdx - topIdx);
        return (p >= 0 && p < visibleCount) ? p : -1;
    }
};

static inline void advance_9CAA0(XmIt_9CAA0 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_0009CAA0(PhXmList_9CAA0 *self, u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_9CAA0 *a = *(Appear_9CAA0 **)((u8 *)self + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        self->v360 = arg2;
        ret = ((ItemW_9CAA0 *)self)->v74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        self->v370 = arg2;
        ret = ((ItemW_9CAA0 *)self)->v74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = ((s32 (*)(void *, s32, s32))_ZN3paf8PhWidget8SetStyleEii)(self, lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_9CAA0 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = self->GetPos(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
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
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_0009CAA0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F9980(PhXmList_9CAA0 *self, u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_9CAA0 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = self->GetPos(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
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
            ret = (*(Appear_9CAA0 **)((u8 *)self + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F9980);
#endif

extern "C" s32 func_000F9B30(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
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

extern "C" s32 func_000F9C94(paf::PhXmList *self, u32 a1, s32 a2, float a3) {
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

extern "C" s32 func_000F9E10(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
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

#if FW_VERSION == 100
struct XmList_F9F74 {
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

extern "C" void func_000F9F74(void *self_p, float arg1) {
    XmList_F9F74 *self = (XmList_F9F74 *)self_p;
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
                func_000F535C((void ***) *it, arg1, 0.0f);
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
INCLUDE_ASM("nonmatchings/paf_100_PhXmList_tail", func_000F9F74);
#endif
#endif
