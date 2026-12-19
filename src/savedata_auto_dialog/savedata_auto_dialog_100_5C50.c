/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
extern "C" s32 func_00002988(void *o, u8 flag);
extern "C" s32 func_0000927C(s32);
extern "C" s32 func_00001870(void *arg0) __attribute__((pure));

void func_00005C50(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00003B4C> *) arg0)->AddRef();
}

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

void func_00005CE8(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

void func_00005D68(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

void func_00005DE8(s32 arg0) {
    s32 o;
    s32 a;

    func_0000A2F4(*(void **) (D_00020A20 + 0x14), (paf::PhWidget *) arg0, (s32) func_00001B9C, D_00020A20);
    ((void (*)(s32, s32, s32)) func_00010930)(D_00020A20, arg0, D_00020A20);
    func_00009204(*(s32 *) (D_00020A20 + 0x28));
    o = *(s32 *) (D_00020A20 + 0x1C);
    a = *(s32 *) (D_00020A20 + 0x24);
    func_00008D54(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}

void func_00005E74(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00001EC8(D_00020A20, 0x80103009);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FA18);

void func_00005EB4(void) {
    s32 temp_s0;

    temp_s0 = D_00020A20;
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 0, (s32) "page_listdata");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 2, (s32) "savedata_title_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 3, (s32) "detail_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 4, (s32) "detail_sub_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 5, (s32) "mini_title_name");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 6, (s32) "mini_size");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 7, (s32) "mini_makedate");
    func_0000623C((void *) temp_s0, func_00001870((void *) temp_s0));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00005F78);

s32 func_00006038(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_0000618C(arg0, func_00001870(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = func_000067C8(arg0);
        }
    }
    return var_v1;
}

struct SdAuto60A0 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};

extern "C" void func_000060A0(s32 err, SdAuto60A0 *o, s32 job, s32 res) {
    void *j = o->unk18;
    func_0000B084(j, job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            void *m = o->unk14;
            func_0000A570(m, (s32) func_00001F34(0x80101001), (s32) func_00001EC8);
            return;
        }
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(res), (s32) func_00001EC8);
        return;
    }
    s32 r = func_000068B4(o, 0, res);
    if (r < 0) {
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(r), (s32) func_00001EC8);
        return;
    }
    s32 m = func_00001870(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}

struct SdInner_618C {
    u8 pad[4];
    u8 unk04;
    u8 pad2[0x17];
    u8 unk1C;
};

struct SdObj_618C {
    u8 pad[0x14];
    void *unk14;
    u8 pad2[0xC];
    SdInner_618C *unk24;
};

extern "C" s32 func_0000618C(void *arg0, s32 mode) {
    SdObj_618C *self = (SdObj_618C *) arg0;
    SdInner_618C *p = self->unk24;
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
            func_0000A570(self->unk14, 0x80103008, (s32) func_00001EC8);
            r = 0;
            break;
        }
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FAB4);

struct SdView642C {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd642C { u8 pad0[0x1C]; SdView642C *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
extern "C" const char D_0001FAB8[24] = "msgsavedata_cmn_load";
extern "C" const char D_0001FAD0[20] = "tex_infobar_icon";
extern "C" const char D_0001FAE4[24] = "msgsavedata_cmn_save";
extern "C" const char D_0001FAFC[20] = "msgshare_opt_del";
extern "C" u16 D_0001FAB4[];
extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);

extern "C" void func_0000623C(void *arg0, u32 mode) {
    Sd642C *o = (Sd642C *) arg0;
    paf::View *v = o->unk1C->GetView();
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FAB4);
    switch (mode) {
    case 2:
    case 4:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAB8, -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAE4, -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001FAFC, -1));
        break;
    default:
        goto done;
    }
    sceVshCommonGui_D4353F96(v->GetTexture(D_0001FAD0), sp.s.buf, D_0001FAB4);
done:
    ((Str_00003AAC *) &sp)->~Str_00003AAC();
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB50);

extern const float D_0001FB60;
struct SdXm6360 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };

extern "C" void func_00006360(paf::PhWidget *w) {
    SdXm6360 *o = (SdXm6360 *) D_00020A20;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->unk20;
    o->unk38 = l;
    func_0000F76C(t, M2C_FIELD(l, s32 *, 0x334));
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetItemNum(0);
    paf::PhXmList *y = o->unk38;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->unk38;
    z->ShowFade(D_0001FB60, 1, 0);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FB60);

struct SdItem642C { u8 pad0[0xC]; s32 id; };
extern "C" char D_0001FB30[], D_0001FB40[], D_0001FB50[];
extern "C" s32 func_0000F868(void *list, s32 id, void *tbl);

extern "C" void func_0000642C(void *arg0, SdItem642C *item) {
    Sd642C *o = (Sd642C *) D_00020A20;
    if (func_00001870(o) == 2) return;
    if (func_000092F0(o->unk28) > 0) {
        o->unk38->SetStyle(item->id << 16, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_0001FB30), item->id << 16);
        }
        o->unk38->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_0001FB40), (item->id << 16) | 7);
        }
        o->unk38->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_0001FB50), (item->id << 16) | 0xE);
        }
    }
    func_0000F868(o->unk20, item->id, o->unk28);
}

void func_0000456C(M2C_UNK arg0) {

}

void func_00006674(void *arg0, void *arg1) {
    s32 temp_s0;
    void **temp_a0;

    temp_s0 = D_00020A20;
    if (temp_s0 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
            if (M2C_FIELD(temp_s0, s32 *, 0x58) >= 3) {
                func_0000C6BC(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC));
                func_0000C82C(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg1, s32 *, 0xC));
                temp_a0 = M2C_FIELD(temp_s0, void ***, 0x20);
                M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0xC)(temp_a0, arg0);
                func_00005970((s32) M2C_FIELD(temp_s0, void ***, 0x20), (s32) arg0);
            }
        }
    }
}

void func_00006714(s32 a)
{
    void *g = (void *) D_00020A20;
    s32 idx;
    void *j;
    Class_00020098Ex *l;

    if (M2C_FIELD(g, s32 *, 0x58) >= 3) {
        goto go;
    }
    return;
go:
    if (func_00001870(g) == 4) {
        l = M2C_FIELD(g, Class_00020098Ex **, 0x20);
        idx = -1;
        if (M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x33C);
        }
        j = func_0000FC80(l, idx);
        if (j != 0 && M2C_FIELD(M2C_FIELD(j, void **, 0x1C), s32 *, 0x10) == 2) {
            return;
        }
    }
    func_00003328(a);
    func_000082F8(g, func_00001870(g));
}

s32 func_000067C8(void *self) {
    u8 b = 0;
    s32 r = func_0000189C(*(s32 *) ((u8 *) self + 0x54), &b);
    if (r < 0) {
        return (s32) func_00001F34(r);
    }
    u8 *p = *(u8 **) ((u8 *) self + 0x24);
    u8 c = b;
    p[0x29] = c;
    switch (func_00001870(self)) {
    case 2:
        return func_000069B0(self);
    case 3:
        return func_00006C28(self);
    case 4:
        return func_00006E94(self);
    case 5:
        return func_00007034(self);
    case 6:
        return ((s32 (*)(void *)) func_00004D0C)(self);
    case 7:
        return ((s32 (*)(void *)) func_000072E4)(self);
    default:
        return 0x80103008;
    }
}

s32 func_000068B4(void *self, s32 a, s32 b)
{
    switch (func_00001870(self)) {
    case 2:
        return func_00006A1C(self, a, b);
    case 3:
        return func_00006CC4(self, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00006F0C)(self, a, b);
    case 5:
        return func_000070E4(self, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00004D50)(self, a, b);
    case 7:
        return func_00007308(self, a, b);
    default:
        return 0x80103008;
    }
}

s32 func_000069B0(void *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F76C(M2C_FIELD(arg0, void **, 0x20), 1);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x54);
    var_v0 = func_00009668(M2C_FIELD(arg0, s32 *, 0x28), temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_00004EB0(M2C_FIELD(arg0, void **, 0x20), 0, M2C_FIELD(arg0, s32 *, 0x28)), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001ACB8);

extern M2C_UNK D_0001ACB8;
extern "C" const char D_0001FBB4[28] = "msgsavedata_cmn_load_ask";
extern const float D_0001FC10;
extern const float D_0001FC14;
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
struct Sd6A1C { u8 pad0[0x1C]; SdView642C *unk1C; void *unk20; u8 pad24[4]; void *unk28; s32 unk2C; u8 pad30[8]; paf::PhXmList *unk38; };

/* load mode: fill the list, focus the stored item and ask before loading */
s32 func_00006A1C(void *self, s32 a, s32 b) {
    Sd6A1C *o = (Sd6A1C *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    {
        paf::PhXmList *l = o->unk38;
        l->SetItemNum(func_000092F0(o->unk28));
    }
    {
        float t = D_0001FC10;
        o->unk38->ShowFade(t, 1, 0);
    }
    paf::PhXmList *l = o->unk38;
    Class_00020098Ex *t = (Class_00020098Ex *) o->unk20;
    func_00002888(o, func_0000FC80(t, M2C_FIELD(l, s32 *, 0x330) != 0 ? M2C_FIELD(l, s32 *, 0x33C) : -1));
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001ACB8);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0001FC14, func_0000372C, o);
    }
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBB4, -1);
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
    func_0000CB64(o->unk2C, M2C_FIELD(page, s32 *, 0x1D0), (s32) &sp, 0, (s32) func_00006BB8, 2, 0, (s32) o);
    func_0000CAE4(3, 1);
    ((Str_00003AAC *) &sp)->~Str_00003AAC();
    return 0;
}

void func_00006BB8(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_0000CAE4(3, 0);
        func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
        if (arg0 == 0) {
            func_0000757C((s32) arg1);
        } else {
            func_00001EC8((s32) arg1, 0x80103009);
        }
    }
}

s32 func_00006C28(void *self)
{
    s32 r;
    s32 p;

    func_0000F76C(M2C_FIELD(self, void **, 0x20), 1);
    p = M2C_FIELD(self, s32 *, 0x54);
    r = (s32) func_00001F34(func_00009668(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = M2C_FIELD(self, s32 *, 0x54);
        func_00009668(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FBD0);

extern "C" const char D_0001FBD4[28] = "msgsavedata_cmn_save_ask";
extern "C" const char D_0001FBF0[32] = "msgsavedata_cmn_overwrite_ask";
extern "C" u16 D_0001FBD0[];
extern const float D_0001FC18;
extern const float D_0001FC1C;

/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */
s32 func_00006CC4(void *self, s32 a, s32 b) {
    Sd6A1C *o = (Sd6A1C *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    o->unk38->SetItemNum(1);
    {
        float t = D_0001FC18;
        o->unk38->ShowFade(t, 1, 0);
    }
    func_00005148(o->unk20, b == 1);
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_0001ACB8);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0001FC1C, func_0000372C, o);
    }
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FBD0);
    if (b == 1) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBF0, -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001FBD4, -1));
    }
    if (page != 0) {
        func_0000CAE4(3, 1);
        func_0000CB64(o->unk2C, M2C_FIELD(page, s32 *, 0x1D0), (s32) &sp, 0, (s32) func_0000898C, 2, 0, (s32) o);
    }
    ((Str_00003AAC *) &sp)->~Str_00003AAC();
    return 0;
}

s32 func_00006E94(void *self)
{
    s32 n;
    s32 lim;
    void *p = M2C_FIELD(self, void **, 0x54);

    n = func_00009A68(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
    if (n < lim) {
        func_0000F76C(M2C_FIELD(self, void **, 0x20), n);
    } else {
        func_0000F76C(M2C_FIELD(self, void **, 0x20), lim);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC1C);

struct XmL2738 : paf::PhWidget {
    void SetItemType(int, int) __asm__("_ZN3paf8PhXmList11SetItemTypeEii");
    void SetItemNum(int) __asm__("_ZN3paf8PhXmList10SetItemNumEi");
    void FocusIn(float) __asm__("_ZN3paf8PhXmList7FocusInEf");
    void BlinkStart(float) __asm__("_ZN3paf8PhXmList10BlinkStartEf");
};
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };

s32 func_00006F0C(s32 a) {
    Sd2738 *o = (Sd2738 *) a;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(200.0f, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    s32 pg = v->PageRoot((char const *) &D_0001ACB8);
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_000059E4(o->unk20);
        func_0000CAE4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}

s32 func_00007034(void *self)
{
    s32 n;
    s32 idx;
    void *p = M2C_FIELD(self, void **, 0x54);
    void *x;

    n = func_00009784(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    x = M2C_FIELD(self, void **, 0x24);
    if (M2C_FIELD(x, u8 *, 0x29) != 0 && M2C_FIELD(x, s32 *, 0x20) == 1) {
        n = func_00008E80(x);
    }
    func_000056A8(M2C_FIELD(self, void **, 0x20));
    if (n > 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
        if (n < idx) {
            func_0000F76C(M2C_FIELD(self, void **, 0x20), n);
        } else {
            func_0000F76C(M2C_FIELD(self, void **, 0x20), idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}

extern const float D_0001FC24;
extern const float D_0001FC28;

s32 func_000070E4(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC24, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001ACB8);
    if (__builtin_expect(pg != 0, 0)) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001FC28, func_00007224, o);
    }
    func_0000CAE4(3, 1);
    o->unk58 = 4;
    return 0;
}

extern const float D_0001FC24 = 200.0f;
extern const float D_0001FC28 = 16.0f;

void func_00007224(paf::PhWidget *h, paf::PhTimer *a, int b, void *o) {
    void *p = M2C_FIELD(o, void **, 0x20);
    if (func_0000BDF0(M2C_FIELD(p, void **, 0x58))) {
        if (func_0000BDF0(M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x5C)) && h) {
            register void *w __asm__("$6") = M2C_FIELD(o, void **, 0x20);
            (*(void (**)(void *, void *))(*(u8 **) w + 0x10))(w, h);
            func_000059E4(M2C_FIELD(o, void **, 0x20));
            ((paf::PhWidget *) h)->KillTimerCB(0x32);
        }
    }
}

void func_00004D0C(s32 arg0) {
    func_00006E94(arg0);
}

void func_00004D50(s32 arg0) {
    func_00006F0C(arg0);
}

s32 func_000072E4(void *arg0) {
    return __builtin_allegrex_min(func_0000927C(M2C_FIELD(arg0, s32 *, 0x28)), 0);
}

extern const float D_0001FC2C;
extern "C" void func_000074A4(s32 arg0, void *arg1, s32 arg2, s32 arg3);

s32 func_00007308(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    s32 n = func_000092F0(o->unk28);
    s32 m = M2C_FIELD(o->unk38, s32 *, 0x334);
    if (n < m) {
        void *t = o->unk20;
        func_0000F76C(t, func_000092F0(o->unk28));
    } else {
        func_0000F76C(o->unk20, m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_000092F0(o->unk28);
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC2C, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    void *w = M2C_FIELD(o, void **, 0x18);
    s32 job = (s32) Job_Start(0, (void (*)()) func_00007458, (s32) o, -1, -1, (s32 (*)(s32)) func_000074A4);
    func_0000AFC4(w, job);
    func_0000B084(M2C_FIELD(o, void **, 0x18), job, 2);
    return 0;
}

extern const float D_0001FC2C = 200.0f;

s32 func_00007458(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_000093F0(M2C_FIELD(arg0, s32 *, 0x28), 0, 0x800);
    }
    return var_v1;
}

struct Sd74A4Host {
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
struct Sd74A4W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Sd74A4 {
    u8 pad0[0x18];
    void *unk18;
    Sd74A4Host *unk1C;
    Sd74A4W20 *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};

extern "C" void func_000074A4(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Sd74A4 *o = (Sd74A4 *)arg1;
    void *root;
    void *j = o->unk18;
    func_0000B084(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_0000CAE4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_0001ACB8);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_000059E4(o->unk20);
    o->unk58 = 4;
}


#endif
