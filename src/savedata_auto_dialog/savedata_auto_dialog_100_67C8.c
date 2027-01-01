/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00002988(void *o, u8 flag);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000927C(s32);
#endif

#if FW_VERSION < 201
extern "C" void func_00005F78(void);
extern "C" void func_000060A0(s32 err, struct SdAuto60A0 *o, s32 job, s32 res);

struct SdView642C {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000070CC(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}

s32 SuPageCtx::DispatchMode(s32 job) {
    u8 b = 0;
    s32 r = func_0000189C(unk54, &b);
    if (r < 0) {
        return func_00001F34(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_00001870(this)) {
    case 2:
        return func_000069B0(this, job);
    case 3:
        return UpdateList(job);
    case 4:
        return SetupList(job);
    case 5:
        return func_000079B0(this, job);
    case 6:
        return ((s32 (*)(SuPageCtx *, s32)) func_00004D0C)(this, job);
    case 7:
        return func_000072E4((SuStateObj *) this, job);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000069B0(SuPageCtx *arg0, s32 job)
#endif

#if FW_VERSION == 100
s32 func_000069B0(SuPageCtx *arg0)
#endif

#if FW_VERSION < 150
{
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

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001ACB8);

extern M2C_UNK D_0001ACB8;

extern const float D_0001FC10;

extern const float D_0001FC14;

extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o);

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
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_load_ask", -1);
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
#if FW_VERSION >= 102
    func_0000CB64((SuStateObj *)o->unk2C, (s32)page->unk1D0, (s32) &sp, 0, (s32) func_00006BB8, 5, 0, (s32) o);
#else
    func_0000CB64((SuStateObj *)o->unk2C, (s32)page->unk1D0, (s32) &sp, 0, (s32) func_00006BB8, 2, 0, (s32) o);
#endif
    func_0000CAE4(3, 1);
    return 0;
}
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

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00006BB8(s32 arg0, SuPageCtx *arg1) {
    if (arg1 != NULL) {
        func_00002AD0(1);
        func_0000CAE4(3, 0);
        func_0000CC40((SuStateObj *) arg1->unk2C);
        if (arg0 == 0) {
            func_0000757C((s32) arg1);
        } else {
            func_000022D0(arg1, 0x80103009);
        }
    }
}

s32 SuPageCtx::UpdateList(s32 job)
#endif

#if FW_VERSION == 100
s32 SuPageCtx::UpdateList()
#endif

#if FW_VERSION < 150
{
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

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FBD0);
#endif

#if FW_VERSION == 100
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
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_overwrite_ask", -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_save_ask", -1));
    }
    if (page != 0) {
        func_0000CAE4(3, 1);
        func_0000CB64((SuStateObj *)o->unk2C, (s32)page->unk1D0, (s32) &sp, 0, (s32) func_0000898C, 2, 0, (s32) o);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" u16 D_0001FBD0[];
extern const float D_0001FC18;
extern const float D_0001FC1C;




/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */
extern "C" s32 func_00006CC4(struct Sd6A1C *o, s32 a, s32 b) {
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
    s32 isNew = 0;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FBD0);
    if (b == 1) {
        isNew = 1;
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_overwrite_ask", -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_save_ask", -1));
    }
    if (page != 0) {
        func_0000CAE4(3, 1);
        func_0000CB64((SuStateObj *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_0000898C, 5, isNew, (s32) o);
    }
    return 0;
}

s32 SuPageCtx::SetupList(s32 job) {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;
    n = func_00009A68((struct Obj_9A68 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_000070CC, job);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = this->list->unk334;
    if (n < lim) {
        func_0000F76C((SuStateObj *) this->pageMgr, n);
    } else {
        func_0000F76C((SuStateObj *) this->pageMgr, lim);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 SuPageCtx::SetupList() {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;

    n = func_00009A68((struct Obj_9A68 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60);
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
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC1C);
#endif

#if FW_VERSION < 201
typedef paf::PhXmList XmL2738;
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; SuListPage *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x18];
#if FW_VERSION >= 102
    s32 unk102_54;
#endif
    s32 unk54; s32 unk58; };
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

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00006F0C(struct Sd2738 *o, s32 a, s32 ret) {
    if (ret < 0) {
        return 0;
    }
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
        func_000059E4((SuListPage *)(o->unk20));
        func_0000CAE4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}

extern "C" s32 func_000079B0(SuPageCtx *o, s32 job) {
    s32 n;
    s32 r;
    SdSaveParam *p = o->unk54;
    n = func_00009784((struct Obj_9784 *)o->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_000070CC, job);
    func_000056A8(o->pageMgr);
    r = 0x80102101;
    if (n > 0) {
        s32 lim = o->list->unk334;
        if (n < lim) {
            func_0000F76C((SuStateObj *) o->pageMgr, n);
        } else {
            func_0000F76C((SuStateObj *) o->pageMgr, lim);
        }
        r = 0;
    } else if (n != 0) {
        r = n;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 SuPageCtx::PopulateList() {
    s32 n;
    s32 idx;
    SdSaveParam *p = this->unk54;
    SuDialogFlag *x;

    n = func_00009784((struct Obj_9784 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60);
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

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_000207EC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_000207F0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020BB8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020BBC);
#endif

#if FW_VERSION < 150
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
    if (pg != 0) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001FC28, func_00007224, o);
    }
    func_0000CAE4(3, 1);
    o->unk58 = 4;
    return 0;
}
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

void func_00004D0C(SuPageCtx *o, s32 job) {
#if FW_VERSION >= 102
    o->SetupList(job);
#else
    o->SetupList();
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004D50(struct Sd2738 *o, s32 a, s32 ret) {
    func_00006F0C(o, a, ret);
}
#endif

#if FW_VERSION == 100
void func_00004D50(s32 arg0) {
    func_00006F0C(arg0);
}

s32 func_000072E4(SuStateObj *arg0) {
    return __builtin_allegrex_min(func_0000927C(arg0->unk28), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000072E4(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_0000927C((SuEntryTable *) arg0->unk28, func_000070CC, arg1), 0);
}
#endif

#if FW_VERSION < 201
extern const float D_0001FC2C;
struct Sd74A4;
extern "C" void func_000074A4(s32 arg0, struct Sd74A4 *o, s32 arg2, s32 arg3);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_000207F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020BC0);
#endif

#if FW_VERSION < 150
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
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#elif FW_VERSION >= 103
    func_0000EDAC((SuStateObj *)((SuPageCtx *)o)->unk2C, 1);
#endif
    void *w = ((SuPageCtx *)(o))->jobMgr;
    s32 job = (s32) Job_Start(0, (void (*)()) func_00007458, (s32) o, -1, -1, (s32 (*)(s32)) func_000074A4);
    func_0000AFC4(w, job);
    func_0000B084((struct SdMgrB084 *)((SuPageCtx *)(o))->jobMgr, job, 2);
    return 0;
}
#endif

#if FW_VERSION == 100
extern const float D_0001FC2C = 200.0f;
#endif

#if FW_VERSION < 150
s32 func_00007458(SuStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
#if FW_VERSION >= 102
        var_v1 = ((SuTable10 *)arg0->unk28)->Load(0, 0x800, 0, 0);
#else
        var_v1 = ((SuTable10 *)arg0->unk28)->Load(0, 0x800);
#endif
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_67C8", func_00007E30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FC74);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020C28);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020C48);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FD04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_00020CAC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0002085C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0002087C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_0001FD04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_67C8", D_000208E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000757C(SuPageCtx *arg0) {
    SuHost *o = arg0->host;
    paf::PhWidget *page = o->GetView24()->PageRoot((const char *) &D_0001FC30);

    if (page != NULL) {
        page->SetInterval(0x1F4, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000075EC, (void *) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_67C8", func_000075EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_67C8", func_00008290);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_67C8", func_00008664);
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
