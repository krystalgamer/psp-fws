/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000BEC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000C00);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000243B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000BEC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000C00);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000243B0);
#endif

#if FW_VERSION < 103
void func_00000C78(s32 a, SuEvent8 *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        func_00001438((void *) D_000205B0, 0x80103009);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000C78);
#endif

#if FW_VERSION < 150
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

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000EA8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000D40);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000EA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000D40);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000DC4);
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
    func_00012714((struct SdMgr12714 *) D_000205B0->jobMgr, job, 2);
}

s32 func_00000E3C(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_00000F90((struct SdObj_0F90 *)arg0, func_000008C0(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = arg0->DispatchMode();
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000E3C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F80);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000E3C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F80);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000E3C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F7C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000E3C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F7C);
#endif

#if FW_VERSION == 100
struct Su0EA4 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};

extern "C" void func_00000EA4(s32 err, Su0EA4 *o, s32 job, s32 res) {
    void *j = o->unk18;
    func_00012714((struct SdMgr12714 *)j, job, 3);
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
            func_0000A190(obj->unk14, 0x80103008, (s32) func_00001438);
            r = 0;
            break;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F90);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F304);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F90);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F304);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F90);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F304);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F90);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F304);
#endif

#if FW_VERSION == 100
struct SdView1040 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1040 { u8 pad0[0x1C]; SdView1040 *unk1C; };
extern "C" const char D_0001F308[24] = "msgsavedata_cmn_load";
extern "C" const char D_0001F320[20] = "tex_infobar_icon";
extern "C" const char D_0001F334[24] = "msgsavedata_cmn_save";
extern "C" const char D_0001F34C[20] = "msgshare_opt_del";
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
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F308, -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F334, -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F34C, -1));
        break;
    default:
        return;
    }
    sceVshCommonGui_D4353F96(v->GetTexture(D_0001F320), sp.s.buf, D_0001F304);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001040);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024458);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021454);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001040);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024458);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021454);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001040);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024458);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00020200);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001040);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024458);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024458);

extern const float D_0001F3B0;
struct SdXm0F88 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };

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
    z->ShowFade(D_0001F3B0, 1, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00000F88);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F3B0);

struct SdView1230 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1230 { u8 pad0[0x1C]; SdView1230 *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
struct SdItem1230 { u8 pad0[0xC]; s32 id; };
extern "C" char D_00024438[], D_00024448[], D_00024458[];
extern "C" s32 func_00016830(void *list, s32 id, void *tbl);

extern "C" void func_00001230(void *arg0, SdItem1230 *item) {
    SuPageCtx *o = D_000205B0;
    if (func_000008C0(o) == 2) return;
    if (func_00008F10((SuStateObj *)(o->table)) > 0) {
        o->list->SetStyle(item->id << 16, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture(D_00024438), item->id << 16);
        }
        o->list->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture(D_00024448), (item->id << 16) | 7);
        }
        o->list->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->list;
            l->SetTexture(o->host->GetView24()->GetTexture(D_00024458), (item->id << 16) | 0xE);
        }
    }
    func_00016830(o->pageMgr, item->id, o->table);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001230);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 152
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
            func_000084B0((s32) temp_s0->pageMgr, (s32) arg0);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001610);
#endif

#if FW_VERSION == 150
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
            func_000084B0((s32) temp_s0->pageMgr, (s32) arg0);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001610);
#endif

#if FW_VERSION == 103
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

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000015F0);
#endif

#if FW_VERSION == 102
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

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000015F0);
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

#if FW_VERSION < 201
Str_000015CC::~Str_000015CC() {
    if (this->buf != (u16 *)&PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 152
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

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024494);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000017DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021494);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001BD8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C4C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C80);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001D20);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001E88);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001F04);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001F30);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000203C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002138);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000214E8);
#endif

#if FW_VERSION == 150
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

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024494);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000017DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021494);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001BD8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C4C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C80);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001D20);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001E88);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001F04);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001F30);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000203C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002138);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000214E8);
#endif

#if FW_VERSION == 103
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

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024494);
#endif

#if FW_VERSION == 102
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

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024494);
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
                    if (__builtin_expect(root != 0, 0)) {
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
                            if (__builtin_expect(root != 0, 0)) {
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001700);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FE8C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001AA0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001B88);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001BBC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001700);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FE8C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001AA0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001B14);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001438);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C0C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001CC4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001FB0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000233C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023B8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4_v102);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002600);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000026FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FEDC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001438);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001C0C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001CC4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00001FB0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000233C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023B8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4_v102);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000024F0_v102);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FEDC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000025EC);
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

s32 SuPageCtx::DispatchMode() {
    u8 b = 0;
    s32 r = func_000008EC((SdSaveParam *) unk54, &b);
    if (r < 0) {
        return func_00001A98(r);
    }
    SuDialogFlag *p = unk24;
    u8 c = b;
    p->unk29 = c;
    switch (func_000008C0(this)) {
    case 2:
        return func_000021DC(this);
    case 3:
        return UpdateList();
    case 4:
        return SetupList();
    case 5:
        return PopulateList();
    case 6:
        return ((s32 (*)(void *)) func_00002AD8)(this);
    case 7:
        return ((s32 (*)(void *)) func_00002B10)(this);
    default:
        return 0x80103008;
    }
}

s32 SuPageCtx::DispatchAction(s32 a, s32 b)
{
    switch (func_000008C0(this)) {
    case 2:
        return func_00002248((struct Sd2248 *) this, a, b);
    case 3:
        return func_000024F0((struct Sd2248 *) this, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00002738)(this, a, b);
    case 5:
        return func_00002910((struct Sd2738 *) this, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00002AF4)(this, a, b);
    case 7:
        return func_00002B34((struct Sd2738 *) this, a, b);
    default:
        return 0x80103008;
    }
}

s32 func_000021DC(SuPageCtx *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F38C(arg0->pageMgr, 1);
    temp_a1 = (s32) arg0->unk54;
    var_v0 = func_00009288((s32) arg0->table, temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_0000C0F8((struct SuC0F8Obj *)arg0->pageMgr, 0, (s32) arg0->table), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024494);

struct SdView2248 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd2248 { u8 pad0[0x1C]; SdView2248 *unk1C; void *unk20; u8 pad24[4]; void *unk28; s32 unk2C; u8 pad30[8]; paf::PhXmList *unk38; };
extern "C" const char D_0001F434[28] = "msgsavedata_cmn_load_ask";
extern const float D_00024508;
extern const float D_00024524;

/* load mode: fill the list, focus the stored item and ask before loading */

s32 func_00002248(struct Sd2248 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    {
        paf::PhXmList *l = o->unk38;
        l->SetItemNum(func_00008F10((SuStateObj *)(o->unk28)));
    }
    {
        float t = D_00024508;
        o->unk38->ShowFade(t, 1, 0);
    }
    paf::PhXmList *l = o->unk38;
    Class_00025348 *t = (Class_00025348 *) o->unk20;
    ((SuPageCtx *)o)->QueuePreview((SdPreviewLoader *)func_00016C7C(t, l->itemCount != 0 ? l->curIndex : -1));
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_00024524, func_0000A720, o);
    }
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F434, -1);
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
    func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000023E4, 2, 0, (s32) o);
    func_000142C4(3, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002248);
#endif

#if FW_VERSION == 100
void func_000023E4(s32 arg0, SuPageCtx *arg1) {
    if (arg1 != NULL) {
        func_000142C4(3, 0);
        func_0000C860(arg1->unk2C);
        if (arg0 == 0) {
            func_00002DA8((s32) arg1);
        } else {
            func_00001438(arg1, 0x80103009);
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002454);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000244F0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002454);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000244F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002454);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000244F0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000023E4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002454);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000244F0);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::UpdateList() {
    s32 r;
    s32 p;

    func_0000F38C(this->pageMgr, 1);
    p = (s32)this->unk54;
    r = func_00001A98(func_00009288((s32)this->table, p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = (s32)this->unk54;
        func_00009288((s32)this->table, p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000244F0);

extern "C" const char D_0001F454[28] = "msgsavedata_cmn_save_ask";
extern "C" const char D_0001F470[32] = "msgsavedata_cmn_overwrite_ask";
extern "C" u16 D_000244F0[];
extern const float D_00024548;
extern const float D_0002456C;

/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */

s32 func_000024F0(struct Sd2248 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    o->unk38->SetItemNum(1);
    {
        float t = D_00024548;
        o->unk38->ShowFade(t, 1, 0);
    }
    func_0000C370(o->unk20, b == 1);
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0002456C, func_0000A720, o);
    }
    struct { Str_000015CC s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_000244F0);
    if (b == 1) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F470, -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F454, -1));
    }
    if (page != 0) {
        func_000142C4(3, 1);
        func_0000C784((SuUtilDlg103 *)o->unk2C, page->unk1D0, (s32) &sp, 0, (s32) func_000041B8, 2, 0, (s32) o);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000024F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000026C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021554);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002456C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000024F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000026C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00021554);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002456C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000024F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000026C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002456C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000024F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000026C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002456C);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::SetupList() {
    s32 n;
    s32 lim;
    SdSaveParam *p = this->unk54;

    n = func_00009688((struct Obj_9688 *)this->table, (const char *)((u8 *) p + 0x3C), (const char (*)[0x14])p->unk60);
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = this->list->unk334;
    if (n < lim) {
        func_0000F38C(this->pageMgr, n);
    } else {
        func_0000F38C(this->pageMgr, lim);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002456C);

extern M2C_UNK D_0001F4A0;

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4A0);

typedef paf::PhXmList XmL2738;
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };

s32 func_00002738(struct Sd2738 *o) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(*(float *) &D_0001F4A0, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    s32 pg = v->PageRoot((char const *) &D_00024494);
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_00008210((SuListPage *)(o->unk20));
        func_000142C4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002738);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002838);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002738);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002838);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002738);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002C9C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002738);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002C9C);
#endif

#if FW_VERSION == 100
s32 SuPageCtx::PopulateList() {
    s32 n;
    s32 idx;
    SdSaveParam *p = this->unk54;
    SuDialogFlag *x;

    n = func_000093A4((struct Obj_93A4 *)this->table, (const char *)((u8 *) p + 0x3C), (const char (*)[0x14])p->unk60);
    x = this->unk24;
    if (x->unk29 != 0 && x->unk20 == 1) {
        n = func_00008AA0((SuStateObj *)x);
    }
    func_00007ED4(this->pageMgr);
    if (n > 0) {
        idx = this->list->unk334;
        if (n < idx) {
            func_0000F38C(this->pageMgr, n);
        } else {
            func_0000F38C(this->pageMgr, idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}

extern const float D_0001F4A4;
extern const float D_0001F4A8;

s32 func_00002910(struct Sd2738 *o, s32 a, s32 b) {
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4A4, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_00024494);
    if (__builtin_expect(pg != 0, 0)) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001F4A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002A50, o);
    }
    func_000142C4(3, 1);
    o->unk58 = 4;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002910);
#endif

#if FW_VERSION == 100
extern const float D_0001F4A4 = 200.0f;
extern const float D_0001F4A8 = 16.0f;
#endif

#if FW_VERSION < 201
void func_00002A50(paf::PhWidget * h, s32 a, s32 b, SuPageCtx *o) {
    if (func_0000BA10(o->pageMgr->unk58)) {
        if (func_0000BA10(o->pageMgr->unk5C) && h) {
            o->pageMgr->v10(h);
            SuListPage *page = o->pageMgr;
            func_00008210(page);
            ((SuWidgetV *) h)->KillTimerV(0x32);
        }
    }
}

void func_00002AD8(SuPageCtx *arg0) {
#if FW_VERSION == 100
    arg0->SetupList();
#else
    func_000026C0(arg0);
#endif
}

void func_00002AF4(s32 arg0) {
    func_00002738(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, arg1), 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_00001F04, arg1), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_000023B8, arg1), 0);
}
#endif

#if FW_VERSION == 100
extern const float D_0001F4AC;

s32 func_00002B34(struct Sd2738 *o, s32 a, s32 b) {
    s32 n = func_00008F10((SuStateObj *)(o->unk28));
    s32 m = o->unk38->unk334;
    if (n < m) {
        void *t = o->unk20;
        func_0000F38C(t, func_00008F10((SuStateObj *)(o->unk28)));
    } else {
        func_0000F38C(o->unk20, m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_00008F10((SuStateObj *)(o->unk28));
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4AC, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    void *w = ((SuPageCtx *)(o))->jobMgr;
    s32 job = Job_Start(0, (s32 *) func_00002C84, o, -1, -1, (s32 *) func_00002CD0);
    func_000126C0(w, job);
    func_00012714((struct SdMgr12714 *)((SuPageCtx *)(o))->jobMgr, job, 2);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002B34);
#endif

#if FW_VERSION == 100
extern const float D_0001F4AC = 200.0f;
#endif

#if FW_VERSION < 201
s32 func_00002C84(SuPageCtx *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = arg0->table->Load(0, 0x800);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E00);

void func_00002F68(void) {
    D_000225C4 = 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245CC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000215FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002161C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F584);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F598);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002167C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002DA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E18);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000032F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000368C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002D00);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E00);

void func_00002F68(void) {
    D_000225C4 = 0;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245CC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000215FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002161C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F584);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F598);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002168C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002DA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E18);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000032F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000368C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000311C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245CC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00020384);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000203A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F584);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00020408);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002DA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E18);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000357C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000037F0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000037F8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00003848);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00003950);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000311C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245CC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F4F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FFCC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001FFEC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_000245E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0002474C);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_0001F584);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_0BEC", D_00020050);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002DA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00002E18);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_0000357C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000036D0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_000036D8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00003728);

INCLUDE_ASM("nonmatchings/savedata_utility_100_0BEC", func_00003950);
#endif

#if FW_VERSION == 100
struct Su2CD0Host {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
struct Su2CD0W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Su2CD0 {
    u8 pad0[0x18];
    void *unk18;
    Su2CD0Host *unk1C;
    Su2CD0W20 *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};

void func_00002CD0(s32 arg0, Su2CD0 *o, s32 arg2, s32 arg3) {
    void *root;
    void *j = o->unk18;
    func_00012714((struct SdMgr12714 *)j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_00024494);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_00008210((SuListPage *)(o->unk20));
    o->unk58 = 4;
}
#endif
