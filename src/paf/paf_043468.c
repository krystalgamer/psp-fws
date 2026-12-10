/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "paf_decls.h"

s32 paf::Image::GetErrorType() {
    return D_001A34E4;
}

s32 paf::Image::SetCancelFunc(bool (*cxxp1)(void*), void* cxxp2) {
    struct Unk_scePaf_87E5F9C7_0 *arg0 = (struct Unk_scePaf_87E5F9C7_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    arg0->unkA0 = arg1;
    arg0->unkA4 = arg2;
    return 1;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_043468", _ZN3paf5Image12CopyWithEdgeEv);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_043468", _ZN3paf5Image6MirrorEv);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_043468", func_00040864);
#endif

#if FW_VERSION == 282
s32 paf::Image::CopyWithEdge() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004B580(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 paf::Image::Mirror() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_000439FC(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 func_0004352C(struct Unk_func_0004352C_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0->unk15 != 0) && (arg0->unk29 != 0)) {
        var_v1 = arg0->unk0 != 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
struct V43554 { int *d; int n; int cap; };
extern "C" void func_00043554(V43554 *v, int n, int *val) {
    int *p = (int *) sce_paf_private_malloc2(n * 4);
    v->cap = n;
    v->d = p;
    v->n = n;
    if (n > 0) {
        int *q = p;
        int c = n;
        do {
            if (q)
                *q = *val;
            c--;
            q++;
        } while (c);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_00043554);
#endif

#if FW_VERSION == 100
void fr000435C8_(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000435C8(s32 *p);
void func_000435C8(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr000435C8_(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_000435C8);
#endif

#if FW_VERSION == 100
struct V_000437E4;
extern "C" void func_000437E4(V_000437E4 *a, int n);

struct Vec_43608 {
    void **data;
    s32 size;
    s32 cap;
};

extern "C" void func_00043608(Vec_43608 *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000437E4((V_000437E4 *) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000437E4((V_000437E4 *) self, cap);
        }
        void *val;
        for (s32 i = self->size; i < new_size; i++) {
            void **p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_00043608);
#endif

#if FW_VERSION == 100
struct V_36F8 { void **d; int n; int cap; };
struct It_36F8 { void **p; It_36F8(void **q) : p(q) {} It_36F8(const It_36F8 &o) : p(o.p) {}
    int operator-(const It_36F8 &o) const { return p - o.p; }
    It_36F8 operator+(int n) const { return It_36F8(p + n); } };
extern "C" void gr_36F8(V_36F8 *, int) __asm__("func_000437E4");
extern "C" It_36F8 func_000436F8(V_36F8 *a, const It_36F8 &first, const It_36F8 &last);
extern "C" It_36F8 func_000436F8(V_36F8 *a, const It_36F8 &first, const It_36F8 &last) {
    typedef void *T;
    It_36F8 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        gr_36F8(a, a->cap - 10);
    }
    return It_36F8(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_000436F8);
#endif

#if FW_VERSION == 100
struct V_000437E4 { void **d; int n; int cap; };
extern "C" void func_000437E4(V_000437E4 *a, int n) {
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
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_000437E4);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void func_00038180(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x11) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_043468", func_00038180);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_043468", scePaf_891B7F7F);

void func_000439FC(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171338;
}

Class_00171640::~Class_00171640() {
}

INCLUDE_ASM("nonmatchings/paf_043468", func_00043AB4);

INCLUDE_ASM("nonmatchings/paf_043468", func_00043C30);

INCLUDE_ASM("nonmatchings/paf_043468", func_00043CD4);

INCLUDE_ASM("nonmatchings/paf_043468", func_00043E58);

INCLUDE_ASM("nonmatchings/paf_043468", func_00043FDC);

s32 func_0004414C(void) {
    return 0;
}

void func_00044154(struct Unk_func_00044154_0 *arg0) {
    arg0->unk0 = &D_0017135C;
    arg0->unk4 = 0;
}

void func_00044168(struct Unk_func_00044168_0 *arg0) {
    arg0->unk0 = &D_0017135C;
    arg0->unk4 = 0;
}

Class_00126EC8::~Class_00126EC8() {
    this->unk4 = 0;
}

s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004352C(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_043468", func_0004426C);

#if FW_VERSION == 100
void func_00044394(Class_0016AAE0 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_00042E48((void *)temp_v0, arg1);
    }
}
#else
void func_00044394(Class_0016AAE0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_00042E48(temp_v0);
    }
}
#endif

INCLUDE_ASM("nonmatchings/paf_043468", func_000443C4);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044470);

void func_00044678(void) {
}

void func_00044680(M2C_UNK **arg0) {
    *arg0 = &D_00171380;
}

void func_00044690(M2C_UNK **arg0) {
    *arg0 = &D_00171380;
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/paf_043468", func_000446B8);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044714);

Class_00171684::~Class_00171684() {
}

INCLUDE_ASM("nonmatchings/paf_043468", func_000447F8);

INCLUDE_RODATA("nonmatchings/paf_043468", D_00171338);


INCLUDE_RODATA("nonmatchings/paf_043468", D_0017135C);

INCLUDE_RODATA("nonmatchings/paf_043468", D_00171380);


INCLUDE_ASM("nonmatchings/paf_043468", func_00044974);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044BB0);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044BFC);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044C40);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044C74);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044CDC);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044D64);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044DB8);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044E28);

INCLUDE_ASM("nonmatchings/paf_043468", func_00044EE8);

INCLUDE_ASM("nonmatchings/paf_043468", func_00045234);

INCLUDE_ASM("nonmatchings/paf_043468", func_00045480);

INCLUDE_ASM("nonmatchings/paf_043468", func_000454F8);

INCLUDE_ASM("nonmatchings/paf_043468", func_000456AC);

INCLUDE_ASM("nonmatchings/paf_043468", func_00045CEC);

INCLUDE_RODATA("nonmatchings/paf_043468", D_00171440);

INCLUDE_RODATA("nonmatchings/paf_043468", D_00171444);

INCLUDE_RODATA("nonmatchings/paf_043468", D_00171448);

INCLUDE_RODATA("nonmatchings/paf_043468", D_0017144C);

INCLUDE_ASM("nonmatchings/paf_043468", func_00045DA4);

INCLUDE_ASM("nonmatchings/paf_043468", func_00045ED8);

INCLUDE_ASM("nonmatchings/paf_043468", func_00046178);

INCLUDE_ASM("nonmatchings/paf_043468", func_00046418);
#endif
