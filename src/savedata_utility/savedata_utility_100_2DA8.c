/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_000245CC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0001F4F4);
#endif

#if FW_VERSION < 250
void func_00002DA8(SuPageCtx *arg0) {
    SuHost *o = arg0->host;
    paf::PhWidget *page = o->GetView24()->PageRoot((const char *) &D_0002458C);

    if (page != NULL) {
        page->SetInterval(0x1F4, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002E18, (void *) arg0);
    }
}

extern "C" {
extern u16 D_000245A4[];
extern char D_0001F4DC[];
extern char D_0001F4F4[];
s32 func_000030FC(SuPageCtx *o, s32 job);
void func_00003498(s32 a0, SuPageCtx *obj, s32 job, s32 res);
}
namespace vsh { void BusyIcon_Inc(); }

#if FW_VERSION < 250
extern "C" {
s32 su_5e74(void *ctx, void *p54);
s32 su_611c(void *ctx, void *p54, s32 *out, s32 a3, s32 a4);
void func_0000E818(SuStateObj *ctx, s32 flag);
void func_00008F58(SuEntryTable *w28, s32 idx);
void func_0000C7B0(struct SuC7B0Self *o, struct SuC7B0Item *item);
}
#endif

struct VWAlloc3498 { ~VWAlloc3498() {} };
struct WStr3498 {
    Str_000015CC s;
    VWAlloc3498 alloc;
    WStr3498(const u16 *src, const VWAlloc3498 &a = VWAlloc3498()) : alloc(a) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    void Assign(const u16 *src) { s.Assign(src); }
};

/* 16 ms timer: once the focused item and the list icon are loaded, ask for confirmation and start the job */
#endif

#if FW_VERSION == 100
void func_00002E18(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    if (obj == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *item = (SuStateObj *) func_00016CE0((Class_00024FA8 *) obj->pageMgr);
    if (item == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *icon = (SuStateObj *) obj->pageMgr->unk50;
    if (icon == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    if (!func_0000BA10(item)) {
        return;
    }
    s32 idx = item->unk10;
    if (idx != obj->list->GetFocus()) {
        return;
    }
    if (!func_0000BA10(icon)) {
        return;
    }
    idx = icon->unk10;
    if (idx != obj->list->GetFocus()) {
        return;
    }
    if (obj->unk58 < 3) {
        return;
    }
    obj->unk58 = 5;
    WStr3498 msg((const u16 *) &D_000245A4);
    switch (func_000008C0(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_000245CC, -1));
        break;
    case 3:
    case 5:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F4DC, -1));
        break;
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F4F4, -1));
        paf::PhXmList *l = obj->list;
        s32 focus = (l->itemCount != 0) ? l->curIndex : -1;
        l->ItemScale(focus, vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        break;
    }
    case 0:
    case 1:
    default:
        return;
    }
    func_000142C4(3, false);
    paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (root == NULL) {
        return;
    }
    func_0000C784(obj->unk2C, (s32) root->unk1D0, (s32) &msg, 3, 0, 2, 0, (s32) obj);
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    void *jobMgr = obj->jobMgr;
    s32 job = Job_Start(0, (M2C_UNK *) func_000030FC, obj, -1, -1, (M2C_UNK *) func_00003498);
    func_000126C0(jobMgr, job);
    func_00012714((struct SuJobMgr *) obj->jobMgr, (void *) job, 2);
    root->KillTimerCB(0x1F4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
static inline bool IsFocused(const SuPageCtx *o, s32 idx) {
    return idx == o->list->GetFocus();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
#if FW_VERSION < 150
extern "C" s32 func_0000357C(SuPageCtx *o, s32 job);
extern "C" void func_00003950(s32 a0, SuPageCtx *obj, s32 job, s32 res);
#else
extern "C" s32 func_000032F0(SuPageCtx *o, s32 job);
extern "C" void func_0000368C(s32 a0, SuPageCtx *obj, s32 job, s32 res);
#endif

extern "C" void func_00002E18(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    if (obj == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *item = (SuStateObj *) func_00016CE0((Class_00024FA8 *) obj->pageMgr);
    if (item == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *icon;
    if (((SdSaveParam *) item->unk1C)->unk10 == 3 && func_000008C0(obj) == 3) {
        icon = (SuStateObj *) obj->pageMgr->unk6C;
    } else {
        icon = (SuStateObj *) obj->pageMgr->unk50;
    }
    if (icon == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    if (!func_0000BA10(item)) {
        return;
    }
    if (!IsFocused(obj, item->unk10)) {
        return;
    }
    if (!func_0000BA10(icon)) {
        return;
    }
    if (!IsFocused(obj, icon->unk10)) {
        return;
    }
    if (obj->unk58 < 3) {
        return;
    }
    obj->unk58 = 5;
    WStr3498 msg((const u16 *) &D_000245A4);
    switch (func_000008C0(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_000245CC, -1));
        break;
    case 3:
    case 5:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F4DC, -1));
        break;
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F4F4, -1));
        paf::PhXmList *l = obj->list;
        s32 focus = (l->itemCount != 0) ? l->curIndex : -1;
        l->ItemScale(focus, vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        break;
    }
    case 0:
    case 1:
    default:
        return;
    }
    func_000142C4(3, false);
    paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (root == NULL) {
        return;
    }
    func_0000C784(obj->unk2C, (s32) root->unk1D0, (s32) &msg, 3, 0, 2, 0, (s32) obj);
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#else
    func_0000E8C0((SuStateObj *) obj->unk2C, 1);
#endif
    item = (SuStateObj *) obj->jobMgr;
#if FW_VERSION < 150
    s32 job = Job_Start(0, (M2C_UNK *) func_0000357C, obj, -1, -1, (M2C_UNK *) func_00003950);
#else
    s32 job = Job_Start(0, (M2C_UNK *) func_000032F0, obj, -1, -1, (M2C_UNK *) func_0000368C);
#endif
    func_000126C0((void *) item, job);
    func_00012714((struct SuJobMgr *) obj->jobMgr, (void *) job, 2);
    root->KillTimerCB(0x1F4);
}
#endif

#if FW_VERSION < 250
extern "C" {
extern char D_0001F584[];
s32 InputDevice_PspPad_Unlock(void);
void func_00014E34(void *, void *, s32);
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 sceUtility_private_19461966(void);
extern "C" s32 func_00006AC4(SuStateObj *, void *);
extern "C" s32 func_00006C30(void *, void *, s32 *, s32, s32);
extern "C" s32 func_000032F0(SuPageCtx *o, s32 job) {
    if (o == NULL) {
        return -1;
    }
    s32 focus = o->list->GetFocus();
    SuListItem *item = (SuListItem *) func_00016C7C((SuListPage *) o->pageMgr, focus);
    if (item == NULL) {
        return -1;
    }
    SdSaveEntry *ctx = item->entry;
    if (ctx == NULL) {
        return -1;
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (sceUtility_private_19461966() != 0) {
        return 0x80103009;
    }
    vsh::RebootLock rebootLock;
    vsh::PowerLock powerLock(0);
    if (func_000008C0(o) != 2 && func_000008C0(o) != 4) {
        u8 flags = o->unk24->unk1C;
        if ((flags >> 2) & 1) {
            return (s32) 0x80101008;
        }
        if (flags & 1) {
            return (s32) 0x80101005;
        }
        if ((flags >> 1) & 1) {
            return (s32) 0x80101009;
        }
    }
    s32 ret;
    switch (func_000008C0(o)) {
        case 2:
            return func_00006AC4((SuStateObj *) ctx, o->unk54);
        case 4: {
            ret = func_00006AC4((SuStateObj *) ctx, o->unk54);
            if (ret == 0) {
                const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
            }
            return ret;
        }
        case 3:
        case 5: {
            s32 sp10 = 0;
            s32 sret = func_00006C30(ctx, o->unk54, &sp10, 0, 0);
            if (sp10 != 0) {
                o->pageMgr->unk68 = sp10;
            }
            if (sret > 0) {
                if (func_000008C0(o) == 5) {
                    const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                    sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
                }
                SuListItem *cur = (SuListItem *) func_00016CE0((Class_00024FA8 *) o->pageMgr);
                if (cur == NULL) {
                    return -1;
                }
                SdPreviewLoader *w50 = (SdPreviewLoader *) o->pageMgr->unk50;
                if (w50 == NULL) {
                    return -1;
                }
                func_0000E818((SuStateObj *)(ctx), 1);
                func_00008F58((SuEntryTable *)o->table, item->id);
                func_0000C7B0((SuC7B0Self *)o, (SuC7B0Item *)item);
                w50->CalcDirSize((s32) o, cur->entry->name, cur->id);
            }
            return sret;
        }
        case 6:
        case 7: {
            if (Job_isCanceled(job)) {
                return -1;
            }
            ret = func_00016A78((SuListPage *) o->pageMgr, focus);
            if (ret < 0) {
                return ret;
            }
            void *w28 = o->table;
            func_000098EC((SuEntryTable *)w28, o->list->GetFocus());
            return 0;
        }
        case 0:
        case 1:
        default:
            return 0;
    }
}

extern "C" s32 func_00009918(s32 err);
extern "C" void func_0000A46C_v150(SuDialogFlag *o);
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);
extern "C" void func_00003E04(SuPageCtx *arg0, u32 err);
extern "C" void func_0000368C(s32 a0, SuPageCtx *obj, s32 job, s32 res) {
    func_0000233C(0);
    if (obj == 0) return;
    ((Class_00025288 *) obj->unk2C)->SetBusy(false);
    func_0000C824(obj->unk2C);
    s32 err = 0;
    if (res < 0) {
        err = func_00009918(res);
    }
    ((SuPageCtx *) obj)->unk150_64 = err;
    if (obj->unk51 != 0) {
        func_00012714((struct SuJobMgr *) obj->jobMgr, (void *) job, 3);
        return;
    }
    func_00012714((struct SuJobMgr *) obj->jobMgr, (void *) job, 3);
    if (a0 != 0) return;
    s32 mode = func_000008C0(obj);
    if (mode == 6 || mode == 7) {
        paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (root != 0) {
            func_0000A46C_v150(((SuPageCtx *) obj)->unk24);
            func_00005F30(root, (SuPageCtx *) obj, true);
        }
    }
    if (err < 0) {
        if (err == -1) return;
        if (!MsInserted()) return;
        switch (func_000008C0(obj)) {
        case 6:
        case 7: {
            paf::PhXmList *l = obj->list;
            l->ItemScale(obj->list->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            if (err != (s32) 0x80101005 && err != (s32) 0x80101008 && err != (s32) 0x80101009) {
                SuListItem *it = (SuListItem *) func_00016CE0((Class_00024FA8 *) obj->pageMgr);
                if (it == 0) return;
                func_0000E818((SuStateObj *) it->entry, 2);
                paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
                if (root != 0) {
                    ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
                    paf::PhText *t = (paf::PhText *) obj->list;
                    {
                        WStr3498 empty(0);
                        t->vfuncB0(&empty, (it->id << 16) | 5);
                    }
                    func_00014E34(obj, it->entry, it->id);
                    func_0000CC04(root, (SuPageCtx *) obj);
                }
                func_0000BE0C(obj->unk14, err, (s32) func_00003E04);
            } else {
                SuResultMgr *m = obj->unk14;
                obj->unk58 = 7;
                func_0000BE0C(m, err, (s32) func_00001D20);
            }
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        default: {
            SuResultMgr *m = obj->unk14;
            obj->unk58 = 7;
            func_0000BE0C(m, err, (s32) func_00001D20);
            break;
        }
        }
        return;
    }
    obj->unk58 = 4;
    WStr3498 msg((const u16 *) &D_000245A4);
    switch (func_000008C0(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) "msgsavedata_cmn_loaded", -1));
        break;
    case 3:
    case 5: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) "msgsavedata_cmn_saved", -1));
        paf::PhWidget *p = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (p != 0) {
            void *it = func_00016CE0((Class_00024FA8 *) obj->pageMgr);
            if (it != 0) {
                ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
            }
            func_00004E20(p, (SuPageCtx *) obj);
        }
        break;
    }
    case 6:
    case 7: {
        D_000225C4 = true;
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) "msgshare_deleted", -1));
        obj->list->HideItems(0.0f, 0.0f);
        ((SuAskDialog *) obj->unk2C)->unk10 = 0;
        paf::PhWidget *p = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (p == 0) return;
        func_0000D154(p, (SuPageCtx *) obj, 0);
        break;
    }
    default:
        break;
    }
    paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (root == 0) return;
    func_000142C4(2, true);
    paf::PhWidget *w = root->unk1D0;
    s32 d2c = obj->unk2C;
    obj->unk58 = 6;
    func_0000C784(d2c, (s32) w, (s32) &msg, 2, (s32) func_000038C8, 5, 0, (s32) obj);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00006880(SuStateObj *, void *);
#if FW_VERSION == 102
extern "C" paf::DateTime *func_0000EE2C(SdSaveEntry *obj);
#endif
extern "C" s32 func_00006BC0(void *, void *, s32 *, s32, s32);
extern "C" s32 func_0000357C(SuPageCtx *o, s32 job) {
    if (o == NULL) {
        return -1;
    }
    s32 focus = o->list->GetFocus();
    SuListItem *item = (SuListItem *) func_00016C7C((SuListPage *) o->pageMgr, focus);
    if (item == NULL) {
        return -1;
    }
    SdSaveEntry *ctx = item->entry;
    if (ctx == NULL) {
        return -1;
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (func_000008C0(o) != 2 && func_000008C0(o) != 4) {
        u8 flags = o->unk24->unk1C;
        if ((flags >> 2) & 1) {
            return (s32) 0x80101008;
        }
        if (flags & 1) {
            return (s32) 0x80101005;
        }
        if ((flags >> 1) & 1) {
            return (s32) 0x80101009;
        }
    }
    s32 ret;
    switch (func_000008C0(o)) {
        case 2:
            return func_00006880((SuStateObj *) ctx, o->unk54);
        case 4: {
            ret = func_00006880((SuStateObj *) ctx, o->unk54);
            if (ret == 0) {
                const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
            }
            return ret;
        }
        case 3:
        case 5: {
            vsh::RebootLock rebootLock;
#if FW_VERSION >= 103
            vsh::PowerLock powerLock(0);
#else
            vsh::PowerLock powerLock;
#endif
            if (o->unk24->unk29 != 0) {
                switch (o->unk24->unk20) {
                    case 0:
                        return (s32) 0x80101081;
                    case 1: {
                        ret = func_00008AA0((SuStateObj *)o->unk24);
                        if (ret < 0) {
                            return ret;
                        }
                        break;
                    }
                    case 2:
                        return (s32) 0x80101088;
                }
            }
            s32 sp10 = 0;
            s32 sret = func_00006BC0(ctx, o->unk54, &sp10, 0, 0);
            if (sp10 != 0) {
                o->pageMgr->unk68 = sp10;
            }
            if (sret > 0) {
                if (func_000008C0(o) == 5) {
                    const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                    sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
                }
                SuListItem *cur = (SuListItem *) func_00016CE0((Class_00024FA8 *) o->pageMgr);
                if (cur == NULL) {
                    return -1;
                }
                SdPreviewLoader *w50 = (SdPreviewLoader *) o->pageMgr->unk50;
                if (w50 == NULL) {
                    return -1;
                }
                func_0000E818((SuStateObj *)(ctx), 1);
#if FW_VERSION >= 103
                func_00008F58((SuEntryTable *)o->table, item->id);
#else
                func_0000EE2C((SdSaveEntry *) ctx);
#endif
                func_0000C7B0((SuC7B0Self *)o, (SuC7B0Item *)item);
                w50->CalcDirSize((s32) o, cur->entry->name, cur->id);
            }
            return sret;
        }
        case 6:
        case 7: {
            vsh::RebootLock rebootLock;
#if FW_VERSION >= 103
            vsh::PowerLock powerLock(0);
#else
            vsh::PowerLock powerLock;
#endif
            if (Job_isCanceled(job)) {
                return -1;
            }
            ret = func_00016A78((SuListPage *) o->pageMgr, focus);
            if (ret < 0) {
                return ret;
            }
            void *w28 = o->table;
            func_000098EC((SuEntryTable *)w28, o->list->GetFocus());
            return 0;
        }
        case 0:
        case 1:
        default:
            return 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0001F584);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001438(SuPageCtx *arg0, u32 err);
extern "C" void func_00004070(SuPageCtx *arg0);
/* the job of func_00002E18 is done: report the error, or show the result in the dialog */
extern "C" void func_00003950(s32 a0, SuPageCtx *obj, s32 job, s32 res) {
    func_0000233C(0);
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#endif
    if (obj == 0) return;
#if FW_VERSION >= 103
    func_0000E8C0((SuStateObj *) obj->unk2C, 0);
#endif
    func_0000C824(obj->unk2C);
    func_00012714((struct SuJobMgr *) obj->jobMgr, (void *) job, 3);
    if (obj->unk51 != 0) return;
    if (a0 != 0) return;
    if (res < 0) {
        if (res == -1) return;
        switch (func_000008C0(obj)) {
        case 6:
        case 7: {
            paf::PhXmList *l = obj->list;
            l->ItemScale(obj->list->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            if (res != (s32) 0x80101005 && res != (s32) 0x80101008 && res != (s32) 0x80101009) {
                SuListItem *it = (SuListItem *) func_00016CE0((Class_00024FA8 *) obj->pageMgr);
                if (it == 0) return;
                func_0000E818((SuStateObj *) it->entry, 2);
                paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
                if (root != 0) {
                    ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
                    paf::PhText *t = (paf::PhText *) obj->list;
                    {
                        WStr3498 empty(0);
                        t->vfuncB0(&empty, (it->id << 16) | 5);
                    }
                    func_00014E34(obj, it->entry, it->id);
                    func_0000CC04(root, (SuPageCtx *) obj);
                }
                void *o14 = obj->unk14;
                func_0000A190(o14, func_00001A98(res), (s32) func_00004070);
            } else {
                void *o14 = obj->unk14;
                obj->unk58 = 7;
                func_0000A190(o14, func_00001A98(res), (s32) func_00001438);
            }
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        default: {
            if (res == (s32) 0x80101005 || res == (s32) 0x80101008 || res == (s32) 0x80101009 || res == (s32) 0x80101002) {
                obj->unk58 = 7;
            }
            void *o14 = obj->unk14;
            func_0000A190(o14, func_00001A98(res), (s32) func_00001438);
            break;
        }
        }
        return;
    }
    obj->unk58 = 4;
    WStr3498 msg((const u16 *) &D_000245A4);
    switch (func_000008C0(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_000245E4, -1));
        break;
    case 3:
    case 5: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0002474C, -1));
        paf::PhWidget *p = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (p != 0) {
            void *it = func_00016CE0((Class_00024FA8 *) obj->pageMgr);
            if (it != 0) {
                ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
            }
            func_00004E20(p, (SuPageCtx *) obj);
        }
        break;
    }
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F584, -1));
        paf::PhXmList *l = obj->list;
        l->DeleteItem(l->itemCount != 0 ? l->curIndex : -1, 15.0f);
        obj->list->HideItems(0.0f, 0.0f);
        ((SuAskDialog *) obj->unk2C)->unk10 = 0;
        paf::PhWidget *p = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (p == 0) return;
        func_0000D154(p, (SuPageCtx *) obj, 0);
        break;
    }
    default:
        break;
    }
    paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (root == 0) return;
    func_000142C4(2, true);
    paf::PhWidget *w = root->unk1D0;
    s32 d2c = obj->unk2C;
    obj->unk58 = 6;
    func_0000C784(d2c, (s32) w, (s32) &msg, 2, (s32) func_000038C8, 5, 0, (s32) obj);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000030FC(SuPageCtx *o, s32 job) {
    if (o == NULL) {
        return -1;
    }
    s32 focus = o->list->GetFocus();
    SuListItem *item = (SuListItem *) func_00016C7C((SuListPage *) o->pageMgr, focus);
    SdSaveEntry *ctx = item->entry;
    vsh::PowerLock lock;
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (func_000008C0(o) != 2 && func_000008C0(o) != 4) {
        u8 flags = o->unk24->unk1C;
        if ((flags >> 2) & 1) {
            return (s32) 0x80101008;
        }
        if (flags & 1) {
            return (s32) 0x80101005;
        }
        if ((flags >> 1) & 1) {
            return (s32) 0x80101009;
        }
    }
    s32 ret;
    switch (func_000008C0(o)) {
        case 2:
            return su_5e74(ctx, o->unk54);
        case 4: {
            ret = su_5e74(ctx, o->unk54);
            if (ret == 0) {
                const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
            }
            return ret;
        }
        case 3:
        case 5: {
            if (o->unk24->unk29 != 0) {
                switch (o->unk24->unk20) {
                    case 0:
                        return (s32) 0x80101081;
                    case 1: {
                        ret = func_00008AA0((SuStateObj *)o->unk24);
                        if (ret < 0) {
                            return ret;
                        }
                        break;
                    }
                    case 2:
                        return (s32) 0x80101088;
                }
            }
            s32 sp10 = 0;
            s32 sret = su_611c(ctx, o->unk54, &sp10, 0, 0);
            if (sp10 != 0) {
                o->pageMgr->unk68 = sp10;
            }
            if (sret > 0) {
                if (func_000008C0(o) == 5) {
                    const char *name = (const char *) func_0000936C((SuEntryTable *)o->table, item->id);
                    sce_paf_private_memcpy(o->unk54->saveName, name, sce_paf_private_strlen((s32) name));
                }
                SuListItem *cur = (SuListItem *) func_00016CE0((Class_00024FA8 *) o->pageMgr);
                if (cur == NULL) {
                    return -1;
                }
                SdPreviewLoader *w50 = (SdPreviewLoader *) o->pageMgr->unk50;
                if (w50 == NULL) {
                    return -1;
                }
                func_0000E818((SuStateObj *)(ctx), 1);
                func_00008F58((SuEntryTable *)o->table, item->id);
                func_0000C7B0((SuC7B0Self *)o, (SuC7B0Item *)item);
                w50->CalcDirSize((s32) o, cur->entry->name, cur->id);
            }
            return sret;
        }
        case 6:
        case 7: {
            if (Job_isCanceled(job)) {
                return -1;
            }
            ret = func_00016A78((SuListPage *) o->pageMgr, focus);
            if (ret < 0) {
                return ret;
            }
            void *w28 = o->table;
            func_000098EC((SuEntryTable *)w28, o->list->GetFocus());
            return 0;
        }
        case 0:
        case 1:
        default:
            return 0;
    }
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_2DA8", D_0001F584);
#endif

#if FW_VERSION == 100
extern "C" void func_00003498(s32 a0, SuPageCtx *obj, s32 job, s32 res) {
    if (obj == 0) return;

    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
    func_0000C824(obj->unk2C);

    paf::PhWidget *root = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
    if (root == 0) return;

    func_00012714((struct SuJobMgr *)obj->jobMgr, (void *) job, 3);
    if (obj->unk51 != 0) return;
    if (a0 != 0) return;

    if (res < 0) {
        switch (func_000008C0(obj)) {
        case 6:
        case 7: {
            paf::PhXmList *l = obj->list;
            s32 idx = (l->itemCount != 0) ? l->curIndex : -1;
            l->ItemScale(idx, vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            if (res != (s32) 0x80101005 && res != (s32) 0x80101008 && res != (s32) 0x80101009) {
                SuListItem *it = (SuListItem *) func_00016CE0((Class_00024FA8 *) obj->pageMgr);
                if (it == 0) return;
                func_0000E818((SuStateObj *)(it->entry), 2);
                if (root != 0) {
                    ((SuPageCtx *)obj)->QueuePreview((SdPreviewLoader *)it);
                    paf::PhText *t = (paf::PhText *) obj->list;
                    {
                        WStr3498 empty(0);
                        t->vfuncB0(&empty, (it->id << 16) | 5);
                    }
                    func_00014E34(obj, it->entry, it->id);
                    func_0000CC04(root, (SuPageCtx *)obj);
                }
            }
            void *o14 = obj->unk14;
            func_0000A190(o14, func_00001A98(res), (s32) func_00003AA0);
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        default: {
            void *o14 = obj->unk14;
            func_0000A190(o14, func_00001A98(res), (s32) func_00001438);
            break;
        }
        }
        return;
    }

    obj->unk58 = 4;
    WStr3498 msg((const u16 *) &D_000245A4);
    switch (func_000008C0(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_000245E4, -1));
        break;
    case 3:
    case 5: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0002474C, -1));
        paf::PhWidget *p = (paf::PhWidget *) obj->host->GetView24()->PageRoot((const char *) &D_0002458C);
        if (p != 0) {
            void *it = func_00016CE0((Class_00024FA8 *) obj->pageMgr);
            if (it != 0) {
                ((SuPageCtx *)obj)->QueuePreview((SdPreviewLoader *)it);
            }
            func_00004E20(p, (SuPageCtx *)obj);
        }
        break;
    }
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->host->GetView24(), (M2C_UNK *) &D_0001F584, -1));
        paf::PhXmList *l = obj->list;
        s32 idx = (l->itemCount != 0) ? l->curIndex : -1;
        l->DeleteItem(idx, 15.0f);
        obj->list->HideItems(0.0f, 0.0f);
        ((u8 *) obj->unk2C)[0x10] = 0;
        if (root == 0) return;
        func_0000D154(root, (SuPageCtx *)obj, 0);
        break;
    }
    default:
        break;
    }

    if (root != 0) {
        func_000142C4(2, true);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = obj->unk2C;
        obj->unk58 = 6;
        func_0000C784(d2c, (s32) w, (s32) &msg, 2, (s32) func_000038C8, 2, 0, (s32) obj);
    }
}
#endif
