/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 150
void func_00000BEC(s32 arg0) {
    s32 o;
    s32 a;

    func_00009F14((SuStateObj *)((void *) D_000205B0->unk14), (paf::PhWidget *) arg0, (s32) func_00001700, D_000205B0);
    ((void (*)(s32, s32, s32)) func_0001732C)((s32) D_000205B0, arg0, (s32) D_000205B0);
    func_00008E24((s32) D_000205B0->table);
    o = (s32) D_000205B0->host;
    a = (s32) D_000205B0->unk24;
    func_00008974(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_000017DC(SuPageCtx *obj, s32 *ev);
extern "C" s32 sceUtility_private_19461966(void);
void func_00000BEC(s32 arg0) {
    if (func_0000A260((SuUtil1C_271 *) D_000205B0->unk24) == 1 && sceUtility_private_19461966() != 0) {
        func_000124E0((SuStateObj *) D_000205B0, 1);
    }
    func_00009F14((SuStateObj *)((void *) D_000205B0->unk14), (paf::PhWidget *) arg0, (s32) func_000017DC, D_000205B0);
    ((void (*)(s32, s32, s32)) func_0001732C)((s32) D_000205B0, arg0, (s32) D_000205B0);
    func_00008E24((s32) D_000205B0->table);
    s32 o = (s32) D_000205B0->host;
    s32 a = (s32) D_000205B0->unk24;
    func_00008974(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}

#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) && !(FW_VERSION == 150 || FW_VERSION == 152)
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000C00);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" void func_00000C00(s32 a, SuEvent8 *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        SuPageCtx *g = D_000205B0;
        if (g->unk53) {
            return;
        }
        if (g->unk58 >= 4) {
            g->unk150_64 = 0x80103009;
            func_00001D20(g, 0x80103009);
        }
    }
}
#endif

#if FW_VERSION < 103
void func_00000C78(s32 a, SuEvent8 *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        func_00001438((void *) D_000205B0, 0x80103009);
    }
}
#endif

#if FW_VERSION == 103
void func_00000C78(s32 a, SuEvent8 *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        SuPageCtx *g = D_000205B0;
        if (g->unk53) {
            return;
        }
        if (g->unk58 >= 4) {
            func_00001438(g, 0x80103009);
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000243B0);
#endif

#if FW_VERSION == 100
void func_00000EA8(void) {
    SuAppCtx *temp_s0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    func_00013C30(temp_s0->strMap, 0, (s32) "page_listdata");
    func_00013C30(temp_s0->strMap, 2, (s32) "savedata_title_text");
    func_00013C30(temp_s0->strMap, 3, (s32) "detail_text");
    func_00013C30(temp_s0->strMap, 4, (s32) "detail_sub_text");
    func_00013C30(temp_s0->strMap, 5, (s32) "mini_title_name");
    func_00013C30(temp_s0->strMap, 6, (s32) "mini_size");
    func_00013C30(temp_s0->strMap, 7, (s32) "mini_makedate");
    func_00001040((void *) temp_s0, func_000008C0((void *) temp_s0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000EA8(void) {
    SuAppCtx *temp_s0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    func_00013C30(temp_s0->strMap, 0, (s32) "page_listdata");
    func_00013C30(temp_s0->strMap, 2, (s32) "savedata_title_text");
    func_00013C30(temp_s0->strMap, 3, (s32) "detail_text");
    func_00013C30(temp_s0->strMap, 4, (s32) "detail_sub_text");
    func_00013C30(temp_s0->strMap, 5, (s32) "mini_title_name");
    func_00013C30(temp_s0->strMap, 6, (s32) "mini_size");
    func_00013C30(temp_s0->strMap, 7, (s32) "mini_makedate");
    func_00013C30(temp_s0->strMap, 8, (s32) "empty_space");
    func_00001040((void *) temp_s0, func_000008C0((void *) temp_s0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00000EA8(void) {
    SuAppCtx *temp_s0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    func_00013C30(temp_s0->strMap, 0, (s32) "page_listdata");
    func_00013C30(temp_s0->strMap, 2, (s32) "savedata_title_text");
    func_00013C30(temp_s0->strMap, 3, (s32) "detail_text");
    func_00013C30(temp_s0->strMap, 4, (s32) "detail_sub_text");
    func_00013C30(temp_s0->strMap, 5, (s32) "mini_title_name");
    func_00013C30(temp_s0->strMap, 6, (s32) "mini_size");
    func_00013C30(temp_s0->strMap, 7, (s32) "mini_makedate");
    func_00001040((void *) temp_s0, func_000008C0((void *) temp_s0));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000EA8);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) && !(FW_VERSION == 150 || FW_VERSION == 152)
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000D40);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" void func_00000F80(s32 err, SuPageCtx *o, s32 job, s32 res);
extern "C" void func_00002F68(void);
extern "C" s32 sceUtility_private_19461966(void);
extern "C" s32 func_00009C04(u32 err, s32 mode);
extern "C" void func_000009A8(SuPageCtx *arg0, s32 result);
/* D_000205B0: show the page and start its list-loading job */
extern "C" void func_00000D40(void) {
    if (D_000205B0 == 0) {
        return;
    }
    D_000205B0->unk150_64 = -1;
    func_00002F68();
    if (func_0000A260((SuUtil1C_271 *) D_000205B0->unk24) == 2 && sceUtility_private_19461966() != 0) {
        D_000205B0->unk150_64 = 0x80103009;
        func_000009A8(D_000205B0, func_00009C04(0x8010300B, func_000008C0(D_000205B0)));
        func_0000FE18((Class_000202C8 *) D_000205B0->host);
        D_000205B4 = 0;
        return;
    }
    func_000142C4(3, false);
    D_000205B0->unk58 = 2;
    paf::PhWidget *page = D_000205B0->host->GetView24()->PageRoot("page_listdata");
    if (page != 0) {
        func_00004974(page, D_000205B0, false);
        func_0000A940(page, D_000205B0, (u8) 0);
    }
    D_000205B0->unk2C->unk10 = true;
    if (func_000008C0(D_000205B0) == 2) {
        D_000205B0->unk2C->unk10 = false;
    } else if (func_000008C0(D_000205B0) == 3) {
        D_000205B0->unk2C->unk10 = false;
    }
    func_0000E8C0((SuStateObj *) D_000205B0->unk2C, 1);
    void *jobMgr = D_000205B0->jobMgr;
    s32 job = Job_Start(0, (M2C_UNK *) func_00000E3C, D_000205B0, -1, -1, (M2C_UNK *) func_00000F80);
    func_000126C0(jobMgr, job);
    func_00012714((struct SdMgr12714 *) D_000205B0->jobMgr, (void *) job, 2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00000F7C(s32 err, SuPageCtx *o, s32 job, s32 res);
/* D_000205B0: show the page and start its list-loading job */
extern "C" void func_00000DC4(void) {
    if (D_000205B0 == 0) {
        return;
    }
    func_000142C4(3, false);
    D_000205B0->unk58 = 2;
    paf::PhWidget *page = D_000205B0->host->GetView24()->PageRoot("page_listdata");
    if (page != 0) {
        func_00004974(page, D_000205B0, false);
        func_0000A940(page, D_000205B0, (u8) 0);
    }
    D_000205B0->unk2C->unk10 = true;
    if (func_000008C0(D_000205B0) == 2) {
        D_000205B0->unk2C->unk10 = false;
    } else if (func_000008C0(D_000205B0) == 3) {
        D_000205B0->unk2C->unk10 = false;
    }
#if FW_VERSION >= 103
    func_0000E8C0((SuStateObj *) D_000205B0->unk2C, 1);
#else
    vsh::BusyIcon_Inc();
#endif
    void *jobMgr = D_000205B0->jobMgr;
    s32 job = Job_Start(0, (M2C_UNK *) func_00000E3C, D_000205B0, -1, -1, (M2C_UNK *) func_00000F7C);
    func_000126C0(jobMgr, job);
    func_00012714((struct SdMgr12714 *) D_000205B0->jobMgr, (void *) job, 2);
}
#endif

#if FW_VERSION == 100
/* D_000205B0: start the list-loading job of the current page */
void func_00000D7C(void) {
    SuPageCtx *ctx = D_000205B0;
    ctx->unk58 = 2;
    ctx->unk2C->unk10 = true;
    if (func_000008C0(ctx) == 2) {
        D_000205B0->unk2C->unk10 = false;
    } else if (func_000008C0(D_000205B0) == 3) {
        D_000205B0->unk2C->unk10 = false;
    }
    void *jobMgr = D_000205B0->jobMgr;
    s32 job = Job_Start(0, (M2C_UNK *) func_00000E3C, D_000205B0, -1, -1, (M2C_UNK *) func_00000EA4);
    func_000126C0(jobMgr, job);
    func_00012714((struct SdMgr12714 *) D_000205B0->jobMgr, (void *) job, 2);
}
#endif

#if FW_VERSION < 250
s32 func_00000E3C(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_00000F90((struct SdObj_0F90 *)arg0, func_000008C0(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
#if FW_VERSION >= 102
            var_v1 = arg0->DispatchMode(arg1);
#else
            var_v1 = arg0->DispatchMode();
#endif
        }
    }
    return var_v1;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) && !(FW_VERSION == 150 || FW_VERSION == 152)
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F80);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" s32 func_00009918(s32 err);
extern "C" void func_00000F80(s32 err, SuPageCtx *o, s32 job, s32 res) {
    if (o == 0) {
        return;
    }
    func_0000E8C0((SuStateObj *) o->unk2C, 0);
    if (o->unk51 != 0) {
        func_00012714((struct SdMgr12714 *) o->jobMgr, (void *) job, 3);
        return;
    }
    func_00012714((struct SdMgr12714 *) o->jobMgr, (void *) job, 3);
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            s32 m = o->unk14;
            func_0000BE0C(m, func_00009918(0x80101001), (s32) func_00001D20);
            return;
        }
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000BE0C(m, func_00009918(res), (s32) func_00001D20);
        return;
    }
    s32 r = o->DispatchAction(0, res);
    if (r < 0) {
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000BE0C(m, func_00009918(r), (s32) func_00001D20);
        return;
    }
    s32 m = func_000008C0(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00001CC4(s32 err);
extern "C" void func_00000F7C(s32 err, SuPageCtx *o, s32 job, s32 res) {
#if FW_VERSION < 103
    vsh::BusyIcon_Dec();
#endif
    if (o == 0) {
        return;
    }
#if FW_VERSION >= 103
    func_0000E8C0((SuStateObj *) o->unk2C, 0);
#endif
    func_00012714((struct SdMgr12714 *) o->jobMgr, (void *) job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            s32 m = o->unk14;
            func_0000A190((SuJobCtx *) m, func_00001CC4(0x80101001), (s32) func_00001438);
            return;
        }
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000A190((SuJobCtx *) m, func_00001CC4(res), (s32) func_00001438);
        return;
    }
    s32 r = o->DispatchAction(0, res);
    if (r < 0) {
        o->unk58 = 7;
        s32 m = o->unk14;
        func_0000A190((SuJobCtx *) m, func_00001CC4(r), (s32) func_00001438);
        return;
    }
    s32 m = func_000008C0(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION < 250
struct Su0EA4 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00000EA4(s32 err, Su0EA4 *o, s32 job, s32 res) {
    void *j = o->unk18;
    func_00012714((struct SdMgr12714 *)j, (void *) job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            void *m = o->unk14;
            func_0000A190(m, func_00001A98(0x80101001), (void *) func_00001438);
            return;
        }
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A190(m, func_00001A98(res), (void *) func_00001438);
        return;
    }
    s32 r = ((SuPageCtx *)o)->DispatchAction(0, res);
    if (r < 0) {
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A190(m, func_00001A98(r), (void *) func_00001438);
        return;
    }
    s32 m = func_000008C0(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION < 250
struct SdInner_0F90 {
    u8 pad[4];
    u8 unk04;
    u8 pad2[0x17];
    u8 unk1C;
};

struct SdObj_0F90 {
    u8 pad[0x14];
    s32 unk14;
    u8 pad2[0xC];
    SdInner_0F90 *unk24;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_00001D20(SuPageCtx *arg0, u32 err);
#endif

#if FW_VERSION < 250
s32 func_00000F90(SdObj_0F90 *obj, s32 mode) {
    SdInner_0F90 *p = obj->unk24;
    s32 r;

    if (!p->unk04) {
        r = 0x80101001;
    } else {
        switch ((u32) mode) {
        case 3:
        case 5:
        case 6:
        case 7: {
            u8 f = p->unk1C;
            if ((f >> 2) & 1) {
                r = 0x80101008;
                break;
            }
            if ((f & 1) == 0) {
                if ((f >> 1) & 1) {
                    r = 0x80101009;
                    break;
                }
            }
        }
        case 2:
        case 4:
            r = 0;
            break;
        default:
#if FW_VERSION < 150
            func_0000A190(obj->unk14, 0x80103008, (s32) func_00001438);
#else
            func_0000BE0C(obj->unk14, 0x80103008, (s32) func_00001D20);
#endif
            r = 0;
            break;
        }
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F304);

struct SdView1040 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1040 { u8 pad0[0x1C]; SdView1040 *unk1C; };

extern "C" u16 D_0001F304[];

extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);

/* info bar: title text for the dialog mode and the info bar icon */
extern "C" void func_00001040(SuPageCtx *o, u32 mode) {
    paf::View *v = o->host->GetView24();
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F304);
    switch (mode) {
    case 2:
    case 4:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgsavedata_cmn_load", -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgsavedata_cmn_save", -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) "msgshare_opt_del", -1));
        break;
    default:
        return;
    }
    sceVshCommonGui_D4353F96(v->GetTexture("tex_infobar_icon"), sp.s.buf, D_0001F304);
}

#endif

#if FW_VERSION < 250
struct SdXm0F88 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
#endif

#if FW_VERSION < 250
extern "C" void func_00000F88(paf::PhWidget *w) {
    SuPageCtx *o = D_000205B0;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->pageMgr;
    o->list = l;
    func_0000F38C(t, l->unk334);
    o->list->SetItemType(7, 0xFFFF);
    o->list->SetItemNum(0);
    paf::PhXmList *y = o->list;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->list;
    z->ShowFade(200.0f, 1, 0);
}
#endif

#if FW_VERSION < 250
struct SdView1230 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1230 { u8 pad0[0x1C]; SdView1230 *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
struct SdItem1230 { u8 pad0[0xC]; s32 id; };
extern "C" s32 func_00016830(void *list, s32 id, void *tbl);

extern "C" void func_00001230(void *arg0, SdItem1230 *item) {
    SuPageCtx *o = D_000205B0;
    if (func_000008C0(o) == 2) return;
    if (func_00008F10((SuStateObj *)(o->table)) > 0) {
#if FW_VERSION >= 150
        o->list->SetStyle((item->id << 16) | 1, 0x19, 0);
#else
        o->list->SetStyle(item->id << 16, 0x19, 0);
#endif

        {
            paf::PhWidget *l = o->list;
#if FW_VERSION >= 150
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading"), (item->id << 16) | 1);
#else
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading"), item->id << 16);
#endif
        }
        o->list->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading_f"), (item->id << 16) | 7);
        }
        o->list->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture("icon_loading_s"), (item->id << 16) | 0xE);
        }
    }
    func_00016830(o->pageMgr, item->id, o->table);
}

void func_00001470(void) {

}
#endif

#if FW_VERSION == 100
void func_00001478(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            if (temp_s0->state >= 3) {
                func_00013DD0(temp_s0->widgetMap, arg0->unk1CC);
                func_00013F4C((Obj13F4C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
                temp_a0 = temp_s0->pageMgr;
                ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
                func_0000819C((s32) temp_s0->pageMgr, (s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00001478(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            func_00013DD0(temp_s0->widgetMap, arg0->unk1CC);
            func_00013F4C((Obj13F4C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
            temp_a0 = temp_s0->pageMgr;
            ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
            func_000084B0((SuListPage *) temp_s0->pageMgr, (SuWidget *) arg0);
        }
    }
}

#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) && !(FW_VERSION == 150 || FW_VERSION == 152)
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001610);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" void func_00003EAC(SuPageCtx *arg0, s32 mode);
extern "C" void func_00001E88(u8 on);
/* an item of the page's menu was chosen */
extern "C" void func_00001610(SuWidget *w, SuEventArg *ev) {
    SuPageCtx *g = D_000205B0;
    if (ev->code == -1) {
        return;
    }
    if (g->unk53) {
        return;
    }
    g->host->GetView28()->PlaySound("snd_decide");
    if (g->unk58 >= 3) {
        g->unk102_60 = 1;
        func_00001E88(1);
        func_00003EAC(g, func_000008C0(g));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001478(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            func_00013DD0(temp_s0->widgetMap, arg0->unk1CC);
            func_00013F4C((Obj13F4C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
            temp_a0 = temp_s0->pageMgr;
            ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
            func_0000819C((s32) temp_s0->pageMgr, (s32) arg0);
        }
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004118(SuPageCtx *arg0, s32 mode);
/* an item of the page's menu was chosen */
extern "C" void func_000015F0(SuWidget *w, SuEventArg *ev) {
    SuPageCtx *g = D_000205B0;
#if FW_VERSION >= 103
    if (ev->code == -1) {
        return;
    }
#endif
    if (g->unk53) {
        return;
    }
#if FW_VERSION >= 103
    g->host->GetView28()->PlaySound("snd_decide");
#endif
    if (g->unk58 >= 3) {
        g->unk102_60 = 1;
        func_0000233C(1);
        func_00004118(g, func_000008C0(g));
    }
}
#endif

#if FW_VERSION == 100
void func_00001518(s32 a)
{
    SuPageCtx *g = D_000205B0;
    s32 idx;
    void *j;
    Class_00025348 *l;

    if ((s32)g->unk58 >= 3) {
        goto go;
    }
    return;
go:
    if (func_000008C0(g) == 4) {
        l = ((Class_00025348 *)g->pageMgr);
        idx = -1;
        if (g->list->itemCount != 0) {
            idx = g->list->curIndex;
        }
        SuListItem *j = func_00016C7C(l, idx);
        if (j != 0 && j->entry->state == 2) {
            return;
        }
    }
    func_0000A25C((paf::PhHandler *)(a));
    func_00003B24(g, func_000008C0(g));
}
#endif

#if FW_VERSION < 250
Str_000015CC::~Str_000015CC() {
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
