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

#if FW_VERSION < 201
extern "C" s32 func_00002988(void *o, u8 flag);
extern "C" s32 func_0000927C(s32);
extern "C" void func_00005F78(void);
extern "C" void func_000060A0(s32 err, struct SdAuto60A0 *o, s32 job, s32 res);
#endif

#if FW_VERSION < 150
void func_00005C50(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00003B4C> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p) {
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

#if FW_VERSION == 100
void func_00005E74(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
        func_00001EC8(D_00020A20, 0x80103009);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00005E74);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FA18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_000205F0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00005E74);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FA18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_000205F0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FA18);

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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00005EB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006838);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00005EB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006838);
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
    func_0000B084((struct SdMgrB084 *) D_00020A20->jobMgr, job, 2);
}

s32 func_00006038(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_0000618C((struct SdObj_618C *)arg0, func_00001870(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = func_000067C8(arg0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006038);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000069F0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006038);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000069F0);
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
    func_0000B084((struct SdMgrB084 *)j, job, 3);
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

#if FW_VERSION == 100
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
            func_0000A570(obj->unk14, 0x80103008, (s32) func_00001EC8);
            r = 0;
            break;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000618C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FAB4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000618C);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FAB4);
#endif

#if FW_VERSION == 100
struct SdView642C {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd642C { u8 pad0[0x1C]; SdView642C *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
extern "C" const char D_0001FAB8[24] = "msgsavedata_cmn_load";
extern "C" const char D_0001FAD0[20] = "tex_infobar_icon";
extern "C" const char D_0001FAE4[24] = "msgsavedata_cmn_save";
extern "C" const char D_0001FAFC[20] = "msgshare_opt_del";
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
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAB8, -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAE4, -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAFC, -1));
        break;
    default:
        return;
    }
    sceVshCommonGui_D4353F96(v->GetTexture(D_0001FAD0), sp.s.buf, D_0001FAB4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000623C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB50);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_00020AE8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000623C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB50);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB50);
#endif

#if FW_VERSION < 201
extern const float D_0001FB60;
struct SdXm6360 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
#endif

#if FW_VERSION == 100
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
    z->ShowFade(D_0001FB60, 1, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006360);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB60);
#endif

#if FW_VERSION < 201
struct SdItem642C { u8 pad0[0xC]; s32 id; };
extern "C" char D_0001FB30[], D_0001FB40[], D_0001FB50[];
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
            l->SetTexture(o->host->GetView24()->GetTexture(D_0001FB30), item->id << 16);
        }
        o->list->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture(D_0001FB40), (item->id << 16) | 7);
        }
        o->list->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture(D_0001FB50), (item->id << 16) | 0xE);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006674);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007064);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000070CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000070F8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006674);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007064);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000070CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000070F8);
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

s32 SuPageCtx::DispatchMode() {
    u8 b = 0;
    s32 r = func_0000189C((SdSaveParam *) unk54, &b);
    if (r < 0) {
        return (s32) func_00001F34(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_00001870(this)) {
    case 2:
        return func_000069B0(this);
    case 3:
        return UpdateList();
    case 4:
        return SetupList();
    case 5:
        return PopulateList();
    case 6:
        return ((s32 (*)(void *)) func_00004D0C)(this);
    case 7:
        return ((s32 (*)(void *)) func_000072E4)(this);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION < 150
s32 SuPageCtx::DispatchAction(s32 a, s32 b)
{
    switch (func_00001870(this)) {
    case 2:
        return func_00006A1C((struct Sd6A1C *) this, a, b);
    case 3:
        return func_00006CC4((struct Sd6A1C *) this, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00006F0C)(this, a, b);
    case 5:
        return func_000070E4((struct Sd2738 *) this, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00004D50)(this, a, b);
    case 7:
        return func_00007308((struct Sd2738 *) this, a, b);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION == 100
s32 func_000069B0(SuPageCtx *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F76C((SuStateObj *)(arg0->pageMgr), 1);
    temp_a1 = (s32) arg0->unk54;
    var_v0 = func_00009668((s32) arg0->table, temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_00004EB0((struct Sd4EB0Obj *)arg0->pageMgr, 0, (s32) arg0->table), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000069B0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001ACB8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000069B0);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001ACB8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_0001ACB8;
extern "C" const char D_0001FBB4[28] = "msgsavedata_cmn_load_ask";
extern const float D_0001FC10;
extern const float D_0001FC14;
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SdAuto372C *o);
struct Sd6A1C { u8 pad0[0x1C]; SdView642C *unk1C; SuListPage *unk20; u8 pad24[4]; void *unk28; s32 unk2C; u8 pad30[8]; paf::PhXmList *unk38; };

/* load mode: fill the list, focus the stored item and ask before loading */

s32 func_00006A1C(struct Sd6A1C *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    {
        paf::PhXmList *l = o->unk38;
        l->SetItemNum(func_000092F0((SuStateObj *)(o->unk28)));
    }
    {
        float t = D_0001FC10;
        o->unk38->ShowFade(t, 1, 0);
    }
    paf::PhXmList *l = o->unk38;
    Class_00020098Ex *t = (Class_00020098Ex *) o->unk20;
    func_00002888((SuPageCtx *)o, (SdPreviewLoader *)func_0000FC80(t, l->itemCount != 0 ? l->curIndex : -1));
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001ACB8);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0001FC14, func_0000372C, o);
    }
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBB4, -1);
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
    func_0000CB64((SuStateObj *)o->unk2C, (s32)page->unk1D0, (s32) &sp, 0, (s32) func_00006BB8, 2, 0, (s32) o);
    func_0000CAE4(3, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006A1C);
#endif

#if FW_VERSION == 100
void func_00006BB8(s32 arg0, SuPageCtx *arg1) {
    if (arg1 != NULL) {
        func_0000CAE4(3, 0);
        func_0000CC40((SuStateObj *)(arg1->unk2C));
        if (arg0 == 0) {
            func_0000757C((s32) arg1);
        } else {
            func_00001EC8((s32) arg1, 0x80103009);
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006BB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006C28);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FBD0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006BB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006C28);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FBD0);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::UpdateList() {
    s32 r;
    s32 p;

    func_0000F76C((SuStateObj *)(this->pageMgr), 1);
    p = (s32)this->unk54;
    r = (s32) func_00001F34(func_00009668((s32)this->table, p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = (s32)this->unk54;
        func_00009668((s32)this->table, p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FBD0);

extern "C" const char D_0001FBD4[28] = "msgsavedata_cmn_save_ask";
extern "C" const char D_0001FBF0[32] = "msgsavedata_cmn_overwrite_ask";
extern "C" u16 D_0001FBD0[];
extern const float D_0001FC18;
extern const float D_0001FC1C;

/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */

s32 func_00006CC4(struct Sd6A1C *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    o->unk38->SetItemNum(1);
    {
        float t = D_0001FC18;
        o->unk38->ShowFade(t, 1, 0);
    }
    func_00005148(o->unk20, b == 1);
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001ACB8);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0001FC1C, func_0000372C, o);
    }
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FBD0);
    if (b == 1) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBF0, -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBD4, -1));
    }
    if (page != 0) {
        func_0000CAE4(3, 1);
        func_0000CB64((SuStateObj *)o->unk2C, (s32)page->unk1D0, (s32) &sp, 0, (s32) func_0000898C, 2, 0, (s32) o);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006CC4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006E94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC1C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006CC4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006E94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC1C);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::SetupList() {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;

    n = func_00009A68((struct Obj_9A68 *)this->table, (const char *)((u8 *) p + 0x3C), (const char (*)[0x14])p->unk60);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = this->list->unk334;
    if (n < lim) {
        func_0000F76C((SuStateObj *)(this->pageMgr), n);
    } else {
        func_0000F76C((SuStateObj *)(this->pageMgr), lim);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC1C);
#endif

#if FW_VERSION < 201
typedef paf::PhXmList XmL2738;
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; SuListPage *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };
#endif

#if FW_VERSION == 100
s32 func_00006F0C(struct Sd2738 *o) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(200.0f, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    s32 pg = v->PageRoot((char const *) &D_0001ACB8);
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_000059E4(o->unk20);
        func_0000CAE4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006F0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000079B0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00006F0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000079B0);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::PopulateList() {
    s32 n;
    s32 idx;
    SdSaveParam *p = this->unk54;
    SuDialogFlag *x;

    n = func_00009784((struct Obj_9784 *)this->table, (const char *)((u8 *) p + 0x3C), (const char (*)[0x14])p->unk60);
    x = this->unk24;
    if (x->unk29 != 0 && x->unk20 == 1) {
        n = func_00008E80((SuStateObj *)x);
    }
    this->pageMgr->InitNewEntry();
    if (n > 0) {
        idx = this->list->unk334;
        if (n < idx) {
            func_0000F76C((SuStateObj *)(this->pageMgr), n);
        } else {
            func_0000F76C((SuStateObj *)(this->pageMgr), idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}
#endif

#if FW_VERSION < 201
extern const float D_0001FC24;
extern const float D_0001FC28;
#endif

#if FW_VERSION == 100
s32 func_000070E4(struct Sd2738 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC24, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001ACB8);
    if (__builtin_expect(pg != 0, 0)) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001FC28, func_00007224, o);
    }
    func_0000CAE4(3, 1);
    o->unk58 = 4;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000070E4);
#endif

#if FW_VERSION == 100
extern const float D_0001FC24 = 200.0f;
extern const float D_0001FC28 = 16.0f;
#endif

#if FW_VERSION < 150
void func_00007224(paf::PhWidget * h, paf::PhTimer * a, int b, SuPageCtx *o) {
    if (func_0000BDF0(o->pageMgr->unk58)) {
        if (func_0000BDF0(o->pageMgr->unk5C) && h) {
            o->pageMgr->v10(h);
            SuListPage *page = o->pageMgr;
            func_000059E4(page);
            h->KillTimerCB(0x32);
        }
    }
}

void func_00004D0C(s32 arg0) {
    ((SuPageCtx *)arg0)->SetupList();
}

void func_00004D50(s32 arg0) {
    func_00006F0C(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_000072E4(SuStateObj *arg0) {
    return __builtin_allegrex_min(func_0000927C(arg0->unk28), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000072E4);
#endif

#if FW_VERSION < 201
extern const float D_0001FC2C;
struct Sd74A4;
extern "C" void func_000074A4(s32 arg0, struct Sd74A4 *o, s32 arg2, s32 arg3);
#endif

#if FW_VERSION == 100
s32 func_00007308(struct Sd2738 *o, s32 a, s32 b) {
    s32 n = func_000092F0((SuStateObj *)(o->unk28));
    s32 m = o->unk38->unk334;
    if (n < m) {
        void *t = o->unk20;
        func_0000F76C((SuStateObj *)(t), func_000092F0((SuStateObj *)(o->unk28)));
    } else {
        func_0000F76C((SuStateObj *)(o->unk20), m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_000092F0((SuStateObj *)(o->unk28));
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC2C, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    void *w = ((SuPageCtx *)(o))->jobMgr;
    s32 job = (s32) Job_Start(0, (void (*)()) func_00007458, (s32) o, -1, -1, (s32 (*)(s32)) func_000074A4);
    func_0000AFC4(w, job);
    func_0000B084((struct SdMgrB084 *)((SuPageCtx *)(o))->jobMgr, job, 2);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007308);
#endif

#if FW_VERSION == 100
extern const float D_0001FC2C = 200.0f;

s32 func_00007458(SuStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = ((SuTable10 *)arg0->unk28)->Load(0, 0x800);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007458);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007E30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC74);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_00020C28);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_00020C48);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_00020CAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000757C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000075EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008290);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000085C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000085C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008664);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007458);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007E30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC74);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0002085C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0002087C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_000208E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000757C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000075EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008290);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000083E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000083EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000843C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008664);
#endif

#if FW_VERSION < 201
struct Sd74A4Host {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
struct Sd74A4W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Sd74A4 {
    u8 pad0[0x18];
    void *unk18;
    Sd74A4Host *unk1C;
    SuListPage *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000074A4(s32 arg0, Sd74A4 *o, s32 arg2, s32 arg3) {
    void *root;
    void *j = o->unk18;
    func_0000B084((struct SdMgrB084 *)j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_0000CAE4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_0001ACB8);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_000059E4(o->unk20);
    o->unk58 = 4;
}
#endif
