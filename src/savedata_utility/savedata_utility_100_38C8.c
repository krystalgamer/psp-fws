/* lang: c++ */
/* cflags[102]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
extern "C" s32 func_000008C0(void *arg0) __attribute__((pure));

struct Su0EA4 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002008C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020444);
#endif

#if FW_VERSION == 150
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000216C4);
#endif

#if FW_VERSION == 152
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000216B4);
#endif

#if FW_VERSION < 250
void func_000038C8(s32 a0, SuPageCtx *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000C860(arg1->unk2C);
        page = (s32) arg1->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (page == 0) {
        return;
    }
    st = func_000008C0(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000A290((paf::PhHandler *)(page));
        func_000142C4(2, 0);
#if FW_VERSION >= 102
        vsh::Infobar_Close(false);
#else
        vsh::Infobar_Close();
#endif
#if FW_VERSION == 150 || FW_VERSION == 152
        func_00001D20(arg1, 0);
#else
        func_00001438(arg1, 0);
#endif
        break;
    case 6:
    case 7:
        func_00013DD0((s32)arg1->unk2C, page);
        func_000142C4(3, 1);
#if FW_VERSION >= 102
        ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001F654, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000046F0, arg1);
        func_0000233C(1);
#else
        func_000039A8((s32) arg1);
#endif
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);
/* leave the confirmation dialog: back to the list, or an error if it is empty */
extern "C" void func_00003CCC(SuPageCtx *o) {
    func_0000233C(0);
    if (o == 0) {
        return;
    }
    func_0000C860(o->unk2C);
    o->list->SetKeyMask(0);
    if (func_00008F10((SuStateObj *) o->table) == 0) {
        func_000142C4(1, 0);
        SuJobCtx *m = (SuJobCtx *) o->unk14;
        o->unk58 = 7;
        func_0000BE0C(m, 0x80102101, (void *) func_00001D20);
        return;
    }
    if (D_000225C4) {
        s32 idx = -1;
        if (o->list->itemCount != 0) {
            idx = o->list->curIndex;
        }
        o->list->DeleteItem(idx, 15.0f);
        D_000225C4 = false;
    }
    o->list->ShowItems(200.0f, 0.0f);
    o->list->FocusIn(0.0f);
    o->list->SetFocus((paf::PhEvent *) 0, false);
    o->list->BlinkStart(0.0f);
    SuListPage *page = o->pageMgr;
    o->unk2C->unk10 = true;
    page->unk54 = -1;
    func_00008210(page);
    o->unk58 = 4;
    o->unk102_60 = 0;
}

extern "C" void func_00003E04(SuPageCtx *arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0000C860(arg0->unk2C);
    func_000142C4(3, 1);
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (page == 0) {
        return;
    }
    func_0000A940(page, arg0, 0);
    page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);
#endif

#if FW_VERSION == 152
extern "C" s32 D_000224E4;
extern "C" void func_00003FB4(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx);
extern "C" void func_00003EAC(SuPageCtx *arg0, s32 mode) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot(D_0001F5DC);
    if (page != 0) {
        func_00004974(page, arg0, 0);
    }
    arg0->unk2C->unk10 = 0;
    paf::PhXmList *list = arg0->list;
    list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    arg0->list->SetKeyMask(0x11);
    arg0->list->BlinkEnd(10.0f);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000A720, arg0);
        D_000224E4 = 500;
        page->SetInterval(0x1F8, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FB4, arg0);
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 D_000224E4;
extern "C" void func_00003FB4(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx);

extern "C" void func_00003EAC(SuPageCtx *arg0, s32 mode) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot(D_0001F5DC);
    if (page != 0) {
        func_00004974(page, arg0, 0);
    }
    arg0->unk2C->unk10 = 0;
    paf::PhXmList *list = arg0->list;
    list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    arg0->list->SetKeyMask(0x11);
    arg0->list->BlinkEnd(10.0f);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000A720, arg0);
        D_000224E4 = 500;
        page->SetInterval(0x1F8, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FB4, arg0);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 D_000224E4;
#endif

#if FW_VERSION == 150
extern "C" s32 D_000224E4;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00003FB4(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    Class_00025348 *l = (Class_00025348 *) ctx->pageMgr;
    SuListItem *item = func_00016C7C(l, ctx->list->itemCount != 0 ? ctx->list->curIndex : -1);
    if (item == 0) {
        return;
    }
    if (func_0000BA10((SuStateObj *) item) == 0) {
        if (D_000224E4 >= 0) {
            D_000224E4--;
            return;
        }
        w->KillTimerCB(0x1F8);
        func_0000A190((SuJobCtx *) ctx->unk14, 0x80102002, (s32) func_00001D20);
        return;
    }
    switch (func_000008C0(ctx)) {
    case 4:
        func_00001D3C((s32) ctx);
        break;
    case 5:
        func_00003DF0((s32) ctx);
        break;
    case 6:
        func_00003EEC((s32) ctx);
        break;
    case 7:
        func_00003F08((s32) ctx);
        break;
    }
    w->KillTimerCB(0x1F8);
}
#endif

#if FW_VERSION < 250
extern const float D_0001F5D4;
extern const float D_0001F5D8;
struct Sd39A8 {
    u8 pad[0x14];
    void *unk14;
    u8 pad18[8];
    u8 *unk20;
    u8 pad24[4];
    void *unk28;
    Class_0001F6D0 *unk2C;
    u8 pad30[8];
    paf::PhXmList *unk38;
#if FW_VERSION >= 102
    s32 unk102_3C;
#endif
    u8 pad3C[0x1C];
    s32 unk58;
};
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020090);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020094);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002044C);
#endif

#if FW_VERSION < 150
void func_000039A8(struct Sd39A8 *o) {
#if FW_VERSION >= 102
    func_0000233C(0);
    if (o == 0) {
        return;
    }
#endif
    func_0000C860(o->unk2C);
    if (func_00008F10((SuStateObj *)(o->unk28)) == 0) {
        func_000142C4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A190(h, 0x80102101, (s32) func_00001438);
        return;
    }
    float f = D_0001F5D4;
    float g = D_0001F5D8;
    o->unk38->ShowFade(f, 1, 0);
    o->unk38->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    SuListPage *w5 = (SuListPage *)o->unk20;
    o->unk2C->enabled = 1;
    w5->unk54 = -1;
    func_00008210(w5);
    o->unk58 = 4;
#if FW_VERSION >= 102
    ((SuPageCtx *)o)->unk102_60 = 0;
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004070(SuPageCtx *arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0000C860(arg0->unk2C);
    func_000142C4(3, 1);
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (page == 0) {
        return;
    }
    func_0000A940(page, arg0, 0);
    page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);

extern "C" s32 D_000224E4;
extern "C" void func_0000421C(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx);

extern "C" void func_00004118(SuPageCtx *arg0, s32 mode) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot(D_0001F5DC);
    if (page != 0) {
        func_00004974(page, arg0, 0);
    }
    arg0->unk2C->unk10 = 0;
    paf::PhXmList *list = arg0->list;
    list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    arg0->list->BlinkEnd(10.0f);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000A720, arg0);
        D_000224E4 = 500;
        page->SetInterval(0x1F8, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000421C, arg0);
    }
}

extern "C" void func_0000421C(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    Class_00025348 *l = (Class_00025348 *) ctx->pageMgr;
    SuListItem *item = func_00016C7C(l, ctx->list->itemCount != 0 ? ctx->list->curIndex : -1);
    if (item == 0) {
        return;
    }
    if (func_0000BA10((SuStateObj *) item) == 0) {
        if (D_000224E4 >= 0) {
            D_000224E4--;
            return;
        }
        w->KillTimerCB(0x1F8);
        func_0000A190((SuJobCtx *) ctx->unk14, 0x80102002, (s32) func_00001438);
        return;
    }
    switch (func_000008C0(ctx)) {
    case 4:
        func_00001D3C((s32) ctx);
        break;
    case 5:
        func_00003DF0((s32) ctx);
        break;
    case 6:
        func_00003EEC((s32) ctx);
        break;
    case 7:
        func_00003F08((s32) ctx);
        break;
    }
    w->KillTimerCB(0x1F8);
}
#endif

#if FW_VERSION == 100
extern const float D_0001F5D4 = 200.0f;
extern const float D_0001F5D8 = 1.0f;

void func_00003AA0(SuPageCtx *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    if (arg0 != NULL) {
        func_0000C860(arg0->unk2C);
        func_000142C4(3, 1);
        temp_a0 = arg0->host;
        temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_0002458C)));
        if (temp_v0 != 0) {
            func_0000A940((paf::PhWidget *) temp_v0, (void *) arg0, 0);
        }
        func_000039A8((s32) arg0);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);
#endif

#if FW_VERSION < 250
extern const char D_0001F5DC[];

struct Sub2C_3B24 {
    u8 pad[0x10];
    bool unk10;
};

extern "C" void func_0000A720(paf::PhWidget *, paf::PhTimer *, s32, struct SuA720 *o);
extern "C" void func_00003DF0(SuPageCtx *);
#endif

#if FW_VERSION == 100
void SuPageCtx::ShowList(u32 mode) {
    paf::PhWidget *root = (paf::PhWidget *) host->GetView24()->PageRoot(D_0001F5DC);
    if (root != NULL) {
        func_00004974(root, this, 0);
    }
    paf::PhXmList *l = list;
    float t = 200.0f;
    unk2C->unk10 = false;
    l->SetOtherItemAlpha(0.0f, t, 0.0f);
    list->BlinkEnd(10.0f);
    if (root != NULL) {
        root->KillTimerCB(0xCA);
        root->SetInterval(0xCA, 16.0f, func_0000A720, this);
    }
    switch (mode) {
    case 4:
        func_00001D3C((s32) this);
        break;
    case 5:
        func_00003DF0(this);
        break;
    case 6:
        func_00003EEC((s32) this);
        break;
    case 7:
        func_00003F08((s32) this);
        break;
    }
}
#endif

#if FW_VERSION < 250
extern "C" void func_00004040(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001F5EC;
struct ScopedVWStr {
    Str_000015CC s;
    s32 pad[6];
};
struct ViewHost {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_000043C4(s32 a0, SuPageCtx *arg1);
#endif

#if FW_VERSION < 250
void func_00003C60(SuPageCtx *arg0) {
    if ((s32)arg0->unk58 >= 3) {
        goto run;
    }
    return;
run:
    switch (func_000008C0((SuJobCtx *)arg0)) {
    case 5: {
        void *w18 = arg0->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *)&func_00003FF8, (void *)arg0, -1, -1, (M2C_UNK *)&func_00004040);
        func_000126C0(w18, job);
        func_00012714((struct SdMgr12714 *)arg0->jobMgr, (void *) job, 2);
        return;
    }
    case 6:
    case 7: {
#if FW_VERSION >= 102
        func_0000233C(0);
#endif
        paf::PhScene *root = arg0->host->GetView24()->PageRoot(D_0001F5DC);
        if (root != NULL) {
            SuHost *v1c = arg0->host;
            s32 txt = scePaf_BB3CBD19((s32)v1c->GetView24(), &D_0001F5EC, -1);
            struct { Str_000015CC s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
#if FW_VERSION == 100
            func_0000C784((SuUtilDlg103 *)arg0->unk2C, root->unk1D0, (s32)&sp, 0, (s32)&func_00003F24, 2, 1, (s32)arg0);
#elif FW_VERSION == 150 || FW_VERSION == 152
            func_0000C784((SuUtilDlg103 *)arg0->unk2C, root->unk1D0, (s32)&sp, 0, (s32)&func_000043C4, 5, 1, (s32)arg0);
#else
            func_0000C784((SuUtilDlg103 *)arg0->unk2C, root->unk1D0, (s32)&sp, 0, (s32)&func_00003F24, 5, 1, (s32)arg0);
#endif
        }
        return;
    }
    default:
        func_00002DA8(arg0);
        return;
    }
}

void func_00001D3C(s32 arg0) {
    func_00002DA8(arg0);
}

extern const float D_0001F650;
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020110);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000204C8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002174C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002173C);
#endif

#if FW_VERSION < 250
extern "C" void func_00003DF0(SuPageCtx *obj) {
    void **v;
    SuListItem *r;
    SdSaveEntry *x;
    s32 idx;
    paf::PhWidget *pg;
    if (obj == 0) return;
    idx = obj->list->itemCount != 0 ? obj->list->curIndex : -1;
    if (idx < 0) return;
    r = (SuListItem *)func_00016C7C(((Class_00025348 *)obj->pageMgr), idx);
    if (r == 0) return;
    x = r->entry;
    if (x == 0) return;
    func_00004418(obj, (x->state ^ 3) != 0);
        pg = obj->host->GetView24()->PageRoot(D_0001F5DC);
    if (pg != 0) {
        if (x->state == 3) {
#if FW_VERSION >= 102
            func_0000A290(pg);
#endif
            func_00004E20(pg, (Obj4E20 *)obj);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001F650;
            pg->SetInterval(0xCA, t, func_0000A720, obj);
        }
    }
    func_00003C60((s32) obj);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F650);
#endif

#if FW_VERSION < 250
void func_00003EEC(s32 arg0) {
    func_00003C60(arg0);
}

void func_00003F08(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* the confirmation dialog was answered: go on when it is gone */
extern "C" void func_000043C4(s32 answer, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_0000C860(ctx->unk2C);
    ctx->unk2C->unk150_14 = answer;
    paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_0001F5DC);
    if (page != 0) {
        func_0000233C(1);
        page->SetTimeout(0x1FB, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003F24, ctx);
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F654);
#endif

#if FW_VERSION == 103
extern "C" const float D_000204CC;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000204CC);
#endif

#if FW_VERSION == 102
extern "C" const float D_00020114;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020114);
#endif

#if FW_VERSION < 150
void func_00003F24(s32 a0, SuPageCtx *arg1) {
#if FW_VERSION >= 102
    if (arg1 == NULL) {
        return;
    }
    func_0000C860((void *) arg1->unk2C);
    if (a0 == 0) {
        func_0000233C(1);
        func_00002DA8((s32) arg1);
        return;
    }
    {
#else
    s32 x = (s32)arg1->unk2C;

    func_0000C860((void *) x);
    if (a0 != 0) {
#endif
        SuHost *o = arg1->host;
        paf::PhWidget *page = (paf::PhWidget *) o->GetView24()->PageRoot(D_0001F5DC);

        if (page != 0) {
            func_0000D154(page, (SuPageCtx *)arg1, 0);
#if FW_VERSION == 103
            page->SetTimeout(0x1F6, D_000204CC, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
#elif FW_VERSION == 102
            page->SetTimeout(0x1F6, D_00020114, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
#else
            page->SetTimeout(0x1F6, D_0001F654, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
#endif
#if FW_VERSION >= 102
            func_0000233C(1);
#endif
        }
#if FW_VERSION >= 102
    }
#else
    } else if (arg1 != NULL) {
        func_00002DA8((s32) arg1);
    }
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" bool func_0000A41C(SuDialogFlag *o);
extern "C" void func_00004530(s32 a, s32 b, s32 c, SuPageCtx *o);
void func_00003F24(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    if (func_0000A41C(ctx->unk24) != 0) {
        if (ctx->unk2C->unk150_14 == 0) {
            func_00002DA8((s32) ctx);
            return;
        }
        paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_0001F5DC);
        if (page != 0) {
            func_0000D154(page, ctx, 0);
            page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004530, ctx);
            func_0000233C(1);
        }
    } else {
        func_0000233C(0);
    }
}

extern "C" void func_00004530(s32 a, s32 b, s32 c, SuPageCtx *o) {
    func_0000D154((s32) a, o, 0);
    func_0000233C(0);
    func_00003CCC(o);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000046F0(s32 a, s32 b, s32 c, SuPageCtx *o) {
    func_0000D154((s32) a, o, 0);
    func_0000233C(0);
    func_000039A8((struct Sd39A8 *) o);
}
#endif

#if FW_VERSION == 100
void func_00003FDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000039A8(arg3);
}
#endif

#if FW_VERSION < 250
s32 func_00003FF8(SuPageCtx *arg0) {
#if FW_VERSION >= 102
    if (arg0 == 0) {
        return -1;
    }
    s32 idx = -1;
    paf::PhXmList *q = arg0->list;
    Class_00025348 *l = (Class_00025348 *)arg0->pageMgr;
    if (q->itemCount != 0) {
        idx = q->curIndex;
    }
    SuListItem *r = func_00016C7C(l, idx);
    if (r == 0) {
        return -1;
    }
    SdSaveEntry *e = r->entry;
    if (e == 0) {
        return -1;
    }
    return func_0000998C((s32)e->name) ? 1 : 2;
#else
    s32 idx = -1;
    paf::PhXmList *q = arg0->list;
    Class_00025348 *l = (Class_00025348 *)arg0->pageMgr;
    SuListItem *r;

    if (q->itemCount != 0) {
        idx = q->curIndex;
    }
    r = func_00016C7C(l, idx);
    return func_0000998C((s32)r->entry->name) ? 1 : 2;
#endif
}

extern const u16 D_0001F604[];
extern M2C_UNK D_0001F608;
extern M2C_UNK D_00024784;
#endif

#if FW_VERSION == 100
extern "C" void func_00004040(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
    void *j = arg1->jobMgr;
    func_00012714((struct SdMgr12714 *)j, (void *) arg2, 3);
    if (arg1->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { Str_000015CC s; s32 pad[6]; } sp;
    paf::PhScene *root;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F604);
    if (arg3 == 1) {
        paf::View *view = arg1->host->GetView24();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_00024784, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_000008C0(arg1) == 5) {
            func_00002DA8((s32)arg1);
            goto cleanup;
        }
        paf::View *view = arg1->host->GetView24();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001F608, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = arg1->host->GetView24()->PageRoot(D_0001F5DC);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    return;
show_dlg:
    func_0000C784((SuUtilDlg103 *)arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_000041B8, 2, 0, (s32)arg1);
    goto cleanup;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00004040(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
#if FW_VERSION >= 150
    if (arg1->unk51 != 0) {
        func_00012714((struct SdMgr12714 *) arg1->jobMgr, (void *) arg2, 3);
        return;
    }
#endif
    void *j = arg1->jobMgr;
    func_00012714((struct SdMgr12714 *) j, (void *) arg2, 3);
#if FW_VERSION < 150
    if (arg1->unk51 != 0) {
        return;
    }
#endif
    if (arg0 != 0) {
        return;
    }
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F604);
    s32 def = 0;
    if (arg3 == 1) {
        def = 1;
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_00024784, -1));
    } else if (arg3 == 2) {
        if (func_000008C0(arg1) == 5) {
            func_00002DA8((s32)arg1);
            return;
        }
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_0001F608, -1));
    } else {
        return;
    }
    func_0000233C(0);
    paf::PhScene *root = arg1->host->GetView24()->PageRoot(D_0001F5DC);
    if (root == NULL) {
        return;
    }
    func_0000C784((SuUtilDlg103 *)arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_000041B8, 5, def, (s32)arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004040(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
    void *j = arg1->jobMgr;
    func_00012714((struct SdMgr12714 *) j, (void *) arg2, 3);
    if (arg1->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F604);
    s32 def = 0;
    if (arg3 == 1) {
        def = 1;
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_00024784, -1));
    } else if (arg3 == 2) {
        if (func_000008C0(arg1) == 5) {
            func_00002DA8((s32)arg1);
            return;
        }
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_0001F608, -1));
    } else {
        return;
    }
    func_0000233C(0);
    paf::PhScene *root = arg1->host->GetView24()->PageRoot(D_0001F5DC);
    if (root == NULL) {
        return;
    }
    func_0000C784((SuUtilDlg103 *)arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_000041B8, 5, def, (s32)arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00004808(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" void func_00004758(s32 answer, SuPageCtx *ctx) {
    func_000142C4(3, 0);
    if (ctx == 0) {
        return;
    }
    func_0000C860(ctx->unk2C);
    ctx->unk2C->unk150_14 = answer;
    paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_0001F5DC);
    if (page != 0) {
        func_0000233C(1);
        page->SetTimeout(0x1FB, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004808, ctx);
    }
}

extern "C" bool func_0000A41C(SuDialogFlag *o);
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);
extern "C" void func_00004808(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    if (func_0000A41C(ctx->unk24) != 0) {
        if (ctx->unk2C->unk150_14 == 0) {
            func_00002DA8((s32) ctx);
            return;
        }
        func_0000233C(0);
        if (func_000008C0(ctx) == 3) {
            ctx->unk150_64 = 0x80103009;
            func_00001D20(ctx, 0x80103009);
            return;
        }
        paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_0001F5DC);
        if (page != 0) {
            func_0000D154(page, ctx, 0);
            page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004530, ctx);
            func_000142C4(3, 1);
            func_0000233C(1);
        }
    } else {
        func_0000233C(0);
    }
}
#endif

#if FW_VERSION == 100
void func_000041B8(s32 arg0, SuPageCtx *arg1) {
    func_000142C4(3, 0);
    func_0000C860(arg1->unk2C);
    if (arg0 == 0) {
        func_00002DA8((s32) arg1);
    } else {
        func_00001438(arg1, 0x80103009);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000041B8(s32 arg0, SuPageCtx *arg1) {
    func_000142C4(3, 0);
    func_0000C860(arg1->unk2C);
    if (arg0 != 0) {
        goto canceled;
    }
    func_0000233C(1);
    func_00002DA8((s32) arg1);
    return;
canceled:
    if (func_000008C0(arg1) != 3) {
        paf::PhWidget *page = (paf::PhWidget *) arg1->host->GetView24()->PageRoot(D_0001F5DC);
        if (page != 0) {
            func_0000D154(page, arg1, 0);
            page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
            func_000142C4(3, 1);
            func_0000233C(1);
        }
    } else {
        func_00001438(arg1, 0x80103009);
    }
}
#endif
