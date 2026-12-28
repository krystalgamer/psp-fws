/* Auto-extracted shared functions from pafmini_063E00.c */
#ifdef PAF_INC_SEG_0
void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_2)
extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s) {
    N_0004D0C0 *n = (N_0004D0C0 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_4)
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) {
    Ndq_0004D140 *at = pos->p;
    Ndq_0004D140 *n = (Ndq_0004D140 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_0004D140 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct LNode_4D1D0 { LNode_4D1D0 *prev; LNode_4D1D0 *next; };
struct ListHost_4D1D0 {
    LNode_4D1D0 *head;
    s32 count;
    LNode_4D1D0 *Method();
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_6)
LNode_4D1D0 *ListHost_4D1D0::Method() {
    LNode_4D1D0 *n = this->head->next;
    while (n != this->head) {
        LNode_4D1D0 *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    this->head->next = this->head;
    this->count = 0;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    LNode_4D1D0 *r = this->head;
    r->prev = r;
    return r;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct VecU16_0004D22C { u16 *d; u32 n; };
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_8)
extern "C" u16 func_0004D22C(VecU16_0004D22C *v, u32 i, s32 *lock) {
    u16 r;
    sceKernelWaitSema(lock[0], 1, 0);
    r = i < v->n ? *(u16 *) ((u8 *) v->d + (i << 1)) : 0;
    sceKernelSignalSema(lock[0], 1);
    return r;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00064054(s32 arg0) {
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
void func_00064074(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_00064084(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct FreeArr_64094 {
    void **data;
    u32 count;
};
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_00064094(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_00064100(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern const u8 D_00104A88[];

struct VtxBlock_6416C {
    u8 raw[0x24];
};

struct VtxPool_6416C {
    VtxBlock_6416C **blocks;
    u32 numBlocks;
    u32 count;
};
#endif

#ifdef PAF_INC_SEG_0
extern "C" void *func_0006416C(VtxPool_6416C *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_6416C **nb = (VtxBlock_6416C **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_6416C *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_00104A88, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_6416C *v = &s->blocks[s->count >> 4][s->count & 0xF];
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
extern "C" s32 func_00064310(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] == 0) return 1;
    if (obj[0x3E] != 0 && (c & 0xFF00) != 0) {
        for (p = D_0010EE30; *p != 0; p++) {
            if (*p == c) return 0;
        }
        return 1;
    }
    for (p = D_0010EEB0; *p != 0; p++) {
        if (*p == c) return 1;
    }
    return (c & 0xFF00) != 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_18)
extern "C" s32 func_0004D364(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_0010EE54; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void *sce_paf_private_calloc(u32, u32);
struct Elem_4D3D4 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_4D3D4 { float x, y, z; };
struct Obj_4D3D4 {
    s32 unk00;
    u32 count;
    Elem_4D3D4 *arr;
    Vec3_4D3D4 unk0C;
    float unk18;
    float unk1C;
    void Copy1(const Obj_4D3D4 *other);
    void Copy2(const Obj_4D3D4 *other);
};
#endif

#ifdef PAF_INC_SEG_0
void Obj_4D3D4::Copy1(const Obj_4D3D4 *other) {
    u32 n = other->count;
    unk00 = other->unk00;
    count = n;
    arr = (Elem_4D3D4 *) sce_paf_private_calloc(n, 0x10);
    unk0C = other->unk0C;
    unk18 = other->unk18;
    unk1C = other->unk1C;
    if (arr != 0) {
        for (u32 i = 0; i < count; i++) {
            Elem_4D3D4 *dst = &arr[i];
            Elem_4D3D4 *src = &other->arr[i];
            func_0000AC60((s32) &dst->ptr, src->ptr);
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
void Obj_4D3D4::Copy2(const Obj_4D3D4 *other) {
    u32 n = other->count;
    unk00 = other->unk00;
    count = n;
    arr = (Elem_4D3D4 *) sce_paf_private_calloc(n, 0x10);
    unk0C = other->unk0C;
    unk18 = other->unk18;
    unk1C = other->unk1C;
    if (arr != 0) {
        for (u32 i = 0; i < count; i++) {
            Elem_4D3D4 *dst = &arr[i];
            Elem_4D3D4 *src = &other->arr[i];
            func_0000AC60((s32) &dst->ptr, src->ptr);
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
struct Surf_64A90;
struct Line_64A90;

struct Item_646A8 {
    Surf_64A90 *tex;
    float w;
    float u;
    float v;
};

struct Obj_646A8 {
    void *f00;
    u32 count;
    Item_646A8 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    s32 Create(Line_64A90 *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
    s32 DrawVerts(s32 vtype, s32 count, void *verts);
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_25)
void func_000645FC(void *arg0) {
    func_0004D604((Obj_646A8 *)arg0);
}
#endif

#ifdef PAF_INC_SEG_0
void func_0004D5E8(void *arg0) {
    func_0004D604((Obj_646A8 *)arg0);
}
#endif

#ifdef PAF_INC_SEG_0
void func_0004D604(Obj_646A8 *v) {
    if (v->arr) {
        for (u32 i = 0; i < v->count; i++)
            func_0000AC60((s32)&v->arr[i], 0);
        sce_paf_private_free(v->arr);
    }
    v->count = 0;
}
#endif

#ifdef PAF_INC_SEG_0
struct Vec3_646A8 {
    float x, y, z;
};

extern "C" {
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumTranslate(const void *);
void sceGumScale(const void *);
s32 func_0008EC24(void *, float, float, float, float);
}
#endif

#ifdef PAF_INC_SEG_0
s32 Obj_646A8::DrawVerts(s32 vtype, s32 count, void *verts) {
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < this->count; i++) {
        Item_646A8 *it = &arr[i];
        if (it->tex == 0 || func_0008EC24(it->tex, it->u, f18, it->v, f1C) != 0) {
            return 0;
        }
        Vec3_646A8 sc;
        Vec3_646A8 tr;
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
struct TextObj_64A90;
extern "C" s32 func_00064A90(void **a0, Line_64A90 *line, Item_646A8 *out, s32 xOff, s32 yOff, u32 w, s32 h, u32 startIdx, u32 endIdx);

struct Vec28_7A2F8 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};

struct Line_64A90 {
    TextObj_64A90 *txt;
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
s32 Obj_646A8::Create(Line_64A90 *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY) {
    u32 curX = line->x + (padX >> 1);
    w += ((padX + 0x3F) >> 6) - 1;
    h += ((padY + 0x3F) >> 6) - 1;
    func_0004D604(this);
    u32 n = (w + 0x1FD) / 0x1FE;
    count = n;
    arr = (Item_646A8 *) sce_paf_private_calloc(n, sizeof(Item_646A8));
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
            if (func_00064A90(&f00, line, &arr[i], curX, padY >> 1, chunk, h, first, last) == 0) {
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
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern u8 D_0010EDF0[];
extern u8 D_0010EE10[];
struct RCPtr_681A8;
struct Font_681A8;
s32 func_000681A8(void *, RCPtr_681A8 *, s32, s32, const u16 *, u32, Font_681A8 *, void *);
}

struct Surf_64A90 {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_64A90(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_64A90 {
    u8 raw[0x28];
    inline Clut_64A90(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_64A90 {
    Surf_64A90 *p;
    inline SurfPtr_64A90() { func_0000A7CC((s32 *)&p, 0); }
    inline ~SurfPtr_64A90() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_64A90 *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_64A90 *x) { ((s32 (*)(void *, void *))func_0000AC60)(this, x); }
};

struct Style_64A90 {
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

struct TextObj_64A90 {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_64A90 style40;
    u8 pad114[0x78];
    s32 sema18C;
};

struct Ch2_64A90 { u16 v[2]; };
extern "C" const Ch2_64A90 D_00104B18;
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_00064A90(void **a0, Line_64A90 *line, Item_646A8 *out, s32 xOff, s32 yOff, u32 w, s32 h, u32 startIdx, u32 endIdx) {
    TextObj_64A90 *txt = line->txt;
    {
        SurfPtr_64A90 tmp;
        ((s32 (*)(void *, void *))func_0000AC60)(out, 0);
        if ((*(void **)D_0010FA6C) != 0) {
        tmp.set(new Surf_64A90((*(void **)D_0010FA6C), w + 2, h + 2, 4, 1, false, 1));
        if (tmp.p != 0) {
        if (D_000E1F50 == 0) {
            ((s32 (*)(void *, void *))func_0000ACD8)(&D_000E1F50, new Clut_64A90(2, D_0010EDF0, 16));
        }
        if (D_000E1F54 == 0) {
            ((s32 (*)(void *, void *))func_0000ACD8)(&D_000E1F54, new Clut_64A90(2, D_0010EE10, 16));
        }
        void *buf = (void *)((paf::Surface *)tmp.p)->Lock();
        if (buf != 0) {
            sce_paf_private_memset(buf, 0, tmp.p->size40);
            ((paf::Surface *)tmp.p)->Unlock();
        }
        s32 curX = xOff + line->vec[startIdx - line->start] + 0x40;
        s32 curY = yOff + 0x40;
        Style_64A90 *st = &txt->style40;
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
                curX = func_000681A8(*a0, (RCPtr_681A8 *)&tmp, curX, curY, copy, len, (Font_681A8 *)st, st->f28);
                if (st->flagsD0 != 0) {
                    Ch2_64A90 ch;
                    ch.v[0] = ((u16 (*)(u16))func_00064054)(copy[len - 1]);
                    if (ch.v[0] != copy[len - 1]) {
                        ch.v[1] = 0;
                        curX = func_000681A8(*a0, (RCPtr_681A8 *)&tmp, curX, curY, ch.v, 2, (Font_681A8 *)st, 0);
                    }
                }
                sce_paf_private_free(copy);
            }
        }
        if ((st->flagsD0 & 2) && endIdx == txt->textLen38) {
            Ch2_64A90 ch = D_00104B18;
            curX = func_000681A8(*a0, (RCPtr_681A8 *)&tmp, curX, curY, ch.v, 2, (Font_681A8 *)st, 0);
        }
        if (st->f3C != 0) goto skip_ellip;
        if (st->f3D != 0 && line->f40 != line->end && st->f40 == 1) {
            func_000681A8(*a0, (RCPtr_681A8 *)&tmp, curX, curY, (const u16 *)D_000E1F58[0], (u32)D_000E1F58[1], (Font_681A8 *)st, 0);
        }
        skip_ellip:
        ((s32 (*)(void *, void *))func_0000AC60)(out, new Surf_64A90((*(void **)D_0010FA6C), tmp.p->w18, tmp.p->h1C, 4, 2, false, 1));
        if (out->tex != 0) {
        ((paf::Surface *)out->tex)->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
        out->tex->AttachCLUT((*a0 == 0) ? &D_000E1F50 : &D_000E1F54);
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
struct EmptyAlloc_4E188 {};
struct Sub_4E188 {
    u8 data[0x20];
    Sub_4E188(s32 v) { ((void (*)(void *, s32))func_0004D3C4)(this, v); }
};
struct Vec_4E188 {
    u8 data[0x10];
    Vec_4E188() { EmptyAlloc_4E188 al; ((void (*)(void *, void *))func_0005059C)(this, &al); }
};
struct Obj_4E188 {
    s32 &f0;
    Sub_4E188 m04;
    Sub_4E188 m24;
    Vec_4E188 m44;
    Obj_4E188(s32 &a1);
};
#endif

#ifdef PAF_INC_SEG_1
Obj_4E188::Obj_4E188(s32 &a1) : f0(a1), m04(0), m24(1), m44() {}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_65154 { float x, y, z; };
struct Pos3_65154 { float x, y, z; };
struct Owner_65154 { s32 pad[2]; Vec3_65154 off; };
struct Obj_65154 { Owner_65154 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_65154 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_00104BB4[];
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_65154::DrawShadow(const Pos3_65154 *pos, u32 col1, u32 col2) {
    float px = pos->x, py = pos->y, pz = pos->z;
    float ox = owner->off.x, oy = owner->off.y, oz = owner->off.z;
    Vec3_65154 tr;
    tr.x = px + ox;
    tr.y = py + oy;
    tr.z = pz + oz;
    s32 vtype;
    s32 count;
    void *verts;
    if (col1 == col2) {
        ((void (*)(u32))func_000F6390)(col2);
        verts = D_00104BB4;
        vtype = 0x1E3;
        count = 4;
    } else {
        ((void (*)(u32))func_000F6390)(-1);
        if (D_0010FA70 != 0) {
            verts = func_0006416C((VtxPool_6416C *)D_0010FA70, col1, col2, &vtype, &count);
            if (verts != 0) {
                goto draw;
            }
        }
        return 0;
    }
draw:
    sceGumPushMatrix();
    sceGumTranslate(&tr);
    ((Obj_646A8 *)sub)->DrawVerts(vtype, count, verts);
    sceGumPopMatrix();
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_65258 { float x, y, z; };
struct Off3_65258 { float x, y, z; };
struct Pos3_65258 { float x, y, z; };
struct Sub_65258 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_65258 {
    u8 pad0[0x40];
    Sub_65258 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_65258 offF0;
};
struct Owner_65258 {
    Cfg_65258 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_65258 {
    Owner_65258 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_65258 *pos, u32 col);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_65258::DrawGlyph(const Pos3_65258 *pos, u32 col) {
    Owner_65258 *o = owner;
    Cfg_65258 *c = o->cfg;
    Sub_65258 *s = &c->sub40;
    const Off3_65258 *off = &c->offF0;
    float scale = s->f14;
    Vec3_65258 tr;
    float x = (pos->x + o->x) + off->x;
    float dx = ((float)(s->f20 >> 1) * (1.0f / 64.0f)) * scale;
    float y = pos->y + o->y;
    tr.x = x - dx;
    float y2 = y + off->y;
    float dy = ((float)(s->f24 >> 1) * (1.0f / 64.0f)) * scale;
    float z = pos->z + o->z;
    tr.y = y2 + dy;
    tr.z = z + off->z;
    ((void (*)(u32))func_000F6390)(col);
    sceGumPushMatrix();
    sceGumTranslate(&tr);
    ((Obj_646A8 *)sub24)->DrawVerts(0x1E3, 4, D_00104BB4);
    sceGumPopMatrix();
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct ClipHost_4E470 { void Method(s32 a, s32 b); };
#endif

#ifdef PAF_INC_SEG_1
void ClipHost_4E470::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_D1F58 *)(((s32 **)this) + 1))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_D1F58 *)(((s32 **)this) + 9))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}
#endif

#ifdef PAF_INC_SEG_1
struct SurfHost_4E50C {
    Line_64A90 *ptr0;
    Obj_646A8 f04;
    Obj_646A8 f24;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
#endif

#ifdef PAF_INC_SEG_1
s32 SurfHost_4E50C::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_64A90 *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f04.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = info->sema24;
        return f24.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_0004D604(&this->f24);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Sub0_65504 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_65504;
struct Obj_65504 {
    Sub0_65504 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_65504 *cfg, u32 width, float ofs);
};

struct Cfg_65504 {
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
s32 Obj_65504::Setup(Cfg_65504 *cfg, u32 width, float ofs) {
    float f14 = cfg->f14;
    float w = (float)width * f14;
    Sub0_65504 *s = sub;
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
struct SemaLock_4E830 {
    s32 *sema;
    SemaLock_4E830(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4E830() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_4E830 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_4E830 {
    ListNode_4E830 *prev;
    ListNode_4E830 *next;
    ItemData_4E830 *val;
};

struct ListIt_4E830 {
    ListNode_4E830 *node;
    ListIt_4E830() {}
    ListIt_4E830(ListNode_4E830 *n) : node(n) {}
    ListIt_4E830(const ListIt_4E830 &o) : node(o.node) {}
    ListIt_4E830 operator++(int) { ListIt_4E830 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_4E830 &o) const { return node != o.node; }
    ItemData_4E830 *operator*() const { return node->val; }
};

struct List_4E830 {
    ListNode_4E830 *head;
    ListIt_4E830 begin() { return ListIt_4E830(head->next); }
    ListIt_4E830 end() { return ListIt_4E830(head); }
};

struct Owner_4E830 {
    u8 pad[0x178];
    List_4E830 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_4E830 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_4E830 {
    s32 id;
    float x;
    float w;
};

struct Obj_4E830 {
    Sub0_4E830 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_4E830 *owner);
};

struct TextLine100;
struct S_000672A0;
struct V_06E0;
struct E_06E0;
extern "C" void func_000672A0(S_000672A0 *);
extern "C" bool func_000663D0(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000506E0(V_06E0 *, E_06E0 *);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_4E830::Init(Owner_4E830 *owner) {
    SemaLock_4E830 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_4E830 it;
    it = owner->list.begin();
    func_000672A0((S_000672A0 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_4E830 e;
        if (func_000663D0((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000506E0((V_06E0 *)arr44, (E_06E0 *)&e);
        }
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Vec3_65898 {
    float x, y, z;
};
struct Pos3_65898 {
    float x, y, z;
};
struct Entry_65898 {
    s32 key;
    float x;
    float sx;
};
struct Vec_65898 {
    Entry_65898 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_65898 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_65898 {
    Owner_65898 *owner;
    s32 pad4[3];
    Vec3_65898 scale;
    u8 pad1C[0x28];
    Vec_65898 vec;
    void Render(s32 key, const Pos3_65898 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_65898(Vec3_65898 *dst, const Vec3_65898 *src) {
    *dst = *src;
}
#endif

#ifdef PAF_INC_SEG_1
void Obj_65898::Render(s32 key, const Pos3_65898 *pos, s32 prim, s32 count, void *verts) {
    Vec3_65898 scale;
    copy_vec3_65898(&scale, &this->scale);
    Vec3_65898 trans;
    float ty = owner->y + pos->y;
    float tz = owner->z + pos->z;
    trans.y = ty;
    trans.z = tz;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_65898 *e = &vec.data[i];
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
struct EmptyAlloc_659E8 {};
struct List_659E8 {
    u8 data[0x10];
    List_659E8() { EmptyAlloc_659E8 al; ((void (*)(void *, void *))func_00067380)(this, &al); }
};
struct Obj_659E8 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_659E8 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_659E8(s32 &a1);
};
#endif

#ifdef PAF_INC_SEG_1
Obj_659E8::Obj_659E8(s32 &a1) : f00(a1), f04(0), f14(0), f18(0), f1C(0), f20(0), m28(), f38(0), f3C(0), f40(0), f50(1.0f, 1.0f, 1.0f, 1.0f) {}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct S_000505AC { void *p; s32 n; };
extern "C" void func_000505AC(S_000505AC *t);
struct S_00067390 { void *p; s32 n; };
extern "C" void func_00067390(S_00067390 *t);

static inline void Slot_4EB9C_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000505AC((S_000505AC *)(p + 0x44));
        func_0004D5E8(p + 0x24);
        func_0004D5E8(p + 4);
        ::operator delete(p);
    }
}

struct SlotHost_4EB9C {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    S_00067390 f28;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_4EB9C::Method() {
    Slot_4EB9C_Free(this->slot14);
    Slot_4EB9C_Free(this->slot18);
    func_00067390(&this->f28);
}
#endif

#ifdef PAF_INC_SEG_1
struct SlotHost_4EC48 {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    S_00067390 f28;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_4EC48::Method() {
    Slot_4EB9C_Free(this->slot14);
    Slot_4EB9C_Free(this->slot18);
    func_00067390(&this->f28);
}
#endif

#ifdef PAF_INC_SEG_1
struct Cfg_65F6C {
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

struct Owner_65F6C {
    u8 pad[0x34];
    VecU16_0004D22C f34;
    u8 pad3C[4];
    Cfg_65F6C cfg;
    u8 pad114[0x148 - 0x114];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

template<typename T>
struct Vec_65F6C {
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

struct Obj_65F6C {
    Owner_65F6C *owner;
    s32 state;
    u8 pad08[0x1C - 0x08];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_65F6C<long> arr28;
    s32 f38;
    u32 Break(u32 start, s32 maxWidth, s32 *outWidth);     /* name guessed */
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
extern "C" s32 func_00068010(void *, void *, u16, u16);
extern "C" s32 func_000414B0(Cfg_65F6C *, s32, u32, s32 *, s32 *, s32 *);

/* fills the pen positions of one line, starting at text index `start`; returns the end index */
#endif

#ifdef PAF_INC_SEG_1
u32 Obj_65F6C::Break(u32 start, s32 maxWidth, s32 *outWidth) {
    if (this->state <= 0) {
        s32 a, b, adv;
        long x;
        u32 i;      /* first the pen position after the next character, later an index */
        u32 pos;
        i = 0;
        this->f1C = start;
        maxWidth <<= 6;     /* 26.6 fixed point */
        Cfg_65F6C *cfg = &this->owner->cfg;
        this->f38 = 0;
        x = 0;
        this->arr28.Clear();
        u16 c = func_0004D22C(&this->owner->f34, start, &this->owner->sema);
        for (pos = start; c != 0; pos++) {
            u16 nc = func_0004D22C(&this->owner->f34, pos + 1, &this->owner->sema);
            if (func_000414B0(cfg, 0, c, &a, &b, &adv) != 0) {
                if (x + a < 0) {
                    x = -a;
                }
                if (cfg->b3C && maxWidth != 0 && maxWidth < x + b) {
                    if (cfg->b3E) {
                        for (i = pos; i > start; i--) {
                            nc = func_0004D22C(&this->owner->f34, i - 1, &this->owner->sema);
                            if (func_00064310((u8 *)cfg, nc) != 0 && func_0004D364((u8 *)cfg, c) != 0) {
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
                i = x + adv + func_00068010(cfg, cfg->f28, c, nc);
            }
            this->arr28.PushBack(x);
            if (c == 10) {
                break;
            }
            x = i;
            c = nc;
        }
        if (pos > start) {
            u16 p = func_0004D22C(&this->owner->f34, pos - 1, &this->owner->sema);
            u16 n = func_0004D22C(&this->owner->f34, pos, &this->owner->sema);
            x -= func_00068010(cfg, cfg->f28, p, n);
        }
        this->arr28.PushBack(x);
        i = pos - start;
        this->f38 = this->arr28[i];
        if (pos > start) {
            if (func_000414B0(cfg, 0, func_0004D22C(&this->owner->f34, pos - 1, &this->owner->sema), 0, &b, 0) != 0) {
                s32 w = this->arr28[i - 1] + b;
                if (this->f38 < w) {
                    this->f38 = w;
                }
            }
        }
        if (func_0004D22C(&this->owner->f34, pos, &this->owner->sema) == 10) {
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
struct WStr_512A8;
extern "C" s32 func_000512A8(s32, const WStr_512A8 *, s32, s32, Cfg_65F6C *, s32);
extern s32 D_000E1F58[];
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_65F6C::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_65F6C *owner = this->owner;
    Cfg_65F6C *cfg = &owner->cfg;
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
        s32 ew = func_000512A8(0, (const WStr_512A8 *)D_000E1F58, 0, D_000E1F58[1], cfg, 0);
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
        if (*outEnd > f1C && func_0004D22C(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (func_0004D22C(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            s32 a, b;
            if (func_000414B0(cfg, 0, ch, 0, &a, &b) != 0) {
                s32 m = (a > b) ? a : b;
                total = f24 + arr28[i] + m;
            }
        }
    }
    return (total + 0x3F) >> 6;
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
    u32 size() const { return count; }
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
s32 Line_64A90::CalcLine(s32 arg1, s32 arg2, u32 arg3, u32 *out1, u32 *out2) {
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
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    ((void(*)(void *,s32))func_00050290)(t, 0);
    return r;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk1C;
    if ((var_v1 < arg2) && (arg1 < arg0->unk20)) {
        func_00050290(arg0, 3);
        var_v1 = arg0->unk1C;
    }
    return var_v1 < arg1;
}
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
struct Str16_4F6EC {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_4F6EC {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_4F6EC {
    u8 pad[0x34];
    Str16_4F6EC str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_4F6EC {
    Sub_4F6EC *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_4F6EC<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

struct TextFont100;
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_4F6EC::GetOffset(u32 idx, float *out) {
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
        s32 k = func_00068010(sub->f40, sub->f68, c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08;
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Inner66598 {
    u8 pad[0x54];
    float f54;
};
struct Vec66598 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj66598 {
    Inner66598 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec66598 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_66598(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj66598::HitTest(s32 *outIdx, float x) {
    if (f04 >= 3) {
        if (vec.size() != 0) {
            float scale = f00->f54;
            if (scale > 0.0f) {
                s32 target = (s32)(((x - f08) / scale) * 64.0f) - f24;
                s32 best = diff_abs_66598(target, vec[0]);
                u32 i;
                for (i = 1; i < vec.size(); i++) {
                    s32 d = diff_abs_66598(target, vec[i]);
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
struct SemaLock_66680 {
    s32 *sema;
    SemaLock_66680(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_66680() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_67590;
extern "C" void func_0004E1D8(void *, void *);
extern "C" void func_00067590_v100(Vec_67590 *, const Vec_67590 *);

struct SubBuf_66680 {
    u8 data[0x20];
    SubBuf_66680() {}
    void Copy2(const SubBuf_66680 *o);
    SubBuf_66680(const SubBuf_66680 &o) { this->Copy2(&o); }
};

struct SubArr_66680 {
    u8 data[0x10];
    SubArr_66680() {}
    SubArr_66680(const SubArr_66680 &o) { ((void (*)(void *, const void *))func_00067590_v100)(this, &o); }
};

struct CacheObj_66680 {
    void *f00;
    SubBuf_66680 f04;
    SubBuf_66680 f24;
    SubArr_66680 f44;
    CacheObj_66680(void *owner) { ((void (*)(void *, void *))func_0004E1D8)(this, owner); }
    CacheObj_66680(const CacheObj_66680 &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_66680 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_66680 {
    Owner_66680 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_66680 *f14;
    CacheObj_66680 *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_66680::SetFlag(s32 arg1, bool flag) {
    s32 res = this->GetRange(arg1, (u32 *)&f3C, (u32 *)&f40);
    s32 f5C = owner->f5C;
    if (flag) {
        if (state < 4) {
            if (f18 == 0) {
                SemaLock_66680 lock(&owner->sema);
                if (f14 != 0 && state >= 2) {
                    f18 = new CacheObj_66680(*f14);
                } else {
                    f18 = new CacheObj_66680(this);
                }
            }
        }
        if (f18 != 0) {
            ((ClipHost_4E470 *)f18)->Method(res, f5C);
            if (state < 2) {
                ((SurfHost_4E50C *)f18)->Method(res, f5C, f3C, f40);
            }
            if (state < 3) {
                ((Obj_65504 *)f18)->Setup((Cfg_65504 *)owner->f40, arg1, owner->f148);
            }
            if (state < 4) {
                ((Obj_4E830 *)f18)->Init((Owner_4E830 *)owner);
            }
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_4FAC4 {
    s32 *sema;
    SemaLock_4FAC4(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FAC4() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_4FAC4 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_4FAC4;
struct Obj_4FAC4 {
    Owner_4FAC4 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4 *arg3);
};

struct Param_4FAC4 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000A4B28(const vec4 &, const vec4 &);
extern "C" s32 func_00065154(void *, void *, u32, u32);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_4FAC4::DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4 *arg3) {
    SemaLock_4FAC4 lock(&owner->sema);
    vec4 c1, c2, base;
    base = func_000A4B28(*arg2, color50);
    c1 = func_000A4B28(base, arg3->color50);
    c1.w *= f60;
    c2 = func_000A4B28(base, arg3->color60);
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
        ok = func_00065154(f14, arg1, col1, col2);
    }
    if (ok == 0) {
        func_00050290((Unk_func_0004F5D4_0 *)this, 1);
    }
    s32 ret = 0;
    if (f18 != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SemaLock_4FD48 {
    s32 *sema;
    SemaLock_4FD48(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FD48() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_4FD48 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_4FD48 {
    u8 pad[0x30];
    Sub30_4FD48 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_4FD48;
struct Obj_4FD48 {
    Owner_4FD48 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_4FD48 *arg2, float alpha);
};

struct Param_4FD48 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00065258(void *, void *, u32);
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_4FD48::DrawText(void *arg1, Param_4FD48 *arg2, float alpha) {
    SemaLock_4FD48 lock(&owner->sema);
    if (f14 == 0) {
        return 0;
    }
    vec4 c = arg2->color;
    float a = f60 * alpha * f5C * (arg2->f5C + arg2->f6C) * 0.5f;
    func_000A4D30(&c, a);
    if (c.w < 0.03f) {
        return 1;
    }
    u16 fmt = owner->f30->fmt;
    if (fmt == 3 || fmt == 9) {
        func_000A4D30(&c, c.w);
    }
    u32 col = (u32)(s32)(c.x * 255.0f);
    col |= (u32)(s32)(c.y * 255.0f) << 8;
    col |= (u32)(s32)(c.z * 255.0f) << 16;
    col |= (u32)(s32)(c.w * 255.0f) << 24;
    return func_00065258(f14, arg1, col);
}
#endif

#ifdef PAF_INC_SEG_1
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (((struct PafSurfInfo *) arg0)->unk14 == 0) {

    } else {
        func_000F6390(arg2);
        sceGuDisable(9);
        ((Obj_65898 *)((struct PafSurfInfo *) arg0)->unk14)->Render(arg3, (const Pos3_65898 *)arg1, arg4, arg5, (void *)arg6);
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
extern u8 D_00104B1C[];
extern u8 D_00104B7C[];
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
    func_0004FF24((struct Unk_func_0004FF24_0 *)this, a1, rgba, 0, 4, 4, (s32)D_00104B1C);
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
    func_0004FF24((struct Unk_func_0004FF24_0 *)this, a1, rgba, 1, 1, 2, (s32)D_00104B7C);
}
#endif

#ifdef PAF_INC_SEG_1
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk50 = (s32) arg1->unk0;
    arg0->unk54 = (s32) arg1->unk4;
    arg0->unk58 = (s32) arg1->unk8;
    arg0->unk5C = (s32) arg1->unkC;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" {
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
void func_0004D5E8(void *);
}
struct SemaLock_66EB8 {
    s32 *sema;
    SemaLock_66EB8(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_66EB8() { sceKernelSignalSema(*sema, 1); }
};
struct Sub4D_66EB8 {
    u8 pad[0x20];
    ~Sub4D_66EB8() { func_0004D5E8(this); }
};
struct Sub50_66EB8 : S_000505AC {
    u8 padC[4];
    ~Sub50_66EB8() { func_000505AC(this); }
};
struct Item_66EB8 {
    s32 f0;
    Sub4D_66EB8 f4;
    Sub4D_66EB8 f24;
    Sub50_66EB8 f44;
};
struct Owner_66EB8 {
    u8 pad[0x18C];
    s32 sema;
};
enum State_66EB8 { STATE_66EB8_5 = 5 };
struct Obj_66EB8 {
    Owner_66EB8 *owner;
    State_66EB8 state;
    u8 pad[0xC];
    Item_66EB8 *f14;
    Item_66EB8 *f18;
    void Cleanup();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_66EB8::Cleanup() {
    SemaLock_66EB8 lk(&owner->sema);
    if (f18 != 0) {
        if (f14 != f18) {
            delete f14;
        }
        f14 = f18;
        f18 = 0;
    }
    state = STATE_66EB8_5;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SlotHost_66F64 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
#endif

#ifdef PAF_INC_SEG_1
void SlotHost_66F64::Method(s32 which) {
    PafSemaLock lock((s32 *)(this->owner + 0x18C));
    u8 **slot = &this->slot14;
    if (which != 0) {
        slot = &this->slot18;
    }
    Slot_4EB9C_Free(*slot);
    *slot = 0;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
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
void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00067078(void) {
    void *s = D_0010FA70;
    if (__builtin_expect(s != 0, 0)) {
        func_00064100((FreeArr_64094 *)s);
        ::operator delete(s);
    }
    D_0010FA70 = 0;
}
#endif

#ifdef PAF_INC_SEG_1
void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        ((struct PafMiconRes *) D_0010FA70)->unk8 = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern char D_000D7D38[];
#endif

#ifdef PAF_INC_SEG_1
void func_000502B0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000AC40((s32 *)&D_000E1F50, 0);
        func_0000AC40((s32 *)&D_000E1F54, 0);
        D_000E1F58[1] = 0;
        D_000E1F58[0] = (s32)&D_000E6034;
        func_000340C4((s32)D_000E1F58, (s32)D_000D7D38);
    }
    if (priority == 0xFFFF && initialize_p == 0)
        ((void (*)(void *))func_0000A8F8)(D_000E1F58);
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F54 && --D_000E1F54->rc <= 0) delete D_000E1F54;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F50 && --D_000E1F50->rc <= 0) delete D_000E1F50;
    }
}
#endif

#ifdef PAF_INC_SEG_1
void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000505AC(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void func_000672A0(S_000672A0 *t);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000672A0(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free2(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void func_0006762C(V_06E0 *, int);
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0006762C(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#ifdef PAF_INC_SEG_1
void func_00067380(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_111)
extern "C" void func_00067390(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void func_000673D0(S_000673D0 *t);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000673D0(S_000673D0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free2(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct V_00050844;
extern "C" void func_00050844(V_00050844 *, int);

struct Vec_67424 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
#endif

#ifdef PAF_INC_SEG_1
void Vec_67424::Resize(s32 new_size) {
    if (new_size < size) {
        s32 cap = this->cap;
        while (new_size < size) {
            size--;
            if (size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00050844((V_00050844 *) this, cap);
        }
    } else if (size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00050844((V_00050844 *) this, cap);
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
struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void func_0006751C(V_751C *v, E_751C *x);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0006751C(V_751C *v, E_751C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_00050844((V_00050844 *) v, v->cap + 10);
    E_751C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Elem_67590 {
    void *a;
    void *b;
    void *c;
};

struct Vec_67590 {
    Elem_67590 *data;
    s32 size;
    s32 cap;
};
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00067590_v100(Vec_67590 *self, const Vec_67590 *o) {
    self->data = (Elem_67590 *) sce_paf_private_malloc2(o->cap * sizeof(Elem_67590));
    self->size = o->size;
    self->cap = o->cap;
    for (s32 i = 0; i < self->size; i++) {
        Elem_67590 *p = &self->data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0006762C(V_06E0 *a, int n) {
    typedef E_06E0 T;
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
struct V_00050844 { void **d; int n; int cap; };
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00050844(V_00050844 *a, int n) {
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
extern "C" void func_00050EC8(void *, void *);
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(void *a1_);
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_124)
void S_677D0::Push(s32 a1) {
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_125)
void S_677D0::Erase(void *a1_) {
    s32 a1 = (s32) a1_;
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_126)
extern "C" s32 func_00050A30(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    ((s32(*)(s32,s32,s32))sceKernelWaitSema)(*(s32 *)(p + 0x24), 1, 0);
    func_000A49CC(p);
    sceKernelSignalSema(*sem, 1);
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0006793C(struct PafSurfInfo *arg0) {
    sceKernelWaitSema(arg0->sema24, 1, NULL);
    arg0->unk30 = 1;
    func_000A47CC((struct PafCond *)((u8 *)arg0 + 0x28));
    sceKernelSignalSema(arg0->sema24, 1);
    func_000A4A14((Class_000DAFE8 *)arg0);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct H_00050F60;
struct JobList_50B3C;
extern "C" void func_00050F04(JobList_50B3C *);
extern "C" void func_0004A7D4(void *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);

struct JobNode_50B3C {
    JobNode_50B3C *next;
    JobNode_50B3C *prev;
    void *item;
};

struct JobList_50B3C {
    JobNode_50B3C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_00050F04(this); }
};

struct JobQueue_50B3C {
    u8 pad0[0x8];
    JobList_50B3C queue;
    u8 pad10[0x4];
    JobList_50B3C doneList;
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
void JobQueue_50B3C::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (!stop) {
        while (!stop && queue.empty()) {
            func_000A476C((struct PafCond *)&cond);
        }
        if (stop) {
            break;
        }
        item = queue.back();
        queue.pop_back();
        current = item;
        sceKernelSignalSema(sema, 1);
        if (item != NULL) {
            func_0004A7D4(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (current == item) {
                func_00050F60((H_00050F60 *) &doneList, (s32 *) &item);
            } else {
                func_00062E08((PafDequeOwner *) item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Node50C88 { Node50C88 *prev; Node50C88 *next; void *val; };
struct ListIter50C88 {
    Node50C88 *n;
    ListIter50C88() : n(0) {}
    ListIter50C88(Node50C88 *x) : n(x) {}
    ListIter50C88(const ListIter50C88 &o) : n(o.n) {}
    ~ListIter50C88() {}
    ListIter50C88 operator++(int) { ListIter50C88 t(*this); n = n->next; return t; }
    bool operator!=(const ListIter50C88 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct List50C88 {
    Node50C88 *head;
    ListIter50C88 begin() { return ListIter50C88(head->next); }
    ListIter50C88 end() { return ListIter50C88(head); }
};
struct SemaLk50C88 {
    s32 *s;
    SemaLk50C88(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk50C88() { sceKernelSignalSema(*s, 1); }
};
struct Obj50C88 {
    u8 pad0[8]; List50C88 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[0x10];
};
struct H_00050F60;
extern "C" void func_00050FE0(PafList<int> *, int *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);
extern "C" void func_000A47CC(struct PafCond *);
extern "C" s32 func_00050C88(Obj50C88 *a0, void *a1);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_00050C88(Obj50C88 *a0, void *a1) {
    SemaLk50C88 lk(&a0->sema);
    ListIter50C88 it;
    ((void (*)(void *, void **))func_00050FE0)(a0->f14, &a1);
    if (a0->f20 == a1) a0->f20 = 0;
    for (it = a0->list.begin(); it != a0->list.end(); it++) {
        if (*it == a1) return 1;
    }
    ((void (*)(void *, void **))func_00050F60)(&a0->list, &a1);
    func_000A47CC((struct PafCond *)a0->f28);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Obj_00050D54 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_00050FE0(PafList<int> *, int *);
#endif

#ifdef PAF_INC_SEG_1
extern "C" int func_00050D54(Obj_00050D54 *p, int v) {
    PafSemaLock lock(&p->sema);
    func_00050FE0(&p->l1, &v);
    func_00050FE0(&p->l2, &v);
    if (p->cnt == v) {
        return 0;
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_00060A3C(void *);
struct Item_50DE8 {
    virtual ~Item_50DE8();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_50DE8 {
    Node_50DE8 *prev;
    Node_50DE8 *next;
    Item_50DE8 *val;
};
struct ListIter_50DE8 {
    Node_50DE8 *node;
    ListIter_50DE8() {}
    ListIter_50DE8(Node_50DE8 *n) : node(n) {}
    ~ListIter_50DE8() {}
    ListIter_50DE8 operator++(int) { ListIter_50DE8 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_50DE8 &o) const { return node != o.node; }
    Item_50DE8 *operator*() const { return node->val; }
};
struct List_50DE8 {
    Node_50DE8 *head;
    ListIter_50DE8 begin() { return ListIter_50DE8(head->next); }
    ListIter_50DE8 end() { return ListIter_50DE8(head); }
};
struct Mgr_50DE8 {
    u8 pad0[0x14];
    List_50DE8 list;
    u8 pad18[0x20 - 0x18];
    Item_50DE8 *cur;
    s32 sema;
    void Shutdown();
};
#endif

#ifdef PAF_INC_SEG_1
void Mgr_50DE8::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_50DE8 it = list.begin();
    while (it != list.end()) {
        Item_50DE8 *item = *it;
        if (cur != item) {
            if (item->f188 != 0) {
                delete item;
            } else {
                func_00060A3C(item);
            }
            it = ((ListIter_50DE8 (*)(List_50DE8 *, ListIter_50DE8))func_0005106C)(&list, it);
        } else {
            it++;
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; 
    void Fn_00050EC8(void *unused);
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_137)
void H_00050EC8::Fn_00050EC8(void *unused) {
    this->b = 0;
    this->a = (N_00050EC8 *) sce_paf_private_malloc2(0xC);
    this->a->a = this->a;
    this->a->b = this->a;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_00050F04(JobList_50B3C *t);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00050F04(JobList_50B3C *t) {
    if (t->count != 0) {
        JobNode_50B3C *node = t->head->prev;
        JobNode_50B3C *prev = node->prev;
        prev->next = node->next;
        node->next->prev = prev;
        sce_paf_private_free2(node);
        t->count--;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void func_00050F60(H_00050F60 *t, s32 *s);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_141)
extern "C" void func_00050F60(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct IntList_50FE0 : PafList<int> { void Remove(int *key); };
#endif

#ifdef PAF_INC_SEG_1
void IntList_50FE0::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = func_0005106C(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#endif

#ifdef PAF_INC_SEG_1
PafListIter<int> func_0005106C(PafList<int> *self, PafListIter<int> const &it) {
    PafListNode<int> *n = it.node;
    PafListNode<int> *next = n->next;
    PafListNode<int> *prev = n->prev;

    next->prev = prev;
    n->prev->next = next;
    sce_paf_private_free2(n, prev);
    self->count--;
    return PafListIter<int>(next);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
class Class_000D7E70 : public Class_000DAFE8 {
public:
    u8 list08[0xC];
    u8 list14[0x10];
    s32 sema24;
    u8 cond28[8];
    virtual ~Class_000D7E70();
};
#endif

#ifdef PAF_INC_SEG_1
Class_000D7E70::~Class_000D7E70() {
    func_000A4750((struct PafCond *)cond28);
    sceKernelDeleteSema(sema24);
    func_00051184(list14);
    func_00051184(list08);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; 
    void Fn_00051184();
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_148)
void H_00051184::Fn_00051184() {
    N_00051184 *h = this->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = this->a;
    }
    sce_paf_private_free2(h);
}
#endif


#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct TextFont100 {
    u8 pad0[0x14];
    float scale;
    s32 GetKern(const float *kern, u16 c1, u16 c2);
};
#endif

#ifdef PAF_INC_SEG_2
s32 TextFont100::GetKern(const float *kern, u16 c1, u16 c2) {
    float scale = this->scale;
    if (kern != NULL && scale > 0.0f) {
        bool b1 = (c1 & 0xFF00) == 0;
        bool b2 = (c2 & 0xFF00) == 0;
        float val;
        if (b1) {
            val = b2 ? kern[0] : kern[1];
        } else {
            val = b2 ? kern[2] : kern[3];
        }
        if (val != 0.0f) {
            return (s32)((val / scale) * 64.0f);
        }
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct WStr_512A8 {
    u8 *ptr;
};
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 func_000512A8(s32 a0, const WStr_512A8 *str, s32 start_s, s32 end_s, Cfg_65F6C *a4, s32 a5) {
    u32 start = (u32)start_s;
    u32 end = (u32)end_s;
    s32 total = 0;
    u16 cur = *(u16 *)(str->ptr + (start << 1));
    u32 i = start;
    while (i < end) {
        u32 next_i = i + 1;
        u16 next = *(u16 *)(str->ptr + (next_i << 1));
        s32 w;
        if (func_000414B0(a4, a0, cur, 0, 0, &w) != 0) {
            total += w;
            if (i < end - 1) {
                total += ((TextFont100 *)a4)->GetKern((const float *)a5, cur, next);
            }
        }
        cur = next;
        i = next_i;
    }
    return total;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" {
s32 func_000413B4(void *, void *, u16, void *);
void func_00041604(void *, void *, u16, void *);
}
struct RCPtr_681A8 {
    paf::Surface *p;
    paf::Surface *operator->() { return p; }
};
struct Font_681A8 {
    u8 pad0[0x18];
    s32 ascender;
};
struct Glyph_681A8 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x20];
    s32 advance;
    u8 pad34[0x0C];
};
struct DrawCtx_681A8 {
    s32 f00;
    s32 x;
    s32 y;
    u16 w;
    u16 h;
    u16 stride;
    u16 pad52;
    void *buf;
};
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 func_000681A8(void *a0, RCPtr_681A8 *surfPtr_, s32 x, s32 y, const u16 *str, u32 len, Font_681A8 *font, void *kernCtx) {
    RCPtr_681A8 &surfPtr = *surfPtr_;
    Glyph_681A8 g;
    DrawCtx_681A8 dc;
    void *buf = (void *)surfPtr->Lock();
    if (buf != 0) {
        dc.buf = buf;
        paf::Surface *s = surfPtr.p;
        s32 sw = s->width;
        s32 sh = s->height;
        s32 ss = *(s32 *)((u8 *)s + 0x44);
        dc.f00 = 0;
        dc.w = sw;
        dc.h = sh;
        dc.stride = ss;
        s32 asc = font->ascender;
        if (len != 0) {
            s32 cy = y + asc;
            u32 n = len;
            for (; n != 0; n--, str++) {
                if (func_000413B4(font, a0, *str, &g) != 0) {
                    if (g.w != 0) {
                        s32 gx = x + (g.left << 6);
                        s32 gy = cy - (g.top << 6);
                        dc.y = gy;
                        dc.x = gx;
                        if (gx > ((s32)dc.w << 6)) goto skip_blit;
                        if ((gx + (g.w << 6)) < 0) goto skip_blit;
                        func_00041604(font, a0, *str, &dc);
                    skip_blit:;
                    }
                    x += g.advance;
                    if (n > 1) {
                        x += ((TextFont100 *)font)->GetKern((const float *)kernCtx, str[0], str[1]);
                    }
                }
            }
        }
        surfPtr->Unlock();
    }
    return x;
}
#endif

#ifdef PAF_INC_SEG_2
extern const u32 D_000D7E84[1] = {0x3A83126F};
extern const u32 D_000D7E88[1] = {0x3F800000};
extern float D_000E1210, D_000E1214, D_000E1218;
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00051570(float x) {
    x *= (*(const float*)D_000D7E84);
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = (*(const float*)D_000D7E88) / x;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_160)
void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_161)
float func_000515B0(void) {
    return D_000E1210;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_162)
void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_163)
float func_000515C8(void) {
    return D_000E121C;
}
#endif

#ifdef PAF_INC_SEG_2
extern const u32 D_00104CBC[1] = {0x3A83126F};
extern const u32 D_00104CC0[1] = {0x3F7FFFEF};
struct Kf { float v; };
extern "C" const Kf D_00104CC4 = {1.0f};
extern const u32 D_00104CC8[1] = {0x3F7EB9F3};
extern const u32 D_00104CCC[1] = {0x3F67AC99};
extern const u32 D_00104CD0[1] = {0x3F4A5F1D};
extern const u32 D_00104CD4[1] = {0x3F2FF1EC};
extern const u32 D_00104CD8[1] = {0x3F1AAECB};
extern const u32 D_00104CDC[1] = {0x3F09A269};
extern const u32 D_00104CE0[1] = {0x3EF7F11F};
extern const u32 D_00104CE4[1] = {0x3EE10E10};
extern const u32 D_00104CE8[1] = {0x3ECD9F5B};
extern const u32 D_00104CEC[1] = {0x3EBDA12F};
extern const u32 D_00104CF0[1] = {0x3EAFA4AB};
extern const u32 D_00104CF4[1] = {0x3EA39409};
extern const u32 D_00104CF8[1] = {0x3E991074};
extern const u32 D_00104CFC[1] = {0x3E8FD1FA};
extern "C" const Kf D_00104D00 = {3.775f};
extern const u32 D_00104D04[1] = {0x3E91EB85};
extern const u32 D_00104D08[1] = {0x3F800000};
#endif


#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; 
    void Fn_000515D4(int mode, float a, float b);
};
extern float D_000E1210, D_000E1214;
#endif

#ifdef PAF_INC_SEG_3
void PT::Fn_000515D4(int mode, float a, float b) {
    float f;
    int n;
    float mn = D_000E1210;
    b *= (*(const float*)D_00104CBC);
    a *= (*(const float*)D_00104CBC);
    this->fC = 0;
    this->f4 = a;
    this->f18 = b;
    if (b < mn) this->f1C = 1;
    n = (int) (this->f4 * D_000E1214);
    this->f20 = mode;
    this->f10 = 0;
    f = (float) n * D_000E1210 * (*(const float*)D_00104CC0);
    this->f4 = f;
    if (f < D_000E1210) this->f4 = D_000E1210;
    float q = this->f4;
    this->f8 = D_00104CC4.v / q;
    if (this->f20 != 4) return;
    if (n < 15) {
        switch (n) {
    case 1: f = (*(const float*)D_00104CC8); break;
    case 2: f = (*(const float*)D_00104CCC); break;
    case 3: f = (*(const float*)D_00104CD0); break;
    case 4: f = (*(const float*)D_00104CD4); break;
    case 5: f = (*(const float*)D_00104CD8); break;
    case 6: f = (*(const float*)D_00104CDC); break;
    case 7: f = (*(const float*)D_00104CE0); break;
    case 8: f = (*(const float*)D_00104CE4); break;
    case 9: f = (*(const float*)D_00104CE8); break;
    case 10: f = (*(const float*)D_00104CEC); break;
    case 11: f = (*(const float*)D_00104CF0); break;
    case 12: f = (*(const float*)D_00104CF4); break;
    case 13: f = (*(const float*)D_00104CF8); break;
    case 14: f = (*(const float*)D_00104CFC); break;
        default: f = D_00104CC4.v; break;
        }
    } else {
        this->f14 = D_00104CC4.v / ((float) (n - 15) * (*(const float*)D_00104D04) + D_00104D00.v);
        return;
    }
    this->f14 = f;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_000517FC(char *p, float u, s32 sel);

struct O_51794 {
    u8 pad0[8];
    float a;
    float b;
    float c;
    u8 pad14[0xC];
    u8 mode;
};
#endif

#ifdef PAF_INC_SEG_3
extern "C" float func_00051794(O_51794 *p, s32 mode) {
    if (mode == p->mode) {
        return p->c;
    }
    if (mode == 4) {
        return 0.0f;
    }
    return func_000517FC((char *) p, p->b * p->a, mode);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_000517D8(void *o, s32 f);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_000517D8(void *o, s32 f) {
#if FW_VERSION == 100
    if (__builtin_expect(f != 0, 1)) func_00051894((Timer_51894 *)o, (*(const float*)D_00104D08));
#else
    if (__builtin_expect(f != 0, 1)) func_00051894((*(const float*)D_00104D08));
#endif
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051A70(void *, float, float);
extern "C" float func_00051AA8(void *, float, float);
extern "C" float func_00051AE8(void *, float, float);
extern "C" float func_00051B20(void *, float, float);
extern "C" float func_00051B94(char *, float, float);
#endif

#ifdef PAF_INC_SEG_3
extern "C" float func_000517FC(char *p, float u, s32 sel) {
    switch (sel) {
    case 1:
        return func_00051AA8(p, u, ((float *) p)[1]);
    default:
    case 0:
        return func_00051A70(p, u, ((float *) p)[1]);
    case 2:
        return func_00051AE8(p, u, ((float *) p)[1]);
    case 3:
        return func_00051B20(p, u, ((float *) p)[1]);
    case 4:
        return func_00051B94(p, u, ((float *) p)[1]);
    }
}
#endif

#ifdef PAF_INC_SEG_3
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Timer_51894 {
    void *vt;
    float duration;
    float invDur;
    float cur;
    float val;
    s32 f14;
    float delay;
    s32 state;
    u32 flags;
};
extern "C" {
extern float D_000E1218;
extern float D_000E121C;
extern const float D_000D7EDC;
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" float func_00051894(Timer_51894 *timer, float dt) {
    dt *= D_000E121C;
    if (timer->state == 2) {
        s32 mode = timer->flags & 0xFF00;
        if (mode != 0) switch (mode) {
        case 0x100:
        case 0x400:
            timer->state = 1;
            timer->cur = 0.0f;
            break;
        case 0xC00:
            timer->cur = timer->duration;
            timer->state = 1;
            break;
        }
    }
    if ((timer->flags & 0xFF00) == 0xC00) {
        timer->cur -= D_000E1218 * dt;
    } else {
        timer->cur += D_000E1218 * dt;
    }
    switch (timer->state) {
    case 0:
        if (timer->cur >= timer->delay) {
            timer->state = 1;
            timer->cur = 0.0f;
        }
        break;
    case 1: {
        float v = func_000517FC((char *) timer, timer->cur * timer->invDur, timer->flags & 0xFF);
        timer->val = v;
        u32 mode = timer->flags & 0xFF00;
        if (mode != 0xC00 && v >= D_000D7EDC) {
            timer->state = 2;
            timer->val = D_000D7EDC;
            if (mode == 0x400) {
                timer->flags = (timer->flags & 0xFFFF00FF) | 0xC00;
            }
        } else if (mode == 0xC00 && timer->val <= 0.0f) {
            timer->flags = (timer->flags & 0xFFFF00FF) | 0x400;
            timer->state = 2;
            timer->val = 0.0f;
        }
        break;
    }
    case 2:
        timer->cur = timer->duration;
        break;
    }
    return timer->val;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051A70(void *, float x, float);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_186)
extern "C" float func_00051A70(void *, float x, float) {
    if (x >= D_000D7EE0) return D_000D7EE0;
    if (x <= 0.0f) return 0.0f;
    return x;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051AA8(void *, float x, float);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_188)
extern "C" float func_00051AA8(void *, float x, float) {
    if (x >= D_000D7EE4) return D_000D7EE4;
    if (x <= 0.0f) return 0.0f;
    return sce_paf_private_sqrtf(x);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051AE8(void *, float x, float);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_190)
extern "C" float func_00051AE8(void *, float x, float) {
    if (x >= D_000D7EE8) return D_000D7EE8;
    if (x <= 0.0f) return 0.0f;
    return x * x;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051B20(void *, float x, float);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_192)
extern "C" float func_00051B20(void *, float x, float) {
    if (x >= D_000D7EEC) return D_000D7EEC;
    if (x <= 0.0f) return 0.0f;
    return (sce_paf_private_sinf((x - D_000D7EF0) * D_000D7EF4) + D_000D7EEC) * D_000D7EF0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" float func_00051B94(char *t, float a, float b);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_194)
extern "C" float func_00051B94(char *t, float a, float b) {
    s32 n = (s32)func_000515C8();
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = func_00051BF8(t, x, b);
    return x;
}
#endif

