/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 201
/* the page as a class with its virtual functions (SuPageCtx has the same object as a struct) */
struct Sub1C_1700;
struct Sub54_1700;
struct Obj1700 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    u8 pad4[0x10];
    void *m14;
    void *m18;
    Sub1C_1700 *m1C;
    u8 pad20[0xC];
    s32 m2C;
    u8 pad30[8];
    paf::PhXmList *list38;
    u8 pad3C[0x18];
    Sub54_1700 *m54;
    s32 state58;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001BD8(SuPageCtx *arg0, void *);
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);
extern "C" void func_00001DE0(SuPageCtx *arg0, u32 err);
extern "C" void func_00001C4C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
extern "C" void func_00001C80(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" s32 func_00009C04(u32 err, s32 mode);
extern "C" void func_000009A8(SuPageCtx *arg0, s32 result);
extern "C" void func_00000D40(void);
extern "C" void func_00001E88(u8 on);
extern u8 D_000225C0;

#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) && !(FW_VERSION == 150 || FW_VERSION == 152)
INCLUDE_ASM("nonmatchings/savedata_utility_100_1700", func_000017DC);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" void func_00001BD8(SuPageCtx *arg0, void *);
extern "C" void func_000017DC(SuPageCtx *obj, s32 *ev) {
    func_00001E88(0);
    if (obj == 0) {
        return;
    }
    switch (*ev) {
        case (s32) 0x80101001:
        case (s32) 0x80101003:
            obj->list->SetKeyMask(0);
            if ((u32) (func_000008C0(obj) - 6) < 2) {
                paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                if (root != 0) {
                    func_00005F30(root, obj, 0);
                }
            }
            switch (obj->unk58) {
                case 0:
                    func_0000BE0C(obj->unk14, 0x80101001, (s32) func_00001D20);
                    obj->unk58 = 1;
                    break;
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                case 5: {
                    func_000142C4(3, false);
                    func_0000C824((SuStateObj *) obj->unk2C);
                    paf::PhXmList *list = obj->list;
                    list->unk1FE = 0;
                    list->unk1FF = 0;
                    list->UpdateCameras();
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_00004974(root, obj, false);
                        func_0000A940(root, obj, (u8) 0);
                    }
                    ((Obj1700 *) obj)->v0C();
                    func_0000BE0C(obj->unk14, 0x80101003, (s32) func_00001D20);
                    if (obj->unk58 != 5) {
                        obj->unk58 = 1;
                    }
                    break;
                }
                case 6: {
                    s32 m = func_000008C0(obj);
                    if (m >= 2) {
                        if (m < 6) {
                            func_000142C4(2, false);
                            vsh::Infobar_Close(false);
                            paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                            if (root != 0) {
                                func_00004974(root, obj, false);
                                func_0000A940(root, obj, (u8) 0);
                            }
                            func_000009A8(obj, func_00009C04(0, func_000008C0(obj)));
                            func_00001BD8(obj, 0);
                        } else if (m < 8) {
                            func_0000C824((SuStateObj *) obj->unk2C);
                            func_0000BE0C(obj->unk14, 0x80101003, (s32) func_00001D20);
                            obj->unk58 = 1;
                        }
                    }
                    break;
                }
                case 7: {
                    func_0000C824((SuStateObj *) obj->unk2C);
                    obj->list->HideItems(0.0f, 0.0f);
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_0000A290(root);
                        func_00004974(root, obj, false);
                        func_0000A940(root, obj, (u8) 0);
                    }
                    func_0000BE0C(obj->unk14, 0x80101003, (s32) func_00001D20);
                    obj->unk58 = 1;
                    break;
                }
            }
            break;
        case (s32) 0x80101004:
            /* identical arms, as in 1.00 */
            if (obj->unk58 == 0) {
                obj->unk58 = 0;
                if ((u32) (func_000008C0(obj) - 6) < 2) {
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_00005F30(root, obj, 1);
                    }
                }
                func_0000C824((SuStateObj *) obj->unk2C);
                ((Obj1700 *) obj)->v0C();
                func_00000D40();
            } else if (obj->unk58 == 1) {
                obj->unk58 = 0;
                if ((u32) (func_000008C0(obj) - 6) < 2) {
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_00005F30(root, obj, 1);
                    }
                }
                func_0000C824((SuStateObj *) obj->unk2C);
                ((Obj1700 *) obj)->v0C();
                func_00000D40();
            }
            break;
        case (s32) 0x8010100C:
            func_0000BE0C(obj->unk14, 0x8010100C, (s32) func_00001D20);
            obj->unk58 = 7;
            break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

/* close the page in 100 ms, once the click sound is out */
extern "C" void func_00001BD8(SuPageCtx *arg0, void *) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = arg0->host->GetView24()->PageRoot("page_listdata");
    if (page != NULL) {
        page->SetTimeout(0x1F9, 100.0f, func_00001C4C, (void *) arg0);
    }
}

extern "C" void func_00001C4C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (arg == 0) {
        return;
    }
    if (w != 0) {
        w->SetInterval(0x1FA, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00001C80, arg);
    }
}

extern "C" bool func_00008724(SuListPage *page);
extern s32 D_000225B8;
extern s32 D_000225BC;
/* wait until the page is idle (at most 300 rounds), then two rounds more, and close it. The hints are needed for the match */
extern "C" void func_00001C80(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (unlikely(ctx == 0)) {
        return;
    }
    if (!func_00008724(ctx->pageMgr)) {
        if (unlikely(++D_000225B8 <= 300)) {
            return;
        }
    }
    if (likely(++D_000225BC >= 3)) {
        func_0000FE18((Class_000202C8 *) ctx->host);
        D_000205B4 = 0;
        w->KillTimerCB(0x1FA);
        D_000225B8 = 0;
        D_000225BC = 0;
    }
}

/* a message dialog about `err` was closed: store the result and leave */
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err) {
    arg0->unk53 = 1;
    func_000009A8(D_000205B0, func_00009C04(err, func_000008C0(arg0)));
    if (func_000008C0(D_000205B0) != 2 && func_000008C0(D_000205B0) != 3) {
        D_000205B0->host->GetView28()->PlaySound("snd_cancel");
    }
    func_0000ADC4((SuJobCtx *) arg0->jobMgr, (void (*)(void *, void *)) func_00001BD8, arg0, 0);
}

extern "C" void func_00001DE0(SuPageCtx *arg0, u32 err) {
    arg0->unk53 = 1;
    func_000009A8(D_000205B0, func_00009C04(err, func_000008C0(arg0)));
    if (func_000008C0(D_000205B0) != 2 && func_000008C0(D_000205B0) != 3) {
        D_000205B0->host->GetView28()->PlaySound("snd_cancel");
    }
    func_00001BD8(D_000205B0, 0);
}

/* lock (on) or unlock the pad while a job runs; not once the page is closing */
extern "C" void func_00001E88(u8 on) {
    if (D_000205B0->unk53 != 0) {
        return;
    }
    if (on) {
        if (!D_000225C0) {
            InputDevice_PspPad_Lock();
            D_000225C0 = 1;
        }
    } else if (D_000225C0) {
        InputDevice_PspPad_Unlock();
        D_000225C0 = 0;
    }
}

#endif

#if FW_VERSION == 100
namespace vsh {
int Infobar_Close();
}
extern "C" void func_00000D7C(void);

struct Sub1C_1700 {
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

struct Sub54_1700 {
    u8 pad0[0x1C];
    s32 err1C;
};

#endif

#if FW_VERSION == 100
extern "C" void func_00001700(Obj1700 *obj, s32 *ev) {
    static const char kPageListData[] = "page_listdata";
    if (obj == 0) {
        return;
    }
    switch (*ev) {
        case (s32)0x80101001:
        case (s32)0x80101003:
            switch (obj->state58) {
                case 0:
                    func_0000A190(obj->m14, 0x80101001, (s32)func_00001438);
                    break;
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                case 5: {
                    func_000142C4(3, false);
                    func_0000C824((SuStateObj *)(obj->m2C));
                    paf::PhXmList *list = obj->list38;
                    ((u8 *)list)[0x1FE] = 0;
                    ((u8 *)list)[0x1FF] = 0;
                    list->UpdateCameras();
                    paf::PhWidget *root = (paf::PhWidget *)obj->m1C->v24()->PageRoot(kPageListData);
                    if (root != 0) {
                        func_00004974(root, (SuPageCtx *)obj, false);
                        func_0000A940(root, (SuPageCtx *)obj, (u8)0);
                    }
                    obj->v0C();
                    func_0000A190(obj->m14, 0x80101003, (s32)func_00001438);
                    if (obj->state58 != 5) {
                        obj->state58 = 1;
                    }
                    break;
                }
                case 6: {
                    s32 m = func_000008C0(obj);
                    if (m >= 2) {
                        if (m < 6) {
                            func_000142C4(2, false);
                            vsh::Infobar_Close();
                            paf::PhWidget *root = (paf::PhWidget *)obj->m1C->v24()->PageRoot(kPageListData);
                            if (root != 0) {
                                func_00004974(root, (SuPageCtx *)obj, false);
                                func_0000A940(root, (SuPageCtx *)obj, (u8)0);
                            }
                            s32 err = func_00001CA4(0, func_000008C0(obj));
                            obj->m54->err1C = err;
                            ((void (*)(void *, s32))func_000015C0)(obj, 0);
                        } else if (m < 8) {
                            func_0000C824((SuStateObj *)(obj->m2C));
                            func_0000A190(obj->m14, 0x80101003, (s32)func_00001438);
                            obj->state58 = 1;
                        }
                    }
                    break;
                }
                case 7: {
                    func_0000C824((SuStateObj *)(obj->m2C));
                    obj->list38->HideItems(0.0f, 0.0f);
                    paf::PhWidget *root = (paf::PhWidget *)obj->m1C->v24()->PageRoot(kPageListData);
                    if (root != 0) {
                        func_0000A290((paf::PhHandler *)((s32)root));
                        func_00004974(root, (SuPageCtx *)obj, false);
                        func_0000A940(root, (SuPageCtx *)obj, (u8)0);
                    }
                    func_0000A190(obj->m14, 0x80101003, (s32)func_00001438);
                    obj->state58 = 1;
                    break;
                }
            }
            break;
        case (s32)0x80101004:
            if (obj->state58 == 0) {
                func_0000C824((SuStateObj *)(obj->m2C));
                obj->state58 = 0;
                obj->v0C();
                func_00000D7C();
            } else if (obj->state58 == 1) {
                func_0000C824((SuStateObj *)(obj->m2C));
                obj->state58 = 0;
                obj->v0C();
                func_00000D7C();
            }
            break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001AA0(SuPageCtx *arg0, void *);
extern "C" void func_00001438(SuPageCtx *arg0, u32 err);
extern "C" void func_00001C0C(SuPageCtx *arg0, u32 err);
extern "C" void func_00001B14(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" void func_00001B88(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
extern "C" void func_00001BBC(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern "C" s32 func_00001FB0(u32 err, s32 mode);
extern "C" void func_00000DC4(void);
extern "C" s32 func_00009104(SuListPage *page);
extern s32 D_00021308;
extern s32 D_0002130C;

/* an error or cancel event of the current job: leave the page the way its state asks for */
extern "C" void func_00001700(SuPageCtx *obj, s32 *ev) {
    if (obj == 0) {
        return;
    }
    func_0000233C(0);
    switch (*ev) {
        case (s32) 0x80101001:
        case (s32) 0x80101003:
            switch (obj->unk58) {
                case 0:
                    func_0000A190(obj->unk14, 0x80101001, (s32) func_00001438);
#if FW_VERSION >= 103
                    obj->unk58 = 1;
#endif
                    break;
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                case 5: {
                    func_000142C4(3, false);
                    func_0000C824((SuStateObj *) obj->unk2C);
                    paf::PhXmList *list = obj->list;
                    list->unk1FE = 0;
                    list->unk1FF = 0;
                    list->UpdateCameras();
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_00004974(root, obj, false);
                        func_0000A940(root, obj, (u8) 0);
                    }
                    ((Obj1700 *) obj)->v0C();
                    func_0000A190(obj->unk14, 0x80101003, (s32) func_00001438);
                    if (obj->unk58 != 5) {
                        obj->unk58 = 1;
                    }
                    break;
                }
                case 6: {
                    s32 m = func_000008C0(obj);
                    if (m >= 2) {
                        if (m < 6) {
                            func_000142C4(2, false);
                            vsh::Infobar_Close(false);
                            paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                            if (root != 0) {
                                func_00004974(root, obj, false);
                                func_0000A940(root, obj, (u8) 0);
                            }
                            s32 err = func_00001FB0(0, func_000008C0(obj));
                            obj->unk54->result = err;
                            func_00001AA0(obj, 0);
                        } else if (m < 8) {
                            func_0000C824((SuStateObj *) obj->unk2C);
                            func_0000A190(obj->unk14, 0x80101003, (s32) func_00001438);
                            obj->unk58 = 1;
                        }
                    }
                    break;
                }
                case 7: {
                    func_0000C824((SuStateObj *) obj->unk2C);
                    obj->list->HideItems(0.0f, 0.0f);
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_0000A290(root);
                        func_00004974(root, obj, false);
                        func_0000A940(root, obj, (u8) 0);
                    }
                    func_0000A190(obj->unk14, 0x80101003, (s32) func_00001438);
                    obj->unk58 = 1;
                    break;
                }
            }
            break;
        case (s32) 0x80101004:
            /* identical arms, as in 1.00 */
            if (obj->unk58 == 0) {
                func_0000C824((SuStateObj *) obj->unk2C);
                obj->unk58 = 0;
                ((Obj1700 *) obj)->v0C();
                func_00000DC4();
            } else if (obj->unk58 == 1) {
                func_0000C824((SuStateObj *) obj->unk2C);
                obj->unk58 = 0;
                ((Obj1700 *) obj)->v0C();
                func_00000DC4();
            }
            break;
    }
}
#if FW_VERSION == 102
/* close the page in 100 ms, once the click sound is out */
extern "C" void func_00001AA0(SuPageCtx *arg0, void *) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = arg0->host->GetView24()->PageRoot("page_listdata");
    if (page != NULL) {
        page->SetTimeout(0x1F9, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00001B14, (void *) arg0);
    }
}

extern "C" void func_00001B14(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_0000FE18((Class_000202C8 *) ctx->host);
    D_000205B4 = 0;
}
#else
/* close the page in 100 ms, once the click sound is out */
extern "C" void func_00001AA0(SuPageCtx *arg0, void *) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = arg0->host->GetView24()->PageRoot("page_listdata");
    if (page != NULL) {
        page->SetTimeout(0x1F9, 100.0f, func_00001B88, (void *) arg0);
    }
}

extern "C" void func_00001B88(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (arg == 0) {
        return;
    }
    if (w != 0) {
        w->SetInterval(0x1FA, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00001BBC, arg);
    }
}

/* wait (at most 301 ticks) until the page list is idle, then two more ticks, and leave */
extern "C" void func_00001BBC(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    if (func_00009104(ctx->pageMgr) != 0) {
        goto idle;
    }
    if (++D_00021308 > 300) {
        goto idle;
    }
    return;
idle:
    if (++D_0002130C < 3) {
        return;
    }
    func_0000FE18((Class_000202C8 *) ctx->host);
    D_000205B4 = 0;
    w->KillTimerCB(0x1FA);
}
#endif

/* a message dialog about `err` was closed: store the result and leave */
extern "C" void func_00001438(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_000205B0;
    arg0->unk53 = 1;
    s32 r = func_00001FB0(err, func_000008C0(arg0));
    g->unk54->result = r;
    /* always true: 1.50 corrects it to && */
    if (func_000008C0(D_000205B0) != 2 || func_000008C0(D_000205B0) != 3) {
        D_000205B0->host->GetView28()->PlaySound("snd_cancel");
    }
    func_0000ADC4((SuJobCtx *) arg0->jobMgr, (void (*)(void *, void *)) func_00001AA0, arg0, 0);
}

extern "C" void func_00001C0C(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_000205B0;
    arg0->unk53 = 1;
    s32 r = func_00001FB0(err, func_000008C0(arg0));
    g->unk54->result = r;
    /* always true: 1.50 corrects it to && */
    if (func_000008C0(D_000205B0) != 2 || func_000008C0(D_000205B0) != 3) {
        D_000205B0->host->GetView28()->PlaySound("snd_cancel");
    }
    func_00001AA0(D_000205B0, 0);
}
#endif

#if FW_VERSION == 100
void func_000015C0(SuListItem *arg0) {
    func_0000FE18((Class_000202C8 *)arg0->entry);
    D_000205B4 = 0;
}

void func_00001438(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_000205B0;
    s32 r = func_00001CA4(err, func_000008C0(arg0));
    g->unk54->result = r;
    func_0000ADC4((SuJobCtx *) arg0->jobMgr, (void (*)(void *, void *)) func_000015C0, arg0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00001CC4(s32 err) {
    if ((err & 0x80100000) == 0x80100000) {
        return err;
    }
    switch (err) {
        case (s32)0x80000202:
        case (s32)0x80010002:
        case (s32)0x80082009:
        case (s32)0x8008400B:
            return 0x80102005;
        case (s32)0x8000021C:
        case (s32)0x8001001C:
            return 0x80101002;
        case (s32)0x80020321:
        case (s32)0x80020328:
            return 0x80101001;
        case 0:
        case (s32)0x80081001:
            return err;
        case (s32)0x80081002:
            return 0x80101002;
        case (s32)0x80081003:
            return 0x80101003;
        case (s32)0x80081005:
            return 0x80101005;
        case (s32)0x80082001:
        case (s32)0x80082002:
        case (s32)0x8008200B:
        case (s32)0x80082101:
        case (s32)0x80010005:
        case (s32)0x8001000D:
        case (s32)0x8008200D:
        case (s32)0x8008200E:
            return 0x80102000;
        case (s32)0x80083001:
        case (s32)0x80083002:
        case (s32)0x80083003:
        case (s32)0x80083004:
        case (s32)0x8008300B:
        case (s32)0x80083006:
        case (s32)0x80083007:
        case (s32)0x80083009:
            return 0x80102006;
        case (s32)0x80083014:
        case (s32)0x80083015:
        case (s32)0x8008400D:
            return 0x80103008;
        case (s32)0x800002FF:
            return 0x8010300A;
        case (s32)0x80000209:
        case (s32)0x8000020D:
        case (s32)0x80000211:
        case (s32)0x80000216:
        case (s32)0x80000218:
        default:
            return 0x8010300A;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00001FB0(u32 err, s32 mode) {
    u32 ret = 0;
    if (err == 0) {
        return 0;
    }
    if (err == 0x8010300B) {
        return 2;
    }
    if (mode == 1 || mode == 3 || mode == 5) {
        switch (err) {
            case 0x80101001: ret = 0x80110381; break;
            case 0x80101003: ret = 0x80110382; break;
            case 0x80101002: ret = 0x80110383; break;
            case 0x80101005: ret = 0x80110384; break;
            case 0x80101008:
            case 0x80101009:
            case 0x80102000:
            case 0x80102003: ret = 0x80110385; break;
            case 0x80103008: ret = 0x80110388; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x80110389; break;
            case 0x80101088: ret = 0x8011038A; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011038B;
        }
    } else if (mode == 0 || mode == 2 || mode == 4) {
        switch (err) {
            case 0x80101001: ret = 0x80110301; break;
            case 0x80101003: ret = 0x80110302; break;
            case 0x80082101:
            case 0x80102000: ret = 0x80110305; break;
            case 0x80102006: ret = 0x80110306; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110307; break;
            case 0x80103008: ret = 0x80110308; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011030B;
        }
    } else if (mode == 6 || mode == 7) {
        switch (err) {
            case 0x80101001: ret = 0x80110341; break;
            case 0x80101003: ret = 0x80110342; break;
            case 0x80082101:
            case 0x80102000: ret = 0x80110345; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110345; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110347; break;
            case 0x80103008: ret = 0x80110348; break;
            case 0x80103009: ret = 1; break;
            case 0x80102006:
            default: return 0x8011034B;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern u8 D_00020F38;
/* lock (on) or unlock the pad while a job runs; not once the page is closing */
extern "C" void func_0000233C(u8 on) {
    if (D_000205B0->unk53 != 0) {
        return;
    }
    if (on) {
        if (!D_00020F38) {
            InputDevice_PspPad_Lock();
            D_00020F38 = 1;
        }
    } else if (D_00020F38) {
        InputDevice_PspPad_Unlock();
        D_00020F38 = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00001A98(s32 err) {
    if ((err & 0x80100000) == 0x80100000) {
        return err;
    }
    switch (err) {
        case (s32)0x80000202:
        case (s32)0x80010002:
        case (s32)0x80082009:
        case (s32)0x8008400B:
            return 0x80102005;
        case (s32)0x8000021C:
            return 0x80101002;
        case (s32)0x80020321:
        case (s32)0x80020328:
            return 0x80101001;
        case 0:
        case (s32)0x80081001:
            return err;
        case (s32)0x80081002:
            return 0x80101002;
        case (s32)0x80081003:
            return 0x80101003;
        case (s32)0x80081005:
            return 0x80101005;
        case (s32)0x80082001:
        case (s32)0x80082002:
        case (s32)0x8008200B:
        case (s32)0x80082101:
            return 0x80102000;
        case (s32)0x80083001:
        case (s32)0x80083002:
        case (s32)0x80083003:
        case (s32)0x80083004:
        case (s32)0x8008300B:
            return 0x80102006;
        case (s32)0x80083014:
        case (s32)0x80083015:
        case (s32)0x8008400D:
            return 0x80103008;
        case (s32)0x800002FF:
            return 0x8010300A;
        case (s32)0x80000209:
        case (s32)0x8000020D:
        case (s32)0x80000211:
        case (s32)0x80000216:
        case (s32)0x80000218:
        default:
            return 0x8010300A;
    }
}

extern "C" s32 func_00001CA4(u32 err, s32 mode) {
    u32 ret = 0;
    if (err == 0) {
        return 0;
    }
    if (err == 0x8010300B) {
        return 2;
    }
    if (mode == 1 || mode == 3 || mode == 5) {
        switch (err) {
            case 0x80101001: ret = 0x80110381; break;
            case 0x80101003: ret = 0x80110382; break;
            case 0x80101002: ret = 0x80110383; break;
            case 0x80101005: ret = 0x80110384; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110385; break;
            case 0x80103008: ret = 0x80110388; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x80110389; break;
            case 0x80101088: ret = 0x8011038A; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011038B;
        }
    } else if (mode == 0 || mode == 2 || mode == 4) {
        switch (err) {
            case 0x80101001: ret = 0x80110301; break;
            case 0x80101003: ret = 0x80110302; break;
            case 0x80082101: ret = 0x80110305; break;
            case 0x80102006: ret = 0x80110306; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110307; break;
            case 0x80103008: ret = 0x80110308; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011030B;
        }
    } else if (mode == 6 || mode == 7) {
        switch (err) {
            case 0x80101001: ret = 0x80110341; break;
            case 0x80101003: ret = 0x80110342; break;
            case 0x80082101: ret = 0x80110345; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110345; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110347; break;
            case 0x80103008: ret = 0x80110348; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011034B;
        }
    }
    return ret;
}
#endif
