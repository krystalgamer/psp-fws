/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION >= 201
Class_000316C0::~Class_000316C0() {
}

Class_000316C0_2::~Class_000316C0_2() {
}

void func_0002BD00(M2C_UNK **arg0) {
    *arg0 = &D_00031678;
    _ZN14Class_00031648D2Ev((Unk_func_0002B53C_0*) arg0);
    operator delete((void *) ((s32) arg0));
}

void func_0002BD38(M2C_UNK **arg0) {
    *arg0 = &D_00031678;
    _ZN14Class_00031648D2Ev((Unk_func_0002B53C_0*) arg0);
}

Class_000316C0_3::~Class_000316C0_3() {
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031648);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031660);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031678);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031690);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000316A8);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000316C0);




INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002BDC0);
#endif

/* 1.00: in photo_plugin_016DB4.c */

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002BF84);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001884C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018F34);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018F88);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00017028);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018A6C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018AB4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018AFC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018B20);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018B48);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00017388);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018D60);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000174F4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00017660);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000191F0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C404);

void func_0002C44C(s32 arg0, M2C_UNK arg1) {
    func_0002CC08(arg1, arg0);
}

void func_0002C470(s32 arg0, s32 arg1) {
    func_0002CC08(arg1, arg0 + 0xC);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C498);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C658);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019518);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019570);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C8B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019868);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00032C50);
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CA60);

s32 func_000176C0(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 4);
}

u16 func_0002CA9C(struct Unk_func_0002CA9C_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAA8(struct Unk_func_0002CAA8_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAB4(struct Unk_func_0002CAB4_0 *arg0) {
    return *arg0->unk4;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CAC0);

s32 func_0002CAFC(struct Unk_func_0002CAFC_0 *arg0) {
    return arg0->unk4;
}

u32 func_0002CB04(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001918C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019210);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CB84);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC08);
#endif

#if FW_VERSION >= 103
void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000177B4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D29C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C168);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C1E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC78);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void *func_0002CCEC(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    struct Unk_func_0002CCEC_var_a0 *var_a0;
    void *var_v0;
    struct Unk_func_0002CCEC_var_a0 *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk4;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->unk4;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CD24);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CD94);
#endif

#if FW_VERSION >= 103
s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = (s32) func_0002CEC0((PhIntMap *) arg1, (const s32 *) arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE54);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0002CE60(void *p) {
    func_0002CD94(p);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019484);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D45C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CEC0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C528);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C660);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C6B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE7C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
PhIntMapNode *func_0002CEC0(PhIntMap *m, const s32 *key) {
    PhIntMapNode *n = m->root;
    PhIntLess less; /* the comparator object (its compares are inlined as plain <) */

    while (n != NULL) {
        if (*key < n->key) {
            n = n->left;
        } else if (n->key < *key) {
            n = n->right;
        } else {
            return n;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CF10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D07C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A028);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A09C);

Class_00025008_2::~Class_00025008_2() {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(this, s32 *, 4);
    if (temp_v1 == 0) {

    } else {
        operator delete[]((void *) (temp_v1));
    }
    if (M2C_FIELD(this, s32 *, 8) == 0) {

    } else {
        operator delete[]((void *) (M2C_FIELD(this, s32 *, 8)));
    }
}
#endif

#if FW_VERSION == 100
void func_0001A244(PhNotifyNode *n) {
    if (n->next != NULL) {
        ((PhNodeOwner *) n->next)->Detach(n);
        n->next = NULL;
    }
    n->closed = 1;
    func_00017DC4((s32) n);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A244);
#endif

#if FW_VERSION < 201
void func_0001A2C0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x14 + LAYOUT_150_M4)) = arg1;
}
#endif

#if FW_VERSION == 100
void func_00017DC4(s32 node) {
    PhNotifyNode *n = (PhNotifyNode *) node;
    PhNotifyNode *next;

    for (;;) {
        PhNotifier *p = n->notifier;

        if (p != NULL) {
            p->Notify(n);
        }
        next = n->next;
        if (next == NULL) {
            break;
        }
        n = next;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A2C8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FE0_2D2Ev);
#endif

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */

inline Class_00025008::~Class_00025008() {
}

Class_00024FE0::~Class_00024FE0() {
    func_00004460((struct Unk_func_00004460_0 *) this);
    func_000182F8_v100(this);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00026158D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FE0_2D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00026158D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FE0_2D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00026158D0Ev);
#endif

#if FW_VERSION < 201
s32 func_0001A420(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x24 + LAYOUT_150_M4)) == 2;
}
#endif

#if FW_VERSION == 100
// symbol: func_0001A430

paf::ImageExtent PhOrientItem::GetSize() {
    if (size.w == 0 && size.h == 0) {
        paf::Image *img = paf::Image::Open(GetEntry()->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);

        if (img != NULL) {
            paf::ImageExtent e = img->GetOriginalExtent();

            delete img;
            s32 r = Orientation();
            switch (r) {
            case 1:
            case 2:
            case 3:
            case 4:
            default:
                size = e;
                break;
            case 5:
            case 6:
            case 7:
            case 8:
                size.w = e.h;
                size.h = e.w;
                break;
            }
        }
    }
    paf::ImageExtent r = size;
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A430);
#endif

#if FW_VERSION == 100
// symbol: func_0001A534
extern "C" u16 func_0001A534(void *self_raw) {
    PhOrientItem *self = (PhOrientItem *)self_raw;
    if (self->orient == 0) {
        PhExif *m = func_0002BF84(self->GetEntry()->GetName().buf);

        if (m != 0) {
            self->unk24 = 2;
            PhMapVal *v = func_0001722C(&m->map, 0x112);
            if (v != 0) {
                self->orient = func_0002CA9C((Unk_func_0002CA9C_0 *) v);
            }
            delete m;
        }
    }
    return self->orient;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A534);
#endif

#if FW_VERSION == 100
// symbol: func_000180E8

paf::Image *func_000180E8(PhImgOwner *o, s32 w, s32 h, bool async) {
    paf::Image *cur = o->image;

    if (cur != 0) {
        paf::ImageExtent e;

        e = cur->GetSize();

        if (w == e.w && h == e.h) {
            return cur;
        }
    }
    PhImgReq *r = new PhImgReq;
    r->owner = o;
    r->w = w;
    r->h = h;
    func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_00018C2C, r, -1, -1, (M2C_UNK *) func_00018C60));
    if (async) {
        return 0;
    }
    return o->image;
}
#endif

#if FW_VERSION < 150
void func_000181BC(void **arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(*arg0, void **(**)(), (0x24 + LAYOUT_103_M4))();
    M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0xC)(temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION == 100
// symbol: func_0001820C

void func_0001820C(PhImageHolder *o, paf::Image *img) {
    if (o->img != 0) {
        paf::ImageExtent a;
        a = o->img->GetSize();
        paf::ImageExtent b;
        b = img->GetSize();
        if (a.w == b.w && a.h == b.h) {
            func_000182F8_v100(o);
        }
    }
    o->img = img;
}

s32 func_0001A5EC(s32 self, const char **path) {
    void *fp = sce_paf_private_fopen(*path, "rb");
    s32 size;

    if (fp == NULL) {
        return 0;
    }
    sce_paf_private_fseek(fp, 0, 2);
    size = sce_paf_private_ftell(fp);
    sce_paf_private_fclose(fp);
    return size;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A5EC);
#endif

#if FW_VERSION == 100
void func_000182F8_v100(void *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_v0 != 0) {
        ((paf::Image *) (temp_v0))->paf::Image::UnLoad();
        temp_s1 = M2C_FIELD(arg0, s32 *, 0x50);
        if (temp_s1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        } else {
            ((paf::Image *) (temp_s1))->paf::Image::~Image();
            operator delete((void *) (temp_s1));
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0001A658(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0xC)));
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    Job_Start(0, func_0001AD18, temp_v0, -1, -1, (M2C_UNK *) &func_0001AD40);
}
#endif

#if FW_VERSION < 150
Quad func_0001A6C8(void *obj) {
    if (M2C_FIELD(obj, u16 *, 0x2C) == 0) {
        func_0001ADD0(obj, 0);
    }
    return *(Quad *) ((u8 *) obj + 0x2C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A6C8);
#endif

#if FW_VERSION < 150
void func_0001A738(u8 *obj, const Quad *q) {
    Quad t = *q;

    *(Quad *) (obj + 0x2C) = t;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A738);
#endif

#if FW_VERSION < 150
void func_00004460(struct Unk_func_00004460_0 *arg0) {
    PhJobOwner *o = (PhJobOwner *) arg0;
    u32 i;

    func_0001ACB0(o);
    for (i = 0; i < o->jobs.Size(); i++) {
        Job_Cancel2(0, o->jobs.Word(i));
    }
    o->jobs.Clear();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00004460);
#endif

#if FW_VERSION == 103
void func_0001A7F0(u8 *obj, s32 v) {
    func_00012CEC((PArr_00018B30 *) (obj + 0x40), &v);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A7F0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A814);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019E40);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019F60);

// symbol: func_0001A8A8

void func_0001A8A8(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg) {
    if (o->result == 0) {
        if (cb != 0) {
            PhWaiter *w = new PhWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (o->waiters != 0) {
                PhWaiter *p = o->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                o->waiters = w;
            }
        }
        func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_0001AE90, o, -1, -1, (M2C_UNK *) func_0001AEAC));
    } else if (cb != 0) {
        cb(o->result, arg);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A8A8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F54_v100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A984);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018B64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AC08);
#endif

#if FW_VERSION == 103
void func_0001ACB0(void *obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x3C);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E764((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001ACB0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AD18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AD18(void ***arg0) {
    void **temp_a0;

    temp_a0 = *arg0;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), (0x30 + LAYOUT_150_M20))(temp_a0);
}
#endif

#if FW_VERSION == 103
// symbol: func_0001AD40
extern "C" void func_0001AD40(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            PhNotifyNode *n = (PhNotifyNode *) rec->node;
            PhNotifyNode *head = n->next;

            func_0001A244(n);
            if (head != 0 && head->notifier != 0) {
                head->notifier->OnClosed(head);
            }
        }
    }
    operator delete(rec);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AD40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001ADD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A708);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AE90(s32 arg0) {
    func_0001A984(arg0);
}
#endif

#if FW_VERSION == 103
void func_0001AEAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        M2C_FIELD(arg1, s32 *, 0x24) = arg3;
        func_00018B64(arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AEAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        M2C_FIELD(arg1, s32 *, 0x20) = arg3;
        func_0001AC08(arg1);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AF04);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AFC0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FA8_2D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024FA8D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FA8_2D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024FA8D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024FA8_2D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024FA8D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B180);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_0001B1E8
extern "C" VStrN func_0001B1E8(void *self, const Str_0000389C *path);

extern "C" VStrN func_0001B1E8(void *self, const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B280);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00005100);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AAB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 temp_v0;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B3FC);
#endif

#if FW_VERSION == 103
void func_0001B4C4(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x30);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E674((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x30) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B4C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0000529C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AD34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B678);
#endif

#if FW_VERSION == 103
void func_0001B718(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x34);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E6B4((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x34) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B718);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AE3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B780);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B7F8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B834);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B880);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AEF0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AF3C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AF78);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019544);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019710);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000260E8D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000260E8D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000260E8D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B3F0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B53C_v103);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B680);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001B8BC(void) {
    struct Unk_D_00031B84 *temp_s0;

    if ((D_00031B84 == NULL) || (M2C_FIELD(D_00031B84, s32 *, 0x50) == 0)) {
        func_0001BD20((s32) D_00031B84);
        temp_s0 = D_00031B84;
        M2C_FIELD(temp_s0, s32 *, 0x50) = Job_Start(0, func_0001C92C, NULL, -1, -1, &func_0001C96C);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B928);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BA08);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024F70_2D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024F70_2D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024F70_2D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BBD4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BD20);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BE64);
#endif

#if FW_VERSION == 103
s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C51C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C594);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BE78);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C0B8);

void func_0001C0F8(void) {
    D_00026908 = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C104);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C184);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C6EC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C92C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C96C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C978);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CA08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CB00(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00024E8C, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 >= 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

s32 func_0001CB60(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125008, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0001CBF0(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125009, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A84C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_00024F30D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CD50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CDD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_M12));
}
#endif

#if FW_VERSION == 103
// symbol: func_00007000

extern "C" PhNodeList *func_00007000(s32 self_raw, u32 i) {
    PhNodeList *self = (PhNodeList *)self_raw;
    if (i < self->Count()) {
        return (PhNodeList *) self->items.At(i);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00007000);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CE30);

void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0xC)));
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CF54);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D000);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C7F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D084);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AD90);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CAA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D134);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D1E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D580);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B47C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B53C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D228);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN19Class_00023FE0_v100C1EP14Class_00024FE0i);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D668);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D800);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D984);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DA68);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024EC8_2D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN22Class_00023FE0_v100_b2D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024EC8_2D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN22Class_00023FE0_v100_b2D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_00024EC8_2D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN22Class_00023FE0_v100_b2D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BA0C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BA7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001DC68(void *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = M2C_FIELD(arg0, void ***, 0x4C);
    M2C_FIELD(*temp_a1, M2C_UNK (**)(void *, void **), 8)(&sp0, temp_a1);
    temp_s0 = func_0001A5EC((s32) arg0, (const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DCB8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DD68);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DE20);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E028);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E078);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E84);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E8C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E98);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BD2C);

s32 func_0001C054(void *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = M2C_FIELD(arg0, void ***, (0x54 + LAYOUT_103_M4));
    M2C_FIELD(*temp_a1, M2C_UNK (**)(void *, void **), 8)(&sp0, temp_a1);
    temp_s0 = func_0001A5EC((s32) arg0, (const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C0A4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C154);

VStrN func_0001C328(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

s32 func_0001C3E0(void **arg0) {
    void *sp0;
    s32 temp_s0;

    M2C_FIELD(*arg0, M2C_UNK (**)(void *, void **), 8)(&sp0, arg0);
    temp_s0 = (s32) paf::Image::Open((const char *) sp0, 0, (paf::ImageFormat) 0, 0, 0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DF9C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", sceIoRmdir);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E9C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EA4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EA8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E0C8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FFC);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00026000);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001E194(void) {
    func_0001E0C8(1, 0xFFFF);
}

void func_0001E1B4(void) {
    func_0001E0C8(0, 0xFFFF);
}

void func_0001E1D4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Arr_0001E1E4::~Arr_0001E1E4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001E224::Clear() {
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

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E278);

void Arr_0001E364::Clear() {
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

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E3B8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E4A4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E518);
#endif

#if FW_VERSION == 103
Class_00024EC8::~Class_00024EC8() {
}

VStrC func_0001E5D8(const PhStrHolder *h) {
    return VStrC(h->str);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E5D8);
#endif

#if FW_VERSION == 103
/* a virtual of Class_00024EC8 (vtable slot 3); returns an empty 64-bit value */

u64 func_0001C9E8(void *self) {
    VAlloc a;
    return 0;
}

Class_00025008::~Class_00025008() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00025020_2::~Class_00025020_2() {
}
#endif

#if FW_VERSION == 103
VStrC func_0001CA60(const PhStrHolder *h) {
    return VStrC(h->str);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001E674(void *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_s0 == 0) {

    } else {
        func_0001E674(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

void func_0001E6B4(void *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_s0 == 0) {

    } else {
        func_0001E6B4(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

s32 func_0001E6F4(void) {
    return 2;
}

s32 func_0001E6FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_M12)) + M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_M12));
}

s32 func_0001E70C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_M12));
}

void func_0001E714(void) {

}

void func_0001E71C(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x18 + LAYOUT_150_M4))();
}

void func_0001E740(void) {
    ((void (*)(void))func_00007000)();
}

s32 func_0001E75C(void) {
    return 1;
}

void func_0001E764(void *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_s0 == 0) {

    } else {
        func_0001E764(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

s32 func_0001E7A4(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
VStrC func_0001CBD4(void) {
    VAlloc a;

    return VStrC(D_00024E98);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00024EF0::~Class_00024EF0() {
}

s32 func_0001E80C(void) {
    return 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CC7C_v100);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CDD4_v100);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001EB30);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F038);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001E814(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E81C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E8CC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E97C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001EDF8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001EF68);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F2A4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F3A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F06C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F178);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F25C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F340);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F428);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F570);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F5AC);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EB8);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EBC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 103

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00026030);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EF0);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024F30);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000260E8);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024FA8);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00026158);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EF0);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024F30);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024F70);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024FA8);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024FE0);

#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025008);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 103

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024168);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D690);

void func_0001D8DC(void **arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, (0x54 + LAYOUT_103_M4)), void ***, 0x14);
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **), 0xC)(temp_v0);
    } else {
        func_000181BC(arg0, arg1, arg2);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D9C8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DAB0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FA80);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DC34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025020);



#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025030);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F6A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001DDE8);

void func_0001FCE0(void) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F760);

void func_0001F7F4(void) {
    func_0001F760(1, 0xFFFF);
}

void func_0001F814(void) {
    func_0001F760(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F834);

Arr_0001F8C4::~Arr_0001F8C4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F904);

Arr_0001F994::~Arr_0001F994() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F9D4);

Arr_0001FA64::~Arr_0001FA64() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

Arr_0001FAA4::~Arr_0001FAA4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001FAE4::Clear() {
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000200C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FB38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00025068::~Class_00025068() {
}

s32 func_0001FBEC(void) {
    return 0;
}

s32 func_0001FBF4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FBFC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FC58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FCBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001FCBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_150_M8));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001FCC4(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FCCC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E4C8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001E620);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002062C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020724);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001EA98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FDF4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FF40);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002008C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020184);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020424);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000206C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020D38);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001EE54);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020ECC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F248);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000207B0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020818);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020894);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020CE8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002108C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021768);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001F770);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002184C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250E8D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250E8D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250E8D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021120);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002115C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000211E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025040);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025068);


INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000250A4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000250A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FA64_v100);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250D0D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250D0D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250D0D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FD28);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001FFE4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002010C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020378);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020620);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000206AC);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00020738);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_000250E8_2D2Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_000250E8_2D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN16Class_000250E8_2D0Ev);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002149C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002153C);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021564);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", _ZN14Class_000250D0D2Ev);

void _ZN14Class_000250D0D1Ev(void *arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000250D0;
    if (temp_a1 == 0) {

    } else {
        operator delete[]((void *) (temp_a1));
    }
}

void _ZN14Class_000250D0D0Ev(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000250D0;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
    }
    operator delete((void *) ((s32) arg0));
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002165C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000216C4);

void func_00021790(void) {
    func_000216C4(1, 0xFFFF);
}

void func_000217B0(void) {
    func_000216C4(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000217D0);

void func_00021844(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00021854(PArr_00018B30 *arg0, const VAlloc *alloc) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021864);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000218D8);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002194C);

void func_000219C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_000219D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000219E0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021AA0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021B60);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00021C20);

void func_00021CE0(M2C_UNK **arg0) {
    *arg0 = &D_00025020;
    _ZN14Class_000250D0D2Ev((s32) arg0);
    operator delete((void *) ((s32) arg0));
}

Class_00025020::~Class_00025020() {
}
#endif

#if FW_VERSION == 103
Class_00025020_2::~Class_00025020_2() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00025020_3::~Class_00025020_3() {
}
#endif

#if FW_VERSION == 103
void func_00021E00(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00021E00(s32 **arg0) {
    *arg0 = &D_00025100;
    _ZN14Class_000250D0D2Ev((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 103
void func_00021E38(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00021E38(s32 **arg0) {
    *arg0 = &D_00025100;
    _ZN14Class_000250D0D2Ev((s32) arg0);
}
#endif

#if FW_VERSION == 100
void func_0001A7F0(u8 *obj, s32 v) {
    func_00012CEC((PArr_00018B30 *) (obj + 0x40), &v);
}

struct PhJobVecIt {
    s32 *p;
    PhJobVecIt(s32 *q) : p(q) {}
    PhJobVecIt(const PhJobVecIt &o) : p(o.p) {}
    bool operator!=(const PhJobVecIt &o) const { return p != o.p; }
    PhJobVecIt &operator++() { ++p; return *this; }
    PhJobVecIt &operator+=(s32 n) { p += n; return *this; }
    PhJobVecIt operator+(s32 n) const {
        PhJobVecIt tmp = *this;
        return tmp += n;
    }
    s32 &operator*() const { return *p; }
};

struct PhJobVec {
    void *data;
    s32 count;
    PhJobVecIt begin() { return PhJobVecIt((s32 *) data); }
    PhJobVecIt end() { return PhJobVecIt((s32 *) data + count); }
    PhJobVecIt erase(PhJobVecIt first, PhJobVecIt last);
    PhJobVecIt erase(PhJobVecIt pos) {
        return erase(pos, pos + 1);
    }
};

struct PhJobVecOwner {
    u8 pad[0x40];
    PhJobVec vec;
};

void func_0001A814(s32 obj_, s32 val) {
    PhJobVecOwner *obj = (PhJobVecOwner *) obj_;
    for (PhJobVecIt it = obj->vec.begin(); it != obj->vec.end(); ++it) {
        if (*it == val) {
            obj->vec.erase(it);
            break;
        }
    }
}

// symbol: func_000185B0
extern "C" s32 func_000185B0(PhImgEntry *o, s32 w, s32 h);
/* load the entry's image at w x h, turned by its EXIF orientation */
s32 func_000185B0(PhImgEntry *o, s32 w, s32 h) {
    paf::Image *img = o->OpenImage();

    if (img == NULL) {
        return -1;
    }
    s16 orient = o->GetOrient();
    paf::ImageExtent org = img->GetOriginalExtent();
    s32 ew;
    s32 eh;

    switch (orient) {
    case 5:
    case 6:
    case 7:
    case 8:
        ew = h;
        eh = w;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        ew = w;
        eh = h;
        break;
    }
        img->SetExtent(paf::ImageExtent(ew, eh), (paf::OpResizeType) 0);
    switch (orient) {
    case 5:
    case 6:
        img = img->Rotation90(1);
        break;
    case 3:
    case 4:
        img = img->Rotation90(2);
        break;
    case 7:
    case 8:
        img = img->Rotation90(-1);
        break;
    }
    img->Load(true);
    func_0001820C((PhImageHolder *) o, img);
    return 1;
}

s32 func_000186EC(Str_0000389C path) {
    Str_0000389C ext = PhSub(&path, func_00011334(&path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);

    if (PhStrEq(ext.buf, D_00023F44) || PhStrEq(ext.buf, D_00023F48)) {
        return 2;
    }
    if (PhStrEq(ext.buf, D_00023F4C) || PhStrEq(ext.buf, D_00023F50)) {
        return 1;
    }
    if (PhStrEq(ext.buf, D_00023F54_v100) || PhStrEq(ext.buf, D_00023F58)) {
        return 3;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F48);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F50);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F54_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F58);
#endif

#if FW_VERSION == 100
// symbol: func_0001A8A8
void func_0001A8A8(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg) {
    if (o->result == 0) {
        if (cb != 0) {
            PhWaiter *w = new PhWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (o->waiters != 0) {
                PhWaiter *p = o->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                o->waiters = w;
            }
        }
        func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_0001AE90, o, -1, -1, (M2C_UNK *) func_0001AEAC));
    } else if (cb != 0) {
        cb(o->result, arg);
    }
}

class PhFmtItem {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual PhNamed *GetFile();
    u8 unk4[0x20];
    s32 format;
};

s32 func_0001A984(s32 arg0) {
    PhFmtItem *self = (PhFmtItem *) arg0;
    if (self->format != 0) {
        return self->format;
    }
    Str_0000389C path = self->GetFile()->GetName();
    s32 extFmt = func_000186EC(path);
    paf::Image *img = paf::Image::Open(path.buf, NULL, (paf::ImageFormat) extFmt, 0, 0);
    s32 res;
    if (img != NULL) {
        s32 imgFmt = *(s32 *) ((u8 *) img + 0x60);
        if (imgFmt == extFmt) {
            switch (imgFmt) {
                case 1:
                    res = 4;
                    break;
                case 2:
                    res = 3;
                    break;
                case 3:
                    res = 5;
                    break;
                case 0:
                case 4:
                default:
                    res = 1;
                    break;
            }
        } else {
            res = -1;
        }
        delete img;
    } else {
        switch (paf::Image::GetErrorType()) {
            case 2:
                res = -2;
                break;
            case 3:
            case 4:
                res = -1;
                break;
            default:
                res = 1;
                break;
        }
    }
    if (res == 3) {
        PhExif *exif = func_0002BF84(path.buf);
        if (exif != NULL) {
            res = 2;
            delete exif;
        }
    }
    self->format = res;
    return res;
}

void func_00018B64(s32 obj) {
    PhCbNode *n;

    for (n = M2C_FIELD(obj, PhCbNode **, 0x3C); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(M2C_FIELD(obj, s32 *, 0x24), n->arg);
        }
    }
    func_0001ACB0((void *) obj);
}

void func_0001ACB0(void *obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x3C);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E764((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
    }
}

void func_00018C2C(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x34)(temp_v0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
}

void func_00018C60(s32 flag, PhListenerRec *rec, s32 x, s32 mode) {
    if (flag == 0) {
        func_0001A814(rec->node, x);
        if (mode == 1) {
            func_00017DC4(rec->node);
        }
    }
    operator delete(rec);
}

void func_0001AD18(void ***arg0) {
    void **temp_a0;

    temp_a0 = *arg0;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), (0x30 + LAYOUT_150_M20))(temp_a0);
}

// symbol: func_0001AD40
extern "C" void func_0001AD40(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            PhNotifyNode *n = (PhNotifyNode *) rec->node;
            PhNotifyNode *head = n->next;

            func_0001A244(n);
            if (head != 0 && head->notifier != 0) {
                head->notifier->OnClosed(head);
            }
        }
    }
    operator delete(rec);
}

s32 func_0001ADD0(PhNamedHolder *o, s32 arg1) {
    PhIoStat st;
    s32 r = sceIoGetstat(o->Entry()->GetName().buf, &st);

    if (r == 0) {
        PhDateTime t;

        t.year = st.st_mtime.year;
        t.month = st.st_mtime.month;
        t.day = st.st_mtime.day;
        t.hour = st.st_mtime.hour;
        t.minute = st.st_mtime.minute;
        t.second = st.st_mtime.second;
        t.microsecond = st.st_mtime.microsecond;
        func_0001A738((u8 *) o, (const Quad *) &t);
    }
    return r;
}

void func_00018E38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        if (arg3 == 0) {
            func_00017DC4(arg1);
        }
    }
}

void func_0001AE90(s32 arg0) {
    func_0001A984(arg0);
}

void func_0001AEAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        M2C_FIELD(arg1, s32 *, 0x24) = arg3;
        func_00018B64(arg1);
    }
}

Class_00024FA8::~Class_00024FA8() {
    func_00005100((struct Unk_func_00003DCC_0 *) this);
}

// symbol: func_0001B1E8
extern "C" VStrN func_0001B1E8(void *self, const Str_0000389C *path);

extern "C" VStrN func_0001B1E8(void *self, const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

// symbol: func_0001B280

extern "C" void func_0001B280(PhAsyncLoader *self, void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (self->state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (self->waiters != 0) {
                PhLoaderWaiter *p = self->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                self->waiters = w;
            }
        }
        if (self->state != 1) {
            self->job = (s32) Job_Start(0, (void (*)(void ***)) func_000194C4, self, -1, -1, (M2C_UNK *) func_0001B880);
            self->state = 1;
        }
    } else if (cb != 0) {
        cb(self, self->Result(), arg);
    }
}

// symbol: func_00005100

void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 j;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    j = M2C_FIELD(arg0, s32 *, 0x38);
    if (j != 0) {
        Job_Cancel2(0, j);
    }
}

void func_000191E0(s32 obj) {
    PhCb3Node *n;

    for (n = M2C_FIELD(obj, PhCb3Node **, 0x30); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb((void *) obj, ((PhTwoLists *) obj)->Count(), n->arg);
        }
    }
    func_0001B4C4(obj);
    M2C_FIELD(obj, s32 *, 0x38) = 0;
}

void func_0001B4C4(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x30);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E674((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x30) = 0;
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

// symbol: func_0000529C

extern "C" void func_0000529C(PhAsyncLoader *self, void (*cb)(s32 arg), s32 arg) {
    if (self->state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (self->stageWaiters != 0) {
                PhStageWaiter *p = self->stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                self->stageWaiters = w;
            }
        }
        if (self->state != 3) {
            if (self->state < 2) {
                self->When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
            } else {
                self->job = (s32) Job_Start(0, (void (*)(void ***)) func_0001951C, self, -1, -1, (M2C_UNK *) func_00019544);
                self->state = 3;
            }
        }
    } else if (cb != 0) {
        cb(arg);
    }
}

void func_000193F8(s32 obj) {
    PhCb1Node *n;

    for (n = M2C_FIELD(obj, PhCb1Node **, 0x34); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(n->arg);
        }
    }
    func_0001B718(obj);
    M2C_FIELD(obj, s32 *, 0x38) = 0;
}

void func_0001B718(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x34);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E6B4((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x34) = 0;
    }
}

s32 func_000194C4(PhVObj *o) {
    o->v24();
    return 1;
}

void func_0001B880(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000191E0(arg1);
    }
}

s32 func_0001951C(PhVObj *o) {
    o->v28();
    return 1;
}

void func_00019544(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000193F8(arg1);
    }
}

Class_00024F70::Class_00024F70(Str_0000389C path) : Class_00024FA8(path, 0) {
    ((PArr_00018B30 *) &items)->PushBack((s32) new Class_00025068(name2, (s32) this));
    func_00019BC0(this);
    func_0001A384(this);
}


Class_00024F70::~Class_00024F70() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
    for (i = 0; i < this->items2.Size(); i++) {
        delete this->items2.At(i);
    }
    this->items2.Clear();
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019BC0);

s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}

#if FW_VERSION == 100
struct V1C594 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual s32 v10();
};
struct Iter1C594 {
    V1C594 **p;
    Iter1C594() : p(0) {}
    Iter1C594(V1C594 **x) : p(x) {}
    ~Iter1C594() {}
    Iter1C594 &operator++() { p++; return *this; }
    Iter1C594 operator+(s32 n) const { Iter1C594 a(*this); a.p += n; return Iter1C594(a.p); }
    bool operator!=(const Iter1C594 &o) const { return p != o.p; }
    V1C594 *operator*() const { return *p; }
};
typedef Iter1C594 (*Erase1C594Fn)(void *, Iter1C594, Iter1C594);
struct Vec1C594 {
    V1C594 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    Iter1C594 begin() { return Iter1C594(data); }
    Iter1C594 end() { return Iter1C594(data + count); }
    Iter1C594 erase(Iter1C594 pos) {
        return ((Erase1C594Fn)func_0001E278)(this, pos, pos + 1);
    }
};
struct Obj1C594 {
    u8 pad0[0x3C];
    Vec1C594 vec3C;
    Vec1C594 vec4C;
};

extern "C" void func_0001C594(Obj1C594 *self, V1C594 *item) {
    if (item->v10() == 1) {
        for (Iter1C594 it = self->vec3C.begin(); it != self->vec3C.end(); ++it) {
            if (*it == item) {
                self->vec3C.erase(it);
                break;
            }
        }
    } else if (item->v10() == 0) {
        for (Iter1C594 it = self->vec4C.begin(); it != self->vec4C.end(); ++it) {
            if (*it == item) {
                self->vec4C.erase(it);
                break;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C594);
#endif

#if FW_VERSION == 100
struct Arr1A384 {
    s32 *data;
    s32 count;
    s32 capacity;
    s32 &operator[](u32 idx) { return data[idx]; }
    void Clear() { ((Arr_0000970C *)this)->Clear(); }
    void PushBack(const s32 &v) { ((PArr_00018B30 *)this)->PushBack(v); }
};
struct Obj1A384 {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[0x10];
    Arr1A384 arr3C;
    u8 pad48[4];
    Arr1A384 arr4C;
};
extern "C" void func_0001A384(Class_00024F70 *o_) {
    Obj1A384 *o = (Obj1A384 *)o_;
    Arr1A384 *a1 = &o->arr3C;
    u32 n1 = (u32)a1->count;
    s32 tmp1[n1];
    if (n1 >= 2) {
        for (u32 i = 0; i < n1; i++) {
            tmp1[i] = o->arr3C[i];
        }
        sce_paf_private_qsort(&tmp1[1], n1 - 1, 4, (s32 (*)(const void *, const void *))func_0001A6B8);
        a1->Clear();
        for (u32 i = 0; i < n1; i++) {
            a1->PushBack(tmp1[i]);
        }
    }
    Arr1A384 *a2 = &o->arr4C;
    u32 n2 = (u32)a2->count;
    if (n2 != 0) {
        s32 tmp2[n2];
        for (u32 i = 0; i < n2; i++) {
            tmp2[i] = o->arr4C[i];
        }
        sce_paf_private_qsort(tmp2, n2, 4, (s32 (*)(const void *, const void *))func_0001A738_v100);
        a2->Clear();
        for (u32 i = 0; i < n2; i++) {
            a2->PushBack(tmp2[i]);
        }
    }
    o->unk28 = 4;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A384);
#endif

s32 func_0001CB00(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00024E8C, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 >= 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

s32 func_0001CB60(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125008, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0001CBF0(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125009, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val;
}

static inline s32 PhCmpNames(const char *x, const char *y) {
    return ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(x, y);
}

s32 func_0001A6B8(PhNamed **a, PhNamed **b) {
    PhNamed *pa = *a;
    PhNamed *pb = *b;

    return PhCmpNames(pa->GetName().buf, pb->GetName().buf);
}

s32 func_0001A738_v100(void **a, void **b) {
    void *pa = *a;
    void *pb = *b;
    Quad qa = func_0001A6C8(pa);
    Quad qb = func_0001A6C8(pb);

    if (func_00018CFC(&qa, &qb) != 0) {
        return -1;
    }
    return func_00018CFC(&qb, &qa) != 0;
}

Class_00024F30::~Class_00024F30() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E80);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E8C);
#endif
