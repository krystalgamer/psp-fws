/* Auto-extracted shared functions from paf_077EBC.c */
#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
#endif

#ifdef PAF_INC_SEG_0
void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_000D1800(Hd *p, s32 *q);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_3)
void func_000D1800(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct LNode_D1880 { LNode_D1880 *next; LNode_D1880 *prev; s32 val; };
struct LIter_D1880 { LNode_D1880 *node; };
struct LList_D1880 { LNode_D1880 *head; s32 size; };
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_5)
extern "C" LIter_D1880 *func_000D1880(LIter_D1880 *ret, LList_D1880 *list, LIter_D1880 *pos, s32 *val) {
    LNode_D1880 *p = pos->node;
    LNode_D1880 *n = (LNode_D1880 *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((char *) n + 8);
    if (q != 0) {
        *q = *val;
    }
    n->prev = p;
    n->next = p->next;
    list->size++;
    p->next->prev = n;
    p->next = n;
    ret->node = n;
    return ret;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000D1910(struct PafDListHead *arg0);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_7)
void func_000D1910(struct PafDListHead *arg0) {
    struct PafDListNode *temp_v0;
    struct PafDListNode *var_v1;
    struct PafDListNode *temp_s0;
    struct PafDListNode *var_v0;

    var_v1 = arg0->head;
    var_v0 = var_v1->prev;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->prev;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->prev = var_v1;
    arg0->count = 0;
    temp_v0 = arg0->head;
    temp_v0->next = temp_v0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct VecU16_000D196C { u16 *d; u32 n; };
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_9)
extern "C" u16 func_000D196C(VecU16_000D196C *v, u32 i, s32 *lock) {
    u16 r;
    sceKernelWaitSema(lock[0], 1, 0);
    r = i < v->n ? *(u16 *) ((u8 *) v->d + (i << 1)) : 0;
    sceKernelSignalSema(lock[0], 1);
    return r;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00078110(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    switch (var_a0) {                               /* irregular */
    case 0:
        var_a0 = 0x25C1;
        break;
    case 10:
        var_a0 = 0x21E9;
        break;
    }
    return var_a0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_00078130(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_00078140(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct FreeArr_78150 {
    void **data;
    u32 count;
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_14)
extern "C" void func_00078150(FreeArr_78150 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_15)
extern "C" void func_000781BC(FreeArr_78150 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern const u8 D_0012DD48[];

struct VtxBlock_78228 {
    u8 raw[0x24];
};

struct VtxPool_78228 {
    VtxBlock_78228 **blocks;
    u32 numBlocks;
    u32 count;
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_17)
extern "C" void *func_00078228(VtxPool_78228 *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_78228 **nb = (VtxBlock_78228 **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_78228 *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_0012DD48, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_78228 *v = &s->blocks[s->count >> 4][s->count & 0xF];
    *(u32 *) (v[2].raw + 8) = a1;
    *(u32 *) (v[3].raw + 8) = a2;
    *(u32 *) (v[0].raw + 8) = a1;
    *(u32 *) (v[1].raw + 8) = a2;
    *out3 = 0x1FF;
    *out4 = 4;
    s->count += 4;
    sceKernelDcacheWritebackAll();
    return v;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000783CC(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] == 0) return 1;
    if (obj[0x3E] != 0 && (c & 0xFF00) != 0) {
        for (p = D_00138960; *p != 0; p++) {
            if (*p == c) return 0;
        }
        return 1;
    }
    for (p = D_001389E0; *p != 0; p++) {
        if (*p == c) return 1;
    }
    return (c & 0xFF00) != 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_19)
extern "C" s32 func_000D1AA4(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_00138984; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}
#endif

#ifdef PAF_INC_SEG_0
void func_000D1AF4(struct Unk_func_000D1AF4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_000D1B04(struct Unk_func_000D1B04_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void *sce_paf_private_calloc(u32, u32);
struct Elem_D1B14 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_D1B14 { float x, y, z; };
struct Obj_D1B14 {
    s32 unk00;
    u32 count;
    Elem_D1B14 *arr;
    Vec3_D1B14 unk0C;
    float unk18;
    float unk1C;
    void Copy1(const Obj_D1B14 *other);
    void Copy2(const Obj_D1B14 *other);
};
#endif

#ifdef PAF_INC_SEG_0
void Obj_D1B14::Copy1(const Obj_D1B14 *other) {
    u32 n = other->count;
    unk00 = other->unk00;
    count = n;
    arr = (Elem_D1B14 *) sce_paf_private_calloc(n, 0x10);
    unk0C = other->unk0C;
    unk18 = other->unk18;
    unk1C = other->unk1C;
    if (arr != 0) {
        for (u32 i = 0; i < count; i++) {
            Elem_D1B14 *dst = &arr[i];
            Elem_D1B14 *src = &other->arr[i];
            func_0000C8BC((s32) &dst->ptr, src->ptr);
            dst->f4 = src->f4;
            dst->f8 = src->f8;
            dst->fC = src->fC;
        }
    } else {
        count = 0;
    }
}
#endif

#ifdef PAF_INC_SEG_0
void Obj_D1B14::Copy2(const Obj_D1B14 *other) {
    u32 n = other->count;
    unk00 = other->unk00;
    count = n;
    arr = (Elem_D1B14 *) sce_paf_private_calloc(n, 0x10);
    unk0C = other->unk0C;
    unk18 = other->unk18;
    unk1C = other->unk1C;
    if (arr != 0) {
        for (u32 i = 0; i < count; i++) {
            Elem_D1B14 *dst = &arr[i];
            Elem_D1B14 *src = &other->arr[i];
            func_0000C8BC((s32) &dst->ptr, src->ptr);
            dst->f4 = src->f4;
            dst->f8 = src->f8;
            dst->fC = src->fC;
        }
    } else {
        count = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Surf_78B4C;
struct Line_78B4C;

struct Item_78764 {
    Surf_78B4C *tex;
    float w;
    float u;
    float v;
};

struct Obj_78764 {
    void *f00;
    u32 count;
    Item_78764 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    s32 Create(Line_78B4C *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
    s32 DrawVerts(s32 vtype, s32 count, void *verts);
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_26)
void func_000786B8(Obj_78764 *arg0) {
    func_000D1D44(arg0);
}
#endif

#ifdef PAF_INC_SEG_0
void func_000D1D28(s32 arg0) {
    func_000D1D44((Obj_78764 *)arg0);
}
#endif

#ifdef PAF_INC_SEG_0
void func_000D1D44(Obj_78764 *v) {
    if (v->arr) {
        for (u32 i = 0; i < v->count; i++)
            func_0000C8BC((s32)&v->arr[i], 0);
        sce_paf_private_free(v->arr);
    }
    v->count = 0;
}
#endif

#ifdef PAF_INC_SEG_0
struct Vec3_78764 {
    float x, y, z;
};

extern "C" {
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumTranslate(const void *);
void sceGumScale(const void *);
s32 func_0011D2A8(void *, float, float, float, float);
}
#endif

#ifdef PAF_INC_SEG_0
s32 Obj_78764::DrawVerts(s32 vtype, s32 count, void *verts) {
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < this->count; i++) {
        Item_78764 *it = &arr[i];
        if (it->tex == 0 || func_0011D2A8(it->tex, it->u, f18, it->v, f1C) != 0) {
            return 0;
        }
        Vec3_78764 sc;
        Vec3_78764 tr;
        if (it->w > 0.0f) {
            sceGumPushMatrix();
            tr.x = it->w;
            tr.y = sy;
            tr.z = sz;
            sc = tr;
            sceGumScale(&sc);
            sceGumDrawArray(4, vtype, count, 0, verts);
            sceGumPopMatrix();
        }
        if (i + 1 < this->count) {
            tr.x = it->w;
            tr.y = 0.0f;
            tr.z = 0.0f;
            sceGumTranslate(&tr);
        }
    }
    return 1;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Font_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    void SetClip(u32 x, u32 y, u32 w, u32 h, float scale);
};
#endif

#ifdef PAF_INC_SEG_1
void Font_D1F58::SetClip(u32 x, u32 y, u32 w, u32 h, float scale) {
    x = x + ((w + 0x3F) >> 6) - 1;
    y = y + ((h + 0x3F) >> 6) - 1;
    f0C = (float)x * scale;
    f10 = (float)y * scale;
    f14 = 1.0f;
    float inv = 1.0f / (float)(y + 2);
    f18 = inv;
    f1C = 1.0f - (inv + inv);
}
#endif

#ifdef PAF_INC_SEG_1
struct TextObj_78B4C;
extern "C" s32 func_00078B4C(void **a0, Line_78B4C *line, Item_78764 *out, s32 xOff, s32 yOff, u32 w, s32 h, u32 startIdx, u32 endIdx);

struct Vec28_7A2F8 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};

struct Line_78B4C {
    TextObj_78B4C *txt;
    u8 pad04[0x18];
    u32 start;
    u32 end;
    s32 x;
    Vec28_7A2F8 vec;
    u8 pad30[0x10];
    s32 f40;
    s32 CalcLine(s32 arg1, s32 arg2, u32 arg3, u32 *out1, u32 *out2);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_78764::Create(Line_78B4C *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY) {
    u32 curX = line->x + (padX >> 1);
    w += ((padX + 0x3F) >> 6) - 1;
    h += ((padY + 0x3F) >> 6) - 1;
    func_000D1D44(this);
    u32 n = (w + 0x1FD) / 0x1FE;
    count = n;
    arr = (Item_78764 *) sce_paf_private_calloc(n, sizeof(Item_78764));
    if (arr == 0) {
        count = 0;
        return 0;
    }
    for (u32 i = 0; i < count; i++) {
        u32 chunk;
        if (w < 0x1FF) {
            chunk = w;
        } else {
            chunk = 0x1FE;
        }
        u32 chunk64 = chunk << 6;
        u32 first;
        u32 last;
        if (line->CalcLine(curX, chunk64, start, &first, &last)) {
            if (maxEnd < last) {
                last = maxEnd;
            }
            if (func_00078B4C(&f00, line, &arr[i], curX, padY >> 1, chunk, h, first, last) == 0) {
                return 0;
            }
            start = last - 1;
        }
        w -= chunk;
        curX -= chunk64;
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct RcObj;
extern "C" {
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern u8 D_00138920[];
extern u8 D_00138940[];
s32 func_0007C264(void *, void *, s32, s32, const void *, u32, void *, void *);
}

struct Surf_78B4C {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_78B4C(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_78B4C {
    u8 raw[0x28];
    inline Clut_78B4C(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_78B4C {
    Surf_78B4C *p;
    inline SurfPtr_78B4C() { func_0000C344((s32 *)&p, 0); }
    inline ~SurfPtr_78B4C() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_78B4C *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_78B4C *x) { ((s32 (*)(void *, void *))func_0000C8BC)(this, x); }
};

struct Style_78B4C {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x10];
    u8 f28[0x14];
    u8 f3C;
    u8 f3D;
    u8 pad3E[2];
    s32 f40;
    u8 pad44[0x8C];
    u32 flagsD0;
};

struct TextObj_78B4C {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_78B4C style40;
    u8 pad114[0x78];
    s32 sema18C;
};

struct Ch2_78B4C { u16 v[2]; };
extern "C" const Ch2_78B4C D_0012DDD8;
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_00078B4C(void **a0, Line_78B4C *line, Item_78764 *out, s32 xOff, s32 yOff, u32 w, s32 h, u32 startIdx, u32 endIdx) {
    TextObj_78B4C *txt = line->txt;
    {
        SurfPtr_78B4C tmp;
        ((s32 (*)(void *, void *))func_0000C8BC)(out, 0);
        if ((*(void **)D_00139800) != 0) {
        tmp.set(new Surf_78B4C((*(void **)D_00139800), w + 2, h + 2, 4, 1, false, 1));
        if (tmp.p != 0) {
        if (D_001A5BC8 == 0) {
            ((s32 (*)(void *, void *))func_0000C934)(&D_001A5BC8, new Clut_78B4C(2, D_00138920, 16));
        }
        if (D_001A5BCC == 0) {
            ((s32 (*)(void *, void *))func_0000C934)(&D_001A5BCC, new Clut_78B4C(2, D_00138940, 16));
        }
        void *buf = (void *)((paf::Surface *)tmp.p)->Lock();
        if (buf != 0) {
            sce_paf_private_memset(buf, 0, tmp.p->size40);
            ((paf::Surface *)tmp.p)->Unlock();
        }
        s32 curX = xOff + line->vec[startIdx - line->start] + 0x40;
        s32 curY = yOff + 0x40;
        Style_78B4C *st = &txt->style40;
        if (startIdx < endIdx) {
            sceKernelWaitSema(txt->sema18C, 1, 0);
            u16 *copy = 0;
            u32 len = endIdx - startIdx;
            if (endIdx <= txt->textLen38) {
                u32 bytes = len * 2;
                copy = (u16 *)sce_paf_private_malloc(bytes);
                if (copy != 0) {
                    sce_paf_private_memcpy(copy, txt->text34 + startIdx, bytes);
                }
            }
            sceKernelSignalSema(txt->sema18C, 1);
            if (copy != 0) {
                curX = func_0007C264(*a0, &tmp, curX, curY, copy, len, st, st->f28);
                if (st->flagsD0 != 0) {
                    Ch2_78B4C ch;
                    ch.v[0] = ((u16 (*)(u16))func_00078110)(copy[len - 1]);
                    if (ch.v[0] != copy[len - 1]) {
                        ch.v[1] = 0;
                        curX = func_0007C264(*a0, &tmp, curX, curY, ch.v, 2, st, 0);
                    }
                }
                sce_paf_private_free(copy);
            }
        }
        if ((st->flagsD0 & 2) && endIdx == txt->textLen38) {
            Ch2_78B4C ch = D_0012DDD8;
            curX = func_0007C264(*a0, &tmp, curX, curY, ch.v, 2, st, 0);
        }
        if (st->f3C != 0) goto skip_ellip;
        if (st->f3D != 0 && line->f40 != line->end && st->f40 == 1) {
            func_0007C264(*a0, &tmp, curX, curY, (const void *)D_001A5BD0[0], (u32)D_001A5BD0[1], st, 0);
        }
        skip_ellip:
        ((s32 (*)(void *, void *))func_0000C8BC)(out, new Surf_78B4C((*(void **)D_00139800), tmp.p->w18, tmp.p->h1C, 4, 2, false, 1));
        if (out->tex != 0) {
        ((paf::Surface *)out->tex)->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
        out->tex->AttachCLUT((*a0 == 0) ? &D_001A5BC8 : &D_001A5BCC);
        out->w = (float)w * st->f14;
        float invW = 1.0f / (float)out->tex->w18;
        out->u = invW;
        out->v = 1.0f - (invW + invW);
        return 1;
        }
        }
        }
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Entry79054 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj79054 {
    s32 f00;
    u32 count;
    struct Entry79054 *entries;
    float Measure(float arg1, float arg2, float arg3);
};
#endif

#ifdef PAF_INC_SEG_1
float Obj79054::Measure(float arg1, float arg2, float arg3) {
    u32 i;
    float cur = arg2;

    for (i = 0; i < count; i++) {
        struct Entry79054 *e = &entries[i];
        if (e->p == 0) {
            continue;
        }
        {
            s32 n = e->p->f18;
            float w = (float)(n - 2) * arg3;
            float next;
            if (cur < -w) {
                next = w + cur;
                arg2 += w;
                e->f04 = 0.0f;
            } else if (arg1 < cur) {
                next = w + cur;
                e->f04 = 0.0f;
            } else {
                float inv = 1.0f / (float)n;
                float span = 1.0f - (inv + inv);
                float u0;
                float u1;
                e->f04 = w;
                if (cur < 0.0f) {
                    next = w + cur;
                    arg2 -= cur;
                    e->f04 = next;
                    u0 = span * (-cur / w);
                } else {
                    next = w + cur;
                    u0 = 0.0f;
                }
                if (arg1 < next) {
                    float over = next - arg1;
                    e->f04 -= over;
                    u1 = 1.0f - (span * over) / w;
                } else {
                    u1 = 1.0f;
                }
                e->f08 = u0 + inv;
                e->f0C = (u1 - inv) - (u0 + inv);
            }
            cur = next;
        }
    }
    return arg2;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct EmptyAlloc_D28C8 {};
struct Sub_D28C8 {
    u8 data[0x20];
    Sub_D28C8(s32 v) { func_000D1B04((Unk_func_000D1B04_0 *)this, v); }
};
struct Vec_D28C8 {
    u8 data[0x10];
    Vec_D28C8() { EmptyAlloc_D28C8 al; ((void (*)(void *, void *))func_000D4CDC)(this, &al); }
};
struct Obj_D28C8 {
    s32 &f0;
    Sub_D28C8 m04;
    Sub_D28C8 m24;
    Vec_D28C8 m44;
    Obj_D28C8(s32 &a1);
};
#endif

#ifdef PAF_INC_SEG_1
Obj_D28C8::Obj_D28C8(s32 &a1) : f0(a1), m04(0), m24(1), m44() {}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_79210 { float x, y, z; };
struct Pos3_79210 { float x, y, z; };
struct Owner_79210 { s32 pad[2]; Vec3_79210 off; };
struct Obj_79210 { Owner_79210 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_79210 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_0012DE74[];
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_79210::DrawShadow(const Pos3_79210 *pos, u32 col1, u32 col2) {
    float px = pos->x, py = pos->y, pz = pos->z;
    float ox = owner->off.x, oy = owner->off.y, oz = owner->off.z;
    Vec3_79210 tr;
    tr.x = px + ox;
    tr.y = py + oy;
    tr.z = pz + oz;
    s32 vtype;
    s32 count;
    void *verts;
    if (col1 == col2) {
        ((void (*)(u32))func_0011C16C)(col2);
        verts = D_0012DE74;
        vtype = 0x1E3;
        count = 4;
    } else {
        ((void (*)(u32))func_0011C16C)(-1);
        if (D_00139804 != 0) {
            verts = func_00078228((VtxPool_78228 *)D_00139804, col1, col2, &vtype, &count);
            if (verts != 0) {
                goto draw;
            }
        }
        return 0;
    }
draw:
    sceGumPushMatrix();
    sceGumTranslate(&tr);
    ((Obj_78764 *)sub)->DrawVerts(vtype, count, verts);
    sceGumPopMatrix();
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_79314 { float x, y, z; };
struct Off3_79314 { float x, y, z; };
struct Pos3_79314 { float x, y, z; };
struct Sub_79314 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_79314 {
    u8 pad0[0x40];
    Sub_79314 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_79314 offF0;
};
struct Owner_79314 {
    Cfg_79314 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_79314 {
    Owner_79314 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_79314 *pos, u32 col);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_79314::DrawGlyph(const Pos3_79314 *pos, u32 col) {
    Owner_79314 *o = owner;
    Cfg_79314 *c = o->cfg;
    Sub_79314 *s = &c->sub40;
    const Off3_79314 *off = &c->offF0;
    float scale = s->f14;
    Vec3_79314 tr;
    float x = (pos->x + o->x) + off->x;
    float dx = ((float)(s->f20 >> 1) * (1.0f / 64.0f)) * scale;
    float y = pos->y + o->y;
    tr.x = x - dx;
    float y2 = y + off->y;
    float dy = ((float)(s->f24 >> 1) * (1.0f / 64.0f)) * scale;
    float z = pos->z + o->z;
    tr.y = y2 + dy;
    tr.z = z + off->z;
    ((void (*)(u32))func_0011C16C)(col);
    sceGumPushMatrix();
    sceGumTranslate(&tr);
    ((Obj_78764 *)sub24)->DrawVerts(0x1E3, 4, D_0012DE74);
    sceGumPopMatrix();
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct ClipHost_D2BB0 { void Method(s32 a, s32 b); };
#endif

#ifdef PAF_INC_SEG_1
void ClipHost_D2BB0::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_D1F58 *)(((s32 **)this) + 1))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_D1F58 *)(((s32 **)this) + 9))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}
#endif

#ifdef PAF_INC_SEG_1
struct SurfHost_D2C4C {
    Line_78B4C *ptr0;
    Obj_78764 f04;
    Obj_78764 f24;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
#endif

#ifdef PAF_INC_SEG_1
s32 SurfHost_D2C4C::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_78B4C *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f04.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = (s32) info->sema24;
        return f24.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_000D1D44(&this->f24);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Sub0_795C0 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_795C0;
struct Obj_795C0 {
    Sub0_795C0 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_795C0 *cfg, u32 width, float ofs);
};

struct Cfg_795C0 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_795C0::Setup(Cfg_795C0 *cfg, u32 width, float ofs) {
    float f14 = cfg->f14;
    float w = (float)width * f14;
    Sub0_795C0 *s = sub;
    s->y = 0.0f;
    s->z = 0.0f;
    switch (cfg->align) {
    case 1:
        if ((!cfg->b3C && !cfg->b3D) || !(s->y <= ofs)) {
            s->x = -ofs;
        } else {
            s->x = s->y;
        }
        break;
    case 0:
        s->x = (w - f10) * 0.5f - ofs;
        if (cfg->b3C || cfg->b3D) {
            if (s->x < s->y) {
                s->x = s->y;
            } else if (w < s->x + f10) {
                s->x = w - f10;
            }
        }
        break;
    case 2:
        s->x = w - f10;
        if ((!cfg->b3C && !cfg->b3D) || s->y < ofs) {
            s->x -= ofs;
        }
        break;
    }
    if (!cfg->b3C && !cfg->b3D) {
        if (cfg->bA0 != 0) {
            float d = (float)(cfg->f20 - 0x40) * 0.015625f * f14;
            ((Obj79054 *)f24)->Measure(w + d, s->x, f14);
        }
        sub->x = ((Obj79054 *)f04)->Measure(w, sub->x, f14);
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_D2F70 {
    s32 *sema;
    SemaLock_D2F70(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D2F70() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_D2F70 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_D2F70 {
    ListNode_D2F70 *prev;
    ListNode_D2F70 *next;
    ItemData_D2F70 *val;
};

struct ListIt_D2F70 {
    ListNode_D2F70 *node;
    ListIt_D2F70() {}
    ListIt_D2F70(ListNode_D2F70 *n) : node(n) {}
    ListIt_D2F70(const ListIt_D2F70 &o) : node(o.node) {}
    ListIt_D2F70 operator++(int) { ListIt_D2F70 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_D2F70 &o) const { return node != o.node; }
    ItemData_D2F70 *operator*() const { return node->val; }
};

struct List_D2F70 {
    ListNode_D2F70 *head;
    ListIt_D2F70 begin() { return ListIt_D2F70(head->next); }
    ListIt_D2F70 end() { return ListIt_D2F70(head); }
};

struct Owner_D2F70 {
    u8 pad[0x178];
    List_D2F70 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_D2F70 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_D2F70 {
    s32 id;
    float x;
    float w;
};

struct Obj_D2F70 {
    Sub0_D2F70 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_D2F70 *owner);
};

struct TextLine100;
struct Vec12_D4E20;
struct V12_D4E20;
extern "C" void func_0007B35C(s32 *);
extern "C" bool func_0007A48C(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000D4E20(Vec12_D4E20 *, V12_D4E20 *);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_D2F70::Init(Owner_D2F70 *owner) {
    SemaLock_D2F70 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_D2F70 it;
    it = owner->list.begin();
    func_0007B35C((s32 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_D2F70 e;
        if (func_0007A48C((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000D4E20((Vec12_D4E20 *)arr44, (V12_D4E20 *)&e);
        }
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_79954 {
    float x, y, z;
};
struct Pos3_79954 {
    float x, y, z;
};
struct Entry_79954 {
    s32 key;
    float x;
    float sx;
};
struct Vec_79954 {
    Entry_79954 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_79954 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_79954 {
    Owner_79954 *owner;
    s32 pad4[3];
    Vec3_79954 scale;
    u8 pad1C[0x28];
    Vec_79954 vec;
    void Render(s32 key, const Pos3_79954 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_79954(Vec3_79954 *dst, const Vec3_79954 *src) {
    *dst = *src;
}
#endif

#ifdef PAF_INC_SEG_1
void Obj_79954::Render(s32 key, const Pos3_79954 *pos, s32 prim, s32 count, void *verts) {
    Vec3_79954 scale;
    copy_vec3_79954(&scale, &this->scale);
    Vec3_79954 trans;
    float ty = owner->y + pos->y;
    float tz = owner->z + pos->z;
    trans.y = ty;
    trans.z = tz;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_79954 *e = &vec.data[i];
        if (e->key == key) {
            trans.x = (owner->x + pos->x) + e->x;
            scale.x = e->sx;
            sceGumPushMatrix();
            sceGumTranslate(&trans);
            sceGumScale(&scale);
            sceGumDrawArray(prim, 0x1E0, count, NULL, verts);
            sceGumPopMatrix();
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct EmptyAlloc_79AA4 {};
struct List_79AA4 {
    u8 data[0x10];
    List_79AA4() { EmptyAlloc_79AA4 al; ((void (*)(void *, void *))func_0007B43C)(this, &al); }
};
struct Obj_79AA4 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_79AA4 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_79AA4(s32 &a1);
};
#endif

#ifdef PAF_INC_SEG_1
Obj_79AA4::Obj_79AA4(s32 &a1) : f00(a1), f04(0), f14(0), f18(0), f1C(0), f20(0), m28(), f38(0), f3C(0), f40(0), f50(1.0f, 1.0f, 1.0f, 1.0f) {}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000D4CEC(PafPtrArray *a);
extern "C" void func_0007B44C(s32 *p);

static inline void Slot_D32DC_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000D4CEC((PafPtrArray *)(p + 0x44));
        func_000D1D28((s32)(p + 0x24));
        func_000D1D28((s32)(p + 4));
        ::operator delete(p);
    }
}

struct SlotHost_D32DC {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_D32DC::Method() {
    Slot_D32DC_Free(this->slot14);
    Slot_D32DC_Free(this->slot18);
    func_0007B44C(&this->f28);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SlotHost_D3388 {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_D3388::Method() {
    Slot_D32DC_Free(this->slot14);
    Slot_D32DC_Free(this->slot18);
    func_0007B44C(&this->f28);
}
#endif

#ifdef PAF_INC_SEG_1
struct Cfg_7A028 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x28 - 0x18];
    float f28[5];
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 align;
    u8 pad44[0xD0 - 0x44];
    s32 fD0;
};

struct Owner_7A028 {
    u8 pad[0x34];
    VecU16_000D196C f34;
    u8 pad3C[4];
    Cfg_7A028 cfg;
    u8 pad114[0x148 - 0x114];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

template<typename T>
struct Vec_7A028 {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
    void Clear();
    void Resize(s32 n);
    void PushBack(const T &v);
};

struct Obj_7A028 {
    Owner_7A028 *owner;
    s32 state;
    u8 pad08[0x1C - 0x08];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_7A028<long> arr28;
    s32 f38;
    u32 Break(u32 start, s32 maxWidth, s32 *outWidth);     /* name guessed */
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
extern "C" s32 func_0007C0CC(void *, void *, u16, u16);
extern "C" s32 func_000C5BB0(Cfg_7A028 *, s32, u32, s32 *, s32 *, s32 *);

/* fills the pen positions of one line, starting at text index `start`; returns the end index */
#endif

#ifdef PAF_INC_SEG_1
u32 Obj_7A028::Break(u32 start, s32 maxWidth, s32 *outWidth) {
    if (this->state <= 0) {
        s32 a, b, adv;
        long x;
        u32 i;      /* first the pen position after the next character, later an index */
        u32 pos;
        i = 0;
        this->f1C = start;
        maxWidth <<= 6;     /* 26.6 fixed point */
        Cfg_7A028 *cfg = &this->owner->cfg;
        this->f38 = 0;
        x = 0;
        this->arr28.Clear();
        u16 c = func_000D196C(&this->owner->f34, start, &this->owner->sema);
        for (pos = start; c != 0; pos++) {
            u16 nc = func_000D196C(&this->owner->f34, pos + 1, &this->owner->sema);
            if (func_000C5BB0(cfg, 0, c, &a, &b, &adv) != 0) {
                if (x + a < 0) {
                    x = -a;
                }
                if (cfg->b3C && maxWidth != 0 && maxWidth < x + b) {
                    if (cfg->b3E) {
                        for (i = pos; i > start; i--) {
                            nc = func_000D196C(&this->owner->f34, i - 1, &this->owner->sema);
                            if (func_000783CC((u8 *)cfg, nc) != 0 && func_000D1AA4((u8 *)cfg, c) != 0) {
                                break;
                            }
                            c = nc;
                        }
                        if (i > start && pos != i) {
                            x = this->arr28[i - start];
                            pos = i;
                            this->arr28.Resize(i - start);
                        }
                    }
                    break;
                }
                i = x + adv + func_0007C0CC(cfg, cfg->f28, c, nc);
            }
            this->arr28.PushBack(x);
            if (c == 10) {
                break;
            }
            x = i;
            c = nc;
        }
        if (pos > start) {
            u16 p = func_000D196C(&this->owner->f34, pos - 1, &this->owner->sema);
            u16 n = func_000D196C(&this->owner->f34, pos, &this->owner->sema);
            x -= func_0007C0CC(cfg, cfg->f28, p, n);
        }
        this->arr28.PushBack(x);
        i = pos - start;
        this->f38 = this->arr28[i];
        if (pos > start) {
            if (func_000C5BB0(cfg, 0, func_000D196C(&this->owner->f34, pos - 1, &this->owner->sema), 0, &b, 0) != 0) {
                s32 w = this->arr28[i - 1] + b;
                if (this->f38 < w) {
                    this->f38 = w;
                }
            }
        }
        if (func_000D196C(&this->owner->f34, pos, &this->owner->sema) == 10) {
            pos++;
        }
        this->f20 = pos;
    }
    u32 end = this->f20;
    *outWidth = this->f38;
    return end;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000D59E8(s32, const void *, s32, s32, Cfg_7A028 *, s32);
extern s32 D_001A5BD0[];
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_7A028::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_7A028 *owner = this->owner;
    Cfg_7A028 *cfg = &owner->cfg;
    s32 total = f38;
    s32 orig = total;
    s32 ofs = (s32)((owner->f148 / cfg->f14) * 64.0f);
    if (cfg->b3C || cfg->b3D) {
        arg1 <<= 6;
        switch (owner->cfg.align) {
        case 0:
            ofs += (total - arg1) / 2;
            break;
        case 2:
            ofs += total - arg1;
            break;
        }
        if (arg1 < total - ofs) {
            total = arg1 + ofs;
        }
        if (ofs > 0) {
            total -= ofs;
            f24 = -ofs;
        } else {
            f24 = 0;
        }
        if (total < 0) {
            total = 0;
        }
    } else {
        f24 = 0;
    }

    u32 i = 1;
    while (i < arr28.size()) {
        if (f24 + arr28[i] >= 0) {
            break;
        }
        i++;
    }
    *outStart = f1C + i - 1;

    i = arr28.size();
    while (i-- > 1) {
        if (f24 + arr28[i - 1] <= total) {
            break;
        }
    }

    if (!cfg->b3C && cfg->b3D && cfg->align == 1 && orig - ofs >= arg1) {
        s32 ew = func_000D59E8(0, D_001A5BD0, 0, D_001A5BD0[1], cfg, 0);
        while (i != 0) {
            if (f24 + arr28[i] + ew <= total) {
                break;
            }
            i--;
        }
    }

    *outEnd = f1C + i;
    if (cfg->fD0 != 0) {
        u32 ch = 0;
        if (*outEnd > f1C && func_000D196C(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (func_000D196C(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            s32 a, b;
            if (func_000C5BB0(cfg, 0, ch, 0, &a, &b) != 0) {
                s32 m = (a > b) ? a : b;
                total = f24 + arr28[i] + m;
            }
        }
    }
    return (total + 0x3F) >> 6;
}
#endif

#ifdef PAF_INC_SEG_1
s32 Line_78B4C::CalcLine(s32 arg1, s32 arg2, u32 arg3, u32 *out1, u32 *out2) {
    u32 idx;
    if (arg3 < start || (arg3 != start && arg3 >= end)) {
        return 0;
    }
    for (idx = arg3 - start + 1; idx < vec.size(); idx++) {
        if (vec[idx] >= arg1) {
            break;
        }
    }
    *out1 = start + idx - 1;
    u32 lim = vec.size() - 1;
    s32 diff = arg2 - arg1;
    for (; idx < lim; idx++) {
        if (vec[idx] >= diff) {
            break;
        }
    }
    *out2 = start + idx;
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    ((void(*)(void *,s32))func_000D49D0)(t, 0);
    return r;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk1C;
    if ((var_v1 < arg2) && (arg1 < arg0->unk20)) {
        func_000D49D0(arg0, 3);
        var_v1 = arg0->unk1C;
    }
    return var_v1 < arg1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct TextCtx100 {
    u8 pad0[0x54];
    float scale;
};

struct TextAdvVec100 {
    s32 *data;
    u32 count;
    u32 cap;
    s32 &operator[](u32 i) { return data[i]; }
};

struct TextLine100 {
    TextCtx100 *ctx;
    s32 state;
    float posX;
    u8 padC[0x10];
    u32 start;
    u32 end;
    s32 baseX;
    TextAdvVec100 advances;
    u8 pad34[8];
    u32 selStart;
    u32 selEnd;
    bool GetBounds(u32 start, u32 end, float *outX, float *outW);
};
#endif

#ifdef PAF_INC_SEG_1
bool TextLine100::GetBounds(u32 start, u32 end, float *outX, float *outW) {
    if (selStart < end && start < selEnd) {
        float scale = ctx->scale;
        if (start < selStart) {
            start = selStart;
        }
        if (end > selEnd) {
            end = selEnd;
        }
        s32 base = baseX;
        float x0 = (float)(base + advances[start - this->start]) * (1.0f / 64.0f) * scale;
        float x1 = (float)(base + advances[end - this->start]) * (1.0f / 64.0f) * scale;
        *outX = x0;
        *outW = x1 - x0;
        return true;
    }
    return false;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Str16_D3E2C {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_D3E2C {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_D3E2C {
    u8 pad[0x34];
    Str16_D3E2C str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_D3E2C {
    Sub_D3E2C *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_D3E2C<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

extern "C" s32 func_0007C0CC(void *, void *, u16, u16);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_D3E2C::GetOffset(u32 idx, float *out) {
    if (f14 == 0 || state < 3) {
        return 0;
    }
    if (idx < f3C || idx > f40 + 1) {
        return 0;
    }
    s32 pos = f24 + arr28[idx - f3C];
    if (idx > f3C) {
        u16 c0 = sub->str34[idx - 1];
        u16 c1 = sub->str34[idx];
        s32 k = func_0007C0CC(sub->f40, sub->f68, c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08;
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Inner7A654 {
    u8 pad[0x54];
    float f54;
};
struct Vec7A654 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj7A654 {
    Inner7A654 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec7A654 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_7A654(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj7A654::HitTest(s32 *outIdx, float x) {
    if (f04 >= 3) {
        if (vec.size() != 0) {
            float scale = f00->f54;
            if (scale > 0.0f) {
                s32 target = (s32)(((x - f08) / scale) * 64.0f) - f24;
                s32 best = diff_abs_7A654(target, vec[0]);
                u32 i;
                for (i = 1; i < vec.size(); i++) {
                    s32 d = diff_abs_7A654(target, vec[i]);
                    if (d >= best) break;
                    best = d;
                }
                *outIdx = f1C + i - 1;
                return 1;
            }
        }
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_7A73C {
    s32 *sema;
    SemaLock_7A73C(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_7A73C() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_7B64C;
extern "C" void func_000D2918(void *, void *);
extern "C" void func_0007B64C(Vec_7B64C *, const Vec_7B64C *);

struct SubBuf_7A73C {
    u8 data[0x20];
    SubBuf_7A73C() {}
    void Copy2(const SubBuf_7A73C *o);
    SubBuf_7A73C(const SubBuf_7A73C &o) { this->Copy2(&o); }
};

struct SubArr_7A73C {
    u8 data[0x10];
    SubArr_7A73C() {}
    SubArr_7A73C(const SubArr_7A73C &o) { ((void (*)(void *, const void *))func_0007B64C)(this, &o); }
};

struct CacheObj_7A73C {
    void *f00;
    SubBuf_7A73C f04;
    SubBuf_7A73C f24;
    SubArr_7A73C f44;
    CacheObj_7A73C(void *owner) { ((void (*)(void *, void *))func_000D2918)(this, owner); }
    CacheObj_7A73C(const CacheObj_7A73C &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_7A73C {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_7A73C {
    Owner_7A73C *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_7A73C *f14;
    CacheObj_7A73C *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_7A73C::SetFlag(s32 arg1, bool flag) {
    s32 res = this->GetRange(arg1, (u32 *)&f3C, (u32 *)&f40);
    s32 f5C = owner->f5C;
    if (flag) {
        if (state < 4) {
            if (f18 == 0) {
                SemaLock_7A73C lock(&owner->sema);
                if (f14 != 0 && state >= 2) {
                    f18 = new CacheObj_7A73C(*f14);
                } else {
                    f18 = new CacheObj_7A73C(this);
                }
            }
        }
        if (f18 != 0) {
            ((ClipHost_D2BB0 *)f18)->Method(res, f5C);
            if (state < 2) {
                ((SurfHost_D2C4C *)f18)->Method(res, f5C, f3C, f40);
            }
            if (state < 3) {
                ((Obj_795C0 *)f18)->Setup((Cfg_795C0 *)owner->f40, arg1, owner->f148);
            }
            if (state < 4) {
                ((Obj_D2F70 *)f18)->Init((Owner_D2F70 *)owner);
            }
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_D4204 {
    s32 *sema;
    SemaLock_D4204(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4204() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_D4204 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_D4204;
struct Obj_D4204 {
    Owner_D4204 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_D4204 *arg3);
};

struct Param_D4204 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000BF5DC(const vec4 &, const vec4 &);
extern "C" s32 func_00079210(void *, void *, u32, u32);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_D4204::DrawBox(void *arg1, const vec4 *arg2, Param_D4204 *arg3) {
    SemaLock_D4204 lock(&owner->sema);
    vec4 c1, c2, base;
    base = func_000BF5DC(*arg2, color50);
    c1 = func_000BF5DC(base, arg3->color50);
    c1.w *= f60;
    c2 = func_000BF5DC(base, arg3->color60);
    c2.w *= f60;
    if (c1.w < 0.03f && c2.w < 0.03f) {
        return 1;
    }
    s32 ok = 0;
    if (f14 != 0) {
        u32 col1 = (u32)(s32)(c1.x * 255.0f);
        col1 |= (u32)(s32)(c1.y * 255.0f) << 8;
        col1 |= (u32)(s32)(c1.z * 255.0f) << 16;
        col1 |= (u32)(s32)(c1.w * 255.0f) << 24;
        u32 col2 = (u32)(s32)(c2.x * 255.0f);
        col2 |= (u32)(s32)(c2.y * 255.0f) << 8;
        col2 |= (u32)(s32)(c2.z * 255.0f) << 16;
        col2 |= (u32)(s32)(c2.w * 255.0f) << 24;
        ok = func_00079210(f14, arg1, col1, col2);
    }
    if (ok == 0) {
        func_000D49D0((Unk_func_000D3D14_0 *)this, 1);
    }
    s32 ret = 0;
    if (f18 != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_D4488 {
    s32 *sema;
    SemaLock_D4488(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4488() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_D4488 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_D4488 {
    u8 pad[0x30];
    Sub30_D4488 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_D4488;
struct Obj_D4488 {
    Owner_D4488 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_D4488 *arg2, float alpha);
};

struct Param_D4488 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00079314(void *, void *, u32);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_D4488::DrawText(void *arg1, Param_D4488 *arg2, float alpha) {
    SemaLock_D4488 lock(&owner->sema);
    if (f14 == 0) {
        return 0;
    }
    vec4 c = arg2->color;
    float a = f60 * alpha * f5C * (arg2->f5C + arg2->f6C) * 0.5f;
    func_000BF7E4(&c, a);
    if (c.w < 0.03f) {
        return 1;
    }
    u16 fmt = owner->f30->fmt;
    if (fmt == 3 || fmt == 9) {
        func_000BF7E4(&c, c.w);
    }
    u32 col = (u32)(s32)(c.x * 255.0f);
    col |= (u32)(s32)(c.y * 255.0f) << 8;
    col |= (u32)(s32)(c.z * 255.0f) << 16;
    col |= (u32)(s32)(c.w * 255.0f) << 24;
    return func_00079314(f14, arg1, col);
}
#endif

#ifdef PAF_INC_SEG_1
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (((struct PafSurfInfo *) arg0)->unk14 == 0) {

    } else {
        func_0011C16C(arg2);
        sceGuDisable(9);
        ((Obj_79954 *)((struct PafSurfInfo *) arg0)->unk14)->Render(arg3, (const Pos3_79954 *)arg1, arg4, arg5, (void *)arg6);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct TextStyle100;
struct TextRender100 {
    u8 pad0[0x60];
    float alpha60;
    void RenderPass1(s32 a1, const TextStyle100 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle100 *style, float alpha);
};

struct TextStyle100 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

extern "C" {
extern u8 D_0012DDDC[];
extern u8 D_0012DE3C[];
}
#endif

#ifdef PAF_INC_SEG_1
void TextRender100::RenderPass1(s32 a1, const TextStyle100 *style, float alpha) {
    vec4 c = style->col80;
    c.w *= alpha60 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    func_000D4664((struct Unk_func_000D4664_0 *)this, a1, rgba, 0, 4, 4, (s32)D_0012DDDC);
}
#endif

#ifdef PAF_INC_SEG_1
void TextRender100::RenderPass2(s32 a1, const TextStyle100 *style, float alpha) {
    vec4 c = style->col90;
    c.w *= alpha60 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    func_000D4664((struct Unk_func_000D4664_0 *)this, a1, rgba, 1, 1, 2, (s32)D_0012DE3C);
}
#endif

#ifdef PAF_INC_SEG_1
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk50 = (s32) arg1->unk0;
    arg0->unk54 = (s32) arg1->unk4;
    arg0->unk58 = (s32) arg1->unk8;
    arg0->unk5C = (s32) arg1->unkC;
}
#endif

#ifdef PAF_INC_SEG_1
struct SemaLock_7AF74 {
    s32 *sema;
    SemaLock_7AF74(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_7AF74() { sceKernelSignalSema(*sema, 1); }
};
struct SubD1_7AF74 {
    u8 pad[0x20];
    ~SubD1_7AF74() { func_000D1D28((int) this); }
};
struct SubD4_7AF74 : public PafPtrArray {
    u8 pad8[8];
    ~SubD4_7AF74() { func_000D4CEC(this); }
};
struct Item_7AF74 {
    s32 f0;
    SubD1_7AF74 f4;
    SubD1_7AF74 f24;
    SubD4_7AF74 f44;
};
struct Owner_7AF74 {
    u8 pad[0x18C];
    s32 sema;
};
enum State_7AF74 { STATE_7AF74_5 = 5 };
struct Obj_7AF74 {
    Owner_7AF74 *owner;
    State_7AF74 state;
    u8 pad[0xC];
    Item_7AF74 *f14;
    Item_7AF74 *f18;
    void Cleanup();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_7AF74::Cleanup() {
    SemaLock_7AF74 lk(&owner->sema);
    if (f18 != 0) {
        if (f14 != f18) {
            delete f14;
        }
        f14 = f18;
        f18 = 0;
    }
    state = STATE_7AF74_5;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SlotHost_7B020 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_7B020::Method(s32 which) {
    PafSemaLock lock((s32 *)(this->owner + 0x18C));
    u8 **slot = &this->slot14;
    if (which != 0) {
        slot = &this->slot18;
    }
    Slot_D32DC_Free(*slot);
    *slot = 0;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}
#endif

#ifdef PAF_INC_SEG_1
void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern void *D_00139804;
extern "C" void func_0007B134();
#endif

#ifdef PAF_INC_SEG_1
void func_0007B134() {
    void *s = D_00139804;
    if (__builtin_expect(s != 0, 0)) { func_000781BC((FreeArr_78150 *)s); ::operator delete(s); }
    D_00139804 = 0;
}
#endif

#ifdef PAF_INC_SEG_1
void func_0007B184(void) {
    if (D_00139804 != NULL) {
        ((struct PafMiconRes *) D_00139804)->unk8 = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern char D_001998D8[];
#endif

#ifdef PAF_INC_SEG_1
void func_000D49F0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000C89C((s32 *)&D_001A5BC8, 0);
        func_0000C89C((s32 *)&D_001A5BCC, 0);
        D_001A5BD0[1] = 0;
        D_001A5BD0[0] = (s32)&D_001ABCF4;
        func_0000C480((s32)D_001A5BD0, (s32)D_001998D8);
    }
    if (priority == 0xFFFF && initialize_p == 0)
        ((void (*)(void *))func_0000C450)(D_001A5BD0);
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BCC && --D_001A5BCC->rc <= 0) delete D_001A5BCC;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BC8 && --D_001A5BC8->rc <= 0) delete D_001A5BC8;
    }
}
#endif

#ifdef PAF_INC_SEG_1
void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000D4CEC(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0007B35C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct V12_D4E20 { float a, b, c; };
struct Vec12_D4E20 { V12_D4E20 *data; s32 size; s32 cap; };
extern "C" void func_0007B6E8(Vec12_D4E20 *, s32);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_110)
extern "C" void func_000D4E20(Vec12_D4E20 *v, V12_D4E20 *e) {
    if (v->cap < v->size + 1) {
        func_0007B6E8(v, v->cap + 10);
    }
    s32 n = v->size;
    V12_D4E20 *p = v->data + n;
    if (p != 0) {
        *p = *e;
    }
    v->size = n + 1;
}
#endif

#ifdef PAF_INC_SEG_1
void func_0007B43C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0007B44C(s32 *p);
void func_0007B44C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } sce_paf_private_free2(q); } }
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0007B48C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct V_000D4F84;
extern "C" void func_000D4F84(V_000D4F84 *a, int n);

struct Vec_7B4E0 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
#endif

#ifdef PAF_INC_SEG_1
void Vec_7B4E0::Resize(s32 new_size) {
    if (new_size < size) {
        s32 cap = this->cap;
        while (new_size < size) {
            size--;
            if (size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_000D4F84((V_000D4F84 *) this, cap);
        }
    } else if (size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_000D4F84((V_000D4F84 *) this, cap);
        }
        void *val;
        for (s32 i = size; i < new_size; i++) {
            void **p = &data[i];
            if (p != 0) *p = val;
        }
        size = new_size;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct V7B5D8 { void **d; int n; int cap; };
extern "C" void func_0007B5D8(V7B5D8 *a, void **x);
#endif

#ifdef PAF_INC_SEG_1
void func_0007B5D8(V7B5D8 *a, void **x) {
    if (a->cap < a->n + 1) func_000D4F84((V_000D4F84 *)a, a->cap + 10);
    void **p = &a->d[a->n];
    if (p) *p = *x;
    a->n++;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Elem_7B64C {
    void *a;
    void *b;
    void *c;
};

struct Vec_7B64C {
    Elem_7B64C *data;
    s32 size;
    s32 cap;
    void CopyFrom(const Vec_7B64C *o);
};
#endif

#ifdef PAF_INC_SEG_1
void Vec_7B64C::CopyFrom(const Vec_7B64C *o) {
    data = (Elem_7B64C *) sce_paf_private_malloc2(o->cap * sizeof(Elem_7B64C));
    size = o->size;
    cap = o->cap;
    for (s32 i = 0; i < size; i++) {
        Elem_7B64C *p = &data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0007B6E8(Vec12_D4E20 *a, s32 n) {
    typedef V12_D4E20 T;
    if (a->data == 0) {
        a->data = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->size; i++) {
        T *src = &a->data[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->size; i++) {
        a->data[i].~T();
    }
    {
        T *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->cap = n;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct V_000D4F84 { void **d; int n; int cap; };
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000D4F84(V_000D4F84 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000BF2C4(void *, s32, s32, s32);
struct LN_D5608 { LN_D5608 *next; LN_D5608 *prev; };
struct LH_D5608 { LN_D5608 *node; s32 n; s32 unk8; };
extern "C" void func_000D5608(LH_D5608 *, void *);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" char D_001999F0[], D_001999FC[];
struct S_677D0 {
    char *vt;
    s32 p4;
    LH_D5608 f8;
    LH_D5608 f14;
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(s32 a1);
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_124)
void S_677D0::Push(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_125)
void S_677D0::Erase(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000BF480(char *);
extern "C" s32 func_000D5170(char *p);
#endif

#ifdef PAF_INC_SEG_1
s32 func_000D5170(char *p) {
    PafSemaLock l((s32 *)(p + 0x24));
    func_000BF480(p);
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0007B9F8(struct PafSurfInfo *arg0) {
    sceKernelWaitSema(arg0->sema24, 1, NULL);
    arg0->unk30 = 1;
    func_000BF280((u8 *)arg0 + 0x28);
    sceKernelSignalSema((s32) arg0->sema24, 1);
    func_000BF4C8(arg0);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Hd;
extern "C" void func_000D5644(struct JobList_D527C *);
extern "C" void func_000CEF14(void *);
extern "C" void func_000D56A0(Hd *, s32 *);

struct JobNode_D527C {
    JobNode_D527C *next;
    JobNode_D527C *prev;
    void *item;
};

struct JobList_D527C {
    JobNode_D527C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_000D5644(this); }
};

struct JobQueue_D527C {
    u8 pad0[0x8];
    JobList_D527C queue;
    u8 pad10[0x4];
    JobList_D527C doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    bool stop;
    void Process();
};
#endif

#ifdef PAF_INC_SEG_1
void JobQueue_D527C::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (!stop) {
        while (!stop && queue.empty()) {
            func_000BF220((paf::Cond *)&cond);
        }
        if (stop) {
            break;
        }
        item = queue.back();
        queue.pop_back();
        current = item;
        sceKernelSignalSema(sema, 1);
        if (item != NULL) {
            func_000CEF14(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (current == item) {
                func_000D56A0((Hd *) &doneList, (s32 *) &item);
            } else {
                func_00076EC4((PafDequeOwner *) item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct NodeD53C8 { NodeD53C8 *prev; NodeD53C8 *next; void *val; };
struct ListIterD53C8 {
    NodeD53C8 *n;
    ListIterD53C8() : n(0) {}
    ListIterD53C8(NodeD53C8 *x) : n(x) {}
    ListIterD53C8(const ListIterD53C8 &o) : n(o.n) {}
    ~ListIterD53C8() {}
    ListIterD53C8 operator++(int) { ListIterD53C8 t(*this); n = n->next; return t; }
    bool operator!=(const ListIterD53C8 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct ListD53C8 {
    NodeD53C8 *head;
    ListIterD53C8 begin() { return ListIterD53C8(head->next); }
    ListIterD53C8 end() { return ListIterD53C8(head); }
};
struct SemaLkD53C8 {
    s32 *s;
    SemaLkD53C8(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLkD53C8() { sceKernelSignalSema(*s, 1); }
};
struct ObjD53C8 {
    u8 pad0[8]; ListD53C8 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[0x10];
};
struct Hd;
extern "C" void func_000D5720(PafList<int> *, int *);
extern "C" void func_000D56A0(Hd *, s32 *);
extern "C" void func_000BF280(void *);
extern "C" s32 func_000D53C8(ObjD53C8 *a0, void *a1);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000D53C8(ObjD53C8 *a0, void *a1) {
    SemaLkD53C8 lk(&a0->sema);
    ListIterD53C8 it;
    ((void (*)(void *, void **))func_000D5720)(a0->f14, &a1);
    if (a0->f20 == a1) a0->f20 = 0;
    for (it = a0->list.begin(); it != a0->list.end(); it++) {
        if (*it == a1) return 1;
    }
    ((void (*)(void *, void **))func_000D56A0)(&a0->list, &a1);
    func_000BF280(a0->f28);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Obj_000D5494 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_000D5720(PafList<int> *, int *);
#endif

#ifdef PAF_INC_SEG_1
extern "C" int func_000D5494(Obj_000D5494 *p, int v) {
    PafSemaLock lock(&p->sema);
    func_000D5720(&p->l1, &v);
    func_000D5720(&p->l2, &v);
    if (p->cnt == v) {
        return 0;
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_00074AF8(void *);
struct Item_D5528 {
    virtual ~Item_D5528();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_D5528 {
    Node_D5528 *prev;
    Node_D5528 *next;
    Item_D5528 *val;
};
struct ListIter_D5528 {
    Node_D5528 *node;
    ListIter_D5528() {}
    ListIter_D5528(Node_D5528 *n) : node(n) {}
    ~ListIter_D5528() {}
    ListIter_D5528 operator++(int) { ListIter_D5528 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_D5528 &o) const { return node != o.node; }
    Item_D5528 *operator*() const { return node->val; }
};
struct List_D5528 {
    Node_D5528 *head;
    ListIter_D5528 begin() { return ListIter_D5528(head->next); }
    ListIter_D5528 end() { return ListIter_D5528(head); }
};
struct Mgr_D5528 {
    u8 pad0[0x14];
    List_D5528 list;
    u8 pad18[0x20 - 0x18];
    Item_D5528 *cur;
    s32 sema;
    void Shutdown();
};
#endif

#ifdef PAF_INC_SEG_1
void Mgr_D5528::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_D5528 it = list.begin();
    while (it != list.end()) {
        Item_D5528 *item = *it;
        if (cur != item) {
            if (item->f188 != 0) {
                delete item;
            } else {
                func_00074AF8(item);
            }
            it = ((ListIter_D5528 (*)(List_D5528 *, ListIter_D5528))func_000D57AC)(&list, it);
        } else {
            it++;
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_137)
extern "C" void func_000D5608(LH_D5608 *l, void *unused) {
    l->n = 0;
    l->node = (LN_D5608 *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000D5644(JobList_D527C *l);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_139)
void func_000D5644(JobList_D527C *l) {
    if (__builtin_expect(l->count != 0, 0)) {
        JobNode_D527C *h = l->head;
        JobNode_D527C *n = h->prev;
        JobNode_D527C *nn = n->prev;
        JobNode_D527C *pp = n->next;
        nn->next = pp;
        n->next->prev = nn;
        sce_paf_private_free2(n);
        l->count = l->count - 1;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000D56A0(Hd *p, s32 *q);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_141)
void func_000D56A0(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct IntList_D5720 : PafList<int> { void Remove(int *key); };
#endif

#ifdef PAF_INC_SEG_1
void IntList_D5720::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = func_000D57AC(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#endif

#ifdef PAF_INC_SEG_1
PafListIter<int> func_000D57AC(PafList<int> *self, PafListIter<int> const &it) {
    PafListNode<int> *n = it.node;
    PafListNode<int> *next = n->next;

    next->prev = n->prev;
    n->prev->next = next;
    sce_paf_private_free2(n);
    self->count--;
    return PafListIter<int>(next);
}
#endif

