/* cflags: -O2 -ffunction-sections */
/* cflags[103,150,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* cst4[100]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020AF8);
#endif

#if FW_VERSION < 201
static inline s32 junk() {
    s32 x;
    return x;
}
#endif

#if FW_VERSION < 201
Class_00022070::Class_00022070() : Class_00021038(junk(), junk()) {
}
#endif

#if FW_VERSION < 201
Class_00022070::~Class_00022070() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000603C(s32 *p) {
    s32 *q = p + 1;
    if (q[1] != 0 && func_0000BC04((SuStateObj *)((void *)p[0xD])) == 0) {
        u32 n = q[1] - 1; s32 t = *(s32 *)(p[1] + (n << 2));
        p[5] = t;
        ((void (*)(void *, s32)) func_00005AA8)(q, t);
        func_0000BDF0((SuJobCtx *)p[0xD], p[6], p[7], (s32)(p + 5));
    }
}

extern "C" void func_00005854(s32 a, u32 code, s32 *out) {
    switch (code) {
    case 0x80101010:
    case 0x80101011:
    case 0x80101012:
    case 0x80101013:
    case 0x80101014:
    case 0x80101015:
    case 0x80102103:
    case 0x80105002:
    case 0x80105005:
    case 0x80105008:
    case 0x80105009:
    case 0x80107005:
    case 0x80107008:
    case 0x80107009:
        *out = 8;
        return;
    }
    *out = 2;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION < 150
extern "C" void func_000057D4(s32 *p) {
    s32 *q = p + 1;
    if (q[1] != 0 && func_0000BC04((SuStateObj *)((void *)p[0xD])) == 0) {
        u32 n = q[1] - 1; s32 t = *(s32 *)(p[1] + (n << 2));
        p[5] = t;
        ((void (*)(void *, s32)) func_00005AA8)(q, t);
        func_0000BDF0((SuJobCtx *)p[0xD], p[6], p[7], (s32)(p + 5));
    }
}

extern "C" void func_00005854(s32 a, u32 code, s32 *out) {
    switch (code) {
    case 0x80101010:
    case 0x80101011:
    case 0x80101012:
    case 0x80101013:
    case 0x80101014:
    case 0x80101015:
    case 0x80102103:
    case 0x80105002:
    case 0x80105005:
    case 0x80105008:
    case 0x80105009:
    case 0x80107005:
    case 0x80107008:
    case 0x80107009:
        *out = 8;
        return;
    }
    *out = 2;
}
#endif

#if FW_VERSION < 201
extern u16 D_00021E48[];

void SuPageCtx::FormatError(void *view, u32 err, VWStr *out) {
    out->Assign(D_00021E48);
    if ((err & 0x100000) == 0) {
        return;
    }
    const char *msg = 0;
    switch (err) {
    case 0x80101010:
        msg = "msgsavedata_bu_error_ms_wrong_source";
        break;
    case 0x80101011:
        msg = "msgsavedata_bu_error_ms_wrong_dest";
        break;
    case 0x80101012:
        msg = "msgsavedata_bu_error_ms_removed";
        break;
    case 0x80101013:
    case 0x80105008:
    case 0x80105009:
        msg = "msgsavedata_bu_error_ms_no_access";
        break;
    case 0x80101014:
        msg = "msgsavedata_bu_error_ms_no_source";
        break;
    case 0x80101015:
        msg = "msgsavedata_bu_error_ms_no_dest";
        break;
    case 0x80102103:
        msg = "msgshare_error_del";
        break;
    case 0x80105002:
        msg = "msgsavedata_bu_error_ms_full";
        break;
    case 0x80105005:
        msg = "msgsavedata_bu_error_ms_locked";
        break;
    case 0x80107005:
        msg = "msgshare_error_del_ms_locked";
        break;
    case 0x80107008:
    case 0x80107009:
        msg = "msgshare_error_del_ms_no_access";
        break;
    default:
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (void *)msg, -1));
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221E4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021934);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002128C);
#endif

#if FW_VERSION < 201
void func_00005AA8(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00005AEC((struct M67A *) arg0, temp_v1 - 0xA);
    }
}

struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };

extern "C" void func_00005AEC(M67A *a, s32 n) {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}
#endif

#if FW_VERSION == 100
Class_00020CB8::Class_00020CB8(s32 owner, s32 arg2) : Class_000227B8(owner, arg2) {
    unk58 = 0;
    unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) this), owner, arg2);
}
#endif

#if FW_VERSION < 201
Class_00020CB8::~Class_00020CB8() {
    if (unk50 != 0) {
        delete unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    ((Class_000227B8 *) arg0)->Reset(arg1, arg2);
    temp_v0 = (s32) new Class_00021DA8(arg1);
    arg0->unk58 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = (s32) new Class_00022560(arg1);
        arg0->unk50 = temp_v0_2;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((SuJobCtx *) arg0, arg1, arg2);
    temp_v0 = ((s32) operator new((unsigned int) (0x34)));
    func_00003D14(temp_v0, arg1);
    arg0->unk58 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
        arg0->unk50 = temp_v0_2;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000126DC(void *, s32);

extern "C" void func_00005E68(SuJobCtx *arg0, s32 arg1) {
    void **temp_v0 = (void **)arg0->unk50;
    if (unlikely(temp_v0 != NULL)) {
        ((void (*)(void **))((SuVt *)(*temp_v0))->fn04)(temp_v0);
        arg0->unk50 = NULL;
    }
    temp_v0 = (void **)arg0->unk58;
    if (unlikely(temp_v0 != NULL)) {
        ((void (*)(void **))((SuVt *)(*temp_v0))->fn04)(temp_v0);
        arg0->unk58 = NULL;
    }
#if FW_VERSION >= 102
    func_000126DC(arg0, arg1);
    func_00005DEC((SuStateObj *)((s32) arg0), arg0->unk38, arg1);
#else
    func_00005DEC((SuStateObj *)((s32) arg0), arg0->unk38, arg1);
    func_000126DC(arg0, arg1);
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_00021F98[]; /* "page_listdata" */
extern "C" s32 func_00011D6C(SuListPage *page);
/* nothing is being loaded for the page any more */
extern "C" s32 func_00006760(SuListPage *page) {
    paf::PhWidget *root = page->ctx->host->GetView24()->PageRoot(D_00021F98);
    if (root != 0) {
        func_000068E0(root);
    }
    if (func_0000CA3C((SuStateObj *) page->unk50) == 0 && page->unk50->state != 1) {
        return 0;
    }
    if (func_00011D6C(page) == 0) {
        return 0;
    }
    return (page->unk58->unk08 & 6) == 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00006254(paf::PhWidget *w);
extern const char D_00021958[]; /* "page_listdata" */
extern "C" s32 func_00011728(SuListPage *page);
/* nothing is being loaded for the page any more */
extern "C" s32 func_00006464(SuListPage *page) {
    paf::PhWidget *root = page->ctx->host->GetView24()->PageRoot(D_00021958);
    if (root != 0) {
        func_00006254(root);
    }
    if (func_0000CA3C((SuStateObj *) page->unk50) == 0 && page->unk50->state != 0) {
        return 0;
    }
    if (func_00011728(page) == 0) {
        return 0;
    }
    return (page->unk58->unk08 & 6) == 0;
}
#endif

#if FW_VERSION < 201
void func_00005EF8(Class_00020CB8 *arg0) {
    if (arg0->unk58 != 0) {
        delete arg0->unk58;
        arg0->unk58 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004140(void);
#endif

#if FW_VERSION < 201
extern "C" void func_00003F78(void);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
extern "C" s32 func_00005F3C(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk10 < arg0->unk3C) {
        void *o = operator new(0xA44);
        new (o) Class_00022488();
        if (o != 0) {
#if FW_VERSION == 103
            return func_0001276C((Class_000227B8Ex *) arg0, arg1, (s32) o, (s32) func_00004140);
#else
            return func_0001276C((Class_000227B8Ex *) arg0, arg1, (s32) o, (s32) func_00003F78);
#endif
        }
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000068E0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0x6E);
    arg0->paf::PhHandler::KillTimerCB(0x78);
    arg0->paf::PhHandler::KillTimerCB(0x65);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000692C);

extern "C" void func_00004670(void *pg, void *o, s32 z);
extern "C" void func_00006AD4(paf::PhWidget *w, paf::PhTimer *t, int id, SuListPage *page);
/* show the entry under the focus again */
extern "C" void func_00006A08(SuListPage *page) {
    paf::PhWidget *root = page->ctx->host->GetView24()->PageRoot(D_00021F98);
    if (root == 0) {
        return;
    }
    func_00004670(root, page->ctx, 1);
    if (page->unk58 != 0) {
        SuTable10 *t = page->ctx->table; func_0000328C((Class_00022578 *) page->unk58, (s32) func_0000A958(t, ListFocus(page->ctx->list)), ListFocus(page->ctx->list));
    }
    func_00006AD4(root, 0, 0, page);
}

extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o);
extern "C" void func_0000F588(paf::PhWidget *w, paf::PhTimer *t, int id, struct Ctx_E364 *ctx);
/* the focus rested on an entry for a while: load its pictures */
extern "C" void func_00006AD4(paf::PhWidget *w, paf::PhTimer *t, int id, SuListPage *page) {
    SuPageCtx *o = page->ctx;
    s32 idx = o->list->GetFocus();
    if (page->unk54 == idx) return;
    w->KillTimerCB(0xCC);
    if (o->unk51 != 0) return;
    if (func_0000BC04((SuStateObj *) o->jobMgr) != 0) return;
    if (o->unk53 != 0) return;
    page->unk54 = idx;
    if (page->unk58 != 0) {
        func_000040D0(page->unk58);
        w->SetInterval(0x78, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000061EC, page);
    }
    page->unk50->Start(o, func_0000A958(o->table, idx), idx);
    w->SetInterval(0x65, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CFC4, page->unk50);
    w->SetInterval(0xCC, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000F588, o);
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00003A40(SdPreviewLoader *);
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o) {
    if (o == NULL) { w->KillTimerCB(0x78); return; }
    if (func_0000BC04((SuStateObj *)(((SuPageCtx *)(((SuListPage *)(o))->ctx))->jobMgr)) != 0) { w->KillTimerCB(0x78); return; }
    if (((SuPageCtx *) ((SuListPage *) o)->ctx)->unk53 != 0) { w->KillTimerCB(0x78); return; }
    if (func_00003A40((SdPreviewLoader *)((SuListPage *) o)->unk58) == 0) { w->KillTimerCB(0x78); return; }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8_hdr);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000625C(s32 arg0, s32 arg1, SuPageCtx *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 5, str1);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 6, str2);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 7, str3);
    func_0000A9D4((struct SdDevSpace *) arg2->unk24);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000062B8(void *arg0, void *arg1, SuPageCtx *arg2) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 151 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 270 || FW_VERSION == 271 || FW_VERSION == 280 || FW_VERSION == 281 || FW_VERSION == 282 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352 || FW_VERSION == 360
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F6C);
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 151 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 270 || FW_VERSION == 271 || FW_VERSION == 280 || FW_VERSION == 281 || FW_VERSION == 282 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352 || FW_VERSION == 360
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F7C);
#endif
#endif

#if FW_VERSION == 102
extern "C" s32 func_00005F3C(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk10 < arg0->unk3C) {
        void *o = operator new(0xA54);
        new (o) Class_00022488();
        if (o != 0) {
            return func_0001276C((Class_000227B8Ex *) arg0, arg1, (s32) o, (s32) func_00004140);
        }
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00006254(paf::PhWidget *w) {
    w->KillTimerCB(0x64);
    w->KillTimerCB(0x6E);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021958);
#endif

#if FW_VERSION == 100
/* 4-byte align + 2-word vtable header (offset-to-top, RTTI) before Class_00022070 vtable */
extern const u32 D_00020C74[3] = { 0, 0, 0 };

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);
#endif

#if FW_VERSION < 201
extern "C" void func_00004670(void *, void *, s32);
extern const float D_00020C98;
extern "C" void func_00004670(void *, void *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_00005FCC(SuListPage *arg0, paf::PhWidget *w) {
    paf::PhWidget *t = w->parent;
    func_00004670(t, arg0->ctx, 1);
    w->KillTimerCB(0x64);
    w->KillTimerCB(0x6E);
    arg0->unk54 = -1;
    w->SetTimeout(0x6E, D_00020C98, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000060B4, arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005FCC);
#endif

#if FW_VERSION == 100
extern const float D_00020C98 = 400.0f;
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);
#endif

#if FW_VERSION == 103
extern const char D_00021958[];
#endif

#if FW_VERSION < 150
void func_00006048(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->ctx->host;
#if FW_VERSION == 103
    temp_v0 = (s32) temp_a0->GetView24()->PageRoot(D_00021958);
#else
    temp_v0 = (s32) temp_a0->GetView24()->PageRoot("page_listdata");
#endif
    if (temp_v0 != 0) {
        func_000060B4((paf::PhWidget *)temp_v0, 0, 0, arg0);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000212C8);
#endif

#if FW_VERSION < 150
extern "C" const float D_00021F98;
#endif

#if FW_VERSION < 201
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o);
extern "C" void func_0000E364(paf::PhWidget *w, paf::PhTimer *t, int id, struct Ctx_E364 *ctx);
#endif

#if FW_VERSION == 100
void func_000060B4(paf::PhWidget *w, s32 a1, s32 a2, SuListPage *ctx) {
    SuPageCtx *o = ctx->ctx;
    s32 idx = o->list->GetFocus();
    if (ctx->unk54 == idx) return;
    w->KillTimerCB(0xCC);
    if (o->unk51 != 0) return;
    if (func_0000BC04((SuStateObj *)(o->jobMgr)) != 0) return;
    ctx->unk54 = idx;
    func_000040D0(ctx->unk58);
    func_0000328C((Class_00022578 *)ctx->unk58, (s32) func_0000A958(o->table, idx), idx);
    float t = D_00021F98;
    w->SetInterval(0x78, t, func_000061EC, ctx);
    ctx->unk50->Start(o, func_0000A958(o->table, idx), idx);
    w->SetInterval(0x65, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CFC4, ctx->unk50);
    w->SetInterval(0xCC, t, func_0000E364, o);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
#define PREVIEW_INTERVAL D_00021F98
#else
#define PREVIEW_INTERVAL 16.0f
#endif
/* the focus rested on an entry for a while: load its pictures */
void func_000060B4(paf::PhWidget *w, s32 a1, s32 a2, SuListPage *page) {
    SuPageCtx *o = page->ctx;
    s32 idx = o->list->GetFocus();
    if (page->unk54 == idx) return;
    w->KillTimerCB(0xCC);
    if (o->unk51 != 0) return;
    if (func_0000BC04((SuStateObj *) o->jobMgr) != 0) return;
#if FW_VERSION >= 103
    if (o->unk53 != 0) return;
#endif
    page->unk54 = idx;
    if (page->unk58 != 0) {
        func_000040D0(page->unk58);
        func_0000328C((Class_00022578 *) page->unk58, (s32) func_0000A958(o->table, idx), idx);
        w->SetInterval(0x78, PREVIEW_INTERVAL, func_000061EC, page);
    }
    page->unk50->Start(o, func_0000A958(o->table, idx), idx);
    float t = PREVIEW_INTERVAL;
    w->SetInterval(0x65, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CFC4, page->unk50);
    w->SetInterval(0xCC, t, func_0000E364, o);
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00003A40(SdPreviewLoader *);
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o) {
    if (o == NULL) { w->KillTimerCB(0x78); return; }
    if (func_0000BC04((SuStateObj *)(((SuPageCtx *)(((SuListPage *)(o))->ctx))->jobMgr)) != 0) { w->KillTimerCB(0x78); return; }
    if (((SuPageCtx *) ((SuListPage *) o)->ctx)->unk53 != 0) { w->KillTimerCB(0x78); return; }
    if (func_00003A40((SdPreviewLoader *)((SuListPage *) o)->unk58) == 0) { w->KillTimerCB(0x78); return; }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8_hdr);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

void func_0000625C(s32 arg0, s32 arg1, SuPageCtx *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 5, str1);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 6, str2);
    func_0000FA70((Sd_FA70 *)arg2->keyTable, 7, str3);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000219BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000062B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000213B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000065CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000063BC);

#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021314);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000062B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000213B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000065CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000063BC);

#endif

#if FW_VERSION < 201
extern "C" s32 func_00003A40(SdPreviewLoader *);
#endif

#if FW_VERSION == 100
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o) {
    if (o == NULL) { w->KillTimerCB(0x78); return; }
    if (func_0000BC04((SuStateObj *)(((SuPageCtx *)(((SuListPage *)(o))->ctx))->jobMgr)) != 0) { w->KillTimerCB(0x78); return; }
    if (func_00003A40((SdPreviewLoader *)o->unk58) == 0) { w->KillTimerCB(0x78); return; }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);
#endif
