/* Auto-extracted shared functions from pafmini_100_5F6E4.c */
#ifdef PAF_INC_ALL
struct RcObj_46888 {
    virtual ~RcObj_46888();
    s32 ref;
};
struct RcPtr_46888 {
    RcObj_46888 *p;
    RcPtr_46888(RcObj_46888 *x) { func_0000A7CC((s32 *) this, (s32) x); }
    RcPtr_46888(RcPtr_46888 const &o) { ((void (*)(void *, const void *)) func_0000A8D8)(this, &o); }
    ~RcPtr_46888() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
#endif

#ifdef PAF_INC_ALL
void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}
#endif

#ifdef PAF_INC_ALL
void func_00048500(void) {
    sce_paf_private_free();
}
#endif

#ifdef PAF_INC_ALL
extern s32 D_000E1F34;
extern void *D_000E1F38;
struct Dtor_48804;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_000A80E4(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_0003EA1C(void *, RcPtr_46888);
extern "C" void func_0003EB54(void *, s32, s32);
extern "C" s32 func_00049358(void *, void *);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_0004851C(s32 a0, s32 a1, s32 a2, void *a3) {
    RcPtr_46888 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x7C);
        func_0008D878((void **)s);
        func_0000AC60((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x7C);
        func_000A80E4(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000AC60((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_000E1F34 = (s32) (func_0003EA1C(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_000E1F38 = mem;
    func_0003EB54(mem, a1, a0 != 0);
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
    }
    if (D_000E1F3C != 0) {
        delete (RcObj_46888 *) D_000E1F3C;
    }
    D_000E1F40 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    new (sp) paf::SurfacePool(D_000E1F40, a2, "Text");
    D_000E1F3C = (Dtor_48804 *) sp;
    func_00049358(sp, a3);
}
#endif

#ifdef PAF_INC_ALL
void func_0004874C(float arg0) {
}
#endif

#ifdef PAF_INC_ALL
extern s32 D_000E1F34;
extern "C" void func_00048754(float x);

extern "C" void func_0003EFA4();
extern "C" void func_0003F408(s32);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00048754(float x) {
    func_00049444();
    func_000515BC(x);
    func_0003EFA4();
    func_00057268(D_000E1F34);
    func_0003F07C(D_000E1F34);
    func_00069C78(D_000E1784);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern s32 D_000E1F34;
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_9)
extern "C" void func_000487AC(float) {
    ((void(*)(s32))func_0003F408)(D_000E1F34);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000487D0(float x);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_000487D0(float x) { ((void(*)(void))func_0004874C)(); func_00048754(x); func_000487AC(x); }
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Dtor_48804 { virtual ~Dtor_48804(); };
extern void *D_000E1F38;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" s32 func_000493D4(void);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00048804(void) {
    ((void (*)(s32)) func_0003EAF8)(D_000E1F34);
    delete (Dtor_48804 *) D_000E1F34;
    D_000E1F34 = 0;
    if (D_000E1F38 != 0) {
        sce_paf_private_free(D_000E1F38);
    }
    func_000493D4();
    delete D_000E1F3C;
    D_000E1F3C = 0;
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
        D_000E1F40 = 0;
    }
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_14)
void func_0005FAC4(void) {
    ((void (*)(void))func_00051570)();
}
#endif

#ifdef PAF_INC_ALL
void func_000488EC(float arg0) {
    func_000515A4(arg0);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_16)
extern "C" void func_00048908(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_0003EDF4(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_17)
extern "C" void func_000489A4(u32 type, s32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, a, b, c, 0);
    func_0003EDF4(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_19)
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_0003EDF4(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_00048A68(int *r, void *a);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_21)
extern "C" void func_00048A68(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_00048AB8(int *r, void *a);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_23)
extern "C" void func_00048AB8(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Vec_48B08 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_48B08 {
    s32 f0;
    Vec_48B08 vec;

    s32 Fn_00048B08(paf::PhEvent *out, s32 idx);
};
#endif

#ifdef PAF_INC_ALL
s32 Obj_48B08::Fn_00048B08(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
template<class T> struct Iter48 {
    T *p;
    Iter48() {}
    Iter48(T *x) : p(x) {}
    Iter48(const Iter48 &o) : p(o.p) {}
    ~Iter48() {}
    Iter48 &operator+=(s32 n) { p += n; return *this; }
    Iter48 operator+(s32 n) const { Iter48 t(*this); return t += n; }
};
struct Ent48 { u8 d[0x20]; };
struct Vec_48E2C;
struct VecIter_48E2C;
extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *, const VecIter_48E2C &, const VecIter_48E2C &);
extern "C" s32 func_00048B08(void *, void *, s32);
struct Vec48 {
    Ent48 *data;
    s32 sz;
    s32 size() const { return sz; }
    Iter48<Ent48> begin() { return Iter48<Ent48>(data); }
    Iter48<Ent48> erase(Iter48<Ent48> pos) {
        return ((Iter48<Ent48> (*)(Vec48 *, Iter48<Ent48>, Iter48<Ent48>))func_00048E2C)(this, pos, pos + 1);
    }
};
struct Obj48 { s32 f0; Vec48 vec; 
    s32 Fn_00048B70(void *a1);
};
#endif

#ifdef PAF_INC_ALL
s32 Obj48::Fn_00048B70(void *a1) {
    if (!func_00048B08(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct VecIter_48E2C {
    paf::PhEvent *p;
    VecIter_48E2C() {}
    VecIter_48E2C(paf::PhEvent *q) : p(q) {}
    VecIter_48E2C(const VecIter_48E2C &o) : p(o.p) {}
    ~VecIter_48E2C() {}
    s32 operator-(const VecIter_48E2C &o) const { return p - o.p; }
    VecIter_48E2C operator+(s32 n) const { return VecIter_48E2C(p + n); }
    VecIter_48E2C add(s32 n) const { VecIter_48E2C t = *this; t.p += n; return VecIter_48E2C(t); }
};
struct Vec_48E2C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_48E2C begin() const { return VecIter_48E2C(d); }

    s32 Fn_0004922C(s32 n);
};
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val);
static inline VecIter_48E2C insert_5FD88(Vec_48E2C *v, VecIter_48E2C pos, const paf::PhEvent &val) {
    return func_00048F80(v, pos, val);
}
struct Obj_5FD88 {
    s32 f0;
    Vec_48E2C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
#endif

#ifdef PAF_INC_ALL
bool Obj_5FD88::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_5FD88(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Vec_48E2C;
extern "C" void func_00049178(Vec_48E2C *, s32);
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_00048C48(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178((Vec_48E2C *)(a + 4), b);
        r = 1;
    }
    return r;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_33)
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}
#endif

#ifdef PAF_INC_ALL
void func_00048DE8(struct Unk_func_00048DE8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_ALL
void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_0004922C((s32) arg0, arg1);
    }
}
#endif

#ifdef PAF_INC_ALL
extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *a, const VecIter_48E2C &first, const VecIter_48E2C &last) {
    typedef paf::PhEvent T;
    VecIter_48E2C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        (*a)[f + (i - l)] = (*a)[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        (*a)[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0004922C((s32) a, a->cap - 10);
    }
    return VecIter_48E2C(a->d) + f;
}
#endif

#ifdef PAF_INC_ALL
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_48E2C b = v->begin();
        VecIter_48E2C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    if (v->n > 0) {
        paf::PhEvent *p = &v->d[v->n];
        const paf::PhEvent &last = v->d[v->n - 1];
        if (p != 0) {
            new (p) paf::PhEvent(last);
        }
        for (s32 i = v->n - 1; i > idx; i--) {
            v->d[i] = v->d[i - 1];
        }
        v->d[idx] = val;
    } else {
        paf::PhEvent *p = v->d;
        if (p != 0) {
            new (p) paf::PhEvent(val);
        }
    }
    v->n++;
    return v->begin() + idx;
}
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00049178(Vec_48E2C *v, s32 x_) {
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}
#endif

#ifdef PAF_INC_ALL
s32 Vec_48E2C::Fn_0004922C(s32 n) {
    typedef paf::PhEvent T;
    if (this->d == 0) {
        this->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        this->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < this->n; i++) {
        T *src = &(*this)[i];
        T *p = &nd[i];
        if (p != 0) {
            new (p) T(*src);
        }
    }
    for (int i = 0; i < this->n; i++) {
        (*this)[i].~T();
    }
    {
        T *old = this->d;
        sce_paf_private_free2(old);
    }
    this->d = nd;
    this->cap = n;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" s32 func_00049358(void *a, void *b);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_41)
extern "C" s32 func_00049358(void *a, void *b) {
    (*(void **)D_0010FA6C) = a;
    func_00067028();
    void *g = D_0010FA50;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000509A0(g, b);
        D_0010FA50 = g;
        if (!g) return -1;
    }
    func_00050A30((char *)g);
    return 0;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" s32 func_000493D4(void);
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_000493D4(void) {
    ((void(*)(void *))func_0006793C)(D_0010FA50);
    if (D_0010FA50) {
        (*(void (**)(void *))(*(char **)D_0010FA50 + 4))(D_0010FA50);
    }
    D_0010FA50 = 0;
    func_00067078();
    (*(s32*)D_0010FA6C) = 0;
    func_0005913C();
    return 0;
}
#endif

