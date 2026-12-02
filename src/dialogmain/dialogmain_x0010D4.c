/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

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

Str_000010D4 &Str_000010D4::operator=(const Str_000010D4 &o) {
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

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001734);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001804);

void *func_00001A3C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001A74);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001CA8);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001CDC);
#endif

#if FW_VERSION == 100
s32 module_start(void) {
    func_00000000();
    func_00001024(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", module_start);

s32 module_stop(void) {
    func_000073DC();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION < 150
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

#if FW_VERSION < 201
void func_000018F0(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_00001A08(void) {
    ((paf::View *) (D_0000A288))->paf::View::PageClose((char const*) (&D_000088C4));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001DAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001EC4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001CBC);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008960);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008970);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007288);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007290);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DBC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000076E8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DBC);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E1C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008E30);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088AC_v152);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088BC_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088EC_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000088FC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009028);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009040);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085A4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085B0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000894C_v152);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008958);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000898C_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008998_v150);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009080);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000085FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089DC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089E4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008614);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000861C);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008628);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008630);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089BC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089C4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000089FC_v150);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A04_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A10);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008A18);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078C4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000078E8);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009134);
#endif

#if FW_VERSION == 100
void func_00001BF4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = D_00008968;
    float x = (frame / 30) * 0.5f;
    float y = (frame % 30) * 0.033333335f;
    paf::PhWidget *other;

    w->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    other = (paf::PhWidget *) D_0000A288->FindWidget(D_00008960);
    if (other != 0) {
        other->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    }
    if (++D_00008968 >= 60) {
        D_00008968 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00001BF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002088);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000215C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000223C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000022E8);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002328);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002424);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026A8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002344);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000021A0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002274);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002354);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002400);

void func_00002440(void) {
    func_00002400();
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000245C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026F0);
#endif

#if FW_VERSION == 100
void func_00001EDC(void) {
    s32 percent;
    s32 charging;
    paf::PhWidget *battery;
    paf::PhWidget *shadow;
    s32 i;

    percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    battery = (paf::PhWidget *) D_0000A288->FindWidget(D_00007288);
    shadow = (paf::PhWidget *) D_0000A288->FindWidget(D_00007290);
    DmBattLevels levels = D_00008970;
    for (i = 0; i < 4; i++) {
        if (percent >= levels.v[i]) {
            f32 y = i * 0.25f;
            battery->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            shadow->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
    if (charging != D_0000896C) {
        if ((D_0000896C = (charging != 0)) != 0) {
            D_0000A288->PlayAnimSequence(battery, D_00008980);
        } else {
            D_0000A288->PlayAnimSequence(battery, D_00008998);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0000230C(void) {
    D_0000A2C0 = paf::DateTime::Now().month;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000020AC);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002170);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007974);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000024B0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000026A4);
#endif

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000029BC);
#endif

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00002AA0);
#endif

#if FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003294);
#endif

#if FW_VERSION == 103
void func_00003150(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x94) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0x98) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0x9C) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D84)));
        M2C_FIELD(arg0, s32 *, 0xA8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xAC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xB0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xB4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xB8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xBC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xC0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xC4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xC8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xCC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xD0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xD4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xD8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xDC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xE0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xE4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xE8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003150(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x94) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0x98) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0x9C) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA0) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA4) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D84)));
        M2C_FIELD(arg0, s32 *, 0xA8) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xAC) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xB0) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xB4) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xB8) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xBC) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xC0) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xC4) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xC8) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xCC) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xD0) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xD4) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xD8) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xDC) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xE0) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xE4) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xE8) = ((s32) ((paf::View *) (D_00009B80))->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION < 103
void func_00003150(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x90) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0x94) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0x98) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0x9C) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D84)));
        M2C_FIELD(arg0, s32 *, 0xA4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xA8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xAC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xB0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xB4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xB8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xBC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xC0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xC4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xC8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xCC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xD0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xD4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xD8) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
        M2C_FIELD(arg0, s32 *, 0xDC) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D60)));
        M2C_FIELD(arg0, s32 *, 0xE0) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D6C)));
        M2C_FIELD(arg0, s32 *, 0xE4) = ((s32) ((paf::View *) (D_00008940_v100))->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION == 100
void func_00003824(u8 show, float t) {
    paf::PhWidget *w;

    if (show != 0) {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089B4);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
    } else {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089B4);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003824);
#endif

#if FW_VERSION == 100
void func_000038C4(u8 show, float t) {
    paf::PhWidget *w;

    if (show != 0) {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
    } else {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000038C4);
#endif

#if FW_VERSION < 201
void func_00003998(u8 a, float f) {
    func_00003824(a, f);
    func_000038C4(a, f);
}
#endif

#if FW_VERSION == 100
void func_00003AFC(s32 motion, float t) {
    paf::PhModel *model = (paf::PhModel *) D_00008944->FindWidget(D_00008D98);

    if (__builtin_expect(model != 0, 0)) {
        model->SetCurrentMotion(motion, t);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003AFC);
#endif

#if FW_VERSION == 100
void func_00003B68(u8 show, float t) {
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->PageRoot(D_00008DAC);

    if (w == 0) {
        return;
    }
    if (show != 0) {
        if (++D_0000895C == 1) {
            w->ShowFade(t, true, 0);
        }
    } else {
        if (--D_0000895C == 0) {
            w->HideFade(t, true, 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003B68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003B08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003D30);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003D00);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003DCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000402C);
#endif

#if FW_VERSION == 100
void func_000037D8(void) {
    if (D_0000A288->PageRoot(D_000088C4) != 0) {
        D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0), D_00008E1C);
        D_00008960_v100 = 0;
        func_00003B68(1, 100.0f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u8 func_00003850(void) {
    return D_00009BA0;
}
#endif

#if FW_VERSION < 150
u8 func_00003850(void) {
    return D_00008960_v100;
}
#endif

#if FW_VERSION < 201
s32 *func_0000385C(s32 *arg0) {
    void **temp_v0;

    func_00004DD4(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_0000A288))->paf::View::FindWidget((char const*) (&D_000076E8)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32 *, M2C_UNK), 0xAC)(temp_v0, arg0, 0);
    }
    return arg0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004034);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000409C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000420C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000042CC);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000398C);
#endif

#if FW_VERSION == 100
void func_00003A6C(void) {
    paf::PhWidget *w;

    if (--D_00008964 != 0) {
        return;
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E30);
    w->HideFade(100.0f, true, 0);
    ((paf::PhWidget *) D_0000A288->FindWidget(D_00008960))->HideFade(100.0f, true, 0);
    w->KillTimerCB(100);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00003A6C);
#endif

#if FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000452C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000475C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000498C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004B98);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C18);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C28);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C38);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C48);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C58);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C68);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C78);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C88);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004BFC);

void func_00004C98(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    w->LookAt((paf::PhWidget *) arg, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}
#endif

#if FW_VERSION == 100
void func_00004CE4(u32 n) {
    paf::PhScene *scene = (paf::PhScene *) D_00008944->PageRoot(D_000089B4);
    paf::PhWidget *camera;
    paf::PhWidget *target;
    char anim[0x40];

    if (scene == 0) {
        return;
    }
    camera = scene->GetCamera(0);
    target = (paf::PhWidget *) D_00008944->FindWidget(D_00009004);
    if (n == 0) {
        camera->KillTimerCB(100);
        return;
    }
    if (n >= 100) {
        return;
    }
    sce_paf_private_snprintf(anim, sizeof(anim), D_00009014, n);
    D_00008944->PlayAnimSequence(camera, anim);
    sce_paf_private_snprintf(anim, sizeof(anim), D_00009028, n);
    D_00008944->PlayAnimSequence(target, anim);
    camera->SetInterval(100, 33.3333f, func_00004C98, target);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004CE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004BB8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004CE0(s32 arg0) {
    if (D_0000978C == NULL) {

    } else {
        M2C_FIELD(*D_0000978C, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0000978C, 6, arg0);
    }
    if (D_00009798 != NULL) {
        M2C_FIELD(*D_00009798, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009798, 6, arg0);
    }
    if (D_000097A0 != NULL) {
        M2C_FIELD(*D_000097A0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_000097A0, 6, arg0);
    }
    if (D_000097A8 != NULL) {
        M2C_FIELD(*D_000097A8, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_000097A8, 6, arg0);
    }
    if (D_000097AC != NULL) {
        M2C_FIELD(*D_000097AC, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_000097AC, 6, arg0);
    }
    if (D_000097B0 != NULL) {
        M2C_FIELD(*D_000097B0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_000097B0, 6, arg0);
    }
    if (D_000097B4 != NULL) {
        M2C_FIELD(*D_000097B4, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_000097B4, 6, arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004EAC);

void func_00004F38(s32 arg0) {
    if (D_00009BD8 == NULL) {

    } else {
        M2C_FIELD(*D_00009BD8, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BD8, 6, arg0);
    }
    if (D_00009BE4 != NULL) {
        M2C_FIELD(*D_00009BE4, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BE4, 6, arg0);
    }
    if (D_00009BEC != NULL) {
        M2C_FIELD(*D_00009BEC, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BEC, 6, arg0);
    }
    if (D_00009BF4 != NULL) {
        M2C_FIELD(*D_00009BF4, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BF4, 6, arg0);
    }
    if (D_00009BF8 != NULL) {
        M2C_FIELD(*D_00009BF8, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BF8, 6, arg0);
    }
    if (D_00009BFC != NULL) {
        M2C_FIELD(*D_00009BFC, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009BFC, 6, arg0);
    }
    if (D_00009C00 != NULL) {
        M2C_FIELD(*D_00009C00, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00009C00, 6, arg0);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004F48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000509C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004604);
#endif

#if FW_VERSION < 201
void func_00004650(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004658);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004EC0);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004F34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000512C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000051AC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004680);
#endif

#if FW_VERSION < 201
void func_000049BC(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000049C4);

void func_00004C64(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00004C6C);

void func_00004D14(void) {
    func_00004C6C(1, 0xFFFF);
}

void func_00004D34(void) {
    func_00004C6C(0, 0xFFFF);
}

Str_000059C0::~Str_000059C0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

// symbol: func_000059F0
Str_000059C0 &Str_000059C0::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

void func_00004DD4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_00005AD8
Str_000059C0 &Str_000059C0::operator=(const Str_000059C0 &o) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    } else {
        buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        len = o.len;
        sce_paf_private_memcpy(buf, o.buf, (len + 1) * sizeof(u16));
    }
    return *this;
}

// symbol: func_00005B94

Str_000059C0 &Str_000059C0::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n << 1);
        buf[n] = 0;
    } else {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 100
s32 func_00005C48(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++D_000089A4);
    if (D_000089A4 == 1) {
        D_000089C0 = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        D_000089C8 = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        D_000089CC = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
        ret = sceNetInit(0x20000, 0x1E, 0x1000, 0x1E, 0x1000);
        if (ret != 0) {
            sce_paf_private_printf("sceNetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInit() OK.\n");
        ret = sceNetInetInit();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
    }
    return ret;
}

s32 func_00005130(void) {
    s32 ret = 0;

    if (D_000089A4 == 1) {
        ret = sceNetInetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetTerm() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
        ret = sceNetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetTerm() OK.\n");
        delete D_000089CC;
        D_000089CC = 0;
        delete D_000089C8;
        D_000089C8 = 0;
        delete D_000089C4;
        D_000089C4 = 0;
        delete D_000089C0;
        D_000089C0 = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --D_000089A4);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005C48);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007A6C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005130);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005EB0);
#endif

#if FW_VERSION == 152
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009BFC_v152 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C24;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00009C30;
        D_00009C24 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00009C2C_v152;
        D_00009C30 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00009C28;
        D_00009C2C_v152 = 0;
        if (temp_s0_4 == 0) {
            D_00009C28 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00009C28 = 0;
        }
    }
    D_00009BFC_v152 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 150
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009C3C == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C64;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00009C70;
        D_00009C64 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00009C6C;
        D_00009C70 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00009C68;
        D_00009C6C = 0;
        if (temp_s0_4 == 0) {
            D_00009C68 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00009C68 = 0;
        }
    }
    D_00009C3C -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 102
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_000097F0 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009818;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00009824;
        D_00009818 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00009820;
        D_00009824 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0000981C;
        D_00009820 = 0;
        if (temp_s0_4 == 0) {
            D_0000981C = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0000981C = 0;
        }
    }
    D_000097F0 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 103
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009AB8 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009AE0;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00009AEC;
        D_00009AE0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00009AE8;
        D_00009AEC = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00009AE4;
        D_00009AE8 = 0;
        if (temp_s0_4 == 0) {
            D_00009AE4 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00009AE4 = 0;
        }
    }
    D_00009AB8 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 100
s32 func_00005420(void) {
    s32 ret = 0;

    if (D_000089A8 == 1) {
        ret = sceNetAdhocctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", ret);
        }
        delete D_000089D0;
        D_000089D0 = 0;
        delete D_000089DC;
        D_000089DC = 0;
        delete D_000089D8;
        D_000089D8 = 0;
        delete D_000089D4;
        D_000089D4 = 0;
    }
    D_000089A8--;
    return ret;
}

s32 func_00006174(void) {
    s32 ret = 0;

    sce_paf_private_printf("_NetApctl_Attach %d\n", ++D_000089AC);
    if (D_000089AC == 1) {
        D_000089E0 = new paf::Module("flash0:/kd/pspnet_apctl.prx", 0, 0);
        D_000089E4 = new paf::Module("flash0:/kd/pspnet_resolver.prx", 0, 0);
        D_000089F0 = new paf::Module("flash0:/kd/libparse_http.prx", 0, 0);
        D_000089EC = new paf::Module("flash0:/kd/libparse_uri.prx", 0, 0);
        D_000089E8 = new paf::Module("flash0:/kd/libhttp.prx", 0, 0);
        ret = sceNetApctlInit(0x8000, 0x21);
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlInit() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlInit() OK.\n");
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006174);
#endif

#if FW_VERSION == 100
s32 func_000062D8(void) {
    s32 ret = 0;

    if (D_000089AC == 1) {
        ret = sceNetApctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlTerm() OK.\n");
        delete D_000089E8;
        D_000089E8 = 0;
        delete D_000089EC;
        D_000089EC = 0;
        delete D_000089F0;
        D_000089F0 = 0;
        delete D_000089E4;
        D_000089E4 = 0;
        delete D_000089E0;
        D_000089E0 = 0;
    }
    sce_paf_private_printf("_NetApctl_Detach %d\n", --D_000089AC);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000062D8);
#endif

#if FW_VERSION < 201
s32 func_00005838(s32 n) {
    s32 r = (n * 3) % 4;

    if (r > 0) {
        return 4 - r;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005874);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000069E0);

void func_00005B4C(s32 arg0) {
    func_00005874(arg0, 0x200, 0x110, 0x04000000);
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006A6C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00007D28);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_000095A0);
#endif

#if FW_VERSION == 100
s32 func_00006BC4(void) {
    s32 ret;

    if (D_000089FC_v100 & 1) {
        s32 cb = D_000089F4;
        ret = sceIoDevctl(D_000095A0, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F4);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (D_000089FC_v100 & 2) {
        ret = sceUmdUnRegisterUMDCallBack(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006BC4);
#endif

#if FW_VERSION < 201
s32 func_00005DD8(void) {
    return D_00008A04;
}

s32 func_00005DE4(void) {
    return D_00008A00;
}

s32 func_00005DF0(void) {
    return D_00008A08;
}

s32 func_00005DFC(void) {
    return D_00008A0C;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005E08);
#endif

#if FW_VERSION == 100
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        sce_paf_private_printf("ms status changed - %d\n", arg0);
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006AA4);

s32 func_00006B38(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006B40);

s32 func_00006B78(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005E78);
#endif

#if FW_VERSION == 100
s32 func_00005E78(s32 arg0) {
    if (arg0 != D_00008A04) {
        sce_paf_private_printf("umd status changed - %d\n", arg0);
        PhiPostSystemEvent(0x400, arg0, D_00008A04);
        D_00008A04 = arg0;
        D_00008A0C += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000068A4(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000069EC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000068AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00006900(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006908);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008DB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006DF8(void) {
    func_00006AA4(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006DF8);
#endif

#if FW_VERSION == 100
void func_00006DF8(void) {
    func_00005E78(1);
    sceUmdActivate(1, &D_00007D28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F14(void) {
    func_00006E40();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005F14);
#endif

#if FW_VERSION == 100
void func_00005F14(void) {
    func_00005E78(0);
    sceUmdDeactivate(2, &D_00007D28);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000069B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006BB8);
#endif

#if FW_VERSION == 100
s32 func_00005F40(void) {
    s32 r = func_000060FC();
    s32 a = 2;
    if (r >= 0) {
        a = r;
    }
    func_00005E78(a);
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005F40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F40(void) {
    func_00006E40();
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006C48);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006C94);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006D40);

void func_00006E24(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008F28);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006E40);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00007178);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000071BC);
#endif

#if FW_VERSION == 100
s32 func_00005F74(s32 a, s32 event) {
    switch (event) {
    case 1:
        if (D_00008A18 != 0) {
            D_00008A18();
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00008A1C != 0) {
            D_00008A1C();
        }
        func_00005E08(0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00005F74);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006A98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006B94);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006B2C);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006B78);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006C24);

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006D04);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006BB0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006F18);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_0000709C);
#endif

#if FW_VERSION == 100
s32 func_00005FF8(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("umd callback : 0x%x\n", status);
    if (status & 0x20) {
        sce_paf_private_printf("umd : readable\n");
        func_00005F40();
    } else if (D_00008A04 == 0 && (status & 2)) {
        sce_paf_private_printf("umd : media in\n");
        func_00006DF8();
    } else if (D_00008A04 != 0 && (status & 1)) {
        sce_paf_private_printf("umd : media out\n");
        func_00005F14();
    }
    if (D_00008A10 != 0) {
        D_00008A10 = 0;
        if (D_00008A14_v100 != 0) {
            D_00008A14_v100(D_00008A04);
        }
    }
    return 0;
}

void func_000060E0(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_000060FC);

void func_000062D8_h(DmUmdCheckFunc arg0) {
    D_00008A20 = arg0;
}
#endif

#if FW_VERSION < 201
void func_000062E4(void) {
    sceSystemFileFree();
}

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009674);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009690);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008BFC);

INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008C34);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008ED8_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FF0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00008FE8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_00009028_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x0010D4", D_0000904C);
#endif

#if FW_VERSION == 100
s32 func_00006300(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, b, c;
    s32 value;

    fd = sceIoOpen(D_00009674, 1, 0);
    if (fd < 0) {
        return fd;
    }
    DmGuard g1;
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    DmGuard g2;
    ret = sceSystemFileGetIndex(h, "AB_FLAG", &idx);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(h, idx, &a, &b, &c);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetIndexInfo failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetValue(h, idx, &value);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetValue failed : 0x%x\n", ret);
        return ret;
    }
    return value;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x0010D4", func_00006300);
#endif
