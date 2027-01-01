/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION < 201
extern "C" {
    extern s32 D_00021CAC;
    extern s32 D_00021CB0;
    void func_000065FC(s32);
    void func_0000E500(void *, s32);
    void func_0000DB9C(paf::PhWidget *, paf::PhTimer *, s32, void *);
#if FW_VERSION < 150
    void func_00006688(s32, struct Obj6688 *, s32, u32);
#else
    void func_00006688(s32, SuPageCtx *, s32, u32);
#endif
}

extern "C" void func_00004670(void *pg, void *o, s32 z);
#endif

#if FW_VERSION < 201
/* name inferred */
static inline SdSaveEntry *EntryOf(SuListItem *p) {
    if (p == 0) {
        return 0;
    }
    return p->entry;
}

void func_00006504(SuPageCtx *obj) {
    s32 idx;
    func_00010104(3, 0);
    obj->host->vslot1C();
    func_00010260(obj->unk2C);
    Class_000227B8Ex *l = (Class_000227B8Ex *) obj->pageMgr;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
#if FW_VERSION >= 102
    SdSaveEntry *entry = EntryOf(func_00012CB4(l, idx));
    if (entry == 0) return;
#if FW_VERSION >= 150
    vsh::PowerLock lock(0);
#endif
    func_0000CE64(entry);
#else
    func_0000CE64(func_00012CB4(l, idx)->entry);
#endif
    func_000111EC((s32)obj->host);
    obj->host->vslot44(&D_00021FAC);
    obj->list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
    paf::PhWidget *pg = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_00022088);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION < 201
void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000070C8(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
extern "C" s32 func_00007240(SuPageCtx *ctx, s32 job);
extern "C" void func_00006688(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code);
extern "C" s32 D_00023158;
/* wait until the page shows the entry, then get the size of its save data */
extern "C" void func_000070C8(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx) {
    if (ctx != 0) {
        s32 idx = ctx->list->GetFocus();
        SuStateObj *item = (SuStateObj *) func_00012CB4((Class_000227B8Ex *) ctx->pageMgr, idx);
        if (item == 0) goto done;
        SuStateObj *panel = ctx->pageMgr->unk58;
        if (panel == 0) goto done;
        SuStateObj *preview = (SuStateObj *) ctx->pageMgr->unk50;
        if (preview == 0) goto done;
        s32 shown, loaded;
        if ((shown = item->unk10) != idx || func_0000CA3C(item) == 0 || (loaded = panel->unk10) != shown || func_0000CA3C(panel) == 0 || preview->unk10 != loaded || func_0000CA3C(preview) == 0) {
            D_00023158++;
            if (!(D_00023158 > 57600.0f)) return;
        } else {
            void *jobMgr = ctx->jobMgr;
            s32 job = Job_Start(0, (M2C_UNK *) func_00007240, ctx, -1, -1, (M2C_UNK *) func_00006688);
            func_0000E500(jobMgr, job);
            func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
        }
    }
done:
    w->KillTimerCB(0x1F4);
    D_00023158 = 0;
}

#endif

#if FW_VERSION < 201
namespace vsh {
void BusyIcon_Dec();
}

struct VObj6688 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Sub38_6688 {
    u8 pad00[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};

struct Ent6688 {
    s32 f00;
    const char *f04;
};

struct Wrap6688 {
    u8 pad00[0x1C];
    Ent6688 *f1C;
};

struct Root6688 {
    u8 pad00[0x1D0];
    s32 f1D0;
};

struct Obj6688 {
    u8 pad00[0x14];
    s32 f14;
    s32 f18;
    VObj6688 *f1C;
    void *f20;
    u8 pad24[8];
    s32 f2C;
    u8 pad30[8];
    Sub38_6688 *f38;
    u8 pad3C[0x15];
    u8 f51;
};

extern M2C_UNK D_000221BC;
extern "C" void func_000097D4(s32, VWStr *, s32);
extern "C" void func_00007B18(s32, SuPageCtx *);
#endif

#if FW_VERSION < 201
struct WStrPl {
    Str_000020C4 s;
    WStrPl(const VAlloc &a = VAlloc()) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
    }
    WStrPl(const u16 *src, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
};

/* open the page's dialog with a text; 1.50 has a second opener */
static inline void OpenDialog150(SuAskDialog *dlg, paf::PhWidget *parent, const WStrPl &msg, s32 kind, s32 cb, s32 a5, s32 a6, SuPageCtx *ctx) {
#if FW_VERSION >= 150
    func_0000E840((SuStateObj *)dlg, (s32) parent, (s32) &msg, kind, cb, a5, a6, (s32) ctx);
#endif
}
static inline void OpenDialog(SuAskDialog *dlg, paf::PhWidget *parent, const WStrPl &msg, s32 kind, s32 cb, s32 a5, s32 a6, SuPageCtx *ctx) {
    func_0000D7B0((s32) dlg, (s32) parent, (s32) &msg, kind, cb, a5, a6, (s32) ctx);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00007240(SuPageCtx *ctx, s32 job);
extern "C" void func_00006B30(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code);
extern "C" s32 D_00023158;
/* wait until the page shows the entry, then get the size of its save data */
extern "C" void func_00006930(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx) {
    if (ctx != 0) {
        s32 idx = ctx->list->GetFocus();
        SuStateObj *item = (SuStateObj *) func_00012CB4((Class_000227B8Ex *) ctx->pageMgr, idx);
        if (item == 0) goto done;
        SuStateObj *panel = ctx->pageMgr->unk58;
        if (panel == 0) goto done;
        SuStateObj *preview = (SuStateObj *) ctx->pageMgr->unk50;
        if (preview == 0) goto done;
        s32 shown, loaded;
        if ((shown = item->unk10) != idx || func_0000CA3C(item) == 0 || (loaded = panel->unk10) != shown || func_0000CA3C(panel) == 0 || preview->unk10 != loaded || func_0000CA3C(preview) == 0) {
            if (!(D_00023158 > 9600000.0f)) return;
        } else {
            void *jobMgr = ctx->jobMgr;
            s32 job = Job_Start(0, (M2C_UNK *) func_00007240, ctx, -1, -1, (M2C_UNK *) func_00006B30);
            func_0000E500(jobMgr, job);
            func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
        }
    }
done:
    w->KillTimerCB(0x1F4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the job that gets the size of the save data under the focus */
extern "C" s32 func_00007240(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    s32 idx = ListFocus(ctx->list);
    SuListItem *item = (SuListItem *) func_00012CB4((Class_000227B8Ex *) ctx->pageMgr, idx);
    if (item == 0) {
        return -1;
    }
    SdSaveEntry *entry = item->entry;
    if (entry == 0) {
        return -1;
    }
    if (((SuStateObj *) entry)->unk10 == 2) {
        return 0x80102006;
    }
    return ((Sd0B124 *) entry)->Method_B124((s32) ctx->unk58, 0x800000);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

extern "C" void func_00006D70(s32 arg0, SuPageCtx *ctx);
extern "C" bool D_000221C4;
extern M2C_UNK D_000213B0; /* "msgsavedata_error_corrupted_data_copied" */
/* the size of the save data is known: ask whether to start, or report a broken entry */
extern "C" void func_00006B30(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code) {
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#endif
    if (ctx == 0) {
        goto end;
    }
#if FW_VERSION >= 103
    func_0000F778(ctx->unk2C, 0);
#endif
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        goto end;
    }
    if (cancelled != 0) {
        goto end;
    }
    {
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
        if (root == 0) {
            goto end;
        }
        if (code == 0x80102006) {
            func_00010104(1, 0);
            func_00010104(2, 1);
            WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000213B0, -1));
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_00006D70, 8, 0, ctx);
        } else if (code == 0) {
            func_00010104(3, 1);
            func_000065FC(1);
            s32 size = 0;
            Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
            SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
            func_0000978C(item->entry, &size, 0);
            WStrPl msg;
            func_000097D4(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000221BC, -1), &msg.s, size);
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 5, (s32) func_00007B18, 5, 0, ctx);
        } else {
            func_0000D850((s32) ctx->unk2C);
            func_00010104(1, 0);
            func_00010104(2, 1);
            func_000065FC(9);
            func_0000B22C(ctx->unk14, 0x80101013, (s32) func_00008494);
        }
    }
end:
    D_000221C4 = false;
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000080E0(SuPageCtx *, s32);
extern "C" void func_00006D70(s32 arg0, SuPageCtx *ctx) {
    if (ctx != 0) {
        func_00010260(ctx->unk2C);
        func_000080E0(ctx, 0);
    }
}
#endif

#if FW_VERSION == 100
s32 SuPageCtx::HandleJob(s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    SuListItem *r;
    if (this == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    idx = -1;
    l = (Class_000227B8Ex *)this->pageMgr;
    if (this->list->itemCount != 0) {
        idx = this->list->curIndex;
    }
    r = (SuListItem *)func_00012CB4(l, idx);
    return ((Sd0B124 *)r->entry)->Method_B124((s32)this->unk58, 0x800000);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00006688(s32 a0, Obj6688 *self, s32 a2, u32 code) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_0000E554((struct SdMgrE554 *) self->f18, (void *) a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    paf::View *v = self->f1C->v24();
    Root6688 *root = (Root6688 *) v->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code != 0) {
        func_0000D850((void *) self->f2C);
        func_00010104(1, 0);
        func_00010104(2, 1);
        func_000065FC(9);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    } else {
        func_00010104(3, 1);
        func_000065FC(1);
        s32 sz = 0;
        s32 idx = -1;
        Class_000227B8Ex *l = (Class_000227B8Ex *) self->f20;
        if (self->f38->f330 != 0) {
            idx = self->f38->f33C;
        }
        Ent6688 *e = ((Wrap6688 *) func_00012CB4(l, idx))->f1C;
        func_0000978C(e, &sz, 0);
        Str_000020C4 s;
        s32 unused[4];
        *(u16 **) &s = (u16 *) &PRX_ZERO;
        *((s32 *) &s + 1) = 0;
        paf::View *v2 = self->f1C->v24();
        s32 fmt = scePaf_BB3CBD19((s32) v2, &D_000221BC, -1);
        func_000097D4(fmt, (VWStr *) &s, sz);
        func_0000D7B0(self->f2C, root->f1D0, (s32) &s, 5, (s32) func_00007B18, 5, 0, (s32) self);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00007510(s32 arg0, SuPageCtx *ctx);
extern "C" void func_0000C374(void *m, s32 result, s32 cb);
/* the size of the save data is known: ask whether to start, or report a broken entry */
extern "C" void func_00006688(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code) {
    if (ctx == 0) {
        return;
    }
    func_0000F778(ctx->unk2C, 0);
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code == 0x80102006) {
        func_00010104(1, 0);
        func_00010104(2, 1);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_00022378_v150, -1));
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_00007510, 8, 0, ctx);
    } else if (code != 0) {
        func_0000D850((s32) ctx->unk2C);
        func_00010104(1, 0);
        func_00010104(2, 1);
        func_000065FC(9);
        func_0000C374(ctx->unk14, 0x80101013, (s32) func_00008494);
    } else {
        func_00010104(3, 1);
        func_000065FC(1);
        s32 size = 0;
        Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
        SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
        func_0000978C(item->entry, &size, 0);
        WStrPl msg;
        func_000097D4(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000221BC, -1), &msg.s, size);
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 5, (s32) func_00007B18, 5, 0, ctx);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000080E0(SuPageCtx *, s32);
extern "C" void func_00007510(s32 arg0, SuPageCtx *ctx) {
    if (ctx != 0) {
        func_00010260(ctx->unk2C);
        func_000080E0(ctx, 0);
    }
}
#endif

#if FW_VERSION < 201
/* a wide string that starts empty or from a text */

extern "C" void func_000080E0(SuPageCtx *, s32);
extern "C" void func_000076E0(s32, struct Obj76E0 *a1);
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3);
#if FW_VERSION < 150
#if FW_VERSION == 100
extern "C" void func_00006A64(s32, struct Obj6A64 *, s32, u32);
#else
extern "C" void func_00006A64(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code);
#endif
#else
extern "C" void func_00006A64(s32, SuPageCtx *, s32, u32);
#endif
extern M2C_UNK D_00022200;

/* answer of the copy-ask dialog (mode 1 or 2): show the progress text and start the job, or go back */
extern "C" void func_00007B18(s32 cancel, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        if (func_00006608() == 2 || func_00006608() == 1) {
            paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
            if (root == NULL) {
                return;
            }
#if FW_VERSION >= 150
            func_00010104(3, 0);
#else
            func_00010104(1, 0);
#endif
            func_000065FC(2);
            WStrPl msg;
            Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
            s32 a, b;
            SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
            func_0000978C(item->entry, &a, &b);
            func_00009868(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_00022200, -1), &msg.s, b, a);
#if FW_VERSION >= 150
            OpenDialog150(ctx->unk2C, root->unk1D0, msg, 3, 0, 2, 0, ctx);
#else
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_000076E0, 2, 0, ctx);
#endif
#if FW_VERSION >= 103
            func_0000F778(ctx->unk2C, 1);
#else
            vsh::BusyIcon_Inc();
#endif
            void *jobMgr = ctx->jobMgr;
            D_00021CB0 = Job_Start(0, (M2C_UNK *) func_00007CB4, ctx, -1, -1, (M2C_UNK *) func_00006A64);
            func_0000E500(jobMgr, D_00021CB0);
            func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) D_00021CB0, 2);
        }
    } else {
        func_000080E0(ctx, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 SuPageCtx::HandleJob7CB4(s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    SuListItem *r;
    if (this == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    idx = -1;
    l = (Class_000227B8Ex *)this->pageMgr;
    if (this->list->itemCount != 0) {
        idx = this->list->curIndex;
    }
    r = func_00012CB4(l, idx);
    if (r == 0) {
        return -1;
    }
    if (r->entry == 0) {
        return -1;
    }
    return func_00009680((SdSaveParam *)r->entry);
}
#endif

#if FW_VERSION == 100
s32 SuPageCtx::HandleJob7CB4(s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    SuListItem *r;
    if (this == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    idx = -1;
    l = (Class_000227B8Ex *)this->pageMgr;
    if (this->list->itemCount != 0) {
        idx = this->list->curIndex;
    }
    r = func_00012CB4(l, idx);
    return func_00009680((SdSaveParam *)r->entry);
}
#endif

#if FW_VERSION < 201
namespace vsh {
void BusyIcon_Dec();
}

struct VObj6A64 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Obj6A64 {
    u8 pad00[0x14];
    s32 f14;
    s32 f18;
    VObj6A64 *f1C;
    u8 pad20[0xC];
    s32 f2C;
    u8 pad30[0x21];
    u8 f51;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00006A64(s32 a0, Obj6A64 *self, s32 a2, u32 code) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_0000D850(self->f2C);
    D_00021CB0 = 0;
    func_0000E554((struct SdMgrE554 *)self->f18, (void *) a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    if (code == 0) {
        paf::View *v = self->f1C->v24();
        void *root = v->PageRoot((const char *) &D_000221AC);
        if (root != 0) {
            func_00008E98((SuWidget *) root, (SuPageCtx *) self);
        }
    } else if (code == 0x80101010) {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101010, (s32) func_00009A60);
    } else {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000C374(void *m, s32 result, s32 cb);
extern "C" s32 func_0000A984(SuDialogFlag *o);
/* the load job is done: show the result page or report what went wrong */
extern "C" void func_00006A64(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code) {
    if (ctx == 0) {
        return;
    }
    func_0000F778(ctx->unk2C, 0);
    func_0000D850((s32) ctx->unk2C);
    D_00021CB0 = 0;
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    if (code == 0) {
        s32 root = (s32) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
        if (root != 0) {
            func_00008E98((SuWidget *) root, ctx);
        }
    } else if (code == 0x80101010) {
        func_000065FC(5);
        func_00010104(1, 0);
        func_0000C374(ctx->unk14, 0x80101010, (s32) func_00009A60);
    } else {
        func_00010104(1, 0);
        if (func_0000A984(ctx->unk24) != 0) {
            func_000065FC(0x13);
            func_0000C374(ctx->unk14, 0x80101013, (s32) func_00008494);
        } else {
            func_000065FC(0x14);
            func_0000C374(ctx->unk14, 0x80101012, (s32) func_00008448);
        }
    }
}
#else
/* the load job is done: show the result page or report what went wrong */
extern "C" void func_00006A64(s32 cancelled, SuPageCtx *ctx, s32 job, u32 code) {
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#endif
    if (ctx == 0) {
        return;
    }
#if FW_VERSION >= 103
    func_0000F778(ctx->unk2C, 0);
#endif
    func_0000D850((s32) ctx->unk2C);
    D_00021CB0 = 0;
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    if (code == 0) {
        s32 root = (s32) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
        if (root != 0) {
            func_00008E98((SuWidget *) root, ctx);
        }
    } else if (code == 0x80101010) {
        func_000065FC(5);
        func_00010104(1, 0);
        func_0000B22C(ctx->unk14, 0x80101010, (s32) func_00009A60);
    } else {
        func_00010104(1, 0);
        func_0000B22C(ctx->unk14, 0x80101013, (s32) func_00008494);
    }
}
#endif
#endif

#if FW_VERSION == 102
extern "C" void func_0001130C(void *, const char *);
/* the job that saves the save data under the focus */
extern "C" s32 func_000078EC(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
    SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
    if (item == 0) {
        return -1;
    }
    SdSaveEntry *entry = item->entry;
    if (entry == 0) {
        return -1;
    }
    if (ctx->unk24->unk1C & 1) {
        return 0x80105005;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    s32 a, b;
    func_0000978C(entry, &a, &b);
    if (b == 1) {
        const char *path = entry->name;
        struct StrP { Str_00011150 s; u8 pad[1]; } s;
        func_0001130C(&s, path);
        if (func_0000AA28((void *) entry->name) != 0) {
            return 0x80102102;
        }
        if (func_00009B04((SuStateObj *) ctx->unk24, ctx->pageMgr->unk50->unk18) == 0) {
            return 0x80105002;
        }
    }
    vsh::PowerLock lock;
    return func_000096D8((SdSaveParam *) entry);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001130C(void *, const char *);
/* the job that saves the save data under the focus */
extern "C" s32 func_000078EC(SuPageCtx *ctx, s32 job) {
    s32 ret = -1;
    if (ctx == 0) {
        return ret;
    }
    Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
    SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
    if (item == 0) {
        return ret;
    }
    SdSaveEntry *entry = item->entry;
    if (entry == 0) {
        return ret;
    }
    if (ctx->unk24->unk1C & 1) {
        return 0x80105005;
    }
    if (Job_isCanceled(job) != 0) {
        return ret;
    }
    s32 a, b;
    func_0000978C(entry, &a, &b);
    if (b == 1) {
        if (func_00009B04((SuStateObj *) ctx->unk24, ctx->pageMgr->unk50->unk18) == 0) {
            return 0x80105002;
        }
        const char *path = entry->name;
        struct StrP { Str_00011150 s; u8 pad[1]; } s;
        func_0001130C(&s, path);
        if (func_0000AA28((void *) entry->name) != 0) {
            return 0x80102102;
        }
    }
    vsh::PowerLock lock(0);
    return func_000096D8((SdSaveParam *) entry);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

/* the job that loads the save data under the focus */
extern "C" s32 func_00007A48(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    if (ctx->unk24->unk1C & 1) {
        return 0x80105005;
    }
    Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
    SdSaveEntry *entry = ((SuListItem *) func_00012CB4(page, ListFocus(ctx->list)))->entry;
    s32 a, b;
    func_0000978C(entry, &a, &b);
    if (b == 1) {
        s32 size = ctx->pageMgr->unk50->unk18;
        if (func_00009B04((SuStateObj *) ctx->unk24, size) == 0) {
            return 0x80105002;
        }
    }
    vsh::PowerLock lock(0);
    return func_000096D8((SdSaveParam *) entry);
}
#endif

#if FW_VERSION == 103

/* the job that loads the save data under the focus */
extern "C" s32 func_00007630(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    if (ctx->unk24->unk1C & 1) {
        return 0x80105005;
    }
    Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
    SdSaveEntry *entry = ((SuListItem *) func_00012CB4(page, ListFocus(ctx->list)))->entry;
    s32 a, b;
    func_0000978C(entry, &a, &b);
    if (b == 1) {
        s32 size = ctx->pageMgr->unk50->unk18;
        if (func_00009B04((SuStateObj *) ctx->unk24, size) == 0) {
            return 0x80105002;
        }
    }
    return func_000096D8((SdSaveParam *) entry);
}
#endif

#if FW_VERSION == 102
#endif

#if FW_VERSION < 201
struct Sub38_6B8C {
    u8 pad00[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};

struct Sub20_50_6B8C {
    u8 pad00[0x18];
    s32 f18;
};

struct Sub20_6B8C {
    u8 pad00[0x50];
    Sub20_50_6B8C *f50;
};

struct Sub24_6B8C {
    u8 pad00[0x1C];
    u8 f1C;
};

struct Obj6B8C {
    u8 pad00[0x20];
    Sub20_6B8C *f20;
    Sub24_6B8C *f24;
    u8 pad28[0x10];
    Sub38_6B8C *f38;
    s32 Method_6B8C(s32 job);
};

struct Ent6B8C {
    s32 f00;
    const char *f04;
};

struct Wrap6B8C {
    u8 pad00[0x1C];
    Ent6B8C *f1C;
};

extern "C" void func_0001130C(void *, const char *);

extern "C" s32 func_00006B8C(Obj6B8C *, s32);
#endif

#if FW_VERSION == 100
s32 Obj6B8C::Method_6B8C(s32 job) {
    if (this == 0) {
        return -1;
    }
    Class_000227B8Ex *l = (Class_000227B8Ex *) this->f20;
    s32 idx = -1;
    if (this->f38->f330 != 0) {
        idx = this->f38->f33C;
    }
    Ent6B8C *e = ((Wrap6B8C *) func_00012CB4(l, idx))->f1C;
    if ((this->f24->f1C & 1) != 0) {
        return 0x80105005;
    }
    if (Job_isCanceled(job)) {
        return -1;
    }
    s32 a, b;
    func_0000978C(e, &a, &b);
    if (b == 1) {
        if (D_00021CAC == 0) {
            return 0x80101011;
        }
        const char *path = e->f04;
        Str_00011150 s;
        func_0001130C(&s, path);
        if (func_0000AA28((void *) e->f04) != 0) {
            return 0x80102102;
        }
        if (func_00009B04((SuStateObj *)(this->f24), this->f20->f50->f18) == 0) {
            return 0x80105002;
        }
    }
    return func_000096D8((SdSaveParam *)(e));
}
#endif

#if FW_VERSION < 103
s32 SuPageCtx::HandleJob6CD4(s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    void *r;
    if (this == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    if (((SpPageFlags *)this->unk24)->unk1C & 1) {
        return 0x80105005;
    }
    idx = -1;
    l = (Class_000227B8Ex *)this->pageMgr;
    if (this->list->itemCount != 0) {
        idx = this->list->curIndex;
    }
    SuListItem *r2 = func_00012CB4(l, idx);
    return func_000096D8((SdSaveParam *)r2->entry);
}
#endif

#if FW_VERSION < 201
namespace vsh { void BusyIcon_Dec(); void BusyIcon_Inc(); }
extern M2C_UNK D_00020DB4;
extern M2C_UNK D_0002221C;
extern M2C_UNK D_0002223C;
extern M2C_UNK D_00022200;
extern M2C_UNK D_00022254;
extern "C" void func_000076E0(s32, struct Obj76E0 *a1);
extern "C" void func_00007798(s32, SuStateObj *);
extern "C" void func_000080E0(SuPageCtx *, s32);
extern "C" void func_000081E4(SuPageCtx *, s32);
extern "C" void func_00008494(SuPageCtx *);
#if FW_VERSION < 150
extern "C" void func_00008AC8(s32, SuPageCtx *);
#endif
extern "C" void func_00008C2C(void *, void *);
extern "C" s32 func_00008DC4(SuWidget *, SuPageCtx *);
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3);
extern "C" void func_00009A08(SuPageCtx *);
extern "C" void func_00009AB8(SuPageCtx *);
extern "C" s32 func_0000CE64(SdSaveEntry *);
extern "C" s32 func_0000CE9C(SdSaveParam *);
extern "C" void func_0000E500(void *, s32);

struct Sub24_72F0 {
    u8 pad0[4];
    u8 unk4;
};
struct Sub38_72F0 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};
struct Sub1C_72F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual paf::View *GetView();
};
struct Obj72F0 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    Sub1C_72F0 *unk1C;
    Class_000227B8Ex *unk20;
    Sub24_72F0 *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[8];
    Sub38_72F0 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};
#endif

#if FW_VERSION == 103
extern "C" s32 D_00023150;
#endif

#if FW_VERSION < 103
extern "C" void func_00006D58(s32 cancelled, Obj72F0 *self, s32 job, u32 err) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    D_00021CB0 = 0;
    func_0000D850(self->unk2C);
    func_0000E554((struct SdMgrE554 *)self->unk18, (void *) job, 3);
    if (self->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *)self->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    if (root == 0) {
        return;
    }
    struct { VWStr s; s32 pad[6]; } sp;
    if (err == 0) {
        Class_000227B8Ex *l = self->unk20;
        s32 idx = -1;
        if (self->unk38->unk330 != 0) {
            idx = self->unk38->unk33C;
        }
        SuListItem *item = func_00012CB4(l, idx);
        void *data = item->entry;
        if (func_0000CE9C((SdSaveParam *)(data)) != 0) {
            func_00010104(2, 1);
            func_000065FC(0x12);
            func_0000CE64((SdSaveEntry *)(data));
            const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)self->unk1C->GetView(), &D_00020DB4, -1);
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign(txt);
            func_0000D7B0(self->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_00008C2C, 5, 0, (s32)self);
            ((Str_000020C4 *)&sp)->~Str_000020C4();
        } else {
            func_00008DC4((SuWidget *) root, (SuPageCtx *) self);
        }
        return;
    }
    switch (err) {
    case 0x80102102: {
        func_00010104(3, 1);
        func_000065FC(6);
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)self->unk1C->GetView(), &D_0002221C, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
        func_0000D7B0(self->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)func_00008AC8, 2, 1, (s32)self);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
        break;
    }
    case 0x80101011:
        func_00010104(1, 0);
        func_000065FC(3);
        func_0000B22C(self->unk14, 0x80101011, (s32)func_00009AB8);
        break;
    case 0x80105002:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80105002, (s32)func_000086E8);
        break;
    case 0x80105005:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80105005, (s32)func_00009B10);
        break;
    default:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80101013, (s32)func_00008494);
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000C374(void *m, s32 result, s32 cb);
extern "C" s32 func_00008AC8(s32 cancel, SuPageCtx *ctx);
extern "C" s32 func_0000A984(SuDialogFlag *o);
/* the save job is done: say so, or ask or report what went wrong */
extern "C" void func_00006D58(s32 cancelled, SuPageCtx *ctx, s32 job, u32 err) {
    if (ctx == 0) {
        return;
    }
    func_0000F778(ctx->unk2C, 0);
    D_00021CB0 = 0;
    func_0000D850((s32) ctx->unk2C);
    func_0000E554((struct SdMgrE554 *)ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (err == 0) {
        Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
        SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
        void *data = item->entry;
        if (func_0000CE9C((SdSaveParam *) data) != 0) {
            func_00010104(2, 1);
            func_000065FC(0x12);
            vsh::PowerLock lock(0);
            func_0000CE64((SdSaveEntry *) data);
            WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_00020DB4, -1));
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_00008C2C, 5, 0, ctx);
        } else {
            func_00008DC4((SuWidget *) root, ctx);
        }
        return;
    }
    switch (err) {
    case 0x80102102: {
        func_00010104(3, 1);
        func_000065FC(6);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_0002221C, -1));
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 0, (s32) func_00008AC8, 5, 1, ctx);
        break;
    }
    case 0x80101011:
        func_00010104(1, 0);
        func_000065FC(3);
        func_0000C374(ctx->unk14, 0x80101011, (s32) func_00009AB8);
        break;
    case 0x80105002:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000C374(ctx->unk14, 0x80105002, (s32) func_000086E8);
        break;
    case 0x80105005:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000C374(ctx->unk14, 0x80105005, (s32) func_00009B10);
        break;
    default:
        func_00010104(1, 0);
        if (func_0000A984(ctx->unk24) != 0) {
            func_000065FC(0x13);
            func_0000C374(ctx->unk14, 0x80101013, (s32) func_00008494);
        } else {
            func_000065FC(0x14);
            func_0000C374(ctx->unk14, 0x80101012, (s32) func_00008448);
        }
        break;
    }
}
#else
extern "C" void func_0000B22C(void *m, s32 result, s32 cb);
extern "C" void func_00008AC8(s32 cancel, SuPageCtx *ctx);
static inline void SetBusy(SuAskDialog *dlg, bool on) {
    func_0000F778(dlg, on);
}
static inline void CloseDialog(SuAskDialog *dlg) { /* name inferred */
    func_0000D850((s32) dlg);
}
/* the save job is done: say so, or ask or report what went wrong */
extern "C" void func_00006D58(s32 cancelled, SuPageCtx *ctx, s32 job, u32 err) {
    if (ctx == 0) {
        return;
    }
    SetBusy(ctx->unk2C, false);
    D_00021CB0 = 0;
    CloseDialog(ctx->unk2C);
    func_0000E554((struct SdMgrE554 *)ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (err == 0) {
        Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
        SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
        void *data = item->entry;
        if (func_0000CE9C((SdSaveParam *) data) != 0) {
            func_00010104(2, 1);
            func_000065FC(0x12);
            func_0000CE64((SdSaveEntry *) data);
            WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_00020DB4, -1));
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_00008C2C, 5, 0, ctx);
        } else {
            func_00008DC4((SuWidget *) root, ctx);
        }
        return;
    }
    switch (err) {
    case 0x80102102: {
        func_00010104(3, 1);
        func_000065FC(6);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_0002221C, -1));
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 0, (s32) func_00008AC8, 5, 1, ctx);
        break;
    }
    case 0x80101011:
        func_00010104(1, 0);
        func_000065FC(3);
        func_0000B22C(ctx->unk14, 0x80101011, (s32) func_00009AB8);
        break;
    case 0x80105002:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(ctx->unk14, 0x80105002, (s32) func_000086E8);
        break;
    case 0x80105005:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(ctx->unk14, 0x80105005, (s32) func_00009B10);
        break;
    default:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(ctx->unk14, 0x80101013, (s32) func_00008494);
        break;
    }
}
#endif
#endif

#if FW_VERSION < 150
extern "C" void func_00007050(s32 arg0, Obj72F0 *arg1) {
    if (arg1 == 0) {
        return;
    }
    func_00010260(arg1->unk2C);
    paf::PhWidget *root = (paf::PhWidget *)arg1->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    if (root == 0) {
        return;
    }
    func_0000D850(arg1->unk2C);
    Class_000227B8Ex *l = arg1->unk20;
    s32 idx = -1;
    if (arg1->unk38->unk330 != 0) {
        idx = arg1->unk38->unk33C;
    }
    SuListItem *item = func_00012CB4(l, idx);
    s32 sp20, sp24;
    func_0000978C(item->entry, &sp20, &sp24);
    struct { VWStr s; s32 pad[6]; } sp;
    if (arg0 == 0) {
        if (func_00006608() != 3) {
            return;
        }
        if (arg1->unk24->unk4 == 0) {
            func_00010104(1, 0);
            func_0000B22C(arg1->unk14, 0x80101015, (s32)func_00009A08);
            return;
        }
        func_00010104(1, 0);
        func_000065FC(4);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_0002223C, -1);
        func_00009868((s32)txt, &sp.s, sp24, sp20);
        func_0000D7B0(arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_00007798, 2, 0, (s32)arg1);
#if FW_VERSION >= 103
        func_0000F778((void *)arg1->unk2C, 1);
#else
        vsh::BusyIcon_Inc();
#endif
        void *obj18 = arg1->unk18;
        s32 job = Job_Start(0, (s32 *)func_00006B8C, arg1, -1, -1, (s32 *)func_00006D58);
        func_0000E500(obj18, job);
        func_0000E554((struct SdMgrE554 *)arg1->unk18, (void *) job, 2);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    } else if (sp24 == 1) {

#if FW_VERSION >= 103
        if (arg1->unk24->unk4 == 0 || D_00023150 != 0) {
#else
        if (arg1->unk24->unk4 == 0) {
#endif
            func_000081E4((SuPageCtx *)(arg1), 0);
        } else {
            func_000080E0((SuPageCtx *) arg1, 0);
        }
    } else {
        func_00010104(3, 0);
        func_000065FC(0xF);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = arg1->unk2C;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022254, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
#if FW_VERSION >= 102
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 5, 1, (s32)arg1);
#else
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 2, 1, (s32)arg1);
#endif
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000C374(void *m, s32 result, s32 cb);
extern "C" void func_00006D58(s32 cancelled, SuPageCtx *ctx, s32 job, u32 err);
extern "C" s32 D_00023150;
extern "C" s32 func_000078EC(SuPageCtx *ctx, s32 job);
extern "C" void func_00008550(s32 answer, SuPageCtx *ctx);
/* the source memory stick question was answered */
extern "C" void func_00007050(s32 cancel, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(ctx->unk2C);
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    func_0000D850((s32) ctx->unk2C);
    Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
    SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
    SdSaveEntry *entry = 0;
    if (item == 0) {
        return;
    }
    entry = item->entry;
    if (entry == 0) {
        return;
    }
    s32 a, b;
    func_0000978C(item->entry, &a, &b);
    if (cancel == 0) {
        if (func_00006608() != 3) {
            return;
        }
        if (ctx->unk24->unk04 == 0) {
            func_00010104(1, 0);
            func_0000C374(ctx->unk14, 0x80101015, (s32) func_00009A08);
            return;
        }
        func_00010104(3, 0);
        func_000065FC(4);
        WStrPl msg;
        func_00009868(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_0002223C, -1), &msg.s, b, a);
        OpenDialog150(ctx->unk2C, root->unk1D0, msg, 3, 0, 2, 0, ctx);
        func_0000F778(ctx->unk2C, 1);
        void *jobMgr = ctx->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_000078EC, ctx, -1, -1, (M2C_UNK *) func_00006D58);
        func_0000E500(jobMgr, job);
        func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
    } else if (b == 1) {
        func_00010104(3, 0);
        if (ctx->unk24->unk04 == 0 || D_00023150 != 0) {
            func_000081E4(ctx, 0);
        } else {
            func_000080E0(ctx, 0);
        }
    } else {
        func_000065FC(0xF);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = (s32) ctx->unk2C;
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_00022254, -1));
        func_0000D7B0(d2c, (s32) w, (s32) &msg, 0, (s32) func_00008550, 5, 1, (s32) ctx);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000072F0(s32 arg0, Obj72F0 *arg1) {
    if (arg1 == 0) {
        return;
    }
    func_00010260(arg1->unk2C);
    paf::PhWidget *root = (paf::PhWidget *)arg1->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    struct { VWStr s; s32 pad[6]; } sp;
    if (arg0 == 0) {
        if (func_00006608() != 5) {
            return;
        }
        if (arg1->unk24->unk4 == 0) {
            func_00010104(1, 0);
            func_0000B22C(arg1->unk14, 0x80101014, (s32)func_000099B0);
            return;
        }
        func_00010104(2, 1);
        func_000065FC(2);
        s32 sp20, sp24;
        sp.s.len = 0;
        sp.s.buf = (u16 *)&PRX_ZERO;
        s32 idx = -1;
        Class_000227B8Ex *l = arg1->unk20;
        if (arg1->unk38->unk330 != 0) {
            idx = arg1->unk38->unk33C;
        }
        SuListItem *item = func_00012CB4(l, idx);
        func_0000978C(item->entry, &sp20, &sp24);
#if FW_VERSION >= 150
        func_00010104(3, 0);
#else
        func_00010104(1, 0);
#endif
#if FW_VERSION >= 103
        func_0000F778((void *)arg1->unk2C, 1);
#else
        vsh::BusyIcon_Inc();
#endif
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022200, -1);
        func_00009868((s32)txt, &sp.s, sp24, sp20);
#if FW_VERSION >= 150
        func_0000E840(arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 3, 0, 2, 0, (s32)arg1);
#else
        func_0000D7B0(arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_000076E0, 2, 0, (s32)arg1);
#endif
        void *obj18 = arg1->unk18;
        func_0000E500(obj18, Job_Start(0, (s32 *)func_00007CB4, arg1, -1, -1, (s32 *)func_00006A64));
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    } else {
        func_00010104(3, 1);
        func_000065FC(0xF);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = arg1->unk2C;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022254, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
#if FW_VERSION >= 103
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 5, 1, (s32)arg1);
#else
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 2, 1, (s32)arg1);
#endif
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    }
}

extern "C" s32 func_00006CD4(SuPageCtx *, s32);

/* answer of the retry dialog: show the progress text and start the job again, or go back */
#endif

#if FW_VERSION < 150
extern "C" void func_00008AC8(s32 cancel, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        func_00010104(1, 0);
        func_00010104(2, 1);
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
        WStrPl msg;
        Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
        s32 a, b;
        SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
        func_0000978C(item->entry, &a, &b);
        func_00009868(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_0002223C, -1), &msg.s, b, a);
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_00007798, 2, 0, ctx);
#if FW_VERSION >= 103
        func_0000F778(ctx->unk2C, 1);
#else
        vsh::BusyIcon_Inc();
#endif
        void *jobMgr = ctx->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_00006CD4, ctx, -1, -1, (M2C_UNK *) func_00006D58);
        func_0000E500(jobMgr, job);
        func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
    } else {
        func_000065FC(0);
        func_000081E4(ctx, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00007A48(SuPageCtx *ctx, s32 job);
/* the copy question was answered. Declared with a result it never sets: the extra use of it at the end is needed for the match */
extern "C" s32 func_00008AC8(s32 cancel, SuPageCtx *ctx) {
    if (ctx != NULL) {
        func_00010260(ctx->unk2C);
        if (cancel == 0) {
            func_00010104(3, 0);
            paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
            WStrPl msg;
            Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
            s32 a, b;
            SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
            func_0000978C(item->entry, &a, &b);
            func_00009868(scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_0002223C, -1), &msg.s, b, a);
            OpenDialog150(ctx->unk2C, root->unk1D0, msg, 3, 0, 2, 0, ctx);
            func_0000F778(ctx->unk2C, 1);
            void *jobMgr = ctx->jobMgr;
            s32 job = Job_Start(0, (M2C_UNK *) func_00007A48, ctx, -1, -1, (M2C_UNK *) func_00006D58);
            func_0000E500(jobMgr, job);
            func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
        } else {
            func_000065FC(0);
            func_000081E4(ctx, 0);
        }
    }
}
#endif

#if FW_VERSION < 201
struct Sub38_76E0 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};

struct SubRet76E0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Sub20_76E0 {
    SubRet76E0 *GetItem(s32 idx) {
        return (SubRet76E0 *)func_00012CB4((Class_000227B8Ex *)this, idx);
    }
};

struct Obj76E0 {
    u8 pad0[0x18];
    void *unk18;
    s32 unk1C;
    Sub20_76E0 *unk20;
    u8 pad24[8];
    SuStateObj *unk2C;
    u8 pad30[8];
    Sub38_76E0 *unk38;
};

extern "C" void func_000080E0(SuPageCtx *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_000076E0(s32, struct Obj76E0 *a1) {
    if (a1 == 0) {
        return;
    }
    if (D_00021CB0 != 0) {
        Job_Cancel(0, D_00021CB0);
    }
    SubRet76E0 *s = a1->unk20->GetItem((a1->unk38->unk330 != 0) ? a1->unk38->unk33C : -1);
    s32 sp0, sp4;
    func_0000978C(s->unk1C, (s32)&sp0, (s32)&sp4);
    if (sp4 == 1) {
        func_0000BDF0((SuJobCtx *)a1->unk18, (void (*)(void *, void *))func_000080E0, a1, 0);
    } else {
        func_0000BDF0((SuJobCtx *)a1->unk18, (void (*)(void *, void *))&func_000077F8, a1, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000076E0(s32, struct Obj76E0 *a1) {
    if (a1 == 0) {
        return;
    }
    if (D_00021CB0 != 0) {
        Job_Cancel(0, D_00021CB0);
    }
    func_00010260(a1->unk2C);
    SubRet76E0 *s = a1->unk20->GetItem((a1->unk38->unk330 != 0) ? a1->unk38->unk33C : -1);
    s32 sp0, sp4;
    func_0000978C(s->unk1C, (s32)&sp0, (s32)&sp4);
    if (sp4 == 1) {
        func_0000BDF0((SuJobCtx *)a1->unk18, (void (*)(void *, void *))func_000080E0, a1, 0);
    } else {
        func_0000BDF0((SuJobCtx *)a1->unk18, (void (*)(void *, void *))&func_000077F8, a1, 0);
    }
}
#endif

#if FW_VERSION < 150
void func_00007798(s32 arg0, SuStateObj *arg1) {
    if (arg1 != NULL) {
        if (D_00021CB0 == 0) {

        } else {
            Job_Cancel(0, D_00021CB0);
        }
#if FW_VERSION >= 102
        func_00010260((s32) arg1->unk2C);
#endif
        func_0000BDF0((SuJobCtx *)arg1->unk18, (s32) &func_000077F8, (s32) arg1, 0);
    }
}
#endif

#if FW_VERSION < 201
extern M2C_UNK D_00022254;
#endif

#if FW_VERSION < 150
void func_000077F8(SuPageCtx *arg0) {
    if (arg0 != NULL) {
        func_00010104(3, 1);
        func_000065FC(0xF);
        SuHost *v1c = arg0->host;
        paf::View *view = (paf::View *)(void *)v1c->GetView24();
        paf::PhScene *root = view->PageRoot((const char *)&D_000221AC);
        s32 w = root->unk1D0;
        s32 d2c = (s32)arg0->unk2C;
        v1c = arg0->host;
        s32 txt = scePaf_BB3CBD19((s32)v1c->GetView24(), &D_00022254, -1);
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign((const u16 *)txt);
#if FW_VERSION >= 103
        func_0000D7B0(d2c, w, (s32)&sp, 0, (s32)&func_00007900, 5, 1, (s32)arg0);
#else
        func_0000D7B0(d2c, w, (s32)&sp, 0, (s32)&func_00007900, 2, 1, (s32)arg0);
#endif
    }
}
#endif

#if FW_VERSION < 201
void func_00008C2C(void *arg0, void *arg1) {
    func_000081E4((SuPageCtx *)(arg1), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the "stop copying?" question was answered */
extern "C" void func_00008550(s32 answer, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(ctx->unk2C);
    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (answer != 0) {
        Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
        SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
        if (item == 0) {
            return;
        }
        SdSaveEntry *entry = item->entry;
        if (entry == 0) {
            return;
        }
        if (func_00009804(entry) != 0) {
            func_00008E98((SuWidget *) root, ctx);
        } else {
            func_00008DC4((SuWidget *) root, ctx);
        }
    } else {
        func_00007984(root, ctx);
    }
}
#endif

#if FW_VERSION == 100
void func_00007900(s32 arg0, SuPageCtx *arg1) {
    SuHost *temp_a0;
    paf::PhScene *temp_v0;

    if ((arg1 != NULL) && (func_00010260((s32)arg1->unk2C), temp_a0 = arg1->host, temp_v0 = temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_000221AC)), (temp_v0 != NULL))) {
        if (arg0 == 0) {
            func_00007984(temp_v0, arg1);
        } else {
            func_00008DC4((SuWidget *) temp_v0, (SuPageCtx *) arg1);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    SuHost *temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    temp_a0 = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)temp_a0->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    SuHost *host = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)host->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION < 201
struct M133S { Str_000020C4 s; s32 pad[6]; };
extern s32 D_00022294;
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3);

s32 func_00008DC4(SuWidget *arg0, SuPageCtx *arg1) {
    M133S sp;
    s32 w;
    s32 h;
    SuHost *temp_a0;
    SuListItem *p;
    s32 idx;
    void *l;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    func_00010104(3, 1);
    func_000065FC(5);
    l = arg1->pageMgr;
    idx = -1;
    if (((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->itemCount != 0) {
        idx = ((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->curIndex;
    }
    p = (SuListItem *) func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000978C(p->entry, &w, &h);
    temp_a0 = arg1->host;
    func_00009868(scePaf_BB3CBD19((s32)temp_a0->GetView24(), &D_00022294, -1), &sp.s, h, w);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp, 5, (s32) &func_000072F0, 5, 0, (s32) arg1);
}

extern s32 D_000222B4;
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
#if FW_VERSION < 150
extern "C" void func_00007050(s32 arg0, Obj72F0 *arg1);
#else
extern "C" void func_00007050(s32 cancel, SuPageCtx *ctx);
#endif
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00008E98(SuWidget *arg0, SuPageCtx *arg1) {
    M133S sp;
    s32 w;
    s32 h;
    SuHost *temp_a0;
    SuListItem *p;
    s32 idx;
    void *l;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    func_00010104(3, 1);
    func_000065FC(3);
    l = arg1->pageMgr;
    idx = -1;
    if (((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->itemCount != 0) {
        idx = ((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->curIndex;
    }
    p = (SuListItem *) func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000978C(p->entry, &w, &h);
    temp_a0 = arg1->host;
    func_00009868(scePaf_BB3CBD19((s32)temp_a0->GetView24(), &D_000222B4, -1), &sp.s, h, w);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp, 5, (s32) &func_00007050, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00008E98(SuWidget *arg0, SuPageCtx *arg1) {
    M133S sp;
    s32 w;
    s32 h;
    SuHost *temp_a0;
    SuListItem *p;
    s32 idx;
    void *l;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    func_00010104(3, 1);
    func_000065FC(3);
    l = arg1->pageMgr;
    idx = -1;
    if (((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->itemCount != 0) {
        idx = ((SpXmList *)((SuListPage *)((void *) arg1))->ctx)->curIndex;
    }
    p = (SuListItem *) func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000978C(p->entry, &w, &h);
    temp_a0 = arg1->host;
    func_00009868(scePaf_BB3CBD19((s32)temp_a0->GetView24(), &D_000222B4, -1), &sp.s, h, w);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp, 5, (s32) &func_00007050, 5, 0, (s32) arg1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00007E9C(SuPageCtx *arg0, s32 arg1);
extern "C" void func_000092F0(s32 a0, struct Obj6A64 *self, s32 a2, u32 code);
extern "C" s32 func_00009838(void *);
extern M2C_UNK D_000222D4;

/* answer of the overwrite-ask dialog: check the medium, then show the progress text and start the job */
#endif

#if FW_VERSION < 103
void func_00007C24(s32 cancel, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        if (ctx->unk24->unk04 != 0) {
            u8 flags = ctx->unk24->unk1C;
            if ((flags >> 2) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105008, (s32) func_0000878C);
            } else if (flags & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105005, (s32) func_0000878C);
            } else if ((flags >> 1) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105009, (s32) func_0000878C);
            } else {
                Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
                SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
                if (func_00009838(item->entry) == 0) {
                    func_00010104(1, 0);
                    func_0000B22C(ctx->unk14, 0x80101011, (s32) func_00008770);
                } else {
                    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
                    if (root == NULL) {
                        return;
                    }
                    func_00010104(3, 0);
                    func_000065FC(0x11);
                    {
                        paf::PhWidget *w = root->unk1D0;
                        s32 dlg = (s32) ctx->unk2C;
                        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000222D4, -1));
                        func_0000D7B0(dlg, (s32) w, (s32) &msg, 3, 0, 2, 0, (s32) ctx);
                    }
                    vsh::BusyIcon_Inc();
                    void *jobMgr = ctx->jobMgr;
                    s32 job = Job_Start(0, (M2C_UNK *) func_00007E9C, ctx, -1, -1, (M2C_UNK *) func_000092F0);
                    func_0000E500(jobMgr, job);
                    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
                }
            }
        } else {
            func_00010104(1, 0);
            func_0000B22C(ctx->unk14, 0x80101015, (s32) func_00009BA0);
        }
    } else {
        func_000081E4(ctx, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007C24(s32 cancel, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        if (ctx->unk24->unk04 != 0) {
            u8 flags = ctx->unk24->unk1C;
            if ((flags >> 2) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105008, (s32) func_0000878C);
            } else if (flags & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105005, (s32) func_0000878C);
            } else if ((flags >> 1) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105009, (s32) func_0000878C);
            } else {
                Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
                SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
                if (func_00009838(item->entry) == 0) {
                    func_00010104(1, 0);
                    func_0000B22C(ctx->unk14, 0x80101011, (s32) func_00008770);
                } else {
                    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
                    if (root == NULL) {
                        return;
                    }
                    func_00010104(3, 0);
                    func_000065FC(0x11);
                    {
                        paf::PhWidget *w = root->unk1D0;
                        s32 dlg = (s32) ctx->unk2C;
                        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000222D4, -1));
                        func_0000E840(dlg, (s32) w, (s32) &msg, 3, 0, 2, 0, (s32) ctx);
                    }
                    func_0000F778(ctx->unk2C, 1);
                    void *jobMgr = ctx->jobMgr;
                    s32 job = Job_Start(0, (M2C_UNK *) func_00007E9C, ctx, -1, -1, (M2C_UNK *) func_000092F0);
                    func_0000E500(jobMgr, job);
                    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
                }
            }
        } else {
            func_00010104(1, 0);
            func_0000B22C(ctx->unk14, 0x80101015, (s32) func_00009BA0);
        }
    } else {
        func_000081E4(ctx, 0);
    }
}
#endif

#if FW_VERSION == 103
void func_00007C24(s32 cancel, SuPageCtx *ctx) {
    if (ctx == NULL) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        if (ctx->unk24->unk04 != 0) {
            u8 flags = ctx->unk24->unk1C;
            if ((flags >> 2) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105008, (s32) func_0000878C);
            } else if (flags & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105005, (s32) func_0000878C);
            } else if ((flags >> 1) & 1) {
                func_00010104(1, 0);
                func_0000B22C(ctx->unk14, 0x80105009, (s32) func_0000878C);
            } else {
                Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
                SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
                if (func_00009838(item->entry) == 0) {
                    func_00010104(1, 0);
                    func_0000B22C(ctx->unk14, 0x80101011, (s32) func_00008770);
                } else {
                    paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot((const char *) &D_000221AC);
                    if (root == NULL) {
                        return;
                    }
                    func_00010104(3, 0);
                    func_000065FC(0x11);
                    {
                        paf::PhWidget *w = root->unk1D0;
                        s32 dlg = (s32) ctx->unk2C;
                        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), &D_000222D4, -1));
                        func_0000D7B0(dlg, (s32) w, (s32) &msg, 3, 0, 2, 0, (s32) ctx);
                    }
                    func_0000F778(ctx->unk2C, 1);
                    void *jobMgr = ctx->jobMgr;
                    s32 job = Job_Start(0, (M2C_UNK *) func_00007E9C, ctx, -1, -1, (M2C_UNK *) func_000092F0);
                    func_0000E500(jobMgr, job);
                    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
                }
            }
        } else {
            func_00010104(1, 0);
            func_0000B22C(ctx->unk14, 0x80101015, (s32) func_00009BA0);
        }
    } else {
        func_000081E4(ctx, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" SuListItem *func_00012D18(void *);
/* the job that deletes the save data under the focus */
extern "C" s32 func_00008B4C(SuPageCtx *ctx, s32 job) {
    if (ctx == NULL) return -1;
    if (Job_isCanceled(job) != 0) return -1;
    SuListItem *item = func_00012D18(ctx->pageMgr);
    if (item == 0) return -1;
    if (Job_isCanceled(job) != 0) return -1;
    SdSaveParam *param = (SdSaveParam *) item->entry;
    if (param != 0) {
        vsh::PowerLock lock(0);
        s32 ret = func_000098B8(param);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" SuListItem *func_00012D18(void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007E9C(SuPageCtx *arg0, s32 arg1) {
    if (arg0 == NULL) return -1;
    if (Job_isCanceled(arg1) != 0) return -1;
    SuListItem *t = func_00012D18(arg0->pageMgr);
    if (t == 0) return -1;
    if (Job_isCanceled(arg1) != 0) return -1;
    SdSaveParam *u = (SdSaveParam *) t->entry;
    if (u != 0) {
        func_000098B8(u);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* the job that deletes the save data under the focus */
extern "C" s32 func_00007E9C(SuPageCtx *ctx, s32 job) {
    if (ctx == NULL) return -1;
    if (Job_isCanceled(job) != 0) return -1;
    SuListItem *item = func_00012D18(ctx->pageMgr);
    if (item == 0) return -1;
    if (Job_isCanceled(job) != 0) return -1;
    SdSaveParam *param = (SdSaveParam *) item->entry;
    if (param != 0) {
#if FW_VERSION == 102
        vsh::PowerLock lock;
#else
        vsh::PowerLock lock(0);
#endif
        func_000098B8(param);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Root92F0 {
    u8 pad00[0x1D0];
    s32 f1D0;
};

extern M2C_UNK D_000222F4;
#endif

#if FW_VERSION < 103
extern "C" void func_000092F0(s32 a0, Obj6A64 *self, s32 a2, u32 code) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_00010104(2, 1);
    func_0000D850(self->f2C);
    func_0000E554((struct SdMgrE554 *)self->f18, (void *) a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    paf::View *v = self->f1C->v24();
    Root92F0 *root = (Root92F0 *) v->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code == 0) {
        func_000065FC(5);
        s32 dlg = self->f2C;
        s32 parent = root->f1D0;
        paf::View *v2 = self->f1C->v24();
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v2, &D_000222F4, -1);
        Str_000020C4 s;
        s32 unused[4];
        *(u16 **) &s = (u16 *) &PRX_ZERO;
        *((s32 *) &s + 1) = 0;
        s.Assign(msg);
#if FW_VERSION >= 102
        func_0000D7B0(dlg, parent, (s32) &s, 2, (s32) func_00009438, 5, 0, (s32) self);
#else
        func_0000D7B0(dlg, parent, (s32) &s, 2, (s32) func_00009438, 2, 0, (s32) self);
#endif
    } else {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000092F0(s32 a0, Obj6A64 *o, s32 a2, u32 code) {
    if (o == 0) {
        return;
    }
    func_0000F778((void *) o->f2C, 0);
    func_00010104(2, 1);
    func_0000D850(o->f2C);
    func_0000E554((struct SdMgrE554 *)o->f18, (void *) a2, 3);
    if (o->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    paf::View *v = o->f1C->v24();
    Root92F0 *root = (Root92F0 *) v->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code == 0) {
        func_000065FC(5);
        s32 dlg = o->f2C;
        s32 parent = root->f1D0;
        paf::View *v2 = o->f1C->v24();
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v2, &D_000222F4, -1);
        Str_000020C4 s;
        s32 unused[4];
        *(u16 **) &s = (u16 *) &PRX_ZERO;
        *((s32 *) &s + 1) = 0;
        s.Assign(msg);
        func_0000D7B0(dlg, parent, (s32) &s, 2, (s32) func_00009438, 5, 0, (s32) o);
    } else {
        func_00010104(1, 0);
        func_0000B22C(o->f14, 0x80101013, (s32) func_00008494);
    }
}
#endif

#if FW_VERSION < 201
void func_00009438(void * arg0, SuPageCtx *arg1) {
    if (arg1 != NULL) {
        func_00010104(2, 1);
        func_00010260(arg1->unk2C);
        func_000081E4((SuPageCtx *)(arg1), 0);
    }
}

extern const float D_00020ED4;
extern const float D_00020ED8;
#endif

#if FW_VERSION == 100
extern "C" void func_000080E0(SuPageCtx *obj, s32 arg1) {
    void **v;
    void *l;
    s32 idx;
    SuListItem *p;
    paf::PhWidget *pg;
    func_00010104(3, 0);
    if (obj == 0) return;
    l = obj->pageMgr;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    p = func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000CE64(p->entry);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate((const char *) &D_00021FAC);
    obj->list->SetOtherItemAlpha(D_00020ED4, D_00020ED8, D_00020ED8);
        pg = obj->host->GetView24()->PageRoot((const char *) &D_00022088);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_000080E0(SuPageCtx *obj, s32 arg1) {
    func_00010104(3, 0);
    if (obj == 0) return;
    Class_000227B8Ex *page = (Class_000227B8Ex *) obj->pageMgr;
    SuListItem *p = func_00012CB4(page, ListFocus(obj->list));
    if (p == 0) return;
    SdSaveEntry *entry = p->entry;
    if (entry == 0) return;
#if FW_VERSION == 102
    vsh::PowerLock lock;
#else
    vsh::PowerLock lock(0);
#endif
    func_0000CE64(entry);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
    obj->host->GetView24()->PageActivate((const char *) &D_00021FAC);
    obj->list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
    paf::PhWidget *pg = obj->host->GetView24()->PageRoot((const char *) &D_00022088);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ED4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ED8);

void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180((paf::PhWidget *) temp_v0, arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20(arg0);
            func_00001E10(1);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20(arg0);
            func_00001E10(1);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);

extern "C" void func_000097D4(s32 arg0, VWStr *arg1, s32 arg2) {
    u16 sp10[8];
    sce_paf_private_swprintf(sp10, 4, D_00022348, arg2);
    Str_000020C4 sp20 = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, 0, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &sp20;
}

extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);

extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3) {
    u16 sp10[8];
    u16 sp20[8];
    sce_paf_private_swprintf(sp10, 4, D_00022348, arg2);
    sce_paf_private_swprintf(sp20, 4, D_00022348, arg3);
    Str_000020C4 sp30 = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, (const wchar_t *) sp20, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &sp30;
}

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

void func_00008494(SuPageCtx *arg0) {
    if (arg0 != NULL) {
        func_00010260(arg0->unk2C);
        func_00001ED0(arg0, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_a0 = arg0->host, temp_v0 = ((M2C_UNK) temp_a0->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009B10(SuPageCtx *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_a0 = arg0->host, temp_v0 = ((M2C_UNK) temp_a0->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}
#endif

#if FW_VERSION == 100
void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_a0 = arg0->host, temp_v0 = ((M2C_UNK) temp_a0->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022378);
#endif

#if FW_VERSION < 150
void func_00009CC8(s32 arg0, s32 arg1, SuPageCtx *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 5, str1);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 6, str2);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 7, str3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0002307C;
void func_00009CC8(s32 arg0, s32 arg1, SuPageCtx *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 5, str1);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 6, str2);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 7, str3);
    D_0002307C = 1;
}

void func_00008804(void *arg0, void *arg1, SuPageCtx *arg2) {

}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022584);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022420);

extern "C" void func_0000ED90(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);
extern "C" void func_0000996C(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
extern "C" void sceVshCommonGui_4016357A(void *gui, float time, float delay);
extern "C" void func_00009528(paf::PhWidget *w, s32 a1, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010104(3, 1);
    func_00001E10(0);
    *(bool *) &D_00023078 = true;
    w->KillTimerCB(0xCA);
    w->SetInterval(0xCA, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000ED90, ctx);
    w->SetInterval(0x1F4, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000996C, ctx);
    ctx->list->BlinkEnd(10.0f);
    void *gui = (void *) D_00022EE0->pageMgr->unk58->unk1C;
    if (gui != 0) {
        sceVshCommonGui_4016357A(gui, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION == 152
extern "C" extern char D_000223C8[];
extern "C" extern const float D_000225B8;
extern "C" extern const float D_000225B4;
extern "C" extern const float D_000225B0;
extern "C" extern char D_000223B4[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225B8);

extern "C" void func_00009E30(SuPageCtx *obj, u8 flag) {
    void **v;
    paf::PhWidget *pg;
    func_00010104(3, 0);
    func_00010260(obj->unk2C);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate(D_000223B4);
    if (flag != 0) {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_000225B0, D_000225B4, D_000225B4);
    } else {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_000225B8, D_000225B4, 0.0f);
    }
        pg = obj->host->GetView24()->PageRoot(D_000223C8);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION == 150
extern char D_000223B4[];

extern const float D_00020FA0;

extern const float D_00020FA4;

extern const float D_00020FA8;

extern char D_000223C8[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000225C8);

extern "C" void func_00009E30(SuPageCtx *obj, u8 flag) {
    void **v;
    paf::PhWidget *pg;
    func_00010104(3, 0);
    func_00010260(obj->unk2C);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate(D_000223B4);
    if (flag != 0) {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_00020FA0, D_00020FA4, D_00020FA4);
    } else {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_00020FA8, D_00020FA4, 0.0f);
    }
        pg = obj->host->GetView24()->PageRoot(D_000223C8);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00009F20(s32 arg0, SuStateObj *arg1, s32 arg2) {
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 == 0x80101003 && *(u8 *)&D_00023078 != 0) {
        func_0000D850(arg1->unk2C);
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        return 1;
    }
    return 0;
}

extern "C" s32 func_00009B08(SuPageCtx *ctx, s32 job);
extern "C" void func_00008E44(s32 cancelled, SuPageCtx *ctx, s32 job, s32 err);
extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
extern "C" const char D_000223D8[]; /* "page_operate" */
extern "C" const char D_000223E8[]; /* "msgshare_deleting_notremovems" */
extern "C" const char D_00022420[]; /* "msgshare_deleted" */
/* the delete question was answered */
extern "C" void func_00009FA8(s32 cancel, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    if (cancel == 0) {
        func_00010104(3, 0);
        InputDevice_PspPad_Lock();
        paf::PhXmList *l = ctx->list;
        l->ItemScale(l->GetFocus(), vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_000223E8, -1));
        OpenDialog150(ctx->unk2C, root->unk1D0, msg, 3, 0, 2, 0, ctx);
        func_0000F778(ctx->unk2C, 1);
        void *w = ctx->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_00009B08, ctx, -1, -1, (M2C_UNK *) func_00008E44);
        func_0000E500(w, job);
        func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
    } else {
        ctx->list->SetOtherItemAlpha(0.5f, 0.0f, 0.0f);
        void *gui = (void *) ctx->pageMgr->unk58->unk1C;
        if (gui != 0) {
            sceVshCommonGui_61A1FA3A(gui, 200.0f, 0.0f);
        }
        func_00009E30(ctx, 1);
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00008804(void *arg0, void *arg1, SuPageCtx *arg2) {
    if (arg2 == 0) {
        return;
    }
    func_00009E30(arg2, 1);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022584);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022420);

extern "C" void func_0000DB9C(paf::PhWidget *w, paf::PhTimer *t, s32 id, void *ctx);
extern "C" void func_0000996C(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
/* start of the delete page: wait for the entry in a timer */
extern "C" void func_00008E70(paf::PhWidget *w, s32 a1, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010104(3, 1);
    func_00001E10(0);
    w->KillTimerCB(0xCA);
    float t = 16.0f;
    w->SetInterval(0xCA, t, func_0000DB9C, ctx);
    w->SetInterval(0x1F4, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000996C, ctx);
    ctx->list->BlinkEnd(10.0f);
}
#endif

#if FW_VERSION == 103
extern "C" const float D_00021C90;

extern char D_000223B4[];

extern const float D_00020FA4;

extern const float D_00020FA8;

extern char D_000223C8[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00021C90);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00021C94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00021C98);

extern "C" void func_00009E30(SuPageCtx *obj, u8 flag) {
    void **v;
    paf::PhWidget *pg;
    func_00010104(3, 0);
    func_00010260(obj->unk2C);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate(D_000223B4);
    if (flag != 0) {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_00021C90, D_00020FA4, D_00020FA4);
    } else {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_00020FA8, D_00020FA4, 0.0f);
    }
        pg = obj->host->GetView24()->PageRoot(D_000223C8);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION == 102
extern "C" const float D_000215EC;

extern "C" const float D_000215E8;

extern char D_000223B4[];

extern const float D_00020FA8;

extern char D_000223C8[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215F0);

extern "C" void func_00009E30(SuPageCtx *obj, u8 flag) {
    void **v;
    paf::PhWidget *pg;
    func_00010104(3, 0);
    func_00010260(obj->unk2C);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate(D_000223B4);
    if (flag != 0) {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_000215E8, D_000215EC, D_000215EC);
    } else {
        paf::PhXmList *l = obj->list;
        l->SetOtherItemAlpha(D_00020FA8, D_000215EC, 0.0f);
    }
        pg = obj->host->GetView24()->PageRoot(D_000223C8);
    if (pg != 0) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00009F20(s32 arg0, SuStateObj *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(arg1->unk2C);
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00009B08(SuPageCtx *ctx, s32 job);
extern "C" void func_00008E44(s32 cancelled, SuPageCtx *ctx, s32 job, s32 err);
extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
extern "C" const char D_000223D8[]; /* "page_operate" */
extern "C" const char D_000223E8[]; /* "msgshare_deleting_notremovems" */
/* the delete question was answered */
extern "C" void func_00009FA8(s32 cancel, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        func_00010104(3, 0);
        InputDevice_PspPad_Lock();
        paf::PhXmList *l = ctx->list;
        l->ItemScale(l->GetFocus(), vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_000223E8, -1));
        OpenDialog(ctx->unk2C, root->unk1D0, msg, 3, 0, 2, 0, ctx);
        func_0000F778(ctx->unk2C, 1);
        void *w = ctx->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_00009B08, ctx, -1, -1, (M2C_UNK *) func_00008E44);
        func_0000E500(w, job);
        func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
    } else {
        ctx->list->SetOtherItemAlpha(0.5f, 0.0f, 0.0f);
        void *gui = (void *) ctx->pageMgr->unk58->unk1C;
        if (gui != 0) {
            sceVshCommonGui_61A1FA3A(gui, 200.0f, 0.0f);
        }
        func_00009E30(ctx, 1);
    }
}
#endif

#if FW_VERSION == 102
extern "C" const float D_000215FC;

extern "C" s32 func_00008C80(u8 *ctx, s32 job);

extern "C" void func_00008E44(s32 err, SuPageCtx *ctx, s32 job, s32 result);

extern const float D_00020FAC;

extern const float D_00020FB0;

extern "C" const char D_000223D8[];

extern "C" const char D_000223E8[];

extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_000215FC);

extern "C" void func_00009FA8(s32 cancel, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(ctx->unk2C);
    if (cancel == 0) {
        func_00010104(3, 0);
        InputDevice_PspPad_Lock();
        paf::PhXmList *l = ctx->list;
        s32 idx = l->GetFocus();
        vec4 scale(D_00020FAC, D_00020FAC, D_00020FB0, D_00020FB0);
        float t = D_000215FC;
        l->ItemScale(idx, scale, t, 0.0f);
        void *obj = ctx->host;
        paf::View *v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        paf::PhWidget *root = v->PageRoot(D_000223D8);
        obj = ctx->host;
        v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_000223E8, -1);
        Str_000020C4 str;
        s32 pad[4];
        str.buf = (u16 *) &PRX_ZERO;
        str.len = 0;
        str.Assign(msg);
        func_0000D7B0((s32) ctx->unk2C, (s32) root->unk1D0, (s32) &str, 3, 0, 2, 0, (s32) ctx);
        void *w = ctx->jobMgr;
        s32 job = Job_Start(0, (M2C_UNK *) func_00008C80, ctx, -1, -1, (M2C_UNK *) func_00008E44);
        func_0000E500(w, job);
        func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 2);
        vsh::BusyIcon_Inc();
    } else {
        paf::PhXmList *l = ctx->list;
        l->SetOtherItemAlpha(D_00020FAC, 0.0f, 0.0f);
        void *gui = (void *) ctx->pageMgr->unk58->unk1C;
        if (gui != 0) {
            sceVshCommonGui_61A1FA3A(gui, D_000215FC, 0.0f);
        }
        func_00009E30(ctx, 1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_0000E924(void *dlg, s32 parent, s32 msg, s32 kind, s32 cb, s32 a5, s32 a6, s32 ctx);
extern "C" void func_00009FA8(s32 cancel, SuPageCtx *ctx);
#if FW_VERSION < 150
#define DELETE_WAIT_LIMIT 9600000.0f
#else
#define DELETE_WAIT_LIMIT 57600.0f
#endif
extern "C" s32 D_0002315C;
extern "C" const char D_00022584[]; /* "msgshare_del_data_ask" */
/* wait until the page shows the entry, then ask whether to delete it */
extern "C" void func_0000996C(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx) {
    if (ctx != 0) {
        s32 idx = ctx->list->GetFocus();
        SuStateObj *item = (SuStateObj *) func_00012CB4((Class_000227B8Ex *) ctx->pageMgr, idx);
        if (item == 0) goto done;
        SuStateObj *panel = ctx->pageMgr->unk58;
        if (panel == 0) goto done;
        SuStateObj *preview = (SuStateObj *) ctx->pageMgr->unk50;
        if (preview == 0) goto done;
        s32 shown, loaded;
        if ((shown = item->unk10) == idx && func_0000CA3C(item) != 0 && (loaded = panel->unk10) == shown && func_0000CA3C(panel) != 0 && preview->unk10 == loaded && func_0000CA3C(preview) != 0) {
            WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00022584, -1));
            func_0000E924(ctx->unk2C, (s32) w->unk1D0, (s32) &msg, 0, (s32) func_00009FA8, 5, 1, (s32) ctx);
            goto done;
        }
        if (D_0002315C > DELETE_WAIT_LIMIT) goto done;
        return;
    }
done:
    w->KillTimerCB(0x1F4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the job that deletes the entry under the focus */
extern "C" s32 func_00009B08(SuPageCtx *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
#if FW_VERSION == 102
    vsh::PowerLock lock;
#else
    vsh::PowerLock lock(0);
#endif
    u8 flags = ctx->unk24->unk1C;
    if ((flags >> 2) & 1) {
        return 0x80107008;
    }
    if (flags & 1) {
        return 0x80107005;
    }
    if ((flags >> 1) & 1) {
        return 0x80107009;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    s32 idx = ctx->list->GetFocus();
    if (func_00012AB0((Class_000227B8Ex *) ctx->pageMgr, idx) < 0) {
        return 0x80102103;
    }
    func_0000A988((SuEntryTable *) ctx->table, idx);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void sceVshCommonGui_01B60A5C(void *, float, float);
namespace vsh {
class ContentInfo {
public:
    void DeleteMotion(float time, float delay);
    void Hide(float time, float delay);
    void ShowMotion(float time, float delay) { sceVshCommonGui_01B60A5C(this, time, delay); }
};
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000DC30(paf::PhWidget *root, void *o);
extern "C" s32 func_00010C74(void *ctx, void *sub, s32 id);
extern "C" void func_0000932C(SuPageCtx *ctx);
extern "C" s32 func_00004140(SuPageCtx *ctx, struct SdItem3F78 *item);
extern "C" extern char D_000223C8[]; /* "page_listdata" */
extern "C" void InputDevice_PspPad_Unlock(void);
extern "C" void func_000091A4(s32, struct Sd91A4 *o);
extern "C" const char D_00022420[]; /* "msgshare_deleted" */
extern "C" void func_0000FE74(void *dialog, paf::PhWidget *root);
/* end of the delete job: refresh the list, or report the error */
extern "C" void func_00008E44(s32 err, SuPageCtx *ctx, s32 job, s32 result) {
    if (ctx == 0) {
        return;
    }
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#else
    func_0000F778(ctx->unk2C, 0);
#endif
    func_0000D850((s32) ctx->unk2C);
    InputDevice_PspPad_Unlock();
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (err != 0) {
        return;
    }
    if (result == 0) {
        paf::PhXmList *l = ctx->list;
        l->ItemScale(l->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        ((vsh::ContentInfo *) ctx->pageMgr->unk58->unk1C)->DeleteMotion(200.0f, 0.0f);
        ((vsh::ContentInfo *) ctx->pageMgr->unk58->unk1C)->Hide(200.0f, 0.0f);
        if (likely(ctx->pageMgr->unk58 != 0)) {
            func_000040D0(ctx->pageMgr->unk58);
        }
        func_00010104(2, 1);
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
        if (root != 0) {
            func_0000E180(root, ctx, 0);
            WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00022420, -1));
            OpenDialog(ctx->unk2C, root->unk1D0, msg, 2, (s32) func_000091A4, 5, 0, ctx);
        }
    } else {
        paf::PhXmList *l = ctx->list;
        l->ItemScale(l->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
        if (result != (s32) 0x80107005 && result != (s32) 0x80107008 && result != (s32) 0x80107009) {
            ((vsh::ContentInfo *) ctx->pageMgr->unk58->unk1C)->DeleteMotion(200.0f, 0.0f);
            ((vsh::ContentInfo *) ctx->pageMgr->unk58->unk1C)->Hide(200.0f, 0.0f);
            SuListItem *item = (SuListItem *) func_00012D18(ctx->pageMgr);
            if (item == 0) {
                return;
            }
            func_0000F844((SuStateObj *) item->entry, 2);
            if (ctx->host->GetView24()->PageRoot(D_000223C8) != 0) {
                func_00004140(ctx, (struct SdItem3F78 *) item);
                {
                    paf::PhWidget *w = (paf::PhWidget *) ctx->list;
                    WStrPl empty((const u16 *) 0);
                    w->vfuncB0(&empty, (item->id << 16) | 5);
                }
                func_00010C74(ctx, item->entry, item->id);
                paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
                if (root != 0) {
                    func_0000DC30(root, ctx);
                }
            }
        }
        func_0000B22C(ctx->unk14, result, (s32) func_0000932C);
    }
#if FW_VERSION >= 103
    paf::PhWidget *page = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223C8);
    if (page != 0) {
        func_0000FE74(ctx->unk2C, page);
    }
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" void InputDevice_PspPad_Unlock(void);
struct SdDelItem {
    u8 pad0[0x10];
    s32 id;
    u8 pad14[8];
    void *sub;
};
extern "C" void func_0000C374(void *m, s32 result, s32 cb);
extern "C" void func_0000E924(void *dlg, s32 parent, s32 msg, s32 kind, s32 cb, s32 a5, s32 a6, s32 ctx);
extern "C" void func_0000DC30(paf::PhWidget *root, void *o);
extern "C" void func_000091A4(s32 a, struct Sd91A4 *o);
extern "C" void func_0000A144(SuPageCtx *ctx);
extern "C" void func_00010C74(void *ctx, void *sub, s32 id);
extern "C" s32 func_00003F78(SuPageCtx *ctx, void *item);
extern "C" extern char D_000223C8[]; /* "page_listdata" */
/* end of the delete job: refresh the list, or report the error */
extern "C" void func_00008E44(s32 err, SuPageCtx *ctx, s32 job, s32 result) {
    if (ctx == 0) {
        return;
    }
    func_0000F778(ctx->unk2C, 0);
    func_0000D850((s32) ctx->unk2C);
    InputDevice_PspPad_Unlock();
    func_0000A9D4((SdDevSpace *) ctx->unk24);
    func_0000E554((struct SdMgrE554 *) ctx->jobMgr, (void *) job, 3);
    if (ctx->unk51 != 0) {
        return;
    }
    if (err != 0) {
        return;
    }
    if (result == 0) {
        paf::PhXmList *l = ctx->list;
        l->ItemScale(l->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        if (likely(ctx->pageMgr->unk58 != 0)) {
            func_000040D0(ctx->pageMgr->unk58);
        }
        func_00010104(2, 1);
        paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
        if (root == 0) {
            return;
        }
        func_0000E180(root, ctx, 0);
        WStrPl msg((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) D_00022420, -1));
        func_0000E924(ctx->unk2C, (s32) root->unk1D0, (s32) &msg, 2, (s32) func_000091A4, 5, 0, (s32) ctx);
        return;
    }
    paf::PhXmList *l = ctx->list;
    l->ItemScale(l->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
    if (result != (s32) 0x80107005 && result != (s32) 0x80107008 && result != (s32) 0x80107009) {
        SdDelItem *item = (SdDelItem *) func_00012D18(ctx->pageMgr);
        if (item == 0) {
            return;
        }
        func_0000F844((SuStateObj *) item->sub, 2);
        if (ctx->host->GetView24()->PageRoot(D_000223C8) != 0) {
            func_00003F78(ctx, item);
            {
                paf::PhWidget *w = (paf::PhWidget *) ctx->list;
                WStrPl empty((const u16 *) 0);
                w->vfuncB0(&empty, (item->id << 16) | 5);
            }
            func_00010C74(ctx, item->sub, item->id);
            paf::PhWidget *root = (paf::PhWidget *) ctx->host->GetView24()->PageRoot(D_000223D8);
            if (root != 0) {
                func_0000DC30(root, ctx);
            }
        }
    }
    void *m = ctx->unk14;
    *(bool *) &D_00023078 = false;
    func_0000C374(m, result, (s32) func_0000A144);
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00006A08(SuListPage *);
extern "C" void sceVshCommonGui_01B60A5C(void *, float, float);
namespace vsh {
class ContentInfo {
public:
    void Hide(float time, float delay);
    void ShowMotion(float time, float delay) { sceVshCommonGui_01B60A5C(this, time, delay); }
};
}
extern "C" extern char D_000223B4[];
extern "C" extern char D_000223C8[];
struct Sd91A4Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
    inline void ClosePage(paf::View *v, const char *a, const char *b) {
        func_00011224((SuOptionMenu *)(this), (s32)v, (s32)a, (s32)b);
    }
};

struct Sd91A4Sub58 {
    u8 pad0[0x1C];
    vsh::ContentInfo *f1C;
};

struct Sd91A4Sub20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10(void *);
    u8 pad4[0x50];
    s32 f54;
    Sd91A4Sub58 *Item() { return f58; }
    Sd91A4Sub58 *f58;
};

struct Sd91A4 {
    u8 pad0[0x1C];
    Sd91A4Host *f1C;
    Sd91A4Sub20 *f20;
    u8 pad24[4];
    void *f28;
    void *f2C;
    u8 pad30[8];
    paf::PhXmList *f38;
};
/* close the option menu after its item was deleted: drop the list entry, bring the list and the info pane back */
extern "C" void func_000091A4(s32, struct Sd91A4 *o) {
    if (o == 0) return;
    paf::PhXmList *l = o->f38;
    l->DeleteItem(l->GetFocus(), 0.0f);
    o->f38->ShowItems(200.0f, 0.0f);
    if (likely(o->f20->f58->f1C != 0)) {
        o->f20->f58->f1C->Hide(0.0f, 0.0f);
        o->f20->f58->f1C->ShowMotion(200.0f, 0.0f);
    }
    func_00010260(o->f2C);
    func_00010104(2, false);
    o->f1C->v1C();
    Sd91A4Host *h = o->f1C;
    h->ClosePage(h->GetView(), D_000223B4, D_000223C8);
    if (likely(func_00009FAC((SuStateObj *)(o->f28)) != 0)) {
        o->f38->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        o->f38->SetPos(vec4(-148.0f, 0.0f, 0.0f, 1.0f));
        func_000022C8(3);
        paf::PhWidget *root = o->f1C->GetView()->PageRoot(D_000223C8);
        if (root != 0) {
            o->f20->f54 = -1;
            o->f20->v10(root);
            func_00006A08((SuListPage *)o->f20);
        }
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" void func_0000283C(SuPageCtx *ctx, s32 err);
extern "C" void func_00000B18(SuPageCtx *obj, s32 err);
/* the error message of the delete job was closed; without a memory stick the list is closed too */
extern "C" void func_0000A144(SuPageCtx *ctx) {
    func_00009E30(ctx, 1);
    if (ctx == 0) {
        return;
    }
    if (func_0000A984(ctx->unk24) == 0) {
        func_0000283C(ctx, 0x80101003);
        func_00000B18(ctx, 0x80101003);
    }
}

Class_00022488::Class_00022488() {
    Init();
}

Class_00022488::~Class_00022488() {
    Close();
}

void func_0000ABBC(SdSaveParam *sp_obj) {
    sp_obj->unkA38 = 0;
    sp_obj->unkA3C = 0;
    sp_obj->unkA40 = 0;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000ABCC(SdSaveEntry *arg0) {
    s32 var_v0;

    var_v0 = arg0->unkA38;
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        if (var_v0 == 0) {
            var_v0 = func_000139C4(arg0->unkA38);
            arg0->unkA38 = 0;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

s32 func_00009574(SdSaveParam *a0) {
    s32 r;
    a0->unk10 = 2;
    r = func_0000F4BC((SdSaveEntry *)a0);
    if (r < 0) {
        s32 t = a0->unkA34;
        if (t != 0) {
            func_0001646C(t);
            a0->unkA34 = 0;
        }
        return r;
    }
    func_0001646C(a0->unkA34);
    a0->unkA34 = 0;
    return 0;
}

s32 func_000095E4(SuStateObj *arg0) {
    s32 out = 0;

    func_00012568(arg0->unk04, 2, &out);
    return out;
}
#endif

#if FW_VERSION == 152
s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 150
s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) - 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Sd0B124::Method_B124(s32 a, s32 b) {
    this->unkA3C = a;
    const char *n = this->unk4;
    this->unkA40 = b;
    s32 r = func_00013554(n, b);
    if (r > 0) {
        this->unkA38 = r;
        return 0;
    }
    return r;
}

s32 func_00009680(SdSaveParam *arg0) {
    s32 r;

    if ((r = func_00013B3C(arg0->unkA38)) <= 0) {
        return 0x80101010;
    }
    r = func_00013630(arg0->unkA38, arg0->unkA3C, 0, 0);
    return (r < 0) ? r : 0;
}

s32 func_000096D8(SdSaveParam *arg0) {
    s32 r;

    if ((r = func_00013B3C(arg0->unkA38)) <= 0) {
        return 0x80101011;
    }
    r = func_0001378C((SuRdr *) arg0->unkA38, (void *) arg0->unkA3C, 0, 0);
    return (r < 0) ? r : 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" extern char D_000223B4[];
extern "C" extern char D_000223C8[];
struct Sd91A4Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
    inline void ClosePage(paf::View *v, const char *a, const char *b) {
        func_00011224((SuOptionMenu *)(this), (s32)v, (s32)a, (s32)b);
    }
};

struct Sd91A4Sub58 {
    u8 pad0[0x1C];
    vsh::ContentInfo *f1C;
};

struct Sd91A4Sub20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10(void *);
    u8 pad4[0x50];
    s32 f54;
    Sd91A4Sub58 *Item() { return f58; }
    Sd91A4Sub58 *f58;
};

struct Sd91A4 {
    u8 pad0[0x1C];
    Sd91A4Host *f1C;
    Sd91A4Sub20 *f20;
    u8 pad24[4];
    void *f28;
    void *f2C;
    u8 pad30[8];
    paf::PhXmList *f38;
};
/* close the option menu after its item was deleted: drop the list entry, bring the list and the info pane back */
extern "C" void func_000091A4(s32, struct Sd91A4 *o) {
    if (o == 0) return;
    paf::PhXmList *l = o->f38;
    l->DeleteItem(l->GetFocus(), 0.0f);
    o->f38->ShowItems(200.0f, 0.0f);
    if (likely(o->f20->f58->f1C != 0)) {
        o->f20->f58->f1C->Hide(0.0f, 0.0f);
        o->f20->f58->f1C->ShowMotion(200.0f, 0.0f);
    }
    func_00010260(o->f2C);
    func_00010104(2, false);
    o->f1C->v1C();
    Sd91A4Host *h = o->f1C;
    h->ClosePage(h->GetView(), D_000223B4, D_000223C8);
    if (likely(func_00009FAC((SuStateObj *)(o->f28)) != 0)) {
        o->f38->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        o->f38->SetPos(vec4(-148.0f, 0.0f, 0.0f, 1.0f));
        func_000022C8(3);
        paf::PhWidget *root = o->f1C->GetView()->PageRoot(D_000223C8);
        if (root != 0) {
            o->f20->f54 = -1;
            o->f20->v10(root);
            func_00006048((SuListPage *)o->f20);
        }
    }
    func_00001E10(1);
}
#endif

