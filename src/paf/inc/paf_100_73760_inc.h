/* Auto-extracted shared functions from paf_100_73760.c */
#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_0000C4D0(void *, const void *);
struct RcObj_CAF88 {
    virtual ~RcObj_CAF88();
    s32 ref;
};
struct RcPtr_CAF88 {
    RcObj_CAF88 *p;
    RcPtr_CAF88(RcObj_CAF88 *x) { func_0000C344((s32 *) this, (s32) x); }
    RcPtr_CAF88(RcPtr_CAF88 const &o) { ((void (*)(void *, const void *)) func_0000C4D0)(this, &o); }
    ~RcPtr_CAF88() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
#endif

#ifdef PAF_INC_ALL
void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}
#endif

#ifdef PAF_INC_ALL
void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern s32 D_001A5BAC;
extern void *D_001A5BB0;
struct Dtor_CCF44;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_0015A38C(void *, void *);
extern "C" void func_0015A3D0(void *, void *);
extern "C" void func_00151D28(void *, void *);
extern "C" void func_00151D6C(void *, void *);
extern "C" void func_0011BEFC(void *);
extern "C" void func_000C2B98(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_000C3118(void *, RcPtr_CAF88);
extern "C" void func_000C3250(void *, s32, s32);
extern "C" s32 func_000CDA98(void *, void *);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_000CCC1C(s32 a0, s32 a1, s32 a2, void *a3) {
    func_0015A38C((void *) func_000CCBE0, (void *) func_000CCC00);
    func_0015A3D0((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D28((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D6C((void *) func_000CCBE0, (void *) func_000CCC00);
    RcPtr_CAF88 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x7C);
        func_0011BEFC(s);
        func_0000C8BC((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x7C);
        func_000C2B98(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000C8BC((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_001A5BAC = (s32) (func_000C3118(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_001A5BB0 = mem;
    func_000C3250(mem, a1, a0 != 0);
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
    }
    if (D_001A5BB4 != 0) {
        delete (RcObj_CAF88 *) D_001A5BB4;
    }
    D_001A5BB8 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    new (sp) paf::SurfacePool(D_001A5BB8, a2, "Text");
    D_001A5BB4 = (Dtor_CCF44 *) sp;
    func_000CDA98(sp, a3);
}
#endif

#ifdef PAF_INC_ALL
void func_000CCE8C(float arg0) {
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern s32 D_001A5BAC;
extern "C" void func_000CDB84();
extern "C" void func_0006B2E4(s32);
extern "C" void func_000C3778(s32);
extern "C" void func_000C36A0();
extern "C" void func_000CCE94(float x);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_000CCE94(float x) {
    func_000CDB84();
    func_000D5CFC(x);
    func_000C36A0();
    func_0006B2E4(D_001A5BAC);
    func_000C3778(D_001A5BAC);
    func_0007DD34(D_001A53FC);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern s32 D_001A5BAC;
extern "C" void func_000C3B04(s32);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_10)
void func_000CCEEC(float) { func_000C3B04(D_001A5BAC); }
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000CCE8C(float);
extern "C" void func_000CCF10(float f);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_12)
void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Dtor_CCF44 { virtual ~Dtor_CCF44(); };
extern void *D_001A5BB0;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" s32 func_000CDB14(void);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_14)
extern "C" void func_000CCF44(void) {
    ((void (*)(s32)) func_000C31F4)(D_001A5BAC);
    delete (Dtor_CCF44 *) D_001A5BAC;
    D_001A5BAC = 0;
    if (D_001A5BB0 != 0) {
        sce_paf_private_free(D_001A5BB0);
    }
    func_000CDB14();
    delete D_001A5BB4;
    D_001A5BB4 = 0;
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
        D_001A5BB8 = 0;
    }
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000D5CB0();
extern "C" void func_00073B80(void);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_17)
void func_00073B80(void) { func_000D5CB0(); }
#endif

#ifdef PAF_INC_ALL
void func_000CD02C(void) {
    ((void (*)(void))func_000D5CE4)();
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000C34F0(void *);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_20)
extern "C" void func_000CD048(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_000C34F0(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000CD0E4(u32 a, s32 b, s32 c, s32 d);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_22)
void func_000CD0E4(u32 a, s32 b, s32 c, s32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x100000, 0, b, c, d, 0);
    func_000C34F0(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000C34F0(void *);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_24)
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_000C34F0(ev);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000CD1A8(char *p, char *q);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_26)
void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_000CD1F8(char *p, char *q);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_28)
void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Vec_CD248 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_CD248 {
    s32 f0;
    Vec_CD248 vec;

    s32 Fn_000CD248(paf::PhEvent *out, s32 idx);
};
#endif

#ifdef PAF_INC_ALL
s32 Obj_CD248::Fn_000CD248(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
template<class T> struct IterCD {
    T *p;
    IterCD() {}
    IterCD(T *x) : p(x) {}
    IterCD(const IterCD &o) : p(o.p) {}
    ~IterCD() {}
    IterCD &operator+=(s32 n) { p += n; return *this; }
    IterCD operator+(s32 n) const { IterCD t(*this); return t += n; }
};
struct EntCD { u8 d[0x20]; };
struct Vec_CD56C;
struct VecIter_CD56C;
extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *, const VecIter_CD56C &, const VecIter_CD56C &);
extern "C" s32 func_000CD248(void *, void *, s32);
struct VecCD {
    EntCD *data;
    s32 sz;
    s32 size() const { return sz; }
    IterCD<EntCD> begin() { return IterCD<EntCD>(data); }
    IterCD<EntCD> erase(IterCD<EntCD> pos) {
        return ((IterCD<EntCD> (*)(VecCD *, IterCD<EntCD>, IterCD<EntCD>))func_000CD56C)(this, pos, pos + 1);
    }
};
struct ObjCD { s32 f0; VecCD vec; 
    s32 Fn_000CD2B0(void *a1);
};
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_33)
s32 ObjCD::Fn_000CD2B0(void *a1) {
    if (!func_000CD248(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct VecIter_CD56C {
    paf::PhEvent *p;
    VecIter_CD56C() {}
    VecIter_CD56C(paf::PhEvent *q) : p(q) {}
    VecIter_CD56C(const VecIter_CD56C &o) : p(o.p) {}
    ~VecIter_CD56C() {}
    s32 operator-(const VecIter_CD56C &o) const { return p - o.p; }
    VecIter_CD56C operator+(s32 n) const { return VecIter_CD56C(p + n); }
    VecIter_CD56C add(s32 n) const { VecIter_CD56C t = *this; t.p += n; return VecIter_CD56C(t); }
};
struct Vec_CD56C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_CD56C begin() const { return VecIter_CD56C(d); }

    s32 Fn_000CD96C(s32 n);
};
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val);
static inline VecIter_CD56C insert_73E44(Vec_CD56C *v, VecIter_CD56C pos, const paf::PhEvent &val) {
    return func_000CD6C0(v, pos, val);
}
struct Obj_73E44 {
    s32 f0;
    Vec_CD56C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_35)
bool Obj_73E44::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_73E44(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Vec_CD56C;
extern "C" void func_000CD8B8(Vec_CD56C *, s32);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_37)
extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8((Vec_CD56C *)(a + 4), b);
        r = 1;
    }
    return r;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_39)
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1) {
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
void func_000CD528(struct Unk_func_000CD528_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#ifdef PAF_INC_ALL
void func_000CD538(struct Unk_func_000CD538_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000CD96C((s32) arg0, arg1);
    }
}
#endif

#ifdef PAF_INC_ALL
extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *a, const VecIter_CD56C &first, const VecIter_CD56C &last) {
    typedef paf::PhEvent T;
    VecIter_CD56C b(a->d);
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
        func_000CD96C((s32) a, a->cap - 10);
    }
    return VecIter_CD56C(a->d) + f;
}
#endif

#ifdef PAF_INC_ALL
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_CD56C b = v->begin();
        VecIter_CD56C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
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
extern "C" void func_000CD8B8(Vec_CD56C *v, s32 x_) {
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}
#endif

#ifdef PAF_INC_ALL
s32 Vec_CD56C::Fn_000CD96C(s32 n) {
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
extern "C" void func_0007B0E4(void);
extern "C" void func_000D50E0(void *, void *);
extern "C" void func_000D5170(void *);
extern void *D_001397E4;
extern "C" s32 func_000CDA98(void *a, void *b);
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_47)
extern "C" s32 func_000CDA98(void *a, void *b) {
    (*(void **)D_00139800) = a;
    func_0007B0E4();
    void *g = D_001397E4;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000D50E0(g, b);
        D_001397E4 = g;
        if (!g) return -1;
    }
    func_000D5170(g);
    return 0;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern void *D_001397E4;
extern "C" void func_0007B134(void);
extern "C" s32 func_000CDB14(void);
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_000CDB14(void) {
    ((void(*)(void *))func_0007B9F8)(D_001397E4);
    if (D_001397E4) {
        (*(void (**)(void *))(*(char **)D_001397E4 + 4))(D_001397E4);
    }
    D_001397E4 = 0;
    func_0007B134();
    (*(s32*)D_00139800) = 0;
    func_0006D1B8();
    return 0;
}
#endif

