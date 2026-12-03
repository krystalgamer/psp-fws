/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_0000E2CC
extern char D_00023FA4[];
extern char D_00023FB8[];
void PhListOpen(PhListOwner2 *o, PhAsyncLoader *items, bool slide) __asm__("func_0000E2CC");
void PhListOpen(PhListOwner2 *o, PhAsyncLoader *items, bool slide) {
    ((paf::View *) D_00031B30)->PageOpen(D_00023FA4, 0, 0);
    ((paf::View *) D_00031B30)->PageActivate(D_00023FA4);
    paf::PhWidget *lw = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00023FB8);
    paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, lw);
    if (list != NULL) {
        PhListAttach((PhListView *) o, items, list);
    }
    if (o->items->Count() == 0) {
        o->list->SetItemNum(1);
    }
    paf::PhHandler *w = (paf::PhHandler *) ((paf::View *) D_00031B30)->FindWidget(D_00023FA4);
    if (w != NULL) {
        w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000EFBC, 0);
    }
    PhotoMode *m = (PhotoMode *) func_00012DE4();
    if (m != NULL) {
        m->Done(4);
        o->list->SetVisible(1, 0.0f);
        o->list->ShowFade(200.0f, true, 0);
        if (slide) {
            vec4 p = m->GetPos(1);
            o->list->SetPos(vec4(p.x - 30.0f, p.y, p.z, 1.0f));
            o->list->SetAnim(0x1000001, 170.0f, 30.0f, 4, p);
        }
    }
    if (D_00031B38 != NULL) {
        func_0000F6C0((PhListHolder *) D_00031B38);
    }
}

// symbol: func_0000E904
extern char D_00023FA4[];
extern char D_00023FD4[];
void PhListClose(PhListOwner2 *o, bool anim) __asm__("func_0000E904");
void PhListClose(PhListOwner2 *o, bool anim) {
    PhListReset(o);
    for (u32 i = 0; i < o->items->Count(); i++) {
        PhItem *it = o->items->GetItem(i);
        if (it->IsBusy() == 0) {
            func_00004460((struct Unk_func_00004460_0 *) it);
        }
    }
    ((paf::View *) D_00031B30)->PageActivate((const char *) &D_00023FC4);
    func_00020778(80.0f, (M2C_UNK *) D_00023FA4);
    paf::PhWidget *lw = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00023FD4);
    paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, lw);
    if (list != NULL) {
        PhotoMode *m = (PhotoMode *) func_00012DE4();
        if (m != NULL) {
            vec4 p = m->GetPos(1);
            if (anim) {
                list->SetAnim(0x1000001, 200.0f, 0.0f, 4, p);
            } else {
                list->SetPos(p);
            }
            list->SelectOut(200.0f);
            if (anim) {
                list->UpdateItemsOf();
            }
            m->Done(1);
        }
    }
}

// symbol: func_0000F3EC
void PhListEvent(PhListOwner2 *o, s32 a, const PhItemPos *ip, s32 d) {
    if (o->items->Count() == 0) {
        ((paf::PhWidget *) o->list)->vfunc6C(0x30, 4);
        Str_000038CC msg(scePaf_BB3CBD19(D_00031B30, D_00023FE0, -1));

        ((paf::PhWidget *) o->list)->vfuncB0(&msg, 4);
    } else {
        PhShowItem4(o, a, ip, d);
    }
}

// symbol: func_0000E7CC
extern char D_00023FD4[];
void PhListReopen(PhListOwner2 *o, PhAsyncLoader *items, bool slide) __asm__("func_0000E7CC");
void PhListReopen(PhListOwner2 *o, PhAsyncLoader *items, bool slide) {
    ((paf::View *) D_00031B30)->PageOpen((const char *) &D_00023FC4, 0, 0);
    ((paf::View *) D_00031B30)->PageActivate((const char *) &D_00023FC4);
    paf::PhWidget *lw = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00023FD4);
    paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, lw);
    if (list != NULL) {
        PhListAttach((PhListView *) o, items, list);
    }
    paf::PhHandler *w = (paf::PhHandler *) ((paf::View *) D_00031B30)->FindWidget((const char *) &D_00023FC4);
    if (w != NULL) {
        w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000EFBC, 0);
    }
    PhotoMode *m = (PhotoMode *) func_00012DE4();
    if (m != NULL) {
        m->Done(1);
        vec4 p = m->GetPos(1);
        if (slide) {
            o->list->SetPos(vec4(p.x - 30.0f, p.y, p.z, 1.0f));
            o->list->SetAnim(0x1000001, 170.0f, 30.0f, 4, p);
        } else {
            o->list->SetPos(p);
        }
        o->list->SetVisible(1, 0.0f);
        o->list->ShowFade(200.0f, true, 0);
    }
}

void func_0000F680(void) {
    func_0000C974();
    func_00020778(80.0f, &D_00023FC4);
}

void func_0000F6C0(PhListHolder *h) {
    PhotoMode *m = (PhotoMode *) func_00012DE4();

    if (m != NULL) {
        vec4 p = m->GetPos(1);

        h->list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-190.0f, p.y, p.z, 1.0f));
        h->list->SelectIn(200.0f, 48.0f, 6.0f);
    }
}

void func_0000F7C0(PhWidgetHolder *h, float x) {
    vec4 p = h->widget->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));

    h->widget->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(x, p.y, p.z, 1.0f));
}

// symbol: func_0000F8C8
/* the sub-list opened over a busy item (vtable D_00024538) */
class PhSubList : public Class_00024550_2 {
public:
    PhSubList(s32 owner) : Class_00024550_2(owner) {}
    virtual ~PhSubList();
};
__asm__(".globl _ZTV9PhSubList\n_ZTV9PhSubList = D_00024538 - 8\n");
void PhListDefault(PhListOwner2 *o, s32 a, s32 b, s32 c) __asm__("func_0000CE48");
void PhListEnter(PhListOwner2 *o, s32 a, s32 b, s32 c) __asm__("func_0000F8C8");
void PhListEnter(PhListOwner2 *o, s32 a, s32 b, s32 c) {
    PhItem *it = func_0000EE48(o);

    if (it != NULL && it->IsBusy() == 1) {
        PhSubList *s = new PhSubList((s32) o);
        D_00031B3C = s;
        PhListOpen((PhListOwner2 *) s, (PhAsyncLoader *) it, true);
    } else {
        PhListDefault(o, a, b, c);
    }
    u8 *g = (u8 *) D_00031B40;
    if (g != NULL && g[0x1C] == 0 && ((PhItem **) (*(u8 **) (g + 4)))[0x10 / 4] == it) {
        paf::PhXmList *l = o->list;
        o->list->AnimIconStop(((s32 *) l)[0x330 / 4] != 0 ? ((s32 *) l)[0x33C / 4] : -1);
    }
}

// symbol: func_0001FFA8

void PhOpenInfo(void) {
    if (D_00031B40 != NULL) {
        PhViewerSuspend(D_00031B40, 0.0f);
    }
    if (__builtin_expect(D_00031DE0 != 0, 1)) {
        func_00012108(D_00031DE0, 0);
    }
    sceVshCommonGui_D4353F96(((paf::View *) D_00031B30)->GetTexture(D_000308A4),
                             scePaf_BB3CBD19(D_00031B30, D_000308B8, -1), 0);
    ((paf::View *) D_00031B30)->PageOpen(D_000308D0, 0, 0);
    ((paf::View *) D_00031B30)->PageActivate(D_000308D0);
    vsh::ShowButtonNavigation_Back(true);
}

void func_00020250(void *p) {
    s32 q;

    vsh::Infobar_Close();
    vsh::ShowButtonNavigation_Back(false);
    ((paf::View *) D_00031B30)->PageClose(D_000308D0);
    if (D_00031B40 != NULL) {
        func_0001B7B4((s32) D_00031B40);
    }
    q = D_00031DE0;
    if (__builtin_expect(q != 0, 1)) {
        func_000121D8(q);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00E6E4", func_000202C0);

void func_0002042C(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 8) == 0x1D) {
        if (D_00031B40 != NULL) {
            M2C_FIELD(D_00031B40, s8 *, 0x3C) = 0;
        }
    }
}

void func_0000EFBC(s32 widget, void *event) {
    u32 v = M2C_FIELD(event, u32 *, 8);
    s32 p;

    if ((v >> 8) & 0x80) {
        return;
    }
    switch (v & 0xFF) {
    case 5:
    case 6:
        if (D_00031B40 != NULL) {
            func_00007F60((s32) D_00031B40);
        }
        break;
    case 7:
        p = func_00012D5C();
        if (p != 0) {
            func_0000D9C8(p);
        }
        break;
    }
}

// symbol: func_00012D5C

s32 func_00012D5C(void) {
    if (D_00031B3C != 0) {
        return (s32) D_00031B3C;
    }
    if (__builtin_expect(D_00031B38 != 0, 1)) {
        return (s32) D_00031B38;
    }
    return 0;
}

static inline s32 PhSjisLen(const char *p) {
    return sceCccStrlenSJIS(p);
}

Str_000038CC func_000101C4(const char *const *s) {
    s32 n = PhSjisLen(*s);
    u16 buf[n + 1];
    const char *src = *s;

    sceCccSJIStoUTF16(buf, n * 2 + 2, src);
    return Str_000038CC(buf);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00E6E4", func_0000F110);

void *func_00012DE4(void) {
    paf::View *v = (paf::View *) paf::View::Find(D_00024250);
    void *i;

    if (v != NULL && (i = v->GetInterface(1)) != NULL) {
        return i;
    }
    return NULL;
}

void func_00010424(s32 code, void (*cb)(void)) {
    func_0000C6D4();
    if (cb == NULL) {
        cb = func_00010FE0;
    }
    sceVshCommonGui_D27E08EE(D_00031B30, D_00024260, code, 2, cb, 0, 0, 0, 0);
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00E6E4", func_000104AC);

INCLUDE_ASM("nonmatchings/photo_plugin_00E6E4", func_00010548);

// symbol: func_000205C0

Str_000038CC PhFormatDate(const PhDateTime *p) {
    PhDateTime t = *p;
    paf::DateTime d(t.year, t.month, t.day, t.hour, t.minute, t.second, 0);
    u16 buf[32];

    d.Format((wchar_t *) buf, 25, D_00030A98);
    return Str_000038CC(buf);
}

// symbol: func_000107EC
PhItem *PhPrevItem(PhItem *self) {
    PhItemList *l = ((PhItemList **) self)[0x10 / 4];
    u32 i = 0;
    PhItem *c;

    if (l == NULL) {
        goto fail;
    }
    for (;;) {
        if (i >= l->Count()) {
            goto fail;
        }
        if (l->GetItem(i) == self) {
            break;
        }
        i++;
    }
    if (i != 0) {
        s32 j = i;
        do {
            j--;
            c = l->GetItem(j);
        } while (j > 0 && c->IsBusy() == 0 && func_0001A984((s32) c) < 0);
        if (c->IsBusy() == 0 && func_0001A984((s32) c) >= 2) {
            return c;
        }
    }
fail:
    return NULL;
}

// symbol: func_000108FC
PhItem *PhNextItem(PhItem *self) __asm__("func_000108FC");
PhItem *PhNextItem(PhItem *self) {
    PhItemList *l = ((PhItemList **) self)[0x10 / 4];
    u32 i = 0;
    PhItem *c;

    if (l == NULL) {
        goto fail;
    }
    for (;;) {
        if (i >= l->Count()) {
            goto fail;
        }
        if (self == l->GetItem(i)) {
            break;
        }
        i++;
    }
    if (i < l->Count() - 1) {
        u32 j = i;
        do {
            j++;
            c = l->GetItem(j);
        } while (j < l->Count() - 1 && c->IsBusy() == 0 && func_0001A984((s32) c) < 0);
        if (c->IsBusy() == 0 && func_0001A984((s32) c) >= 2) {
            return c;
        }
    }
fail:
    return NULL;
}

// symbol: func_00010A38
paf::PhWidget *PhSetCamera(const char *name, bool on) __asm__("func_00010A38");

paf::PhWidget *PhSetCamera(const char *name, bool on) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(name);

    if (w != NULL) {
        if (on) {
            ((u8 *) w)[0x1FE] = 1;
            ((u8 *) w)[0x1FF] = 1;
            w->UpdateCameras();
        } else {
            ((u8 *) w)[0x1FE] = 0;
            ((u8 *) w)[0x1FF] = 0;
            w->UpdateCameras();
        }
    }
    return w;
}

VWStrC func_00010AAC(u32 bytes) {
    u16 buf[16];

    vsh::FormatFileSizeString((wchar_t *) buf, 7, bytes);
    return VWStrC(buf);
}

// symbol: func_00010AFC
extern const char D_00023A54[];
Str_000038CC PhIntToStr(s32 v) __asm__("func_00010AFC");

Str_000038CC PhIntToStr(s32 v) {
    char buf[0x10];

    sce_paf_private_sprintf(buf, D_00023A54, v);
    Str_0000389C s(buf);
    return func_000101C4(&s.buf);
}

void func_00010BC8(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_00012DE4();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK (**)(s32), (0x18 + LAYOUT_150_P4))(arg0);
    }
}

s32 func_00010C00(s32 item) {
    PhItemList *l;
    u32 i;

    if (item == 0 || (l = M2C_FIELD(item, PhItemList **, 0x10)) == NULL) {
        return -1;
    }
    for (i = 0; i < l->Count(); i++) {
        if ((s32) l->GetItem(i) == item) {
            return i;
        }
    }
    return -1;
}

void func_00020778(float t, M2C_UNK *name) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget((const char *) name);

    if (w != NULL) {
        w->HideFade(t, true, 0);
        w->SetTimeout(0, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000FAD4, name);
    }
}

void func_0000FAD4(s32 a0, s32 a1, s32 a2, const char *page) {
    ((paf::View *)D_00031B30)->PageClose(page);
}

void func_00010FE0(void) {
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_0000C650();
}

/* this TU's globals; gcc's static initialization (func_00020D2C, called by _GLOBAL__I/_D
   func_00020E58/func_00020E78 from .ctors/.dtors) constructs the string, the colours, the
   offset and the cosine */
extern const char D_00022B0C[];
extern "C" float sce_paf_private_cosf(float);
s32 D_00031B30;
void *D_00031B38;
void *D_00031B3C;
struct Unk_D_00031B40 *D_00031B40;
s32 D_00031B44;
PhotoTask *D_00031B48;
s32 D_000246BC;
Str_0000389C D_000246C0(D_00022B0C);
s32 D_000246CC;
vec4 D_00025500 = vec4(1.0f, 1.0f, 1.0f, 1.0f);
vec4 D_00025510 = vec4(0.5f, 0.5f, 0.5f, 1.0f);
s32 D_000246F0;
s32 D_000246F4;
s32 D_00031C48;
u8 D_000246FC;
PhVec2f D_00024700;
float D_00024708 = sce_paf_private_cosf(0.08726646751f);
s8 D_0002470C;
u8 D_0002470D;

/* the zero words at this TU's rodata end; they follow the static initialization's floats, which gcc
   emits last (.rodata.cst8 is linked after .rodata here) */
__asm__(".section .rodata.cst8,\"a\"\n.space 12\n.previous");
#endif
