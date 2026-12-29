/* lang: c++ */
/* cflags[100,102,103]: -O2 -ffunction-sections -fno-merge-constants */
/* cst[150,152]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

#if FW_VERSION >= 102 && FW_VERSION <= 152
/* title bar state (defined at the end of this file) */
extern "C" {
extern paf::DateTime g_lastDate;
extern s32 g_lastTimeFmt;
extern s32 g_lastDateFmt;
#if FW_VERSION >= 103
extern s32 g_holdState;
#endif
extern paf::PhWidget *g_battery;
extern paf::PhWidget *g_batteryShadow;
extern paf::PhWidget *g_clock;
extern paf::PhWidget *g_mute;
extern paf::PhWidget *g_muteShadow;
extern paf::PhWidget *g_hold;
extern paf::PhWidget *g_holdShadow;
extern paf::PhWidget *g_busyIcon;
extern paf::PhWidget *g_busyIconShadow;
extern paf::PhWidget *g_crossShadow;
extern paf::PhWidget *g_circleShadow;
extern paf::PhWidget *g_triangleShadow;
extern Str_000059C0 g_naviStr[3];
}
#endif

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION < 201
Str_000010D4::~Str_000010D4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_0000138C(VMap *m) {
    func_00001544(m);
}

// symbol: func_000013A8
VMapVal &VMap::operator[](const Str_000010D4 &key) {
    VMapIter it = Find(key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}

// symbol: func_000011EC
Str_000010D4 &Str_000010D4::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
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

void func_00001544(VMap *m) {
    m->Clear();
}

// symbol: func_000012D0
VMapIter VMap::Find(const Str_000010D4 &key) {
    return VMapIter(FindNode(key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

// symbol: func_0000150C
Str_000010D4 &Str_000010D4::Assign(const char *s, s32 n) {
    if (buf != &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (char *) sce_paf_private_malloc2(n + 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
    } else {
        buf = &PRX_ZERO;
        len = 0;
    }
    return *this;
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

// symbol: func_00001734
VMapNode *VMap::FindNode(const Str_000010D4 &key) {
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}




// symbol: func_00001804
VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void *func_00001A3C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    DialogRbNode *var_a0;
    void *var_v0;
    DialogRbNode *var_v1;

    var_a0 = (DialogRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (DialogRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (DialogRbNode *)(var_v1);
                var_v1 = (DialogRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION <= 152
/* rebalance the tree after inserting X (double red: rotate and recolour) */
void VMap::Rebalance(VMapNode *x) {
    x->red = 1;
    if (x->left != 0) {
        x->left->red = 0;
    }
    if (x->right != 0) {
        x->right->red = 0;
    }
    if (x->parent == 0) {
        x->red = 0;
        return;
    }
    if (x->parent->red == 0) {
        return;
    }
    VMapNode *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->Side();
    VMapNode *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            VMapNode *g = x->parent->parent;
            VMapNode *p = x->parent;
            VMapNode *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->red = 1;
            p->red = 0;
            top = p;
        } else {
            VMapNode *g = x->parent->parent;
            VMapNode *p = x->parent;
            VMapNode *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->red = 1;
            x->red = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            VMapNode *g = x->parent->parent;
            VMapNode *p = x->parent;
            VMapNode *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->red = 1;
            x->red = 0;
            top = x;
        } else {
            VMapNode *g = x->parent->parent;
            VMapNode *p = x->parent;
            VMapNode *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->red = 1;
            p->red = 0;
            top = p;
        }
    }
    if (dir == 0) {
        root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001A74);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00001CA8(void) {
    vsh::RebootLock::Init();
    func_00000000();
    func_00001024(0, 0);
    return 0;
}

extern "C" s32 func_00001CDC(void) {
    func_000070D4();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 module_start(void) {
    vsh::RebootLock::Init();
    func_00000000();
    func_00001024(0, 0);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", module_start);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_stop(void) {
    func_000073DC();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 module_stop(void) {
    func_00006484();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_reboot_before(void) {
    vsh::RebootLock::Reboot();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000018F0(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_00001A08(void) {
    D_0000A288->paf::View::PageClose((char const*) (&D_000088C4));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
#define DM_CLK_FN func_00001EC4
#else
#define DM_CLK_FN func_00001DAC
#endif

extern "C" void DM_CLK_FN(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();
    if (now.month == g_lastDate.month && now.day == g_lastDate.day && now.hour == g_lastDate.hour
        && now.minute == g_lastDate.minute && g_DmDateFmt.time == g_lastTimeFmt
        && g_DmDateFmt.date == g_lastDateFmt) {
        return;
    }
    const wchar_t *fmt = D_000088EC;

    switch (g_DmDateFmt.time) {
    case 0:
    case 1:
        switch (g_DmDateFmt.date) {
        case 0:
            fmt = D_00008928;
            break;
        case 1:
            fmt = D_00008940;
            break;
        }
        break;
    case 2:
        switch (g_DmDateFmt.date) {
        case 0:
            fmt = D_000088F0;
            break;
        case 1:
            fmt = D_00008908;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, fmt);
    {
        Str_000059C0 text;
        text = buf;
        w->vfuncB0(&text, 0);
    }
    g_lastDate = now;
    g_lastTimeFmt = g_DmDateFmt.time;
    g_lastDateFmt = g_DmDateFmt.date;
}
#undef DM_CLK_FN
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088D4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088EC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088F0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008908);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008928);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008940);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000081C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008960);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008970);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008980);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008998);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089B4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089FC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A14);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A28);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A40);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000734C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007374);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007394);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000073A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000073B4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A54);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A74);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000740C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008B7C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C18);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C30);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C4C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C70);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C8C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CA4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CC4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008CFC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D20);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D3C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D60);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D6C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D78);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D84);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008D98);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DAC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DBC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000076E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DD4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008438);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000878C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E1C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E3C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E48);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E58);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E68);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E78);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E8C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EA0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EB0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EC4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008ED8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000886C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000077F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008EE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000889C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088AC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088BC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088CC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088EC_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009028);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009040);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085A4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085B0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009080);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085FC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008614);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000861C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008628);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008630);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009134);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
static inline void dmShowWidgetEarly(paf::PhWidget *w) {
    *((u8 *) w + 0x1FE) = 1;
    *((u8 *) w + 0x1FF) = 1;
    w->UpdateCameras();
}

static inline void dmHideWidgetEarly(paf::PhWidget *w) {
    *((u8 *) w + 0x1FE) = 0;
    *((u8 *) w + 0x1FF) = 0;
    w->UpdateCameras();
}

extern "C" {
#if FW_VERSION == 102
extern s32 D_00008968;
#define DM_BUSY_FRAME D_00008968
#elif FW_VERSION == 103
extern s32 D_00009A28;
#define DM_BUSY_FRAME D_00009A28
#elif FW_VERSION == 150
extern s32 D_00009BA8;
#define DM_BUSY_FRAME D_00009BA8
#else
extern s32 D_00009B68_v152;
#define DM_BUSY_FRAME D_00009B68_v152
#endif
}

void func_00001BF4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = DM_BUSY_FRAME;
    float u = (float)(frame / 30) * 0.5f;
    float v = (float)(frame % 30) * (1.0f / 30.0f);
    w->vfunc74(0x17, vec4(u, v, 0.5f, 1.0f / 30.0f));
    if (g_busyIconShadow != 0) {
        g_busyIconShadow->vfunc74(0x17, vec4(u, v, 0.5f, 1.0f / 30.0f));
    }
    DM_BUSY_FRAME++;
    if (DM_BUSY_FRAME >= 60) {
        DM_BUSY_FRAME = 0;
    }
}
#undef DM_BUSY_FRAME
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00002088(float x) {
    paf::PhWidget *w = g_hold;
    if (w->unk1FE) {
        w->SetPos_ontimer(vec4(x, 124.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        w = g_holdShadow;
        w->SetPos_ontimer(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
    }
}

extern "C" void func_0000215C(float x) {
    paf::PhWidget *w = g_mute;
    if (w->unk1FE) {
        w->SetPos_ontimer(vec4(x, 124.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        w = g_muteShadow;
        w->SetPos_ontimer(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        func_00002088(x - 18.0f);
    } else {
        func_00002088(x);
    }
}

extern "C" void func_0000223C(float x) {
    paf::PhWidget *w = g_clock;
    vec4 v(x, 123.0f, 0.0f, 1.0f);
    w->SetPos_ontimer(v, 0);
    w->KillTimerCB(0x1000001);
    g_clock->vfunc94(0x12, v.x);
    func_0000215C(x - v.x - 5.0f);
}

extern "C" void func_000022E8(void) {
    func_0000223C(g_battery->unk1FE ? 203.0f : 235.0f);
}

extern "C" void func_00002328(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_000022E8();
}
#endif


#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
}

extern "C" void func_000021A0(float x) {
    paf::PhWidget *w = g_hold;
    if (w->unk1FE) {
        w->SetPos_ontimer(vec4(x, 124.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        w = g_holdShadow;
        w->SetPos_ontimer(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
    }
}

extern "C" void func_00002274(float x) {
    paf::PhWidget *w = g_mute;
    if (w->unk1FE) {
        w->SetPos_ontimer(vec4(x, 124.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        w = g_muteShadow;
        w->SetPos_ontimer(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f), 0);
        w->KillTimerCB(0x1000001);
        func_000021A0(x - 18.0f);
    } else {
        func_000021A0(x);
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000021A0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002274);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_00002274(float x);
}

extern "C" void func_00002354(float x) {
    vec4 v(x, 123.0f, 0.0f, 1.0f);
    g_clock->SetPos(v);
    g_clock->vfunc94(0x12, v.x);
    func_00002274(x - v.x - 5.0f);
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002354);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00002400(void) {
    if (g_battery->unk1FE != 0) {
        func_00002354(203.0f);
    } else {
        func_00002354(235.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002400);
#endif

void func_00002440(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_00002400();
}

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000245C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
extern "C" {
s32 scePowerIsBatteryExist(void);
#if FW_VERSION == 102
extern u8 D_0000976C;
extern u8 D_0000976D;
#define DM_BATT_CHARGING D_0000976C
#define DM_BATT_EXIST D_0000976D
#define DM_BATT_LAYOUT func_000022E8
#elif FW_VERSION == 103
extern s32 D_00009A2C;
extern s32 D_00009A30;
extern const DmBattLevels D_000081C4;
#define DM_BATT_CHARGING D_00009A2C
#define DM_BATT_EXIST D_00009A30
#define DM_BATT_LEVELS_IDLE D_000081C4
#define DM_BATT_LAYOUT func_000022E8
#else
extern s32 D_00009BAC;
extern s32 D_00009BB0;
#define DM_BATT_CHARGING D_00009BAC
#define DM_BATT_EXIST D_00009BB0
#define DM_BATT_LEVELS_IDLE D_00008960
#define DM_BATT_LAYOUT func_00002400
#endif

/* battery icon: existence, charge animation and level */
#if FW_VERSION == 102
void func_00002344(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
#elif FW_VERSION == 103
void func_00002424(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
#else
void func_0000245C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
#endif
    s32 exist = scePowerIsBatteryExist();
    if (exist < 0) {
        return;
    }
    if (exist != DM_BATT_EXIST) {
#if FW_VERSION == 102
        if ((DM_BATT_EXIST = (exist != 0)) != 0) {
#else
        if ((DM_BATT_EXIST = exist) != 0) {
#endif
            D_0000A288->StopAnimSequence(g_battery);
#if FW_VERSION >= 150
            DM_BATT_CHARGING = 0;
#endif
            dmShowWidgetEarly(g_battery);
            dmShowWidgetEarly(g_batteryShadow);
        } else {
            D_0000A288->StopAnimSequence(g_battery);
#if FW_VERSION >= 150
            DM_BATT_CHARGING = 0;
#endif
            dmHideWidgetEarly(g_battery);
            dmHideWidgetEarly(g_batteryShadow);
        }
        DM_BATT_LAYOUT();
    }
    if (exist == 0) {
        return;
    }
#if FW_VERSION >= 103
    s32 charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    if (charging != DM_BATT_CHARGING) {
        if ((DM_BATT_CHARGING = charging) != 0) {
            D_0000A288->PlayAnimSequence(g_battery, D_00008980);
        } else {
            D_0000A288->PlayAnimSequence(g_battery, D_00008998);
        }
    }
#endif
    s32 percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
#if FW_VERSION == 102
    DmBattLevels levels = D_00008970;
    const s32 *v = levels.v;
#else
    DmBattLevels idle = DM_BATT_LEVELS_IDLE;
    DmBattLevels levels = D_00008970;
    const s32 *v = DM_BATT_CHARGING ? idle.v : levels.v;
#endif
    for (s32 i = 0; i < 4; i++) {
        if (percent >= v[i]) {
            f32 y = i * 0.25f;
            g_battery->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            g_batteryShadow->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
#if FW_VERSION == 102
    s32 charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    if (charging != DM_BATT_CHARGING) {
        if ((DM_BATT_CHARGING = (charging != 0)) != 0) {
            D_0000A288->PlayAnimSequence(g_battery, D_00008980);
        } else {
            D_0000A288->PlayAnimSequence(g_battery, D_00008998);
        }
    }
#endif
}
}
#endif

#if FW_VERSION == 103
extern "C" void func_000026A8(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    DmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    s32 hold = (pad.buttons >> 17) & 1;
    if (hold != g_holdState) {
        g_holdState = hold;
        if (hold != 0) {
            dmShowWidgetEarly(g_hold);
            dmShowWidgetEarly(g_holdShadow);
        } else {
            dmHideWidgetEarly(g_hold);
            dmHideWidgetEarly(g_holdShadow);
        }
        func_000022E8();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000026F0(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    DmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    s32 hold = (pad.buttons >> 17) & 1;
    if (hold != g_holdState) {
        g_holdState = hold;
        if (hold != 0) {
            dmShowWidgetEarly(g_hold);
            dmShowWidgetEarly(g_holdShadow);
        } else {
            dmHideWidgetEarly(g_hold);
            dmHideWidgetEarly(g_holdShadow);
        }
        func_00002400();
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026F0);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000230C(void) {
    D_0000A2C0 = paf::DateTime::Now().month;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
DmMode func_000020AC(const DmMode *m, void (*cb)(s32, s32), s32 arg) {
    DmMode cur = *m;
    DmMode prev = D_00008950;
    D_00008950 = cur;
    if (cur.mode == 0) {
        if (prev.mode != 0 || cur.sub != prev.sub) {
            func_00002170();
        }
        if (cb != NULL) {
            cb(0, arg);
        }
    } else {
        if (prev.mode == 1) {
            if (cb != NULL) {
                cb(0, arg);
            }
        } else {
            func_000029BC((s32) cb, arg);
        }
    }
    return prev;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" {
extern char D_00008A28[], D_00008A40[], D_0000734C[];
void sceCryptSampleData(void *, float, float, float);
}
static inline int dm_screen_w() { return 480; }
static inline int dm_screen_h() { return 272; }

void func_00002170(void) {
    D_00008950.mode = 0;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    D_00008944->PageOpen(D_00008A14, 0, 0);
    D_00008944->PageOpen(D_000089B4, 0, 0);
    paf::PhScene *scene = (paf::PhScene *) D_00008944->PageRoot(D_000089B4);
    paf::PhWidget *cam = (paf::PhWidget *) scene->GetCamera(0);
    cam->SetPos(vec4(0.0f, 0.0f, 236.0f, 1.0f));
    sceCryptSampleData(cam, (float) dm_screen_w(), (float) dm_screen_h(), 236.0f);
    char path[0x100];
    sce_paf_private_snprintf(path, sizeof(path), D_00008A28, (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1);
    paf::Image *img = paf::Image::Open(path, 0, (paf::ImageFormat) 0, 0, 0);
    if (img == 0) {
        sce_paf_private_printf(D_0000734C);
        return;
    }
    paf::SurfaceRCPtr<Rc_00005B74> surf(0);
    paf::ImageAttr *attr = (paf::ImageAttr *) ((u8 *) img + 0x2C);
    paf::ImageExtent sz;
    paf::ImageExtent ext = attr->size;
    sz = ext;
    paf::ImageBuffer buf = img->ToBuffer(true);
    u16 align = attr->align;
    void *s = ::operator new(0x78);
    ImageMode mode = attr->mode;
    ::new (s) paf::Surface(D_00008944->unk1B4, sz.w, sz.h, mode, (ImageOrder) 2, false, 1);
    surf = (Rc_00005B74 *) s;
    paf::Surface *sp = (paf::Surface *) surf.ptr;
    ImageOrder order = attr->order;
    s32 stride = (((paf::SurfaceBase *) sp)->PixelsToBytes(sz.w) + align - 1) / align * align;
    sp->Copy(0, buf.pixels, order, stride);
    paf::PhWidget *pw = (paf::PhWidget *) D_00008944->FindWidget(D_00008A40);
    pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
    delete img;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000024B0(DmJob *job) {
    if (job->unk0) {
        job->a = (s32) paf::Image::Open(D_00008A54, 0, (paf::ImageFormat) 0, 0, 0);
    }
    paf::Image *img = (paf::Image *) job->a;
    if (img == 0) {
        sce_paf_private_printf(D_00007374);
        return (s32) 0x80108101;
    }
    paf::ImageExtent sz;
    paf::ImageExtent ext = img->GetSize();
    sz = ext;
    if ((float) sz.w / 480.0f > (float) sz.h / 272.0f) {
        if (sz.w >= 480) {
            s32 h = sz.h * 480 / sz.w;
            ext.w = 480;
            ext.h = h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    } else {
        if (sz.h >= 272) {
            s32 w = sz.w * 272 / sz.h;
            ext.h = 272;
            ext.w = w;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    }
    paf::ImageBuffer buf = img->ToBuffer(true);
    if (!job->unk0) {
        func_000069E0((s32) D_00008A54, img);
    }
    if (job->unk1) {
        DmRegDir reg;
        sceVshCommonUtil_2ACAD845(&reg, D_00007394);
        s32 ret = sceVshCommonUtil_28B6AD3B(&reg, D_000073A8, 1);
        if (ret != 0) {
            sce_paf_private_printf(D_000073B4, ret);
        }
        sceVshCommonUtil_98E57F6D(&reg);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" extern char D_00008A74[];

extern "C" void func_000026A4(s32 arg0, DmJob *job, s32 arg2, s32 err) {
    paf::Image *img = (paf::Image *) job->a;
    paf::SurfaceRCPtr<Rc_00005B74> surf(0);
    float w, h;

    if (err == 0) {
        paf::ImageAttr *attr = (paf::ImageAttr *) ((u8 *) img + 0x2C);
        paf::ImageExtent sz;
        paf::ImageExtent ext = attr->size;
        sz = ext;
        paf::ImageBuffer buf = img->ToBuffer(true);
        u16 align = attr->align;
        void *s = ::operator new(0x78);
        ImageMode mode = attr->mode;
        ::new (s) paf::Surface(D_00008944->unk1B4, sz.w, sz.h, mode, (ImageOrder) 1, false, 1);
        surf = (Rc_00005B74 *) s;
        paf::Surface *sp = (paf::Surface *) surf.ptr;
        ImageOrder order = attr->order;
        s32 stride = (((paf::SurfaceBase *) sp)->PixelsToBytes(sz.w) + align - 1) / align * align;
        sp->Copy(0, buf.pixels, order, stride);
        w = (float) sz.w;
        h = (float) sz.h;
    } else {
        surf = 0;
        w = 0.0f;
        h = 0.0f;
    }
    D_00008944->PageClose(D_000089B4);
    D_00008944->PageClose(D_00008A14);
    D_00008944->PageOpen(D_000089FC, 0, 0);
    paf::PhWidget *pw = (paf::PhWidget *) D_00008944->FindWidget(D_00008A74);
    if (pw != 0) {
        if (surf.ptr != 0) {
            pw->unk1FE = 1;
            pw->unk1FF = 1;
            pw->UpdateCameras();
            pw->SetSize(vec4(w, h, 1.0f, 1.0f));
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
        } else {
            pw->unk1FE = 0;
            pw->unk1FF = 0;
            pw->UpdateCameras();
            paf::SurfaceRCPtr<Rc_00005B74> empty(0);
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&empty, 0);
        }
    }
    if (job->b != 0) {
        ((void (*)(s32, s32)) job->b)(err, job->c);
    }
    if (job->unk0 && job->a != 0) {
        delete (paf::Image *) job->a;
    }
    delete job;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000029BC(s32 b, s32 c) {
    DmJob *job;

    D_00008950.mode = 1;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    job = new DmJob;
    job->unk0 = 1;
    job->b = b;
    job->c = c;
    job->unk1 = 0;
    job->a = 0;
    Job_Start(0, (void *) func_000024B0, job, -1, -1, (void *) func_000026A4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002AA0(s32 a, s32 b, s32 c) {
    DmJob *job;

    D_00008950.mode = 1;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    job = new DmJob;
    job->unk1 = 1;
    job->a = a;
    job->b = b;
    job->c = c;
    job->unk0 = 0;
    Job_Start(0, (void *) func_000024B0, job, -1, -1, (void *) func_000026A4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002B90(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_0000740C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

void func_00002C84(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_00008B7C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

s32 func_00002D78(void) {
    return D_00008950.mode;
}

struct DmTexSet {
#if FW_VERSION >= 103
    u8 pad[0x64];
#else
    u8 pad[0x60];
#endif
    paf::SurfaceRCPtr<Rc_00005B74> tex[12];
};

extern "C" {
extern char D_00008C18[], D_00008C30[], D_00008C4C[], D_00008C70[], D_00008C8C[], D_00008CA4[], D_00008CC4[], D_00008CE0[], D_00008CFC[], D_00008D20[], D_00008D3C[];
#if FW_VERSION >= 150
extern paf::View *D_00009B80;
#define DM_TEX_VIEW D_00009B80
#else
#define DM_TEX_VIEW D_00008940_v100
#endif
}

extern "C" void func_00003294(DmTexSet *arg0) {
    if (arg0 != 0) {
        arg0->tex[0] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008C18).ptr;
        arg0->tex[1] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008C30).ptr;
        arg0->tex[2] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008C4C).ptr;
        arg0->tex[3] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008C70).ptr;
        arg0->tex[4] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008C8C).ptr;
        arg0->tex[5] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008CA4).ptr;
        arg0->tex[6] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008CC4).ptr;
        arg0->tex[7] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008CE0).ptr;
        arg0->tex[8] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008CFC).ptr;
        arg0->tex[10] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008D20).ptr;
        arg0->tex[11] = (Rc_00005B74 *) DM_TEX_VIEW->GetTexture(D_00008D3C).ptr;
    }
}
#undef DM_TEX_VIEW
#endif

#if FW_VERSION == 103
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[1] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[2] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[3] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[5] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[6] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[7] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[8] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[9] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[12] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[13] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[14] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[15] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[16] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[17] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[18] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[19] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[20] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[21] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[22] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[1] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[2] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[3] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[5] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[6] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[7] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[8] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[9] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[12] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[13] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[14] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[15] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[16] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[17] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[18] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[19] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[20] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[21] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[22] = ((s32) D_00009B80->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION == 102
void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[0] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[1] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[2] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[3] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[5] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[6] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[7] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[8] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[9] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[12] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[13] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[14] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[15] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[16] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[17] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[18] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[19] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[20] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[21] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern u8 D_00009BD1;
extern u8 D_00009BD2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
extern "C" void func_00003824(u8 show, float fade) {
#if FW_VERSION >= 150
    D_00009BD1 = show;
#endif
    if (D_00008944 != 0) {
        if (show != 0) {
            paf::PhScene *root = D_00008944->PageRoot(D_000089B4);
            if (root != 0) {
                root->ShowFade(fade, true, 0);
            }
        } else {
            paf::PhScene *root = D_00008944->PageRoot(D_000089B4);
            if (root != 0) {
                root->HideFade(fade, true, 0);
            }
        }
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003824);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201

void func_000038C4(u8 show, float fade) {
#if FW_VERSION >= 150
    D_00009BD2 = show;
#endif
    if (D_00008944 != 0) {
        if (show != 0) {
            paf::PhWidget *w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
            if (w != 0) {
                w->ShowFade(fade, true, 0);
            }
            w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
            if (w != 0) {
                w->ShowFade(fade, true, 0);
            }
        } else {
            paf::PhWidget *w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
            if (w != 0) {
                w->HideFade(fade, true, 0);
            }
            w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
            if (w != 0) {
                w->HideFade(fade, true, 0);
            }
        }
    }
}

void func_00003998(u8 a, float f) {
    func_00003824(a, f);
    func_000038C4(a, f);
}

void func_00003AFC(s32 motion, float t) {
    if (D_00008944 != NULL) {
        paf::PhWidget *w = D_00008944->FindWidget(D_00008D98);
        if (w != NULL) {
            ((paf::PhModel *)w)->SetCurrentMotion(motion, t);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
extern "C" {
#if FW_VERSION == 102
extern s32 D_0000895C;
#define DM_SHOW_CNT D_0000895C
#elif FW_VERSION == 103
extern s32 D_0000975C;
#define DM_SHOW_CNT D_0000975C
#else
extern s32 D_00009B9C;
extern u8 D_00009BD3;
#define DM_SHOW_CNT D_00009B9C
#endif
}

void func_00003B68(u8 show, float fade) {
#if FW_VERSION >= 150
    D_00009BD3 = show;
#endif
    if (D_0000A288 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->PageRoot(D_00008DAC);
        if (w != 0) {
            if (show != 0) {
                if (++DM_SHOW_CNT == 1) {
                    w->ShowFade(fade, true, 0);
                }
            } else {
                if (--DM_SHOW_CNT == 0) {
                    w->HideFade(fade, true, 0);
                }
            }
        }
    }
}
#undef DM_SHOW_CNT
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003B68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00003B08(paf::PhWidget *w) {
    vec4 sz;
    w->vfunc94(0x12, sz.x);
    paf::PhWidget *bar = D_0000A288->FindWidget(D_00008DBC);
    if (bar != 0) {
        float x = 470.0f - sz.x - 20.0f;
        if (x < 0.0f) {
            x = 0.0f;
        }
        bar->vfunc58(vec4(x, sz.y, 1.0f, 1.0f));
        bar->KillTimerCB(0x1000004);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00003D30(paf::PhWidget *w) {
    vec4 sz;
    w->vfunc94(0x12, sz.x);
    paf::PhWidget *target = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    if (target != 0) {
        float width = 470.0f - sz.x - 20.0f;
        if (width < 0.0f) {
            width = 0.0f;
        }
        target->SetSize(vec4(width, sz.y, 1.0f, 1.0f));
        ((u8 *) target)[0x1FE] = 1;
        ((u8 *) target)[0x1FF] = 1;
        target->UpdateCameras();
    }
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003D30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" extern u8 D_00009BA0;
#define DM_BANNER_SHOWN D_00009BA0
#define DM_BANNER_CB func_00003D30
#else
#define DM_BANNER_SHOWN D_00008960_v100
#define DM_BANNER_CB func_00003B08
#endif

extern "C" void func_00003D00(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2) {
    paf::PhWidget *icon, *text1, *text2;

    D_0000A288->PageOpen(D_000088C4, 0, 0);
    icon = (paf::PhWidget *) D_0000A288->FindWidget((const char *) &D_000076E8);
    text1 = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    text2 = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DD4);
    text2->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) DM_BANNER_CB, 0);
    icon->SetTexture(tex, 0);
    {
        Str_000059C0 s;
        s = s1;
        text1->vfuncB0(&s, 0);
    }
    {
        Str_000059C0 s;
        s = s2;
        text2->vfuncB0(&s, 0);
    }
#if FW_VERSION >= 150
    if (((text2->unk10 >> 12) & 1) != 0) {
        text1->unk1FE = 0;
        text1->unk1FF = 0;
        text1->UpdateCameras();
    }
#endif
    if (DM_BANNER_SHOWN == 0) {
        paf::PhWidget *bg = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0);
        float r, g, b;
        func_00002B90(&r, &g, &b, 0);
        bg->SetColor(vec4(r, g, b, 1.0f));
        D_0000A288->PlayAnimSequence(bg, D_00008DE8);
        func_00003B68(0, 100.0f);
    }
    DM_BANNER_SHOWN = 1;
}
#undef DM_BANNER_SHOWN
#undef DM_BANNER_CB
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" {
extern char D_00008438[];
extern u8 D_00008960_v100;
}

extern "C" void func_00003DCC(u8 flag) {
    if (D_0000A288->PageRoot(D_000088C4) != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0);
        if (flag != 0) {
            D_0000A288->PlayAnimSequence(w, D_00008438);
        } else {
            D_0000A288->PlayAnimSequence(w, D_00008E1C);
        }
        D_00008960_v100 = 0;
        func_00003B68(1, 100.0f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern char D_0000878C[];
}

extern "C" void func_0000402C(u8 flag) {
    if (D_0000A288->PageRoot(D_000088C4) != 0) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0);
        if (flag != 0) {
            D_0000A288->PlayAnimSequence(w, D_0000878C);
        } else {
            D_0000A288->PlayAnimSequence(w, D_00008E1C);
        }
        D_00009BA0 = 0;
        func_00003B68(1, 100.0f);
    }
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000402C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

u8 func_00003850(void) {
    return D_00009BA0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u8 func_00003850(void) {
    return D_00008960_v100;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 *func_0000385C(s32 *arg0) {
    DialogWidget *temp_v0;

    func_00004DD4(arg0, 0);
    temp_v0 = (DialogWidget *) D_0000A288->paf::View::FindWidget((char const*) (&D_000076E8));
    if (temp_v0 != NULL) {
        temp_v0->vtable->vAC(temp_v0, arg0, 0);
    }
    return arg0;
}

Str_000059C0 func_00004034(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}

Str_000059C0 func_0000409C(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DD4);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern s32 D_00009BA4;
#if FW_VERSION == 152
extern s32 D_00009B68_v152;
#define DM_TIMER_TICK D_00009B68_v152
#else
extern s32 D_00009BA8;
#define DM_TIMER_TICK D_00009BA8
#endif
}

extern "C" void func_0000420C(void) {
    if (++D_00009BA4 == 1) {
        if (g_busyIcon != 0) {
            DM_TIMER_TICK = 0;
            g_busyIcon->ShowFade(100.0f, true, 0);
            g_busyIcon->SetInterval(100, 66.6666f, func_00001BF4, 0);
            func_00001BF4(g_busyIcon, 0, 0, 0);
            g_busyIconShadow->ShowFade(100.0f, true, 0);
        }
    }
}

extern "C" void func_000042CC(void) {
    if (--D_00009BA4 == 0) {
        if (g_busyIcon != 0) {
            g_busyIcon->HideFade(100.0f, true, 0);
            g_busyIconShadow->HideFade(100.0f, true, 0);
            g_busyIcon->KillTimerCB(100);
        }
    }
}
#undef DM_TIMER_TICK
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000420C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000042CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" {
#if FW_VERSION == 102
extern s32 D_00009764;
extern s32 D_00008968;
#define DM_T_CNT D_00009764
#define DM_T_TICK D_00008968
#else
extern s32 D_00009A24;
extern s32 D_00009A28;
#define DM_T_CNT D_00009A24
#define DM_T_TICK D_00009A28
#endif
}

extern "C" void func_0000398C(void) {
    if (++DM_T_CNT == 1) {
#if FW_VERSION == 103
        if (g_busyIcon != 0)
#endif
        {
            DM_T_TICK = 0;
            g_busyIcon->ShowFade(100.0f, true, 0);
            g_busyIcon->SetInterval(100, 66.6666f, func_00001BF4, 0);
            func_00001BF4(g_busyIcon, 0, 0, 0);
            g_busyIconShadow->ShowFade(100.0f, true, 0);
        }
    }
}

extern "C" void func_00003A6C(void) {
    if (--DM_T_CNT == 0) {
#if FW_VERSION == 103
        if (g_busyIcon != 0)
#endif
        {
            g_busyIcon->HideFade(100.0f, true, 0);
            g_busyIconShadow->HideFade(100.0f, true, 0);
            g_busyIcon->KillTimerCB(100);
        }
    }
}
#undef DM_T_CNT
#undef DM_T_TICK
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
u8 func_000042B4(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 0:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_000043A8(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 1:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_0000449C(u8 state) {
    u8 old = D_0000A328[2];

    if (old != state) {
        D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0), state != 0 ? D_00008EB0 : D_00008EC4);
    }
    D_0000A328[2] = state;
    return old;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
static inline bool StrEq(const Str_000059C0 &a, const u16 *s) {
    bool eq = false;
    if (a.buf[0] == s[0] && sce_paf_private_wcscmp(a.buf, s) == 0) {
        eq = true;
    }
    return eq;
}

static inline bool StrNe(const Str_000059C0 &a, const u16 *s) {
    return !StrEq(a, s);
}


Str_000059C0 func_0000452C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = g_naviStr[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        g_naviStr[0] = s;
        break;
    case 0:
        old = g_naviStr[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        g_naviStr[1] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000475C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = g_naviStr[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        g_naviStr[1] = s;
        break;
    case 0:
        old = g_naviStr[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        g_naviStr[0] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000498C(const u16 *s) {
    Str_000059C0 old(g_naviStr[2]);

    if (StrNe(old, s)) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0);
        paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
        if (text != 0) {
            text->ReleaseSurface();
            Str_000059C0 tmp;
            tmp = s;
            text->vfuncB0(&tmp, 0);
        }
    }
    g_naviStr[2] = s;
    return old;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
/* play the button navigation animation of the system language */
extern "C" void func_00004B98(s32 lang) {
    paf::PhWidget *root = (paf::PhWidget *) D_0000A288->PageRoot(D_00008ED8);

    if (root != 0) {
        switch (lang) {
        case 0:
            D_0000A288->PlayAnimSequence(root, D_0000886C);
            break;
        case 1:
            D_0000A288->PlayAnimSequence(root, D_000077F4);
            break;
        case 2:
            D_0000A288->PlayAnimSequence(root, D_00008EE8);
            break;
        case 3:
            D_0000A288->PlayAnimSequence(root, D_0000889C);
            break;
        case 4:
            D_0000A288->PlayAnimSequence(root, D_000088AC);
            break;
        case 5:
            D_0000A288->PlayAnimSequence(root, D_000088BC);
            break;
        case 6:
            D_0000A288->PlayAnimSequence(root, D_000088CC);
            break;
        case 7:
            D_0000A288->PlayAnimSequence(root, D_000088DC);
            break;
        case 8:
            D_0000A288->PlayAnimSequence(root, D_000088EC_v150);
            break;
        }
    }
}

/* strings first used after the jump table above */
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009028);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009040);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085A4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085B0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009080);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085FC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090A8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008614);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000861C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008628);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008630);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009134);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004358(s32 kind) {
    paf::PhWidget *root = (paf::PhWidget *) D_0000A288->PageRoot(D_00008ED8);

    if (root != 0) {
        switch (kind) {
        case 0:
            D_0000A288->PlayAnimSequence(root, D_00008EE8);
            break;
        case 1:
            D_0000A288->PlayAnimSequence(root, D_000077F4);
            break;
        }
    }
}

const wchar_t *func_00004BFC(u16 key) {
    switch (key) {
    case 0x65:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        }
    case 0x62:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        }
    }
    return D_000088EC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const wchar_t *func_00004BFC(u16 key) {
    switch (key) {
    case 0x65:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00009B80, D_00008FE0, -1);
        } else {
            return scePaf_BB3CBD19(D_00009B80, D_00008FF4, -1);
        }
    case 0x62:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00009B80, D_00008FF4, -1);
        } else {
            return scePaf_BB3CBD19(D_00009B80, D_00008FE0, -1);
        }
    }
    return D_000088EC;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004C98(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    w->LookAt((paf::PhWidget *) arg, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

#if FW_VERSION >= 102 && FW_VERSION < 200
void func_00004CE4(u32 id) {
    if (D_00008944 == 0) {
        return;
    }
    paf::PhScene *root = D_00008944->PageRoot(D_000089B4);
    if (root == 0) {
        return;
    }
    paf::PhWidget *cam = root->GetCamera(0);
    paf::PhWidget *target = D_00008944->FindWidget(D_00009004);
    if (id == 0) {
        cam->KillTimerCB(0x64);
    } else if (id < 0x64) {
        char buf[0x40];
        sce_paf_private_snprintf(buf, 0x40, D_00009014, id);
        D_00008944->PlayAnimSequence(cam, buf);
        sce_paf_private_snprintf(buf, 0x40, D_00009028, id);
        D_00008944->PlayAnimSequence(target, buf);
        cam->SetInterval(0x64, 33.3333f, func_00004C98, target);
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004CE4);
#endif

static inline void dmShowWidget(paf::PhWidget *w) {
    *((u8 *) w + 0x1FE) = 1;
    *((u8 *) w + 0x1FF) = 1;
    w->UpdateCameras();
}

static inline void dmHideWidget(paf::PhWidget *w) {
    *((u8 *) w + 0x1FE) = 0;
    *((u8 *) w + 0x1FF) = 0;
    w->UpdateCameras();
}
#endif

#if FW_VERSION == 102
extern "C" void func_00004BB8(u8 show) {
    if (show != 0) {
        dmShowWidget(g_hold);
        dmShowWidget(g_holdShadow);
    } else {
        dmHideWidget(g_hold);
        dmHideWidget(g_holdShadow);
    }
    func_000022E8();
}

extern "C" void func_00004C4C(u8 show) {
    if (show != 0) {
        dmShowWidget(g_mute);
        dmShowWidget(g_muteShadow);
    } else {
        dmHideWidget(g_mute);
        dmHideWidget(g_muteShadow);
    }
    func_000022E8();
}
#endif

#if FW_VERSION == 103
extern "C" void func_00004BB8(u8 show) {
    if (g_mute != 0) {
        if (show != 0) {
            dmShowWidget(g_mute);
            dmShowWidget(g_muteShadow);
        } else {
            dmHideWidget(g_mute);
            dmHideWidget(g_muteShadow);
        }
        func_000022E8();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004CE0(s32 arg0) {
    if (g_batteryShadow == NULL) {

    } else {
        g_batteryShadow->vfunc6C(6, arg0);
    }
    if (g_muteShadow != NULL) {
        g_muteShadow->vfunc6C(6, arg0);
    }
    if (g_holdShadow != NULL) {
        g_holdShadow->vfunc6C(6, arg0);
    }
    if (g_busyIconShadow != NULL) {
        g_busyIconShadow->vfunc6C(6, arg0);
    }
    if (g_crossShadow != NULL) {
        g_crossShadow->vfunc6C(6, arg0);
    }
    if (g_circleShadow != NULL) {
        g_circleShadow->vfunc6C(6, arg0);
    }
    if (g_triangleShadow != NULL) {
        g_triangleShadow->vfunc6C(6, arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00004EAC(u8 show) {
    if (g_mute != 0) {
        if (show != 0) {
            dmShowWidget(g_mute);
            dmShowWidget(g_muteShadow);
        } else {
            dmHideWidget(g_mute);
            dmHideWidget(g_muteShadow);
        }
        func_00002400();
    }
}

void func_00004F38(s32 arg0) {
    if (g_batteryShadow == NULL) {

    } else {
        g_batteryShadow->vfunc6C(6, arg0);
    }
    if (g_muteShadow != NULL) {
        g_muteShadow->vfunc6C(6, arg0);
    }
    if (g_holdShadow != NULL) {
        g_holdShadow->vfunc6C(6, arg0);
    }
    if (g_busyIconShadow != NULL) {
        g_busyIconShadow->vfunc6C(6, arg0);
    }
    if (g_crossShadow != NULL) {
        g_crossShadow->vfunc6C(6, arg0);
    }
    if (g_circleShadow != NULL) {
        g_circleShadow->vfunc6C(6, arg0);
    }
    if (g_triangleShadow != NULL) {
        g_triangleShadow->vfunc6C(6, arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004F48(paf::View *view) {
    D_00008944 = view;
    view->SetEventHandler(D_00007F8C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern u8 D_00009BD1;
extern u8 D_00009BD2;
void func_000038C4(u8, float);
void func_00003824(u8, float);
}

extern "C" void func_0000509C(void) {
    if (D_00008950.mode == 0) {
        func_00002170();
    } else {
        func_000029BC(0, 0);
    }
    func_000038C4(D_00009BD2, 0.0f);
    func_00003824(D_00009BD1, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004604(void) {
    if (D_00008950.mode == 0) {
        func_00002170();
    } else {
        func_000029BC(0, 0);
    }
    func_00003998(0, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004650(void) {

}

void func_00004658(paf::View *view) {
    D_0000A288 = view;
    view->SetEventHandler(D_00007FA4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004EC0(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if ((u16)ev->type == 0x400) {
        s32 cur = ev->unkC;
        s32 prev = ev->unk10;
        if ((prev != 1) & (cur == 1)) {
            func_0000398C();
        } else if ((prev == 1) & (cur != 1)) {
            func_00003A6C();
        }
    }
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000512C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if ((u16)ev->type == 0x400) {
        if (ev->unkC == 1) {
            if (!D_00009BD0) {
                func_0000420C();
                D_00009BD0 = 1;
            }
        } else {
            if (D_00009BD0) {
                func_000042CC();
                D_00009BD0 = 0;
            }
        }
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
#if FW_VERSION == 102
extern s32 D_0000895C;
extern u8 D_00008960_v100;
#define DM_SHOW_CNT D_0000895C
#define DM_BANNER_SHOWN D_00008960_v100
#define DM_CLK_FN func_00001DAC
#define DM_CLK_RESIZE_CB func_00002328
#define DM_BATT_CB func_00002344
#define DM_BUSY_PAGE_CB func_00004EC0
#elif FW_VERSION == 103
extern "C" s32 D_0000975C;
extern u8 D_00008960_v100;
#define DM_SHOW_CNT D_0000975C
#define DM_BANNER_SHOWN D_00008960_v100
#define DM_CLK_FN func_00001DAC
#define DM_CLK_RESIZE_CB func_00002328
#define DM_BATT_CB func_00002424
#define DM_HOLD_CB func_000026A8
#define DM_BUSY_PAGE_CB func_00004EC0
#else
#define DM_SHOW_CNT D_00009B9C
#define DM_BANNER_SHOWN D_00009BA0
#define DM_CLK_FN func_00001EC4
#define DM_CLK_RESIZE_CB func_00002440
#define DM_BATT_CB func_0000245C
#define DM_HOLD_CB func_000026F0
#define DM_BUSY_PAGE_CB func_0000512C
#endif

static inline void setWidgetCameraFlags(paf::PhWidget *w, bool flag1FE, bool flag1FF) {
    *((u8 *) w + 0x1FE) = flag1FE ? 1 : 0;
    *((u8 *) w + 0x1FF) = flag1FF ? 1 : 0;
    w->UpdateCameras();
}

/* open the title bar, busy and button navigation pages and look up their widgets */
#if FW_VERSION < 150
extern "C" void func_00004F34(void) {
#else
extern "C" void func_000051AC(void) {
#endif
    if (D_0000894C == 0) {
        D_0000A288->PageOpen(D_00008DAC, 0, 0);
        DM_SHOW_CNT = 1;
        g_battery = D_0000A288->FindWidget(D_000085F4);
        g_batteryShadow = D_0000A288->FindWidget(D_000085FC);
        g_clock = D_0000A288->FindWidget(D_000090A8);
        g_mute = D_0000A288->FindWidget(D_00008614);
        g_muteShadow = D_0000A288->FindWidget(D_0000861C);
        g_hold = D_0000A288->FindWidget(D_00008628);
        g_holdShadow = D_0000A288->FindWidget(D_00008630);
        g_battery->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        g_batteryShadow->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        g_clock->SetInterval(100, 1000.0f, DM_CLK_FN, 0);
        g_clock->SetCallBack(0x2000C, DM_CLK_RESIZE_CB, 0);
        DM_CLK_FN(g_clock, 0, 0, 0);
        g_battery->SetInterval(100, 1000.0f, DM_BATT_CB, 0);
        DM_BATT_CB(g_battery, 0, 0, 0);
#if FW_VERSION >= 103
        g_hold->SetInterval(100, 1000.0f, DM_HOLD_CB, 0);
        DM_HOLD_CB(g_hold, 0, 0, 0);
#endif
        setWidgetCameraFlags(g_mute, false, false);
        setWidgetCameraFlags(g_muteShadow, false, false);
#if FW_VERSION == 102
        setWidgetCameraFlags(g_hold, false, false);
        setWidgetCameraFlags(g_holdShadow, false, false);
#endif
    } else {
        DM_SHOW_CNT = 0;
    }
    DM_BANNER_SHOWN = 0;
    D_0000A288->PageOpen(D_00009040, 0, 0);
    ((paf::PhWidget *) D_0000A288->PageRoot(D_00009040))->SetCallBack(0x80004, DM_BUSY_PAGE_CB, 0);
    g_busyIcon = D_0000A288->FindWidget(D_000085A4);
    if (g_busyIcon != 0) {
        setWidgetCameraFlags(g_busyIcon, false, false);
    }
    g_busyIconShadow = D_0000A288->FindWidget(D_000085B0);
    if (g_busyIconShadow != 0) {
        setWidgetCameraFlags(g_busyIconShadow, false, false);
    }
    const char *navi = D_00008ED8;
    D_0000A288->PageOpen(navi, 0, 0);
    paf::PhWidget *w = D_0000A288->FindWidget(navi);
    if (w != 0) {
        w->vfunc54(1, 0.0f);
        w->KillTimerCB(0x1000003);
    }
    g_crossShadow = D_0000A288->FindWidget(D_00009060);
    g_circleShadow = D_0000A288->FindWidget(D_00009070);
    g_triangleShadow = D_0000A288->FindWidget(D_00009080);
#if FW_VERSION < 150
    func_00004CE0(9);
    func_00003B68(0, 0.0f);
#else
    func_00004B98(paf::Framework::Instance()->lang);
    func_00004F38(9);
    func_00003B68(D_00009BD3, 0.0f);
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000049BC(void) {

}

#if FW_VERSION >= 150
extern "C" void func_0000509C(void);
extern paf::View *D_00009B80;
extern const paf::EventFunctionEntry D_00009C2C[];
extern void *D_000091EC;
#define DM_MAIN_VIEW D_00009B80
#define DM_EVT_TBL D_00009C2C
#define DM_IFACE_TBL (&D_000091EC)
#elif FW_VERSION == 103
extern const paf::EventFunctionEntry D_00009AA8[];
extern void *D_0000907C;
#define DM_MAIN_VIEW D_00008940_v100
#define DM_EVT_TBL D_00009AA8
#define DM_IFACE_TBL (&D_0000907C)
#else
#define DM_MAIN_VIEW D_00008940_v100
#define DM_EVT_TBL D_00008998_v100
#define DM_IFACE_TBL D_00007FBC
#endif

void func_000049C4(paf::View *view) {
    DM_MAIN_VIEW = view;
    view->SetEventHandler(DM_EVT_TBL);
    view->SetInterface(1, DM_IFACE_TBL);
    {
        paf::View::Argument arg = view->GetArg(D_000090D8);
        D_0000894C = (int) arg;
        Str_000010D4 &s = *(Str_000010D4 *) arg.str;
        s.~Str_000010D4();
    }
    paf::SetFormatStringCallback((const wchar_t *(*)(wchar_t)) func_00004BFC);
    if (D_0000894C == 0) {
        paf::View::InitParam param;
        func_000011EC(&param.name, D_000078C4);
        func_000011EC(&param.module, D_000090E4);
        param.unk18 = (void (*)(void)) func_00004F48;
#if FW_VERSION >= 150
        param.unk1C = (s32) func_0000509C;
#else
        param.unk1C = (s32) func_00004604;
#endif
        param.unk20 = func_00004650;
        func_000011EC(&param.rco, D_000078E8);
        param.unk34 = 0xFD;
#if FW_VERSION >= 103
        param.unk3C = *(void **) ((u8 *) DM_MAIN_VIEW + 0x1B8);
#else
        param.unk3C = *(void **) ((u8 *) DM_MAIN_VIEW + 0x1B4);
#endif
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
    {
        paf::View::InitParam param;
        func_000011EC(&param.name, D_000090F4);
        func_000011EC(&param.module, D_000090E4);
        param.unk18 = (void (*)(void)) func_00004658;
#if FW_VERSION >= 150
        param.unk1C = (s32) func_000051AC;
#else
        param.unk1C = (s32) func_00004F34;
#endif
        param.unk20 = func_000049BC;
        func_000011EC(&param.rco, D_00009108);
        param.unk34 = 2;
#if FW_VERSION >= 103
        param.unk3C = *(void **) ((u8 *) DM_MAIN_VIEW + 0x1B8);
#else
        param.unk3C = *(void **) ((u8 *) DM_MAIN_VIEW + 0x1B4);
#endif
        if (D_0000894C == 0) {
            param.unk4C = 0xC;
        } else {
            param.unk4C = 4;
        }
        paf::View::Load(param, 0);
    }
    {
        paf::View::Argument arg = view->GetArg(D_00009134);
        D_00008950.mode = (int) arg;
        Str_000010D4 &s = *(Str_000010D4 *) arg.str;
        s.~Str_000010D4();
    }
    func_0000230C();
    D_00008950.sub = 0;
#if FW_VERSION == 102
    extern u8 D_0000976C;
    extern u8 D_0000976D;
    D_00009764 = 0;
    D_0000976C = 1;
    D_0000976D = 1;
#elif FW_VERSION == 103
    extern s32 D_00009A2C;
    extern s32 D_00009A30;
        D_00009A24 = 0;
    D_00009A2C = -1;
    D_00009A30 = -1;
    g_holdState = -1;
#else
    extern s32 D_00009BAC;
    extern s32 D_00009BB0;
        D_00009BA4 = 0;
    D_00009BAC = -1;
    D_00009BB0 = -1;
    g_holdState = -1;
#endif
}
#undef DM_MAIN_VIEW
#undef DM_EVT_TBL
#undef DM_IFACE_TBL

void func_00004C64(void) {

}

/* title bar state; the constructors and destructors of g_lastDate and g_naviStr make the TU's static init */
paf::DateTime g_lastDate;
s32 g_lastTimeFmt;
s32 g_lastDateFmt;
#if FW_VERSION >= 103
s32 g_holdState;
#endif
#if FW_VERSION >= 150
u8 D_00009BD0;
u8 D_00009BD1;
u8 D_00009BD2;
u8 D_00009BD3;
#endif
paf::PhWidget *g_battery;
paf::PhWidget *g_batteryShadow;
paf::PhWidget *g_clock;
paf::PhWidget *g_mute;
paf::PhWidget *g_muteShadow;
paf::PhWidget *g_hold;
paf::PhWidget *g_holdShadow;
paf::PhWidget *g_busyIcon;
paf::PhWidget *g_busyIconShadow;
paf::PhWidget *g_crossShadow;
paf::PhWidget *g_circleShadow;
paf::PhWidget *g_triangleShadow;
u8 D_0000A328[4];
Str_000059C0 g_naviStr[3];
#endif
