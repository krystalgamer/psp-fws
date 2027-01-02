/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[102,103,150,152]: -O2 -ffunction-sections */
/* cst[102,103,150,152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
    extern s32 D_00021CAC;
    void func_000065FC(s32);
    void func_00006504(SuPageCtx *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000063BC(void *a0, SuStateObj *obj, s32 code) {
    if (code == (s32) 0x80101003) {
        switch ((u32) func_00006608()) {
        case 3:
            D_00021CAC++;
            break;
        case 2:
        case 4:
            func_0000D850(obj->unk2C);
            func_00010104(1, 0);
            func_000065FC(8);
            func_0000B22C(obj->unk14, 0x80101012, (s32) func_00008448);
            break;
        case 0:
        case 9:
            func_00006504((SuPageCtx *)obj);
            return 1;
        case 1:
        case 6:
        case 7:
        case 15:
        case 16:
        case 17:
        case 19:
            func_0000D850(obj->unk2C);
            func_00006504((SuPageCtx *)obj);
            return 1;
        default:
            break;
        }
    } else if (code == (s32) 0x80101004) {
        u32 st = (u32) func_00006608();
        if (st == 5) {
        } else if (st < 6) {
        } else if (st == 8) {
            func_0000D850(obj->unk2C);
            func_00006504((SuPageCtx *)obj);
            func_0000283C((SuPageCtx *)obj, 0x80101003);
            func_00000B18((SuPageCtx *) obj, 0x80101003);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000ED90(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);
extern "C" void func_000070C8(paf::PhWidget *w, paf::PhTimer *t, int id, void *ctx);
extern "C" void sceVshCommonGui_4016357A(void *gui, float time, float delay);
extern "C" s32 D_00023150;
extern "C" void func_00006CF8(paf::PhWidget *w, s32 a1, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_000065FC(0);
    D_00023150 = 0;
    D_00021CB0 = 0;
    w->KillTimerCB(0xCA);
    w->SetInterval(0xCA, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000ED90, ctx);
    func_0000F778(ctx->unk2C, 1);
    w->SetInterval(0x1F4, 16.0f, func_000070C8, ctx);
    ctx->list->BlinkEnd(10.0f);
    void *gui = (void *) D_00022EE0->pageMgr->unk58->unk1C;
    if (gui != 0) {
        sceVshCommonGui_4016357A(gui, 200.0f, 0.0f);
    }
}

extern "C" void func_0000C374(SuResultMgr *mgr, s32 result, SuDialogCb cb);
extern "C" void func_0000283C(SuPageCtx *ctx, s32 err);
extern "C" void func_00000B18(SuPageCtx *ctx, s32 err);
extern "C" s32 D_00023150;
/* the memory stick was removed (0x80101003) or inserted (0x80101004) while the page is open */
extern "C" s32 func_00006DD8(void *root, SuPageCtx *ctx, s32 code) {
    switch (code) {
    case 0x80101003:
        switch ((u32) func_00006608()) {
        case 3:
            D_00023150++;
            break;
        case 2:
        case 4: {
            func_0000D850((s32) ctx->unk2C);
            func_00010104(1, 0);
            Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
            SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
            if (item == 0) {
                return 0;
            }
            SdSaveEntry *entry = item->entry;
            if (entry == 0) {
                return 0;
            }
            s32 a, b;
            func_0000978C(entry, &a, &b);
            if (b == 1) {
                func_00006504(ctx);
                func_0000283C(ctx, 0x80101003);
                func_00000B18(ctx, 0x80101017);
            } else {
                func_000065FC(8);
                func_0000C374(ctx->unk14, 0x80101012, (s32) func_00008448);
            }
            break;
        }
        case 0:
        case 9:
            func_00006504(ctx);
            return 1;
        case 1:
        case 6:
        case 7:
        case 15:
        case 16:
        case 17:
        case 19:
            func_0000D850((s32) ctx->unk2C);
            func_00006504(ctx);
            return 1;
        case 5:
        case 8:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 18:
        case 20:
            break;
        }
        break;
    case 0x80101004:
        switch ((u32) func_00006608()) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
            break;
        case 8:
            func_0000D850((s32) ctx->unk2C);
            func_00006504(ctx);
            func_0000283C(ctx, 0x80101003);
            func_00000B18(ctx, 0x80101017);
            break;
        case 20:
            func_000081E4(ctx, 0);
            break;
        }
        break;
    }
    return 0;
}

/* the texts of this page and the next ones */
INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022378_v150);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022348);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000DB9C(paf::PhWidget *w, paf::PhTimer *t, s32 id, void *ctx);
extern "C" void func_00006930(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
extern "C" bool D_000221C4;
extern "C" s32 D_00023150;
extern "C" s32 D_00021CB0;
/* start of the operation page: wait for the entry in a timer */
extern "C" void func_000065CC(paf::PhWidget *w, s32 a1, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_000065FC(0);
#if FW_VERSION >= 103
    D_00023150 = 0;
#endif
    D_00021CB0 = 0;
    w->KillTimerCB(0xCA);
    float t = 16.0f;
    w->SetInterval(0xCA, t, func_0000DB9C, ctx);
#if FW_VERSION == 102
    vsh::BusyIcon_Inc();
#else
    func_0000F778(ctx->unk2C, 1);
#endif
    D_000221C4 = true;
    w->SetInterval(0x1F4, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00006930, ctx);
    ctx->list->BlinkEnd(10.0f);
}

extern "C" void func_0000283C(SuPageCtx *ctx, s32 err);
extern "C" void func_00000B18(SuPageCtx *ctx, s32 err);
extern "C" s32 D_00023150;
/* the memory stick was removed (0x80101003) or inserted (0x80101004) while the page is open */
extern "C" s32 func_000063BC(void *root, SuPageCtx *ctx, s32 code) {
    switch (code) {
    case 0x80101003:
        switch ((u32) func_00006608()) {
        case 3:
#if FW_VERSION >= 103
            D_00023150++;
#endif
            break;
        case 2:
        case 4: {
            func_0000D850((s32) ctx->unk2C);
            func_00010104(1, 0);
            Class_000227B8Ex *page = (Class_000227B8Ex *) ctx->pageMgr;
            SuListItem *item = (SuListItem *) func_00012CB4(page, ListFocus(ctx->list));
            if (item == 0) {
                return 0;
            }
            SdSaveEntry *entry = item->entry;
            if (entry == 0) {
                return 0;
            }
            s32 a, b;
            func_0000978C(entry, &a, &b);
            if (b == 1) {
                func_00006504(ctx);
                func_0000283C(ctx, 0x80101003);
                func_00000B18(ctx, 0x80101017);
            } else {
                func_000065FC(8);
                func_0000B22C(ctx->unk14, 0x80101012, (s32) func_00008448);
            }
            break;
        }
        case 0:
        case 9:
            func_00006504(ctx);
            return 1;
        case 1:
        case 6:
        case 7:
        case 15:
        case 16:
        case 17:
        case 19:
            func_0000D850((s32) ctx->unk2C);
            func_00006504(ctx);
            return 1;
        }
        break;
    case 0x80101004: {
        u32 state = (u32) func_00006608();
        if (state == 5) {
        } else if (state < 6) {
        } else if (state == 8) {
            func_0000D850((s32) ctx->unk2C);
            func_00006504(ctx);
            func_0000283C(ctx, 0x80101003);
            func_00000B18(ctx, 0x80101017);
        }
        break;
    }
    }
    return 0;
}

/* the texts of this page and the next ones */
INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000213B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0063BC", D_00022348);
#endif
