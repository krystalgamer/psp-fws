/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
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
extern "C" void func_00004D74(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000AFB8(M2C_FIELD(M2C_FIELD(arg, void **, 0x38), void **, 0x18)) != 0) {
        goto kill;
    }
    {
        Sd4D74Obj *o = (Sd4D74Obj *)arg;
        void *o38 = o->unk38;
        if (M2C_FIELD(o38, u8 *, 0x51) != 0) {
            return;
        }
        s32 cnt = 0;
        VList::iterator it = o->list.begin();
        if (func_00001870(o38) != 5) {
            while (it != o->list.end()) {
                if (((Sd4D74Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
                it++;
            }
        } else {
            for (it = o->list.begin(); it != o->list.end(); it++) {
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

extern "C" void func_00005438(void *, void *);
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
    void *unk50;
};

s32 func_00004EB0(void *arg0, M2C_UNK arg1, s32 arg2) {
    Sd4EB0Obj *self = (Sd4EB0Obj *)arg0;
    self->v8();
    VList::iterator it = self->list.end();
    VList::iterator end = self->list.end();
    VList::iterator beg = self->list.begin();
    if (end != beg) {
        VList::iterator next = beg;
        ++next;
        self->list.splice(self->list.end(), self->list, beg, next, 1);
    }
    it = self->list.end();
    it.node = it.node->prev;
    func_0000BD60(it.node->value, (s32)arg1, 1);
    func_0000E7E0((s32)((Sd4EB0Item *)it.node->value)->unk1C);
    void *p1c = ((Sd4EB0Item *)it.node->value)->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)arg2, (s32)arg1);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    func_0000BD58(it.node->value, 4);
    s32 r = ((Sd4EB0Vtable *)((Sd4EB0Item *)it.node->value)->unk1C)->vC();
    if (r < 0) {
        func_0000BD58(it.node->value, 0x10);
    } else {
        func_00005438(self->unk38, it.node->value);
        func_0000BD58(it.node->value, 8);
    }
    Sd4EB0Item *item = (Sd4EB0Item *)it.node->value;
    void *w50 = self->unk50;
    func_0000BFB4(w50, self->unk38, M2C_FIELD(item->unk1C, void **, 4), item->unk10);
    return r;
}

extern const char D_0001F9B0[];
extern "C" s32 func_0000CC48(void *, void *, s32, s32);
struct SdAuto501C_1C { void **vt; paf::View *v24() { return ((paf::View *(*)(SdAuto501C_1C *)) vt[0x24/4])(this); } };
struct SdAuto501C_20 { u8 pad[0x60]; u8 *unk60; s32 unk64; };
struct SdAuto501C { u8 pad[0x1C]; SdAuto501C_1C *unk1C; SdAuto501C_20 *unk20; };
struct SdAuto501C_5 { u8 pad[0x24]; paf::SurfaceRCPtr<Rc_00003B4C> tex; };
struct SdAuto501C_6 { s32 unk0; s32 unk4; s32 unk8; };

extern "C" s32 func_0000501C(SdAuto501C *o, SdAuto501C_5 *dst, SdAuto501C_6 *info) {
    if (o == 0) return 0;
    paf::View *v = o->unk1C->v24();
    if (info != 0 && info->unk0 != 0 && info->unk4 != 0) {
        if (func_0000CC48(o, &dst->tex, info->unk0, info->unk8) != 0) {
            return 1;
        }
    }
    if (o->unk20->unk60 != 0) {
        delete[] o->unk20->unk60;
        o->unk20->unk60 = 0;
    }
    o->unk20->unk64 = 0;
    dst->tex = (Rc_00003B4C *) v->GetTexture(D_0001F9B0).ptr;
    return 0;
}

s32 func_00005148(void *o, u8 flag) {
    void *q = M2C_FIELD(o, void **, 0x38);
    void *p = M2C_FIELD(q, void **, 0x38);
    Class_00020098Ex *c = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    s32 idx;
    void *obj;
    s32 job;
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_0000FC80(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000BD58(obj, 2);
    job = flag ? Job_Start(0, (void (*)()) func_000052F4, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0) : Job_Start(0, (void (*)()) func_00005208, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0);
    func_0000AFC4(M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x18), job);
    M2C_FIELD(obj, s32 *, 0xC) = job;
    return 1;
}

extern "C" s32 func_00008ADC(s32, s32);

extern "C" s32 func_00005208(void *a0) {
    void *q = M2C_FIELD(a0, void **, 0x38);
    s32 idx = -1;
    Class_00020098Ex *l = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x33C);
    }
    void *r = func_0000FC80(l, idx);
    if (r == 0) {
        return -1;
    }
    void *u = M2C_FIELD(r, void **, 0x1C);
    func_00007824(u, 3);
    func_0000BD58(r, 4);
    SuTable10 *tb = M2C_FIELD(q, SuTable10 **, 0x28);
    void *w = M2C_FIELD(r, void **, 0x1C);
    ((VStr *) ((u8 *) w + 4))->Assign((const char *) func_00009C9C(tb, 0));
    func_0000501C(q, r, M2C_FIELD(q, s32 *, 0x54) + 0x584);
    func_00000974(u, (void *) (M2C_FIELD(q, s32 *, 0x54) + 0x80));
    func_0000BD58(r, 8);
    func_00008ADC(M2C_FIELD(a0, s32 *, 0x50), M2C_FIELD(q, s32 *, 0x54));
    return 0;
}

extern "C" void func_00005438(void *, void *);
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
    void *unk1C;
};
struct Sd52F4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};

extern "C" s32 func_000052F4(void *arg0, s32 arg1) {
    Sd52F4Obj *self = (Sd52F4Obj *)arg0;
    void *o = self->unk38;
    void *xm = M2C_FIELD(o, void **, 0x38);
    void *w20 = M2C_FIELD(o, void **, 0x20);
    s32 idx = -1;
    if (M2C_FIELD(xm, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(xm, s32 *, 0x33C);
    }
    Sd52F4Item *item = (Sd52F4Item *)func_0000FC80((Class_00020098Ex *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_0000E7E0((s32)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)M2C_FIELD(o, void **, 0x28), item->unk10);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000BD58(item, 4);
    s32 r = ((Sd52F4Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000BD58(item, 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_00005438(self->unk38, item);
        func_0000BD58(item, 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
    void *p1c2 = item->unk1C;
    s32 id = item->unk10;
    void *w50 = self->unk50;
    func_0000C088((s32)w50, (s32)self->unk38, M2C_FIELD(p1c2, void **, 4), id);
    return r;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9AC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_4D74", D_0001F9B0);

struct Sd5438Sub {
    s32 data;
    s32 unk4;
    s32 size;
};

struct Sd5438Buf {
    u8 pad0[0xA20];
    Sd5438Sub sub;
};

struct Sd5438Item {
    u8 pad0[0x1C];
    Sd5438Buf *unk1C;
    s32 unk20;
    paf::SurfaceRCPtr<Rc_00003B4C> tex24;
};

struct Sd5438Self {
    u8 pad0[0x1C];
    SdAuto501C_1C *unk1C;
};

extern "C" void func_00005438(void *self_v, void *item_v) {
    Sd5438Self *self = (Sd5438Self *)self_v;
    Sd5438Item *item = (Sd5438Item *)item_v;
    Sd5438Buf *p = item->unk1C;
    if (func_0000E95C(p) != 0) {
        Sd5438Buf *buf = item->unk1C;
        Sd5438Sub *sub = &buf->sub;
        paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)0);
        if (func_0000CC48(self, &surf, buf->sub.data, sub->size) == 0) {
            ((paf::SurfaceRCPtr<Rc_00003B4C> *)&surf)->operator=((Rc_00003B4C *)self->unk1C->v24()->GetTexture("tex_default_icon").ptr);
        }
        item->tex24 = (Rc_00003B4C *)((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_00005C50)(&surf).ptr;
        func_0000E9F8(item->unk1C);
    } else {
        item->tex24 = (Rc_00003B4C *)self->unk1C->v24()->GetTexture("tex_default_icon").ptr;
    }
}

void func_000055E0(s32 a, void *self, s32 job, s32 flag) {
    void *q;
    void *p;
    s32 idx;
    void *obj;
    Class_00020098Ex *c;
    func_0000B084(M2C_FIELD(M2C_FIELD(self, void **, 0x38), void **, 0x18), job, 3);
    q = M2C_FIELD(self, void **, 0x38);
    if (M2C_FIELD(q, u8 *, 0x51) != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    p = M2C_FIELD(q, void **, 0x38);
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_0000FC80(c, idx);
    if (obj == 0) {
        func_0000BD58(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000BD58(obj, 8);
    } else {
        func_0000BD58(obj, 0x10);
    }
    func_00002888(M2C_FIELD(self, void **, 0x38), (s32) obj);
}

extern "C" s32 func_000056A8(void *o) {
    void *q;
    if (M2C_FIELD(o, void **, 0x58) == 0 || M2C_FIELD(o, void **, 0x5C) == 0) {
        return 0;
    }
    q = M2C_FIELD(o, void **, 0x38);
    {
        void *u = M2C_FIELD(M2C_FIELD(o, void **, 0x58), void **, 0x1C);
        SdAuto501C_6 *info = M2C_FIELD(M2C_FIELD(q, void **, 0x54), SdAuto501C_6 **, 0x5C4);
        func_00007824(u, 3);
        func_0000BD58(M2C_FIELD(o, void **, 0x58), 4);
        if (info != 0) {
            func_0000501C((SdAuto501C *) q, M2C_FIELD(o, SdAuto501C_5 **, 0x58), info);
        } else {
            paf::SurfaceRCPtr<Rc_00003B4C> &tex = M2C_FIELD(o, SdAuto501C_5 **, 0x58)->tex;
            tex = (Rc_00003B4C *) ((SdAuto501C *) q)->unk1C->v24()->GetTexture(D_0001F9B0).ptr;
        }
        void *data = M2C_FIELD(q, void **, 0x54);
        u16 *s = (u16 *) scePaf_BB3CBD19((s32) ((SdAuto501C *) q)->unk1C->v24(), (M2C_UNK *) "msgsavedata_cmn_new", -1);
        func_0000099C(u, data, s);
        func_0000BD58(M2C_FIELD(o, void **, 0x58), 8);
    }
    {
        void *u = M2C_FIELD(M2C_FIELD(o, void **, 0x5C), void **, 0x1C);
        SdAuto501C_6 *info = (SdAuto501C_6 *) ((u8 *) M2C_FIELD(q, void **, 0x54) + 0x584);
        func_00007824(u, 3);
        func_0000BD58(M2C_FIELD(o, void **, 0x5C), 4);
        func_0000501C((SdAuto501C *) q, M2C_FIELD(o, SdAuto501C_5 **, 0x5C), info);
        s32 d = M2C_FIELD(q, s32 *, 0x54);
        func_00008ADC(M2C_FIELD(o, s32 *, 0x50), d);
        func_00000974(u, (u8 *) M2C_FIELD(q, void **, 0x54) + 0x80);
        func_0000BD58(M2C_FIELD(o, void **, 0x5C), 8);
    }
    return 1;
}

static inline void ListPushFront5854(VList *l, void *p) {
    func_00005CE8(l, &p);
}
static inline void ListPushBack5854(VList *l, void *p) {
    func_00005D68(l, &p);
}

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
        func_0000BD60(p, pos, 1);
        func_0000EF10(p, (s32) a);
        s32 idx = -1;
        if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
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

struct SuWidgetV : paf::PhWidget { void KillTimerV(int id) __asm__("_ZN3paf9PhHandler11KillTimerCBEi"); };
extern const float D_0001F9A8;

s32 func_00005970(s32 a0, s32 a1) {
    void *arg0 = (void *) a0;
    void *arg1 = (void *) a1;
    s32 x = M2C_FIELD(arg1, s32 *, 0x1CC);
    func_00002EE4((paf::PhWidget *) x, M2C_FIELD(arg0, void **, 0x38), 0);
    ((paf::PhWidget *) arg1)->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6E, D_0001F9A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005A50, arg0);
}

void func_000059E4(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001F9E0)));
    if (temp_v0 == 0) {

    } else {
        func_00005A50(temp_v0, 0, 0, (s32) arg0);
    }
}

extern "C" void func_00005A50(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    void *s = M2C_FIELD(arg, void **, 0x38);
    if (M2C_FIELD(s, u8 *, 0x51) != 0) {
        return;
    }
    s32 idx;
    if (func_0000AFB8(M2C_FIELD(s, void **, 0x18)) != 0) {
        return;
    }
    idx = -1;
    void *l = M2C_FIELD(s, void **, 0x38);
    if (M2C_FIELD(l, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(l, s32 *, 0x33C);
    }
    SuEntry34 *e = func_00009C9C(M2C_FIELD(s, SuTable10 **, 0x28), idx);
    func_0000BFB4(M2C_FIELD(arg, void **, 0x50), s, e, idx);
    float f = D_0001F9AC;
    w->SetInterval(0x65, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000C378, M2C_FIELD(arg, void **, 0x50));
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) M2C_FIELD(s, void **, 0x1C))[9])(M2C_FIELD(s, void **, 0x1C));
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F9E0);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00002A08, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D718, s);
    }
}
#endif
