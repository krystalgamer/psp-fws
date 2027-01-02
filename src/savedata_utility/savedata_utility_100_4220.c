/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fshort-wchar */
/* cst[100,102,103,150,152]: unmerged */
/* cst4[150,152]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
extern "C" void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);

struct Sub1C_4E20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual paf::View *v24();
};

struct List38_4E20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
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
    virtual s32 vB0(void *, s32);
    u8 pad4[0x32C];
    s32 m330;
    u8 pad334[8];
    s32 m33C;
};

struct Info4E20 {
    u8 pad0[0x10];
    s32 type10;
#if FW_VERSION == 102
    paf::DateTime date14;
#endif
    u8 pad14[0x908];
    u16 str91C[0x80];
    s32 lenA1C;
    u8 padA20[0x10];
    u8 bA30;
};

struct Entry4E20 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    Info4E20 *info1C;
};

struct Sub50_4E20 {
    u8 pad0[0x18];
    u32 size18;
};

struct Mgr20_4E20 {
    u8 pad0[0x50];
    Sub50_4E20 *m50;
    u8 pad54[8];
    Entry4E20 *m5C;
    u8 pad60[0xC];
    Sub50_4E20 *m6C;
};

struct Obj4E20 {
    u8 pad0[0x1C];
    Sub1C_4E20 *m1C;
    Mgr20_4E20 *m20;
    u8 pad24[4];
    void *m28;
    u8 pad2C[4];
    SuKeyTable *m30;
    u8 pad34[4];
    List38_4E20 *list38;
    u8 pad3C[0x14];
    u8 b50;
    u8 b51;
};

struct WStr4E20 {
    Str_000015CC s;
    s32 pad[4];
    WStr4E20() { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStr4E20(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
};

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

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
#if FW_VERSION == 102
    paf::DateTime date14;
#endif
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
s32 func_00014E34(void *, void *, s32);
s32 func_0000DDA0(void *, void *, s32);
}

/* the page's item list (o->0x38) */
static inline paf::PhXmList *List4974(SuPageCtx *o) { return o->list; }

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->enabled = 1;
}

Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_0000F564(paf::View *view, paf::PhWidget *widget, s32 idx);
extern "C" void func_0000F718(paf::View *view, paf::PhWidget *widget, s32 idx, void *p, vec4 size);

extern "C" s32 func_00004318(SuPageCtx *ctx, SdPreviewLoader *loader) {
    if (ctx == 0) return 0;
    if (ctx->unk51 != 0) return 0;
    paf::PhXmList *list = ctx->list;
    if (list == 0) return 0;
    paf::View *view = ctx->host->GetView24();
    if (view == 0) return 0;
    SdSaveParam *param = (SdSaveParam *) loader->item;
    if (param == 0) return 0;
    SdPreviewLoader *icon = loader;
    if (loader == 0) return 0;
    s32 type = param->unk10;
    if (type == 2) {
        func_0000D674(view, list, loader->curIndex);
        return 1;
    }
    if (ctx->unk50 != 0 && param->unkA30 != 0 && ctx->unk50 < param->unkA30) {
        func_0000F564(view, list, loader->curIndex);
        return 1;
    }
    if (type == 3) {
        SdPreviewLoader *def = (SdPreviewLoader *) ctx->pageMgr->unk58;
        if (def != 0) icon = def;
        vec4 size(144.0f, 80.0f, 0.0f, 1.0f);
        func_0000F718(view, list, loader->curIndex, (paf::SurfaceRCPtr<paf::Surface> *) &icon->unk24, size);
        return 1;
    }
    vec4 size(144.0f, 80.0f, 0.0f, 1.0f);
    func_0000F718(view, list, loader->curIndex, (paf::SurfaceRCPtr<paf::Surface> *) &loader->unk24, size);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* (re)load the icon of an entry into its list item */
extern "C" s32 func_00004318(SuPageCtx *ctx, SdPreviewLoader *loader) {
    if (ctx == 0) return 0;
    if (ctx->unk51 != 0) return 0;
    paf::PhXmList *list = ctx->list;
    if (list == 0) return 0;
    paf::View *view = ctx->host->GetView24();
    if (view == 0) return 0;
    SdSaveParam *param = (SdSaveParam *) loader->item;
    if (param == 0) return 0;
    SdPreviewLoader *icon = loader;
    if (loader == 0) return 0;
    s32 type = param->unk10;
    if (type == 2) {
        func_0000D674(view, list, loader->curIndex);
        return 1;
    }
    if (ctx->unk50 != 0 && param->unkA30 != 0 && ctx->unk50 < param->unkA30) {
        func_0000D88C(view, list, loader->curIndex);
        return 1;
    }
    if (type == 3) {
        SdPreviewLoader *def = (SdPreviewLoader *) ctx->pageMgr->unk58;
        if (def != 0) icon = def;
        func_0000DAA4(view, list, loader->curIndex, (paf::SurfaceRCPtr<paf::Surface> *) &icon->unk24);
        return 1;
    }
    func_0000DAA4(view, list, loader->curIndex, (paf::SurfaceRCPtr<paf::Surface> *) &loader->unk24);
    return 1;
}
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
        SdPreviewLoader *p = obj2;
        if (kind == 2) {
            func_0000D674(view, w, obj2->curIndex);
        } else {
            u8 x;
            u8 lim = this->unk50;
            if (lim != 0 && (x = item->unkA30) != 0 && x > lim) {
                func_0000D88C(view, w, obj2->curIndex);
            } else {
                if (kind == 3) {
                    SdPreviewLoader *r = (SdPreviewLoader *) this->pageMgr->unk58;
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DAA4(view, w, obj2->curIndex, &p->unk24);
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
extern "C" void func_00005168(paf::PhWidget *w, SuPageCtx *obj, bool show);
/* show the texts of the focused entry; the detail lines come later, with the timer */
extern "C" s32 func_00004C88(paf::PhWidget *w, SuPageCtx *o) {
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;
    Class_00025348 *l = (Class_00025348 *) o->pageMgr;
    s32 idx = -1;
    if (o->list->itemCount != 0) {
        idx = o->list->curIndex;
    }
    SdItem4528 *item = (SdItem4528 *) func_00016C7C(l, idx);
    if (item == 0) return 0;
    SdInfo4528 *info = (SdInfo4528 *)item->info;
    if (info == 0) return 0;
    if (info->type == 3) {
        SdItem4528 *def = ((SdMgr4528 *)o->pageMgr)->defItem;
        if (def != 0) {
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
            func_00005168(w, o, true);
        }
        return 1;
    }
    if (func_00014E34(o, info, item->id) != 0 || func_0000DDA0(o, info, item->id) != 0) {
        w->KillTimerCB(0xC8);
        if (o->unk2C->unk10 == 0) return 1;
        {
            paf::PhXmList *list = o->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA);
        }
        {
            paf::PhXmList *list = o->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xB);
        }
        float time = 200.0f;
        o->list->SetLabelAlpha(1.0f, time, 0.0f);
        return 1;
    }
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr4528 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    const char *name = (const char *)func_00013CDC(o->keyTable, 2);
    if (name != 0) {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild(name, 0);
        if (c != 0 && info->subTitleLen > 0) {
            WStr4528 s(info->subTitle);
            c->vfuncB0(&s, 0);
        }
    }
    name = (const char *)func_00013CDC(o->keyTable, 3);
    if (name != 0) {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild(name, 0);
        if (c != 0 && info->detailLen > 0) {
            WStr4528 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC8);
    w->SetInterval(0xC8, 16.67f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004898, o);
    return 1;
}

void func_00004898(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    const char *r;
    SuWidget *c;
    if (o->unk51 != 0 || func_0000ABD8(o->jobMgr) != 0) {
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

extern "C" void func_00005168(paf::PhWidget *w, SuPageCtx *obj, bool show) {
    vec4 col;
    paf::PhWidget *c;
    if (obj == 0) return;
    Class_00025348 *l = (Class_00025348 *)obj->pageMgr;
    SuListItem *item = (SuListItem *)(func_00016C7C(l, obj->list->GetFocus()));
    if (item == 0) return;
    if (obj->unk2C->unk10 == 0) return;
    s32 id = item->id;
    if ((id != obj->list->GetFocus() || item->unk14 != -1) && show == 1) return;
    if (show == 1) {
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
    SdSaveParam *sub = (SdSaveParam *)(item->entry);
    if (sub == 0) return;
    if (((SdSaveEntry *)sub)->state != 1 ||
        (obj->unk50 != 0 && sub->unkA30 != 0 && obj->unk50 < sub->unkA30)) {
        if (show == 1) {
            { paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA); }
            { paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xB); }
            List4974(obj)->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            return;
        }
    }
    const char *name = (const char *) func_00013CDC(obj->keyTable, 2);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (const char *) func_00013CDC(obj->keyTable, 3);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) {
            c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
            if (show) {
                float vis = ((paf::PhText *) c)->GetVisibleLines();
                if (vis < (float) (u32) ((paf::PhText *) c)->GetLineCount()) {
                    paf::PhWidget *more = (paf::PhWidget *) w->FindChild((const char *) func_00013CDC(obj->keyTable, 4), 0);
                    if (more != 0) {
                        WStr4E20 s((const u16 *) L"...");
                        more->vfuncB0(&s, 0);
                    }
                } else {
                    paf::PhWidget *more = (paf::PhWidget *) w->FindChild((const char *) func_00013CDC(obj->keyTable, 4), 0);
                    if (more != 0) {
                        WStr4E20 s((const u16 *) 0);
                        more->vfuncB0(&s, 0);
                    }
                }
            }
        }
    }
    name = (const char *) func_00013CDC(obj->keyTable, 4);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    if (show) {
        obj->list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
        {
            paf::PhXmList *list = obj->list;
            paf::View *v = obj->host->GetView24();
            list->SetTexture(v->GetTexture("tex_line"), (item->id << 16) | 0xA);
        }
        {
            paf::PhXmList *list = obj->list;
            paf::View *v = obj->host->GetView24();
            list->SetTexture(v->GetTexture("tex_line_s"), (item->id << 16) | 0xB);
        }
    } else {
        obj->list->SetLabelAlpha(0.0f, 200.0f, 0.0f);
        { paf::PhXmList *list = obj->list;
        list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA); }
        { paf::PhXmList *list = obj->list;
        list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xB); }

    }
}

void func_00005738(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000576C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    arg0->paf::PhHandler::KillTimerCB(0xCA);
}
#endif

#if FW_VERSION == 152
extern const char D_00024DB4[];
extern const char D_00024DC4[];
extern "C" void func_000057A0(paf::PhWidget *w, Obj4E20 *o) {
    if (o == 0) {
        return;
    }
    if (o->b51 != 0) {
        return;
    }
    Mgr20_4E20 *mgr = o->m20;
    s32 idx = -1;
    if (o->list38->m330 != 0) {
        idx = o->list38->m33C;
    }
    Entry4E20 *ent = (Entry4E20 *)func_00016C7C((Class_00025348 *)mgr, idx);
    Info4E20 *info = ent->info1C;
    if (info == 0) {
        return;
    }
    if (info->type10 == 3 && func_000008C0(o) != 3) {
        info = o->m20->m5C->info1C;
    }
    List38_4E20 *c;
    if (info->type10 == 2 || (o->b50 != 0 && info->bA30 != 0 && o->b50 < info->bA30)) {
        WStr4E20 s((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
            if (c != 0) {
                c->vB0(&s, 0);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    } else {
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
        if (c != 0 && info->lenA1C > 0) {
            WStr4E20 s(info->str91C);
            c->vB0(&s, 0);
        }
        }
        WStr4E20 s;
        if ((func_000008C0(o) == 3 && func_000008C0(o) == 5) || info->type10 == 3) {
            s.s.Assign((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        } else {
#if FW_VERSION != 102
            const paf::DateTime *dt = (const paf::DateTime *)func_00008F18(o->m28, ent->idx10);
#else
            const paf::DateTime *dt = &info->date14;
#endif
            if (dt != 0) {
                func_00014428(dt, scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DC4, -1), &s.s);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
#if FW_VERSION >= 102
    u32 size;
    if (info->type10 == 3 && (func_000008C0(o) == 5 || func_000008C0(o) == 3)) {
        size = o->m20->m6C->size18;
    } else {
        size = o->m20->m50->size18;
    }
#else
    u32 size = o->m20->m50->size18;
#endif
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, size);
    const char *n6 = (const char *)func_00013CDC(o->m30, 6);
    if (n6 != 0) {
        c = (List38_4E20 *)w->FindChild(n6, 0);
        if (c != 0) {
            WStr4E20 s(sizeBuf);
            c->vB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC9);
    w->SetInterval(0xC9, 16.67f, func_0000A82C, o);
}
#endif

#if FW_VERSION == 150
extern const char D_00024DB4[];
extern const char D_00024DC4[];

extern "C" void func_000057A0(paf::PhWidget *w, Obj4E20 *o) {
    if (o == 0) {
        return;
    }
    if (o->b51 != 0) {
        return;
    }
    Mgr20_4E20 *mgr = o->m20;
    s32 idx = -1;
    if (o->list38->m330 != 0) {
        idx = o->list38->m33C;
    }
    Entry4E20 *ent = (Entry4E20 *)func_00016C7C((Class_00025348 *)mgr, idx);
    Info4E20 *info = ent->info1C;
    if (info == 0) {
        return;
    }
    if (info->type10 == 3 && func_000008C0(o) != 3) {
        info = o->m20->m5C->info1C;
    }
    List38_4E20 *c;
    if (info->type10 == 2 || (o->b50 != 0 && info->bA30 != 0 && o->b50 < info->bA30)) {
        WStr4E20 s((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
            if (c != 0) {
                c->vB0(&s, 0);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    } else {
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
        if (c != 0 && info->lenA1C > 0) {
            WStr4E20 s(info->str91C);
            c->vB0(&s, 0);
        }
        }
        WStr4E20 s;
        if ((func_000008C0(o) == 3 && func_000008C0(o) == 5) || info->type10 == 3) {
            s.s.Assign((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        } else {
#if FW_VERSION != 102
            const paf::DateTime *dt = (const paf::DateTime *)func_00008F18(o->m28, ent->idx10);
#else
            const paf::DateTime *dt = &info->date14;
#endif
            if (dt != 0) {
                func_00014428(dt, scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DC4, -1), &s.s);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
#if FW_VERSION >= 102
    u32 size;
    if (info->type10 == 3 && (func_000008C0(o) == 5 || func_000008C0(o) == 3)) {
        size = o->m20->m6C->size18;
    } else {
        size = o->m20->m50->size18;
    }
#else
    u32 size = o->m20->m50->size18;
#endif
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, size);
    const char *n6 = (const char *)func_00013CDC(o->m30, 6);
    if (n6 != 0) {
        c = (List38_4E20 *)w->FindChild(n6, 0);
        if (c != 0) {
            WStr4E20 s(sizeBuf);
            c->vB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC9);
    w->SetInterval(0xC9, 16.67f, func_0000A82C, o);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00005B80(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o) {
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    Class_00025348 *c = (Class_00025348 *) o->unk20;
    SuA720_Item *item = (SuA720_Item *) func_00016C7C(c, o->unk38->GetFocus());
    if (item == 0) {
        return;
    }
    s32 id1 = item->unk10;
    if (id1 != o->unk38->GetFocus()) {
        return;
    }
    SuA720_Item *item2;
    if (item->unk1C->state == 3) {
        item2 = o->unk20->unk6C;
    } else {
        item2 = o->unk20->unk50;
    }
    if (item2 == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id2 = item2->unk10;
    if (id2 != o->unk38->GetFocus()) {
        return;
    }
    if (func_0000BA10((SuStateObj *)(item2)) != 0 && func_0000BA10((SuStateObj *)(item)) != 0) {
        func_00004E20(w, (Obj4E20 *)o);
        w->KillTimerCB(0xCA);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    if (obj != 0) {
        if (obj->unk51 == 0) {
            Class_00025348 *l = ((Class_00025348 *)obj->pageMgr);
            s32 idx = -1;
            SuListItem *item;
            paf::PhWidget *c;
            const char *r;
            SdSaveEntry *ent;
            if (obj->list->itemCount != 0) {
                idx = obj->list->curIndex;
            }
            item = func_00016C7C(l, idx);
            if (item == 0) {
                return;
            }
            r = (const char *) func_00013CDC(obj->keyTable, 5);
            if (r != 0) {
                c = w->FindChild(r, 0);
                if (c != 0 && ((c->unk10 >> 12) & 1)) {
                    return;
                }
            }
            ent = item->entry;
            if (ent != 0) {
                if (ent->state != 3) {
                    r = (const char *) func_00013CDC(obj->keyTable, 7);
                    if (r != 0) {
                        c = w->FindChild(r, 0);
                        if (c != 0 && ((c->unk10 >> 12) & 1)) {
                            return;
                        }
                    }
                }
                func_0000A940(w, obj, 1);
            }
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}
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


#endif

#if FW_VERSION < 150
extern "C" s32 func_00004528(paf::PhWidget *w, SuPageCtx *o) {
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;
    Class_00025348 *l = (Class_00025348 *)o->pageMgr; SdItem4528 *item = (SdItem4528 *)func_00016C7C(l, o->list->GetFocus());
#if FW_VERSION >= 102
    if (item == 0) return 0;
#endif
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
    const char *name = (const char *)func_00013CDC(o->keyTable, 3);
#if FW_VERSION >= 102
    if (name != 0)
#endif
    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild(name, 0);
        if (c != 0 && info->detailLen > 0) {
            WStr4528 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
#if FW_VERSION < 103
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView24()->GetTexture("tex_line");
        bool has = tex.ptr != 0;
        if (has) {
            o->list->SetTexture(tex, (item->id << 16) | 0xA);
#if FW_VERSION == 102
            tex = (paf::Surface *) 0;
#endif
        }
    }
#endif
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr4528 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    w->KillTimerCB(0xC8);
    w->SetInterval(0xC8, 16.0f, func_00004898, o);
    return 1;
}

void func_00004898(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    const char *r;
    SuWidget *c;
    if (o->unk51 != 0 || func_0000ABD8(o->jobMgr) != 0) {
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

#if FW_VERSION >= 150 && FW_VERSION < 250

INCLUDE_RODATA("nonmatchings/savedata_utility_100_4220", D_00024DB4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_4220", D_00024DC4);
#endif

#if FW_VERSION < 150
extern "C" void func_00004974(paf::PhWidget *w, SuPageCtx *obj, bool show) {
    vec4 col;
    paf::PhWidget *c;
    if (obj == 0) return;
    if (obj->unk2C->unk10 == 0) return;
    Class_00025348 *l = (Class_00025348 *)obj->pageMgr;
    SuListItem *item = (SuListItem *)(func_00016C7C(l, obj->list->GetFocus()));
    if (item == 0) return;
    s32 id = item->id;
    if ((id != obj->list->GetFocus() || item->unk14 != -1) && show == 1) return;
    if (show == 1) {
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
    SdSaveParam *sub = (SdSaveParam *)(item->entry);
    if (sub == 0) return;
    if (((SdSaveEntry *)sub)->state != 1 ||
        (obj->unk50 != 0 && sub->unkA30 != 0 && obj->unk50 < sub->unkA30)) {
        if (show == 1) {
            List4974(obj)->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            
            { paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA); }
#if FW_VERSION >= 103
            { paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xB); }
#endif

            return;
        }
    }
    const char *name = (const char *) func_00013CDC(obj->keyTable, 2);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (const char *) func_00013CDC(obj->keyTable, 3);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) {
            c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
            if (show) {
                float vis = ((paf::PhText *) c)->GetVisibleLines();
                if (vis < (float) (u32) ((paf::PhText *) c)->GetLineCount()) {
                    paf::PhWidget *more = (paf::PhWidget *) w->FindChild((const char *) func_00013CDC(obj->keyTable, 4), 0);
                    if (more != 0) {
                        WStr4E20 s((const u16 *) L"...");
                        more->vfuncB0(&s, 0);
                    }
                } else {
                    paf::PhWidget *more = (paf::PhWidget *) w->FindChild((const char *) func_00013CDC(obj->keyTable, 4), 0);
                    if (more != 0) {
                        WStr4E20 s((const u16 *) 0);
                        more->vfuncB0(&s, 0);
                    }
                }
            }
        }
    }
    name = (const char *) func_00013CDC(obj->keyTable, 4);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    if (show) {
        obj->list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
#if FW_VERSION < 103
        paf::SurfaceRCPtr<paf::Surface> tex = obj->host->GetView24()->GetTexture("tex_line");
        bool has = tex.ptr != 0;
        if (has) {
            obj->list->SetTexture(tex, (item->id << 16) | 0xA);
#if FW_VERSION == 102
            tex = (paf::Surface *) 0;
#endif
        }
#else
        {
            paf::PhXmList *list = obj->list;
            paf::View *v = obj->host->GetView24();
            list->SetTexture(v->GetTexture("tex_line"), (item->id << 16) | 0xA);
        }
        {
            paf::PhXmList *list = obj->list;
            paf::View *v = obj->host->GetView24();
            list->SetTexture(v->GetTexture("tex_line_s"), (item->id << 16) | 0xB);
        }
#endif

    } else {
        obj->list->SetLabelAlpha(0.0f, 200.0f, 0.0f);
        { paf::PhXmList *list = obj->list;
        list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA); }
#if FW_VERSION >= 103
        { paf::PhXmList *list = obj->list;
        list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xB); }
#endif

    }
}

void func_0000A25C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

s32 func_0000A290(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    return ((M2C_UNK) arg0->paf::PhHandler::KillTimerCB(0xCA));
}

extern "C" void func_00004E20(paf::PhWidget *w, Obj4E20 *o) {
    if (o == 0) {
        return;
    }
    if (o->b51 != 0) {
        return;
    }
    Mgr20_4E20 *mgr = o->m20;
    s32 idx = -1;
    if (o->list38->m330 != 0) {
        idx = o->list38->m33C;
    }
    Entry4E20 *ent = (Entry4E20 *)func_00016C7C((Class_00025348 *)mgr, idx);
    Info4E20 *info = ent->info1C;
    if (info == 0) {
        return;
    }
    if (info->type10 == 3 && func_000008C0(o) != 3) {
        info = o->m20->m5C->info1C;
    }
    List38_4E20 *c;
    if (info->type10 == 2 || (o->b50 != 0 && info->bA30 != 0 && o->b50 < info->bA30)) {
        WStr4E20 s((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)"msgshare_info_none", -1));
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
            if (c != 0) {
                c->vB0(&s, 0);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    } else {
        c = (List38_4E20 *)w->FindChild((const char *)func_00013CDC(o->m30, 5), 0);
        if (info->lenA1C > 0) {
            WStr4E20 s(info->str91C);
            c->vB0(&s, 0);
        }
        WStr4E20 s;
        if ((func_000008C0(o) == 3 && func_000008C0(o) == 5) || info->type10 == 3) {
            s.s.Assign((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)"msgshare_info_none", -1));
        } else {
#if FW_VERSION != 102
            const paf::DateTime *dt = (const paf::DateTime *)func_00008F18(o->m28, ent->idx10);
#else
            const paf::DateTime *dt = &info->date14;
#endif
            if (dt != 0) {
                func_00014428(dt, scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)"msgshare_datetime_num", -1), &s.s);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
#if FW_VERSION >= 102
    u32 size;
    if (info->type10 == 3 && (func_000008C0(o) == 5 || func_000008C0(o) == 3)) {
        size = o->m20->m6C->size18;
    } else {
        size = o->m20->m50->size18;
    }
#else
    u32 size = o->m20->m50->size18;
#endif
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, size);
    const char *n6 = (const char *)func_00013CDC(o->m30, 6);
    if (n6 != 0) {
        c = (List38_4E20 *)w->FindChild(n6, 0);
        if (c != 0) {
            WStr4E20 s(sizeBuf);
            c->vB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC9);
    w->SetInterval(0xC9, 16.0f, func_0000A82C, o);
}
#endif

#if FW_VERSION == 100
void func_0000A720(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o) {
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    Class_00025348 *c = (Class_00025348 *) o->unk20;
    SuA720_Item *item = (SuA720_Item *) func_00016C7C(c, o->unk38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id1 = item->unk10;
    if (id1 == o->unk38->GetFocus()) {
        SuA720_Item *item2 = o->unk20->unk50;
        if (item2 == 0) {
            w->KillTimerCB(0xCA);
            return;
        }
        s32 id2 = item2->unk10;
        if (id2 != o->unk38->GetFocus()) {
            return;
        }
        if (func_0000BA10((SuStateObj *)(item2)) != 0 && func_0000BA10((SuStateObj *)(item)) != 0) {
            func_00004E20(w, (Obj4E20 *)o);
            w->KillTimerCB(0xCA);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000A720(paf::PhWidget *w, paf::PhTimer *t, int id, struct SuA720 *o) {
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    Class_00025348 *c = (Class_00025348 *) o->unk20;
    SuA720_Item *item = (SuA720_Item *) func_00016C7C(c, o->unk38->GetFocus());
    if (item == 0) {
        return;
    }
    s32 id1 = item->unk10;
    if (id1 != o->unk38->GetFocus()) {
        return;
    }
    SuA720_Item *item2;
    if (item->unk1C->state == 3) {
        item2 = o->unk20->unk6C;
    } else {
        item2 = o->unk20->unk50;
    }
    if (item2 == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id2 = item2->unk10;
    if (id2 != o->unk38->GetFocus()) {
        return;
    }
    if (func_0000BA10((SuStateObj *)(item2)) != 0 && func_0000BA10((SuStateObj *)(item)) != 0) {
        func_00004E20(w, (Obj4E20 *)o);
        w->KillTimerCB(0xCA);
    }
}
#endif

#if FW_VERSION < 150
void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    if (obj != 0) {
        if (obj->unk51 == 0) {
            Class_00025348 *l = ((Class_00025348 *)obj->pageMgr);
            s32 idx = -1;
            SuListItem *item;
            paf::PhWidget *c;
            const char *r;
            SdSaveEntry *ent;
            if (obj->list->itemCount != 0) {
                idx = obj->list->curIndex;
            }
            item = func_00016C7C(l, idx);
            ent = item->entry;
            r = (const char *) func_00013CDC(obj->keyTable, 5);
            if (r != 0) {
                c = w->FindChild(r, 0);
                if ((c->unk10 >> 12) & 1) {
                    return;
                }
            }
            if (ent->state != 3) {
                r = (const char *) func_00013CDC(obj->keyTable, 7);
                if (r != 0) {
                    c = w->FindChild(r, 0);
                    if (c != 0 && ((c->unk10 >> 12) & 1)) {
                        return;
                    }
                }
            }
            func_0000A940(w, obj, 1);
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}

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
#endif

#if FW_VERSION == 102
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
namespace vsh { void FormatFreeSize_KB(wchar_t *, int, unsigned int); }
/* show (or clear) the free space of the memory stick */
void func_00005F30(paf::PhWidget *w, SuPageCtx *ctx, bool show) {
    if (w == 0 || ctx == 0) {
        return;
    }
    const char *name = (const char *) func_00013CDC(ctx->keyTable, 8);
    if (name == 0) {
        return;
    }
    paf::PhWidget *child = w->FindChild(name, 0);
    if (child == 0) {
        return;
    }
    if (!show) {
        WStr4528 s((const u16 *) 0);
        child->vfuncB0(&s, 0);
    } else {
        WStr4528 s((const u16 *) scePaf_BB3CBD19((s32) ctx->host->GetView24(), (M2C_UNK *) "msgshare_info_space", -1));
        u16 size[0x10];
        s32 n = __builtin_allegrex_max(ctx->unk24->unk10 - 2, 0);
        vsh::FormatFreeSize_KB((wchar_t *) size, 0x10, (u32) (n * ((u32) (ctx->unk24->unk18 * ctx->unk24->unk0C) >> 7)) >> 3);
        s.s.Append((const u16 *) L" ", sce_paf_private_wcslen((s32) L" "));
        s.s.Append(size, sce_paf_private_wcslen((s32) size));
        child->vfuncB0(&s, 0);
    }
}
#endif

#if FW_VERSION < 250
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION < 250
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_4220", D_00021804);
#elif FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_100_4220", D_000217F4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_100_4220", D_0001F6D0);
#endif
