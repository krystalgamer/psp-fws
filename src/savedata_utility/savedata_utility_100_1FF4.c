/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);

extern "C" s32 func_00001F04(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000023B8(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00008BD4(SdSaveParam *param, u8 *flag);
extern "C" s32 func_00009918(s32 err);
extern "C" s32 func_00002838(SuPageCtx *o, s32 job);

s32 SuPageCtx::DispatchMode(s32 job) {
    u8 b = 0;
    s32 r = func_00008BD4(unk54, &b);
    if (r < 0) {
        return func_00009918(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_000008C0(this)) {
    case 2:
        return func_000021DC(this, job);
    case 3:
        return UpdateList(job);
    case 4:
        return SetupList(job);
    case 5:
        return func_00002838(this, job);
    case 6:
        return ((s32 (*)(SuPageCtx *, s32)) func_00002AD8)(this, job);
    case 7:
        return func_00002B10((SuStateObj *) this, job);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000008EC(SdSaveParam *param, u8 *flag);
extern "C" s32 func_00001CC4(s32 err);
extern "C" s32 func_00002C9C(SuPageCtx *arg0, s32 job);

s32 SuPageCtx::DispatchMode(s32 job) {
    u8 b = 0;
    s32 r = func_000008EC(unk54, &b);
    if (r < 0) {
        return func_00001CC4(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_000008C0(this)) {
    case 2:
        return func_000021DC(this, job);
    case 3:
        return UpdateList(job);
    case 4:
        return SetupList(job);
    case 5:
        return func_00002C9C(this, job);
    case 6:
        return ((s32 (*)(SuPageCtx *, s32)) func_00002AD8)(this, job);
    case 7:
        return func_00002B10((SuStateObj *) this, job);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 SuPageCtx::DispatchAction(s32 a, s32 b)
{
    switch (func_000008C0(this)) {
    case 2:
        return func_00002248((struct Sd2248 *) this, a, b);
    case 3:
        return func_000024F0((struct Sd2248 *) this, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00002738)(this, a, b);
    case 5:
        return func_00002910((struct Sd2738 *) this, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00002AF4)(this, a, b);
    case 7:
        return func_00002B34((struct Sd2738 *) this, a, b);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FEDC);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::DispatchMode() {
    u8 b = 0;
    s32 r = func_000008EC((SdSaveParam *) unk54, &b);
    if (r < 0) {
        return func_00001A98(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_000008C0(this)) {
    case 2:
        return func_000021DC(this);
    case 3:
        return UpdateList();
    case 4:
        return SetupList();
    case 5:
        return PopulateList();
    case 6:
        return ((s32 (*)(void *)) func_00002AD8)(this);
    case 7:
        return ((s32 (*)(void *)) func_00002B10)(this);
    default:
        return 0x80103008;
    }
}

s32 SuPageCtx::DispatchAction(s32 a, s32 b)
{
    switch (func_000008C0(this)) {
    case 2:
        return func_00002248((struct Sd2248 *) this, a, b);
    case 3:
        return func_000024F0((struct Sd2248 *) this, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00002738)(this, a, b);
    case 5:
        return func_00002910((struct Sd2738 *) this, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00002AF4)(this, a, b);
    case 7:
        return func_00002B34((struct Sd2738 *) this, a, b);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000021DC(SuPageCtx *arg0, s32 job)
#endif

#if FW_VERSION == 100
s32 func_000021DC(SuPageCtx *arg0)
#endif

#if FW_VERSION < 250
{
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F38C(arg0->pageMgr, 1);
    temp_a1 = (s32) arg0->unk54;
    var_v0 = func_00009288((s32) arg0->table, temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_0000C0F8((struct SuC0F8Obj *)arg0->pageMgr, 0, (s32) arg0->table), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_000214E8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FEDC);
#endif

#if FW_VERSION < 250
struct SdView2248 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd2248 { u8 pad0[0x1C]; SdView2248 *unk1C; void *unk20; u8 pad24[4]; void *unk28; s32 unk2C; u8 pad30[8]; paf::PhXmList *unk38; };
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024494);
#endif

#if FW_VERSION < 250
extern const float D_00024508;

extern const float D_00024524;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" M2C_UNK D_0001FEDC;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" M2C_UNK D_000214E8;
#endif

#if FW_VERSION < 250
/* load mode: fill the list, focus the stored item and ask before loading */
s32 func_00002248(struct Sd2248 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    {
        paf::PhXmList *l = o->unk38;
        l->SetItemNum(func_00008F10((SuStateObj *)(o->unk28)));
    }
    {
        float t = D_00024508;
        o->unk38->ShowFade(t, 1, 0);
    }
    paf::PhXmList *l = o->unk38;
    Class_00025348 *t = (Class_00025348 *) o->unk20;
    ((SuPageCtx *)o)->QueuePreview((SdPreviewLoader *)func_00016C7C(t, l->itemCount != 0 ? l->curIndex : -1));
#if FW_VERSION == 102 || FW_VERSION == 103
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001FEDC);
#elif FW_VERSION == 150 || FW_VERSION == 152
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_000214E8);
#else
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
#endif
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_00024524, func_0000A720, o);
    }
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_load_ask", -1);
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
#if FW_VERSION >= 102
    func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000023E4, 5, 0, (s32) o);
#else
    func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000023E4, 2, 0, (s32) o);
#endif
    func_000142C4(3, 1);
    return 0;
}

void func_000023E4(s32 arg0, SuPageCtx *arg1) {
    if (arg1 != NULL) {
#if FW_VERSION >= 102
        func_0000233C(1);
#endif
        func_000142C4(3, 0);
        func_0000C860(arg1->unk2C);
        if (arg0 == 0) {
            func_00002DA8((s32) arg1);
        } else {
#if FW_VERSION >= 150
            arg1->unk150_64 = 0x80103009;
#if FW_VERSION == 150 || FW_VERSION == 152
            func_00001D20(arg1, 0x80103009);
#else
            func_00001438(arg1, 0x80103009);
#endif
#else
            func_00001438(arg1, 0x80103009);
#endif
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 SuPageCtx::UpdateList(s32 job)
#endif

#if FW_VERSION == 100
s32 SuPageCtx::UpdateList()
#endif

#if FW_VERSION < 250
{
    s32 r;
    s32 p;

    func_0000F38C(this->pageMgr, 1);
    p = (s32)this->unk54;
    r = func_00001A98(func_00009288((s32)this->table, p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = (s32)this->unk54;
        func_00009288((s32)this->table, p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_000244F0);

extern "C" u16 D_000244F0[];

extern const float D_00024548;

extern const float D_0002456C;


/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */
s32 func_000024F0(struct Sd2248 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    o->unk38->SetItemNum(1);
    {
        float t = D_00024548;
        o->unk38->ShowFade(t, 1, 0);
    }
    func_0000C370(o->unk20, b == 1);
#if FW_VERSION == 102 || FW_VERSION == 103
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001FEDC);
#elif FW_VERSION == 150 || FW_VERSION == 152
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_000214E8);
#else
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
#endif
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0002456C, func_0000A720, o);
    }
    struct { Str_000015CC s; s32 pad[6]; } sp;
#if FW_VERSION >= 102
    s32 isNew = 0;
#endif
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_000244F0);
    if (b == 1) {
#if FW_VERSION >= 102
        isNew = 1;
#endif
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_overwrite_ask", -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) "msgsavedata_cmn_save_ask", -1));
    }
    if (page != 0) {
        func_000142C4(3, 1);
#if FW_VERSION >= 102
        func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000041B8, 5, isNew, (s32) o);
#else
        func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000041B8, 2, 0, (s32) o);
#endif
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00002E00(SuTable10 *t, SdSaveParam *p);
extern "C" s32 func_00001F04(s32 job);
s32 SuPageCtx::SetupList(s32 job) {
    s32 n;
    s32 lim;
    SdSaveParam *p = unk54;
    n = func_00009688((struct Obj_9688 *)table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_00001F04, job);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = list->unk334;
    if (n < lim) {
        func_0000F38C(pageMgr, n);
    } else {
        func_0000F38C(pageMgr, lim);
    }
    if (func_0000A114() > 0) {
        s32 r = func_00002E00(table, unk54);
        if (r < 0) {
            return r;
        }
        pageMgr->unk04 = r;
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 SuPageCtx::SetupList(s32 job) {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;
    n = func_00009688((struct Obj_9688 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_000023B8, job);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = this->list->unk334;
    if (n < lim) {
        func_0000F38C(this->pageMgr, n);
    } else {
        func_0000F38C(this->pageMgr, lim);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 SuPageCtx::SetupList() {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;

    n = func_00009688((struct Obj_9688 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = this->list->unk334;
    if (n < lim) {
        func_0000F38C(this->pageMgr, n);
    } else {
        func_0000F38C(this->pageMgr, lim);
    }
    return 0;
}
#endif

#if FW_VERSION < 250
#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0002456C);
#endif

extern M2C_UNK D_0001F4A0;
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001F4A0);
#endif

#if FW_VERSION < 250
typedef paf::PhXmList XmL2738;
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x18];
#if FW_VERSION >= 102
    s32 unk102_54;
#endif
    s32 unk54; s32 unk58; };
#endif

#if FW_VERSION == 102
extern "C" M2C_UNK D_0001FEDC;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FF58);
#endif

#if FW_VERSION == 103
extern "C" M2C_UNK D_0001FEDC;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00020310);
#endif

#if FW_VERSION == 150
extern "C" M2C_UNK D_000214E8;

#endif

#if FW_VERSION == 152
extern "C" M2C_UNK D_000214E8;

#endif

#if FW_VERSION < 250
s32 func_00002738(struct Sd2738 *o, s32 a, s32 ret) {
#if FW_VERSION >= 102
    if (ret < 0) {
        return 0;
    }
#endif
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(*(float *) &D_0001F4A0, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
#if FW_VERSION >= 150
    s32 top = *(s32 *)((u8 *)o->unk20 + 4);
    if (top > 0) {
        ((paf::PhXmList *)o->unk38)->Redraw(top);
    }
#endif
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
#if FW_VERSION == 102 || FW_VERSION == 103
    s32 pg = v->PageRoot((char const *) &D_0001FEDC);
#elif FW_VERSION == 150 || FW_VERSION == 152
    s32 pg = v->PageRoot((char const *) &D_000214E8);
#else
    s32 pg = v->PageRoot((char const *) &D_00024494);
#endif
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_00008210((SuListPage *)(o->unk20));
        func_000142C4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00002E00(SuTable10 *t, SdSaveParam *p);
extern "C" s32 func_00001F04(s32 job);
extern "C" s32 func_00002838(SuPageCtx *o, s32 job) {
    s32 n;
    s32 lim;
    SdSaveParam *p = o->unk54;
    n = func_000093A4((struct Obj_93A4 *)o->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_00001F04, job);
    func_00007ED4(o->pageMgr);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = o->list->unk334;
    if (n < lim) {
        func_0000F38C(o->pageMgr, n);
    } else {
        func_0000F38C(o->pageMgr, lim);
    }
    if (func_0000A114() > 0) {
        s32 r = func_00002E00(o->table, o->unk54);
        if (r < 0) {
            return r;
        }
        o->pageMgr->unk04 = r;
        return n;
    }
    return n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00002C9C(SuPageCtx *o, s32 job) {
    s32 n;
    s32 r;
    SdSaveParam *p = o->unk54;
    n = func_000093A4((struct Obj_93A4 *)o->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60, func_000023B8, job);
    func_00007ED4(o->pageMgr);
    r = 0x80102101;
    if (n > 0) {
        s32 lim = o->list->unk334;
        if (n < lim) {
            func_0000F38C(o->pageMgr, n);
        } else {
            func_0000F38C(o->pageMgr, lim);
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

    n = func_000093A4((struct Obj_93A4 *)this->table, (const char *) p->titleId, (const char (*)[0x14])p->unk60);
    x = this->unk24;
    if (x->unk29 != 0 && x->unk20 == 1) {
        n = func_00008AA0((SuStateObj *)x);
    }
    func_00007ED4(this->pageMgr);
    if (n > 0) {
        idx = this->list->unk334;
        if (n < idx) {
            func_0000F38C(this->pageMgr, n);
        } else {
            func_0000F38C(this->pageMgr, idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}
#endif

#if FW_VERSION < 250
extern const float D_0001F4A4;
extern const float D_0001F4A8;
#endif

#if FW_VERSION == 102
extern "C" M2C_UNK D_0001FEDC;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FF5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FF60);
#endif

#if FW_VERSION == 103
extern "C" M2C_UNK D_0001FEDC;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00020314);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00020318);
#endif

#if FW_VERSION < 250
s32 func_00002910(struct Sd2738 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4A4, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
#if FW_VERSION >= 150
    s32 top = *(s32 *)((u8 *)o->unk20 + 4);
    if (top > 0) {
        ((paf::PhXmList *)o->unk38)->Redraw(top);
    }
#endif
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
#if FW_VERSION == 102 || FW_VERSION == 103
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001FEDC);
#elif FW_VERSION == 150 || FW_VERSION == 152
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_000214E8);
#else
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_00024494);
#endif
    if (pg != 0) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001F4A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002A50, o);
    }
    func_000142C4(3, 1);
    o->unk58 = 4;
    return 0;
}
#endif

#if FW_VERSION == 100
extern const float D_0001F4A4 = 200.0f;
extern const float D_0001F4A8 = 16.0f;
#endif

#if FW_VERSION < 250
void func_00002A50(paf::PhWidget * h, s32 a, s32 b, SuPageCtx *o) {
    if (func_0000BA10(o->pageMgr->unk58)) {
        if (func_0000BA10(o->pageMgr->unk5C) && h) {
            o->pageMgr->v10(h);
            SuListPage *page = o->pageMgr;
            func_00008210(page);
            ((SuWidgetV *) h)->KillTimerV(0x32);
        }
    }
}

void func_00002AD8(SuPageCtx *arg0, s32 job) {
#if FW_VERSION == 100
    arg0->SetupList();
#else
    arg0->SetupList(job);
#endif
}

void func_00002AF4(struct Sd2738 *o, s32 a, s32 ret) {
    func_00002738(o, a, ret);
}
#endif

#if FW_VERSION == 100
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, arg1), 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_00001F04, arg1), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_000023B8, arg1), 0);
}
#endif

#if FW_VERSION < 250
extern const float D_0001F4AC;
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0001FF64);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0002031C);
#endif

#if FW_VERSION < 250
s32 func_00002B34(struct Sd2738 *o, s32 a, s32 b) {
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    s32 m = o->unk38->unk334;
    if (n < m) {
        void *t = o->unk20;
        func_0000F38C(t, func_00008F10((SuStateObj *)(o->unk28)));
    } else {
        func_0000F38C(o->unk20, m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4AC, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#elif FW_VERSION >= 103
    func_0000E8C0((SuStateObj *)((SuPageCtx *)o)->unk2C, 1);
#endif
    void *w = ((SuPageCtx *)(o))->jobMgr;
    s32 job = Job_Start(0, (s32 *) func_00002C84, o, -1, -1, (s32 *) func_00002CD0);
    func_000126C0(w, job);
    func_00012714((struct SdMgr12714 *)((SuPageCtx *)(o))->jobMgr, (void *) job, 2);
    return 0;
}
#endif

#if FW_VERSION == 100
extern const float D_0001F4AC = 200.0f;
#endif

#if FW_VERSION < 250
s32 func_00002C84(SuPageCtx *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = arg0->table->Load(0, 0x800);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00002D00(s32 result, SuPageCtx *o, s32 job, s32 code) {
    if (o == 0) {
        return;
    }
    func_0000E8C0((SuStateObj *) o->unk2C, 0);
    if (o->unk51 != 0) {
        func_00012714((struct SdMgr12714 *)o->jobMgr, (void *) job, 3);
        return;
    }
    func_00012714((struct SdMgr12714 *)o->jobMgr, (void *) job, 3);
    if (result != 0) {
        return;
    }
    paf::PhWidget *root;
    if (code < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = (paf::PhWidget *) o->host->GetView24()->PageRoot((const char *)&D_00024494);
        if (root != 0) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->pageMgr->v10(root);
    func_00008210(o->pageMgr);
    o->unk58 = 4;
}

extern "C" s32 func_0000AB64(SuTable10 *t, const char *name, s32 len);
extern "C" s32 func_0000AC58(SuTable10 *t, bool newest, bool used);
extern "C" s32 func_0000AE40(SuTable10 *t, bool forward, bool used);
/* the entry of the save list that gets the focus first */
extern "C" s32 func_00002E00(SuTable10 *t, SdSaveParam *p) {
    bool listed;
    if (p == 0) {
        return 0;
    }
    if (p->mode == 4 || p->mode == 6) {
        listed = true;
    } else if (p->mode == 5) {
        listed = false;
    } else {
        return 0x80103008;
    }
    switch (p->focus) {
    case 0:
        return func_0000AB64(t, (const char *) p->saveName, 0x14);
    case 1:
        return 0;
    case 2:
        return func_00008F10((SuStateObj *) t) - 1;
    case 3:
        if (listed) {
            return func_0000AC58(t, true, false);
        }
        return func_0000AC58(t, true, true);
    case 4:
        if (listed) {
            return func_0000AC58(t, false, false);
        }
        return func_0000AC58(t, false, true);
    case 5:
        if (listed) {
            return 0;
        }
        return func_0000AE40(t, true, true);
    case 6:
        if (listed) {
            return func_00008F10((SuStateObj *) t) - 1;
        }
        return func_0000AE40(t, false, true);
    case 7:
        if (listed) {
            return 0x80103008;
        }
        return func_0000AE40(t, true, false);
    case 8:
        if (listed) {
            return 0x80103008;
        }
        return func_0000AE40(t, false, false);
    }
    return 0x80103008;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0002456C);

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021588);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0002158C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021590);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021594);
#else
INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021578);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_0002157C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021580);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_1FF4", D_00021584);
#endif

void func_00002F68(void) {
    D_000225C4 = 0;
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000311C(s32 result, SuPageCtx *o, s32 job, s32 code) {
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#endif
    if (o == 0) {
        return;
    }
#if FW_VERSION >= 103
    func_0000E8C0((SuStateObj *) o->unk2C, 0);
#endif
    func_00012714((struct SdMgr12714 *)o->jobMgr, (void *) job, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (result != 0) {
        return;
    }
    paf::PhWidget *root;
    if (code < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = (paf::PhWidget *) o->host->GetView24()->PageRoot((const char *)&D_00024494);
        if (root != 0) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->pageMgr->v10(root);
    func_00008210(o->pageMgr);
    o->unk58 = 4;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000311C(s32 result, SuPageCtx *o, s32 job, s32 code) {
    if (o == 0) {
        return;
    }
    func_0000E8C0((SuStateObj *) o->unk2C, 0);
    func_00012714((struct SdMgr12714 *)o->jobMgr, (void *) job, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (result != 0) {
        return;
    }
    paf::PhWidget *root;
    if (code < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = (paf::PhWidget *) o->host->GetView24()->PageRoot((const char *)&D_00024494);
        if (root != 0) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->pageMgr->v10(root);
    func_00008210(o->pageMgr);
    o->unk58 = 4;
}
#endif

#if FW_VERSION < 250
struct Su2CD0Host {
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
struct Su2CD0W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Su2CD0 {
    u8 pad0[0x18];
    void *unk18;
    Su2CD0Host *unk1C;
    Su2CD0W20 *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
#endif

#if FW_VERSION == 100
void func_00002CD0(s32 arg0, Su2CD0 *o, s32 arg2, s32 arg3) {
    void *root;
    void *j = o->unk18;
    func_00012714((struct SdMgr12714 *)j, (void *) arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_00024494);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_00008210((SuListPage *)(o->unk20));
    o->unk58 = 4;
}
#endif
