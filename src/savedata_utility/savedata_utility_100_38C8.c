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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003CCC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003E04);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003EAC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003FB4);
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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004070);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020104);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004118);
#endif

#if FW_VERSION == 103
extern "C" s32 D_000224E4;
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

#if FW_VERSION == 102
extern "C" s32 D_000224E4;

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
        func_00012714((struct SdMgr12714 *)arg0->jobMgr, job, 2);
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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000043C4);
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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003F24);

extern "C" void func_00003CCC(struct Sd39A8 *o);

extern "C" void func_00004530(s32 a, s32 b, s32 c, SuPageCtx *o) {
    func_0000D154((s32) a, o, 0);
    func_0000233C(0);
    func_00003CCC((struct Sd39A8 *) o);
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
    func_00012714((struct SdMgr12714 *)j, arg2, 3);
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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004040);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004040(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
    void *j = arg1->jobMgr;
    func_00012714((struct SdMgr12714 *) j, arg2, 3);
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
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004758);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004808);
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

#if FW_VERSION < 250
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->enabled = 1;
}

Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004318);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::QueuePreview(SdPreviewLoader *obj2) {
    s32 ret = 0;
    if (this != 0 && this->unk51 == 0) {
        SuHost *o = this->host;
        paf::PhWidget *w = (paf::PhWidget *)this->list;
        paf::View *view = o->GetView24();
        SdSaveEntry *item = (SdSaveEntry *)obj2->item;
        s32 kind = item->state;
        void *p = obj2;
        if (kind == 2) {
            func_0000D674(view, w, obj2->curIndex);
        } else {
            u8 x;
            u8 lim = this->unk50;
            if (lim != 0 && (x = item->unkA30) != 0 && x > lim) {
                func_0000D88C(view, w, obj2->curIndex);
            } else {
                if (kind == 3) {
                    void *r = this->pageMgr->unk58;
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DAA4(view, w, obj2->curIndex, (u8 *) p + 0x24);
            }
        }
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION < 250
s32 func_00004418(SuPageCtx *obj, u8 flag)
{
    s32 idx;
    void *r;
    Class_00025348 *l;
    if (obj != 0 && obj->unk51 == 0) {
        if (flag != 0) {
            idx = -1;
            l = ((Class_00025348 *)obj->pageMgr);
            if (obj->list->itemCount != 0) {
                idx = obj->list->curIndex;
            }
#if FW_VERSION >= 102
            SuListItem *item = func_00016C7C(l, idx);
            if (item == 0) {
                return 0;
            }
            r = item;
        } else {
            r = obj->pageMgr->unk5C;
        }
        if (r != 0) {
            obj->QueuePreview((SdPreviewLoader *)r);
        }
#else
            r = func_00016C7C(l, idx);
        } else {
            r = obj->pageMgr->unk5C;
            if (r == 0) {
                return 0;
            }
        }
        obj->QueuePreview((SdPreviewLoader *)r);
#endif
    }
    return 0;
}

void func_00004498(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    s32 idx;
    Class_00025348 *l;

#if FW_VERSION >= 102
    if (o == 0) {
        w->KillTimerCB(0xDC);
        return;
    }
#endif
    if (o != 0) {
        if (o->unk51 == 0) {
            l = ((Class_00025348 *)o->pageMgr);
            idx = -1;
            if (o->list->itemCount != 0) {
                idx = o->list->curIndex;
            }
#if FW_VERSION >= 102
            SuListItem *it = func_00016C7C(l, idx);
            if (it != 0 && func_0000BA10((SuStateObj *)it) != 0) {
#else
            if (func_0000BA10((SuStateObj *)(func_00016C7C(l, idx))) != 0) {
#endif
#if FW_VERSION >= 150
                w->KillTimerCB(0xDC);
                func_00004C88(w, o);
#else
                func_00004528(w, o);
                w->KillTimerCB(0xDC);
#endif
            }
        } else {
            w->KillTimerCB(0xDC);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004C88);

void func_00004898(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    const char *r;
    SuWidget *c;
    if (o->unk51 != 0 || func_0000ABD8((SuStateObj *)(o->jobMgr)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = (const char *) func_00013CDC(o->keyTable, 2);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild(r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    r = func_00013CDC(o->keyTable, 3);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild((const char *) r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    w->KillTimerCB(0xC8);
    func_00004974(w, o, 1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005168);

void func_00005738(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000576C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    arg0->paf::PhHandler::KillTimerCB(0xCA);
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000057A0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005B80);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005C7C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005C8C_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* fade the item's detail texts in (sel == 1: opaque) */
void func_0000A940(paf::PhWidget *w, SuPageCtx *obj, u8 sel) {
    char *name;
    paf::PhWidget *c;
    vec4 col;
    if (obj == 0) {
        return;
    }
    if (obj->unk2C->unk10 == 1) {
        if (sel == 1) {
            return;
        }
    }
    if (w->parent == NULL) {
        return;
    }
    if (sel == 1) {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 1.0f;
    } else {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 0.0f;
    }
    name = (char *) func_00013CDC(obj->keyTable, 5);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_00013CDC(obj->keyTable, 7);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_00013CDC(obj->keyTable, 6);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    return;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002178C);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 250)
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000217AC);
#endif

#if FW_VERSION < 250
struct ViewHost4528 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};

struct SdItem4528 {
    u8 pad0[0x10];
    s32 id;
    s32 unk14;
    u8 pad18[4];
    void *info;
};

struct SdInfo4528 {
    u8 pad0[0x10];
    s32 type;
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
};

struct SdMgr4528 {
    u8 pad0[0x58];
    SdItem4528 *defItem;
};

struct SdList4528 : public paf::PhXmList {
    inline s32 GetFocus() const {
        return itemCount != 0 ? curIndex : -1;
    }
};

struct SdCtx4528 {
    u8 pad0[0x1C];
    ViewHost4528 *host;
    SdMgr4528 *mgr;
    u8 pad24[0x0C];
    SuKeyTable *keys;
    u8 pad34[4];
    SdList4528 *list;
    u8 pad3C[0x15];
    u8 unk51;
};

struct VAlloc4528 {
    inline ~VAlloc4528() {}
};

struct WStr4528 {
    Str_000015CC s;
    s32 unk8;
    inline WStr4528(const u16 *src, const VAlloc4528 &a = VAlloc4528()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
};

extern "C" {
extern const char D_0001F658[];
s32 func_00014E34(void *, void *, s32);
s32 func_0000DDA0(void *, void *, s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004528(paf::PhWidget *w, SuPageCtx *o) {
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;

    SdMgr4528 *l = (SdMgr4528 *)o->pageMgr;
    paf::PhXmList *lst = o->list;
    s32 idx = lst->itemCount != 0 ? lst->curIndex : -1;
    SdItem4528 *item = (SdItem4528 *)func_00016C7C((Class_00025348 *)l, idx);
    SdInfo4528 *info = (SdInfo4528 *)item->info;
    if (info == 0) return 0;

    if (info->type == 3) {
        SdItem4528 *def = ((SdMgr4528 *)o->pageMgr)->defItem;
        if (def == 0) return 1;
        o->list->vfunc6C((item->id << 16) | 0x30, 1);
        const u16 *txt = ((SdInfo4528 *)def->info)->title;
        if (txt != 0) {
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            WStr4528 s(txt);
            list->vfuncB0(&s, (item->id << 16) | 4);
        } else {
            paf::View *v = o->host->GetView24();
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            const u16 *t2 = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgsavedata_cmn_new", -1);
            WStr4528 s(t2);
            list->vfuncB0(&s, (item->id << 16) | 4);
        }
        func_00004974(w, o, true);
        return 1;
    }

    if (func_00014E34(o, info, item->id) != 0 || func_0000DDA0(o, info, item->id) != 0) {
        func_00004974(w, o, true);
        return 1;
    }

    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keyTable, 2), 0);
        if (c != 0 && info->subTitleLen > 0) {
            WStr4528 s(info->subTitle);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keyTable, 3), 0);
        if (c != 0 && info->detailLen > 0) {
            WStr4528 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView24()->GetTexture(D_0001F658);
        bool has = tex.ptr != 0;
        if (has) {
            o->list->SetTexture(tex, (item->id << 16) | 0xA);
        }
    }
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr4528 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    w->KillTimerCB(0xC8);
    {
        float dt = D_00024E28;
        w->SetInterval(0xC8, dt, func_00004898, o);
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004528);
#endif

#if FW_VERSION < 150
void func_00004898(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    const char *r;
    SuWidget *c;
    if (o->unk51 != 0 || func_0000ABD8((SuStateObj *)(o->jobMgr)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = (const char *) func_00013CDC(o->keyTable, 2);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild(r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    r = (const char *) func_00013CDC(o->keyTable, 3);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild(r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    func_00004974(w, o, 1);
    w->KillTimerCB(0xC8);
}
#endif
