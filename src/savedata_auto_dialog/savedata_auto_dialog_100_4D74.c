/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 201
struct Sd4D74Item {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Sd4D74Obj {
    u8 pad0[0x0C];
    VList list;
    u8 pad14[0x24];
    void *unk38;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00004D74(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000AFB8((SuStateObj *)arg->ctx->jobMgr) != 0) {
        goto kill;
    }
    {
        SuPageCtx *o38 = arg->ctx;
        if (o38->unk51 != 0) {
            return;
        }
        s32 cnt = 0;
        SuPageList::iterator it = arg->list.begin();
        if (func_00001870(o38) != 5) {
            while (it != arg->list.end()) {
                if (((Sd4D74Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
                it++;
            }
        } else {
            for (it = arg->list.begin(); it != arg->list.end(); it++) {
                if (((Sd4D74Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif

#if FW_VERSION == 103
struct Su75A0Item {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
#endif

#if FW_VERSION == 102
struct Su75A0Item {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004D74(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000AFB8((SuStateObj *)arg->ctx->jobMgr) != 0) { goto kill; }
    {
        SuPageCtx *ctx = arg->ctx;
        if (ctx->table->ready == 0) return;
        if (ctx->unk51 != 0) {
        w->KillTimerCB(0x70);
        return;
    }
        if (ctx->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
        s32 cnt = 0;
        SuPageList::iterator it = arg->list.begin();
        if (func_00001870(ctx) != 5) {
            while (it != arg->list.end()) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
                it++;
            }
        } else {
            for (it = arg->list.begin(); it != arg->list.end(); it++) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00005438(struct Sd5438Self *, struct Sd5438Item *);
struct Sd4EB0Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Sd4EB0Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct Sd4EB0Obj {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    u8 pad4[8];
    VList list;
    u8 pad14[0x24];
    void *unk38;
    u8 pad3C[0x14];
    SdPreviewLoader *unk50;
};
#endif

#if FW_VERSION < 150
s32 func_00004EB0(Sd4EB0Obj *obj, M2C_UNK arg1, s32 arg2) {
    obj->v8();
    VList::iterator it = obj->list.end();
    VList::iterator end = obj->list.end();
    VList::iterator beg = obj->list.begin();
    if (end != beg) {
        VList::iterator next = beg;
        ++next;
        obj->list.splice(obj->list.end(), obj->list, beg, next, 1);
    }
    it = obj->list.end();
    it.node = it.node->prev;
    func_0000BD60((SuStateObj *)(it.node->value), (s32)arg1, 1);
    func_0000E7E0((SdSaveEntry *)it.node->value->unk1C);
    void *p1c = it.node->value->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)arg2, (s32)arg1);
    ((VStr *) &((SdSaveEntry *) p1c)->name)->Assign(s);
    func_0000BD58((SuStateObj *)(it.node->value), 4);
    s32 r = ((Sd4EB0Vtable *)it.node->value->unk1C)->vC();
    if (r < 0) {
        func_0000BD58((SuStateObj *)(it.node->value), 0x10);
    } else {
        func_00005438((Sd5438Self *)obj->unk38, (Sd5438Item *)it.node->value);
        func_0000BD58((SuStateObj *)(it.node->value), 8);
    }
    Class_000200B8_2 *item = it.node->value;
    SdPreviewLoader *w50 = obj->unk50;
    w50->Start((SuPageCtx *) obj->unk38, ((SdSaveEntry *)item->unk1C)->name, item->curIndex);
    return r;
}
#endif

#if FW_VERSION < 201
extern const char D_0001F9B0[];
struct SdAuto501C_1C { void **vt; paf::View *v24() { return ((paf::View *(*)(SdAuto501C_1C *)) vt[0x24/4])(this); } };
struct SdAuto501C_20 { u8 pad[0x60]; u8 *unk60; s32 unk64; };
struct SdAuto501C { u8 pad[0x1C]; SdAuto501C_1C *unk1C; SdAuto501C_20 *unk20; };
struct SdAuto501C_5 { u8 pad[0x24]; paf::SurfaceRCPtr<paf::Surface> tex; };
struct SdAuto501C_6 { s32 unk0; s32 unk4; s32 unk8; };
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000501C(SdAuto501C *o, SdAuto501C_5 *dst, SdAuto501C_6 *info) {
    if (o == 0) return 0;
    paf::View *v = o->unk1C->v24();
    if (info != 0 && info->unk0 != 0 && info->unk4 != 0) {
#if FW_VERSION >= 102
        if (func_0000CC48((SuPageCtx *)o, (paf::SurfaceRCPtr<paf::Surface> *)&dst->tex, (void *)info->unk0, info->unk8, 0) != 0) {
#else
        if (func_0000CC48((SuPageCtx *)o, (paf::SurfaceRCPtr<paf::Surface> *)&dst->tex, (void *)info->unk0, info->unk8) != 0) {
#endif
            return 1;
        }
    }
    if (o->unk20->unk60 != 0) {
        delete[] o->unk20->unk60;
        o->unk20->unk60 = 0;
    }
    o->unk20->unk64 = 0;
    dst->tex = (paf::Surface *) v->GetTexture(D_0001F9B0).ptr;
    return 0;
}

s32 func_00005148(SuListPage *o, u8 flag) {
    SuPageCtx *q = o->ctx;
    paf::PhXmList *p = q->list;
    Class_00020098Ex *c = (Class_00020098Ex *)q->pageMgr;
    s32 idx;
    SuJobCtx *obj;
    s32 job;
    idx = p->itemCount != 0 ? p->curIndex : -1;
    obj = (SuJobCtx *)func_0000FC80(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000BD58((SuStateObj *)(obj), 2);
    job = flag ? Job_Start(0, (void (*)()) func_000052F4, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0) : Job_Start(0, (void (*)()) func_00005208, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0);
    func_0000AFC4(o->ctx->jobMgr, job);
    obj->unk0C = job;
    return 1;
}
#endif

#if FW_VERSION < 201
struct Sd8ADC;
extern "C" s32 func_00008ADC(struct Sd8ADC *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00005208(SuListPage *a0) {
    SuPageCtx *q = (SuPageCtx *)(a0->ctx);
    s32 idx = -1;
    Class_00020098Ex *l = (Class_00020098Ex *)q->pageMgr;
    if (q->list->itemCount != 0) {
        idx = q->list->curIndex;
    }
    SuListItem *r = (SuListItem *)(func_0000FC80(l, idx));
    if (r == 0) {
        return -1;
    }
    void *u = r->entry;
    func_00007824((SuStateObj *)(u), 3);
    func_0000BD58((SuStateObj *)(r), 4);
    SuTable10 *tb = q->table;
    void *w = r->entry;
    ((VStr *) &((SdSaveEntry *) w)->name)->Assign((const char *) func_00009C9C(tb, 0));
    func_0000501C((SdAuto501C *) q, (SdAuto501C_5 *) r, (SdAuto501C_6 *) &q->unk54->icon0);
    func_00000974((SdSaveEntry *) u, (SuSfoData *) q->unk54->title);
    func_0000BD58((SuStateObj *)(r), 8);
    func_00008ADC((struct Sd8ADC *)a0->unk50, (s32)q->unk54);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00005208(SuListPage *a0) {
    SuPageCtx *q = (SuPageCtx *)(a0->ctx);
    s32 idx = -1;
    if (q->list->itemCount != 0) {
        idx = q->list->curIndex;
    }
    SuListItem *r = (SuListItem *)(func_0000FC80((Class_00020098Ex *)q->pageMgr, idx));
    if (r == 0) {
        return -1;
    }
    void *u = r->entry;
    if (u == 0) {
        return -1;
    }
    func_00007824((SuStateObj *)(u), 3);
    func_0000BD58((SuStateObj *)(r), 4);
    SuTable10 *tb = q->table;
    void *w = r->entry;
    ((VStr *) &((SdSaveEntry *) w)->name)->Assign((const char *) func_00009C9C(tb, 0));
    func_0000501C((SdAuto501C *) q, (SdAuto501C_5 *) r, (SdAuto501C_6 *) &q->unk54->icon0);
    func_00000974(u, (SuSfoData *) q->unk54->title);
    func_0000BD58((SuStateObj *)(r), 8);
    func_0000BD60((SuStateObj *) a0->unk6C, idx, 1);
    func_00008ADC((s32)a0->unk6C, (s32)q->unk54);
    func_0000BD58((SuStateObj *)a0->unk6C, 8);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00005438(struct Sd5438Self *, struct Sd5438Item *);
struct Sd52F4Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Sd52F4Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    SdSaveEntry *unk1C;
};
struct Sd52F4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    SdPreviewLoader *unk50;
};
#endif

#if FW_VERSION == 100
s32 func_000052F4(Sd52F4Obj *obj, s32 arg1) {
    SuPageCtx *o = (SuPageCtx *)(obj->unk38);
    paf::PhXmList *xm = o->list;
    void *w20 = o->pageMgr;
    s32 idx = -1;
    if (xm->itemCount != 0) {
        idx = xm->curIndex;
    }
    Sd52F4Item *item = (Sd52F4Item *)func_0000FC80((Class_00020098Ex *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_0000E7E0((SdSaveEntry *)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)o->table, item->unk10);
    ((VStr *) &((SdSaveEntry *) p1c)->name)->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000BD58((SuStateObj *)(item), 4);
    s32 r = ((Sd52F4Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000BD58((SuStateObj *)(item), 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_00005438((Sd5438Self *)obj->unk38, (Sd5438Item *)item);
        func_0000BD58((SuStateObj *)(item), 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
    SdSaveEntry *p1c2 = item->unk1C;
    s32 id = item->unk10;
    SdPreviewLoader *w50 = obj->unk50;
    w50->CalcDirSize((s32)obj->unk38, (s32) p1c2->name, id);
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000052F4(Sd52F4Obj *obj, s32 arg1) {
    SuPageCtx *o = (SuPageCtx *)(obj->unk38);
    paf::PhXmList *xm = o->list;
    void *w20 = o->pageMgr;
    s32 idx = -1;
    if (xm->itemCount != 0) {
        idx = xm->curIndex;
    }
    Sd52F4Item *item = (Sd52F4Item *)func_0000FC80((Class_00020098Ex *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_0000E7E0((SdSaveEntry *)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)o->table, item->unk10);
    ((VStr *) &((SdSaveEntry *) p1c)->name)->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000BD58((SuStateObj *)(item), 4);
    s32 r = ((Sd52F4Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000BD58((SuStateObj *)(item), 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_00005438((Sd5438Self *)obj->unk38, (Sd5438Item *)item);
        func_0000BD58((SuStateObj *)(item), 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
    s32 id = item->unk10;
    func_0000BD60((SuStateObj *)obj->unk50, id, 1);
    obj->unk50->CalcDirSize((s32)obj->unk38, (s32) ((SdSaveEntry *)item->unk1C)->name, id);
    func_0000BD58((SuStateObj *)obj->unk50, 8);
    return r;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9AC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9B0);
#endif

#if FW_VERSION < 201
struct Sd5438Sub {
    s32 data;
    s32 unk4;
    s32 size;
};

struct Sd5438Buf {
    u8 pad0[0xA20];
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    Sd5438Sub sub;
};

struct Sd5438Item {
    u8 pad0[0x1C];
    Sd5438Buf *unk1C;
    s32 unk20;
    paf::SurfaceRCPtr<paf::Surface> tex24;
};

struct Sd5438Self {
    u8 pad0[0x1C];
    SdAuto501C_1C *unk1C;
    void LoadIcon(Sd5438Item *item);
};
#endif

#if FW_VERSION < 150
void Sd5438Self::LoadIcon(Sd5438Item *item) {
    Sd5438Self *self = this;
    Sd5438Buf *p = item->unk1C;
    if (func_0000E95C((SdSaveEntry *)p) != 0) {
        Sd5438Buf *buf = item->unk1C;
        Sd5438Sub *sub = &buf->sub;
        paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)0);
#if FW_VERSION >= 102
        if (func_0000CC48((SuPageCtx *)self, (paf::SurfaceRCPtr<paf::Surface> *)&surf, (void *)buf->sub.data, sub->size, 0) == 0) {
#else
        if (func_0000CC48((SuPageCtx *)self, (paf::SurfaceRCPtr<paf::Surface> *)&surf, (void *)buf->sub.data, sub->size) == 0) {
#endif
            ((paf::SurfaceRCPtr<paf::Surface> *)&surf)->operator=((paf::Surface *)self->unk1C->v24()->GetTexture("tex_default_icon").ptr);
        }
        item->tex24 = (paf::Surface *)((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_00005C50)(&surf).ptr;
        func_0000E9F8((SdSaveEntry *)(item->unk1C));
    } else {
        item->tex24 = (paf::Surface *)self->unk1C->v24()->GetTexture("tex_default_icon").ptr;
    }
}

void func_000055E0(s32 a, SuListPage *self, s32 job, s32 flag) {
    SuPageCtx *q;
    paf::PhXmList *p;
    s32 idx;
    void *obj;
    Class_00020098Ex *c;
    func_0000B084((struct SdMgrB084 *)self->ctx->jobMgr, (void *) job, 3);
    q = (SuPageCtx *)(self->ctx);
    if (q->unk51 != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = (Class_00020098Ex *)q->pageMgr;
    p = (paf::PhXmList *)(q->list);
    idx = p->itemCount != 0 ? p->curIndex : -1;
    obj = func_0000FC80(c, idx);
    if (obj == 0) {
        func_0000BD58(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000BD58((SuStateObj *)(obj), 8);
    } else {
        func_0000BD58((SuStateObj *)(obj), 0x10);
    }
    func_00002888((SuPageCtx *)self->ctx, (SdPreviewLoader *) obj);
}

s32 SuListPage::InitNewEntry() {
    SuPageCtx *q;
    if (this->unk58 == 0 || this->unk5C == 0) {
        return 0;
    }
    q = this->ctx;
    {
        void *u = (void *)this->unk58->unk1C;
        SdAuto501C_6 *info = (SdAuto501C_6 *)q->unk54->newData;
        func_00007824((SuStateObj *)(u), 3);
        func_0000BD58(this->unk58, 4);
        if (info != 0) {
            func_0000501C((SdAuto501C *) q, (SdAuto501C_5 *)this->unk58, info);
        } else {
            paf::SurfaceRCPtr<paf::Surface> &tex = ((SdAuto501C_5 *)this->unk58)->tex;
            tex = (paf::Surface *) q->host->GetView24()->GetTexture(D_0001F9B0).ptr;
        }
        void *data = q->unk54;
        u16 *s = (u16 *) scePaf_BB3CBD19((s32) q->host->GetView24(), (M2C_UNK *) "msgsavedata_cmn_new", -1);
        func_0000099C((SdSaveEntry *) u, (SdSaveParam *) data, s);
        func_0000BD58(this->unk58, 8);
    }
    {
        void *u = (void *)this->unk5C->unk1C;
        SdAuto501C_6 *info = (SdAuto501C_6 *) &q->unk54->icon0;
        func_00007824((SuStateObj *)(u), 3);
        func_0000BD58(this->unk5C, 4);
        func_0000501C((SdAuto501C *) q, (SdAuto501C_5 *)this->unk5C, info);
        s32 d = (s32)q->unk54;
#if FW_VERSION >= 102
        func_00008ADC((struct Sd8ADC *)this->unk6C, d);
#else
        func_00008ADC((struct Sd8ADC *)this->unk50, d);
#endif
        func_00000974((SdSaveEntry *) u, (SuSfoData *) q->unk54->title);
        func_0000BD58(this->unk5C, 8);
    }
    return 1;
}
#endif

#if FW_VERSION < 201
static inline void ListPushFront5854(VList *l, void *p) {
    func_00005CE8(l, &p);
}
static inline void ListPushBack5854(VList *l, void *p) {
    func_00005D68(l, &p);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_00005854(Class_00020098Ex *o, s32 pos) {
    VList *l = &o->list;
    if (l->count < o->unk3C) {
        Class_0001F5F8_2 *a = new Class_0001F5F8_2();
        if (a == 0) {
            return 0;
        }
        Class_000200B8_2 *p = new Class_0001FA18(o->owner, (s32) func_00002888);
        if (p == 0) {
            return 0;
        }
        func_0000BD60((SuStateObj *)(p), pos, 1);
        func_0000EF10((SuStateObj *)(p), (s32) a);
        s32 idx = -1;
        if (o->owner->list->itemCount != 0) {
            idx = o->owner->list->curIndex;
        }
        if (pos < idx) {
            ListPushFront5854(l, p);
        } else {
            ListPushBack5854(l, p);
        }
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct SuWidgetV : paf::PhWidget { void KillTimerV(int id); };
extern const float D_0001F9A8;
#endif

#if FW_VERSION < 150
s32 func_00005970(SuListPage *arg0, paf::PhWidget *arg1) {
    paf::PhWidget *x = arg1->parent;
    func_00002EE4(x, arg0->ctx, 0);
    arg1->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    arg1->SetTimeout(0x6E, D_0001F9A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005A50, arg0);
}
#endif

#if FW_VERSION == 100
void func_000059E4(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->ctx->host;
    temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_0001F9E0)));
    if (temp_v0 == 0) {

    } else {
        func_00005A50((paf::PhWidget *) temp_v0, 0, 0, arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000059E4(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->ctx->host;
    temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_0001F9E0)));
    if (temp_v0 == 0) {

    } else {
        func_00005A50(temp_v0, 0, 0, (s32) arg0);
    }
}
#endif

#if FW_VERSION < 150
extern "C" void func_00005A50(paf::PhWidget *w, paf::PhTimer *t, int id, SuListPage *arg) {
#if FW_VERSION >= 102
    if (arg == 0) {
        return;
    }
#endif
    SuPageCtx *s = arg->ctx;
#if FW_VERSION >= 102
    if (s == 0) {
        return;
    }
#endif
    if (s->unk51 != 0) {
        return;
    }
    s32 idx;
    if (func_0000AFB8((SuStateObj *)s->jobMgr) != 0) {
        return;
    }
#if FW_VERSION >= 103
    if (s->unk53 != 0) {
        return;
    }
#endif
    idx = -1;
    paf::PhXmList *l = s->list;
    if (l->itemCount != 0) {
        idx = l->curIndex;
    }
    SuEntry34 *e = func_00009C9C(s->table, idx);
    arg->unk50->Start(s, (void *) e, idx);
    float f = D_0001F9AC;
    w->SetInterval(0x65, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000C378, arg->unk50);
    paf::View *v = s->host->GetView24();
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F9E0);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00002A08, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D718, s);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00010D5C(Class_00020098Ex *o);
extern "C" bool func_000064F0(Class_0001F9F8 *o) {
    if (o->unk50 == 0) {
        return true;
    }
    paf::PhWidget *page = (paf::PhWidget *) ((SuPageCtx *) ((SuJobCtx *) o)->unk38)->host->GetView24()->PageRoot((const char *) &D_0001F9E0);
    if (page != 0) {
        page->KillTimerCB(0x65);
        page->KillTimerCB(0xCC);
        page->KillTimerCB(0x6E);
    }
    if (func_0000BDF0((SuStateObj *) o->unk50) == 0 && ((SuStateObj *) o->unk50)->unk08 != 1) {
        return false;
    }
    return func_00010D5C((Class_00020098Ex *) o) != 0;
}


template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 201
/* std::list::splice; the iterator's implicit copy constructor matters (it copies the whole object) */
void VList::splice(iterator pos, VList &x, iterator first, iterator last, s32 n) {
    if (n == 0) {
        for (iterator it(first); it != last; it++) {
            n++;
        }
    }
    iterator prev(last);
    prev--;
    x.count -= n;
    count += n;
    first.node->prev->next = last.node;
    last.node->prev = first.node->prev;
    pos.node->prev->next = first.node;
    first.node->prev = pos.node->prev;
    pos.node->prev = prev.node;
    prev.node->next = pos.node;
}
#endif
