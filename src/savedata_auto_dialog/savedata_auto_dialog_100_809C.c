/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00002988(void *o, u8 flag);
extern "C" s32 func_00001870(void *arg0) __attribute__((pure));
#endif

#if FW_VERSION == 100
void func_0000809C(s32 a0, SuPageCtx *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000CC40((SuStateObj *)(arg1->unk2C));
        page = (s32) arg1->host->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (page == 0) {
        return;
    }
    st = func_00001870(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000335C((paf::PhHandler *)(page));
        func_0000CAE4(2, 0);
        vsh::Infobar_Close();
        func_00001EC8(arg1, 0);
        break;
    case 6:
    case 7:
        func_0000C6BC((s32)arg1->unk2C, page);
        func_0000CAE4(3, 1);
        func_0000817C((s32) arg1);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00009404(s32 a, s32 b, s32 c, SuPageCtx *o);

extern "C" void func_0000809C(s32 a0, SuPageCtx *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000CC40((SuStateObj *) arg1->unk2C);
        page = (s32) arg1->host->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (page == 0) {
        return;
    }
    st = func_00001870(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000335C((paf::PhHandler *)(page));
        func_0000CAE4(2, 0);
        vsh::Infobar_Close(false);
        func_000022D0(arg1, 0);
        break;
    case 6:
    case 7:
        func_0000C6BC((s32)arg1->unk2C, page);
        func_0000CAE4(3, 1);
        ((paf::PhWidget *) page)->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00009404, arg1);
        func_00002AD0(1);
        break;
    }
}
#endif

#if FW_VERSION < 201
struct Sd817C { u8 pad[0x14]; void *unk14; u8 pad18[8]; SuListPage *unk20; u8 pad24[4]; u8 *unk28; Class_0001F790 *unk2C; u8 pad30[8]; paf::PhXmList *unk38;
#if FW_VERSION >= 102
    s32 unk102_3C;
#endif
    u8 pad3C[0x1C]; s32 unk58; };
extern const float D_0001FD54;
extern const float D_0001FD58;
#endif

#if FW_VERSION == 100
void func_0000817C(struct Sd817C *o) {
    func_0000CC40((SuStateObj *)(o->unk2C));
    if (func_000092F0((SuStateObj *)(o->unk28)) == 0) {
        func_0000CAE4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A570(h, 0x80102101, (s32) func_00001EC8);
        return;
    }
    float f = D_0001FD54;
    float g = D_0001FD58;
    o->unk38->ShowFade(f, 1, 0);
    o->unk38->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    SuListPage *w5 = o->unk20;
    o->unk2C->enabled = 1;
    w5->unk54 = -1;
    func_000059E4(w5);
    o->unk58 = 4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000817C(struct Sd817C *o) {
    func_00002AD0(0);
    if (o == 0) {
        return;
    }
    func_0000CC40((SuStateObj *) o->unk2C);
    if (func_000092F0((SuStateObj *)(o->unk28)) == 0) {
        func_0000CAE4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A570(h, 0x80102101, (s32) func_000022D0);
        return;
    }
    float f = 200.0f;
    float g = 1.0f;
    o->unk38->ShowFade(f, 1, 0);
    o->unk38->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    SuListPage *w5 = (SuListPage *)o->unk20;
    o->unk2C->enabled = 1;
    w5->unk54 = -1;
    func_000059E4(w5);
    o->unk58 = 4;
    ((SuPageCtx *)o)->unk102_60 = 0;
}

extern "C" void func_00008D84(SuPageCtx *arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0000CC40((SuStateObj *) arg0->unk2C);
    func_0000CAE4(3, 1);
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (page == 0) {
        return;
    }
    func_00003924(page, arg0, 0);
    page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00009404, arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD6C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD88);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDA4);
#endif

#if FW_VERSION == 102
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o);
extern "C" s32 D_000213CC;
extern "C" void func_00008F30(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx);
#endif

#if FW_VERSION == 103
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o);
extern "C" s32 D_000213CC;
extern "C" void func_00008F30(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00008E2C(SuPageCtx *arg0, s32 mode) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = (paf::PhWidget *) arg0->host->GetView24()->PageRoot(D_0001FD5C);
    if (page != 0) {
        func_00002EE4(page, arg0, 0);
    }
    arg0->unk2C->unk10 = 0;
    paf::PhXmList *list = arg0->list;
    list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    arg0->list->BlinkEnd(10.0f);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000372C, arg0);
        D_000213CC = 500;
        page->SetInterval(0x1F8, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00008F30, arg0);
    }
}
#endif

#if FW_VERSION == 102
extern "C" s32 D_000213CC;
extern "C" void func_000085C4(void *);
extern "C" void func_00004D94(s32);
extern "C" void func_00004DD8(s32);
#endif

#if FW_VERSION == 103
extern "C" s32 D_000213CC;
extern "C" void func_000085C4(void *);
extern "C" void func_00004D94(s32);
extern "C" void func_00004DD8(s32);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00008F30(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    Class_00020098Ex *l = (Class_00020098Ex *) ctx->pageMgr;
    SuListItem *item = func_0000FC80(l, ctx->list->itemCount != 0 ? ctx->list->curIndex : -1);
    if (item == 0) {
        return;
    }
    if (func_0000BDF0((SuStateObj *) item) == 0) {
        if (D_000213CC >= 0) {
            D_000213CC--;
            return;
        }
        w->KillTimerCB(0x1F8);
        func_0000A570((SuJobCtx *) ctx->unk14, 0x80102002, (s32) func_000022D0);
        return;
    }
    switch (func_00001870(ctx)) {
    case 4:
        func_00004D94((s32) ctx);
        break;
    case 5:
        func_000085C4(ctx);
        break;
    case 6:
        func_00004DD8((s32) ctx);
        break;
    case 7:
        func_000086DC((s32) ctx);
        break;
    }
    w->KillTimerCB(0x1F8);
}
#endif

#if FW_VERSION == 100
extern const float D_0001FD54 = 200.0f;
extern const float D_0001FD58 = 1.0f;

void func_00008274(SuPageCtx *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    if (arg0 != NULL) {
        func_0000CC40((SuStateObj *)(arg0->unk2C));
        func_0000CAE4(3, 1);
        temp_a0 = arg0->host;
        temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_0001FC30)));
        if (temp_v0 != 0) {
            func_00003924((paf::PhWidget *) temp_v0, (SuPageCtx *) arg0, 0);
        }
        func_0000817C((s32) arg0);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD6C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FD88);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDA4);
#endif

#if FW_VERSION < 201
extern const char D_0001FD5C[];

struct V1C_82F8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};
struct Sub2C_82F8 {
    u8 pad[0x10];
    bool unk10;
};
struct Obj82F8 {
    u8 pad0[0x1C];
    V1C_82F8 *unk1C;
    u8 pad20[0xC];
    Sub2C_82F8 *unk2C;
    u8 pad30[0x8];
    paf::PhXmList *unk38;
    void Method_82F8(s32 mode);
    void UpdateSelection();
};

extern "C" void func_0000372C(paf::PhWidget *, paf::PhTimer *, s32, struct SuA720 *o);
extern "C" void func_000085C4(void *);
#endif

#if FW_VERSION == 100
void Obj82F8::Method_82F8(s32 mode) {
    paf::PhWidget *root = (paf::PhWidget *) this->unk1C->v24()->PageRoot(D_0001FD5C);
    if (root != NULL) {
        func_00002EE4(root, (SuPageCtx *) this, 0);
    }
    paf::PhXmList *l = this->unk38;
    float t = 200.0f;
    this->unk2C->unk10 = false;
    l->SetOtherItemAlpha(0.0f, t, 0.0f);
    this->unk38->BlinkEnd(10.0f);
    if (root != NULL) {
        root->KillTimerCB(0xCA);
        root->SetInterval(0xCA, 16.0f, func_0000372C, this);
    }
    switch ((u32) mode) {
    case 4:
        func_00004D94((s32) this);
        break;
    case 5:
        UpdateSelection();
        break;
    case 6:
        func_00004DD8((s32) this);
        break;
    case 7:
        func_000086DC((s32) this);
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00008814(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001FD6C;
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

#if FW_VERSION == 100
void func_00008434(SuPageCtx *arg0) {
    if ((s32)arg0->unk58 >= 3) {
        goto run;
    }
    return;
run:
    switch (func_00001870((void *)arg0)) {
    case 5: {
        void *w18 = arg0->jobMgr;
        s32 job = Job_Start(0, (void (*)())&func_000087CC, (void *)arg0, -1, -1, (void (*)())&func_00008814);
        func_0000AFC4(w18, job);
        func_0000B084((struct SdMgrB084 *)arg0->jobMgr, job, 2);
        return;
    }
    case 6:
    case 7: {
        paf::PhScene *root = arg0->host->GetView24()->PageRoot(D_0001FD5C);
        if (root != NULL) {
            SuHost *v1c = arg0->host;
            s32 txt = scePaf_BB3CBD19((s32)v1c->GetView24(), &D_0001FD6C, -1);
            struct { Str_00003AAC s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000CB64((SuStateObj *)arg0->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_000086F8, 2, 1, (s32)arg0);
        }
        return;
    }
    default:
        func_0000757C((s32)arg0);
        return;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00008434(SuPageCtx *arg0) {
    if ((s32)arg0->unk58 >= 3) {
        goto run;
    }
    return;
run:
    switch (func_00001870((void *)arg0)) {
    case 5: {
        void *w18 = arg0->jobMgr;
        s32 job = Job_Start(0, (void (*)())&func_000087CC, (void *)arg0, -1, -1, (void (*)())&func_00008814);
        func_0000AFC4(w18, job);
        func_0000B084((struct SdMgrB084 *)arg0->jobMgr, job, 2);
        return;
    }
    case 6:
    case 7: {
        func_00002AD0(0);
        paf::PhScene *root = arg0->host->GetView24()->PageRoot(D_0001FD5C);
        if (root != NULL) {
            SuHost *v1c = arg0->host;
            s32 txt = scePaf_BB3CBD19((s32)v1c->GetView24(), &D_0001FD6C, -1);
            struct { Str_00003AAC s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000CB64((SuStateObj *)arg0->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_000086F8, 5, 1, (s32)arg0);
        }
        return;
    }
    default:
        func_0000757C((s32)arg0);
        return;
    }
}
#endif

#if FW_VERSION < 150
void func_00004D94(s32 arg0) {
    func_0000757C(arg0);
}
#endif

#if FW_VERSION < 201
extern const float D_0001FDD0;
extern "C" void func_00003390(void *pg, void *o);
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_000209A0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_00020D6C);
#endif

#if FW_VERSION < 150
void SuPageCtx::UpdateSelection() {
    void **v;
    SuListItem *r;
    SdSaveEntry *x;
    s32 idx;
    paf::PhWidget *pg;
    if (this == 0) return;
    idx = this->list->itemCount != 0 ? this->list->curIndex : -1;
    if (idx < 0) return;
    r = (SuListItem *)func_0000FC80((Class_00020098Ex *)this->pageMgr, idx);
    if (r == 0) return;
    x = r->entry;
    if (x == 0) return;
    this->RefreshPreview((x->state ^ 3) != 0);
        pg = this->host->GetView24()->PageRoot(D_0001FD5C);
    if (pg != 0) {
        if (x->state == 3) {
#if FW_VERSION >= 102
            func_0000335C(pg);
#endif
            func_00003390(pg, this);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001FDD0;
            pg->SetInterval(0xCA, t, func_0000372C, this);
        }
    }
    func_00008434((s32) this);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDD0);
#endif

#if FW_VERSION < 150
void func_00004DD8(s32 arg0) {
    func_00008434(arg0);
}

void func_000086DC(s32 arg0) {
    func_00008434(arg0);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDD4);

void func_000086F8(s32 a0, SuPageCtx *arg1) {
    s32 x = (s32)arg1->unk2C;

    func_0000CC40((SuStateObj *)((void *) x));
    if (a0 != 0) {
        SuHost *o = arg1->host;
        s32 page = (s32) o->GetView24()->PageRoot(D_0001FD5C);

        if (page != 0) {
            func_0000D534((paf::PhWidget *)page, (SuPageCtx *)arg1, 0);
            ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001FDD4, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000087B0, arg1);
        }
    } else if (arg1 != NULL) {
        func_0000757C((s32) arg1);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009404(s32 a, s32 b, s32 c, SuPageCtx *o);
extern "C" const float D_000204CC;

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_00020D70);

extern "C" void func_000086F8(s32 a0, SuPageCtx *arg1) {
    if (arg1 == NULL) {
        return;
    }
    func_0000CC40((void *) arg1->unk2C);
    if (a0 == 0) {
        func_00002AD0(1);
        func_0000757C((s32) arg1);
        return;
    }
    {
        SuHost *o = arg1->host;
        paf::PhWidget *page = (paf::PhWidget *) o->GetView24()->PageRoot(D_0001FD5C);

        if (page != 0) {
            func_0000D534(page, (SuPageCtx *)arg1, 0);
            page->SetTimeout(0x1F6, D_000204CC, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00009404, arg1);
            func_00002AD0(1);
        }
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_00009404(s32 a, s32 b, s32 c, SuPageCtx *o);
extern "C" const float D_000209A4;

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_000209A4);

extern "C" void func_000086F8(s32 a0, SuPageCtx *arg1) {
    if (arg1 == NULL) {
        return;
    }
    func_0000CC40((void *) arg1->unk2C);
    if (a0 == 0) {
        func_00002AD0(1);
        func_0000757C((s32) arg1);
        return;
    }
    {
        SuHost *o = arg1->host;
        paf::PhWidget *page = (paf::PhWidget *) o->GetView24()->PageRoot(D_0001FD5C);

        if (page != 0) {
            func_0000D534(page, (SuPageCtx *)arg1, 0);
            page->SetTimeout(0x1F6, D_000209A4, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00009404, arg1);
            func_00002AD0(1);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00009404(s32 a, s32 b, s32 c, SuPageCtx *o) {
    func_0000D534(a, o, 0);
    func_00002AD0(0);
    func_0000817C((struct Sd817C *) o);
}
#endif

#if FW_VERSION == 100
void func_000087B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000817C(arg3);
}

s32 func_000087CC(SuPageCtx *arg0) {
    s32 idx = -1;
    paf::PhXmList *q = arg0->list;
    Class_00020098Ex *l = (Class_00020098Ex *)arg0->pageMgr;
    SuListItem *r;

    if (q->itemCount != 0) {
        idx = q->curIndex;
    }
    r = func_0000FC80(l, idx);
    return func_00009D6C((s32)r->entry->name) ? 1 : 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000087CC(SuPageCtx *arg0) {
    if (arg0 == 0) {
        return -1;
    }
    s32 idx = -1;
    paf::PhXmList *q = arg0->list;
    Class_00020098Ex *l = (Class_00020098Ex *)arg0->pageMgr;
    if (q->itemCount != 0) {
        idx = q->curIndex;
    }
    SuListItem *r = func_0000FC80(l, idx);
    if (r == 0) {
        return -1;
    }
    SdSaveEntry *e = r->entry;
    if (e == 0) {
        return -1;
    }
    return func_00009D6C((s32)e->name) ? 1 : 2;
}
#endif

#if FW_VERSION < 201
extern const u16 D_0001FD84[];
extern M2C_UNK D_0001FD88;
extern M2C_UNK D_0001FDA4;
struct Sd8814 {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00008814(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
    void *j = arg1->jobMgr;
    func_0000B084((struct SdMgrB084 *)j, arg2, 3);
    if (arg1->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    paf::PhScene *root;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FD84);
    if (arg3 == 1) {
        paf::View *view = arg1->host->GetView24();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FDA4, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_00001870(arg1) == 5) {
            func_0000757C((s32)arg1);
            goto cleanup;
        }
        paf::View *view = arg1->host->GetView24();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FD88, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = arg1->host->GetView24()->PageRoot(D_0001FD5C);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    return;
show_dlg:
    func_0000CB64((SuStateObj *)arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_0000898C, 2, 0, (s32)arg1);
    goto cleanup;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00008814(s32 arg0, SuPageCtx *arg1, s32 arg2, s32 arg3) {
    void *j = arg1->jobMgr;
    func_0000B084((struct SdMgrB084 *) j, arg2, 3);
    if (arg1->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { Str_00003AAC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FD84);
    s32 def = 0;
    if (arg3 == 1) {
        def = 1;
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_0001FDA4, -1));
    } else if (arg3 == 2) {
        if (func_00001870(arg1) == 5) {
            func_0000757C((s32)arg1);
            return;
        }
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) arg1->host->GetView24(), &D_0001FD88, -1));
    } else {
        return;
    }
    func_00002AD0(0);
    paf::PhScene *root = arg1->host->GetView24()->PageRoot(D_0001FD5C);
    if (root == NULL) {
        return;
    }
    func_0000CB64((SuStateObj *)arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)&func_0000898C, 5, def, (s32)arg1);
}
#endif

#if FW_VERSION == 100
void func_0000898C(s32 arg0, SuPageCtx *arg1) {
    func_0000CAE4(3, 0);
    func_0000CC40((SuStateObj *)(arg1->unk2C));
    if (arg0 == 0) {
        func_0000757C((s32) arg1);
    } else {
        func_00001EC8((s32) arg1, 0x80103009);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000898C(s32 arg0, SuPageCtx *arg1) {
    func_0000CAE4(3, 0);
    func_0000CC40((SuStateObj *) arg1->unk2C);
    if (arg0 != 0) {
        goto canceled;
    }
    func_00002AD0(1);
    func_0000757C((s32) arg1);
    return;
canceled:
    if (func_00001870(arg1) != 3) {
        paf::PhWidget *page = (paf::PhWidget *) arg1->host->GetView24()->PageRoot(D_0001FD5C);
        if (page != 0) {
            func_0000D534(page, arg1, 0);
            page->SetTimeout(0x1F6, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00009404, arg1);
            func_0000CAE4(3, 1);
            func_00002AD0(1);
        }
    } else {
        func_000022D0(arg1, 0x80103009);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_000209AC_v102);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_00020D78);
#endif

#if FW_VERSION == 100
Class_0001FDE0::Class_0001FDE0(s32 arg1) : Class_0001FE90(arg1) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FDE0::Class_0001FDE0(s32 arg1) : Class_0001FE90((int) (arg1)) {
}
#endif

#if FW_VERSION < 150
Class_0001FDE0::~Class_0001FDE0() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000980C(SdPreviewLoader *o) {
    SuPageCtx *owner = o->owner;
    if (owner == 0) {
        func_0000BD58((SuStateObj *) o, 0x10);
        return -1;
    }
    func_0000BD58((SuStateObj *) o, 4);
    SuDialogFlag *ms = o->owner->unk24;
    s32 r = func_0001232C(owner->unk54, ms->unk18 * ms->unk0C, 1);
    if (r < 0) {
        o->unk18 = 0;
        func_0000BD58((SuStateObj *) o, 0x10);
        return r;
    }
    o->unk18 = r;
    func_0000BD58((SuStateObj *) o, 8);
    return 0;
}
#endif

#if FW_VERSION < 201
struct Sd8ADC54 {
    u8 pad0[0x7C];
    u32 unk7C;
};
struct Sd8ADCInfo {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[8];
    u32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};
struct Sd8ADCSub {
    u8 pad0[0x24];
    Sd8ADCInfo *unk24;
    u8 pad28[0x2C];
    Sd8ADC54 *unk54;
};
struct Sd8ADC {
    u8 pad0[4];
    Sd8ADCSub *unk4;
    u8 pad8[0x10];
    u32 unk18;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00008ADC(Sd8ADC *obj, s32 arg1) {
    Sd8ADCSub *sub = obj->unk4;
    if (sub == NULL) {
        func_0000BD58((SuStateObj *)(obj), 0x10);
        return -1;
    }
    func_0000BD58((SuStateObj *)(obj), 4);
    Sd8ADCInfo *info = sub->unk24;
    s32 err;
    if (info->unk29 != 0) {
        switch (info->unk20) {
        case 0:
            err = 0x80101081;
            goto fail_calc;
        case 1:
            err = func_00008E80((SuStateObj *)info);
            if (err < 0) {
                info = sub->unk24;
                goto fail_calc;
            }
            break;
        case 2:
            err = 0x80101088;
            goto fail_calc;
        }
    }
    {
        void *p54 = sub->unk54;
        Sd8ADCInfo *i2 = obj->unk4->unk24;
        err = func_0001232C((SdSaveParam *) p54, i2->unk18 * i2->unkC, 1);
        if (err < 0) {
            obj->unk18 = 0;
            func_0000BD58((SuStateObj *)(obj), 0x10);
            return err;
        }
        obj->unk18 = err;
        func_0000BD58((SuStateObj *)(obj), 8);
        return 0;
    }
fail_calc:
    {
        u32 blk = info->unk18 * info->unkC;
        u32 a = (func_00012FC0() + blk - 1) / blk;
        u32 b = (sub->unk54->unk7C + blk - 1) / blk;
        obj->unk18 = (a + b) * blk;
        func_0000BD58((SuStateObj *)(obj), 0x10);
        return err;
    }
}
#endif

#if FW_VERSION < 150
Class_0001FE08::Class_0001FE08(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}

Class_0001FE08::~Class_0001FE08() {
}

s32 func_00008D54(u8 *arg0, paf::PhWidget *arg1, s32 a2) {
    SuVt *arg2 = (SuVt *)((void *)a2);
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
        if (arg0[0x1D] & 1) {
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = ((s32 (*)(void))arg2->fn5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, (Ctx_8FC8 *) arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = ((s32 (*)(void))arg2->fn58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, (Ctx_8FC8 *) arg0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00009C9C_h(SuWidget *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->flags10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 103
s32 func_00008E48(SuStateObj *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = (u32)arg0->unk10;
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDE0);
#endif

#if FW_VERSION < 201
namespace paf { void Sleep(int); }
extern "C" s32 sceKernelSysClock2USec(void *clock, u32 *sec, u32 *usec);
#endif

#if FW_VERSION < 150
s32 func_00008E80(SuStateObj *obj) {
    u32 t0[2];
    u32 t1[2];
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(t0, &s0, &u0);
    for (;;) {
        if (obj->unk20 >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((obj->unk24 & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00008F64(SuStateObj *arg0) {
    s32 r;

    switch (arg0->unk20) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (arg0->unk24 & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" bool func_00009C2C(void) {
    return MsInserted() != 0;
}
#endif

#if FW_VERSION < 201
struct Evt_8FC8 {
    u32 f0;
    u16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub_8FC8 {
    u8 pad0[0x14];
    void *f14;
    u8 pad18[0x39];
    bool b51;
};
struct Ctx_8FC8 {
    s32 f0;
    bool b4;
    u8 pad5[3];
    Sub_8FC8 *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 b1C;
    u8 b1D;
};

extern "C" s32 func_00014714(s32 *, s32 *, s32 *, s32 *);
extern "C" s32 func_00014148(void);
extern "C" s32 func_00014224(void);
extern "C" s32 func_000141C8(void);
#endif

#if FW_VERSION < 103
void func_00008FC8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8FC8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00014714(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00014148();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00014224();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000141C8();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00008FC8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8FC8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x8010100C);
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00014714(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00014148();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00014224();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000141C8();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000A59C((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION < 150
Class_0001FDF8::Class_0001FDF8() {
    Init();
}

Class_0001FDF8::~Class_0001FDF8() {
    Clear();
}

void Class_0001FDF8::Init() {
    unk4 = 0;
    unk5 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
}

void func_00009220(SuEntryTable *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = (s32)arg0->entries;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->entries = 0;
    }
    var_v0 = (s32)arg0->unk14;
    if (var_v0 != 0) {
        ::operator delete[]((void *)var_v0);
        arg0->unk14 = 0;
    }
    arg0->loaded = 0;
#if FW_VERSION >= 102
    arg0->ready = 0;
#endif
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000927C(SuEntryTable *arg0, s32 arg1) {
    s32 r = func_000142A8((s32)arg0, arg1);
    arg0->loaded = 1;
    arg0->count = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    arg0->count = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000927C(SuEntryTable *arg0, s32 (*isCanceled)(s32), s32 job) {
    s32 r = func_000142A8(isCanceled, job);
    arg0->loaded = 1;
    arg0->count = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    arg0->count = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#endif

#if FW_VERSION < 150
s32 func_000092F0(SuStateObj *arg0) {
    return arg0->unk08;
}

s32 func_000092F8(SuStateObj *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk08 >= arg1)) {
        temp_a0 = arg0->unk0C;
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}

void func_00009338(SuEntryTable *obj, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > obj->count) {
        goto clr;
    }
    if (obj->entries == 0) {
        goto clr;
    }
    e = obj->entries + idx * 0x34;
    if (func_00011E08((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(obj->entries + idx * 0x34 + 0x20, 0, 0x10);
}

s32 func_000093CC(s32 arg0, s32 arg1) {
    func_000094AC(arg0, 0, -1);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00014EB0(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
s32 SuTable10::Load(s32 first, s32 max, s32 (*isCanceled)(s32), s32 job) {
    s32 n;
    s32 ret;
    SuEntry34 *buf;
    if (this->buf != 0) {
        delete[] this->buf;
        this->buf = 0;
    }
    n = max > this->count ? this->count : max;
    buf = new SuEntry34[n];
    this->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014EB0(buf, n, first, isCanceled, job);
        if (ret >= 0) {
            this->count = n;
            this->items = this->buf;
            this->Method_8FEC(n);
            this->ready = 1;
            ret = this->count;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00014EB0(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);

s32 SuTable10::Load(s32 first, s32 max, s32 (*isCanceled)(s32), s32 job) {
    s32 n;
    s32 ret;
    SuEntry34 *buf;
    if (this->buf != 0) {
        delete[] this->buf;
        this->buf = 0;
    }
    n = max > this->count ? this->count : max;
    buf = new SuEntry34[n];
    this->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014EB0(buf, n, first, isCanceled, job);
        if (ret >= 0) {
            this->count = n;
            this->items = this->buf;
            this->Method_8FEC(n);
            this->ready = 1;
            ret = this->count;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 SuTable10::Load(s32 x, s32 n0)
{
    SuTable10 *self = this;
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (self->buf != 0) {
        delete[] self->buf;
        self->buf = 0;
    }
    n = n0 > self->count ? self->count : n0;
    buf = new SuEntry34[n];
    self->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014398((u8 *) buf, n, x);
        if (ret >= 0) {
            self->count = n;
            self->items = self->buf;
            func_000093CC((s32) self, n);
            self->ready = 1;
            ret = self->count;
        }
    }
    return ret;
}

s32 func_000094AC(SuStateObj *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->unk08;
    }
    func_0000BC4C(((SdNewData *)(arg0))->title + idx * 0x34, n, 0x34, func_0000950C);
    return arg0->unk08;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000094AC(SuTable10 *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->count;
    }
    func_0000BC4C((u8 *)arg0->items + idx * 0x34, n, 0x34, func_0000950C);
    return arg0->count;
}
#endif

#if FW_VERSION < 150
s32 func_0000950C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000095B4((const u16 *)(a + 0x20), (const u16 *)(b + 0x20))) != 0) {
        return r;
    }
    return func_00009568(a, b);
}

s32 func_00009568(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}

s32 func_000095B4(const u16 *p, const u16 *q)
{
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}

s32 SuEntryTable::LoadSingleEntry(s32 a, s32 b, s32 c) {
    u8 buf[0x30];
    s32 r;
    r = func_000147F4(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (entries != 0) {
        delete[] entries;
    }
    entries = new u8[0x34];
    if (entries == 0) {
        return -100;
    }
    sce_paf_private_memcpy(entries, buf, 0x20);
    sce_paf_private_memset(entries + 0x20, 0, 0x10);
    count = 1;
    curEntry = entries;
    if (func_00009D6C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00011E08((const char *) buf, entries + 0x20);
    ready = 1;
    return 0;
}

s32 func_0000974C(SuStateObj *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg0->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && (arg0->unk08 >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201
struct DirEnt_9784 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_9784 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9784 *fC;
    DirEnt_9784 *f10;
    bool *f14;
};
#endif

#if FW_VERSION == 100
s32 func_00009784(Obj_9784 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9784 *dirBuf = new DirEnt_9784[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014398((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return -1;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9784[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
        return -0x64;
    }
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        s32 j;
        for (j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
                    break;
                }
            }
        }
        if (j == nDir) {
            obj->f14[i] = false;
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_9784));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00014EB0(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION == 102
extern "C" s32 func_00014EB0(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00009784(Obj_9784 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9784 *dirBuf = new DirEnt_9784[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014EB0((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        if (r == 0x80010002) {
            r = 0;
        } else {
            delete[] dirBuf;
            return r;
        }
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9784[count];
    if (obj->fC == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
        return -0x64;
    }
#if FW_VERSION >= 150
    obj->unk150_0C = 0;
#endif
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        s32 j;
        for (j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
#if FW_VERSION >= 150
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)dirBuf[j].name)) == 0) {
#else
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
#endif
                    break;
                }
            }
        }
        if (j == nDir) {
            obj->f14[i] = false;
#if FW_VERSION >= 150
            obj->unk150_0C++;    /* names without a directory */
#endif
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_9784));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION < 150
s32 func_00009A4C(void *arg0, s32 arg1) {
    u8 *p;

    p = (u8 *)((SuEntryTable *)arg0)->unk14;
    if (p == NULL) {
        return 0;
    }
    return p[arg1];
}
#endif

#if FW_VERSION < 201
struct DirEnt_9A68 {
    char name[0x30];
    const char *origName;
};
struct Obj_9A68 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9A68 *fC;
    DirEnt_9A68 *f10;
};
#endif

#if FW_VERSION == 100
s32 func_00009A68(Obj_9A68 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9A68 *dirBuf = new DirEnt_9A68[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014398((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9A68[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9A68));
                    obj->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->b5 = true;
    obj->f10 = obj->fC;
    obj->f8 = matched;
    return matched;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00009A68(Obj_9A68 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9A68 *dirBuf = new DirEnt_9A68[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014EB0((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9A68[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9A68));
                    obj->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->b5 = true;
    obj->f10 = obj->fC;
    obj->f8 = matched;
    return matched;
}
#endif

#if FW_VERSION < 150
SuEntry34 *func_00009C9C(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_0001FDE8;
    }
    return &t->items[i];
}

s32 func_00009CCC(SuEntryTable *obj, s32 i) {
    char buf[0x20];
    s32 x = obj->count;
    s32 n;

    if (obj->curEntry == 0) {
        return -1;
    }
    n = sce_paf_private_strlen((const char *)(obj->curEntry + i * 0x34));
    sce_paf_private_memcpy(buf, obj->curEntry + i * 0x34, n);
    buf[n] = 0;
    func_00009EF0((s32)obj->entries, x, buf);
    obj->count = obj->count - 1;
    return 0;
}

s32 func_00009D6C(s32 arg0) {
    return func_00014554(arg0) != 0;
}

s32 func_00009D8C(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00014554((s32) path) != 0;
}

s32 func_00009DC8(s32 arg0) {
    return func_000146CC(arg0) != 0;
}

s32 func_00009DE8(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000146CC((s32) path) != 0;
}

s32 SuEntryTable::ReadEntryName(s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_0001FDE8);
    r = func_000147F4((s32) this, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    Str_0000053C tmp;
    tmp.Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_000147F4(arg0, arg1, arg2, arg3), 0);
}
#endif

#if FW_VERSION < 201
struct SaveDirEntry {
    char name[0x34];
};
#endif

#if FW_VERSION < 150
s32 func_00009EF0(struct SaveDirEntry *arr, s32 b, const char *name) {
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

Class_0001FE18::~Class_0001FE18() {
}
#endif

#if FW_VERSION < 201
struct VAlloc_0000A6C0 {
    ~VAlloc_0000A6C0() {}
};
extern "C" void func_0000A6C0_alloc(void *self, const VAlloc_0000A6C0 &a);
#endif

#if FW_VERSION < 150
Class_0001FE30::Class_0001FE30(s32 arg1, s32 arg2) {
    new ((char *) this + 4) Arr_0000A670(VAlloc_0000A670());
    func_0000A6C0_alloc((char *) this + 0x24, VAlloc_0000A6C0());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    unk4.Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    ((Arr_0000A670 *) ((char *) this + 0x24))->Clear();
}
#endif

#if FW_VERSION == 100
Class_0001FE30::~Class_0001FE30() {
    void *temp_s1;

    temp_s1 = ((char *)this + 0x24);
    ((Arr_0000A670 *) temp_s1)->Clear();
    func_0000A6D0((SuStateObj *)((s32) temp_s1));
    ((Arr_0000A670 *) ((char *) this + 4))->~Arr_0000A670();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FE30::~Class_0001FE30() {
    u8 *temp_s1 = (u8 *) this + 0x24;
    func_0000A710((s32) temp_s1);
    func_0000A6D0((SuStateObj *)(temp_s1));
    func_0000A680((s32) ((u8 *) this + 4));
}
#endif

#if FW_VERSION < 150
void func_0000A2DC(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

void func_0000A2F4(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3) {
    void *p = ((SuPageCtx *)(((SuListPage *)(arg0))->ctx))->unk24;
    w->SetCallBack(0x80004, func_00008FC8, p);
    arg0->unk18 = a2;
    arg0->unk1C = a3;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDE0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FDF8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FE08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FE18);
#endif

#if FW_VERSION < 201
extern "C" void func_0000A434(u8 *w, paf::PhTimer *t, int id, struct Ctx_A434 *ctx);
#endif

#if FW_VERSION < 150
void func_0000A358(void *o, paf::PhWidget *w, s32 c) {
    SuElem20 e;
    void *p;
    func_0000A2DC((SuStateObj *)(&e), (s32) w);
    p = (char *) o + 0x24;
    e.unk4 = ((SuStateObj *)p)->unk04 + 0x12C;
    e.unk10 = c;
    func_0000A764(p, &e);
    w->SetInterval(e.unk4, 16.0f, func_0000A434, ((SuPageCtx *)o)->list);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_00020DCC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_00020A04_v102);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FE24);
#endif

#if FW_VERSION < 150
void func_0000A3D4(SuJobCtx *arg0, paf::PhWidget *arg1) {
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    arg1->KillTimerCB(v->back().unk4);
    func_0000A808((SuStateObj *)(v));
    arg0->unk20 = 0;
}
#endif

#if FW_VERSION < 201
struct StrTmp_A434 {
    Str_00003AAC s;
    u8 pad8[8];
    StrTmp_A434(const VAlloc & = VAlloc()) { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
};
struct Ent_A434 {
    void *widget;
    u32 f04;
    void *f08;
    u32 f0C, f10;
};
struct Vec20_A434 {
    Ent_A434 *data;
    s32 count;
    Ent_A434 &operator[](s32 i) { return data[i]; }
    Ent_A434 &back() { return (*this)[count - 1]; }
};
struct St_A434 {
    virtual void v00(s32, void *, void *);
    virtual void v04(void *, s32 *);
    u8 pad4[0x1D];
    bool flag21;
    u8 pad22[2];
    Vec20_A434 arr;
};
struct V1C_A434 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24();
};
struct Ctx_A434 {
    u8 pad0[0x14];
    St_A434 *st;
    u32 f18;
    V1C_A434 *f1C;
    u8 pad20[0xC];
    void *f2C;
};
#endif

#if FW_VERSION < 150
extern "C" void func_0000A434(u8 *w, paf::PhTimer *, int, struct Ctx_A434 *ctx) {
    St_A434 *st = ctx->st;
    Ent_A434 &e = st->arr.back();
    if (w != e.widget) return;
    if (st->flag21) return;
    StrTmp_A434 str;
    if (ctx != 0 && e.f08 != 0) {
        V1C_A434 *v1c = ctx->f1C;
        s32 val = 2;
        st->flag21 = true;
        s32 id = v1c->v24();
        st->v00(id, e.f08, &str);
        st->v04(e.f08, &val);
        func_0000CAE4(2, 1);
        func_0000CB64((SuStateObj *)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_0000A5F0, val, 0, (s32)ctx);
    }
}

void func_0000A564(s32 arg0, s32 arg1, s32 *arg2) {
#if FW_VERSION >= 102
    *arg2 = 8;
#else
    *arg2 = 2;
#endif
}

void func_0000A570(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    ((SuJobCtx *)arg0)->unk21 = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}

void func_0000A59C(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk18 != 0) {
        func_0000A84C((SuVec *)((u8 *) arg0 + 4), &arg1);
        ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn10)(arg0);
    }
}

void func_0000A5F0(s32 arg0, SuJobCtx *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) arg1->unk14 + 0x24))->back();
    if (e->unkC != 0) {
        func_0000CAE4(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    arg1->unk14->unk21 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000A670(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
Arr_0000A670::Arr_0000A670(const VAlloc_0000A670 &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION < 150
Arr_0000A670::~Arr_0000A670() {
    VArrElem *d = data;

    if (d != NULL) {
        s32 i;

        for (i = count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}

void func_0000A6C0(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_0000A6D0(SuStateObj *arg0) {
    void *data = ((SuPageCtx *)(arg0))->vptr;

    if (data != NULL) {
        s32 i;

        for (i = arg0->unk04 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}

void Arr_0000A670::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0000A764(SuVec *obj, const void *e)
{
    SuElem20 *slot;
    s32 n = obj->count;

    if (obj->capacity < n + 1) {
        func_0000A8C8((s32) obj, obj->capacity + 10);
        n = obj->count;
    }
    slot = (SuElem20 *)obj->data + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = obj->count;
    }
    obj->count = n + 1;
}

void func_0000A808(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000A8C8((s32) arg0, temp_v1 - 0xA);
    }
}

void func_0000A84C(SuVec *obj, const s32 *v) {
    if (obj->capacity < obj->count + 1) {
        func_0000A9C0((struct M67A *)obj, obj->capacity + 10);
    }
    s32 *slot = &((s32 *)obj->data)[obj->count];
    if (slot != 0) {
        *slot = *v;
    }
    obj->count = obj->count + 1;
}
#endif

#if FW_VERSION < 201
struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};
#endif

#if FW_VERSION < 150
void func_0000A8C8(struct Vec20Full *obj, s32 n) {
    if (obj->data == NULL) {
        obj->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        obj->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < obj->count) {
        old = obj->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < obj->count);
    } else {
        old = obj->data;
    }
    for (s32 j = 0; j < obj->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    obj->data = p;
    obj->cap = n;
}
#endif

#if FW_VERSION < 201
struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };
#endif

#if FW_VERSION < 150
extern "C" void func_0000A9C0(M67A *a, s32 n) {
    if (a->data == 0) {
        a->data = (M67E *) sce_paf_private_malloc2(n * 4);
        a->capacity = n;
        return;
    }
    M67E *nd = (M67E *) sce_paf_private_malloc2(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        M67E *s = &a->data[i];
        M67E *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    M67E *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~M67E();
    }
    sce_paf_private_free2(old);
    a->data = nd;
    a->capacity = n;
}

Class_0001FE50::Class_0001FE50(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}

Class_0001FE50::~Class_0001FE50() {
    unk28.Clear();
    unk8.Clear();
}

void func_0000ACC8(SuJobCtx *arg0) {
    arg0->vptr = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}

void func_0000ACE0(SuStateObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk04 = arg2;
    arg0->unk10 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

void func_0000ACF8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0[0] = arg4;
    arg0[1] = arg5;
    arg0[2] = arg1;
    arg0[3] = arg2;
    arg0[4] = arg3;
}

void func_0000AD10(void) {

}

void func_0000AD18(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000BA3C(SuStateObj *arg0) {
    return arg0->unk0C != 0;
}
#endif

#if FW_VERSION < 150
void func_0000AD20(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_0000B554)(&l, &l2);
    func_0000B5E8((VList *)((Unk_func_00012C0C_0 *) &l));
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_0000B644((Vec12 *)((u8 *) o + 8), &l);
    func_0000B590((void **) &l);
}

void func_0000AD70(s32 arg0) {
    func_0000B6CC((SuStateObj *)(arg0 + 8));
}
#endif

#if FW_VERSION < 201
struct SdEntryB084 {
    s32 job;
    s32 state;
    void (*cb)(s32, s32);
    s32 cbArg0;
    s32 cbArg1;
};

struct SdNodeB084 {
    SdNodeB084 *prev;
    SdNodeB084 *next;
    SdEntryB084 val;
};

struct SdIterB084 {
    SdNodeB084 *p;
    SdIterB084() : p(0) {}
    SdIterB084(SdNodeB084 *x) : p(x) {}
    ~SdIterB084() {}
    bool operator==(const SdIterB084 &o) const { return p == o.p; }
    bool operator!=(const SdIterB084 &o) const { return p != o.p; }
    SdIterB084 operator++(int) {
        SdIterB084 t = *this;
        p = p->next;
        return t;
    }
    SdEntryB084 *operator->() const { return &p->val; }
};

struct SdListB084 {
    SdNodeB084 *head;
    s32 count;
    s32 unk8;
    SdIterB084 begin() { return SdIterB084(head->next); }
    SdIterB084 end() { return SdIterB084(head); }
    SdIterB084 erase(SdIterB084 pos);
};

struct SdVecB084 {
    SdListB084 *lists;
    s32 count;
    inline s32 size() const { return count; }
    SdListB084 &operator[](s32 i) { return lists[i]; }
};

struct SdMgrB084 {
    u8 pad0[8];
    SdVecB084 vec;
};

extern PafMutex D_00020A28;
namespace paf { void Sleep(int ms); }

/* holds the job mutex for the current scope */
class PafMutexLock {
public:
    PafMutex *mutex;
    PafMutexLock(PafMutex *m) : mutex(m) { sceKernelWaitSema(mutex->id, 1, 0); }
    ~PafMutexLock() { sceKernelSignalSema(mutex->id, 1); }
};

/* wait until every job of the last list is finished (state 0, 3 or 4), dropping the finished ones */
#endif

#if FW_VERSION == 100
s32 func_0000AD8C(SdMgrB084 *mgr, s32 job) {
    s32 last = mgr->vec.count - 1;
    if (last < 0) {
        return 0;
    }
    SdIterB084 it;
    PafMutexLock lock(&D_00020A28);
    it = mgr->vec[last].begin();
    while (mgr->vec[last].count != 0) {
        if (Job_isCanceled(job)) {
            return -1;
        }
        it = mgr->vec[last].begin();
        while (it != mgr->vec[last].end()) {
            if (it == mgr->vec[last].end()) {
                break;
            }
            if (it->state == 3 || it->state == 0 || it->state == 4) {
                it = mgr->vec[last].erase(it);
            } else {
                it++;
            }
        }
        paf::Sleep(500);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000AD8C(SdMgrB084 *mgr, s32 job) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void InputDevice_PspPad_Unlock(void);
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };
#endif

#if FW_VERSION == 100
extern "C" void func_0000AF2C(s32 a, struct SuAB4C *p, s32 b, s32 flag) {
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B7A8((SuStateObj *)(v));
                p->unk38 = 0;
            }
        }
        InputDevice_PspPad_Unlock();
        p->unk4->unk51 = 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void InputDevice_PspPad_Unlock(void);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000AF2C(s32 a, struct SuAB4C *p, s32 b, s32 flag) {
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B7A8((SuStateObj *)(v));
                p->unk38 = 0;
            }
        }
        InputDevice_PspPad_Unlock();
        SuPageCtx *ctx = (SuPageCtx *)p->unk4;
        ctx->unk51 = 0;
        if (ctx->unk102_54 != 0) {
            ((void (*)(SuPageCtx *))ctx->vptr->fn10)(ctx);
        }
    }
}
#endif

#if FW_VERSION < 150
s32 func_0000AFB8(SuStateObj *arg0) {
    return arg0->unk38 != 0;
}

void func_0000AFC4(void *arg0, s32 arg1) {
    Elem20 t;
    func_0000ACE0((SuStateObj *)(&t), arg1, 1);
    func_0000B7EC((List20 *)&((Vec12 *) ((u8 *) arg0 + 8))->back(), (const Val20 *)&t);
}

void func_0000B014(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_0000ACE0((SuStateObj *)(&t), arg1, 1);
    t.unk8 = arg2;
    ((SuJobCtx *)&t)->unk0C = arg3;
    func_0000B7EC((List20 *)&((Vec12 *) ((u8 *) arg0 + 8))->back(), (const Val20 *)&t);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B084(SdMgrB084 *mgr, s32 job, s32 state) {
    SdIterB084 it;
    for (s32 i = 0; i < mgr->vec.size(); i++) {
        it = mgr->vec.lists[i].begin();
        for (;;) {
            SdIterB084 e = mgr->vec.lists[i].end();
            if (it == e) break;
            if (it->job == job) goto L_hit;
            it++;
            continue;
        L_hit:
            it->state = state;
            if (it->state == 3 || it->state == 0) {
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = mgr->vec.lists[i].erase(it);
            } else {
                it++;
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_809C", func_0000B084);

extern "C" void func_0000AF2C(s32 a, struct SuAB4C *p, s32 b, s32 flag);
#endif

#if FW_VERSION < 150
void func_0000B1A4(SuJobCtx *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = o->unk0C - 1;
    s32 n = v->count - 1;

    if (func_0000AFB8((SuStateObj *)(o)) != 0) {
        return;
    }
    if (o->unk04->unk51 == 0) {
        o->unk04->unk51 = 1;
    }
    InputDevice_PspPad_Lock();
    if (last < 0) {
        if (fn != 0) {
            fn(a, b);
        }
        return;
    }
    if (n < last) {
        SuCb12 e;
        e.fn = fn;
        e.a = a;
        e.b = b;
        func_0000B888((Vec12 *)(v), &e);
    } else if (last == n) {
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    o->unk38 = Job_Start(0, (void (*)()) func_0000AD8C, (s32) o, -1, -1, (s32 (*)(s32)) func_0000AF2C);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FE30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_809C", D_0001FE50);

PafMutex D_00020A28("ScePafMutex");
#endif
