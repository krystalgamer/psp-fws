/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o);
#endif

/* the module's instance of the paf smart pointer for Mp_00005BC4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef();
template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p);

/* the module's instance of the paf smart pointer for Mp_00005B94 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef();
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p);

#if FW_VERSION == 100
extern "C" void func_0000283C(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0 = arg0->host;
    if (temp_a0->GetView24()->PageRoot(D_00021B5C) == 0) return;
    if (((arg1 == 0x80101003) | (arg1 == 0x80101001)) == 0) return;
    func_0000273C(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000283C);
#endif

#if FW_VERSION < 201
void func_000028C8(paf::PhWidget *w) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;

    if (list != NULL) {
        list->SetSelected(0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000279C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000293C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000279C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000293C);
#endif

#if FW_VERSION == 100
extern "C" char D_00021B70[], D_00021B80[], D_00021B8C[];
extern "C" void func_00004670(paf::PhWidget *w, struct Obj4670 *o, s32 x);

extern "C" void func_000023EC(paf::PhWidget *w, paf::PhEvent *ev) {
    void **host;
    if ((ev->unk8 >> 8) & 0x80) return;
    s32 item = ev->unkC;
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list->GetShowState((item << 16) | 0xC8) == 1) return;
    SuHost *host2 = D_00022EE0->host;
    paf::PhWidget *page = (paf::PhWidget *) host2->GetView24()->PageRoot(D_00021B70);
    if (__builtin_expect(page == 0, 1)) return;
    func_00004670(page, (Obj4670 *)D_00022EE0, 2);
    paf::PhXmList *xl = D_00022EE0->list;
    xl->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    func_00001E10(0);
    func_00011208((s32) D_00022EE0->host);
    switch (item) {
    case 0:
        D_00022EE0->host->vslot54(D_00021B8C, 0);
        break;
    case 1:
        D_00022EE0->host->vslot54(D_00021B8C, 1);
        break;
    case 2:
        D_00022EE0->host->vslot54(D_00021B80, 0);
        break;
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000023EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000025F0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000023EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000025F0);
#endif

#if FW_VERSION == 100
extern "C" {
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
}
struct SdHost2554 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 GetResource();
};

extern "C" void func_00002554(paf::PhWidget *w, paf::PhEvent *ev, void *node) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list == NULL) return;
    s32 item = ev->unkC;
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = ((SdHost2554 *) D_00022EE0->host)->GetResource();
    s32 child;
    const u16 *str;
    s32 len;
    PAF_Resource_DOMGetNodeChildByPos(res, (s32) node, item, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(str);
        list->vfuncB0(&sp, (item << 16) | 0xC8);
    }
    if (item != 0) return;
    Class_000227B8Ex *tbl = (Class_000227B8Ex *) D_00022EE0->pageMgr;
    SuListItem *e = func_00012CB4(tbl, D_00022EE0->list->GetFocus());
    SdSaveParam *sub = (SdSaveParam *) e->entry;
    if (sub == 0) return;
    if (sub->unk10 == 2) list->SetShowState((item << 16) | 0xC8, 1);
}
#endif

#if FW_VERSION < 201
void func_00002BD8(s32 arg0) {
    func_000139B8((SuStateObj *)D_00022EE0, arg0, D_00022EE0);
}

void func_00002C00(s32 arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {

    } else {
        func_00002D74((s32) D_00022EE0);
    }
}
#endif

#if FW_VERSION == 100
struct Sd2C38_58 { u8 pad[0x1C]; s32 gui; };
struct Sd2C38_20 { u8 pad[0x58]; Sd2C38_58 *unk58; };
struct Sd2C38 { u8 pad0[0x20]; Sd2C38_20 *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
extern "C" void sceVshCommonGui_5D36BCE6(s32 gui, float time, float delay);

extern "C" void func_00002C38(paf::PhWidget *w) {
    func_00010104(2, 1);
    func_00001E10(0);
    SuPageCtx *o = D_00022EE0;
    o->list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    o->list->InfoEnter(200.0f, 0.0f);
    paf::PhXmList *l = o->list;
    l->IconMove(l->GetFocus(), vec4(-97.0f, 83.0f, 0.0f, 1.0f), 200.0f, 0.0f, true);
    sceVshCommonGui_5D36BCE6(((Sd2C38_20 *)o->pageMgr)->unk58->gui, 200.0f, 0.0f);
    func_00004D70(w, o);
    func_00004C98(w, o);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002C38);
#endif

#if FW_VERSION == 100
extern "C" const char D_0002099C[20];
extern "C" const char D_000209B0[16];
extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj);

void func_00002D74(s32 a0) {
    SuPageCtx *o = (SuPageCtx *)((void *) a0);
    func_00010104(2, 0);
    o->host->vslot1C();
    func_000111EC((s32)o->host);
    o->host->vslot44(D_0002099C);
    o->list->ShowItems(200.0f, 0.0f);
    o->list->InfoExit(200.0f, 0.0f);
    paf::PhXmList *l = o->list;
    l->IconMove(l->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
    paf::PhWidget *w = (paf::PhWidget *) o->host->GetView24()->PageRoot(D_000209B0);
    if (__builtin_expect(w != 0, 0)) {
        w->KillTimerCB(0xD3);
        w->KillTimerCB(0xC8);
        w->SetInterval(0xD3, 16.0f, func_000040B0, o);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002D74);
#endif

#if FW_VERSION == 100
extern "C" const char D_0002099C[20] = "page_context_menu";
extern "C" const char D_000209B0[16] = "page_listdata";

extern const char D_000209C0[12];

extern "C" void func_00002EB0(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0;
    if (arg0 == NULL) return;
    temp_a0 = arg0->host;
    if (temp_a0->GetView24()->PageRoot(D_000209C0) == 0) return;
    if (arg1 == 0x80101001) { func_00002D74((s32) arg0); return; }
    if (arg1 == 0x80101003) { func_00002D74((s32) arg0); return; }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002EB0);
#endif

#if FW_VERSION == 100
extern const char D_000209C0[12] = "page_info";
#endif

#if FW_VERSION < 150
extern "C" void func_00003934(paf::PhWidget *w) {
    paf::PhInfoList *l = (w != NULL && w->vIsInherit(paf::PhInfoList::WidgetType())) ? (paf::PhInfoList *) w : NULL;
    if (l != NULL) {
        l->vfunc54(1, 0.0f);
        l->KillTimerCB(0x1000003);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003934);
#endif

#if FW_VERSION == 100
extern "C" void func_000039E4(s32 a, s32 b) {
    SuPageCtx *d = D_00022EE0;
    s32 m;
    func_000139B8((SuStateObj *)(d), a, d);
    func_00001E10(0);
    m = d->host->mode30;
    switch (m) {
    case 0:
        func_0000625C(a, b, d);
        break;
    case 1:
        func_00009CC8(a, b, d);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000039E4);
#endif

#if FW_VERSION == 100
extern "C" void func_00003A80(s32 a, paf::PhEvent *ev) {
    SuPageCtx *d;
    s32 m;
    if ((ev->unk8 >> 8) & 0x80) return;
    func_00010104(3, 0);
    d = D_00022EE0;
    m = d->host->mode30;
    switch (m) {
    case 0:
        func_000062B8(a, ev, d);
        break;
    case 1:
        func_00008804(a, ev, d);
        break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003A80);

void func_00002F7C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)((SpPage1C_201Only *)D_00022EE0)->unk1C)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003A80);

void func_00002F7C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)((SpPage1C_201Only *)D_00022EE0)->unk1C)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003A80);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002C0C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003A80);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002C0C);
#endif

#if FW_VERSION == 100
extern "C" void func_0000882C(s32, s32, void *);
extern "C" void func_000062DC(s32, s32, void *);

extern "C" void func_00003B70(s32 arg0, s32 arg1) {
    func_00010104(3, 1);
    switch (D_00022EE0->host->mode30) {
    case 1:
        func_0000882C(arg0, arg1, D_00022EE0);
        break;
    case 0:
        func_000062DC(arg0, arg1, D_00022EE0);
        break;
    }
}

extern const char D_000209CC[16];
extern "C" s32 func_000063BC(void *a, void *b, s32 c);

extern "C" s32 func_00003C08(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0;
    void *page;
    if (arg0 == NULL) return 0;
    temp_a0 =  arg0->host;
    page = temp_a0->GetView24()->PageRoot(D_000209CC);
    if (page == 0) return 0;
    switch (arg0->host->mode30) {
    case 0:
        return func_000063BC(page, arg0, arg1);
    case 1:
        return func_00009F20((s32) page, (SuStateObj *)(arg0), arg1);
    default:
        return 0;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D14);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002DB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003108);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000031F8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D14);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002DB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003108);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000031F8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D14);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002DB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003108);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000031F8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D14);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002DB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002EA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00002F98);
#endif

#if FW_VERSION == 100
extern const char D_000209CC[16] = "page_operate";

Class_00021DA8::Class_00021DA8(s32 owner) : Class_00022578(owner), tex(0), unk24(0), unk28(0) {
    Init();
}

extern "C" void sceVshCommonGui_57F57F40(void *);

Class_00021DA8::~Class_00021DA8() {
    void *p = *(void **)&pad18[4];
    if (p != 0) goto L_del;
L_cont:
    func_00005A64(&tex, 0);
    func_00005ADC(&unk24, 0);
    func_00005B38(&unk28, 0);
    return;
L_del:
    sceVshCommonGui_57F57F40(p);
    operator delete(p);
    *(void **)&pad18[4] = 0;
    goto L_cont;
}
#endif

#if FW_VERSION < 201
void func_00004048(struct Unk_func_00004048_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    func_00005A64(arg0->pad20, 0);
    func_00005ADC(&arg0->pad20[4], 0);
    func_00005B38(&arg0->pad20[8], 0);
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    func_000040D0((SuStateObj *)arg0);
}
#endif

#if FW_VERSION == 100
extern "C" {
s32 sceVshCommonGui_566AA22F(s32 gui, paf::SurfaceRCPtr<paf::Surface> *tex, s32 n);
s32 sceVshCommonGui_C4D809CB(s32 gui, paf::MiconRCPtr<Mp_00005B94> *p, s32 n);
s32 sceVshCommonGui_72C75A14(s32 gui, paf::MiconRCPtr<Mp_00005BC4> *p);
}

void func_000040D0(SuStateObj *obj) {
    if (obj->unk1C != 0) {
        goto L_reset;
    }
L_cont:
    func_00005A64((u8 *) obj + 0x20, 0);
    func_00005ADC((u8 *) obj + 0x24, 0);
    func_00005B38((u8 *) obj + 0x28, 0);
    return;
L_reset:
    {
        paf::SurfaceRCPtr<paf::Surface> t(0);
        sceVshCommonGui_566AA22F(obj->unk1C, &t, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005B94> m(0);
        sceVshCommonGui_C4D809CB(obj->unk1C, &m, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005BC4> m(0);
        sceVshCommonGui_72C75A14(obj->unk1C, &m);
    }
    goto L_cont;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000040D0);
#endif

#if FW_VERSION < 103
s32 func_00003214(SuStateObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk24 != 0) {
        var_v1 = ((SpPageFlags *)((SuListItem *)(arg0))->entry)->unk2C == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
void func_00003234(SuStateObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x60)));
    sceVshCommonGui_35D57A35(temp_v0, arg1, 0, 0);
    arg0->unk1C = temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003234);
#endif

#if FW_VERSION < 201
void func_0000328C(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    ((SuStateObj *)arg0)->unk18 = arg1;
    func_0000F298(arg0, arg2, 1);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32);
extern "C" void func_000036F8(s32, struct Obj36F8 *arg1, s32, s32);

extern "C" void func_000032B0(SuJobCtx *obj, SuPageCtx *x, void * y, s32 z) {
    void *p;
    func_0000F298((Class_00022578 *) obj, z, 1);
    if (x != 0) {
        if (y != 0) {
            if (func_0000CA78((SuStateObj *)(obj)) == 0) {
                obj->unk18 = (s32) y;
                obj->unk04 = x;
                func_0000C9A4((SuStateObj *)(obj), 2);
                p = x->jobMgr;
                obj->unk0C = Job_Start(0, (M2C_UNK *) func_00004DE4, obj, -1, -1, (M2C_UNK *) func_000036F8);
                func_0000E500(p, obj->unk0C);
                func_0000E554((struct SdMgrE554 *)x->jobMgr, obj->unk0C, 2);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000032B0);
#endif

#if FW_VERSION == 100
extern "C" void *Heap_Alloc(s32, s32, u32);
extern "C" s32 func_0000D894(void *, void *, void *, u32);

struct Buf4DE4 {
    u8 *buf;
    u32 size;
    u32 f08;
    u32 f0C;
};

struct Micon4DE4 {
    s32 *vt;
    s32 ref;
    u8 *buf;
    u8 *f0C;
    u32 size;
    Micon4DE4(s32 *v, void *src, u32 sz) : vt(v), ref(0) {
        size = sz;
        buf = 0;
        f0C = 0;
        buf = (u8 *)Heap_Alloc(0, 0, sz);
        if (buf != 0) {
            sce_paf_private_memcpy(buf, src, size);
        } else {
            f0C = 0;
            size = 0;
        }
    }
};

struct Obj4DE4 {
    u32 f00;
    void *f04;
    u8 pad08[0x10];
    const char *f18;
    u32 f1C;
    void *f20;
    void *f24;
    void *f28;
    u32 f2C;
    u32 f30;
};

extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32 job) {
    Buf4DE4 tmp;
    u32 iconSize;
    if (obj == 0) {
        return 0;
    }
    iconSize = 0;
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (obj->f18 == 0) {
        return -1;
    }
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 2, (s32 *)&iconSize) >= 0 && iconSize <= 0xF9FFF) {
        tmp.size = iconSize;
        tmp.buf = new u8[iconSize];
        if (tmp.buf == 0) {
            return -1;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 2) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        if (func_0000D894(obj->f04, &obj->f20, tmp.buf, tmp.size) == 0) {
            func_00005A64(&obj->f20, 0);
        }
        delete[] tmp.buf;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    func_00005ADC(&obj->f24, 0);
    obj->f2C = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 1, (s32 *)&obj->f2C) >= 0 && iconSize <= 0x7CFFF && obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f2C;
        tmp.buf = new u8[obj->f2C];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 1) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00020A08, tmp.buf, tmp.size);
        func_00005ADC(&obj->f24, (s32)m);
        delete[] tmp.buf;
    }
    func_00005B38(&obj->f28, 0);
    obj->f30 = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 3, (s32 *)&obj->f30) >= 0 && obj->f30 + obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f30;
        tmp.buf = new u8[obj->f30];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 3) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00021DC0, tmp.buf, tmp.size);
        func_00005B38(&obj->f28, (s32)m);
        delete[] tmp.buf;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004DE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021F54);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004DE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021F54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004DE4);
#endif

#if FW_VERSION == 100
struct Sub1C_36F8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};
struct Sub58_36F8 {
    u8 pad0[0x1C];
    s32 f1C;
};
struct Sub20_36F8 {
    u8 pad0[0x58];
    Sub58_36F8 *f58;
};
struct Sub38_36F8 {
    u8 pad0[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};
struct Ctx36F8 {
    u8 pad0[0x18];
    void *f18;
    Sub1C_36F8 *f1C;
    Sub20_36F8 *f20;
    u8 pad24[0x0C];
    SuKeyTable *f30;
    u8 pad34[4];
    Sub38_36F8 *f38;
    u8 pad3C[0x15];
    u8 f51;
};
struct Icon36F8 {
    u8 pad0[8];
    s32 f08;
};
struct Obj36F8 {
    s32 f00;
    Ctx36F8 *f04;
    u8 pad08[8];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 pad20[4];
    paf::MiconRCPtr<Mp_00005B94> f24;
    paf::MiconRCPtr<Mp_00005BC4> f28;
    u32 f2C;
    u32 f30;
};

static inline void set_icon_a_36F8(s32 gui, const paf::MiconRCPtr<Mp_00005B94> &m, s32 n) {
    sceVshCommonGui_C4D809CB(gui, (paf::MiconRCPtr<Mp_00005B94> *)&m, n);
}
static inline void set_icon_b_36F8(s32 gui, const paf::MiconRCPtr<Mp_00005BC4> &m) {
    sceVshCommonGui_72C75A14(gui, (paf::MiconRCPtr<Mp_00005BC4> *)&m);
}

extern "C" void func_000036F8(s32 arg0, struct Obj36F8 *arg1, s32 arg2, s32 arg3) {
    func_0000E554((struct SdMgrE554 *)arg1->f04->f18, arg2, 3);
    if (arg1->f04->f51 != 0) {
        arg1->f14 = -1;
        func_0000C9A4((SuStateObj *)(arg1), 0x10);
        return;
    }
    if (arg0 != 0) {
        if (arg1->f14 == -1) {
            set_icon_a_36F8(arg1->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005B94>(0), 1);
            set_icon_b_36F8(arg1->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005BC4>(0));
            func_0000F280((Class_00022578 *)arg1);
            func_0000C9A4((SuStateObj *)(arg1), 0x10);
        } else {
            func_0000C9A4((SuStateObj *)(arg1), 1);
        }
        return;
    }
    if (arg1->f14 != -1) {
        func_0000C9A4((SuStateObj *)(arg1), 1);
        return;
    }
    if (arg3 == 0) {
        func_0000C9A4((SuStateObj *)(arg1), 8);
    } else {
        func_0000C9A4((SuStateObj *)(arg1), 0x10);
    }
    Sub38_36F8 *s38 = arg1->f04->f38;
    s32 idx = s38->f330 != 0 ? s38->f33C : -1;
    if (arg1->f10 == idx) {
        paf::View *v = arg1->f04->f1C->v24();
        paf::PhWidget *root = (paf::PhWidget *)v->PageRoot((const char *)func_0000FB1C(arg1->f04->f30, 0));
        if (__builtin_expect(root != NULL, 0)) {
            root->KillTimerCB(0xD3);
            root->KillTimerCB(0xC8);
            root->SetInterval(0xD3, 16.0f, func_000040B0, arg1->f04);
        }
        if (arg1->f30 != 0) {
            if (arg1->f2C + arg1->f30 <= 0x7CFFFU) {
                paf::MiconRCPtr<Mp_00005B94> *p24 = &arg1->f24;
                if (p24->ptr != NULL && ((Icon36F8 *)p24->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(arg1->f1C, p24, 0);
                }
                if (arg1->f28.ptr != NULL) {
                    if (arg1->f24.ptr == NULL) {
                        paf::MiconRCPtr<Mp_00005B94> m(0);
                        sceVshCommonGui_C4D809CB(arg1->f1C, &m, 0);
                    }
                    paf::MiconRCPtr<Mp_00005BC4> *p28 = &arg1->f28;
                    if (((Icon36F8 *)p28->ptr)->f08 != 0) {
                        sceVshCommonGui_72C75A14(arg1->f1C, p28);
                    }
                }
                return;
            }
        } else if (arg1->f2C - 1 > 0x7CFFEU) {
            {
                paf::MiconRCPtr<Mp_00005B94> m(0);
                sceVshCommonGui_C4D809CB(arg1->f1C, &m, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(arg1->f1C, &m);
            }
            return;
        }
        paf::MiconRCPtr<Mp_00005B94> *p24 = &arg1->f24;
        if (p24->ptr != NULL && ((Icon36F8 *)p24->ptr)->f08 != 0) {
            sceVshCommonGui_C4D809CB(arg1->f1C, p24, 1);
        }
        {
            paf::MiconRCPtr<Mp_00005BC4> m(0);
            sceVshCommonGui_72C75A14(arg1->f1C, &m);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000036F8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DD0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000036F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A08);
#endif

#if FW_VERSION == 100
extern const u32 D_000209E0[2] = { 0, 0 };

extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32);
extern "C" void func_000036F8(s32, struct Obj36F8 *arg1, s32, s32);

extern "C" s32 func_00003A40(SdPreviewLoader *loader) {
    void *p;
    s32 t = loader->nextIndex;
    if (t == -1) {
        if (loader->state != 1) return 0;
    }
    if (t != -1) {
        loader->curIndex = t;
        loader->nextIndex = -1;
    }
    loader->unk18 = (s32) func_0000A958(loader->owner->table, loader->curIndex);
    func_0000C9A4((SuStateObj *)(loader), 2);
    p = loader->owner->jobMgr;
    loader->jobId = Job_Start(0, (M2C_UNK *) func_00004DE4, loader, -1, -1, (M2C_UNK *) func_000036F8);
    func_0000E500(p, loader->jobId);
    func_0000E554((struct SdMgrE554 *)loader->owner->jobMgr, loader->jobId, 3);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003A40);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003C14);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CC0);
#endif

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION == 100
extern "C" M2C_UNK func_00005A64(void *a0, paf::Surface *p) {
    paf::SurfaceRCPtr<paf::Surface> *self = (paf::SurfaceRCPtr<paf::Surface> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0 && --self->ptr->refCount <= 0) {
            delete self->ptr;
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005A64);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK func_00005ADC(void *a0, Mp_00005B94 *p) {
    paf::MiconRCPtr<Mp_00005B94> *self = (paf::MiconRCPtr<Mp_00005B94> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

extern "C" M2C_UNK func_00005B38(void *a0, Mp_00005BC4 *p) {
    paf::MiconRCPtr<Mp_00005BC4> *self = (paf::MiconRCPtr<Mp_00005BC4> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CE8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D40);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DF8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CE8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D40);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DF8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CE8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D40);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DF8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003CE8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003D40);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003DF8);
#endif

#if FW_VERSION == 100
Class_00020A08::~Class_00020A08() {
    s32 temp_v1;

    temp_v1 = this->unk8;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(this->unkC, 0, temp_v1);
    }
}

Class_00021DC0::~Class_00021DC0() {
    s32 temp_v1;

    temp_v1 = this->unk8;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(this->unkC, 0, temp_v1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00003E58(s32 **arg0) {
    *arg0 = &D_00021DD0;
}

void func_00003E68(M2C_UNK **arg0) {
    *arg0 = &D_00021DD0;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003EC0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003EC0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003EC0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003EC0);
#endif

#if FW_VERSION == 100
Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0(arg1) {
}
#endif

#if FW_VERSION < 201
Class_00021E38::~Class_00021E38() {
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DD0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DD0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004140);
#endif

#if FW_VERSION == 100
struct SdHost3F78 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct SdItem3F78 { u8 pad0[0x10]; s32 id; u8 pad14[8]; void *sub; u8 pad20[4]; paf::SurfaceRCPtr<paf::Surface> tex; };
extern "C" void func_0000EAD0(paf::View *view, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> &tex);

extern "C" s32 func_00003F78(SuPageCtx *obj, SdItem3F78 *item) {
    if (obj->unk51 != 0) return 0;
    paf::PhWidget *list = (paf::PhWidget *) obj->list;
    paf::View *view = obj->host->GetView24();
    SdSaveParam *sub = (SdSaveParam *)(item->sub);
    if (sub->unk10 == 2) {
        func_0000E6A0((paf::View *)((s32) view), list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    } else if (obj->unk50 != 0 && sub->unkA30 != 0 && obj->unk50 < sub->unkA30) {
        func_0000E8B8((paf::View *)((s32) view), list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    } else {
        func_0000EAD0(view, list, item->id, item->tex);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00003F78);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o);

extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (obj == 0) return;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    l = (Class_000227B8Ex *) obj->pageMgr;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(p)) != 0) {
        w->KillTimerCB(0xD3);
        func_00004158(w, (Obj4158 *)obj);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000040B0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DD0);

extern "C" s32 func_00010C74(void *, void *, s32);
extern "C" s32 func_0000EDCC(void *, void *, s32);
extern "C" void func_000040D0(SuStateObj *);
extern "C" void func_0000459C(paf::PhWidget *, paf::PhTimer *, s32, SuPageCtx *);

struct SurfRC4158 {
    paf::Surface *ptr;
    bool ok() const { return ptr != 0; }
    SurfRC4158() {}
    SurfRC4158(paf::Surface *p) {
        new (this) paf::SurfaceRCPtr<paf::Surface>(p);
    }
    SurfRC4158(const SurfRC4158 &o) {
        new (this) paf::SurfaceRCPtr<paf::Surface>(*(const paf::SurfaceRCPtr<paf::Surface> *)&o);
    }
    ~SurfRC4158() {
        if (ptr != 0) {
            if (--((s32 *)ptr)[1] <= 0) {
                ((void (*)(void *))(*(void ***)ptr)[1])(ptr);
            }
        }
    }
};

struct VWStr4158 {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr4158(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct Host4158 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};

struct XmListVt4158 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4();
    virtual s32 SetTexV(const SurfRC4158 &, s32);
    virtual void vAC();
    virtual s32 SetTextV(const VWStr &, s32);
};

struct Sub58_4158 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    void *gui1C;
    SurfRC4158 surf20;
};

struct Sub20_4158 {
    u8 pad0[0x58];
    Sub58_4158 *f58;
};

struct Sub2C_4158 {
    u32 f00;
    struct {
        u8 pad0[0x30];
        s32 id30;
    } *f04;
};

struct Info4158 {
    u8 pad0[0x14];
    u16 str14[0x80];
    s32 len114;
    u16 str118[0x400];
    s32 len918;
    u16 str91C[0x80];
    s32 lenA1C;
};

struct Item4158 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    Info4158 *f1C;
};

struct Obj4158 {
    u8 pad0[0x1C];
    Host4158 *host1C;
    Sub20_4158 *f20;
    u8 pad24[8];
    Sub2C_4158 *f2C;
    s32 id30;
    u8 pad34[4];
    paf::PhXmList *list38;
    u8 pad3C[0x15];
    u8 f51;
};

extern char D_00020A40[];
extern const float D_00020AC4;
extern const float D_00020AC8;
extern const float D_00020ACC;

extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o) {
    if (o == 0) {
        return 0;
    }
    if (o->f51 != 0) {
        return 0;
    }
    Sub58_4158 *s58 = o->f20->f58;
    Sub2C_4158 *s2C = o->f2C;
    if (s58 == 0) {
        return 0;
    }
    if (func_0000CA3C((SuStateObj *)(s58)) == 0) {
        return 0;
    }
    Class_000227B8Ex *tbl = (Class_000227B8Ex *)o->f20;
    Item4158 *item = (Item4158 *)func_00012CB4(tbl, o->list38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Sub58_4158 *p58 = o->f20->f58;
    if (p58 == 0) {
        return 0;
    }
    s32 f58_idx = p58->idx10;
    if (f58_idx != o->list38->GetFocus()) {
        s32 d1 = o->f20->f58->idx10;
        s32 d2 = o->list38->GetFocus();
        sce_paf_private_printf("different focus item = %d, %d\n", d1, d2);
        w->KillTimerCB(0xC8);
        return 0;
    }
    Info4158 *info = item->f1C;
    if (info == 0) {
        return 0;
    }
    if (func_00010C74(o, info, item->idx10) != 0 || func_0000EDCC(o, info, item->idx10) != 0) {
        if (__builtin_expect(o->f20->f58 != 0, 1)) {
            func_000040D0((SuStateObj *)o->f20->f58);
        }
        o->list38->SetLabelAlpha(D_00020AC8, D_00020AC4, 0.0f);
        XmListVt4158 *lw = (XmListVt4158 *)o->list38;
        lw->SetTexV(SurfRC4158(0), (item->idx10 << 16) | 0xA);
        return 1;
    }
    {
        void *gui = o->f20->f58->gui1C;
        SurfRC4158 tmp(s58->surf20);
        sceVshCommonGui_566AA22F((s32)gui, (paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
    }
    XmListVt4158 *tw = (XmListVt4158 *)w->FindChild((const char *)func_0000FB1C(s2C->f04->id30, 2), 0);
    if (info->lenA1C > 0) {
        tw->SetTextV(VWStr4158(info->str91C), 0);
    }
    tw = (XmListVt4158 *)w->FindChild((const char *)func_0000FB1C(o->id30, 3), 0);
    if (tw != 0 && info->len918 > 0) {
        tw->SetTextV(VWStr4158(info->str118), 0);
    }
    {
        SurfRC4158 tex;
        new (&tex) paf::SurfaceRCPtr<paf::Surface>(o->host1C->GetView()->GetTexture(D_00020A40));
        if (tex.ok()) {
            ((XmListVt4158 *)o->list38)->SetTexV(tex, (item->idx10 << 16) | 0xA);
        }
    }
    if (info->len114 > 0) {
        XmListVt4158 *lw = (XmListVt4158 *)o->list38;
        lw->SetTextV(VWStr4158(info->str14), (item->idx10 << 16) | 4);
    }
    s32 idx58 = s58->idx10;
    if (idx58 == o->list38->GetFocus()) {
        w->SetInterval(0xC8, D_00020ACC, func_0000459C, o);
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004158);
#endif

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
extern "C" void func_00004670(paf::PhWidget *w, struct Obj4670 *o, s32 x);

extern "C" void func_0000459C(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj) {
    paf::PhWidget *c;
    void *l;
    s32 idx;
    const char *key;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    l = obj->pageMgr->unk58;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    if (func_0000CA04((SuStateObj *)(l), idx) == 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    key = (const char *) func_0000FB1C(obj->keyTable, 3);
    c = w->FindChild(key, 0);
    if (c != 0 && ((c->unk10 >> 12) & 1)) return;
    if (sce_paf_private_strncmp((const char *) func_0001351C((s32) obj->host), D_00020A4C, 0xE) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    func_00004670(w, (Obj4670 *)obj, 0);
    w->KillTimerCB(0xC8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000459C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A98);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021DF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020AC8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020ACC);

static inline bool rc_ok_4670(const paf::SurfaceRCPtr<paf::Surface> &t) { return t.ptr != NULL; }
extern char D_00020A40[];
extern "C" void sceVshCommonGui_9C50A821(void *, float, float);
extern "C" void sceVshCommonGui_4016357A(void *, float, float);
extern "C" void sceVshCommonGui_1BCCB74A(void *, float, float);

struct Host4670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
struct Elem1C_4670 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0xA30 - 0x14];
    u8 bA30;
};
struct Elem4670 {
    u8 pad0[0x1C];
    Elem1C_4670 *p1C;
};
struct Sub58_4670 {
    u8 pad0[8];
    s32 f08;
    u8 padC[4];
    s32 f10;
    u8 pad14[8];
    void *p1C;
};
struct Sub20_4670 {
    u8 pad0[0x58];
    Sub58_4670 *p58;
};
struct Obj4670 {
    u8 pad0[0x1C];
    Host4670 *host;
    Sub20_4670 *p20;
    u8 pad24[0x14];
    paf::PhXmList *xl;
    u8 pad3C[0x14];
    u8 b50;
};
struct PhXmListV4670 : public paf::PhXmList {
    void SetTexA8(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32)) (*(void ***) this)[0xA8 / 4])(this, t, a);
    }
};
struct KF200_4670 { float v; };
struct KF1_4670 { float v; };
extern const KF200_4670 kF200_4670 = { 200.0f };
extern const KF1_4670 kF1_4670 = { 1.0f };

extern "C" void func_00004670(paf::PhWidget *w, Obj4670 *o, s32 mode) {
    if (o == NULL) {
        return;
    }
    Class_000227B8Ex *p20 = (Class_000227B8Ex *) o->p20;
    Elem4670 *e = (Elem4670 *) func_00012CB4(p20, o->xl->GetFocus());
    if (e != NULL) {
        Sub58_4670 *p58 = o->p20->p58;
        if (p58 == NULL) {
            return;
        }
        paf::PhXmList *xl = o->xl;
        s32 f10 = p58->f10;
        if (f10 != xl->GetFocus()) {
            if (o->p20->p58->f08 != 8) {
                if (mode == 0) {
                    return;
                }
            }
        }
        Elem1C_4670 *p1c = e->p1C;
        if (p1c != NULL) {
            if (p1c->f10 != 1 || (o->b50 != 0 && p1c->bA30 != 0 && o->b50 < p1c->bA30)) {
                if (mode == 0) {
                    xl->SetLabelAlpha(kF1_4670.v, kF200_4670.v, 0.0f);
                    ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
                    void *c = o->p20->p58->p1C;
                    if (c != NULL) {
                        sceVshCommonGui_4016357A(c, kF200_4670.v, 0.0f);
                    }
                    return;
                }
            }
        }
    }
    void *c = o->p20->p58->p1C;
    if (c != NULL) {
        if (mode == 0) {
            sceVshCommonGui_1BCCB74A(c, kF200_4670.v, 0.0f);
        } else if (mode == 1) {
            sceVshCommonGui_4016357A(c, kF200_4670.v, 0.0f);
        } else {
            sceVshCommonGui_9C50A821(c, kF200_4670.v, 0.0f);
        }
    }
    if (mode == 0) {
        o->xl->SetLabelAlpha(kF1_4670.v, kF200_4670.v, 0.0f);
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_00020A40);
        if (rc_ok_4670(tex)) {
            ((PhXmListV4670 *) o->xl)->SetTexA8(tex, 10);
        }
        return;
    } else {
        func_000049E4(w, (Ctx49E4 *)o, 0);
        o->xl->SetLabelAlpha(0.0f, kF200_4670.v, 0.0f);
        ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004670);

void func_00005170(SuPageCtx *arg0) {
    sceVshCommonGui_FA1DE461(arg0->pageMgr->unk58->unk1C, &func_000051A0, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000051A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005204);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000054B8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005500);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000559C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000055E4);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005684);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005B08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021FE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00022004);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A98);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004670);

void func_00005170(SuPageCtx *arg0) {
    sceVshCommonGui_FA1DE461(arg0->pageMgr->unk58->unk1C, &func_000051A0, arg0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000051A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005204);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000054B8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005500);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000559C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000055E4);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005684);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005B08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021FE4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00022004);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A98);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004670);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004BD8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004C6C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004F20);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004F68);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005040);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000050E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_0000583C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021084);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021744_v103);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A98);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004670);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004BD8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004C08);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004C6C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004F20);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004F68);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00004FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005040);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_000050E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00021084);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_002300", func_00005558);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020A98);
#endif

#if FW_VERSION == 100
void func_00004950(SuPageCtx *arg0) {
    sceVshCommonGui_FA1DE461(arg0->pageMgr->unk58->unk1C, (M2C_UNK *) &func_00004980, arg0);
}

void func_00004980(SuPageCtx *arg0) {
    SuHost *o = arg0->host;
    s32 page = (s32) o->GetView24()->PageRoot(D_00020A4C);

    if (page != 0) {
        func_000049E4((paf::PhWidget *) page, (Ctx49E4 *)arg0, 1);
    }
}

extern u16 D_00020A5C[];

struct VWStr49E4 {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr49E4(const u16 *src) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct PhTextV49E4 : public paf::PhText {
    void SetTextV(const VWStr &s, s32 a) {
        ((void (*)(void *, const VWStr &, s32)) (*(void ***) this)[0xB0 / 4])(this, s, a);
    }
};

struct Ctx49E4_1C {
    u8 pad0[0x28];
    s32 state28;
};
struct Ctx49E4_58 {
    u8 pad0[0x1C];
    Ctx49E4_1C *p1C;
};
struct Ctx49E4_20 {
    u8 pad0[0x58];
    Ctx49E4_58 *p58;
};
struct Ctx49E4 {
    u8 pad0[0x20];
    Ctx49E4_20 *p20;
    u8 pad24[0xC];
    SuKeyTable *id30;
};

void func_000049E4(paf::PhWidget *page, Ctx49E4 *ctx, s32 show_) {
    u8 show = (u8) show_;
    if (ctx == NULL) {
        return;
    }
    Ctx49E4_1C *p1c = ctx->p20->p58->p1C;
    if (p1c == NULL) {
        return;
    }
    if (p1c->state28 != 0) {
        if (p1c->state28 != 1) {
            if (show == 1) {
                return;
            }
        }
    }
    vec4 color;
    if (show != 0) {
        color.x = 1.0f; color.y = 1.0f; color.z = 1.0f; color.w = 1.0f;
    } else {
        color.x = 0.0f; color.y = 0.0f; color.z = 0.0f; color.w = 0.0f;
    }
    float delay = (show != 0) ? 300.0f : 0.0f;

    paf::PhWidget *w = (paf::PhWidget *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 2), 0);
    if (w != NULL) {
        w->SetAnim(0x1000003, 200.0f, delay, 0, color);
    }

    const char *name3 = (const char *) func_0000FB1C(ctx->id30, 3);
    if (name3 != NULL) {
        w = (paf::PhWidget *) page->FindChild(name3, 0);
        if (w != NULL) {
            if (show != 0) {
                float vis = ((paf::PhText *) w)->GetVisibleLines();
                float cnt = (float) (u32) ((paf::PhText *) w)->GetLineCount();
                if (vis < cnt) {
                    PhTextV49E4 *w4 = (PhTextV49E4 *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 4), 0);
                    if (w4 != NULL) {
                        VWStr49E4 s(D_00020A5C);
                        w4->SetTextV(s, 0);
                    }
                } else {
                    PhTextV49E4 *w4 = (PhTextV49E4 *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 4), 0);
                    if (w4 != NULL) {
                        VWStr49E4 s((const u16 *) 0);
                        w4->SetTextV(s, 0);
                    }
                }
            }
            w->SetAnim(0x1000003, 200.0f, delay, 0, color);
        }
    }

    const char *name4 = (const char *) func_0000FB1C(ctx->id30, 4);
    if (name4 != NULL) {
        w = (paf::PhWidget *) page->FindChild(name4, 0);
        if (w != NULL) {
            w->SetAnim(0x1000003, 200.0f, delay, 0, color);
        }
    }
}

void func_00004C98(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
    w->SetInterval(0xD4, 16.0f, func_00004CE0, arg);
}

extern const float D_00020AE8;
extern "C" void sceVshCommonGui_1BCCB74A(void *gui, float time, float delay);

extern "C" void func_00004CE0(paf::PhWidget * w, paf::PhTimer * t, int id, SuPageCtx *o) {
    if (o == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    if (__builtin_expect(func_0000CA3C(o->pageMgr->unk58) == 0, 1)) return;
    if (func_00003214(o->pageMgr->unk58) == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    void *g = ((SpVolatile20 *)o)->unk20;
    void *h = ((SuPageCtx *)(g))->unk58;
    g = ((SuListItem *)(h))->entry;
    sceVshCommonGui_1BCCB74A(g, D_00020AE8, 0.0f);
    w->KillTimerCB(0xD4);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_002300", D_00020AE8);

void func_00004D70(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
    w->SetInterval(0xD2, 16.0f, func_00004DB8, arg);
}

extern "C" void func_00004E58(paf::PhWidget *w, struct Obj4E58 *o);

extern "C" void func_00004DB8(paf::PhWidget * w, paf::PhTimer * t, s32 b, SuPageCtx *o) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    l = (Class_000227B8Ex *) o->pageMgr;
    idx = -1;
    if (o->list->itemCount != 0) {
        idx = o->list->curIndex;
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(p)) == 0) return;
    w->KillTimerCB(0xD2);
    func_00004E58(w, (Obj4E58 *)o);
}

struct VWStr4E58_Big {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr4E58_Big() {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
    }
    operator const VWStr &() const { return s; }
    operator VWStr &() { return s; }
};

struct VWStr4E58 {
    Str_000020C4 s;
    VWStr4E58(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct Host4E58 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 GetResource();
};

struct List4E58 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 SetTextV(const VWStr &, s32);
};

struct Info4E58 {
    u8 pad0[0x10];
    s32 type10;
    u16 str14[0x80];
    s32 len114;
    u16 str118[0x400];
    s32 len918;
    u16 str91C[0x80];
    s32 lenA1C;
    u8 padA20[0x10];
    u8 fA30;
};

struct Item4E58 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[8];
    Info4E58 *f1C;
};

struct Obj4E58 {
    u8 pad0[0x1C];
    Host4E58 *host1C;
    Class_000227B8Ex *f20;
    u8 pad24[4];
    void *f28;
    u8 pad2C[0xC];
    paf::PhXmList *list38;
    u8 pad3C[0x14];
    u8 f50;
    u8 f51;
};

extern char D_00020A64[];
extern char D_00020A70[];
extern char D_00020A84[];
extern char D_00020A98[];
extern "C" Item4E58 *func_00012D18(void *);
extern "C" void func_00006080(const u16 *, VWStr *, u8);
extern "C" void func_000052DC(paf::PhWidget *, paf::PhTimer *, s32, void *);
extern "C" void func_00005464(paf::PhWidget *, paf::PhTimer *, s32, void *);

extern "C" void func_00004E58(paf::PhWidget *w, Obj4E58 *o) {
    if (o == 0 || o->f51 != 0) {
        return;
    }
    Info4E58 *info = func_00012D18(o->f20)->f1C;
    s32 res = o->host1C->GetResource();
    VWStr4E58_Big str;
    List4E58 *list = (List4E58 *)w->FindChild(D_00020A64, 0);
    if (list == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (info->type10 == 2) {
        list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0xC9);
    } else {
        u8 lvl = info->fA30;
        if (o->f50 != 0 && o->f50 < lvl) {
            if (info->fA30 != 0) {
                list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0xC9);
                func_00006080((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A84, -1), &str.s, info->fA30);
                if (str.s.len != 0) {
                    list->SetTextV(str, 0x100C9);
                }
                goto after_text;
            }
            list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0x100C9);
        }
        if (info->len114 > 0) {
            list->SetTextV(VWStr4E58(info->str14), 0xC9);
        }
        func_00006080((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A84, -1), &str.s, info->fA30);
        if (str.s.len != 0) {
            list->SetTextV(str, 0x100C9);
        }
        if (info->lenA1C > 0) {
            list->SetTextV(VWStr4E58(info->str91C), 0x200C9);
        }
        if (info->len918 > 0) {
            list->SetTextV(VWStr4E58(info->str118), 0x300C9);
        }
    }
after_text:
    if (info->type10 != 2) {
        Class_000227B8Ex *tbl = o->f20;
        Item4E58 *e = (Item4E58 *)func_00012CB4(tbl, o->list38->GetFocus());
        const paf::DateTime *entry = 0;
        if (e != 0) {
            entry = (const paf::DateTime *)func_00009FB4(o->f28, e->f10);
        }
        if (entry != 0) {
            func_00010268(entry, scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A98, -1), &str.s);
            list->SetTextV(str, 0x400C9);
        } else {
            list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0x400C9);
        }
    }
    w->SetInterval(0xCB, 16.0f, func_000052DC, o);
    w->SetInterval(0xD2, 16.0f, func_00005464, o);
}
#endif
