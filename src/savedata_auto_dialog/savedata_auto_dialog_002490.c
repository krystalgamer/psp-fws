/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 150
void func_00002490(void) {
    func_000101B4(D_00020A20->host, (s32) D_00020A1C, (s32) "page_listdata");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001BF4(s32);
#endif

#if FW_VERSION < 150
void func_000024C4(void) {
#if FW_VERSION >= 102
    func_00001BF4((s32) D_00020A20);
#else
    func_0000187C((s32) D_00020A20);
#endif
}

u8 func_000024E8(void) {
    return D_00020A24;
}

s32 func_000024F4(void) {
    if (D_00020A20 == 0) {

    } else {
        ((M2C_UNK (*)(void *))D_00020A20->vptr->fn0C)(D_00020A20);
        func_000026EC((s32) D_00020A1C);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001ABBC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001ABD0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001ABDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001ABE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001ABF0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001AC00);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F6D8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F6EC);
#endif

#if FW_VERSION == 100
extern "C" const char D_0001F6F8[16] = "system_plugin";
extern "C" const char D_0001F708[20] = "common_dialog_param";
extern char D_000208C4[];
extern char D_000208B4[];

/* module start: hook the system plugin, read the dialog parameters and create the dialog */

extern "C" void func_00002540(paf::View *view) {
    D_00020A1C = (paf::View *) view;
    paf::View *sys = (paf::View *) paf::View::Find(D_0001F6F8);
    if (sys != 0) {
        SuViewHooks *hooks = (SuViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    SuDlgParam *param;
    {
        paf::View::Argument arg = D_00020A1C->GetArg(D_0001F708);
        param = (SuDlgParam *) (s32) arg;
        Str_0000053C &s = *(Str_0000053C *) arg.str;
        s.~Str_0000053C();
    }
    if (param != 0 && param->mode >= 8) {
        param->result = 0x80110300;
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        Class_000201C8_v102 *dlg = new Class_000201C8_v102();
        D_00020A20 = (SuPageCtx *) dlg;
        if (likely(dlg != 0)) {
            if (dlg->vfunc08(view, param) == 0) goto fail;
            view->SetEventHandler((const paf::EventFunctionEntry *) D_000208C4);
            view->SetInterface(1, D_000208B4);
            return;
        }
    fail:
        s32 mode = param->mode;
        if (mode == 2 || mode == 4) {
            param->result = 0x8011030B;
        } else if (mode == 3 || mode == 5) {
            param->result = 0x8011038B;
        } else if ((u32) (mode - 6) < 2) {
            param->result = 0x8011034B;
        }
    }
    D_00020A25 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00002540);
#endif

#if FW_VERSION < 150
void func_000026EC(s32 arg0) {
    if ((D_00020A25 == 0) && (D_00020A20 != 0)) {
        D_00020A24 = 1;
    }
}

void func_00002718(void) {
    s32 p = (s32) D_00020A20;
    if (p != 0) {
        (*(void (**)(s32)) (*(s32 *) p + 4))(p);
    }
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
}

void func_0000276C(paf::Module *arg0) {
    arg0->paf::Module::SetInterface(1, (void*) ((s32) &D_00020930));
}

Class_0001F790::Class_0001F790(s32 arg1) : Class_0001FFC8(arg1) {
    this->enabled = 1;
}

Class_0001F790::~Class_0001F790() {
}

extern "C" void func_0000DE84(s32, void **, s32, u8 *);
#endif

#if FW_VERSION == 100
s32 func_00002888(SuPageCtx *obj, SdPreviewLoader *obj2) {
    s32 ret = 0;
    if (obj != 0 && obj->unk51 == 0) {
        SuHost *o = obj->host;
        paf::PhWidget *w = (paf::PhWidget *)obj->list;
        paf::View *view = o->GetView24();
        SdSaveEntry *item = (SdSaveEntry *)obj2->item;
        s32 kind = item->state;
        void *p = obj2;
        if (kind == 2) {
            func_0000DA54(view, (paf::PhWidget *) w, obj2->curIndex);
        } else {
            u8 x;
            u8 lim = obj->unk50;
            if (lim != 0 && (x = item->unkA30) != 0 && x > lim) {
                func_0000DC6C(view, (paf::PhWidget *) w, obj2->curIndex);
            } else {
                if (kind == 3) {
                    void *r = obj->pageMgr->unk58;
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DE84((s32) view, (void **) w, obj2->curIndex, (u8 *) p + 0x24);
            }
        }
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00002888);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::RefreshPreview(u8 flag)
{
    s32 idx;
    void *r;
    Class_00020098Ex *l;
    if (this != 0 && this->unk51 == 0) {
        if (flag != 0) {
            idx = -1;
            l = (Class_00020098Ex *)this->pageMgr;
            if (this->list->itemCount != 0) {
                idx = this->list->curIndex;
            }
            r = func_0000FC80(l, idx);
        } else {
            r = this->pageMgr->unk5C;
            if (r == 0) {
                return 0;
            }
        }
        func_00002888(this, (SdPreviewLoader *)r);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00002988(SuPageCtx *obj, u8 flag)
{
    s32 idx;
    void *r;
    Class_00020098Ex *l;
    if (obj != 0 && obj->unk51 == 0) {
        if (flag != 0) {
            idx = -1;
            l = ((Class_00020098Ex *)obj->pageMgr);
            if (obj->list->itemCount != 0) {
                idx = obj->list->curIndex;
            }
            SuListItem *item = func_0000FC80(l, idx);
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
    }
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00002A08(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    s32 idx;
    Class_00020098 *l;

    if (o != 0) {
        if (o->unk51 == 0) {
            l = (Class_00020098 *)o->pageMgr;
            idx = -1;
            if (o->list->itemCount != 0) {
                idx = o->list->curIndex;
            }
            if (func_0000BDF0((SuStateObj *)(func_0000FC80(l, idx))) != 0) {
                func_00002A98(w, (SdCtx2A98 *)o);
                w->KillTimerCB(0xDC);
            }
        } else {
            w->KillTimerCB(0xDC);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002A08(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    s32 idx;
    Class_00020098 *l;

    if (o == 0) {
        w->KillTimerCB(0xDC);
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xDC);
        return;
    }
    l = (Class_00020098 *)o->pageMgr;
    idx = -1;
    if (o->list->itemCount != 0) {
        idx = o->list->curIndex;
    }
    SuStateObj *e = (SuStateObj *) func_0000FC80(l, idx);
    if (e != 0 && func_0000BDF0(e) != 0) {
        func_00002A98(w, (SdCtx2A98 *)o);
        w->KillTimerCB(0xDC);
    }
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F71C);
#endif

#if FW_VERSION < 150
struct ViewHost2A98 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};

struct SdItem2A98 {
    u8 pad0[0x10];
    s32 id;
    s32 unk14;
    u8 pad18[4];
    void *info;
};

struct SdInfo2A98 {
    u8 pad0[0x10];
    s32 type;
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
};

struct SdMgr2A98 {
    u8 pad0[0x58];
    SdItem2A98 *defItem;
};

struct SdList2A98 : public paf::PhXmList {
    inline s32 GetFocus() const {
        return itemCount != 0 ? curIndex : -1;
    }
};

struct SdCtx2A98 {
    u8 pad0[0x1C];
    ViewHost2A98 *host;
    SdMgr2A98 *mgr;
    u8 pad24[0x0C];
    SuKeyTable *keys;
    u8 pad34[4];
    SdList2A98 *list;
    u8 pad3C[0x15];
    u8 unk51;
};

struct VAlloc2A98 {
    inline ~VAlloc2A98() {}
};

struct WStr2A98 {
    Str_00003AAC s;
    s32 unk8;
    inline WStr2A98(const u16 *src, const VAlloc2A98 &a = VAlloc2A98()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
};

extern "C" {
extern const char D_0001F71C[];
extern const float D_0001F770;
s32 func_0000E0B4(void *, void *, s32);
s32 func_0000E180(void *, void *, s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00002A98(paf::PhWidget *w, SdCtx2A98 *o) {
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;

    SdMgr2A98 *l = o->mgr;
    s32 idx = o->list->GetFocus();
    SdItem2A98 *item = (SdItem2A98 *)func_0000FC80((Class_00020098Ex *)l, idx);
    SdInfo2A98 *info = (SdInfo2A98 *)item->info;
    if (info == 0) return 0;

    if (info->type == 3) {
        SdItem2A98 *def = o->mgr->defItem;
        if (def == 0) return 1;
        o->list->vfunc6C((item->id << 16) | 0x30, 1);
        const u16 *txt = ((SdInfo2A98 *)def->info)->title;
        if (txt != 0) {
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            WStr2A98 s(txt);
            list->vfuncB0(&s, (item->id << 16) | 4);
        } else {
            paf::View *v = o->host->GetView();
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            const u16 *t2 = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgsavedata_cmn_new", -1);
            WStr2A98 s(t2);
            list->vfuncB0(&s, (item->id << 16) | 4);
        }
        func_00002EE4(w, (SuPageCtx *) o, true);
        return 1;
    }

    if (func_0000E0B4(o, info, item->id) != 0 || func_0000E180(o, info, item->id) != 0) {
        func_00002EE4(w, (SuPageCtx *) o, true);
        return 1;
    }

    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_0000C5D0(o->keys, 2), 0);
        if (c != 0 && info->subTitleLen > 0) {
            WStr2A98 s(info->subTitle);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_0000C5D0(o->keys, 3), 0);
        if (c != 0 && info->detailLen > 0) {
            WStr2A98 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_0001F71C);
        bool has = tex.ptr != 0;
        if (has) {
            o->list->SetTexture(tex, (item->id << 16) | 0xA);
        }
    }
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr2A98 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    w->KillTimerCB(0xC8);
    {
        float dt = D_0001F770;
        w->SetInterval(0xC8, dt, func_00002E08, o);
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00002A98);
#endif

#if FW_VERSION < 150
void func_00002E08(paf::PhWidget * w, paf::PhTimer * t, int a, SuPageCtx *o) {
    const char *r;
    SuWidget *c;
    if (o->unk51 != 0 || func_0000AFB8((SuStateObj *)(o->jobMgr)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = (const char *) func_0000C5D0(o->keyTable, 2);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild(r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    r = (const char *) func_0000C5D0(o->keyTable, 3);
    if (r != 0) {
        c = (SuWidget *)(w->FindChild(r, 0));
        if (c != 0 && ((c->flags10 >> 12) & 1)) {
            return;
        }
    }
    func_00002EE4(w, (SuPageCtx *) o, 1);
    w->KillTimerCB(0xC8);
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F73C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F744);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F758);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F770);
#endif

#if FW_VERSION < 150
/* the page's view owner (o->0x1C): slot 0x24 returns its paf::View */
struct ViewHost2EE4 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
extern const char D_0001F71C[];
extern const u16 D_0001F73C[];
/* the page's item list (o->0x38) */
static inline paf::PhXmList *List2EE4(SuPageCtx *o) { return o->list; }
#endif

#if FW_VERSION == 100
extern "C" void func_00002EE4(paf::PhWidget *w, SuPageCtx *obj, bool show) {
    SuListItem *item;
    SdSaveParam *sub;
    char *name;
    paf::PhWidget *c;
    vec4 col;
    Class_00020098Ex *l;
    s32 idx;
    s32 id;
    if (obj == 0) return;
    if (obj->unk2C->unk10 == 0) return;
    l = (Class_00020098Ex *)obj->pageMgr;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    item = (SuListItem *)(func_0000FC80(l, idx));
    if (item == 0) return;
    id = item->id;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    if ((id != idx || item->unk14 != -1) && show == 1) return;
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
    sub = (SdSaveParam *)(item->entry);
    if (sub == 0) return;
    if (((SdSaveEntry *)sub)->state != 1 ||
        (obj->unk50 != 0 && sub->unkA30 != 0 && obj->unk50 < sub->unkA30)) {
        if (show == 1) {
            List2EE4(obj)->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA);
            return;
        }
    }
    {
        name = (char *) func_0000C5D0(obj->keyTable, 2);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
        }
        name = (char *) func_0000C5D0(obj->keyTable, 3);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) {
                c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
                if (show) {
                    struct { VWStr s; s32 pad[6]; } sp;
                    float vis = ((paf::PhText *) c)->GetVisibleLines();
                    if (vis < (float) (u32) ((paf::PhText *) c)->GetLineCount()) {
                        paf::PhWidget *more = (paf::PhWidget *) w->FindChild((char *) func_0000C5D0(obj->keyTable, 4), 0);
                        if (more != 0) {
                            sp.s.buf = (u16 *) &PRX_ZERO;
                            sp.s.len = 0;
                            sp.s.Assign((const u16 *) D_0001F73C);
                            more->vfuncB0(&sp, 0);
                            ((Str_00003AAC *) &sp)->~Str_00003AAC();
                        }
                    } else {
                        paf::PhWidget *more = (paf::PhWidget *) w->FindChild((char *) func_0000C5D0(obj->keyTable, 4), 0);
                        if (more != 0) {
                            sp.s.buf = (u16 *) &PRX_ZERO;
                            sp.s.len = 0;
                            sp.s.Assign((const u16 *) 0);
                            more->vfuncB0(&sp, 0);
                            ((Str_00003AAC *) &sp)->~Str_00003AAC();
                        }
                    }
                }
            }
        }
        name = (char *) func_0000C5D0(obj->keyTable, 4);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
        }
        if (show) {
            obj->list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            paf::SurfaceRCPtr<paf::Surface> tex = obj->host->GetView24()->GetTexture((const char *) D_0001F71C);
            bool has = tex.ptr != 0;
            if (has) {
                obj->list->SetTexture(tex, (item->id << 16) | 0xA);
            }
        } else {
            obj->list->SetLabelAlpha(0.0f, 200.0f, 0.0f);
            paf::PhXmList *list = obj->list;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->id << 16) | 0xA);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00002EE4);
#endif

#if FW_VERSION < 150
void func_00003328(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000335C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    arg0->paf::PhHandler::KillTimerCB(0xCA);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_000206C4);
#endif

#if FW_VERSION < 150
extern "C" s32 sd_get_mode_3390(void *);
namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
extern const char D_0001F744[];
extern const char D_0001F758[];
extern "C" void func_00003820(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj);

struct List38_3390 {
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

struct Info3390 {
    u8 pad0[0x10];
    s32 type10;
    u8 pad14[0x908];
    u16 str91C[0x80];
    s32 lenA1C;
    u8 padA20[0x10];
    u8 bA30;
};

struct Entry3390 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    Info3390 *info1C;
};

struct Sub50_3390 {
    u8 pad0[0x18];
    u32 size18;
};

struct Mgr20_3390 {
    u8 pad0[0x50];
    Sub50_3390 *m50;
    u8 pad54[8];
    Entry3390 *m5C;
};

struct Obj3390 {
    u8 pad0[0x1C];
    Sub1C_1B9C *m1C;
    Mgr20_3390 *m20;
    u8 pad24[4];
    void *m28;
    u8 pad2C[4];
    SuKeyTable *m30;
    u8 pad34[4];
    List38_3390 *list38;
    u8 pad3C[0x14];
    u8 b50;
    u8 b51;
};

struct WStr3390 {
    Str_00003AAC s;
    s32 pad[4];
    WStr3390() { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStr3390(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
};
#endif

#if FW_VERSION == 100
extern "C" void func_00003390(paf::PhWidget *w, Obj3390 *o) {
    if (o == 0) {
        return;
    }
    if (o->b51 != 0) {
        return;
    }
    Mgr20_3390 *mgr = o->m20;
    s32 idx = -1;
    if (o->list38->m330 != 0) {
        idx = o->list38->m33C;
    }
    Entry3390 *ent = (Entry3390 *)func_0000FC80((Class_00020098Ex *)mgr, idx);
    Info3390 *info = ent->info1C;
    if (info == 0) {
        return;
    }
    if (info->type10 == 3 && sd_get_mode_3390(o) != 3) {
        info = o->m20->m5C->info1C;
    }
    List38_3390 *c;
    if (info->type10 == 2 || (o->b50 != 0 && info->bA30 != 0 && o->b50 < info->bA30)) {
        WStr3390 s((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_0001F744, -1));
        const char *n5 = (const char *)func_0000C5D0(o->m30, 5);
        if (n5 != 0) {
            c = (List38_3390 *)w->FindChild(n5, 0);
            if (c != 0) {
                c->vB0(&s, 0);
            }
        }
        const char *n7 = (const char *)func_0000C5D0(o->m30, 7);
        if (n7 != 0) {
            c = (List38_3390 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    } else {
        c = (List38_3390 *)w->FindChild((const char *)func_0000C5D0(o->m30, 5), 0);
        if (info->lenA1C > 0) {
            WStr3390 s(info->str91C);
            c->vB0(&s, 0);
        }
        WStr3390 s;
        if ((sd_get_mode_3390(o) == 3 && sd_get_mode_3390(o) == 5) || info->type10 == 3) {
            s.s.Assign((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_0001F744, -1));
        } else {
            const paf::DateTime *dt = (const paf::DateTime *)func_000092F8((SuStateObj *)(o->m28), ent->idx10);
            if (dt != 0) {
                func_0000D694(dt, scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_0001F758, -1), &s.s);
            }
        }
        const char *n7 = (const char *)func_0000C5D0(o->m30, 7);
        if (n7 != 0) {
            c = (List38_3390 *)w->FindChild(n7, 0);
            if (c != 0 && s.s.len != 0) {
                c->vB0(&s, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->m20->m50->size18);
    const char *n6 = (const char *)func_0000C5D0(o->m30, 6);
    if (n6 != 0) {
        c = (List38_3390 *)w->FindChild(n6, 0);
        if (c != 0) {
            WStr3390 s(sizeBuf);
            c->vB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC9);
    w->SetInterval(0xC9, 16.0f, func_00003820, o);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00003390);
#endif

#if FW_VERSION < 150
struct SdAuto372C_38 {
    u8 pad[0x330]; s32 unk330; u8 pad2[8]; s32 unk33C;
    inline s32 GetFocus() { return unk330 != 0 ? unk33C : -1; }
};
struct SdAuto372C_Item { u8 pad[0x10]; s32 unk10; };
struct SdAuto372C_20 { u8 pad[0x50]; SdAuto372C_Item *unk50; };
struct SdAuto372C {
    u8 pad0[0x20];
    SdAuto372C_20 *unk20;
    u8 pad24[0x14];
    SdAuto372C_38 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};
extern "C" void func_00003390(paf::PhWidget *, struct Obj3390 *);
#endif

#if FW_VERSION == 100
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, struct SdAuto372C *o) {
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    void *c = o->unk20;
    SdAuto372C_Item *item = (SdAuto372C_Item *) func_0000FC80(c, o->unk38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id1 = item->unk10;
    if (id1 == o->unk38->GetFocus()) {
        SdAuto372C_Item *item2 = o->unk20->unk50;
        if (item2 == 0) {
            w->KillTimerCB(0xCA);
            return;
        }
        s32 id2 = item2->unk10;
        if (id2 != o->unk38->GetFocus()) {
            return;
        }
        if (func_0000BDF0((SuStateObj *)(item2)) != 0 && func_0000BDF0((SuStateObj *)(item)) != 0) {
            func_00003390(w, (Obj3390 *)o);
            w->KillTimerCB(0xCA);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_0000372C);
#endif

#if FW_VERSION < 150
extern "C" void func_00003820(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    if (obj != 0) {
        if (obj->unk51 == 0) {
            Class_00020098Ex *l = (Class_00020098Ex *)obj->pageMgr;
            s32 idx = -1;
            SuListItem *item;
            paf::PhWidget *c;
            const char *r;
            SdSaveEntry *ent;
            if (obj->list->itemCount != 0) {
                idx = obj->list->curIndex;
            }
            item = func_0000FC80(l, idx);
            ent = item->entry;
            r = (const char *) func_0000C5D0(obj->keyTable, 5);
            if (r != 0) {
                c = w->FindChild(r, 0);
                if ((c->unk10 >> 12) & 1) {
                    return;
                }
            }
            if (ent->state != 3) {
                r = (const char *) func_0000C5D0(obj->keyTable, 7);
                if (r != 0) {
                    c = w->FindChild(r, 0);
                    if (c != 0 && ((c->unk10 >> 12) & 1)) {
                        return;
                    }
                }
            }
            func_00003924(w, obj, 1);
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_000206F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_000206FC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_00020700);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_00020704);
#endif

#if FW_VERSION < 150
/* fade the item's detail texts in (sel == 1: opaque) */

void func_00003924(paf::PhWidget *w, SuPageCtx *obj, u8 sel) {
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
    name = (char *) func_0000C5D0(obj->keyTable, 5);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_0000C5D0(obj->keyTable, 7);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_0000C5D0(obj->keyTable, 6);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    return;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_00020710);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_00020350);
#endif

#if FW_VERSION < 150
Str_00003AAC::~Str_00003AAC() {
    if (this->buf != (u16 *)&PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION == 102
template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 150
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    ((paf::SurfaceRCPtr<Rc_00003B4C> *) this)->AddRef();
}
#endif

#if FW_VERSION == 103
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION < 150
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 103
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION < 150
Class_0001F988_2::Class_0001F988_2(s32 arg1, s32 arg2) : Class_0001FE30(arg1, arg2) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001F988::~Class_0001F988() {
}
#endif

#if FW_VERSION == 100
Class_0001F988_2::~Class_0001F988_2() {
}

/* keep the most important result code (0x80101004/0x80101003 win over the last one) and report it */

void Class_0001F988_2::vfunc_last() {
    if (func_0000AFB8((SuStateObj *) unk34) != 0) {
        return;
    }
    s32 found = 0;
    for (s32 n = unk4.size(); n > 0; n--) {
        s32 i = n - 1;
        if (unk4[i].v == (s32) 0x80101004 || unk4[i].v == (s32) 0x80101003) {
            found = unk4[i].v;
        }
    }
    if (found != 0) {
        unk14 = found;
        unk4.Clear();
    } else {
        unk14 = unk4[unk4.size() - 1].v;
        unk4.Clear();
    }
    if (unk14 != (s32) 0x80101084) {
        func_0000B1A4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00003D08);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F788);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F790);

extern "C" void sceVshCommonUtil_7EEFA381(void *, s32);

struct WStr3DE0 {
    Str_00003AAC s;
};

struct Sub24_3DE0 {
    u8 pad0[0xC];
    u32 secSizeC;
    u8 pad10[8];
    u32 secPerClust18;
};

struct Sub20_3DE0 {
    u8 pad0[0x68];
    u32 needClust68;
};

struct Obj3DE0 {
    u8 pad0[0x1C];
    Sub1C_1B9C *m1C;
    Sub20_3DE0 *m20;
    Sub24_3DE0 *m24;
    u8 pad28[0x30];
    s32 state58;
};

struct Wrap3DE0 {
    u8 pad0[0x38];
    Obj3DE0 *o38;
};

namespace paf {
WStr3DE0 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00003DE0(struct Wrap3DE0 *wrap, void *view, u32 err, VWStr *out) {
    Obj3DE0 *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (sd_get_mode_3390(o) == 2 || sd_get_mode_3390(o) == 4) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_load_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            case 0x80102006:
                msg = "msgshare_sd_error_load_data_corrupted\0\0\0\0\0\0\0\0\0\0\0\0";
                break;
            case 0x80102000:
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_load", -1));
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), sd_get_mode_3390(o)));
                return;
        }
    } else if (sd_get_mode_3390(o) == 3 || sd_get_mode_3390(o) == 5) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_save_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101002: {
                u16 sizeBuf[0x20];
                vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x20, o->m20->needClust68 * (o->m24->secPerClust18 * o->m24->secSizeC));
                const u16 *fmt = (const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)"msgshare_sd_error_save_ms_full", -1);
                { WStr3DE0 tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
                return;
            }
            case 0x80101005:
                msg = "msgshare_sd_error_save_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_sd_error_save_ms_no_access";
                break;
            case 0x80101081:
            case 0x80101083:
                msg = "msgshare_error_save_no_disc";
                break;
            case 0x80101088:
                msg = "msgshare_error_save_wrong_disc";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_save", -1));
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), sd_get_mode_3390(o)));
                return;
        }
    } else if (sd_get_mode_3390(o) == 6 || sd_get_mode_3390(o) == 7) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_error_del_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101005:
                msg = "msgshare_error_del_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_error_del_ms_no_access";
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_del", -1));
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), sd_get_mode_3390(o)));
                return;
        }
    } else {
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)msg, -1));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00003DE0);
#endif

#if FW_VERSION < 150
void Arr_00004210::Clear() {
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

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FA18_2::Class_0001FA18_2(s32 arg1, s32 arg2) : Class_000200B8(arg1, arg2) {
}
#endif

#if FW_VERSION == 100
Class_0001FA18::Class_0001FA18(s32 arg1, s32 arg2) : Class_000200B8_2(arg1, arg2) {
}

Class_0001FA18::~Class_0001FA18() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FA18_2::~Class_0001FA18_2() {
    Clear();
}
#endif

#if FW_VERSION < 150
s32 SdPreviewLoader::LoadEntries(SuTable10 * t) {
    VStr *name;
    void *w;

    func_0000E7E0((SdSaveEntry *) this->item);
    name = (VStr *) &((SdSaveEntry *) this->item)->name;
    name->Assign((const char *) func_00009C9C(t, this->curIndex));
    func_0000BD58((SuStateObj *)(this), 2);
    w = this->owner->jobMgr;
    this->jobId = Job_Start(0, (void (*)()) func_00004518, (s32) this, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4(w, this->jobId);
    return 1;
}

s32 func_00004518(Class_000200B8_2 *o, s32 job)
{
#if FW_VERSION >= 102
    if (o == 0) {
        return -1;
    }
#endif
    if (func_00001870(o->owner) == 5) {
        if (func_00009A4C(o->owner->table, o->curIndex) == 0) {
            o->LoadTexture();
            func_0000BD58((SuStateObj *)(o), 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_00007824((SuStateObj *)(o->unk1C), 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EFD4(o, job);
    }
    return 0;
}

void func_000045D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000F0B0(arg0, (SdPreviewLoader *) arg1, arg2, arg3);
}

s32 func_000045EC(SdPreviewLoader *o) {
    s32 k = o->nextIndex;
    SuPageCtx *p;
    void *q;
    s32 r;
    if (k == -1 && o->state != 1) {
        return 0;
    }
    if (k != -1) {
        o->curIndex = k;
        o->nextIndex = -1;
    }
    func_0000E7E0((SdSaveEntry *) o->item);
    p = (SuPageCtx *)(o->owner);
    q = (u8 *) (void *)o->item + 4;
    ((VStr *) q)->Assign((const char *) func_00009C9C(p->table, o->curIndex));
    func_0000BD58((SuStateObj *)(o), 2);
    p = (SuPageCtx *)(o->owner);
    r = (s32)p->jobMgr;
    o->jobId = Job_Start(0, (void (*)()) func_00004518, (s32) o, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4((void *) r, o->jobId);
    func_0000B084((struct SdMgrB084 *)o->owner->jobMgr, o->jobId, 3);
    return 1;
}
#endif

#if FW_VERSION == 100
Class_0001F9F8::Class_0001F9F8(s32 owner, s32 arg2) : Class_00020098(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_00004A04(this, owner, arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00004F90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_0000474C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00005078);
#endif

#if FW_VERSION == 103
Class_0001F9F8_2::~Class_0001F9F8_2() {
    if (unk50 != 0) {
        delete (UnkPolyObj *) unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete (UnkPolyObj *) unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete (UnkPolyObj *) unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] (char *) unk60;
        unk60 = 0;
    }
    if (unk6C != 0) {
        delete (UnkPolyObj *) unk6C;
        unk6C = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION == 100
Class_0001F9F8::~Class_0001F9F8() {
    if (unk50 != 0) {
        delete (UnkPolyObj *) unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete (UnkPolyObj *) unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete (UnkPolyObj *) unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] (char *) unk60;
        unk60 = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_0000487C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_0000493C);
#endif

#if FW_VERSION == 100
void func_00004A04(Class_0001F9F8 *o, s32 owner, s32 c)
{
    func_0000F678((SuJobCtx *)o, owner, c);
    o->unk50 = (s32) new Class_0001FDE0(owner);
    if (func_00001870((void *) owner) == 5) {
        o->unk58 = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk58), (s32) new Class_0001F5F8_2());
        o->unk5C = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk5C), (s32) new Class_0001F5F8_2());
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00004A04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_002490", func_00005434);
#endif

#if FW_VERSION < 150
extern "C" void func_0000F6C0(void *, s32);
struct Sd4AF4Del {
    virtual ~Sd4AF4Del();
};
struct Sd4AF4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    Sd4AF4Del *unk50;
    s32 unk54;
    Sd4AF4Del *unk58;
    Sd4AF4Del *unk5C;
    u8 *unk60;
    s32 unk64;
};
#endif

#if FW_VERSION == 100
void func_00004AF4(Sd4AF4Obj *obj, s32 arg1) {
    if (obj->unk50 != NULL) {
        delete obj->unk50;
        obj->unk50 = NULL;
    }
    if (obj->unk58 != NULL) {
        delete obj->unk58;
        obj->unk58 = NULL;
    }
    if (obj->unk5C != NULL) {
        delete obj->unk5C;
        obj->unk5C = NULL;
    }
    if (obj->unk60 != NULL) {
        delete[] obj->unk60;
        obj->unk60 = NULL;
    }
    obj->unk64 = 0;
    func_0000F6C0(obj, arg1);
    obj->unk50 = (Sd4AF4Del *)new Class_0001FDE0((s32)obj->unk38);
    if (func_00001870(obj->unk38) == 5) {
        obj->unk58 = (Sd4AF4Del *)new Class_000200B8_2((s32)obj->unk38, 0);
        func_0000EF10((SuStateObj *)(obj->unk58), (s32)new Class_0001F5F8_2());
        obj->unk5C = (Sd4AF4Del *)new Class_000200B8_2((s32)obj->unk38, 0);
        func_0000EF10((SuStateObj *)(obj->unk5C), (s32)new Class_0001F5F8_2());
    }
    obj->unk54 = -1;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_002490", D_0001F988);

void func_00004C6C(s32 arg0, paf::PhWidget *arg1) {
    arg1->KillTimerCB(0x6F);
    arg1->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004CF8, (void *) arg0);
}

void func_00004CC4(void *d, void *a) {
    if (a != 0) {
        func_00004CF8(a, 0, 0, d);
    }
}

void func_00004CF8(void *a, s32 b, s32 c, void *d) {
    SuPageCtx *x;
    if (d == 0) {
        return;
    }
    x = (SuPageCtx *)(((SuListPage *)(d))->ctx);
    if (x == 0) {
        return;
    }
    if (x->unk51 != 0) {
        return;
    }
    if (func_0000AFB8((SuStateObj *)(x->jobMgr)) != 0) {
        return;
    }
    ((paf::PhWidget *) a)->SetInterval(0x70, 16.0f, func_00004D74, d);
}
#endif
