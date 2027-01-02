/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#include "likely.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

/*
 * The page classes and the callbacks of the video menus.  Not in the same object as the player before it: code here
 * calls func_0000C7A0 as if its body had not been seen (gcc treats a compiled leaf function as pure), and a vtable,
 * which gcc writes at the end of an object, lies between the constants of the two.
 */
#if FW_VERSION < 201
extern "C" {
void func_0000E094(struct ObjE094 *a0);
void func_0000E1D8(struct ObjE094 *a0);
s32 func_0000FB88(s32 a0, s32 a1);
}
#endif

#if FW_VERSION < 201
extern "C" {
void func_0000D504(struct ObjD6FC *a0);
void func_0000E5C4(s32 a0);
void func_0000E708(s32 a0);
void func_0000F848(struct ObjF848 *a0);
}
/* views of the player, defined with its methods in video_plugin_0000C2B8.c */
struct S0FACC { void Method_FACC(); };
struct ObjF43C { void Method_F43C(); void Method_10E0C(); };
struct ObjF5F8 { void Method_F5F8(); };
#endif

#if FW_VERSION < 201
u8 func_0000FD18(void) {
    u8 r = 0;
    if (D_00045A80 != 0) {
        r = D_00045A80->opened;
    }
    return r;
}

s32 func_0000FD34(void) {
    s32 var_v0;

    if ((D_00045A84 == NULL) || (func_000183E0((VideoCallbackTable *)D_00045A84, 0) == 0)) {
        func_000001DC(0);
        var_v0 = 0;
    } else {
        func_00000268();
        func_00018454((Obj18454 *)D_00045A84, 0, 0);
        var_v0 = 1;
    }
    return var_v0;
}

void func_0000FDA0(s32 a, s32 b) {
    if (D_00045A8C) {
        float fa = (float)a * 854.0f * 704.0f / 345600.0f;
        float fb = (float)b * 480.0f / 270.0f;
        func_00007B24((struct VObj_7B24 *)D_00045A8C, (s32)(fa + 0.5f), (s32)(fb + 0.5f));
    }
}

void func_0000FE44(void) {
    int p = (int)D_00045A80;
    if (p) {
        func_00005884(p);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00011508(void) {
    if (D_00045A80 != 0) {
        delete D_00045A80;
        D_00045A80 = 0;
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000FE78(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00045A90;
    if (var_v0 == 0) {
#if FW_VERSION == 100
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        new ((void *) (temp_v0)) Class_00041F08((s32) (arg0));
        D_00045A90 = (PageCtl *) temp_v0;
#elif FW_VERSION == 103
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_0000FF1C(temp_v0, arg0);
        D_00045A90 = (PageCtl *) temp_v0;
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x34)));
        func_0000FF1C(temp_v0, arg0);
        D_00045A90 = (PageCtl *) temp_v0;
#endif
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00041F08::Class_00041F08(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00041E30, 1, 1) {
#if FW_VERSION >= 103
    this->unk24 = 0;
    this->unk28 = 0;
    this->unk2C = 0;
#endif
#if FW_VERSION >= 150
    this->unk30 = 0;
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00041F08_2::~Class_00041F08_2() {
    D_00045A90 = 0;
    if (this->unk2C) {
        this->unk2C->DestroyWidget();
        this->unk2C = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_0000FF5C(VideoStateObj *a) { void **p = (void **)a->unk00; a->unk14 = 0; typedef void (*F)(void *); F f = (F)p[2]; f(a); }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041E30);

void func_00011BD4(VideoStateObj *arg0) {
    s32 temp_v0;

    if (arg0->unk2C == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x560)));
        new ((void *) (temp_v0)) paf::PhScene((paf::PhWidget*) (0), (paf::PhAppear*) (0));
        arg0->unk2C = temp_v0;
    }
    temp_v0 = arg0->unk2C;
    arg0->unk14 = temp_v0;
    if (temp_v0 == 0) {

    } else {
        func_00004D84((VStr *)(temp_v0 + 4), "NavigationMenuPage");
        ((paf::PhHandler *) (arg0->unk14))->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00010074), (void*) ((s32) arg0));
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041E30);

void func_00011780(VideoStateObj *arg0) {
    s32 temp_v0;

    if (arg0->unk2C == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x560)));
        new ((void *) (temp_v0)) paf::PhScene((paf::PhWidget*) (0), (paf::PhAppear*) (0));
        arg0->unk2C = temp_v0;
    }
    temp_v0 = arg0->unk2C;
    arg0->unk14 = temp_v0;
    if (temp_v0 == 0) {

    } else {
        func_00004D84((VStr *)(temp_v0 + 4), "NavigationMenuPage");
        ((paf::PhHandler *) (arg0->unk14))->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00010074), (void*) ((s32) arg0));
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct W11C70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32, s32);
};
struct View11C70 { u8 pad00[0x1CC]; void *page; };
struct Obj11C70 { u8 pad00[4]; paf::View *view; u8 pad08[0x1C]; void *page; void *focus; u8 pad2C[4]; u8 unk30; };

extern "C" void func_00011C70(Obj11C70 *o) {
#if FW_VERSION >= 150
    if (o->unk30 != 0) {
        return;
    }
#endif
    {
        if (o->page != 0) {
            o->view->PageActivate(o->page);
        } else {
            void *page = ((View11C70 *)o->view)->page;
            if (page != 0) {
                o->view->PageActivate(page);
            }
        }
        if (o->focus != 0) {
            paf::PhWidget *w = o->view->GetWidget(o->focus);
            if (w != 0) {
                ((W11C70 *)w)->vB8(0, 0);
            }
            o->focus = 0;
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" bool func_000118A8_h(void) {
    return D_00045A94 <= 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_00011D04(void) {
    return D_00045A94 <= 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041E30);

void func_0000FF84(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x560)));
    new ((void *) (temp_v0)) paf::PhScene((paf::PhWidget*) (0), (paf::PhAppear*) (0));
    arg0->unk14 = temp_v0;
    if (temp_v0 == 0) {

    } else {
        func_00004D84((VStr *)(temp_v0 + 4), "NavigationMenuPage");
        ((paf::PhHandler *) (arg0->unk14))->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00010074), (void*) ((s32) arg0));
    }
}

extern "C" void func_00010008(u8 *a) { paf::View *v = *(paf::View **)(a + 4); void *p = *(void **)((u8 *)v + 0x1C8); if (p) v->PageActivate(p); }

s32 func_00010034(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
        arg0->unk14 = 0;
    }
    return 1;
}
#endif

#if FW_VERSION < 201
struct Mgr10074 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    paf::View *view;
    s32 unk8;
    void *page;
};

extern "C" void func_00010074(s32 a0, s32 a1) {
    s32 *obj = (s32 *) func_00010DB8(a0);
    if (obj != 0) {
        if (func_00010F58((s32) obj, a1) != 0) {
            if ((obj[1] & 5) == 0) {
                PageCtl *m = D_00045A90;
                if (__builtin_expect(m != 0, 0)) {
                    if (func_000171C8((struct PageItem1729C *) m) == 0) {
                        m->v5();
                        if (m->view != 0 && m->page != 0) {
                            m->view->PageActivate(m->page);
                        }
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00010128(void) {
    if (D_00045A88 == 0) {

    } else {
        func_0000D980(D_00045A88, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00010128(void) {
    if ((D_00045A84 == NULL) || (((VideoPlayerApp *)D_00045A84)->unk94 == 0)) {
        func_00002474();
    }
}
#endif

#if FW_VERSION == 103
void func_00010128(void) {
    if (D_00045A88 != 0 && (D_00045A84 == NULL || ((VideoPlayerApp *)D_00045A84)->unk90 == 0)) {
        func_0000D980((void **)D_00045A88, 0, 1, 1);
    }
}
#endif

#if FW_VERSION == 100
struct Sub10160 {
    s32 f0;
    s32 f4;
};
struct VObj10160 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(s32, s32);
};
struct Evt10160 {
    s32 f0;
    u32 f4;
    union {
        u8 key;
        u32 code;   /* the key in the low byte, the flags above it */
    };
};

struct KO10E4C;
extern "C" s32 func_00010E4C(KO10E4C *, paf::PhEvent *);
extern "C" void func_00011CA8(void);

extern "C" void func_00011524(void);
extern "C" void func_000022CC(u8);

extern "C" s32 func_0000C7A0(VideoPlayerCtrl *);

extern "C" void func_000001DC(s32);

extern "C" void func_0000E1D8(struct ObjE094 *a0);
extern "C" void func_0000E094(struct ObjE094 *a0);

extern "C" void func_00010160(paf::PhWidget *arg0, paf::PhEvent *evtArg, void *user) {
    if ((evtArg->unk8 >> 8) & 0x80) {
        return;
    }
    Sub10160 *sub = (Sub10160 *) ((s32 (*)(void)) func_00010DB8)();
    if (sub != 0 && func_00010E4C((KO10E4C *) sub, evtArg) != 0) {
        if ((sub->f4 & 5) != 0) {
            PageCtl *g = D_00045A80;
            if (g != 0 && g->w14 != 0) {
                ((VObj10160 *) g->w14)->vB8(0, 0);
            }
        }
        return;
    }
    switch (evtArg->unk8 & 0xFF) {
    case 28:
        func_00011CA8();
        break;
    case 5:
    case 6:
        func_00011524();
        func_000022CC(1);
        break;
    case 7:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                if (func_0000E84C((s32) D_00045A88) == 0) {
                    func_0000D6FC((struct ObjD6FC *) D_00045A88);
                } else {
                    func_0000D56C(D_00045A88);
                }
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 29:
        func_0000FD34();
        break;
    case 30:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E1D8(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 31:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E094(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    default:
        evtArg->type = (evtArg->type & 0xFFF0FFFF) | 0x40000;
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Sub10160 {
    s32 f0;
    s32 f4;
};
struct KO10E4C;
extern "C" s32 func_00010E4C(KO10E4C *, paf::PhEvent *);
extern "C" void func_00011CA8(void);
struct BusyPage {
#if FW_VERSION >= 150
    u8 pad0[0x94];
#else
    u8 pad0[0x90];
#endif
    bool busy;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define HUSH func_00013398
#endif

#if FW_VERSION == 103
#define HUSH func_00012EF0
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00010160(paf::PhWidget *arg0, paf::PhEvent *evtArg, void *user) {
    if ((evtArg->unk8 >> 8) & 0x80) {
        return;
    }
    Sub10160 *sub = (Sub10160 *) ((s32 (*)(void)) func_00010DB8)();
    if (sub != 0 && func_00010E4C((KO10E4C *) sub, evtArg) != 0) {
        if ((sub->f4 & 5) != 0) {
            PageCtl *g = D_00045A80;
            if (g != 0 && g->w14 != 0) {
                g->w14->SetFocus(0, false);
            }
        }
        return;
    }
    switch (evtArg->unk8 & 0xFF) {
    case 28:
        func_00011CA8();
        break;
    case 5:
    case 6:
        if (D_00045A84 != 0 && ((BusyPage *)D_00045A84)->busy) {
            break;
        }
        HUSH(0);
#if FW_VERSION >= 150
        func_000025F8();
#else
        func_0000250C();
#endif
        break;
    case 7:
        HUSH(0);
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                if (func_0000E84C((s32) D_00045A88) == 0) {
                    func_0000D6FC((struct ObjD6FC *) D_00045A88);
                } else {
                    func_0000D56C(D_00045A88);
                }
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 29:
        func_0000FD34();
        break;
    case 30:
        HUSH(0);
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E1D8(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 31:
        HUSH(0);
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E094(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    default:
        evtArg->type = (evtArg->type & 0xFFF0FFFF) | 0x40000;
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00010390(s32 a, s32 b) { void *r = (void *)func_00010DB8(a); if (r) func_00010F58((s32)r, b); }

typedef void (*PhCB)(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_00010160(paf::PhWidget *, paf::PhEvent *, void *);

extern "C" void func_000103C8(paf::View *view, void *name) {
    if (D_00045A94 == 0) {
        PageCtl *o = D_00045A80;
        if (o != 0) {
            if (!o->opened) {
                if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
                o->opened = 1;
                o->v3();
            }
            if (o->b18) {
                if (func_000171C8((struct PageItem1729C *)o) == 0) {
                    o->v5();
                    if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
                }
            }
        }
    }
    D_00045A94++;
    paf::PhHandler *h = (paf::PhHandler *)view->PageRoot(name);
    if (h != 0) {
        if (h->IsCallBack(0x80001) == 0) h->SetCallBack(0x80001, (PhCB)func_00010128, 0);
        h->SetCallBack(0x10001, func_00010160, 0);
        h->SetCallBack(0x10002, (PhCB)func_00010390, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_00010550(void) {
    VideoOsdCtrl *temp_s0;
    void *temp_v0;
    paf::View *temp_a0;

    temp_s0 = D_00045B04;
    if (temp_s0 != NULL) {
        if (temp_s0->unk10 == 0) {

        } else if (func_000171C8((struct PageItem1729C *) temp_s0) == 0) {
            ((M2C_UNK (*)(VideoOsdCtrl *))temp_s0->vt->fn14)(temp_s0);
            temp_a0 = temp_s0->view;
            if (temp_a0 != NULL) {
                temp_v0 = temp_s0->page;
                if (temp_v0 != NULL) {
                    temp_a0->PageActivate(temp_v0);
                }
            }
        }
    }
}
#endif

#if FW_VERSION < 201
void func_000105D0(void) {
    s32 temp_v0;

    temp_v0 = D_00045A94 - 1;
    D_00045A94 = temp_v0;
    if (temp_v0 > 0) {

    } else {
        func_0000FE44();
    }
}

extern "C" {
extern paf::View *D_00045A7C;
void func_00006AD4(void *, void *, void *, s32, s32);
}

struct Obj6AD4 {
    u8 pad[0xB0 + PER_FW(0, 4, 0, 0)];
    Obj6AD4(paf::View *v, void *player, s32 plane, s32 core) {
        func_00006AD4(this, v, player, plane, core);
    }
};

extern const char kFailed10608[0x24];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char kFailed10608[0x24];
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00010608(paf::View *view) {
    D_00045A7C = view;
    if (view->resource != 0) {
        view->unk1D4 = (void *)func_000103C8;
#if FW_VERSION < 103
        view->pageActivated = (void (*)(paf::View *, void *))func_00010550;
#endif
        view->pageClosed = (void (*)(paf::View *, void *))func_000105D0;
        D_00045A80 = (PageCtl *)func_0000FE78((s32) view);
        s32 v;
        {
            paf::View::Argument a = view->GetArg("video_player");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A84 = (void *)v;
        s32 core;
        {
            paf::View::Argument a = view->GetArg("video_core");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        core = v;
        {
            paf::View::Argument a = view->GetArg("video_plane");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A8C = (s32)new Obj6AD4(view, D_00045A84, v, core);
        D_00045A88 = D_00045A78;
        D_00045A94 = 0;
    } else {
        sce_paf_private_printf(kFailed10608);
    }
}

extern const char kFailed10608[0x24] = "Failed to load resource!!\n";
#endif

#if FW_VERSION == 103
extern "C" void func_000105D0(void);

extern "C" s32 func_00010608(paf::View *view) {
    D_00045A7C = view;
    if (view->res54 != 0) {
        view->unk1D4 = (void *)func_000103C8;
        view->pageClosed = (void (*)(paf::View *, void *))func_000105D0;
        D_00045A80 = (PageCtl *)func_0000FE78((s32) view);
        s32 v;
        {
            paf::View::Argument a = view->GetArg("video_player");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A84 = (void *)v;
        s32 core;
        {
            paf::View::Argument a = view->GetArg("video_core");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        core = v;
        {
            paf::View::Argument a = view->GetArg("video_plane");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A8C = (s32)new Obj6AD4(view, D_00045A84, v, core);
        D_00045A88 = D_00045A78;
        D_00045A94 = 0;
    } else {
        sce_paf_private_printf(kFailed10608);
    }
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00044E84);
#endif

#if FW_VERSION < 201
struct PSJSGlobals107FC;
extern "C" void func_000107FC(struct PSJSGlobals107FC *);
struct VX107 { virtual ~VX107(); };

extern "C" void func_00010768(void) {
    s32 p = D_00045A8C;
    if (p != 0) {
        func_000107FC((struct PSJSGlobals107FC *)p);
        operator delete((void *)p);
        D_00045A8C = 0;
    }
    PageCtl *v = D_00045A80;
    if (__builtin_expect(v != 0, 0)) {
        delete v;
        D_00045A80 = 0;
    }
    D_00045A7C = 0;
    D_00045A84 = 0;
    D_00045A88 = 0;
}

struct PSJSGlobals107FC {
#if FW_VERSION == 100
    PSJSValueImpl *v[7];
    psjsname_impl *n[31];
#elif FW_VERSION == 103
    PSJSValueImpl *v[8];
    psjsname_impl *n[32];
#else
    PSJSValueImpl *v[8];
    psjsname_impl *n[31];
#endif
};

extern "C" void func_000107FC(PSJSGlobals107FC *s) {
#if FW_VERSION == 103
    if (s->n[31]) s->n[31]->DecRef();
#endif
    if (s->n[30]) s->n[30]->DecRef();
    if (s->n[29]) s->n[29]->DecRef();
    if (s->n[28]) s->n[28]->DecRef();
    if (s->n[27]) s->n[27]->DecRef();
    if (s->n[26]) s->n[26]->DecRef();
    if (s->n[25]) s->n[25]->DecRef();
    if (s->n[24]) s->n[24]->DecRef();
    if (s->n[23]) s->n[23]->DecRef();
    if (s->n[22]) s->n[22]->DecRef();
    if (s->n[21]) s->n[21]->DecRef();
    if (s->n[20]) s->n[20]->DecRef();
    if (s->n[19]) s->n[19]->DecRef();
    if (s->n[18]) s->n[18]->DecRef();
    if (s->n[17]) s->n[17]->DecRef();
    if (s->n[16]) s->n[16]->DecRef();
    if (s->n[15]) s->n[15]->DecRef();
    if (s->n[14]) s->n[14]->DecRef();
    if (s->n[13]) s->n[13]->DecRef();
    if (s->n[12]) s->n[12]->DecRef();
    if (s->n[11]) s->n[11]->DecRef();
    if (s->n[10]) s->n[10]->DecRef();
    if (s->n[9]) s->n[9]->DecRef();
    if (s->n[8]) s->n[8]->DecRef();
    if (s->n[7]) s->n[7]->DecRef();
    if (s->n[6]) s->n[6]->DecRef();
    if (s->n[5]) s->n[5]->DecRef();
    if (s->n[4]) s->n[4]->DecRef();
    if (s->n[3]) s->n[3]->DecRef();
    if (s->n[2]) s->n[2]->DecRef();
    if (s->n[1]) s->n[1]->DecRef();
    if (s->n[0]) s->n[0]->DecRef();
#if FW_VERSION >= 103
    if (s->v[7]) s->v[7]->DecRef();
#endif
    if (s->v[6]) s->v[6]->DecRef();
    if (s->v[5]) s->v[5]->DecRef();
    if (s->v[4]) s->v[4]->DecRef();
    if (s->v[3]) s->v[3]->DecRef();
    if (s->v[2]) s->v[2]->DecRef();
    if (s->v[1]) s->v[1]->DecRef();
    if (s->v[0]) s->v[0]->DecRef();
}
#endif

#if FW_VERSION == 100
Class_00041F08::~Class_00041F08() {
    D_00045A90 = 0;
}
#endif

#if FW_VERSION < 201
Class_00041F30::Class_00041F30(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_00041F30::~Class_00041F30() {
    D_00045A98 = 0;
}

void *func_00010D44(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_00045A98;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_00041F30((int) (arg0), (int) (arg1));
        D_00045A98 = (VpObj10DC4 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00010DB8(s32 arg0) {
    return (s32) D_00045A98;
}

struct VpEv10DC4 {
    u8 pad0[0x1C];
    s32 unk1C;
};

extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *timer, int id, void *) {
    if (((VpEv10DC4 *) timer)->unk1C != 2) return;
    if (D_00045A98 == 0) return;
    if (id == 0x3000008) {
        D_00045A98->flags |= 2;
        D_00045A98->v6();
    } else if (id == 0x3000009) {
        D_00045A98->flags |= 8;
        D_00045A98->v7();
    }
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct VObj10160 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(s32, s32);
};
struct Evt10160 {
    s32 f0;
    u32 f4;
    union {
        u8 key;
        u32 code;   /* the key in the low byte, the flags above it */
    };
};

struct KO10E4C;
#endif

#if FW_VERSION == 103
extern "C" s32 func_00010E4C(KO10E4C *, paf::PhEvent *);
extern "C" void func_00011CA8(void);
#endif

#if FW_VERSION < 201
struct K10E4C { float v; float pad[3]; };
#endif

#if FW_VERSION < 150
extern "C" const K10E4C D_00041F20 = {500.0f, {0, 0, 0}};
struct KO10E4C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
    s32 Method_10E4C(paf::PhEvent *ev);
};
extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *, int, void *);

s32 KO10E4C::Method_10E4C(paf::PhEvent *ev) {
    KO10E4C *self = this;
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = self->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                self->v2();
                break;
            case 0x51:
                self->v3();
                break;
            case 0x52:
                self->flags = f | 1;
                if (self->w != 0) self->w->SetTimeout(0x3000008, D_00041F20.v, func_00010DC4, self);
                break;
            case 0x53:
                self->flags = f | 4;
                if (self->w != 0) self->w->SetTimeout(0x3000009, D_00041F20.v, func_00010DC4, self);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 150
extern "C" const K10E4C D_00046E88;

struct KO10E4C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
    s32 Method_10E4C(paf::PhEvent *ev);
};

extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *, int, void *);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00046E88);

s32 KO10E4C::Method_10E4C(paf::PhEvent *ev) {
    KO10E4C *self = this;
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = self->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                self->v2();
                break;
            case 0x52:
                self->flags = f | 1;
                if (self->w != 0) self->w->SetTimeout(0x3000008, D_00046E88.v, func_00010DC4, self);
                break;
            case 0x53:
                self->flags = f | 4;
                if (self->w != 0) self->w->SetTimeout(0x3000009, D_00046E88.v, func_00010DC4, self);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" const K10E4C D_00046CA8;

struct KO10E4C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
    s32 Method_10E4C(paf::PhEvent *ev);
};

extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *, int, void *);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00046CA8);

s32 KO10E4C::Method_10E4C(paf::PhEvent *ev) {
    KO10E4C *self = this;
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = self->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                self->v2();
                break;
            case 0x52:
                self->flags = f | 1;
                if (self->w != 0) self->w->SetTimeout(0x3000008, D_00046CA8.v, func_00010DC4, self);
                break;
            case 0x53:
                self->flags = f | 4;
                if (self->w != 0) self->w->SetTimeout(0x3000009, D_00046CA8.v, func_00010DC4, self);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Ev_10F58 {
    u8 pad0[8];
    u8 key;
};
struct Obj_10F58 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24();
    u32 flags;
    paf::PhHandler *handler;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct KO10E4C;
#endif

#if FW_VERSION < 201
extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev) {
    s32 ret = 1;
    switch (ev->key) {
        case 0x52:
            if (obj->handler != 0) {
                obj->handler->KillTimerCB(0x3000008);
            }
            if (obj->flags & 1) {
                if (obj->flags & 2) {
#if FW_VERSION >= 150
                    func_000116B4();
                    func_00013398(0);
#endif
                    obj->v20();
                } else {
                    obj->v10();
                }
            }
            obj->flags &= ~3U;
            break;
        case 0x53:
            if (obj->handler != 0) {
                obj->handler->KillTimerCB(0x3000009);
            }
            if (obj->flags & 4) {
                if (obj->flags & 8) {
#if FW_VERSION >= 150
                    func_000116B4();
                    func_00013398(0);
#endif
                    obj->v24();
                } else {
                    obj->v14();
                }
            }
            obj->flags &= ~0xCU;
            break;
        default:
            ret = 0;
            break;
    }
    return ret;
}

void func_00011068(VideoStateObj *arg0) {
    s32 temp_v0;

#if FW_VERSION == 103
    func_00012EF0(0);
#elif FW_VERSION >= 150
    ((void (*)(s32))func_00013398)(0);
#else
    func_00011524();
#endif
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(arg0->unk0C) == 0) {
#if FW_VERSION == 103
            func_0000D6FC((struct ObjD6FC *)arg0->unk0C, 1);
#else
            func_0000D6FC((struct ObjD6FC *)arg0->unk0C);
#endif
        } else {
            func_0000D56C((void *) arg0->unk0C);
        }
        func_0000D4C8(arg0->unk0C);
    }
}
#endif

#if FW_VERSION < 150
extern "C" void func_000110E0(s32 a0) {
    s32 o;
#if FW_VERSION == 103
    func_00012EF0(0);
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) ((void (*)(void **, s32, s32, s32))func_0000D980)((void **)o, 0, 1, 1);
#else
    ((void (*)(s32))func_00011524)(a0);
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) func_0000D980((void **)o, 0);
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000110E0(void) {

}
#endif

#if FW_VERSION < 201
void func_00011124(VideoStateObj *arg0) {
    s32 temp_v0;

#if FW_VERSION == 103
    func_00012EF0(0);
#elif FW_VERSION >= 150
    ((void (*)(s32))func_00013398)(0);
#else
    func_00011524();
#endif
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_0000E02C(temp_v0);
    }
}

void func_00011164(VideoStateObj *arg0) {
    s32 temp_v0;

#if FW_VERSION == 103
    func_00012EF0(0);
#elif FW_VERSION >= 150
    ((void (*)(s32))func_00013398)(0);
#else
    func_00011524();
#endif
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_0000E170(temp_v0);
    }
}

void func_000111A4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(arg0->unk0C) != 2) {
            func_0000DDF8(arg0->unk0C, 0);
        } else {
            func_0000E770((void *) arg0->unk0C);
        }
        func_0000D4C8(arg0->unk0C);
    }
}

void func_0001121C(VideoStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        temp_v0_2 = func_0000E84C(arg0->unk0C);
        if (temp_v0_2 != 4) {
            if (temp_v0_2 == 5) {
                func_0000D6FC((struct ObjD6FC *)arg0->unk0C);
            }
        } else {
            func_0000D56C((void *) arg0->unk0C);
        }
        func_0000D4C8(arg0->unk0C);
    }
}

void func_000112A8(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_0000DBAC((struct ObjDBAC *)temp_v0, 0);
    }
}

void func_000112DC(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if ((u32) (func_0000E84C(arg0->unk0C) - 2) < 2U) {
            func_0000DFF0((VideoStateObj *)((void *) arg0->unk0C));
        }
        func_0000D4C8(arg0->unk0C);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00012F20(void) {
    DispatchLock lock;
    D_0004A9FD = 1;
}

extern "C" const char D_000470F0[];
/* stops the script of the UMD menu while the movie plays */

extern "C" void func_00012F60(void) {
    s32 menu = D_00045A78;
    D_0004A9FC = 0;
    D_0004A9FD = 0;
    if (__builtin_expect(menu != 0, 1)) {
        func_0000A3B0();
        paf::View *view = paf::View::Find(D_000470F0);
        VideoMenuPage *page = D_00045A90;
        if ((view != 0) & (page != 0)) {
            page->suspended = true;
            u8 ok = ((ViewScript *) view)->exec.Suspend(paf::View::PsjsCompleteSuspend, view, (void *) func_00012F20, 0);
            if (!ok) {
                page->suspended = false;
                func_0000A3EC();
            }
        }
    }
}

extern "C" void func_00011350(void);
/* the script of the UMD menu goes on when the demuxer is done */

extern "C" void func_0001300C(void) {
    if (D_0004A9E3) {
        D_0004A9FC = 0;
        D_0004A9FD = 0;
        return;
    }
    s32 menu = D_00045A78;
    if (menu == 0) {
        return;
    }
    func_0000D8CC((VideoPlayerCtrl *) menu);
    switch (func_0000D7FC((struct S0D7FC *) menu)) {
    case 2:
        D_0004A9FC = 0;
        D_0004A9FD = 0;
        func_00011350();
        break;
    case 0:
        D_0004A9FC = 1;
        D_0004A9FD = 0;
        break;
    case 8:
        break;
    default: {
        D_0004A9FC = 0;
        D_0004A9FD = 0;
        func_0000A3EC();
        paf::View *view = paf::View::Find(D_000470F0);
        VideoMenuPage *page = D_00045A90;
        if ((view != 0) & (page != 0)) {
            if (((ViewScript *) view)->exec.Resume(0, view, 0, 0) != 0) {
                paf::View::PsjsCompleteResume(view, 0, 0, true);
            }
            page->suspended = false;
        }
        func_00011CA8();
        break;
    }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00012B2C(void *, void *, void *, bool) {
    D_000488A1 = 1;
}

extern "C" const char D_00045128[];
/* stops the script of the UMD menu while the movie plays */

extern "C" void func_00012B3C(void) {
    s32 menu = D_00045A78;
    D_000488A0 = 0;
    D_000488A1 = 0;
    if (__builtin_expect(menu != 0, 1)) {
        func_0000A3B0();
        paf::View *view = paf::View::Find(D_00045128);
        if (view != 0) {
            u8 ok = ((ViewScript *) view)->exec.Suspend(paf::View::PsjsCompleteSuspend, view, (void *) func_00012B2C, 0);
            if (!ok) {
                func_0000A3EC();
            }
        }
    }
}

extern "C" void func_00011350(void);
/* the script of the UMD menu goes on when the demuxer is done */

extern "C" void func_00012BC8(void) {
    s32 menu = D_00045A78;
    if (__builtin_expect(menu != 0, 1)) {
    func_0000D8CC((VideoPlayerCtrl *) menu);
    switch (func_0000D7FC((struct S0D7FC *) menu)) {
    case 2:
        D_000488A0 = 0;
        D_000488A1 = 0;
        func_00011350();
        break;
    case 0:
        D_000488A0 = 1;
        D_000488A1 = 0;
        break;
    case 8:
        break;
    default: {
        D_000488A0 = 0;
        D_000488A1 = 0;
        ((void (*)(void)) func_0000A3EC)();
        paf::View *view = paf::View::Find(D_00045128);
        if (view != 0) {
            if (((ViewScript *) view)->exec.Resume(0, view, 0, 0) != 0) {
                paf::View::PsjsCompleteResume(view, 0, 0, true);
            }
        }
        break;
    }
    }
    }
}
#endif

#if FW_VERSION < 201
struct Q11B78;
extern "C" void func_00011B78(Q11B78 *);
struct MsgBox11AB4;
extern "C" void func_00011AB4(MsgBox11AB4 *o, const u16 *text, u8 flag, s32 unused);
#endif

#if FW_VERSION == 100
extern "C" void func_00011350(void) {
    PageCtl *o = D_00045AA8;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00011350(void) {
    D_0004A9FC = 0;
    D_0004A9FD = 0;
    if (D_0004A9E3 != 0) {
        return;
    }
    ((void (*)(void))func_0000A3EC)();
    PageCtl *o = D_00045AA8;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00011350(void) {
    D_000488A0 = 0;
    D_000488A1 = 0;
    ((void (*)(void))func_0000A3EC)();
    PageCtl *o = D_00045AA8;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_000349AC(s32);
#endif

#if FW_VERSION == 103
extern "C" void func_00036D2C(s32, u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00038308(s32, u8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_00011418(void) {
#else
extern "C" void func_00011418(u8 a0) {
#endif
    PageCtl *o = D_00045AB4;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
#if FW_VERSION == 100
        func_000349AC((s32)D_00045AB4);
#elif FW_VERSION == 103
        func_00036D2C((s32)D_00045AB4, a0);
        if (__builtin_expect(D_00045A90 != 0, 1)) {
            ((PageCtl *)D_00045A90)->view->SetDrawPriority(0xFE);
        }
#else
        func_00038308((s32)D_00045AB4, a0);
        if (__builtin_expect(D_00045A90 != 0, 1)) {
            ((PageCtl *)D_00045A90)->view->SetDrawPriority(0xFE);
        }
#endif
    }
}

void func_000114F0(void) {
    int p = (int)D_00045AB4;
    if (p) {
        func_00005884(p);
#if FW_VERSION >= 103
        if (D_00045A90 != 0) {
            ((PageCtl *)D_00045A90)->view->SetDrawPriority(0x60);
        }
#endif
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00013398(u8 close) {
    if (D_00045AB8 != 0) {
        func_0000AF6C(D_00045AB8);
        if (close) {
            func_0000B240(D_00045AB8);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00012EF0(u8 close) {
    if (D_00045AB8 != 0) {
        func_0000AF6C(D_00045AB8);
        if (close) {
            func_0000B240(D_00045AB8);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00011524(void) {
    int p = (int)D_00045AB8;
    if (p) {
        ((void (*)(int))func_0000AF6C)(p);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00011558(s32 a0) {
    PageCtl *o = D_00045AB8;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = a0;
        o->v2();
    }
}

#if FW_VERSION == 100
void func_0001159C(s32 a0, u8 a1, s32 a2) {
#else
s32 func_0001159C(s32 a0, u8 a1, s32 a2) {
#endif
    s32 r = (s32)D_00045AAC;
    if (r != 0) {
        func_00011B78((Q11B78 *)r);
        PageCtl *o = D_00045AAC;
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
        func_00011AB4((MsgBox11AB4 *)D_00045AAC, (const u16 *)a0, a1, a2);
    }
}

void func_000116B4(void) {
    int p = (int)D_00045AAC;
    if (p) {
        func_00005884(p);
    }
}

extern "C" void func_000116E8(s32 a0) {
    PageCtl *o = D_00045AAC;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = a0;
        o->v2();
    }
}

void func_0001172C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045AAC == 0) {

    } else {
        ((void (*)(void *, s32, s32, s32))func_00011BDC)(D_00045AAC, arg0, arg1, arg2);
    }
}

extern "C" s32 func_00034F20(void *, s32, s32, s32);

s32 func_00011774(s32 a0, s32 a1, s32 a2) {
    s32 r = (s32)D_00045AB0;
    if (r != 0) {
        func_000350A0((u8 *)r);
        PageCtl *o = D_00045AB0;
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
        r = func_00034F20((void *)D_00045AB0, a0, a1, a2);
    }
    return r;
}

s32 func_0001188C(void) { s32 r = -1; if (D_00045AB0 != 0) { r = D_00045AB0->unk28; } return r; }

extern "C" void func_000118A8(s32 a0) {
    PageCtl *o = D_00045AB0;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = a0;
        o->v2();
    }
}

s32 func_000118EC(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B00;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_000119A0(temp_v0, arg0);
        D_00045B00 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F30);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F90);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FD4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042014);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042028);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042040);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042058);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004206C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042084);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004209C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420E4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004210C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042120);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042138);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004214C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004216C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000470F0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00045128);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042188);
#endif

#if FW_VERSION < 201
extern "C" s32 D_00042188;

Class_00042708::Class_00042708(s32 a1) : Class_00042AE0(a1, (s32)&D_00042188, 0, 0) {
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F30);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041F90);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FD4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00041FFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042014);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042028);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042040);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042058);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004206C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042084);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004209C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420E4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000420F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004210C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042120);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042138);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004214C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004216C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042188);
#endif

#if FW_VERSION < 201
namespace paf {
}
struct Wgt119F0 {
    virtual bool IsInherit(const char *);
};

extern "C" void func_000119F0(VideoPageObj *arg0) {
    paf::PhWidget *w = arg0->unk14;
    if (__builtin_expect(w != NULL, 0)) {
        arg0->unk20 =
            (__builtin_expect(w->FindChild("messageText", 0) != NULL, 0) &&
             arg0->unk14->FindChild("messageText", 0)->vIsInherit(paf::PhText::WidgetType()))
            ? arg0->unk14->FindChild("messageText", 0)
            : NULL;
    }
}

void func_00011A9C(void) {
    if (D_00045B00 != NULL) {
        D_00045B00->unk24 = 0;
    }
}

extern "C" vsh::MessageDialog *sceVshCommonGui_FE305D6D(paf::PhWidget *scene, VWStr *msg, s32 type, void (*cb)(void), s32 arg);

struct MsgBox11AB4 {
    u8 pad0[0x10];
    u8 enabled;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[0xC];
    vsh::MessageDialog *dialog;
    u8 flag28;
};

struct VWStrLocal_11AB4 {
    VWStr str;
    s32 unk08[6];
};

extern "C" void func_00011AB4(MsgBox11AB4 *o, const u16 *text, u8 flag, s32 unused) {
    if (o->enabled == 0) {
        return;
    }
    o->flag28 = flag;
    paf::PhWidget *scene = (o->scene != 0 && o->scene->vIsInherit(paf::PhScene::WidgetType())) ? o->scene : 0;
    VWStrLocal_11AB4 msg;
    msg.str.Assign(text);
    o->dialog = sceVshCommonGui_FE305D6D(scene, &msg.str, 2, func_00011A9C, 0);
}

struct Q11B78 { u8 pad0[0x10]; u8 b10; u8 pad11[0x17]; u8 b28; u8 pad29[3]; void (*cb)(); };

extern "C" void func_00011B78(Q11B78 *o) {
    if (o->b10) {
        func_00005884((s32)o);
        if (o->b28) {
            if (o->cb) o->cb();
        }
        o->cb = 0;
        o->b28 = 0;
    }
}

void func_00011BDC(s32 arg0) {
    if (*(u8 *) (arg0 + 0x28) == 0) {
        *(s32 *) (arg0 + 0x2C) = 0;
        func_00005884(arg0);
    }
}

extern "C" void func_00011C0C(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = (s32)D_00045AAC;
        if (o != 0) {
            void (*cb)(void) = *(void (**)(void))(o + 0x2C);
            func_000116B4();
            if (cb != 0) cb();
        }
    }
}

s32 func_00011C64(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk24 = 0;
    }
    arg0->unk20 = 0;
    return 1;
}

extern "C" void func_00011CA8(void) {
    PageCtl *o = D_00045AA4;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((struct PageItem1729C *)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}

void func_00011D70(void) {
    int p = (int)D_00045AA4;
    if (p) {
        func_00005884(p);
    }
}

extern "C" void func_00011DA4(s32 a0) {
    PageCtl *o = D_00045AA4;
    if (__builtin_expect(o != 0, 0)) {
        o->w14 = a0;
        o->v2();
    }
}
#endif

#if FW_VERSION == 100
s32 func_00011DE8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B04;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
        new ((void *) (temp_v0)) Class_000426E8((s32) (arg0));
        D_00045B04 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00011DE8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B04;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
        func_00011EB4(temp_v0, arg0);
        D_00045B04 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
Class_000426E8::Class_000426E8(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000421A0, 1, 2), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(0), unk35(0), unk36(0), unk38(0) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421FC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042208);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042228);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042234);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042258);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042268);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042284);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042294);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422E0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042300);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042318);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042324);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004232C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042344);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042350);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004235C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004237C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042388);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042404);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004240C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042424);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042430);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004243C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042454);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042460);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042468);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042480);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004248C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042498);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424C0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424E4);
#endif

#if FW_VERSION < 201
struct BtnDesc11F1C {
    const char *tex;
    const char *label;
    const char *focusTex;
};

struct BtnTbl11F1C {
    BtnDesc11F1C d[19];
};

struct VAlloc11F1C {
    ~VAlloc11F1C() {}
};

struct WStr11F1C {
    VWStr str;
    s32 cap;
    WStr11F1C(const u16 *t, const VAlloc11F1C &a = VAlloc11F1C()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((WStr11F1C &(*)(WStr11F1C *, const u16 *))func_0000BDFC)(this, t);
    }
};

struct TbWid11F1C : public paf::PhWidget {
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 idx) {
        ((void (*)(TbWid11F1C *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, idx);
    }
    void SetText(const WStr11F1C &s, s32 idx) {
        ((void (*)(TbWid11F1C *, const WStr11F1C &, s32))(*(void ***)this)[0xB0 / 4])(this, s, idx);
    }
};

struct Evt123E4;
struct Evt126E4;
struct Ev12A00;
struct Obj12A00;
extern "C" {
void func_00032710(void *, void *, s32);
void func_000126E4(void *, Evt126E4 *);
void func_000128B0(s32, s32);
void func_000123E4(void *, Evt123E4 *);
void func_00012A00(void *, Ev12A00 *, Obj12A00 *);
void func_0000015C(void *, s32);
}

struct Toolbar11F1C {
    u8 pad[0x520];
    Toolbar11F1C(void *parent, s32 arg) {
        ((void (*)(Toolbar11F1C *, void *, s32))func_00032710)(this, parent, arg);
    }
};

struct Obj11F1C {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[0xC];
    paf::PhWidget *m14;
    u8 pad18[8];
    TbWid11F1C *m20;
    void *m24;
    s32 m28;
    s32 m2C;
    u8 pad30[4];
    u8 b34;
    u8 b35;
    u8 b36;
    u8 pad37;
    s32 m38;
    void Method_11F1C();
};

extern "C" {
extern const BtnTbl11F1C D_000424E4;
extern const f32 D_000426C4;
extern const f32 D_000426C8;
extern const f32 D_000426CC;
void func_00033114(void *);
void func_00033178(void *);
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

typedef void (*PhCb11F1C)(paf::PhWidget *, paf::PhEvent *, void *);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000421FC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042208);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042228);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042234);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042258);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042268);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042284);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042294);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422E0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000422F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042300);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042318);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042324);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004232C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042344);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042350);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004235C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004237C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042388);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000423F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042404);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004240C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042424);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042430);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004243C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042454);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042460);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042468);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042480);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_0004248C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042498);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424C0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000424E4);
#endif

#if FW_VERSION < 201
void Obj11F1C::Method_11F1C() {
    Obj11F1C *self = this;
    BtnTbl11F1C tbl = D_000424E4;
    self->m24 = (void *)D_00045A78;
    self->m28 = (s32)D_00045B84;
    self->m2C = ((s32 (*)(void))func_00010DB8)();
    self->m14->SetCallBack(0x10001, (PhCb11F1C)func_000126E4, self);
    self->m14->SetCallBack(0x10002, (PhCb11F1C)func_000128B0, self);
    TbWid11F1C *tb = (TbWid11F1C *)new Toolbar11F1C(self->m14, 0);
    self->m20 = tb;
    if (tb != NULL) {
        func_00033114(tb);
        func_00004D84((VStr *)((u8 *)self->m20 + 4), "videoToolbar");
        self->m20->SetCallBack(0x80001, (PhCb11F1C)func_000123E4, self);
        self->m20->SetCallBack(0x80002, (PhCb11F1C)func_00012934, self);
        self->m20->SetCallBack(0x80003, (PhCb11F1C)func_00012A00, self);
        paf::View *v = (paf::View *)paf::View::Find("video_plugin");
        for (s32 i = 0; i < 19; i++) {
            const char *texName = tbl.d[i].tex;
            if (self->view4 != NULL) {
#if FW_VERSION == 100
                if (texName != NULL) {
                    char buf[0x20];
                    const char *fName = tbl.d[i].focusTex;
                    if (__builtin_expect(fName != NULL, 0)) {
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(fName);
                        self->m20->SetTex(t, i + 0x2000001);
                    } else {
                        sce_paf_private_sprintf(buf, "%s_focus", texName);
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(buf);
                        self->m20->SetTex(t, i + 0x2000001);
                    }
                } else {
                    texName = "button";
                }
                {
                    paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(texName);
                    self->m20->SetTex(t, i + 1);
                }
#else
                if (texName != NULL) {
                    char buf[0x20];
                    {
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(texName);
                        self->m20->SetTex(t, i + 1);
                    }
                    if (tbl.d[i].focusTex == NULL) {
                        sce_paf_private_sprintf(buf, "%s_focus", texName);
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(buf);
                        self->m20->SetTex(t, i + 0x2000001);
                    } else {
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(tbl.d[i].focusTex);
                        self->m20->SetTex(t, i + 0x2000001);
                    }
                }
#endif
            }
            if (v != NULL) {
                WStr11F1C ws((const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)tbl.d[i].label, -1));
                self->m20->SetText(ws, i + 1);
            }
        }
        func_00033178(self->m20);
        TbWid11F1C *w = self->m20;
        w->SetPos_ontimer(vec4(D_000426C4, D_000426C8, 0.0f, D_000426CC), (paf::PhWidget *)0);
        w->KillTimerCB(0x1000001);
    }
    self->b34 = 0;
    self->b35 = 0;
    self->b36 = 0;
    self->m38 = 0;
    func_0000015C((void *)func_00012CA0, (s32)self);
}
#endif

#if FW_VERSION < 201
typedef struct V4 { float x, y, z, w; } V4;
extern V4 D_00045AC0, D_00045AD0, D_00045AE0, D_00045AF0;
extern float D_0004583C;

extern "C" void func_000339C4(void *, s32);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000C7A0(VideoPlayerCtrl *);
#endif

#if FW_VERSION < 150
extern "C" void func_000122CC(VideoOsdCtrl *arg0) {
    VideoDispRect *temp_v0;
    s32 var_a1;
    s32 temp_v0_2;

    temp_v0 = arg0->dispRect;
    if (temp_v0 != NULL) {
        var_a1 = arg0->unk30;
        if (var_a1 < 0) {
            var_a1 = 6;
        }
        func_000339C4(temp_v0, var_a1);
    }
    temp_v0_2 = (s32) arg0->player;
    if (temp_v0_2 != 0 && func_0000ED38(temp_v0_2) != 0) {
        func_00012B90((struct O12B90 *) arg0, func_0000ED38((s32) arg0->player));
        func_00012BF4((s32) arg0, func_0000C7A0(arg0->player));
    }
    if (arg0->dispRect != NULL) {
        func_00033AA0(arg0->dispRect, (VideoQuad4 *)(&D_00045AC0), (VideoQuad4 *)(&D_00045AD0), (VideoQuad4 *)(&D_00045AE0), (VideoQuad4 *)(&D_00045AF0));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000122CC(VideoOsdCtrl *arg0) {
    if (arg0->dispRect != NULL) {
        func_000339C4(arg0->dispRect, arg0->unk30 < 0 ? 6 : arg0->unk30);
    }
    if (arg0->player != 0) {
        s32 pic;

        if (func_0000E84C((s32) arg0->player) != 1) {
            pic = func_0001073C((VideoStateObj *) arg0->player);
            if (__builtin_expect(pic != 0, 1)) {
                func_00012B90((struct O12B90 *) arg0, pic);
                func_00012BF4((PlaneOwner12BF4 *) arg0, func_0000C7A0(arg0->player), 0);
            } else {
                func_00012BF4((PlaneOwner12BF4 *) arg0, func_0000C7A0(arg0->player), 1);
            }
        } else {
            func_00012BF4((PlaneOwner12BF4 *) arg0, func_0000C7A0(arg0->player), 1);
        }
    }
    if (arg0->dispRect != NULL) {
        func_00033AA0(arg0->dispRect, (VideoQuad4 *)(&D_00045AC0), (VideoQuad4 *)(&D_00045AD0), (VideoQuad4 *)(&D_00045AE0), (VideoQuad4 *)(&D_00045AF0));
    }
}
#endif

#if FW_VERSION < 201
s32 func_00012394(VideoOsdCtrl *arg0) {
    VideoDispRect *temp_v1;

    func_0000019C((s32) &func_00012CA0, (s32) arg0);
    temp_v1 = arg0->dispRect;
    if (temp_v1 != NULL) {
        arg0->unk30 = temp_v1->mode;
    }
    arg0->dispRect = NULL;
    arg0->unk2C = NULL;
    arg0->unk38 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
struct G45B04_123E4 {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
    u8 pad2C[0xC];
    u32 f38;
};
#endif

#if FW_VERSION < 201
struct Evt123E4 {
    s32 f0;
    s32 f4;
    s32 cmd;
};
#endif

#if FW_VERSION < 201
extern "C" void func_00011350(void);
extern "C" void func_0001865C(s32);
extern "C" void func_000185D0(s32);
extern "C" void func_0001874C(s32);
extern "C" void func_00000234(void);
extern "C" void func_0000DDF8(struct ObjDDF8 *obj, s32);
#endif

#if FW_VERSION < 201
/* the script function table of the video menu has other functions in each version */
#if FW_VERSION >= 150
extern "C" void func_00012F60(void);
extern "C" void func_0001A8D0(s32);
extern "C" void func_0001A938(s32);
#define TOOLBAR_COMMAND func_0001429C
#define START_UMD_MENU func_00012F60
#define OPEN_AUDIO_MENU func_0001A8D0
#define OPEN_ANGLE_MENU(t) func_0001A868((s32 *) (t))
#define OPEN_SUBTITLE_MENU func_0001A938
#define NEXT_SCREEN_MODE Method_10E0C
#define MENU_BUSY(t) (((u8 *) (t))[0x94] != 0)
#elif FW_VERSION == 103
extern "C" void func_00012B3C(void);
extern "C" s32 func_0001A268(VideoCallbackTable *);
extern "C" s32 func_0001A2D0(VideoCallbackTable *);
#define TOOLBAR_COMMAND func_00013DD0
#define START_UMD_MENU func_00012B3C
#define OPEN_AUDIO_MENU(t) func_0001A268((VideoCallbackTable *) (t))
#define OPEN_ANGLE_MENU(t) func_0001A200((s32 *) (t))
#define OPEN_SUBTITLE_MENU(t) func_0001A2D0((VideoCallbackTable *) (t))
#define NEXT_SCREEN_MODE Method_F43C
#define MENU_BUSY(t) (((u8 *) (t))[0x90] != 0)
#else
#define TOOLBAR_COMMAND func_000123E4
#define OPEN_AUDIO_MENU func_0001865C
#define OPEN_ANGLE_MENU func_000185D0
#define OPEN_SUBTITLE_MENU func_0001874C
#define NEXT_SCREEN_MODE Method_F43C
#endif

extern "C" void TOOLBAR_COMMAND(void *arg0, Evt123E4 *evt) {
    if (D_00045B04 == 0) {
        return;
    }
    s32 player = (s32) D_00045B04->player;
    if (player == 0 || D_00045B04->unk28 == 0) {
        return;
    }
    func_000116B4();
    switch (evt->cmd) {
    case 7:
#if FW_VERSION >= 103
        if (D_00045B04->unk28 != 0 && MENU_BUSY(D_00045B04->unk28)) {
            break;
        }
        CLOSE_OSD(1);
        START_UMD_MENU();
#else
        CLOSE_OSD(1);
        func_00011350();
#endif
        func_00011D70();
        break;
    case 0:
        CLOSE_OSD(0);
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 1:
        CLOSE_OSD(0);
        OPEN_AUDIO_MENU(D_00045B04->unk28);
        break;
    case 2:
        CLOSE_OSD(0);
        OPEN_ANGLE_MENU(D_00045B04->unk28);
        break;
    case 3:
        CLOSE_OSD(0);
        OPEN_SUBTITLE_MENU(D_00045B04->unk28);
        break;
    case 4:
        CLOSE_OSD(0);
        ((S0FACC *) player)->Method_FACC();
        break;
    case 5:
        ((ObjF43C *) player)->NEXT_SCREEN_MODE();
        break;
    case 6:
        CLOSE_OSD(0);
        func_00000234();
        break;
    case 8:
        CLOSE_OSD(0);
        func_0000E170(player);
        break;
    case 9:
        CLOSE_OSD(0);
        func_0000E02C(player);
        break;
    case 10:
        CLOSE_OSD(0);
        func_0000DBAC((struct ObjDBAC *)player, 0);
        D_00045B04->unk38 |= 2;
        break;
    case 11:
        CLOSE_OSD(0);
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 2) {
                func_0000E770((void *) player);
            } else {
                func_0000DDF8(player, 0);
            }
            func_0000D4C8(player);
        }
        D_00045B04->unk38 |= 1;
        break;
    case 12:
        CLOSE_OSD(0);
        func_0000E708(player);
        break;
    case 13:
        CLOSE_OSD(0);
        func_0000E5C4(player);
        break;
    case 14:
        CLOSE_OSD(0);
        func_0000D504(player);
        break;
    case 15:
        CLOSE_OSD(0);
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 2) {
                func_0000D56C((void *) player);
            } else {
                func_0000D6FC((struct ObjD6FC *)player);
            }
            func_0000D4C8(player);
        }
        break;
    case 16:
#if FW_VERSION >= 103
        if (D_00045B04->unk28 != 0 && MENU_BUSY(D_00045B04->unk28)) {
            break;
        }
#endif
#if FW_VERSION >= 150
        func_00002474();
#elif FW_VERSION == 103
        CLOSE_OSD(0);
        func_0000D980((void **) player, 0, 1, 1);
#else
        CLOSE_OSD(0);
        func_0000D980((void **) player, 0);
#endif
        break;
    case 17:
        CLOSE_OSD(0);
        ((ObjF5F8 *) player)->Method_F5F8();
        break;
    case 18:
        CLOSE_OSD(0);
        func_0000F848((ObjF848 *) player);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

struct KO10E4C;

extern "C" s32 func_00010E4C(KO10E4C *, paf::PhEvent *);

extern "C" void func_000025F8(void);

struct Sub2C_126E4 {
    s32 f0;
    s32 f4;
};

struct Evt126E4 {
    s32 f0;
    s32 f4;
    union {
        u8 key;
        u32 code;   /* the key in the low byte, the flags above it */
    };
};


extern "C" void func_000025F8(void);

extern "C" void func_000145C8(void *arg0, Evt126E4 *evt) {
    if ((evt->code >> 8) & 0x80) {
        return;
    }
    VideoOsdCtrl *g = D_00045B04;
    if (g == 0 || g->player == 0 || g->unk38 != 0) {
        return;
    }
    if (g->unk2C != 0 && func_00010E4C((KO10E4C *) g->unk2C, (paf::PhEvent *) evt) != 0) {
        VideoOsdCtrl *g2 = D_00045B04;
        if ((((Sub2C_126E4 *) g2->unk2C)->f4 & 5) != 0 && g2->dispRect != 0) {
            ((paf::PhDispatcher *) g2->dispRect)->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 player = (s32) D_00045B04->player;
    func_000116B4();
    switch (evt->key) {
    case 27:
    case 28:
        if (D_00045B04->unk10 != 0) {
            func_00011D70();
        }
        break;
    case 5:
    case 6:
        if (D_00045B04->unk28 != 0 && ((VideoPlayerApp *) D_00045B04->unk28)->appBusy) {
            break;
        }
        CLOSE_OSD(0);
        func_000025F8();
        break;
    case 7:
        CLOSE_OSD(0);
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 0) {
                func_0000D6FC((struct ObjD6FC *)player);
            } else {
                func_0000D56C(player);
            }
            func_0000D4C8(player);
        }
        break;
    case 29:
        CLOSE_OSD(0);
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 30:
        CLOSE_OSD(0);
        func_0000E170(player);
        break;
    case 31:
        CLOSE_OSD(0);
        func_0000E02C(player);
        break;
    }
}
#endif

#if FW_VERSION < 150
struct Sub2C_126E4 {
    s32 f0;
    s32 f4;
};
#endif

#if FW_VERSION < 201
struct Obj45B04_126E4 {
    u8 pad0[0x10];
    u8 f10;
    u8 pad11[0xF];
    paf::PhDispatcher *f20;
    s32 f24;
    s32 f28;
    Sub2C_126E4 *f2C;
    u8 pad30[8];
    s32 f38;
};
#endif

#if FW_VERSION < 150
struct Evt126E4 {
    s32 f0;
    s32 f4;
    union {
        u8 key;
        u32 code;   /* the key in the low byte, the flags above it */
    };
};
#endif

#if FW_VERSION < 201
extern "C" void func_000022CC(u8);
#endif

#if FW_VERSION == 100
extern "C" void func_000126E4(void *arg0, Evt126E4 *evt) {
    if ((evt->code >> 8) & 0x80) {
        return;
    }
    VideoOsdCtrl *g = D_00045B04;
    if (g == 0 || g->player == 0 || g->unk38 != 0) {
        return;
    }
    if (g->unk2C != 0 && func_00010E4C((KO10E4C *) g->unk2C, (paf::PhEvent *) evt) != 0) {
        VideoOsdCtrl *g2 = D_00045B04;
        if ((((Sub2C_126E4 *) g2->unk2C)->f4 & 5) != 0 && g2->dispRect != 0) {
            ((paf::PhDispatcher *) g2->dispRect)->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 player = (s32) D_00045B04->player;
    func_000116B4();
    switch (evt->key) {
    case 27:
    case 28:
        if (D_00045B04->unk10 != 0) {
            func_00011D70();
        }
        break;
    case 5:
    case 6:
        CLOSE_OSD(0);
        func_000022CC(1);
        break;
    case 7:
        CLOSE_OSD(0);
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 0) {
                func_0000D6FC((struct ObjD6FC *)player);
            } else {
                func_0000D56C(player);
            }
            func_0000D4C8(player);
        }
        break;
    case 29:
        CLOSE_OSD(0);
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 30:
        CLOSE_OSD(0);
        func_0000E170(player);
        break;
    case 31:
        CLOSE_OSD(0);
        func_0000E02C(player);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000250C(void);

extern "C" void func_000126E4(void *arg0, Evt126E4 *evt) {
    if ((evt->code >> 8) & 0x80) {
        return;
    }
    VideoOsdCtrl *g = D_00045B04;
    if (g == 0 || g->player == 0 || g->unk38 != 0) {
        return;
    }
    if (g->unk2C != 0 && func_00010E4C((KO10E4C *) g->unk2C, (paf::PhEvent *) evt) != 0) {
        VideoOsdCtrl *g2 = D_00045B04;
        if ((((Sub2C_126E4 *) g2->unk2C)->f4 & 5) != 0 && g2->dispRect != 0) {
            ((paf::PhDispatcher *) g2->dispRect)->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 player = (s32) D_00045B04->player;
    func_000116B4();
    switch (evt->key) {
    case 27:
    case 28:
        if (D_00045B04->unk10 != 0) {
            func_00011D70();
        }
        break;
    case 5:
    case 6:
        if (D_00045B04->unk28 != 0 && ((VideoPlayerApp *) D_00045B04->unk28)->appBusy) {
            break;
        }
        CLOSE_OSD(0);
        func_0000250C();
        break;
    case 7:
        CLOSE_OSD(0);
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 0) {
                func_0000D6FC((struct ObjD6FC *)player);
            } else {
                func_0000D56C(player);
            }
            func_0000D4C8(player);
        }
        break;
    case 29:
        CLOSE_OSD(0);
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 30:
        CLOSE_OSD(0);
        func_0000E170(player);
        break;
    case 31:
        CLOSE_OSD(0);
        func_0000E02C(player);
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev);

extern "C" void func_000128B0(s32 x, s32 a1) {
    s32 t;
    if (D_00045B04 != NULL && (t = (s32) D_00045B04->unk2C) != 0) {
        if (func_00010F58(t, a1) != 0) {
            if (!(D_00045B04->unk2C->unk04 & 5)) {
                paf::PhDispatcher *e = (paf::PhDispatcher *)D_00045B04->dispRect;
                if (e != 0) e->SetEventIgnore(0, 0.0f, true);
            }
        }
    }
}

void func_00012934(s32 arg0, VideoStateObj *arg1, VideoOsdCtrl *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (arg2->unk10 != 0) && (temp_a0 = (s32) arg2->player, (temp_a0 != 0))) {
        temp_a1 = arg1->unk08;
        switch (temp_a1) {                          /* irregular */
        case 11:
            if (func_0000D48C((s32) temp_a0) == 0) {
                temp_v0 = func_0000E84C((s32) arg2->player);
                if (temp_v0 != 4) {
                    if (temp_v0 == 5) {
                        arg2->unk36 = 1;
                    }
                } else {
                    arg2->unk34 = 1;
                }
                func_0000D4C8((s32) arg2->player);
            }
            break;
        case 10:
            if ((u32) (func_0000E84C((s32) temp_a0) - 2) < 2U) {
                arg2->unk35 = 1;
            }
            break;
        }
    }
}

struct Ev12A00 { s32 w0, w4, w8; };
struct Obj12A00 {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0x13];
    s32 m24;
    u8 pad28[0xC];
    u8 m34;
    u8 m35;
    u8 m36;
};
struct G45B04 { u8 pad[0x38]; u32 m38; };
#endif

#if FW_VERSION == 103
extern "C" void func_0000DFF0(VideoStateObj *arg0);
#endif

#if FW_VERSION < 201
extern "C" void func_00012A00(void *a0, Ev12A00 *ev, Obj12A00 *self) {
    if (self == 0 || self->m10 == 0 || self->m24 == 0) return;
    s32 m24 = self->m24;
    s32 code = ev->w8;
    if (code == 10) {
        if (func_0000D48C(m24) == 0) {
            s32 t = func_0000E84C(m24);
            if ((u32)(t - 2) < 2 && self->m35 != 0) {
#if FW_VERSION >= 150
                func_000116B4();
                func_00013398(0);
#endif
                func_0000DFF0((VideoStateObj *)(m24));
            }
            func_0000D4C8(m24);
        }
        VideoOsdCtrl *g = D_00045B04;
        self->m35 = 0;
        g->unk38 &= ~2;
    } else if (code == 11) {
        if (func_0000D48C(m24) == 0) {
            s32 t = func_0000E84C(m24);
            if (t == 4) {
                if (self->m34 != 0) {
#if FW_VERSION >= 150
                    func_000116B4();
                    func_00013398(0);
#endif
                    self->m34 = 0;
                    func_0000D56C(m24);
                }
            } else if (t == 5) {
                if (self->m36 != 0) {
#if FW_VERSION >= 150
                    func_000116B4();
                    func_00013398(0);
#endif
                    self->m36 = 0;
                    func_0000D6FC((struct ObjD6FC *)m24);
                }
            }
            func_0000D4C8(m24);
        }
        D_00045B04->unk38 &= ~1;
    }
}

extern "C" void func_00012B54(s32 a0, s32 *a1);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000C7A0(VideoPlayerCtrl *);
#endif

#if FW_VERSION < 201
void func_00012B54(s32 a0, s32 *a1) {
    if (a1[0] & 8) {
#if FW_VERSION >= 150
        if (*(s32 *)(a0 + 0x24) != 0) {
            func_00012B90((struct O12B90 *)a0, a1[4]);
            bool on = func_0000E84C(*(struct Obj0E84C **)(a0 + 0x24)) != 0;
            func_00012BF4((PlaneOwner12BF4 *)a0, func_0000C7A0(*(VideoPlayerCtrl **)(a0 + 0x24)), on);
        }
#else
        if (*(s32 *)(a0 + 0x24) != 0) func_00012B90(a0, a1[4]);
#endif
    }
}

struct O12B90 { u8 p[0x20]; void *w20; s32 w24; };

void func_00012B90(struct O12B90 *o, s32 a1) {
    u32 t = func_0000FB88(o->w24, a1);
    if (o->w20 != 0) {
        s32 x;
        switch (t) {
        case 0: x = 0; break;
        case 1: x = 1; break;
        case 2: x = 2; break;
        default: x = 0; break;
        }
        func_00033B80((VideoDispRect *) o->w20, x);
    }
}
#endif

#if FW_VERSION < 150
void func_00012BF4(s32 obj, s32 arg1) {
    VideoDispRect *p = *(VideoDispRect **) (obj + 0x20);
    if (p != 0) {
        switch (arg1) {
        case 0:
            func_00033BAC(p, arg1);
            break;
        case 1:
            func_00033BAC(p, arg1);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00012BF4(PlaneOwner12BF4 *owner, s32 mode, s32 enable) {
    bool on = enable != 0;
    if (owner->rect != 0) {
        switch (mode) {
        case 0:
            func_00033BAC(owner->rect, mode, on);
            break;
        case 1:
            func_00033BAC(owner->rect, mode, on);
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00012C38(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BCC)((void *) p, arg1);
    }
}

void func_00012C6C(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BF4)((void *) p, arg1);
    }
}

void func_00012CA0(s32 a0, void *a1) {
    if (a1 != 0) func_00012B54((s32)a1, (s32 *)a0);
}

void func_00012CCC(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 9);
}

void func_00012CF4(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 3);
}
#endif

#if FW_VERSION == 103
extern "C" const paf::EventFunctionEntry D_00048564[];
#endif

#if FW_VERSION == 150
extern "C" const paf::EventFunctionEntry D_0004A674[];
#endif

#if FW_VERSION == 152
extern "C" const paf::EventFunctionEntry D_0004A494[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" PageCtl *D_0004AB5C;
#endif

#if FW_VERSION < 201
void func_00012D1C(s32 view) {
    D_00045AA0 = view;
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    if (sys != 0) {
        ViViewHooks *hooks = (ViViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C((paf::View *) D_00045AA0);
            hooks->unk20((paf::View *) D_00045AA0);
        }
    }
#if FW_VERSION == 100
    ((paf::View *) D_00045AA0)->SetEventHandler(D_00045704);
#elif FW_VERSION == 103
    ((paf::View *) D_00045AA0)->SetEventHandler(D_00048564);
#elif FW_VERSION == 150
    ((paf::View *) D_00045AA0)->SetEventHandler(D_0004A674);
#else
    ((paf::View *) D_00045AA0)->SetEventHandler(D_0004A494);
#endif
    D_00045AA4 = (PageCtl *) func_00011DE8(D_00045AA0);
    D_00045AA8 = (PageCtl *) func_00034170(D_00045AA0);
    D_00045AAC = (PageCtl *) func_000118EC(D_00045AA0);
    D_00045AB0 = (PageCtl *) func_00034D98(D_00045AA0);
    D_00045AB4 = (PageCtl *) func_00034610(D_00045AA0);
    D_00045AB8 = (PageCtl *) func_0000A424(D_00045AA0);
    D_00045ABC = func_00034BB8(D_00045AA0);
    func_000168BC(D_00045AA0);
#if FW_VERSION == 103
    D_000489FC = D_00045AB4;
#elif FW_VERSION >= 150
    D_0004AB5C = D_00045AB4;
#endif
}

struct DelObj12E14 { virtual ~DelObj12E14(); };

extern "C" void func_00012E14(void) {
    func_000168E0();
    if (D_00045ABC != 0) {
        delete (DelObj12E14 *)D_00045ABC;
        D_00045ABC = 0;
    }
    if (D_00045AB8 != 0) {
        func_00005884((void *)D_00045AB8);
        if (D_00045AB8 != 0) {
            delete D_00045AB8;
        }
        D_00045AB8 = 0;
    }
    if (D_00045AB4 != 0) {
        delete D_00045AB4;
        D_00045AB4 = 0;
    }
    if (D_00045AB0 != 0) {
        delete D_00045AB0;
        D_00045AB0 = 0;
    }
    if (D_00045AAC != 0) {
        delete D_00045AAC;
        D_00045AAC = 0;
    }
    if (D_00045AA8 != 0) {
        delete D_00045AA8;
        D_00045AA8 = 0;
    }
    if (D_00045AA4 != 0) {
        delete D_00045AA4;
        D_00045AA4 = 0;
    }
    D_00045AA0 = 0;
}

void func_00012F54(V4 *a, V4 *b, V4 *c, V4 *d, float f) {
    D_00045AC0 = *a; D_00045AD0 = *b; D_00045AE0 = *c; D_00045AF0 = *d; D_0004583C = f;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000426C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000426C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000426CC);

struct Vec4Init13000 {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

s32 func_00013000(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AC0)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AD0)->init(1.0f, 1.0f, 1.0f, 0.5f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AE0)->init(0.2f, 0.2f, 0.2f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AF0)->init(0.2f, 0.2f, 0.2f, 0.5f);
    }
}

/* 3 zero words (pad + vtable header before D_000426E8 at 0x426E8, KEY-1) */
extern const u32 D_000426DC_v100[3] = { 0, 0, 0 };

void func_00013098(void) {
    func_00013000(1, 0xFFFF);
}

Class_000426E8::~Class_000426E8() {
    D_00045B04 = 0;
}

Class_00042708::~Class_00042708() {
    D_00045B00 = NULL;
}

extern "C" const char D_00042720[];
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);

Class_00042738::Class_00042738() {
    m8 = 0;
    m28 = false;
    m2C = 0;
    m30 = false;
    m4 = 0;
    m34 = 0;
    m38 = false;
    m3C = 0;
    m40 = false;
    m44 = sceKernelCreateSema(D_00042720, 0x100, 1, 1, 0);
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m1C = 0;
}

Class_00042738::~Class_00042738() {
    sceKernelDeleteSema(this->m44);
    *(M2C_UNK **)this = &D_00042760;
}

struct SemaLock13360 {
    s32 *sema;
    SemaLock13360(s32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock13360() { sceKernelSignalSema(*sema, 1); }
};

struct Msg13360 {
    s32 w[6];
};

struct Queue13360 {
    s32 w0;
    s32 seq;
    s32 w8;
    bool bC;
    u8 padD[3];
    Msg13360 msg;
    bool b28;
    u8 pad29[0x1B];
    s32 sema44;
    s32 Push(Msg13360 msg);
};

s32 Queue13360::Push(Msg13360 msg) {
    Queue13360 *self = this;
    SemaLock13360 lock(&self->sema44);
    s32 cur = self->w8;
    if (msg.w[1] != cur) {
        self->w8 = msg.w[1];
        self->bC = true;
    }
    sce_paf_private_memcpy(&self->msg, &msg, sizeof(Msg13360));
    self->b28 = true;
    return self->seq++;
}

struct Mbox_func_00013428 { s32 unk0; s32 count; u8 pad8[0x24]; void *val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" s32 func_00013428(Mbox_func_00013428 *arg0, void *arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

struct Mbox_func_000134A4 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" s32 func_000134A4(Mbox_func_000134A4 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

struct Mbox_func_00013518 { s32 unk0; s32 count; u8 pad8[0x34]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" s32 func_00013518(Mbox_func_00013518 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

extern "C" s32 func_0001358C(VideoStateObj *arg0) {
    s32 *volatile p = &arg0->unk44;
    sceKernelWaitSema(arg0->unk44, 1, 0);
    s32 r = arg0->unk04++;
    sceKernelSignalSema(*p, 1);
    return r;
}

struct VpSemaLock1366C {
    s32 *sema;
    VpSemaLock1366C(s32 *s) : sema(s) {
        sceKernelWaitSema(*s, 1, 0);
    }
    ~VpSemaLock1366C() {
        sceKernelSignalSema(*sema, 1);
    }
};

struct VpMbox1366C {
    u8 pad0[0x8];
    volatile s32 val08;
    volatile bool flag0C;
    u8 pad0D[3];
    u8 buf10[0x18];
    volatile bool flag28;
    u8 pad29[3];
    volatile s32 val2C;
    volatile bool flag30;
    u8 pad31[3];
    volatile s32 val34;
    volatile bool flag38;
    u8 pad39[3];
    volatile s32 val3C;
    volatile bool flag40;
    u8 pad41[3];
    s32 sema44;
    bool Take2C(long *out);
    bool Take34(s32 *out);
    bool Take3C(s32 *out);
    bool Take08(s32 *out);
};

extern "C" bool func_000135F0(struct VpMbox1366C *obj, void *out) {
    VpSemaLock1366C lock(&obj->sema44);
    bool ret = obj->flag28;
    sce_paf_private_memcpy(out, obj->buf10, 0x18);
    obj->flag28 = false;
    return ret;
}

bool VpMbox1366C::Take2C(long *out) {
    VpSemaLock1366C lock(&this->sema44);
    bool ret = this->flag30;
    *out = this->val2C;
    this->flag30 = false;
    return ret;
}

bool VpMbox1366C::Take34(s32 *out) {
    VpSemaLock1366C lock(&this->sema44);
    bool ret = this->flag38;
    *out = this->val34;
    this->flag38 = false;
    return ret;
}

bool VpMbox1366C::Take3C(s32 *out) {
    VpSemaLock1366C lock(&this->sema44);
    bool ret = this->flag40;
    *out = this->val3C;
    this->flag40 = false;
    return ret;
}

bool VpMbox1366C::Take08(s32 *out) {
    VpSemaLock1366C lock(&this->sema44);
    bool ret = this->flag0C;
    *out = this->val08;
    this->flag0C = false;
    return ret;
}

Class_00042760::~Class_00042760() {
}

s32 func_00013874(void) {
    return 0;
}

extern "C" s32 func_0001387C(void) {
    char buf[0x20];
    return 0;
}

s32 func_0001388C(void) {
    return 0;
}

s32 func_00013894(void) {
    return 0;
}

s32 func_0001389C(void) {
    return 0;
}

s32 func_000138A4(void) {
    return 0;
}

s32 func_000138AC(void) {
    return 0x1E;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_000426E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042708);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042720);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042738);

INCLUDE_RODATA("nonmatchings/video_plugin_0000FD18", D_00042760);
#endif
