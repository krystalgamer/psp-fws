/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION >= 102 && FW_VERSION < 150
/* an error or cancel event of the current job: leave the page the way its state asks for */
extern "C" void func_00001B9C(SuPageCtx *obj, s32 *ev) {
    if (obj == 0) {
        return;
    }
    func_00002AD0(0);
    switch (*ev) {
        case (s32) 0x80101001:
        case (s32) 0x80101003:
            switch (obj->unk58) {
                case 0:
                    func_0000A570(obj->unk14, 0x80101001, (s32) func_000022D0);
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
                    func_0000CAE4(3, false);
                    func_0000CC04((SuStateObj *) obj->unk2C);
                    paf::PhXmList *list = obj->list;
                    list->unk1FE = 0;
                    list->unk1FF = 0;
                    list->UpdateCameras();
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_00002EE4(root, obj, false);
                        func_00003924(root, obj, (u8) 0);
                    }
                    ((Obj1B9C *) obj)->v0C();
                    func_0000A570(obj->unk14, 0x80101003, (s32) func_000022D0);
                    if (obj->unk58 != 5) {
                        obj->unk58 = 1;
                    }
                    break;
                }
                case 6: {
                    s32 m = func_00001870(obj);
                    if (m >= 2) {
                        if (m < 6) {
                            func_0000CAE4(2, false);
                            vsh::Infobar_Close(false);
                            paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                            if (root != 0) {
                                func_00002EE4(root, obj, false);
                                func_00003924(root, obj, (u8) 0);
                            }
                            s32 err = func_00002744(0, func_00001870(obj));
                            obj->unk54->result = err;
                            func_00002234(obj, 0);
                        } else if (m < 8) {
                            func_0000CC04((SuStateObj *) obj->unk2C);
                            func_0000A570(obj->unk14, 0x80101003, (s32) func_000022D0);
                            obj->unk58 = 1;
                        }
                    }
                    break;
                }
                case 7: {
                    func_0000CC04((SuStateObj *) obj->unk2C);
                    obj->list->HideItems(0.0f, 0.0f);
                    paf::PhWidget *root = obj->host->GetView24()->PageRoot("page_listdata");
                    if (root != 0) {
                        func_0000335C(root);
                        func_00002EE4(root, obj, false);
                        func_00003924(root, obj, (u8) 0);
                    }
                    func_0000A570(obj->unk14, 0x80101003, (s32) func_000022D0);
                    obj->unk58 = 1;
                    break;
                }
            }
            break;
        case (s32) 0x80101004:
            /* identical arms, as in 1.00 */
            if (obj->unk58 == 0) {
                func_0000CC04((SuStateObj *) obj->unk2C);
                obj->unk58 = 0;
                ((Obj1B9C *) obj)->v0C();
                func_00006838();
            } else if (obj->unk58 == 1) {
                func_0000CC04((SuStateObj *) obj->unk2C);
                obj->unk58 = 0;
                ((Obj1B9C *) obj)->v0C();
                func_00006838();
            }
            break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000022EC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);

extern "C" void func_00002234(SuPageCtx *arg0, void *) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = arg0->host->GetView24()->PageRoot("page_listdata");
    if (page != NULL) {
        page->SetTimeout(0x1F9, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000022EC, (void *) arg0);
    }
}
#endif

#if FW_VERSION == 102

extern "C" void func_00002234(SuPageCtx *arg0, void *) {
    if (arg0 == 0) {
        return;
    }
    paf::PhWidget *page = arg0->host->GetView24()->PageRoot("page_listdata");
    if (page != NULL) {
        page->SetTimeout(0x1F9, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00001EA4, (void *) arg0);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000022EC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (arg == 0) {
        return;
    }
    if (w != 0) {
        w->SetInterval(0x1FA, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002320, arg);
    }
}

#endif

#if FW_VERSION == 103
/* wait (at most 301 ticks) until the page list is idle, then two more ticks, and leave */
extern "C" s32 D_0002187C;
extern "C" s32 D_00021880;
extern "C" void func_00002320(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    if (func_000064F0((Class_0001F9F8 *) ctx->pageMgr) != 0) {
        goto idle;
    }
    if (++D_0002187C > 300) {
        goto idle;
    }
    return;
idle:
    if (++D_00021880 < 3) {
        return;
    }
    func_000101F8((Class_000201C8 *) ctx->host);
    D_00020A24 = 0;
    w->KillTimerCB(0x1FA);
}
#endif

#if FW_VERSION == 102
extern "C" void func_00001EA4(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_000101F8((Class_000201C8 *) ctx->host);
    D_00020A24 = 0;
}
#endif

#if FW_VERSION == 100
void func_00001EA4(SuListItem *arg0) {
    func_000101F8((Class_000201C8 *)arg0->entry);
    D_00020A24 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* a message dialog about `err` was closed: store the result and leave */
extern "C" void func_000022D0(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_00020A20;
    arg0->unk53 = 1;
    s32 r = func_00002744(err, func_00001870(arg0));
    g->unk54->result = r;
    /* always true: 1.50 corrects it to && */
    if (func_00001870(D_00020A20) != 2 || func_00001870(D_00020A20) != 3) {
        D_00020A20->host->GetView28()->PlaySound("snd_cancel");
    }
    func_0000B1A4((SuJobCtx *) arg0->jobMgr, (void (*)(void *, void *)) func_00002234, arg0, 0);
}
#endif

#if FW_VERSION == 100
void func_00001EC8(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_00020A20;
    s32 r = func_00002140(err, func_00001870(arg0));
    g->unk54->result = r;
    func_0000B1A4((s32) arg0->jobMgr, (s32) func_00001EA4, (s32) arg0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00001EC8(SuPageCtx *arg0, u32 err) {
    SuPageCtx *g = D_00020A20;
    arg0->unk53 = 1;
    s32 r = func_00002744(err, func_00001870(arg0));
    g->unk54->result = r;
    /* always true: 1.50 corrects it to && */
    if (func_00001870(D_00020A20) != 2 || func_00001870(D_00020A20) != 3) {
        D_00020A20->host->GetView28()->PlaySound("snd_cancel");
    }
    func_00002234(D_00020A20, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

extern "C" s32 func_00002458(s32 err) {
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

extern "C" s32 func_00002744(u32 err, s32 mode) {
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
extern "C" u8 D_00021884; /* the pad is locked */
/* lock (on) or unlock the pad while a job runs; not once the page is closing */
extern "C" void func_00002AD0(u8 on) {
    if (D_00020A20->unk53 != 0) {
        return;
    }
    if (on) {
        if (!D_00021884) {
            InputDevice_PspPad_Lock();
            D_00021884 = 1;
        }
    } else if (D_00021884) {
        InputDevice_PspPad_Unlock();
        D_00021884 = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00001F34(s32 err) {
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
#if FW_VERSION >= 150
        case (s32)0x8001001C:
#endif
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
#if FW_VERSION >= 150
        case (s32)0x80010005:
        case (s32)0x8001000D:
        case (s32)0x8008200D:
        case (s32)0x8008200E:
#endif
            return 0x80102000;
        case (s32)0x80083001:
        case (s32)0x80083002:
        case (s32)0x80083003:
        case (s32)0x80083004:
        case (s32)0x8008300B:
#if FW_VERSION >= 150
        case (s32)0x80083006:
        case (s32)0x80083007:
        case (s32)0x80083009:
#endif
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

extern "C" s32 func_00002140(u32 err, s32 mode) {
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
#if FW_VERSION >= 150
            case 0x80102000:
            case 0x80102003: ret = 0x80110385; break;
#endif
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
#if FW_VERSION >= 150
            case 0x80102000: ret = 0x80110305; break;
#endif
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
#if FW_VERSION >= 150
            case 0x80102000: ret = 0x80110345; break;
#endif
            case 0x80101008:
            case 0x80101009: ret = 0x80110345; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110347; break;
            case 0x80103008: ret = 0x80110348; break;
            case 0x80103009: ret = 1; break;
#if FW_VERSION >= 150
            case 0x80102006:
#endif
            default: return 0x8011034B;
        }
#if FW_VERSION >= 150
    } else if (mode == 8) {
        switch (err) {
            case 0x80101001: ret = 0x801103C1; break;
            case 0x80101003: ret = 0x801103C2; break;
            case 0x80102000: ret = 0x801103C5; break;
            case 0x80102005:
            case 0x80102101: ret = 0x801103C7; break;
            case 0x80103008: ret = 0x801103C8; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x801103C9; break;
            case 0x80101088: ret = 0x801103CA; break;
            case 0x80103009: ret = 1; break;
            case 0x80102006:
            default: return 0x801103CB;
        }
#endif
    }
    return ret;
}

#endif

