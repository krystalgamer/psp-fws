/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"
#include "likely.h"

#if FW_VERSION < 201
extern Str_0000389C D_0002570C;     /* the photo folder below the root path */

static inline void pushItem1AEE8(PArr_00018B30 *a, Class_00023FE0_v100 *v) {
    func_0001E4A4(a, (const s32 *) &v);
}
#endif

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

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002BF84);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C288);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000191F0);
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019518);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C8B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019868);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00032C50);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CA60);

s32 func_000176C0(PhotoObj *arg0) {
    return *(s32 *)arg0->unk04;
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

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CB84);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC08);

void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D29C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C168);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C1E8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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

#if FW_VERSION >= 201
s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = (s32) func_0002CEC0((PhIntMap *) arg1, (const s32 *) arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0002CE60(void *p) {
    func_0002CD94(p);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE60);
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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CF10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D07C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00025008::Class_00025008(Str_0000389C n, s32 x) {
    s32 size = n.Size() + 1;

    wname = 0;
    unk10 = x;
    unk14 = 0;
    unk18 = 0;
    name = new char[size];
    if (name != 0) {
        sce_paf_private_strcpy(name, n.c_str());
    }
}

Class_00025008::~Class_00025008() {
    if (name != 0) {
        delete[] name;
    }
    if (wname != 0) {
        delete[] wname;
    }
}
#endif

#if FW_VERSION < 201
void func_0001A244(PhNotifyNode *n) {
    if (n->next != NULL) {
        ((PhNodeOwner *) n->next)->Detach(n);
        n->next = NULL;
    }
#if FW_VERSION == 100
    n->closed = 1;
    func_00017DC4((s32) n);
#else
    if (n->notifier != NULL) {
        n->notifier->v04();
        operator delete(n->notifier);
        n->notifier = NULL;
    }
    n->closed = 1;
#endif
}
#endif

#if FW_VERSION < 150
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}
#endif

#if FW_VERSION < 201
void func_0001A2C0(void *arg0, s32 arg1) {
    ((PhotoVer150M4 *)arg0)->unk14 = arg1;
}
#endif

#if FW_VERSION == 103
Class_00024FE0::~Class_00024FE0() {
    Cleanup();
}
#endif

#if FW_VERSION == 100
void func_00017DC4(struct PhNotifyNode *n) {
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
void Class_00025008::SetName(const u16 *s) {
    if (s != 0) {
        u32 n = 0;
        for (const u16 *p = s; *p != 0; p++) {
            n++;
        }
        wname = new u16[n + 1];
        if (wname != 0) {
            sce_paf_private_memcpy(wname, s, n * 2);
            wname[n] = 0;
        }
    }
}

Class_00024FE0::~Class_00024FE0() {
    Cleanup();
}
#endif

#if FW_VERSION == 100
Class_00024FE0::~Class_00024FE0() {
    Cleanup();
    Cleanup2();
}
#endif

#if FW_VERSION < 201
s32 func_0001A420(PhotoVer150M4 *arg0) {
    return arg0->unk24 == 2;
}
#endif

#if FW_VERSION == 103
paf::ImageExtent PhOrientItem::GetSize() {
    if (size.w == 0 && size.h == 0) {
        paf::Image *img = paf::Image::Open(GetEntry()->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);

        if (img != NULL) {
            paf::ImageExtent e = img->GetOriginalExtent();

            delete img;
#if FW_VERSION == 100
            s32 r = Orientation();
#else
            s32 r = GetOrient();
#endif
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

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
// symbol: func_0001A430

paf::ImageExtent PhOrientItem::GetSize() {
    if (size.w == 0 && size.h == 0) {
        paf::Image *img = paf::Image::Open(GetEntry()->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);

        if (img != NULL) {
            paf::ImageExtent e = img->GetOriginalExtent();

            delete img;
#if FW_VERSION == 100
            s32 r = Orientation();
#else
            s32 r = GetOrient();
#endif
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

// symbol: func_0001A534
#endif

#if FW_VERSION < 201
u16 PhOrientItem::GetOrient() {
    if (orient == 0) {
        PhExif *m = func_0002BF84(GetEntry()->GetName().buf);

        if (m != 0) {
#if FW_VERSION < 150
            unk24 = 2;
#endif
#if FW_VERSION == 100
            PhMapVal *v = func_0001722C(&m->map, 0x112);
#else
            PhMapVal *v = m->Find(0x112);
#endif
            if (v != 0) {
                orient = func_0002CA9C((Unk_func_0002CA9C_0 *) v);
            }
            delete m;
        }
#if FW_VERSION >= 150
        else {
            orient = 1;
        }
#endif
    }
    return orient;
}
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

    temp_v0 = ((void **(*)())((PhotoVtVer103M4 *)(*arg0))->fn24)();
    ((M2C_UNK (*)(void **, s32, s32))((PhotoVt *)(*temp_v0))->fn0C)(temp_v0, arg1, arg2);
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
            func_000182F8_v100((PhotoObj *)o);
        }
    }
    o->img = img;
}
#endif

#if FW_VERSION < 201
s32 PhEntryUser::GetFileSize(const char **path) {
    void *fp = sce_paf_private_fopen(*path, "rb");
    s32 size;

    if (fp == NULL) {
#if FW_VERSION == 100
        return 0;
#else
        return -1;
#endif
    }
    sce_paf_private_fseek(fp, 0, 2);
    size = sce_paf_private_ftell(fp);
    sce_paf_private_fclose(fp);
    return size;
}
#endif

#if FW_VERSION == 100
void func_000182F8_v100(PhotoObj *obj) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = obj->unk50;
    if (temp_v0 != 0) {
        ((paf::Image *) (temp_v0))->paf::Image::UnLoad();
        temp_s1 = obj->unk50;
        if (temp_s1 == 0) {
            obj->unk50 = 0;
        } else {
            delete (paf::Image *) temp_s1;
            obj->unk50 = 0;
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0001A658(s32 arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk00 = arg0;
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    Job_Start(0, func_0001AD18, temp_v0, -1, -1, (M2C_UNK *) &func_0001AD40);
}

Quad func_0001A6C8(void *obj) {
    if (((PhotoDateQuad *)obj)->year == 0) {
        func_0001ADD0(obj, 0);
    }
    return *(Quad *) &((PhotoDateQuad *) obj)->year;
}

void func_0001A738(u8 *obj, const Quad *q) {
    Quad t = *q;

    *(Quad *) &((PhotoDateQuad *) obj)->year = t;
}

void func_00004460(PhJobOwner *o) {
    u32 i;

    func_0001ACB0((PhotoObj *)o);
    for (i = 0; i < o->jobs.Size(); i++) {
        Job_Cancel2(0, o->jobs.Word(i));
    }
    o->jobs.Clear();
}

void func_0001A7F0(u8 *obj, s32 v) {
    func_00012CEC((PArr_00018B30 *) &((PhJobOwner *) obj)->jobs, &v);
}

struct PhJobVecOwner {
#if FW_VERSION >= 150
    u8 pad[0x3C];
#else
    u8 pad[0x40];
#endif
    Arr_0001362C vec;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001A814(PhJobVecOwner *obj, s32 val) {
    for (PhJobVecIt it = obj->vec.begin(); it != obj->vec.end(); ++it) {
        if (*it == val) {
            obj->vec.erase(it);
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
class PhFmtItem {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
#if FW_VERSION < 150
    virtual void v18();
    virtual void v1C();
#endif
#if FW_VERSION < 103
    virtual void v20();
#endif
    virtual PhNamed *GetFile();     /* +0x24, 1.03: +0x20, 1.50: +0x18 */
#if FW_VERSION < 150
    u8 unk4[0x20];
#else
    u8 unk4[0x1C];
#endif
    s32 format;
};
#endif

#if FW_VERSION == 103
extern "C" s32 func_00019E40(PhImgEntry *o, s32 w, s32 h) {
    paf::Image *img = o->OpenImage();

    if (img == NULL) {
        return -1;
    }
    s16 orient = ((PhOrientItem *) o)->GetOrient();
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
    return 1;
}

/* the image kind of a path by its extension, in either case (2 JPG, 1 PNG, 3 BMP, 0 other) */
s32 func_000186EC(Str_0000389C path) {
    Str_0000389C ext = PhSub(&path, func_00011334(&path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);
    char buf[16];

    sce_paf_private_strcpy(buf, ext.buf);
    for (u32 i = 0; i < ext.len; i++) {
#if FW_VERSION < 150
        buf[i] = sce_paf_private_toupper(buf[i]);
#else
        buf[i] = sce_paf_private_tolower(buf[i]);
#endif
    }
    ext = buf;
#if FW_VERSION < 150
    if (ext == D_00023F44) {
        return 2;
    }
    if (ext == D_00023F4C) {
        return 1;
    }
    if (ext == D_00023F54_v100) {
        return 3;
    }
#else
    if (ext == D_00024E98 || ext == D_00024E9C) {
        return 2;
    }
    if (ext == D_00024EA4) {
        return 1;
    }
    if (ext == D_00024EA8) {
        return 3;
    }
#endif
    return 0;
}

// symbol: func_0001A8A8
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F54_v100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001A984(PhFmtItem *item) {
    if (item->format != 0) {
        return item->format;
    }
    Str_0000389C path = item->GetFile()->GetName();
    s32 extFmt = func_000186EC(path);
    paf::Image *img = paf::Image::Open(path.buf, NULL, (paf::ImageFormat) extFmt, 0, 0);
    s32 res;
    if (img != NULL) {
        s32 imgFmt = img->info2C.format;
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
        bool thumb = false;
        if (res == 3) {
            PhExif *exif = func_0002BF84(path.buf);
            if (exif != NULL) {
                res = 2;
                PhMapVal *pos = exif->Find2(0x201);
                PhMapVal *len = exif->Find2(0x202);
                if (pos != NULL && len != NULL) {
                    thumb = true;
                }
                delete exif;
            }
        }
#if FW_VERSION < 150
        paf::ImageExtent e = img->GetOriginalExtent();
#else
        paf::ImageExtent e = ((PhOrientItem *) item)->GetSize();
        if (e.w > 0 && e.h > 0)
#endif
        {
            if (res >= 2 && !thumb && e.w * e.h > 4000000) {
                res = -2;
            }
            if (res >= 2) {
                float aspect = (float) e.w / (float) e.h;
                if (aspect <= 0.03448275849f || aspect >= 38.0f) {
                    res = -2;
                }
            }
        }
#if FW_VERSION >= 150
        else {
            res = -2;
        }
#endif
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
            case 5:
            default:
                res = 1;
                break;
        }
    }
    item->format = res;
    return res;
}
#endif

#if FW_VERSION == 103
struct CbNode1AC08 {
    void (*cb)(s32 ctx, s32 arg);
    s32 arg;
    CbNode1AC08 *next;
    ~CbNode1AC08() {
        CbNode1AC08 *n = next;
        if (__builtin_expect(n != 0, 0)) {
            func_0001E764((PhCbNode *) n);
            operator delete(n);
        }
    }
};
struct Owner1AC08 {
    u8 pad0[0x24];
    s32 ctx;
    u8 pad24[0x14];
    CbNode1AC08 *list;
};
extern "C" void func_00018B64(Owner1AC08 *o) {
    while (o->list != 0) {
        CbNode1AC08 *n = o->list;
        o->list = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(o->ctx, n->arg);
        }
        delete n;
    }
    func_0001ACB0((PhotoObj *) o);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct CbNode1AC08 {
    void (*cb)(s32 ctx, s32 arg);
    s32 arg;
    CbNode1AC08 *next;
    ~CbNode1AC08() {
        CbNode1AC08 *n = next;
        if (__builtin_expect(n != 0, 0)) {
            func_0001E764((PhCbNode *) n);
            operator delete(n);
        }
    }
};
struct Owner1AC08 {
    u8 pad0[0x20];
    s32 ctx;
    u8 pad24[0x14];
    CbNode1AC08 *list;
};

extern "C" void func_0001AC08(Owner1AC08 *o) {
    while (o->list != 0) {
        CbNode1AC08 *n = o->list;
        o->list = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(o->ctx, n->arg);
        }
        delete n;
    }
    func_0001ACB0((PhotoObj *) o);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001ACB0(PhotoObj *obj) {
#if FW_VERSION == 103
    s32 n = obj->unk3C;
#else
    s32 n = obj->unk38;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E764((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj->unk3C = 0;
#else
        obj->unk38 = 0;
#endif
    }
}
#endif

#if FW_VERSION == 103
void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVt **temp_a0;

    temp_a0 = (PhotoVt **)*arg0;
    ((M2C_UNK (*)(PhotoVt **))(*temp_a0)->fn28)(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVtVer150M20 **temp_a0;

    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer150M20 **))(*temp_a0)->fn30)(temp_a0);
}
#endif

#if FW_VERSION == 103
// symbol: func_0001AD40
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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

extern "C" s32 func_0001ADD0(PhNamedHolder *o, s32 arg1) {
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
#endif

#if FW_VERSION == 103
extern "C" void func_0001A708(s32 cancelled, PhJobVecOwner *obj, s32 val) {
    if (cancelled == 0) {
        func_0001A814(obj, val);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AE90(s32 arg0) {
    func_0001A984((PhFmtItem *)arg0);
}
#endif

#if FW_VERSION == 103
void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk24 = arg3;
        func_00018B64((struct Owner1AC08 *) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk20 = arg3;
        func_0001AC08((struct Owner1AC08 *) arg1);
    }
}

Class_00024FA8::Class_00024FA8(Str_0000389C path, s32 x)
    : Class_00025008(PhPathTailOf(this, path), x), unk28(0), unk2C(-1), unk30(0), unk34(0), unk38(0) {
    SetPath(path.c_str());
}

Class_00024FA8::~Class_00024FA8() {
    Cleanup();
    if (name2 != 0) {
        delete[] name2;
    }
}
#endif

#if FW_VERSION == 103
Class_00024FA8::~Class_00024FA8() {
    Cleanup();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Class_00024FA8::SetPath(const char *s) {
    if (s != 0) {
        name2 = new char[sce_paf_private_strlen((s32) s) + 1];
        if (name2 != 0) {
            sce_paf_private_strcpy(name2, s);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_0001B1E8

VStrN Class_00024FA8::PathTailOf(const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

void PhAsyncLoader::When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (waiters != 0) {
                PhLoaderWaiter *p = waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                waiters = w;
            }
        }
        if (state == 1) {
            if (job != 0) {
                return;
            }
            Reset(1);
        }
#if FW_VERSION == 103
        job = (s32) Job_Start(0, (void (*)(void ***)) func_0001AE3C, this, -1, -1, (M2C_UNK *) func_0001B880);
#else
        job = (s32) Job_Start(0, (void (*)(void ***)) func_0001B780, this, -1, -1, (M2C_UNK *) func_0001B7F8);
#endif
        state = 1;
    } else {
        if (cb != 0) {
            cb(this, Result(), arg);
        }
#if FW_VERSION == 103
        func_0001B3FC(this);
#else
        func_0001B3FC(this);
#endif
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005100(PhotoObj *obj) {
    s32 temp_v0;

    func_0001B4C4((s32) obj);
    func_0001B718((s32) obj);
    temp_v0 = obj->unk2C;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        obj->unk2C = 0;
    }
}
#endif

#if FW_VERSION == 103
void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 temp_v0;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    temp_v0 = ((PhotoObj *) arg0)->unk38;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        ((PhotoObj *) arg0)->unk38 = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
inline PhLoaderWaiter::~PhLoaderWaiter() {
    PhLoaderWaiter *n = next;
    if (__builtin_expect(n != 0, 0)) {
        func_0001E674((PhCbNode *) n);
        operator delete(n);
    }
}

/* the items are all there: run the waiting callbacks, each once */
extern "C" void func_0001B3FC(PhAsyncLoader *o) {
    while (o->waiters != 0) {
        PhLoaderWaiter *n = o->waiters;
        o->waiters = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(o, o->Result(), n->arg);
        }
        delete n;
    }
    func_0001B4C4((PhotoObj *) o);
    o->job = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B4C4(PhotoObj *obj_2) {
#if FW_VERSION == 103
    s32 n = obj_2->unk30;
#else
    s32 n = obj_2->unk24;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E674((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj_2->unk30 = 0;
#else
        obj_2->unk24 = 0;
#endif
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

void PhAsyncLoader::LoadStage(void (*cb)(s32 arg), s32 arg) {
    if (state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (stageWaiters != 0) {
                PhStageWaiter *p = stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                stageWaiters = w;
            }
        }
        if (state == 3 && job != 0) {
            return;
        }
        if (state < 2) {
            When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
        } else {
#if FW_VERSION == 103
            job = (s32) Job_Start(0, (void (*)(void ***)) func_0001AEF0, this, -1, -1, (M2C_UNK *) func_0001AF3C);
#else
            job = (s32) Job_Start(0, (void (*)(void ***)) func_0001B834, this, -1, -1, (M2C_UNK *) func_0001B880);
#endif
            state = 3;
        }
    } else {
        if (cb != 0) {
            cb(arg);
        }
#if FW_VERSION == 103
        func_0001AD34(this);
#else
        func_0001B678(this);
#endif
    }
}
#endif

#if FW_VERSION == 103
inline PhStageWaiter::~PhStageWaiter() {
    PhStageWaiter *n = next;
    if (__builtin_expect(n != 0, 0)) {
        func_0001E6B4((PhCbNode *) n);
        operator delete(n);
    }
}

extern "C" void func_0001AD34(PhAsyncLoader *o) {
    while (o->stageWaiters != 0) {
        PhStageWaiter *n = o->stageWaiters;
        o->stageWaiters = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(n->arg);
        }
        delete n;
    }
    o->job = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
inline PhStageWaiter::~PhStageWaiter() {
    PhStageWaiter *n = next;
    if (__builtin_expect(n != 0, 0)) {
        func_0001E6B4((PhCbNode *) n);
        operator delete(n);
    }
}

extern "C" void func_0001B678(PhAsyncLoader *o) {
    while (o->stageWaiters != 0) {
        PhStageWaiter *n = o->stageWaiters;
        o->stageWaiters = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(n->arg);
        }
        delete n;
    }
    o->job = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B718(PhotoObj *obj_2) {
#if FW_VERSION == 103
    s32 n = obj_2->unk34;
#else
    s32 n = obj_2->unk28;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E6B4((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj_2->unk34 = 0;
#else
        obj_2->unk28 = 0;
#endif
    }
}
#endif

#if FW_VERSION == 103
struct Obj1B780 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10();
    virtual u32 v14();
    virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24();
    u8 pad4[0x24];
    s32 state;
};

extern "C" s32 func_0001AE3C(Obj1B780 *o, void *job) {

    o->v24();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    if (o->v14() < 2) {
        o->state = 4;
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Obj1B780 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual u32 v10();
    virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    u8 pad4[0x18];
    s32 state;
};

extern "C" s32 func_0001B780(Obj1B780 *o, void *job) {

    o->v20();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    if (o->v10() < 2) {
        o->state = 4;
    }
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001B3FC((PhAsyncLoader *) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001B7F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001B3FC((PhAsyncLoader *) arg1);
    }
}

extern "C" s32 func_0001B834(PhVObj *o, void *job) {
    o->v28();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    return 1;
}

extern "C" void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001B678((PhAsyncLoader *) arg1);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001AEF0(PhVObj *o, void *job) {
    o->v28();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    return 1;
}

extern "C" void func_0001AF3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001AD34((PhAsyncLoader *) arg1);
    }
}

extern "C" s32 func_0001C0B8(void);

extern "C" void func_0001B8BC(void) {
    if (D_000248E8 == NULL || D_000248E8->unk5C == 0) {
        func_0001BD20((PhTwoLists *) D_000248E8);
        D_000248E8->unk5C = Job_Start(0, (void (*)(void ***)) func_0001C0B8, NULL, -1, -1, (M2C_UNK *) func_0001C0F8);
    }
}

Class_00024F70::Class_00024F70(Str_0000389C path) : Class_00024FA8(path, 0), unk50(0) {
    items.PushBack((s32) new Class_00025068(name2, (s32) this));
}

Class_00024F70::~Class_00024F70() {
    Cleanup(false);
}

/* drop all entries; rescan: start again with the root folder */
void Class_00024F70::Cleanup(bool rescan) {
    u32 i;

    for (i = 0; i < items.Size(); i++) {
        delete items.At(i);
    }
    items.Clear();
    for (i = 0; i < items2.Size(); i++) {
        delete items2.At(i);
    }
    items2.Clear();
    if (rescan) {
        items.PushBack((s32) new Class_00025068(name2, (s32) this));
    }
}

/* lets go of the images of the loaded folders and files */
void func_0001BD20(PhTwoLists *o) {
    for (u32 i = 0; i < o->first.Size(); i++) {
        PhNodeList *n = (PhNodeList *) o->first.Word(i);
        if (n->State() == 1) {
#if FW_VERSION == 103
            func_00005100((struct Unk_func_00003DCC_0 *) n);
#else
            func_00005100((PhotoObj *) n);
#endif
            for (u32 j = 0; j < n->Count(); j++) {
                func_00004460((PhJobOwner *) n->At(j));
            }
        }
    }
    for (u32 i = 0; i < o->second.Size(); i++) {
        PhNodeList *n = (PhNodeList *) o->second.Word(i);
        if (n->State() == 0) {
            func_00004460((PhJobOwner *) n);
        }
    }
}

/* lists the photo folder: first its subfolders, then its JPG files (up to 1000 of each) */
void Class_00024F70::ScanDir(void *job) {
    PhIoDirent dent;
    PhIoStat st;
    PhIoDirent *pd = &dent;
    Str_0000389C dir = PhStrCat(GetPath(), D_0002570C);
    u8 priv[0x110];
    s32 fd;

    dent.d_private = priv;
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (likely(job != NULL) && Job_isCanceled(job) != 0) { /* only the likely() form matches here */
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x1000) != 0 && name != D_00023F40 && name != D_00024E88) {
                items.PushBack((s32) new Class_00024EF0(full, (s32) this));
            }
            if (items.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (likely(job != NULL) && Job_isCanceled(job) != 0) { /* only the likely() form matches here */
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0) {
                const char *ext = (const char *) pd->d_private;

                ext += sce_paf_private_strlen((s32) ext);
                ext -= 3;
                if (sce_paf_private_strncmp(ext, D_00023F44, 3) == 0) {
                    items2.PushBack((s32) new Class_00023FE0_v100((Class_00024FE0 *) new Class_000250D0(full), (s32) this));
                }
            }
            if (items2.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    if (PhJobCanceled(job)) {
        sceIoDclose(fd);
        return;
    }
    unk28 = 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001B8BC(void) {
    PhotoTask *temp_s0;

    if ((D_000248E8 == NULL) || (D_000248E8->unk50 == 0)) {
        func_0001BD20((PhTwoLists *) D_000248E8);
        temp_s0 = D_000248E8;
        temp_s0->unk50 = Job_Start(0, func_0001C92C, NULL, -1, -1, (M2C_UNK *) func_0001C0F8);
    }
}

Class_00024F70::Class_00024F70(Str_0000389C path) : Class_00024FA8(path, 0), unk50(0) {
    items.PushBack((s32) new Class_00025068(name2, (s32) this));
}

Class_00024F70::~Class_00024F70() {
    Cleanup(false);
}

/* drop all entries; rescan: start again with the root folder */
void Class_00024F70::Cleanup(bool rescan) {
    u32 i;

    for (i = 0; i < items.Size(); i++) {
        delete items.At(i);
    }
    items.Clear();
    for (i = 0; i < items2.Size(); i++) {
        delete items2.At(i);
    }
    items2.Clear();
    if (rescan) {
        items.PushBack((s32) new Class_00025068(name2, (s32) this));
    }
}

/* lets go of the images of the loaded folders and files */
void func_0001BD20(PhTwoLists *o) {
    for (u32 i = 0; i < o->first.Size(); i++) {
        PhNodeList *n = (PhNodeList *) o->first.Word(i);
        if (n->State() == 1) {
#if FW_VERSION == 103
            func_00005100((struct Unk_func_00003DCC_0 *) n);
#else
            func_00005100((PhotoObj *) n);
#endif
            for (u32 j = 0; j < n->Count(); j++) {
                func_00004460((PhJobOwner *) n->At(j));
            }
        }
    }
    for (u32 i = 0; i < o->second.Size(); i++) {
        PhNodeList *n = (PhNodeList *) o->second.Word(i);
        if (n->State() == 0) {
            func_00004460((PhJobOwner *) n);
        }
    }
}

#if FW_VERSION == 152
/* lists the photo folder: first its subfolders, then its JPG files (up to 1000 of each), with their long names */
void Class_00024F70::ScanDir(void *job) {
    PhIoDirent dent;
    PhIoStat st;
    PhIoDirent *pd = &dent;
    Str_0000389C dir = PhStrCat(GetPath(), D_0002570C);
    u8 priv[0x110];
    PhLongDirent ld;
    s32 fd;

    dent.d_private = priv;
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        ld.dent = pd;
        ld.longName[0] = 0;
        ld.useLongName = 1;
        while (sceIoIoctl(fd, 0x02425051, &ld, sizeof(ld), NULL, 0) > 0) {
            Str_0000389C name((const char *) pd->d_private);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(job)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x1000) != 0 && name != D_00023F40 && name != D_00024E88) {
                Class_00024EF0 *d = new Class_00024EF0(full, (s32) this);
                if (ld.longName[0] != 0) {
                    d->SetName(ld.longName);
                }
                items.PushBack((s32) d);
            }
            if (items.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        ld.dent = pd;
        ld.longName[0] = 0;
        ld.useLongName = 1;
        while (sceIoIoctl(fd, 0x02425051, &ld, sizeof(ld), NULL, 0) > 0) {
            Str_0000389C name((const char *) pd->d_private);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(job)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0) {
                if (func_000186EC(full) == 2) {
                    Class_00023FE0_v100 *f = new Class_00023FE0_v100((Class_00024FE0 *) new Class_00025020(full), (s32) this);
                    if (ld.longName[0] != 0) {
                        f->SetName(ld.longName);
                    }
                    items2.PushBack((s32) f);
                }
            }
            if (items2.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    if (PhJobCanceled(job)) {
        sceIoDclose(fd);
        return;
    }
    unk28 = 2;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BE64);
#endif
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
extern "C" s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct V1C594 {
    virtual void v0(); virtual void v4(); virtual void v8();
#if FW_VERSION < 150
    virtual void vC();
#endif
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
#if FW_VERSION < 150
    u8 pad0[0x3C];
#else
    u8 pad0[0x30];
#endif
    Vec1C594 vec3C;
    Vec1C594 vec4C;
    void EraseItem(V1C594 *item);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* drops and destroys a folder or a file */
void Obj1C594::EraseItem(V1C594 *item) {
    Obj1C594 *self = this;
    if (item->v10() == 1) {
        for (Iter1C594 it = self->vec3C.begin(); it != self->vec3C.end(); ++it) {
            if (*it == item) {
                self->vec3C.erase(it);
                item->v4();
                break;
            }
        }
    } else if (item->v10() == 0) {
        for (Iter1C594 it = self->vec4C.begin(); it != self->vec4C.end(); ++it) {
            V1C594 *p = *it;
            if (p == item) {
                self->vec4C.erase(it);
                p->v4();
                break;
            }
        }
    }
}
#endif

#if FW_VERSION < 201
struct Arr1A384 : public Arr_0000970C {
    s32 &operator[](u32 idx) { return ((s32 *)data)[idx]; }
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
#define PH_NAME_CMP func_0001C104
#else
#define PH_NAME_CMP func_0001C978
#endif
extern "C" s32 PH_NAME_CMP(const void *a, const void *b);
extern "C" s32 func_0001CA08(const void *a, const void *b);
/* sorts the folders (the root stays first) by name and the files by date; job: the scan job, which may be canceled */
void Class_00024F70::SortItems(void *job) {
    Arr1A384 *a1 = (Arr1A384 *)&items;
    u32 n1 = (u32)a1->count;
    s32 tmp1[n1];
    if (n1 >= 2) {
        for (u32 i = 0; i < n1; i++) {
            tmp1[i] = items.Word(i);
            if (PhJobCanceled(job)) {
                return;
            }
        }
        sce_paf_private_qsort(&tmp1[1], n1 - 1, 4, PH_NAME_CMP);
        if (PhJobCanceled(job)) {
            return;
        }
        a1->Clear();
        for (u32 i = 0; i < n1; i++) {
            a1->PushBack(tmp1[i]);
            if (PhJobCanceled(job)) {
                return;
            }
        }
    }
    if (PhJobCanceled(job)) {
        return;
    }
    Arr1A384 *a2 = (Arr1A384 *)&items2;
    u32 n2 = (u32)a2->count;
    if (n2 != 0) {
        s32 tmp2[n2];
        for (u32 i = 0; i < n2; i++) {
            tmp2[i] = items2.Word(i);
        }
        sce_paf_private_qsort(tmp2, n2, 4, func_0001CA08);
        a2->Clear();
        for (u32 i = 0; i < n2; i++) {
            a2->PushBack(tmp2[i]);
        }
    }
    if (PhJobCanceled(job)) {
        return;
    }
    unk28 = 4;
}
#endif

#if FW_VERSION == 103
struct Job1C92C {
    virtual void v0();
    virtual void v4();
};

extern "C" s32 func_0001C0B8(void) {
    if (D_000248E8 != NULL) {
        ((Job1C92C *) D_000248E8)->v4();
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Job1C92C {
    virtual void v0();
    virtual void v4();
};

extern "C" s32 func_0001C92C(void) {
    if (D_000248E8 != NULL) {
        ((Job1C92C *) D_000248E8)->v4();
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C0F8(void) {
    D_000248E8 = 0;
}
#endif

#if FW_VERSION == 103
static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}
static inline s32 PhCompareName(PhNamed *a, PhNamed *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001C104(const void *a, const void *b) {
    return PhCompareName(*(PhNamed **) a, *(PhNamed **) b);
}

extern "C" s32 func_0001CA08(const void *a, const void *b) {
    PhNamed *pa = *(PhNamed **) a;
    PhNamed *pb = *(PhNamed **) b;
    Quad qa = func_0001A6C8(pa);
    Quad qb = func_0001A6C8(pb);

    if (func_00018CFC((PhotoDateTime *)&qa, (PhotoDateTime *)&qb) != 0) {
        return -1;
    }
    if (func_00018CFC((PhotoDateTime *)&qb, (PhotoDateTime *)&qa) != 0) {
        return 1;
    }
    return PhCompareName(pa, pb);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Named1C978 {
    void *vptr;
    const char *name;
    Str_0000389C GetName() const { return Str_0000389C(name); }
};
static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}
static inline s32 PhCompareName(Named1C978 *a, Named1C978 *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001C978(const void *a, const void *b) {
    return PhCompareName(*(Named1C978 **) a, *(Named1C978 **) b);
}

extern "C" s32 func_0001CA08(const void *a, const void *b) {
    Named1C978 *pa = *(Named1C978 **) a;
    Named1C978 *pb = *(Named1C978 **) b;
    Quad qa = func_0001A6C8(pa);
    Quad qb = func_0001A6C8(pb);

    if (func_00018CFC((PhotoDateTime *)&qa, (PhotoDateTime *)&qb) != 0) {
        return -1;
    }
    if (func_00018CFC((PhotoDateTime *)&qb, (PhotoDateTime *)&qa) != 0) {
        return 1;
    }
    return PhCompareName(pa, pb);
}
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

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00024F30::~Class_00024F30() {
    DeleteItems(true);
}

void Class_00024F30::DeleteItems(bool) {
    u32 i;

    for (i = 0; i < items.Size(); i++) {
        delete items.At(i);
    }
    items.Clear();
}
#endif

#if FW_VERSION < 201
struct V1CE30 {
    virtual ~V1CE30();
};
struct Iter1CE30 {
    V1CE30 **p;
    Iter1CE30() : p(0) {}
    Iter1CE30(V1CE30 **x) : p(x) {}
    ~Iter1CE30() {}
    Iter1CE30 &operator++() { p++; return *this; }
    Iter1CE30 operator+(s32 n) const { Iter1CE30 a(*this); a.p += n; return Iter1CE30(a.p); }
    bool operator!=(const Iter1CE30 &o) const { return p != o.p; }
    V1CE30 *operator*() const { return *p; }
};
typedef Iter1CE30 (*Erase1CE30Fn)(void *, Iter1CE30, Iter1CE30);
struct Vec1CE30 {
    V1CE30 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    Iter1CE30 begin() { return Iter1CE30(data); }
    Iter1CE30 end() { return Iter1CE30(data + count); }
    Iter1CE30 erase(Iter1CE30 pos) {
        return ((Erase1CE30Fn)func_0001E3B8)(this, pos, pos + 1);
    }
};
struct Obj1CE30 {
#if FW_VERSION < 150
    u8 pad0[0x3C];
#else
    u8 pad0[0x30];
#endif
    Vec1CE30 vec;
    void EraseItem(V1CE30 *item);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CDD4(PhotoVer150M12 *arg0) {
    return arg0->unk40;
}

// symbol: func_00007000

PhNodeList *PhNodeList::At(u32 i) {
    if (i < Count()) {
        return (PhNodeList *) items.At(i);
    }
    return 0;
}

void Obj1CE30::EraseItem(V1CE30 *item) {
    Obj1CE30 *self = this;
    for (Iter1CE30 it = self->vec.begin(); it != self->vec.end(); ++it) {
        if (*it == item) {
            self->vec.erase(it);
            delete item;
            break;
        }
    }
}

void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk00 = arg0;
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

extern "C" s32 func_0001CF54(PhNodeList **job) {
    u32 i;

    for (i = 0; i < (*job)->Count(); i++) {
        s32 r = (*job)->At(i)->ItemStatus();

        if (r != 0) {
            return r;
        }
        func_0001A244((PhNotifyNode *) (*job)->At(i));
        i--;
    }
    return (*job)->Status();
}

void func_0001D000(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0 && ((PhNodeList *) rec->node)->HasListener() != 0) {
            func_0001A244((PhNotifyNode *) rec->node);
        }
    }
    operator delete(rec);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00024EF0::Class_00024EF0(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}
#endif

#if FW_VERSION == 103
/* lists a folder's JPG files (up to 1000) */
void Class_00024EF0::Scan(void *job) {
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 fd;

    dent.d_private = priv;
    if ((fd = sceIoDopen(GetPath().buf)) >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C full = PhStrCat(GetPath() + D_00024E80, Str_0000389C(pd->d_name));
            st = pd->d_stat;
            if (PhJobCanceled(job)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0) {
                const char *ext = (const char *) pd->d_private;

                ext += sce_paf_private_strlen((s32) ext);
                ext -= 3;
                if (sce_paf_private_strncmp(ext, D_00023F44, 3) == 0) {
                    pushItem1AEE8((PArr_00018B30 *) &items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_000250D0(full), (s32) this));
                }
            }
            if (items.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    if (PhJobCanceled(job)) {
        sceIoDclose(fd);
        return;
    }
    unk28 = 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* lists a folder's JPG files (up to 1000) */
void Class_00024EF0::Scan(void *job) {
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 fd;

    dent.d_private = priv;
    if ((fd = sceIoDopen(GetPath().buf)) >= 0) {
        PhLongDirent ld;

        ld.dent = pd;
        ld.longName[0] = 0;
        ld.useLongName = 1;
        while (sceIoIoctl(fd, 0x02425051, &ld, sizeof(ld), NULL, 0) > 0) {
            const char *shortName = (const char *) pd->d_private;
            Str_0000389C full = PhStrCat(GetPath() + D_00024E80, Str_0000389C(shortName));
            st = pd->d_stat;
            if (PhJobCanceled(job)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0) {
                if (func_000186EC(full) == 2) {
                    Class_00023FE0_v100 *f = new Class_00023FE0_v100((Class_00024FE0 *) new Class_00025020(full), (s32) this);
                    if (ld.longName[0] != 0) {
                        f->SetName(ld.longName);
                    }
                    pushItem1AEE8((PArr_00018B30 *) &items, f);
                }
            }
            if (items.Size() >= 1000) {
                break;
            }
        }
        sceIoDclose(fd);
    }
    if (PhJobCanceled(job)) {
        sceIoDclose(fd);
        return;
    }
    unk28 = 2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E8C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC8);

/* a virtual of Class_00024EC8 (vtable slot 3); returns an empty 64-bit value */
#endif

#if FW_VERSION == 100
void func_0001A814(PhJobVecOwner *obj, s32 val) {
    for (PhJobVecIt it = obj->vec.begin(); it != obj->vec.end(); ++it) {
        if (*it == val) {
            obj->vec.erase(it);
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_000185B0
extern "C" s32 func_000185B0(PhImgEntry *o, s32 w, s32 h);
/* load the entry's image at w x h, turned by its EXIF orientation */
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
s32 func_0001A984(PhFmtItem *item) {
    if (item->format != 0) {
        return item->format;
    }
    Str_0000389C path = item->GetFile()->GetName();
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
    item->format = res;
    return res;
}

void func_00018B64(PhotoObj *obj_2) {
    PhCbNode *n;

    for (n = (PhCbNode *)(void *)obj_2->unk3C; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(obj_2->unk24, n->arg);
        }
    }
    func_0001ACB0(obj_2);
}

void func_0001ACB0(PhotoObj *obj) {
    s32 n = obj->unk3C;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E764((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj->unk3C = 0;
    }
}

void func_00018C2C(PhotoObj *arg0) {
    void **temp_v0;

    temp_v0 = (void **)arg0->unk08;
    ((M2C_UNK (*)(void **, s32, s32))((PhotoVt *)(*temp_v0))->fn34)(temp_v0, arg0->unk00, arg0->unk04);
}

void func_00018C60(s32 flag, PhListenerRec *rec, s32 x, s32 mode) {
    if (flag == 0) {
        func_0001A814((PhJobVecOwner *)rec->node, x);
        if (mode == 1) {
            func_00017DC4(rec->node);
        }
    }
    operator delete(rec);
}

void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVtVer150M20 **temp_a0;

    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer150M20 **))(*temp_a0)->fn30)(temp_a0);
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
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        if (arg3 == 0) {
            func_00017DC4(arg1);
        }
    }
}

void func_0001AE90(s32 arg0) {
    func_0001A984((PhFmtItem *)arg0);
}

void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk24 = arg3;
        func_00018B64(arg1);
    }
}

Class_00024FA8::~Class_00024FA8() {
    Cleanup();
}

// symbol: func_0001B1E8

VStrN Class_00024FA8::PathTailOf(const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

// symbol: func_0001B280

void PhAsyncLoader::When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (waiters != 0) {
                PhLoaderWaiter *p = waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                waiters = w;
            }
        }
        if (state != 1) {
            job = (s32) Job_Start(0, (void (*)(void ***)) func_000194C4, this, -1, -1, (M2C_UNK *) func_0001B880);
            state = 1;
        }
    } else {
        if (cb != 0) {
            cb(this, Result(), arg);
        }
    }
}

// symbol: func_00005100

void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 j;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    j = ((PhotoObj *)arg0)->unk38;
    if (j != 0) {
        Job_Cancel2(0, j);
    }
}

void func_000191E0(s32 obj) {
    PhCb3Node *n;

    for (n = (PhCb3Node *)(void *)((PhotoObj *)obj)->unk30; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb((void *) obj, ((PhTwoLists *) obj)->Count(), n->arg);
        }
    }
    func_0001B4C4(obj);
    ((PhotoObj *)obj)->unk38 = 0;
}

void func_0001B4C4(PhotoObj *obj_2) {
    s32 n = obj_2->unk30;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E674((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj_2->unk30 = 0;
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

// symbol: func_0000529C

void PhAsyncLoader::LoadStage(void (*cb)(s32 arg), s32 arg) {
    if (state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (stageWaiters != 0) {
                PhStageWaiter *p = stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                stageWaiters = w;
            }
        }
        if (state != 3) {
            if (state < 2) {
                When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
            } else {
                job = (s32) Job_Start(0, (void (*)(void ***)) func_0001951C, this, -1, -1, (M2C_UNK *) func_00019544);
                state = 3;
            }
        }
    } else {
        if (cb != 0) {
            cb(arg);
        }
    }
}

void func_000193F8(PhotoObj *obj_2) {
    PhCb1Node *n;

    for (n = (PhCb1Node *)(void *)obj_2->unk34; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(n->arg);
        }
    }
    func_0001B718(obj_2);
    obj_2->unk38 = 0;
}

void func_0001B718(PhotoObj *obj_2) {
    s32 n = obj_2->unk34;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E6B4((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj_2->unk34 = 0;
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
    items.PushBack((s32) new Class_00025068(name2, (s32) this));
    ScanDir();
    SortItems();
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
#endif

#if FW_VERSION == 100
/* list the photo folder: first its subfolders, then its JPG files */
void Class_00024F70::ScanDir() {
    PhIoDirent dent;
    PhIoStat st;
    PhIoDirent *pd = &dent;
    Str_0000389C dir = PhStrCat(Str_0000389C(name2), D_0002570C);
    u8 priv[0x110];
    s32 fd;

    dent.d_private = priv;
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(unk38)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x1000) != 0 && name != D_00023F40 && name != D_00024E88) {
                items.PushBack((s32) new Class_00024EF0(full, (s32) this));
            }
        }
        sceIoDclose(fd);
    }
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(unk38)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0 && sce_paf_private_strncmp(pd->d_name + name.len - 3, D_00023F44, 3) == 0) {
                items2.PushBack((s32) new Class_00023FE0_v100(full, (s32) this));
            }
        }
        sceIoDclose(fd);
    }
    unk28 = 2;
}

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

#if FW_VERSION == 100
void Obj1C594::EraseItem(V1C594 *item) {
    Obj1C594 *self = this;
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
#endif

#if FW_VERSION == 100
void Class_00024F70::SortItems() {
    Arr1A384 *a1 = (Arr1A384 *)&items;
    u32 n1 = (u32)a1->count;
    s32 tmp1[n1];
    if (n1 >= 2) {
        for (u32 i = 0; i < n1; i++) {
            tmp1[i] = (*a1)[i];
        }
        sce_paf_private_qsort(&tmp1[1], n1 - 1, 4, (s32 (*)(const void *, const void *))func_0001A6B8);
        a1->Clear();
        for (u32 i = 0; i < n1; i++) {
            a1->PushBack(tmp1[i]);
        }
    }
    Arr1A384 *a2 = (Arr1A384 *)&items2;
    u32 n2 = (u32)a2->count;
    if (n2 != 0) {
        s32 tmp2[n2];
        for (u32 i = 0; i < n2; i++) {
            tmp2[i] = (*a2)[i];
        }
        sce_paf_private_qsort(tmp2, n2, 4, (s32 (*)(const void *, const void *))func_0001A738_v100);
        a2->Clear();
        for (u32 i = 0; i < n2; i++) {
            a2->PushBack(tmp2[i]);
        }
    }
    unk28 = 4;
}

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

#if FW_VERSION < 201
static inline s32 PhCmpNames(const char *x, const char *y) {
    return sce_paf_private_strcmp(x, y);
}
#endif

#if FW_VERSION == 100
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

    if (func_00018CFC((PhotoDateTime *)&qa, (PhotoDateTime *)&qb) != 0) {
        return -1;
    }
    return func_00018CFC((PhotoDateTime *)&qb, (PhotoDateTime *)&qa) != 0;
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

s32 func_0001CDD4(PhotoVer150M12 *arg0) {
    return arg0->unk40;
}

// symbol: func_00007000

PhNodeList *PhNodeList::At(u32 i) {
    if (i < Count()) {
        return (PhNodeList *) items.At(i);
    }
    return 0;
}

void Obj1CE30::EraseItem(V1CE30 *item) {
    Obj1CE30 *self = this;
    for (Iter1CE30 it = self->vec.begin(); it != self->vec.end(); ++it) {
        if (*it == item) {
            self->vec.erase(it);
            delete item;
            func_00017DC4((s32)self);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_00023F44[];
extern const char D_00023F48[];
extern const char D_00023F4C[];
extern const char D_00023F50[];

static inline Str_0000389C phSubStr(const Str_0000389C &s, s32 pos, s32 n) {
    return PhSub(&s, pos, n);
}

struct Dir1AEE8 : public Class_00024FA8 {
    PArr_00018B30 items; /* +0x3C */
    void Scan();
};

static inline bool phStrEq(const Str_0000389C &a, const char *b) {
    return PhStrEq(a.buf, b);
}

// symbol: func_0001D580
extern "C" s32 sceIoRmdir(const char *path);
extern "C" s32 func_0001E078(const char *path);
extern "C" s32 func_0001D580(Class_00024FA8 *f);
/* remove a folder: 0 removed, 1/2 busy, 3 not empty, 4 empty but not removed, <0 error */

s32 func_0001D580(Class_00024FA8 *f) {
    s32 r;

    if (func_0001E078(Str_0000389C(f->name2).buf) == 0) {
        return 0;
    }
    r = func_0001CB00();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CBF0();
    if (r > 0) {
        return 1;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CB60();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    s32 n = func_0001B47C(Str_0000389C(f->name2).buf);
    if (n != 0) {
        return 3;
    }
    return 4;
}

struct Arr1B53C : public Arr_0001E364 {
    s32 &operator[](u32 idx) { return ((s32 *)data)[idx]; }
};
struct Obj1B53C {
    u8 pad0[0x1C];
    s32 unk28;                  /* (+0x1C from 1.50) */
    u8 pad2C[0xC];
    void *unk38;
    Arr1B53C arr3C;             /* (+0x30 from 1.50) */
};

s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            Str_0000389C name(pd->d_name);
            if (st.st_mode & 0x2000) {
                n++;
            } else if ((st.st_mode & 0x1000) && name != D_00023F40 && name != D_00024E88) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}

extern "C" s32 func_0001CA08(const void *a, const void *b);
extern "C" void func_0001D800(Obj1B53C *o, void *job) {
    Arr1B53C *arr = &o->arr3C;
    u32 n = (u32)arr->count;
    if (n != 0) {
        s32 tmp[n];
        for (u32 i = 0; i < n; i++) {
            func_0001A6C8(o->arr3C[i]);
            tmp[i] = o->arr3C[i];
            if (PhJobCanceled(job)) {
                return;
            }
        }
        sce_paf_private_qsort(tmp, n, 4, func_0001CA08);
        if (job != 0 && Job_isCanceled(job) != 0) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *)arr, &tmp[i]);
        }
    }
    if (PhJobCanceled(job)) {
        return;
    }
    o->unk28 = 4;
}

Str_0000389C PhBaseName(Class_00024FE0 *o);

Class_00023FE0_v100::Class_00023FE0_v100(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhBaseName(c), x), child((PhOwned *) c) {
}

Class_00023FE0_v100::~Class_00023FE0_v100() {
    delete child;
    child = 0;
}

s32 func_0001DC68(PhotoObj *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = (void **)arg0->unk4C;
    ((M2C_UNK (*)(void *, void **))((PhotoVt *)(*temp_a1))->fn08)(&sp0, temp_a1);
    temp_s0 = ((PhEntryUser *) arg0)->GetFileSize((const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

extern "C" s32 func_0001E028(const char *);

extern "C" s32 func_0001DCB8(PhNamedHolder *o) {
    s32 e;

    if (func_0001E028(o->Entry()->GetName().buf) == 0) {
        return 0;
    }
    e = func_0001CB00();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CBF0();
    if (e > 0) {
        return 1;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CB60();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    return 4;
}

extern "C" VStrN func_0001DD68(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

/* the image kind of a path by its extension, in either case (2 JPG, 1 PNG, 3 BMP, 0 other) */
s32 func_000186EC(Str_0000389C path) {
    Str_0000389C ext = PhSub(&path, func_00011334(&path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);
    char buf[16];

    sce_paf_private_strcpy(buf, ext.buf);
    for (u32 i = 0; i < ext.len; i++) {
        buf[i] = sce_paf_private_tolower(buf[i]);
    }
    ext = buf;
    if (ext == D_00024E98 || ext == D_00024E9C) {
        return 2;
    }
    if (ext == D_00024EA4) {
        return 1;
    }
    if (ext == D_00024EA8) {
        return 3;
    }
    return 0;
}

extern "C" void *sce_paf_private_memset(void *dst, int c, u32 n);
extern "C" s32 sceIoChstat(const char *path, PhIoStat *stat, s32 bits);

extern "C" s32 func_0001E028(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRemove(path);
}

extern "C" s32 func_0001E078(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRmdir(path);
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E98);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E9C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EA4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024EA8);

struct Item1BD2C {
    u8 pad0[0x24];
    s32 kind;
    u8 pad28[0x28];
    Class_000250D0 *child;
    Str_0000389C GetTag(s32 tag);
};
static inline PhMapVal *find_tag_1bd2c(PhOwnedMap *m, s32 tag) {
    if (m == 0) {
        return 0;
    }
    s32 k = tag;
    PhMapIt it = PhMapFind((PhIntMap *)m, k);
    return (it != PhMapIt(0)) ? it.Value() : 0;
}

// symbol: func_0001C154
extern "C" s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h);
/* load the entry's image at w x h; use the embedded thumbnail when it is big enough and has the same aspect */
#endif

#if FW_VERSION == 100
void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk00 = arg0;
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

// symbol: func_0001CF54

extern "C" s32 func_0001CF54(PhNodeList **job) {
    u32 i;

    for (i = 0; i < (*job)->Count(); i++) {
        s32 r = (*job)->At(i)->Status();

        if (r != 0) {
            return r;
        }
        func_0001A244((PhNotifyNode *) (*job)->At(i));
        i--;
    }
    return (*job)->Status();
}

void func_0001D000(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            func_0001A244((PhNotifyNode *) rec->node);
        }
    }
    operator delete(rec);
}

Class_00024EF0::Class_00024EF0(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}
#endif

#if FW_VERSION < 150
extern const char D_00023F44[];
extern const char D_00023F48[];
extern const char D_00023F4C[];
extern const char D_00023F50[];

static inline Str_0000389C phSubStr(const Str_0000389C &s, s32 pos, s32 n) {
    return PhSub(&s, pos, n);
}

struct Dir1AEE8 : public Class_00024FA8 {
    PArr_00018B30 items; /* +0x3C */
    void Scan();
};

static inline bool phStrEq(const Str_0000389C &a, const char *b) {
    return PhStrEq(a.buf, b);
}

#if FW_VERSION == 100
void Dir1AEE8::Scan() {
    Dir1AEE8 *self = this;
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    Str_0000389C &path = self->name2;
    if ((dfd = sceIoDopen(Str_0000389C(path).buf)) >= 0) {
        while (sceIoDread(dfd, pd) > 0) {
            const char *dname = pd->d_name;
            Str_0000389C full = PhStrCat(Str_0000389C(path) + D_00024E80, Str_0000389C(dname));
            st = pd->d_stat;
            if (self->unk38 != 0 && Job_isCanceled(self->unk38) != 0) {
                sceIoDclose(dfd);
                return;
            }
            Str_0000389C ext = phSubStr(Str_0000389C(dname), Str_0000389C(dname).len - 3, -1);
            if ((st.st_mode & 0x2000) != 0) {
                if (phStrEq(ext, D_00023F44) || phStrEq(ext, D_00023F48)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_000250D0(full), (s32) self));
                } else if (phStrEq(ext, D_00023F4C) || phStrEq(ext, D_00023F50)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_00024EC8(full), (s32) self));
                }
            }
        }
        sceIoDclose(dfd);
    }
    self->unk28 = 2;
}
#endif

// symbol: func_0001D580
extern "C" s32 sceIoRmdir(const char *path);
#if FW_VERSION >= 103
extern "C" s32 func_0001E078(const char *path);
#endif
extern "C" s32 func_0001D580(Class_00024FA8 *f);
/* remove a folder: 0 removed, 1/2 busy, 3 not empty, 4 empty but not removed, <0 error */

s32 func_0001D580(Class_00024FA8 *f) {
    s32 r;

#if FW_VERSION == 100
    if (sceIoRmdir(Str_0000389C(f->name2).buf) == 0) {
#else
    if (func_0001E078(Str_0000389C(f->name2).buf) == 0) {
#endif
        return 0;
    }
    r = func_0001CB00();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CBF0();
    if (r > 0) {
        return 1;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CB60();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    s32 n = func_0001B47C(Str_0000389C(f->name2).buf);
    if (n != 0) {
        return 3;
    }
    return 4;
}

struct Arr1B53C : public Arr_0001E364 {
    s32 &operator[](u32 idx) { return ((s32 *)data)[idx]; }
};
struct Obj1B53C {
    u8 pad0[0x28];
    s32 unk28;                  /* (+0x1C from 1.50) */
    u8 pad2C[0xC];
    void *unk38;
    Arr1B53C arr3C;             /* (+0x30 from 1.50) */
};

#if FW_VERSION >= 103
s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            Str_0000389C name(pd->d_name);
            if (st.st_mode & 0x2000) {
                n++;
            } else if ((st.st_mode & 0x1000) && name != D_00023F40 && name != D_00024E88) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}
#endif

#if FW_VERSION >= 103
extern "C" s32 func_0001CA08(const void *a, const void *b);
extern "C" void func_0001D800(Obj1B53C *o, void *job) {
    Arr1B53C *arr = &o->arr3C;
    u32 n = (u32)arr->count;
    if (n != 0) {
        s32 tmp[n];
        for (u32 i = 0; i < n; i++) {
            func_0001A6C8(o->arr3C[i]);
            tmp[i] = o->arr3C[i];
            if (PhJobCanceled(job)) {
                return;
            }
        }
        sce_paf_private_qsort(tmp, n, 4, func_0001CA08);
        if (job != 0 && Job_isCanceled(job) != 0) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *)arr, &tmp[i]);
        }
    }
    if (PhJobCanceled(job)) {
        return;
    }
    o->unk28 = 4;
}
#endif

#if FW_VERSION == 100
s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            if (st.st_mode & 0x2000) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}

extern "C" void func_0001B53C(Obj1B53C *o) {
    Arr1B53C *arr = &o->arr3C;
    u32 n = (u32)arr->count;
    if (n != 0) {
        s32 tmp[n];
        for (u32 i = 0; i < n; i++) {
            func_0001A6C8(o->arr3C[i]);
            tmp[i] = o->arr3C[i];
            if (__builtin_expect(o->unk38 != 0, 1)) {
                if (Job_isCanceled((s32)o->unk38) != 0) {
                    return;
                }
            }
        }
        sce_paf_private_qsort(tmp, n, 4, (s32 (*)(const void *, const void *))func_0001A738_v100);
        if (o->unk38 != 0 && Job_isCanceled((s32)o->unk38) != 0) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *)arr, &tmp[i]);
        }
    }
    o->unk28 = 4;
}
#endif

#if FW_VERSION >= 103
#endif

Str_0000389C PhBaseName(Class_00024FE0 *o);

Class_00023FE0_v100::Class_00023FE0_v100(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhBaseName(c), x), child(c) {
}

Class_00023FE0_v100::~Class_00023FE0_v100() {
    if (this->child != NULL) {
        delete this->child;
    }
    this->child = NULL;
}

VStrC func_0001BA0C(PhStrObj *o) {
    if (o->loaded == 0) {
        o->Load();
    }
    return VStrC(o->str);
}

#if FW_VERSION >= 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E98);
#endif

// symbol: func_0001BA7C

/* the image object of a file entry, created on first use by the file's extension */
Class_00024FE0 *Class_00023FE0_v100::GetEntry() {
    Class_00023FE0_v100 *self = this;
    if (self->child == NULL) {
        Str_0000389C *path = &self->name;
        Str_0000389C ext = PhSub(path, path->len - 3, -1);

        if (PhStrEq(ext.buf, D_00023F44) || PhStrEq(ext.buf, D_00023F48)) {
            self->child = (Class_00024FE0 *) new Class_000250D0(*path);
        } else if (PhStrEq(ext.buf, D_00023F4C) || PhStrEq(ext.buf, D_00023F50)) {
            self->child = (Class_00024FE0 *) new Class_00024EC8(*path);
        }
        if (self->child != NULL) {
            Str_0000389C base = PhBaseName(self->child);

            self->Class_00025008::name.VStr::operator=(Str_0000389C(base));
        }
    }
    return self->child;
}

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E98);
#endif

struct Item1BD2C {
    u8 pad0[0x24];
    s32 kind;
#if FW_VERSION == 100
    u8 pad28[0x2C];
#else
    u8 pad28[0x28];
#endif
    Class_000250D0 *child;
    Str_0000389C GetTag(s32 tag);
};
static inline PhMapVal *find_tag_1bd2c(PhOwnedMap *m, s32 tag) {
    if (m == 0) {
        return 0;
    }
    s32 k = tag;
    PhMapIt it = PhMapFind((PhIntMap *)m, k);
    return (it != PhMapIt(0)) ? it.Value() : 0;
}

Str_0000389C Item1BD2C::GetTag(s32 tag) {
    Item1BD2C *self = this;
    if (self->kind == 2 || self->kind == 3) {
        if (self->child != 0) {
            Class_000250D0 *exif = self->child;
            if (exif->map0 == 0) {
                exif->LoadExif();
            }
            switch (tag) {
            case 1: {
                PhMapVal *v = find_tag_1bd2c(exif->map2, 0x9003);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 2: {
                PhMapVal *v = find_tag_1bd2c(exif->map2, 0x9004);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 3: {
                PhMapVal *v = find_tag_1bd2c(exif->map0, 0x132);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 4: {
                paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
                if (img != 0) {
                    char buf[0x10];
                    paf::ImageExtent ext = img->GetOriginalExtent();
                    sce_paf_private_sprintf(buf, "%d", ext.w);
                    delete img;
                    return Str_0000389C(buf);
                }
                break;
            }
            case 5: {
                paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
                if (img != 0) {
                    char buf[0x10];
                    paf::ImageExtent ext = img->GetOriginalExtent();
                    sce_paf_private_sprintf(buf, "%d", ext.h);
                    delete img;
                    return Str_0000389C(buf);
                }
                break;
            }
            case 6: {
                PhMapVal *v = find_tag_1bd2c(exif->map0, 0x110);
                if (v != 0) {
                    Str_0000389C s = func_0002CAC0(v);
                    return s;
                }
                break;
            }
            case 0:
            default:
                break;
            }
        }
    } else if (self->child != 0) {
        if (tag == 4) {
            paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
            if (img != 0) {
                char buf[0x10];
                paf::ImageExtent ext = img->GetOriginalExtent();
                sce_paf_private_sprintf(buf, "%d", ext.w);
                delete img;
                return Str_0000389C(buf);
            }
        } else if (tag == 5) {
            paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
            if (img != 0) {
                char buf[0x10];
                paf::ImageExtent ext = img->GetOriginalExtent();
                sce_paf_private_sprintf(buf, "%d", ext.h);
                delete img;
                return Str_0000389C(buf);
            }
        }
    }
    return Str_0000389C(D_00024E98);
}

s32 func_0001C054(PhotoVer103M4 *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = (void **)arg0->unk54;
    ((M2C_UNK (*)(void *, void **))((PhotoVt *)(*temp_a1))->fn08)(&sp0, temp_a1);
    temp_s0 = ((PhEntryUser *) arg0)->GetFileSize((const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

#if FW_VERSION >= 103
extern "C" s32 func_0001DF9C(const char *);
#endif

s32 func_0001C0A4(PhNamedHolder *o) {
    s32 e;

#if FW_VERSION >= 103
    if (func_0001DF9C(o->Entry()->GetName().buf) == 0) {
#else
    if (sceIoRemove(o->Entry()->GetName().buf) == 0) {
#endif
        return 0;
    }
    e = func_0001CB00();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CBF0();
    if (e > 0) {
        return 1;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CB60();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    return 4;
}

// symbol: func_0001C154
extern "C" s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h);
/* load the entry's image at w x h; use the embedded thumbnail when it is big enough and has the same aspect */

#if FW_VERSION == 100
s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h) {
    paf::Image *img = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);
    PhBufRef t = o->entry->GetThumb();

    if (t.ptr != 0 && t.size != 0) {
        paf::Image *th = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, t.ptr, t.size);

        if (th != NULL) {
            paf::ImageExtent te = th->GetOriginalExtent();

            if (te.w >= w) {
                if (te.h >= h) {
                    if (img != NULL) {
                        paf::ImageExtent ie = img->GetOriginalExtent();

                        if (te.w * ie.h == te.h * ie.w) {
                            if (te.w < ie.w || te.h < ie.h) {
                                delete img;
                                img = th;
                            }
                        }
                    }
                }
            }
            if (img != th) {
                delete th;
            }
        }
    }
    if (img == NULL) {
        return -1;
    }
    img->SetExtent(paf::ImageExtent(w, h), (paf::OpResizeType) 0);
    img->Load(true);
    func_0001820C((PhImageHolder *) o, img);
    return 1;
}
#endif

#if FW_VERSION >= 103
s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h) {
    paf::Image *img = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);
    PhBufRef t = o->entry->GetThumb();

    if (t.ptr != 0 && t.size != 0) {
        paf::Image *th = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, t.ptr, t.size);

        if (th != NULL) {
            paf::ImageExtent te = th->GetOriginalExtent();

            if (te.w >= w) {
                if (te.h >= h) {
                    if (img != NULL) {
                        paf::ImageExtent ie = img->GetOriginalExtent();

                        if (te.w * ie.h == te.h * ie.w) {
                            if (te.w < ie.w || te.h < ie.h) {
                                delete img;
                                img = th;
                            }
                        }
                    }
                }
            }
            if (img != th) {
                delete th;
            }
        }
    }
    if (img == NULL) {
        return -1;
    }
    img->SetExtent(paf::ImageExtent(w, h), (paf::OpResizeType) 0);
    img->Load(true);
    return 1;
}
#endif

VStrN func_0001C328(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

s32 func_0001C3E0(PhotoVt **arg0) {
    void *sp0;
    s32 temp_s0;

    ((M2C_UNK (*)(void *, PhotoVt **))(*arg0)->fn08)(&sp0, arg0);
    temp_s0 = (s32) paf::Image::Open((const char *) sp0, 0, (paf::ImageFormat) 0, 0, 0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

#if FW_VERSION >= 103
extern "C" void *sce_paf_private_memset(void *dst, int c, u32 n);
extern "C" s32 sceIoChstat(const char *path, PhIoStat *stat, s32 bits);

extern "C" s32 func_0001DF9C(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRemove(path);
}

extern "C" s32 func_0001E078(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRmdir(path);
}
#endif
#endif

#if FW_VERSION < 201
/* two path strings, constructed and destroyed by this TU's static initialization (func_0001E0C8, called by
   _GLOBAL__I/_D func_0001E194/func_0001E1B4 from .ctors/.dtors) */
Str_0000389C D_00025700(D_00024E80);
Str_0000389C D_0002570C("/PSP/PHOTO");

PhotoTask *D_000248E8;      /* the folder loader */
#endif
