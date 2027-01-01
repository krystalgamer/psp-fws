/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 201
extern "C" s32 func_00002988(void *o, u8 flag);
#if FW_VERSION == 100
extern "C" s32 func_0000927C(s32);
#endif
extern "C" void func_00005F78(void);
extern "C" void func_000060A0(s32 err, struct SdAuto60A0 *o, s32 job, s32 res);
#endif

#if FW_VERSION < 150
void func_00005C50(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 150
void func_00005CE8(VList *l, Class_000200B8_2 *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    Class_000200B8_2 **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

void func_00005D68(VList *l, Class_000200B8_2 *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    Class_000200B8_2 **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

void func_00005DE8(s32 arg0) {
    s32 o;
    s32 a;

    func_0000A2F4((SuStateObj *) D_00020A20->unk14, (paf::PhWidget *) arg0, (s32) func_00001B9C, (s32) D_00020A20);
    ((void (*)(void *, s32, void *)) func_00010930)(D_00020A20, arg0, D_00020A20);
    func_00009204((s32) D_00020A20->table);
    o = (s32) D_00020A20->host;
    a = (s32) D_00020A20->unk24;
    func_00008D54(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}
#endif

#if FW_VERSION < 103
void func_00005E74(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
#if FW_VERSION == 102
        func_000022D0(D_00020A20, 0x80103009);
#else
        func_00001EC8(D_00020A20, 0x80103009);
#endif
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00005E74(s32 a, SuEventArg *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        SuPageCtx *g = D_00020A20;
        if (g->unk53) {
            return;
        }
        if (g->unk58 >= 4) {
            func_000022D0(g, 0x80103009);
        }
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FA18);
#endif

#if FW_VERSION == 100
void func_00005EB4(void) {
    SuStateObj *temp_s0;
    temp_s0 = (SuStateObj *)(D_00020A20);
    func_0000C524(temp_s0->unk30, 0, (s32) "page_listdata");
    func_0000C524(temp_s0->unk30, 2, (s32) "savedata_title_text");
    func_0000C524(temp_s0->unk30, 3, (s32) "detail_text");
    func_0000C524(temp_s0->unk30, 4, (s32) "detail_sub_text");
    func_0000C524(temp_s0->unk30, 5, (s32) "mini_title_name");
    func_0000C524(temp_s0->unk30, 6, (s32) "mini_size");
    func_0000C524(temp_s0->unk30, 7, (s32) "mini_makedate");
    func_0000623C((void *) temp_s0, func_00001870((void *) temp_s0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00005EB4(void) {
    SuStateObj *temp_s0;
    temp_s0 = (SuStateObj *)(D_00020A20);
    func_0000C524(temp_s0->unk30, 0, (s32) "page_listdata");
    func_0000C524(temp_s0->unk30, 2, (s32) "savedata_title_text");
    func_0000C524(temp_s0->unk30, 3, (s32) "detail_text");
    func_0000C524(temp_s0->unk30, 4, (s32) "detail_sub_text");
    func_0000C524(temp_s0->unk30, 5, (s32) "mini_title_name");
    func_0000C524(temp_s0->unk30, 6, (s32) "mini_size");
    func_0000C524(temp_s0->unk30, 7, (s32) "mini_makedate");
    func_0000623C((void *) temp_s0, func_00001870((void *) temp_s0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* D_00020A20: show the page and start its list-loading job */
extern "C" void func_00006838(void) {
    if (D_00020A20 == 0) {
        return;
    }
    func_0000CAE4(3, false);
    D_00020A20->unk58 = 2;
    paf::PhWidget *page = D_00020A20->host->GetView24()->PageRoot("page_listdata");
    if (page != 0) {
        func_00002EE4(page, D_00020A20, false);
        func_00003924(page, D_00020A20, (u8) 0);
    }
    D_00020A20->unk2C->unk10 = true;
    if (func_00001870(D_00020A20) == 2) {
        D_00020A20->unk2C->unk10 = false;
    } else if (func_00001870(D_00020A20) == 3) {
        D_00020A20->unk2C->unk10 = false;
    }
#if FW_VERSION >= 103
    func_0000EDAC((SuStateObj *) D_00020A20->unk2C, 1);
#else
    vsh::BusyIcon_Inc();
#endif
    void *jobMgr = D_00020A20->jobMgr;
    s32 job = Job_Start(0, (void (*)()) func_00006038, (s32) D_00020A20, -1, -1, (s32 (*)(s32)) func_000069F0);
    func_0000AFC4(jobMgr, job);
    func_0000B084((struct SdMgrB084 *) D_00020A20->jobMgr, (void *) job, 2);
}
#endif

#if FW_VERSION == 100
/* D_00020A20: start the list-loading job of the current page */
void func_00005F78(void) {
    SuPageCtx *ctx = D_00020A20;
    ctx->unk58 = 2;
    ctx->unk2C->unk10 = true;
    if (func_00001870(ctx) == 2) {
        D_00020A20->unk2C->unk10 = false;
    } else if (func_00001870(D_00020A20) == 3) {
        D_00020A20->unk2C->unk10 = false;
    }
    void *jobMgr = D_00020A20->jobMgr;
    s32 job = Job_Start(0, (void (*)()) func_00006038, (s32) D_00020A20, -1, -1, (s32 (*)(s32)) func_000060A0);
    func_0000AFC4(jobMgr, job);
    func_0000B084((struct SdMgrB084 *) D_00020A20->jobMgr, (void *) job, 2);
}
#endif

#if FW_VERSION < 150
s32 func_00006038(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_0000618C((struct SdObj_618C *)arg0, func_00001870(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
#if FW_VERSION >= 102
            var_v1 = func_000067C8(arg0, arg1);
#else
            var_v1 = func_000067C8(arg0);
#endif
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000069F0(s32 err, SuPageCtx *o, s32 job, s32 res) {
#if FW_VERSION < 103
    vsh::BusyIcon_Dec();
#endif
    if (o == 0) {
        return;
    }
#if FW_VERSION >= 103
    func_0000EDAC((SuStateObj *) o->unk2C, 0);
#endif
    func_0000B084((struct SdMgrB084 *) o->jobMgr, (void *) job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            s32 m = o->unk14;
            func_0000A570((SuJobCtx *) m, func_00001F34(0x80101001), (s32) func_000022D0);
            return;
        }
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000A570((SuJobCtx *) m, func_00001F34(res), (s32) func_000022D0);
        return;
    }
    s32 r = o->DispatchAction(0, res);
    if (r < 0) {
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000A570((SuJobCtx *) m, func_00001F34(r), (s32) func_000022D0);
        return;
    }
    s32 m = func_00001870(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION < 201
struct SdAuto60A0 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000060A0(s32 err, SdAuto60A0 *o, s32 job, s32 res) {
    void *j = o->unk18;
    func_0000B084((struct SdMgrB084 *)j, (void *) job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            void *m = o->unk14;
            func_0000A570(m, (s32) func_00001F34(0x80101001), (s32) func_00001EC8);
            return;
        }
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(res), (s32) func_00001EC8);
        return;
    }
    s32 r = ((SuPageCtx *)o)->DispatchAction(0, res);
    if (r < 0) {
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(r), (s32) func_00001EC8);
        return;
    }
    s32 m = func_00001870(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION < 201
struct SdInner_618C {
    u8 pad[4];
    u8 unk04;
    u8 pad2[0x17];
    u8 unk1C;
};

struct SdObj_618C {
    u8 pad[0x14];
    void *unk14;
    u8 pad2[0xC];
    SdInner_618C *unk24;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000618C(SdObj_618C *obj, s32 mode) {
    SdInner_618C *p = obj->unk24;
    s32 r;

    if (!p->unk04) {
        r = 0x80101001;
    } else {
        switch ((u32) mode) {
        case 3:
        case 5:
        case 6:
        case 7: {
            u8 f = p->unk1C;
            if ((f >> 2) & 1) {
                r = 0x80101008;
                break;
            }
            if ((f & 1) == 0) {
                if ((f >> 1) & 1) {
                    r = 0x80101009;
                    break;
                }
            }
        }
        case 2:
        case 4:
            r = 0;
            break;
        default:
#if FW_VERSION == 102 || FW_VERSION == 103
            func_0000A570(obj->unk14, 0x80103008, (s32) func_000022D0);
#else
            func_0000A570(obj->unk14, 0x80103008, (s32) func_00001EC8);
#endif
            r = 0;
            break;
        }
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FAB4);
#endif

#if FW_VERSION < 201
struct SdView642C {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd642C { u8 pad0[0x1C]; SdView642C *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
#endif

#if FW_VERSION < 150
extern "C" u16 D_0001FAB4[];

extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);

extern "C" void func_0000623C(SuPageCtx *o, u32 mode) {
    paf::View *v = o->host->GetView24();
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FAB4);
    switch (mode) {
    case 2:
    case 4:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgsavedata_cmn_load", -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgsavedata_cmn_save", -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgshare_opt_del", -1));
        break;
    default:
        return;
    }
    sceVshCommonGui_D4353F96(v->GetTexture("tex_infobar_icon"), sp.s.buf, D_0001FAB4);
}

#endif

#if FW_VERSION < 201
struct SdXm6360 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
#endif

#if FW_VERSION < 150
extern "C" void func_00006360(paf::PhWidget *w) {
    SuPageCtx *o = D_00020A20;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->pageMgr;
    o->list = l;
    func_0000F76C((SuStateObj *)(t), l->unk334);
    o->list->SetItemType(7, 0xFFFF);
    o->list->SetItemNum(0);
    paf::PhXmList *y = o->list;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->list;
    z->ShowFade(200.0f, 1, 0);
}

#endif

#if FW_VERSION < 201
struct SdItem642C { u8 pad0[0xC]; s32 id; };
extern "C" s32 func_0000F868(void *list, s32 id, void *tbl);
#endif

#if FW_VERSION < 150
extern "C" void func_0000642C(void *arg0, SdItem642C *item) {
    SuPageCtx *o = D_00020A20;
    if (func_00001870(o) == 2) return;
    if (func_000092F0((SuStateObj *)(o->table)) > 0) {
        o->list->SetStyle(item->id << 16, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading"), item->id << 16);
        }
        o->list->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading_f"), (item->id << 16) | 7);
        }
        o->list->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading_s"), (item->id << 16) | 0xE);
        }
    }
    func_0000F868(o->pageMgr, item->id, o->table);
}

void func_0000456C(M2C_UNK arg0) {

}
#endif

#if FW_VERSION == 100
void func_00006674(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_00020A20;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            if (temp_s0->state >= 3) {
                func_0000C6BC(temp_s0->widgetMap, arg0->unk1CC);
                func_0000C82C((ObjC82C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
                temp_a0 = temp_s0->pageMgr;
                ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
                func_00005970((s32) temp_s0->pageMgr, (s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00006674(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_00020A20;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            func_0000C6BC(temp_s0->widgetMap, arg0->unk1CC);
            func_0000C82C((ObjC82C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
            temp_a0 = temp_s0->pageMgr;
            ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
            func_00005970((s32) temp_s0->pageMgr, (s32) arg0);
        }
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* an item of the page's menu was chosen */
extern "C" void func_00007064(SuWidget *w, SuEventArg *ev) {
    SuPageCtx *g = D_00020A20;
#if FW_VERSION >= 103
    if (ev->code == -1) {
        return;
    }
#endif
    if (g->unk53) {
        return;
    }
#if FW_VERSION >= 103
    g->host->GetView28()->PlaySound("snd_decide");
#endif
    if (g->unk58 >= 3) {
        g->unk102_60 = 1;
        func_00002AD0(1);
        func_00008E2C(g, func_00001870(g));
    }
}
#endif

#if FW_VERSION == 100
void func_00006714(s32 a)
{
    SuPageCtx *g = (SuPageCtx *)((void *) D_00020A20);
    s32 idx;
    void *j;
    Class_00020098Ex *l;

    if ((s32)g->unk58 >= 3) {
        goto go;
    }
    return;
go:
    if (func_00001870(g) == 4) {
        l = (Class_00020098Ex *)g->pageMgr;
        idx = -1;
        if (g->list->itemCount != 0) {
            idx = g->list->curIndex;
        }
        SuListItem *j = func_0000FC80(l, idx);
        if (j != 0 && j->entry->state == 2) {
            return;
        }
    }
    func_00003328((paf::PhHandler *)(a));
    func_000082F8((Obj82F8 *)g, func_00001870(g));
}
#endif
