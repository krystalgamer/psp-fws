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

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC74);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FC94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCB4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD38);

void func_0000757C(s32 arg0) {
    void **o = M2C_FIELD(arg0, void ***, 0x1C);
    s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0001FC30);

    if (page != 0) {
        ((paf::PhWidget *) page)->SetInterval(0x1F4, D_0001FD38, func_000075EC, (void *) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000075EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000078D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00007C6C);

namespace vsh {
int Infobar_Close();
}

void func_0000809C(s32 a0, void *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
    o = M2C_FIELD(arg1, void ***, 0x1C);
    page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0001FC30);
    if (page == 0) {
        return;
    }
    st = func_00001870(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000335C(page);
        func_0000CAE4(2, 0);
        vsh::Infobar_Close();
        func_00001EC8(arg1, 0);
        break;
    case 6:
    case 7:
        func_0000C6BC(M2C_FIELD(arg1, s32 *, 0x2C), page);
        func_0000CAE4(3, 1);
        func_0000817C((s32) arg1);
        break;
    }
}

struct Sd817C { u8 pad[0x14]; void *unk14; u8 pad18[8]; u8 *unk20; u8 pad24[4]; u8 *unk28; u8 *unk2C; u8 pad30[8]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };
extern const float D_0001FD54;
extern const float D_0001FD58;

void func_0000817C(s32 a) {
    Sd817C *o = (Sd817C *) a;
    func_0000CC40(o->unk2C);
    if (func_000092F0(o->unk28) == 0) {
        func_0000CAE4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A570(h, 0x80102101, (s32) func_00001EC8);
        return;
    }
    float f = D_0001FD54;
    float g = D_0001FD58;
    o->unk38->ShowFade(f, 1, 0);
    ((paf::PhXmList *) o->unk38)->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    u8 *w5 = o->unk20;
    o->unk2C[0x10] = 1;
    M2C_FIELD(w5, s32 *, 0x54) = -1;
    func_000059E4(w5);
    o->unk58 = 4;
}

extern const float D_0001FD54 = 200.0f;
extern const float D_0001FD58 = 1.0f;

void func_00008274(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        func_0000CC40(M2C_FIELD(arg0, void **, 0x2C));
        func_0000CAE4(3, 1);
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001FC30)));
        if (temp_v0 != 0) {
            func_00003924((paf::PhWidget *) temp_v0, (void *) arg0, 0);
        }
        func_0000817C((s32) arg0);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD6C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FD88);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_000082F8);

extern "C" void func_00008814(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001FD6C;
struct ViewHost {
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

void func_00008434(s32 arg0) {
    if (M2C_FIELD((void *)arg0, s32 *, 0x58) >= 3) {
        goto run;
    }
    return;
run:
    switch (func_00001870((void *)arg0)) {
    case 5: {
        void *w18 = M2C_FIELD((void *)arg0, void **, 0x18);
        s32 job = Job_Start(0, (void (*)())&func_000087CC, (void *)arg0, -1, -1, (void (*)())&func_00008814);
        func_0000AFC4(w18, job);
        func_0000B084(M2C_FIELD((void *)arg0, void **, 0x18), job, 2);
        return;
    }
    case 6:
    case 7: {
        void *root = M2C_FIELD((void *)arg0, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001FD5C);
        if (root != NULL) {
            void **v1c = M2C_FIELD((void *)arg0, void ***, 0x1C);
            s32 txt = scePaf_BB3CBD19(M2C_FIELD(*v1c, s32 (**)(void **), 0x24)(v1c), &D_0001FD6C, -1);
            struct { VWStr s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000CB64(M2C_FIELD((void *)arg0, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_000086F8, 2, 1, arg0);
            ((Str_00003AAC *)&sp)->~Str_00003AAC();
        }
        return;
    }
    default:
        func_0000757C(arg0);
        return;
    }
}

void func_00004D94(s32 arg0) {
    func_0000757C(arg0);
}

extern const float D_0001FDD0;
extern "C" void func_00003390(void *pg, void *o);
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, void *o);

extern "C" void func_000085C4(void *o) {
    void **v;
    void *r;
    u8 *x;
    s32 idx;
    paf::PhWidget *pg;
    if (o == 0) return;
    idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0 ? M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C) : -1;
    if (idx < 0) return;
    r = func_0000FC80(M2C_FIELD(o, Class_00020098Ex **, 0x20), idx);
    if (r == 0) return;
    x = M2C_FIELD(r, u8 **, 0x1C);
    if (x == 0) return;
    func_00002988(o, (M2C_FIELD(x, s32 *, 0x10) ^ 3) != 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_0001FD5C);
    if (pg != 0) {
        if (M2C_FIELD(x, s32 *, 0x10) == 3) {
            func_00003390(pg, o);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001FDD0;
            pg->SetInterval(0xCA, t, func_0000372C, o);
        }
    }
    func_00008434((s32) o);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDD0);

void func_00004DD8(s32 arg0) {
    func_00008434(arg0);
}

void func_000086DC(s32 arg0) {
    func_00008434(arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDD4);

void func_000086F8(s32 a0, void *arg1) {
    s32 x = M2C_FIELD(arg1, s32 *, 0x2C);

    func_0000CC40((void *) x);
    if (a0 != 0) {
        void **o = M2C_FIELD(arg1, void ***, 0x1C);
        s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot(D_0001FD5C);

        if (page != 0) {
            func_0000D534(page, arg1, 0);
            ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001FDD4, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000087B0, arg1);
        }
    } else if (arg1 != NULL) {
        func_0000757C((s32) arg1);
    }
}

void func_000087B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000817C(arg3);
}

s32 func_000087CC(void *arg0) {
    s32 idx = -1;
    void *q = M2C_FIELD(arg0, void **, 0x38);
    void *l = M2C_FIELD(arg0, void **, 0x20);
    void *r;

    if (M2C_FIELD(q, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(q, s32 *, 0x33C);
    }
    r = func_0000FC80(l, idx);
    return func_00009D6C(M2C_FIELD(M2C_FIELD(r, void **, 0x1C), s32 *, 4)) ? 1 : 2;
}

extern const u16 D_0001FD84[];
extern M2C_UNK D_0001FD88;
extern M2C_UNK D_0001FDA4;
struct Sd8814 {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
};

extern "C" void func_00008814(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Sd8814 *o = (Sd8814 *)arg1;
    void *j = o->unk18;
    func_0000B084(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { VWStr s; s32 pad[6]; } sp;
    void *root;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001FD84);
    if (arg3 == 1) {
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FDA4, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_00001870(arg1) == 5) {
            func_0000757C((s32)arg1);
            goto cleanup;
        }
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FD88, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001FD5C);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    ((Str_00003AAC *)&sp)->~Str_00003AAC();
    return;
show_dlg:
    func_0000CB64(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_0000898C, 2, 0, (s32)arg1);
    goto cleanup;
}

void func_0000898C(s32 arg0, void *arg1) {
    func_0000CAE4(3, 0);
    func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
    if (arg0 == 0) {
        func_0000757C((s32) arg1);
    } else {
        func_00001EC8((s32) arg1, 0x80103009);
    }
}

Class_0001FDE0::Class_0001FDE0(s32 arg1) : Class_0001FE90(arg1) {
}

Class_0001FDE0::~Class_0001FDE0() {
}

struct Sd8ADC54 {
    u8 pad0[0x7C];
    u32 unk7C;
};
struct Sd8ADCInfo {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[8];
    u32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};
struct Sd8ADCSub {
    u8 pad0[0x24];
    Sd8ADCInfo *unk24;
    u8 pad28[0x2C];
    Sd8ADC54 *unk54;
};
struct Sd8ADC {
    u8 pad0[4];
    Sd8ADCSub *unk4;
    u8 pad8[0x10];
    u32 unk18;
};

extern "C" s32 func_00008ADC(s32 arg0, s32 arg1) {
    Sd8ADC *self = (Sd8ADC *)arg0;
    Sd8ADCSub *sub = self->unk4;
    if (sub == NULL) {
        func_0000BD58(self, 0x10);
        return -1;
    }
    func_0000BD58(self, 4);
    Sd8ADCInfo *info = sub->unk24;
    s32 err;
    if (info->unk29 != 0) {
        switch (info->unk20) {
        case 0:
            err = 0x80101081;
            goto fail_calc;
        case 1:
            err = func_00008E80(info);
            if (err < 0) {
                info = sub->unk24;
                goto fail_calc;
            }
            break;
        case 2:
            err = 0x80101088;
            goto fail_calc;
        }
    }
    {
        void *p54 = sub->unk54;
        Sd8ADCInfo *i2 = self->unk4->unk24;
        err = func_0001232C((SdSaveParam *) p54, i2->unk18 * i2->unkC, 1);
        if (err < 0) {
            self->unk18 = 0;
            func_0000BD58(self, 0x10);
            return err;
        }
        self->unk18 = err;
        func_0000BD58(self, 8);
        return 0;
    }
fail_calc:
    {
        u32 blk = info->unk18 * info->unkC;
        u32 a = (func_00012FC0() + blk - 1) / blk;
        u32 b = (sub->unk54->unk7C + blk - 1) / blk;
        self->unk18 = (a + b) * blk;
        func_0000BD58(self, 0x10);
        return err;
    }
}

Class_0001FE08::Class_0001FE08(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}

Class_0001FE08::~Class_0001FE08() {
}

s32 func_00008D54(s32 a0, s32 a1, s32 a2) {
    u8 *arg0 = (u8 *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    void *arg2 = (void *)a2;
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
        if (arg0[0x1D] & 1) {
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, arg0);
        }
    }
    return 0;
}

s32 func_00008E48(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}

namespace paf { void Sleep(int); }
extern "C" s32 sceKernelSysClock2USec(void *clock, u32 *sec, u32 *usec);

s32 func_00008E80(void *o) {
    u32 t0[2];
    u32 t1[2];
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(t0, &s0, &u0);
    for (;;) {
        if (M2C_FIELD(o, s32 *, 0x20) >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((M2C_FIELD(o, s32 *, 0x24) & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00008F64(void *arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x20)) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (M2C_FIELD(arg0, s32 *, 0x24) & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}

#if FW_VERSION == 100
struct Evt_8FC8 {
    u32 f0;
    u16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub_8FC8 {
    u8 pad0[0x14];
    void *f14;
    u8 pad18[0x39];
    bool b51;
};
struct Ctx_8FC8 {
    s32 f0;
    bool b4;
    u8 pad5[3];
    Sub_8FC8 *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 b1C;
    u8 b1D;
};

extern "C" s32 func_00014714(s32 *, s32 *, s32 *, s32 *);
extern "C" s32 func_00014148(void);
extern "C" s32 func_00014224(void);
extern "C" s32 func_000141C8(void);

void func_00008FC8(paf::PhWidget *, paf::PhEvent *arg1, void *arg2) {
    Evt_8FC8 *evt = (Evt_8FC8 *)arg1;
    Ctx_8FC8 *ctx = (Ctx_8FC8 *)arg2;
    u16 type = evt->f4;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->fC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->f10 == 2) {
                ctx->b4 = false;
                func_0000A59C(ctx->f8->f14, 0x80101003);
            } else {
                func_0000A59C(ctx->f8->f14, 0x80101001);
            }
            break;
        case 1:
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00014714(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00014148();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00014224();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000141C8();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000A59C(ctx->f8->f14, 0x80101004);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00008FC8);
#endif

Class_0001FDF8::Class_0001FDF8() {
    Init();
}

Class_0001FDF8::~Class_0001FDF8() {
    Clear();
}

void Class_0001FDF8::Init() {
    unk4 = 0;
    unk5 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
}

s32 func_00009220(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 != 0) {
        var_v0 = _ZdaPv(var_v0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 0;
    return var_v0;
}

extern "C" s32 d927C(s32 a0, s32 arg1) __asm__("func_0000927C");

extern "C" s32 d927C(s32 a0, s32 arg1) {
    void *arg0 = (void *) a0;
    s32 r = func_000142A8(a0, arg1);
    M2C_FIELD(arg0, u8 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}

s32 func_000092F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_000092F8(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}

void func_00009338(void *t, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > M2C_FIELD(t, s32 *, 8)) {
        goto clr;
    }
    if (M2C_FIELD(t, u8 **, 0xC) == 0) {
        goto clr;
    }
    e = M2C_FIELD(t, u8 **, 0xC) + idx * 0x34;
    if (func_00011E08((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}

s32 func_000093CC(s32 arg0, s32 arg1) {
    func_000094AC(arg0, 0, -1);
    return 0;
}

s32 func_000093F0(void *self, s32 x, s32 n0)
{
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (M2C_FIELD(self, SuEntry34 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, SuEntry34 **, 0xC);
        M2C_FIELD(self, SuEntry34 **, 0xC) = 0;
    }
    n = n0 > M2C_FIELD(self, s32 *, 8) ? M2C_FIELD(self, s32 *, 8) : n0;
    buf = new SuEntry34[n];
    M2C_FIELD(self, SuEntry34 **, 0xC) = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014398((u8 *) buf, n, x);
        if (ret >= 0) {
            M2C_FIELD(self, s32 *, 8) = n;
            M2C_FIELD(self, SuEntry34 **, 0x10) = M2C_FIELD(self, SuEntry34 **, 0xC);
            func_000093CC((s32) self, n);
            M2C_FIELD(self, u8 *, 5) = 1;
            ret = M2C_FIELD(self, s32 *, 8);
        }
    }
    return ret;
}

s32 func_000094AC(s32 arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = M2C_FIELD(arg0, s32 *, 8);
    }
    func_0000BC4C(M2C_FIELD(arg0, char **, 0x10) + idx * 0x34, n, 0x34, func_0000950C);
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0000950C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000095B4(a + 0x20, b + 0x20)) != 0) {
        return r;
    }
    return func_00009568(a, b);
}

s32 func_00009568(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}

s32 func_000095B4(const char *a0, const char *b0)
{
    const u16 *p = (const u16 *) a0;
    const u16 *q = (const u16 *) b0;
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}

s32 func_00009668(s32 self_, s32 a, s32 b, M2C_UNK c) {
    void *self = (void *) self_;
    u8 buf[0x30];
    s32 r;
    r = func_000147F4(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (M2C_FIELD(self, u8 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, u8 **, 0xC);
    }
    M2C_FIELD(self, u8 **, 0xC) = new u8[0x34];
    if (M2C_FIELD(self, u8 **, 0xC) == 0) {
        return -100;
    }
    sce_paf_private_memcpy(M2C_FIELD(self, u8 **, 0xC), buf, 0x20);
    sce_paf_private_memset(M2C_FIELD(self, u8 **, 0xC) + 0x20, 0, 0x10);
    M2C_FIELD(self, s32 *, 8) = 1;
    M2C_FIELD(self, u8 **, 0x10) = M2C_FIELD(self, u8 **, 0xC);
    if (func_00009D6C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00011E08((const char *) buf, M2C_FIELD(self, u8 **, 0xC) + 0x20);
    M2C_FIELD(self, u8 *, 5) = 1;
    return 0;
}

s32 func_0000974C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}

#if FW_VERSION == 100
struct DirEnt_9784 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_9784 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9784 *fC;
    DirEnt_9784 *f10;
    bool *f14;
};
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, s32);

s32 func_00009784(s32 arg0, void *arg1, s32 arg2) {
    Obj_9784 *self = (Obj_9784 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9784 *dirBuf = new DirEnt_9784[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014398((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return -1;
    }
    s32 nDir = r;
    self->fC = new DirEnt_9784[count];
    if (self->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    self->f14 = new bool[count];
    if (self->f14 == 0) {
        delete[] dirBuf;
        if (self->fC != 0) delete[] self->fC;
        self->fC = 0;
        return -0x64;
    }
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        s32 j;
        for (j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
                    break;
                }
            }
        }
        if (j == nDir) {
            self->f14[i] = false;
            sce_paf_private_memset(self->fC[i].info, 0, 0x10);
            self->fC[i].origName = names[i];
            sce_paf_private_memcpy(&self->fC[i], full, 0x20);
        } else {
            self->f14[i] = true;
            sce_paf_private_memcpy(&self->fC[i], &dirBuf[j], sizeof(DirEnt_9784));
            self->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    self->f8 = count;
    self->f10 = self->fC;
    self->b5 = true;
    return count;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00009784);
#endif

s32 func_00009A4C(void *arg0, s32 arg1) {
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x14);
    if (p == NULL) {
        return 0;
    }
    return p[arg1];
}

#if FW_VERSION == 100
struct DirEnt_9A68 {
    char name[0x30];
    const char *origName;
};
struct Obj_9A68 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9A68 *fC;
    DirEnt_9A68 *f10;
};
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, s32);

s32 func_00009A68(s32 arg0, void *arg1, s32 arg2) {
    Obj_9A68 *self = (Obj_9A68 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9A68 *dirBuf = new DirEnt_9A68[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014398((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    self->fC = new DirEnt_9A68[count];
    if (self->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_000147F4((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&self->fC[matched], &dirBuf[j], sizeof(DirEnt_9A68));
                    self->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    self->b5 = true;
    self->f10 = self->fC;
    self->f8 = matched;
    return matched;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_00009A68);
#endif

SuEntry34 *func_00009C9C(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_0001FDE8;
    }
    return &t->items[i];
}

s32 func_00009CCC(void *o, s32 i) {
    char buf[0x20];
    s32 x = M2C_FIELD(o, s32 *, 8);
    s32 n;

    if (M2C_FIELD(o, char **, 0x10) == 0) {
        return -1;
    }
    n = sce_paf_private_strlen(M2C_FIELD(o, char **, 0x10) + i * 0x34);
    sce_paf_private_memcpy(buf, M2C_FIELD(o, char **, 0x10) + i * 0x34, n);
    buf[n] = 0;
    func_00009EF0(M2C_FIELD(o, s32 *, 0xC), x, buf);
    M2C_FIELD(o, s32 *, 8) = M2C_FIELD(o, s32 *, 8) - 1;
    return 0;
}

s32 func_00009D6C(s32 arg0) {
    return func_00014554(arg0) != 0;
}

s32 func_00009D8C(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00014554((s32) path) != 0;
}

s32 func_00009DC8(s32 arg0) {
    return func_000146CC(arg0) != 0;
}

s32 func_00009DE8(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000146CC((s32) path) != 0;
}

s32 func_00009E24(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_0001FDE8);
    r = func_000147F4((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    Str_0000053C tmp;
    ((VStr *) &tmp)->Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_000147F4(arg0, arg1, arg2, arg3), 0);
}

struct SaveDirEntry {
    char name[0x34];
};

s32 func_00009EF0(s32 a, s32 b, const char *name) {
    SaveDirEntry *arr = (SaveDirEntry *)a;
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

Class_0001FE18::~Class_0001FE18() {
}

struct VAlloc_0000A6C0 {
    ~VAlloc_0000A6C0() {}
};
void func_0000A6C0(void *self, const VAlloc_0000A6C0 &a) __asm__("func_0000A6C0");

Class_0001FE30::Class_0001FE30(s32 arg1, s32 arg2) {
    new ((char *) this + 4) Arr_0000A670(VAlloc_0000A670());
    func_0000A6C0((char *) this + 0x24, VAlloc_0000A6C0());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    ((Arr_00004210 *) ((char *) this + 4))->Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    ((Arr_0000A670 *) ((char *) this + 0x24))->Clear();
}

Class_0001FE30::~Class_0001FE30() {
    void *temp_s1;

    temp_s1 = ((char *)this + 0x24);
    ((Arr_0000A670 *) temp_s1)->Clear();
    func_0000A6D0((s32) temp_s1);
    ((Arr_0000A670 *) ((char *) this + 4))->~Arr_0000A670();
}

void func_0000A2DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

void func_0000A2F4(void *arg0, paf::PhWidget *w, s32 a2, s32 a3) {
    void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24);
    w->SetCallBack(0x80004, func_00008FC8, p);
    M2C_FIELD(arg0, s32 *, 0x18) = a2;
    M2C_FIELD(arg0, s32 *, 0x1C) = a3;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FDF8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FE08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FE18);

extern "C" void func_0000A434(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

void func_0000A358(void *o, paf::PhWidget *w, s32 c) {
    SuElem20 e;
    void *p;
    func_0000A2DC(&e, (s32) w);
    p = (char *) o + 0x24;
    e.unk4 = M2C_FIELD(p, s32 *, 4) + 0x12C;
    e.unk10 = c;
    func_0000A764(p, &e);
    w->SetInterval(e.unk4, 16.0f, func_0000A434, M2C_FIELD(o, void **, 0x38));
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FE24);

void func_0000A3D4(void *arg0, s32 arg1)
{
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    ((paf::PhWidget *) arg1)->KillTimerCB(v->back().unk4);
    func_0000A808(v);
    M2C_FIELD(arg0, u8 *, 0x20) = 0;
}

struct StrTmp_A434 {
    const char *buf;
    s32 len;
    u8 pad8[8];
    StrTmp_A434(const VAlloc & = VAlloc()) : buf(&PRX_ZERO), len(0) {}
    ~StrTmp_A434() { ((Str_00003AAC *)this)->~Str_00003AAC(); }
};
struct Ent_A434 {
    void *widget;
    u32 f04;
    void *f08;
    u32 f0C, f10;
};
struct Vec20_A434 {
    Ent_A434 *data;
    s32 count;
    Ent_A434 &operator[](s32 i) { return data[i]; }
    Ent_A434 &back() { return (*this)[count - 1]; }
};
struct St_A434 {
    virtual void v00(s32, void *, void *);
    virtual void v04(void *, s32 *);
    u8 pad4[0x1D];
    bool flag21;
    u8 pad22[2];
    Vec20_A434 arr;
};
struct V1C_A434 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24();
};
struct Ctx_A434 {
    u8 pad0[0x14];
    St_A434 *st;
    u32 f18;
    V1C_A434 *f1C;
    u8 pad20[0xC];
    void *f2C;
};

extern "C" void func_0000A434(paf::PhWidget *w_, paf::PhTimer *, int, void *ctx_) {
    u8 *w = (u8 *)w_;
    Ctx_A434 *ctx = (Ctx_A434 *)ctx_;
    St_A434 *st = ctx->st;
    Ent_A434 &e = st->arr.back();
    if (w != e.widget) return;
    if (st->flag21) return;
    StrTmp_A434 str;
    if (ctx != 0 && e.f08 != 0) {
        V1C_A434 *v1c = ctx->f1C;
        s32 val = 2;
        st->flag21 = true;
        s32 id = v1c->v24();
        st->v00(id, e.f08, &str);
        st->v04(e.f08, &val);
        func_0000CAE4(2, 1);
        func_0000CB64((s32)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_0000A5F0, val, 0, (s32)ctx);
    }
}

void func_0000A564(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 = 2;
}

void func_0000A570(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    M2C_FIELD(arg0, u8 *, 0x21) = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}

void func_0000A59C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0000A84C((u8 *) arg0 + 4, &arg1);
        M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)(arg0);
    }
}

void func_0000A5F0(s32 arg0, void *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) M2C_FIELD(arg1, void **, 0x14) + 0x24))->back();
    if (e->unkC != 0) {
        func_0000CAE4(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 0x21) = 0;
}

Arr_0000A670::Arr_0000A670(const VAlloc_0000A670 &) : data(NULL), count(0), capacity(0) {
}

Arr_0000A670::~Arr_0000A670() {
    VArrElem *d = data;

    if (d != NULL) {
        s32 i;

        for (i = count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}

void func_0000A6C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0000A6D0(s32 arg0) {
    void *data = M2C_FIELD(arg0, void **, 0);

    if (data != NULL) {
        s32 i;

        for (i = M2C_FIELD(arg0, s32 *, 4) - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}

void Arr_0000A670::Clear() {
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

void func_0000A764(void *arr, const void *e)
{
    SuElem20 *slot;
    s32 n = M2C_FIELD(arr, s32 *, 4);

    if (M2C_FIELD(arr, s32 *, 8) < n + 1) {
        func_0000A8C8((s32) arr, M2C_FIELD(arr, s32 *, 8) + 10);
        n = M2C_FIELD(arr, s32 *, 4);
    }
    slot = M2C_FIELD(arr, SuElem20 **, 0) + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = M2C_FIELD(arr, s32 *, 4);
    }
    M2C_FIELD(arr, s32 *, 4) = n + 1;
}

void func_0000A808(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000A8C8((s32) arg0, temp_v1 - 0xA);
    }
}

void func_0000A84C(void *arr, const s32 *v) {
    if (M2C_FIELD(arr, s32 *, 8) < M2C_FIELD(arr, s32 *, 4) + 1) {
        func_0000A9C0(arr, M2C_FIELD(arr, s32 *, 8) + 10);
    }
    s32 *slot = &M2C_FIELD(arr, s32 **, 0)[M2C_FIELD(arr, s32 *, 4)];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    M2C_FIELD(arr, s32 *, 4) = M2C_FIELD(arr, s32 *, 4) + 1;
}

struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};

void func_0000A8C8(s32 a0, s32 n) {
    Vec20Full *self = (Vec20Full *)a0;
    if (self->data == NULL) {
        self->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        self->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < self->count) {
        old = self->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < self->count);
    } else {
        old = self->data;
    }
    for (s32 j = 0; j < self->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    self->data = p;
    self->cap = n;
}

struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };

extern "C" void func_0000A9C0(void *arg0, s32 n) {
    M67A *a = (M67A *) arg0;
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

Class_0001FE50::Class_0001FE50(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}

Class_0001FE50::~Class_0001FE50() {
    unk28.Clear();
    unk8.Clear();
}

void func_0000ACC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void func_0000ACE0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

void func_0000ACF8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0[0] = arg4;
    arg0[1] = arg5;
    arg0[2] = arg1;
    arg0[3] = arg2;
    arg0[4] = arg3;
}

void func_0000AD10(void) {

}

void func_0000AD18(void) {

}

void func_0000AD20(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_0000B554)(&l, &l2);
    func_0000B5E8((Unk_func_00012C0C_0 *) &l);
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_0000B644((u8 *) o + 8, &l);
    func_0000B590((void **) &l);
}

void func_0000AD70(s32 arg0) {
    func_0000B6CC(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_100_5C50", func_0000AD8C);

extern "C" s32 InputDevice_PspPad_Unlock(void);
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };

extern "C" void func_0000AF2C(s32 a, void *pp, s32 b, s32 flag) {
    SuAB4C *p = (SuAB4C *) pp;
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B7A8(v);
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        p->unk4->unk51 = 0;
    }
}

s32 func_0000AFB8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38) != 0;
}

void func_0000AFC4(void *arg0, s32 arg1) {
    Elem20 t;
    func_0000ACE0(&t, arg1, 1);
    func_0000B7EC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}

void func_0000B014(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_0000ACE0(&t, arg1, 1);
    t.unk8 = arg2;
    M2C_FIELD(&t, s32 *, 0xC) = arg3;
    func_0000B7EC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}

struct SdEntryB084 {
    s32 job;
    s32 state;
    void (*cb)(s32, s32);
    s32 cbArg0;
    s32 cbArg1;
};

struct SdNodeB084 {
    SdNodeB084 *prev;
    SdNodeB084 *next;
    SdEntryB084 val;
};

struct SdIterB084 {
    SdNodeB084 *p;
    SdIterB084() : p(0) {}
    SdIterB084(SdNodeB084 *x) : p(x) {}
    ~SdIterB084() {}
    bool operator==(const SdIterB084 &o) const { return p == o.p; }
    bool operator!=(const SdIterB084 &o) const { return p != o.p; }
    SdIterB084 operator++(int) {
        SdIterB084 t = *this;
        p = p->next;
        return t;
    }
    SdEntryB084 *operator->() const { return &p->val; }
};

struct SdListB084 {
    SdNodeB084 *head;
    s32 count;
    s32 unk8;
    SdIterB084 begin() { return SdIterB084(head->next); }
    SdIterB084 end() { return SdIterB084(head); }
};

struct SdVecB084 {
    SdListB084 *lists;
    s32 count;
    inline s32 size() const { return count; }
};

struct SdMgrB084 {
    u8 pad0[8];
    SdVecB084 vec;
};

extern "C" void func_0000B084(void *arg0, s32 job, s32 state) {
    SdMgrB084 *mgr = (SdMgrB084 *)arg0;
    SdIterB084 it;
    for (s32 i = 0; i < mgr->vec.size(); i++) {
        it = mgr->vec.lists[i].begin();
        for (;;) {
            SdIterB084 e = mgr->vec.lists[i].end();
            if (it == e) break;
            if (it->job == job) goto L_hit;
            it++;
            continue;
        L_hit:
            it->state = state;
            if (it->state == 3 || it->state == 0) {
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = ((SdIterB084 (*)(SdListB084 *, SdIterB084))func_0000B740)(&mgr->vec.lists[i], it);
            } else {
                it++;
            }
        }
    }
}

void func_0000B1A4(void *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = M2C_FIELD(o, s32 *, 0xC) - 1;
    s32 n = v->count - 1;

    if (func_0000AFB8(o) != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) == 0) {
        M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) = 1;
    }
    InputDevice_PspPad_Lock();
    if (last < 0) {
        if (fn != 0) {
            fn(a, b);
        }
        return;
    }
    if (n < last) {
        SuCb12 e;
        e.fn = fn;
        e.a = a;
        e.b = b;
        func_0000B888(v, &e);
    } else if (last == n) {
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    M2C_FIELD(o, s32 *, 0x38) = Job_Start(0, (void (*)()) func_0000AD8C, (s32) o, -1, -1, (s32 (*)(s32)) func_0000AF2C);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FE30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_100_5C50", D_0001FE50);

PafMutex D_00020A28("ScePafMutex");
#endif
