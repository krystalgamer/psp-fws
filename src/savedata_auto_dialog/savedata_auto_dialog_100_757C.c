/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FC74);

void func_0000757C(SuPageCtx *arg0) {
    SuHost *o = arg0->host;
    paf::PhWidget *page = o->GetView24()->PageRoot((const char *) &D_0001FC30);

    if (page != NULL) {
        page->SetInterval(0x1F4, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000075EC, (void *) arg0);
    }
}

extern "C" {
extern u16 D_0001FC40[];
extern char D_0001FC44[];
extern char D_0001FC5C[];
extern char D_0001FC74[];
void *func_0000FCE4(void *);
s32 func_000078D0(struct Sd78D0 *o, s32 job);
void func_00007C6C(s32 a0, struct Obj7C6C *obj, s32 job, s32 res);
}
namespace vsh { void BusyIcon_Inc(); }

struct Sd78D0W20 {
    u8 pad0[0x50];
    SdPreviewLoader *unk50;
    u8 pad54[0x14];
    s32 unk68;
    void *unk6C;
};

struct Obj7C6C {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    SuHost *unk1C;
    Sd78D0W20 *unk20;
    u8 pad24[8];
    s32 unk2C;
    u8 pad30[8];
    paf::PhXmList *list38;
    u8 pad3C[0x15];
    u8 unk51;
    u8 pad52[6];
#if FW_VERSION >= 102
    s32 unk102_58;
#endif
    long state58;
    s32 GetFocus() const { return list38->itemCount != 0 ? list38->curIndex : -1; }
};

struct VWAlloc7C6C { ~VWAlloc7C6C() {} };
struct WStr7C6C {
    Str_00003AAC s;
    VWAlloc7C6C alloc;
    WStr7C6C(const u16 *src, const VWAlloc7C6C &a = VWAlloc7C6C()) : alloc(a) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    void Assign(const u16 *src) { s.Assign(src); }
};

/* 16 ms timer: once the focused item and the list icon are loaded, ask for confirmation and start the job */
#if FW_VERSION == 100
void func_000075EC(paf::PhWidget *w, paf::PhTimer *t, int a, Obj7C6C *obj) {
    if (obj == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *item = (SuStateObj *) func_0000FCE4(obj->unk20);
    if (item == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *icon = (SuStateObj *) obj->unk20->unk50;
    if (icon == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    if (!func_0000BDF0(item)) {
        return;
    }
    s32 idx = item->unk10;
    if (idx != obj->GetFocus()) {
        return;
    }
    if (!func_0000BDF0(icon)) {
        return;
    }
    idx = icon->unk10;
    if (idx != obj->GetFocus()) {
        return;
    }
    if (obj->state58 < 3) {
        return;
    }
    obj->state58 = 5;
    WStr7C6C msg((const u16 *) &D_0001FC40);
    switch (func_00001870(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC44, -1));
        break;
    case 3:
    case 5:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC5C, -1));
        break;
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC74, -1));
        paf::PhXmList *l = obj->list38;
        s32 focus = (l->itemCount != 0) ? l->curIndex : -1;
        l->ItemScale(focus, vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        break;
    }
    case 0:
    case 1:
    default:
        return;
    }
    func_0000CAE4(3, false);
    paf::PhWidget *root = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (root == NULL) {
        return;
    }
    func_0000CB64((SuStateObj *) obj->unk2C, (s32) root->unk1D0, (s32) &msg, 3, 0, 2, 0, (s32) obj);
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    void *jobMgr = obj->unk18;
    s32 job = Job_Start(0, (void (*)()) func_000078D0, (s32) obj, -1, -1, (s32 (*)(s32)) func_00007C6C);
    func_0000AFC4(jobMgr, job);
    func_0000B084((struct SdMgrB084 *) obj->unk18, (void *) job, 2);
    root->KillTimerCB(0x1F4);
}
#endif

struct Sd78D0Ctx {
    u8 pad0[4];
    s32 unk4;
};

struct Sd78D0Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    Sd78D0Ctx *unk1C;
};

struct Sd78D0W24 {
    u8 pad0[0x1C];
    u8 unk1C;
    u8 pad1D[3];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};

struct Sd78D0List {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
    inline s32 GetFocus() const {
        return unk330 != 0 ? unk33C : -1;
    }
};

struct Sd78D0 {
    u8 pad0[0x20];
    Sd78D0W20 *unk20;
    Sd78D0W24 *unk24;
    void *unk28;
    u8 pad2C[0xC];
    Sd78D0List *unk38;
    u8 pad3C[0x18];
#if FW_VERSION >= 102
    s32 unk102_54;
#endif
    u8 *unk54;
};

extern "C" {
void *func_0000FCE4(void *w20);
s32 sd_0784(void *ctx, void *p54);
s32 sd_0a2c(void *ctx, void *p54, s32 *out, s32 a3, s32 a4);
void func_00005438(void *o, void *item);
}

#if FW_VERSION == 100
extern "C" s32 func_000078D0(Sd78D0 *o, s32 job) {
    if (o == NULL) {
        return -1;
    }
    s32 focus = o->unk38->GetFocus();
    Sd78D0Item *item = (Sd78D0Item *) func_0000FC80((Class_00020098Ex *) o->unk20, focus);
    Sd78D0Ctx *ctx = item->unk1C;
    vsh::PowerLock lock;
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (func_00001870(o) != 2 && func_00001870(o) != 4) {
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
    switch (func_00001870(o)) {
        case 2:
            return sd_0784(ctx, o->unk54);
        case 4: {
            ret = sd_0784(ctx, o->unk54);
            if (ret == 0) {
                const char *name = (const char *) func_0000974C((SuStateObj *)(o->unk28), item->unk10);
                sce_paf_private_memcpy(o->unk54 + 0x4C, name, sce_paf_private_strlen((s32) name));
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
                        ret = func_00008E80((SuStateObj *)o->unk24);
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
            s32 sret = sd_0a2c(ctx, o->unk54, &sp10, 0, 0);
            if (sp10 != 0) {
                o->unk20->unk68 = sp10;
            }
            if (sret > 0) {
                if (func_00001870(o) == 5) {
                    const char *name = (const char *) func_0000974C((SuStateObj *)(o->unk28), item->unk10);
                    sce_paf_private_memcpy(o->unk54 + 0x4C, name, sce_paf_private_strlen((s32) name));
                }
                Sd78D0Item *cur = (Sd78D0Item *) func_0000FCE4(o->unk20);
                if (cur == NULL) {
                    return -1;
                }
                SdPreviewLoader *w50 = o->unk20->unk50;
                if (w50 == NULL) {
                    return -1;
                }
                func_00007824((SuStateObj *)(ctx), 1);
                func_00009338((SuEntryTable *)o->unk28, item->unk10);
                func_00005438(o, item);
                w50->CalcDirSize((s32) o, (s32) cur->unk1C->unk4, cur->unk10);
            }
            return sret;
        }
        case 6:
        case 7: {
            if (Job_isCanceled(job)) {
                return -1;
            }
            ret = func_0000FAB0((Class_00020098Ex *) o->unk20, focus);
            if (ret < 0) {
                return ret;
            }
            void *w28 = o->unk28;
            func_00009CCC((SuEntryTable *)w28, o->unk38->GetFocus());
            return 0;
        }
        case 0:
        case 1:
        default:
            return 0;
    }
}
#endif

#if FW_VERSION >= 102
static inline bool IsFocused(const Obj7C6C *o, s32 idx) {
    return idx == o->GetFocus();
}

extern "C" s32 func_00008290(struct Sd78D0 *o, s32 job);
extern "C" void func_00008664(s32 a0, Obj7C6C *obj, s32 job, s32 res);

extern "C" void func_000075EC(paf::PhWidget *w, paf::PhTimer *t, int a, Obj7C6C *obj) {
    if (obj == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *item = (SuStateObj *) func_0000FCE4((Class_0001F9F8 *) obj->unk20);
    if (item == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    SuStateObj *icon;
    if (((SdSaveParam *) item->unk1C)->unk10 == 3 && func_00001870(obj) == 3) {
        icon = (SuStateObj *) obj->unk20->unk6C;
    } else {
        icon = (SuStateObj *) obj->unk20->unk50;
    }
    if (icon == NULL) {
        w->KillTimerCB(0x1F4);
        return;
    }
    if (!func_0000BDF0(item)) {
        return;
    }
    if (!IsFocused(obj, item->unk10)) {
        return;
    }
    if (!func_0000BDF0(icon)) {
        return;
    }
    if (!IsFocused(obj, icon->unk10)) {
        return;
    }
    if (obj->state58 < 3) {
        return;
    }
    obj->state58 = 5;
    WStr7C6C msg((const u16 *) &D_0001FC40);
    switch (func_00001870(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC44, -1));
        break;
    case 3:
    case 5:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC5C, -1));
        break;
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FC74, -1));
        paf::PhXmList *l = obj->list38;
        s32 focus = (l->itemCount != 0) ? l->curIndex : -1;
        l->ItemScale(focus, vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
        break;
    }
    case 0:
    case 1:
    default:
        return;
    }
    func_0000CAE4(3, false);
    paf::PhWidget *root = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (root == NULL) {
        return;
    }
    func_0000CB64((SuStateObj *) obj->unk2C, (s32) root->unk1D0, (s32) &msg, 3, 0, 2, 0, (s32) obj);
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#else
    func_0000EDAC((SuStateObj *) obj->unk2C, 1);
#endif
    item = (SuStateObj *) obj->unk18;
    s32 job = Job_Start(0, (void (*)()) func_00008290, (s32) obj, -1, -1, (s32 (*)(s32)) func_00008664);
    func_0000AFC4((void *) item, job);
    func_0000B084((struct SdMgrB084 *) obj->unk18, (void *) job, 2);
    root->KillTimerCB(0x1F4);
}

extern "C" s32 func_00000908(SuStateObj *, void *);
extern "C" s32 func_00000C48(SuStateObj *, SdSaveParam *, s32 *, s32, s32);
#if FW_VERSION == 102
extern "C" paf::DateTime *func_0000F314(SdSaveEntry *obj);
#endif

extern "C" s32 func_00008290(Sd78D0 *o, s32 job) {
    if (o == NULL) {
        return -1;
    }
    s32 focus = o->unk38->GetFocus();
    Sd78D0Item *item = (Sd78D0Item *) func_0000FC80((Class_00020098Ex *) o->unk20, focus);
    if (item == NULL) {
        return -1;
    }
    Sd78D0Ctx *ctx = item->unk1C;
    if (ctx == NULL) {
        return -1;
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (func_00001870(o) != 2 && func_00001870(o) != 4) {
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
    switch (func_00001870(o)) {
        case 2:
            return func_00000908((SuStateObj *) ctx, o->unk54);
        case 4: {
            ret = func_00000908((SuStateObj *) ctx, o->unk54);
            if (ret == 0) {
                const char *name = (const char *) func_0000974C(o->unk28, item->unk10);
                sce_paf_private_memcpy(o->unk54 + 0x4C, name, sce_paf_private_strlen((s32) name));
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
                        ret = func_00008E80((SuStateObj *)o->unk24);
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
            s32 sret = func_00000C48((SuStateObj *) ctx, (SdSaveParam *) o->unk54, &sp10, 0, 0);
            if (sp10 != 0) {
                o->unk20->unk68 = sp10;
            }
            if (sret > 0) {
                if (func_00001870(o) == 5) {
                    const char *name = (const char *) func_0000974C(o->unk28, item->unk10);
                    sce_paf_private_memcpy(o->unk54 + 0x4C, name, sce_paf_private_strlen((s32) name));
                }
                Sd78D0Item *cur = (Sd78D0Item *) func_0000FCE4((Class_0001F9F8 *) o->unk20);
                if (cur == NULL) {
                    return -1;
                }
                SdPreviewLoader *w50 = (SdPreviewLoader *) o->unk20->unk50;
                if (w50 == NULL) {
                    return -1;
                }
                func_00007824((SuStateObj *)(ctx), 1);
#if FW_VERSION >= 103
                func_00009338((SuEntryTable *)o->unk28, item->unk10);
#else
                func_0000F314((SdSaveEntry *) ctx);
#endif
                func_00005438(o, item);
                w50->CalcDirSize((s32) o, cur->unk1C->unk4, cur->unk10);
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
            ret = func_0000FAB0((Class_00020098Ex *) o->unk20, focus);
            if (ret < 0) {
                return ret;
            }
            void *w28 = o->unk28;
            func_00009CCC((SuEntryTable *)w28, o->unk38->GetFocus());
            return 0;
        }
        case 0:
        case 1:
        default:
            return 0;
    }
}
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_757C", D_0001FD04);

extern "C" {
extern char D_0001FCD4[];
extern char D_0001FCEC[];
extern char D_0001FD04[];
void func_00003390(void *, void *);
void func_0000E0B4(void *, void *, s32);
void func_0000CFE4(void *, void *);
}

struct Item7C6C {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    void *unk1C;
};

#if FW_VERSION == 100
extern "C" void func_00007C6C(s32 a0, Obj7C6C *obj, s32 job, s32 res) {
    if (obj == 0) return;

    InputDevice_PspPad_Unlock();
    vsh::BusyIcon_Dec();
    func_0000CC04((SuStateObj *)((s32) obj->unk2C));

    paf::PhWidget *root = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (root == 0) return;

    func_0000B084((struct SdMgrB084 *)obj->unk18, (void *) job, 3);
    if (obj->unk51 != 0) return;
    if (a0 != 0) return;

    if (res < 0) {
        switch (func_00001870(obj)) {
        case 6:
        case 7: {
            paf::PhXmList *l = obj->list38;
            s32 idx = (l->itemCount != 0) ? l->curIndex : -1;
            l->ItemScale(idx, vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            if (res != (s32) 0x80101005 && res != (s32) 0x80101008 && res != (s32) 0x80101009) {
                Item7C6C *it = (Item7C6C *) func_0000FCE4(obj->unk20);
                if (it == 0) return;
                func_00007824((SuStateObj *)(it->unk1C), 2);
                if (root != 0) {
                    func_00002888((SuPageCtx *)obj, (SdPreviewLoader *)it);
                    paf::PhText *t = (paf::PhText *) obj->list38;
                    {
                        WStr7C6C empty(0);
                        t->vfuncB0(&empty, (it->idx10 << 16) | 5);
                    }
                    func_0000E0B4(obj, it->unk1C, it->idx10);
                    func_0000CFE4(root, obj);
                }
            }
            void *o14 = obj->unk14;
            func_0000A570(o14, func_00001F34(res), (s32) func_00008274);
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        default: {
            void *o14 = obj->unk14;
            func_0000A570(o14, func_00001F34(res), (s32) func_00001EC8);
            break;
        }
        }
        return;
    }

    obj->state58 = 4;
    WStr7C6C msg((const u16 *) &D_0001FC40);
    switch (func_00001870(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FCD4, -1));
        break;
    case 3:
    case 5: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FCEC, -1));
        paf::PhWidget *p = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
        if (p != 0) {
            void *it = func_0000FCE4(obj->unk20);
            if (it != 0) {
                func_00002888((SuPageCtx *)obj, (SdPreviewLoader *)it);
            }
            func_00003390(p, obj);
        }
        break;
    }
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FD04, -1));
        paf::PhXmList *l = obj->list38;
        s32 idx = (l->itemCount != 0) ? l->curIndex : -1;
        l->DeleteItem(idx, 15.0f);
        obj->list38->HideItems(0.0f, 0.0f);
        ((u8 *) obj->unk2C)[0x10] = 0;
        if (root == 0) return;
        func_0000D534(root, (SuPageCtx *)obj, 0);
        break;
    }
    default:
        break;
    }

    if (root != 0) {
        func_0000CAE4(2, true);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = obj->unk2C;
        obj->state58 = 6;
        func_0000CB64((SuStateObj *)d2c, (s32) w, (s32) &msg, 2, (s32) func_0000809C, 2, 0, (s32) obj);
    }
}
#endif

#if FW_VERSION >= 102
extern "C" void func_00002AD0(u8);
extern "C" s32 func_00002458(s32);
extern "C" void func_00008D84(SuPageCtx *);
/* the job of func_00002E18 is done: report the error, or show the result in the dialog */
extern "C" void func_00008664(s32 a0, Obj7C6C *obj, s32 job, s32 res) {
    func_00002AD0(0);
#if FW_VERSION == 102
    vsh::BusyIcon_Dec();
#endif
    if (obj == 0) return;
#if FW_VERSION >= 103
    func_0000EDAC((SuStateObj *) obj->unk2C, 0);
#endif
    func_0000CC04((SuStateObj *) obj->unk2C);
    func_0000B084((struct SdMgrB084 *) obj->unk18, (void *) job, 3);
    if (obj->unk51 != 0) return;
    if (a0 != 0) return;
    if (res < 0) {
        if (res == -1) return;
        switch (func_00001870(obj)) {
        case 6:
        case 7: {
            paf::PhXmList *l = obj->list38;
            l->ItemScale(obj->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            if (res != (s32) 0x80101005 && res != (s32) 0x80101008 && res != (s32) 0x80101009) {
                Item7C6C *it = (Item7C6C *) func_0000FCE4((Class_0001F9F8 *) obj->unk20);
                if (it == 0) return;
                func_00007824((SuStateObj *) it->unk1C, 2);
                paf::PhWidget *root = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
                if (root != 0) {
                    ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
                    paf::PhText *t = (paf::PhText *) obj->list38;
                    {
                        WStr7C6C empty(0);
                        t->vfuncB0(&empty, (it->idx10 << 16) | 5);
                    }
                    func_0000E0B4(obj, it->unk1C, it->idx10);
                    func_0000CFE4(root, obj);
                }
                void *o14 = obj->unk14;
                func_0000A570(o14, func_00002458(res), (s32) func_00008D84);
            } else {
                void *o14 = obj->unk14;
                obj->state58 = 7;
                func_0000A570(o14, func_00002458(res), (s32) func_000022D0);
            }
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        default: {
            if (res == (s32) 0x80101005 || res == (s32) 0x80101008 || res == (s32) 0x80101009 || res == (s32) 0x80101002) {
                obj->state58 = 7;
            }
            void *o14 = obj->unk14;
            func_0000A570(o14, func_00002458(res), (s32) func_000022D0);
            break;
        }
        }
        return;
    }
    obj->state58 = 4;
    WStr7C6C msg((const u16 *) &D_0001FC40);
    switch (func_00001870(obj)) {
    case 2:
    case 4:
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FCD4, -1));
        break;
    case 3:
    case 5: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FCEC, -1));
        paf::PhWidget *p = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
        if (p != 0) {
            void *it = func_0000FCE4((Class_0001F9F8 *) obj->unk20);
            if (it != 0) {
                ((SuPageCtx *) obj)->QueuePreview((SdPreviewLoader *) it);
            }
            func_00003390(p, obj);
        }
        break;
    }
    case 6:
    case 7: {
        msg.Assign((const u16 *) scePaf_BB3CBD19((s32) obj->unk1C->GetView24(), (M2C_UNK *) &D_0001FD04, -1));
        paf::PhXmList *l = obj->list38;
        l->DeleteItem(l->itemCount != 0 ? l->curIndex : -1, 15.0f);
        obj->list38->HideItems(0.0f, 0.0f);
        ((SuAskDialog *) obj->unk2C)->unk10 = 0;
        paf::PhWidget *p = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
        if (p == 0) return;
        func_0000D534(p, (SuPageCtx *) obj, 0);
        break;
    }
    default:
        break;
    }
    paf::PhWidget *root = (paf::PhWidget *) obj->unk1C->GetView24()->PageRoot((const char *) &D_0001FC30);
    if (root == 0) return;
    func_0000CAE4(2, true);
    paf::PhWidget *w = root->unk1D0;
    s32 d2c = obj->unk2C;
    obj->state58 = 6;
    func_0000CB64((SuStateObj *) d2c, (s32) w, (s32) &msg, 2, (s32) func_0000809C, 5, 0, (s32) obj);
}
#endif
