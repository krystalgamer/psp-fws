/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

s32 *func_0002E9DC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0002EB64(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C3B0);
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EA14);
#endif

#if FW_VERSION == 100
void *g1_(void *) __asm__("func_0002EB64");
extern "C" void func_0002C590(void *, void *);
void func_0002EAC8(void *a) __asm__("func_0002EAC8");
void func_0002EAC8(void *a) { void *r = g1_(a); if (r) func_0002C590(a, r); }
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EAC8);
#endif

#if FW_VERSION < 260
void func_0002EB0C(void *arg0) __asm__("func_0002EB0C");
void func_0002EB0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EB0C);
#endif

#if FW_VERSION == 100
static inline bool lt2BDD8(const s32 &a, const s32 &b) {
    return a < b;
}
extern "C" s32 func_0002EB64(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    s32 pad[2];

    if (n != 0) {
        do {
            if (lt2BDD8(*(s32 *) arg1, M2C_FIELD(n, s32 *, 0xC))) {
                n = M2C_FIELD(n, void **, 4);
            } else if (lt2BDD8(M2C_FIELD(n, s32 *, 0xC), *(s32 *) arg1)) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EB64);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031F34);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032B2C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032D90);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032EC8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032F48);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033110);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033164);
#endif

#if FW_VERSION < 250
s32 *func_0002C514(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0002EB64(arg1, arg2);
    return arg0;
}

#if FW_VERSION == 100
struct It_0002C54C { void *n; It_0002C54C(void *p) : n(p) {} It_0002C54C(const It_0002C54C &o) : n(o.n) {} };
struct Pr_0002C54C { It_0002C54C first; bool second; Pr_0002C54C(const It_0002C54C &a, const bool &b) : first(a), second(b) {} Pr_0002C54C(const Pr_0002C54C &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0002C718(void *, void *, bool *);
extern "C" Pr_0002C54C func_0002C54C(void *t, void *k);
extern "C" Pr_0002C54C func_0002C54C(void *t, void *k) {
    bool b;
    It_0002C54C it(func_0002C718(t, k, &b));
    return Pr_0002C54C(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C54C);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C590);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032248);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C718);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C8EC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002C95C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002CB40);
#endif

#if FW_VERSION < 260
void func_0002CCB4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0002CCF4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EBC0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002ED58);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002EFBC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F0F4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F174);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F33C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F390);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F3E4);
#else
void func_0002F3E4(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#endif

#if FW_VERSION == 100
extern M2C_UNK D_001704C0;
extern "C" void func_0002F434(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F434);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern char D_00170570[];
extern "C" void func_0002CDDC(char *p, char **ctx, s32 v, u8 f, u16 h);
void func_0002CDDC(char *p, char **ctx, s32 v, u8 f, u16 h) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx));
    p[0x20] = f;
    *(void **)p = D_00170570;
    *(s32 *)(p + 0x1C) = v;
    *(u16 *)(p + 0x22) = h;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(*ctx + 0xD4));
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002CDDC);
#endif
#endif

#if FW_VERSION == 100
extern char D_00170570[];
extern "C" void func_0002F508(char *p, char **ctx, s32 v, u8 f, u16 h);
void func_0002F508(char *p, char **ctx, s32 v, u8 f, u16 h) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx));
    p[0x20] = f;
    *(void **)p = D_00170570;
    *(s32 *)(p + 0x1C) = v;
    *(u16 *)(p + 0x22) = h;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(*ctx + 0xD4));
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F508);
#endif

s32 func_0002F584(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001704F0;
}

s32 func_0002F598(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001704F0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002F5CC(void) {
    return &D_001704F0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002F5D8(PSJSObject *self, psjsname const *n, PSJSValue *out) {
    PSJSContext const *ctx = *(PSJSContext const **)((char *)self + 0x18);
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        return self->PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, *((u8 *)self + 0x20));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F5D8);
#endif

#if FW_VERSION == 100
extern "C" void func_0002F640(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::SetAttr(*n, *v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F640);
#endif

#if FW_VERSION == 100
extern "C" void func_0002F680(PSJSObject *self, psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::DelAttr(*n);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F680);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F6C0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001703D8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001703EC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017040C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017041C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017043C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00165D08);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170458);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001704B8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001704C0);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001704F0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F7FC);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FAB8);
#else
Class_00170570::~Class_00170570() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FB08);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern char vt_0002D4B8[] __asm__("D_00170818");
void h02D4B8(char *p, char **ctx, s32 **v) __asm__("func_0002D4B8");
void h02D4B8(char *p, char **ctx, s32 **v) {
    s32 *r;
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx));
    r = *v;
    *(void **)p = vt_0002D4B8;
    *(s32 **)(p + 0x1C) = r;
    if (r) {
        *r = *r + 1;
    }
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(*ctx + 0xE4));
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002D4B8);
#endif
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FBD0);
#else
void func_0002FBD0(s32 arg0, s32 *arg1, s32 **arg2) {
    s32 *temp_s1;

    _ZN10PSJSObjectC2ERK11PSJSContext(arg0, arg1);
    temp_s1 = *arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00170818;
    M2C_FIELD(arg0, s32 **, 0x1C) = temp_s1;
    if (temp_s1 != NULL) {
        *temp_s1 += 1;
    }
    _ZN9PSJSValueaSERKS_(arg0 + 0x14, *arg1 + 0xE4);
}
#endif

s32 func_0002FC40(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001705A0;
}

s32 func_0002FC54(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001705A0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002FC88(void) {
    return &D_001705A0;
}

#if FW_VERSION == 100
void *f31F10(void *, void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextRK10psjsstring");
extern "C" void *func_0002FC94(void **t, char *s);
void *func_0002FC94(void **t, char *s) {
    void *q = *(void **)(s + 0x18);
    s32 *x = (s32 *)f31F10(q, s + 0x1C);
    *t = x;
    if (x) *x = *x + 1;
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FC94);
#endif

#if FW_VERSION == 100
extern "C" int func_0002FCE0(int *p, int *n, void *out) {
    int *ctx = (int *)p[6];
    int key = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) {
        int *q = (int *)p[7];
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(q ? q[1] : 0)))));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FCE0);
#endif

#if FW_VERSION == 100
extern "C" void func_0002FD58(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::SetAttr(*n, *v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FD58);
#endif

#if FW_VERSION == 100
extern "C" void func_0002FD98(PSJSObject *self, psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::DelAttr(*n);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FD98);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FDD8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170520);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017052C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00165DE8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170538);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170570);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001705A0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002FF30);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003002C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030128);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000302DC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003045C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030648);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030890);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003401C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002E468);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030B08);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030C60);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030EB0);

#if FW_VERSION == 100
extern "C" int func_000310F0(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
    psjsstring s = self->ToString();
    const u16 *src = s.c_str();
    int len = func_00031DB0((u16 *) src);
    u16 *buf = (u16 *) PSJS_Malloc(len * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < len; i++) {
            buf[i] = (u16) (src[i] - 0x41) < 0x1A ? src[i] + 0x20 : src[i];
        }
        buf[len] = 0;
    }
    {
        psjsstring t(buf);
        ret->operator=(PSJSValueImpl::NewFromPool(*ctx, t));
    }
    if (buf != 0)
        PSJS_Free(buf);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000310F0);
#endif

#if FW_VERSION == 100
extern "C" int func_00031234(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
    psjsstring s = self->ToString();
    const u16 *src = s.c_str();
    int len = func_00031DB0((u16 *) src);
    u16 *buf = (u16 *) PSJS_Malloc(len * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < len; i++) {
            buf[i] = (u16) (src[i] - 0x41) < 0x1A ? src[i] + 0x20 : src[i];
        }
        buf[len] = 0;
    }
    {
        psjsstring t(buf);
        ret->operator=(PSJSValueImpl::NewFromPool(*ctx, t));
    }
    if (buf != 0)
        PSJS_Free(buf);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031234);
#endif

#if FW_VERSION == 100
extern "C" int func_00031378(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
    psjsstring s = self->ToString();
    const u16 *src = s.c_str();
    int len = func_00031DB0((u16 *) src);
    u16 *buf = (u16 *) PSJS_Malloc(len * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < len; i++) {
            buf[i] = (u16) (src[i] - 0x61) < 0x1A ? src[i] - 0x20 : src[i];
        }
        buf[len] = 0;
    }
    {
        psjsstring t(buf);
        ret->operator=(PSJSValueImpl::NewFromPool(*ctx, t));
    }
    if (buf != 0)
        PSJS_Free(buf);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031378);
#endif

#if FW_VERSION == 100
extern "C" int func_000314BC(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
    psjsstring s = self->ToString();
    const u16 *src = s.c_str();
    int len = func_00031DB0((u16 *) src);
    u16 *buf = (u16 *) PSJS_Malloc(len * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < len; i++) {
            buf[i] = (u16) (src[i] - 0x61) < 0x1A ? src[i] - 0x20 : src[i];
        }
        buf[len] = 0;
    }
    {
        psjsstring t(buf);
        ret->operator=(PSJSValueImpl::NewFromPool(*ctx, t));
    }
    if (buf != 0)
        PSJS_Free(buf);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000314BC);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031600);

#if FW_VERSION == 100
extern M2C_UNK D_00170818;
extern "C" void func_0003170C(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00170818;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003170C);
#endif

#if FW_VERSION == 100
s32 _ZN11PSJSAttrMapD1Ev(void *) __asm__("_ZN11PSJSAttrMapD1Ev");
extern M2C_UNK D_001704C0;
extern M2C_UNK D_00170818;

extern "C" void func_00031784(void *arg0);
void func_00031784(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00170818;
    if (temp_v1 == 0) {

    } else {
        _ZN15psjsstring_impl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    _ZN11PSJSAttrMapD1Ev(arg0 + 8);
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031784);
#endif

#if FW_VERSION == 100
extern "C" void func_0002F188(s32 *t, void *src, s32 n) {
    t[0] = 0;
    t[1] = n;
    char *buf = (char *) PSJS_Malloc(n * 2 + 2);
    t[2] = (s32) buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t[1] * 2);
        ((u16 *) t[2])[t[1]] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F188);
#endif

#if FW_VERSION == 100
extern "C" void func_00031878(void *tt, unsigned short const *src, s32 n) {
    s32 *t = (s32 *) tt;
    t[0] = 0;
    t[1] = n;
    char *buf = (char *) PSJS_Malloc(n * 2 + 2);
    t[2] = (s32) buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t[1] * 2);
        ((u16 *) t[2])[t[1]] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031878);
#endif

void func_0002F270(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

void func_0003191C(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

#if FW_VERSION < 282
void psjsstring_impl::DecRef() {
    if (--refCount <= 0) {
        func_0003191C((struct Unk_func_0003191C_0 *) this);
        func_00031CDC((s32 *) this);
    }
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F318);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK15psjsstring_impl7compareEPKS_);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034F34);
#endif

#if FW_VERSION == 282
void psjsstring_impl::DecRef() {
    s32 *arg0 = (s32 *) this;
    s32 temp_v0;

    temp_v0 = *arg0 - 1;
    *arg0 = temp_v0;
    if (temp_v0 > 0) {

    } else {
        func_0003191C((Unk_func_0003191C_0* ) arg0);
        func_00031CDC(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK15psjsstring_impl7compareEPKS_);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031A20);
#endif

psjsstring::psjsstring(unsigned short const *s) {
    s32 len = 0;

    if (s != 0) {
        len = func_00031DB0((s32) s);
    } else {
        s = D_00170848;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_00031CC0(0xC);
    func_00031878(p, s, len);
    impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            impl = 0;
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_0002F470(psjsstring *t, unsigned short const *s, s32 n);
extern "C" void func_0002F470(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_00170848;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_00031CC0(0xC);
    func_00031878(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F470);
#endif

#if FW_VERSION == 100
extern "C" void func_00031C1C(psjsstring *t, unsigned short const *s, s32 n);
extern "C" void func_00031C1C(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_00170848;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_00031CC0(0xC);
    func_00031878(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031C1C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F5B8);
#endif

void *func_00031CC0(u32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

s32 func_00031CDC(s32 *arg0) {
    return ((M2C_UNK) ::PSJS_Free((void*) (arg0)));
}

void func_00031CF8(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00031D14(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *func_00031D30(u32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00031D4C(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_00031D68(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00031D84(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_00031DA0(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00031DA8(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00031DB0(u16 *arg0) {
    s32 var_v1 = 0;
    while (*arg0 != 0) {
        arg0 += 1;
        var_v1 += 1;
    }
    return var_v1;
}

u16 *func_00031DD4(u16 *arg0, u16 *arg1) {
    u16 *ret = arg0;
    while (*arg1 != 0) {
        *arg0 = *arg1;
        arg1 += 1;
        arg0 += 1;
    }
    *arg0 = 0;
    return ret;
}

#if FW_VERSION == 100
extern "C" u16 *func_00031DFC(u16 *d, u16 *s);
u16 *func_00031DFC(u16 *d, u16 *s) {
    u16 *r = d;
    while (*d) d++;
    while (*s) { *d++ = *s++; }
    *d = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031DFC);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031E44);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031EA8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001705E8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001705FC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017060C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017061C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170634);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170644);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170654);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017066C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170688);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170694);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001706A8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001706C0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001706E4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001706FC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00165FD0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170720);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170818);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170848);

#if FW_VERSION == 100
extern const u32 d_31F0C[1] __asm__("D_0017084C") = {0x46FFFE00};
extern const float k_31F0C __asm__("D_0017084C");
extern "C" s32 h_31F0C() __asm__("sce_paf_private_rand");
extern "C" float func_00031F0C();
extern "C" float func_00031F0C() {
    return (float)h_31F0C() / k_31F0C;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031F0C);
#endif

#if FW_VERSION == 100
extern "C" unsigned short *func_00031F3C(const char *s) {
    int n = sce_paf_private_strlen(s) + 1;
    unsigned short *d = (unsigned short *) PSJS_Malloc(n * 2);
    for (int i = 0; i < n; i++) d[i] = (unsigned char) s[i];
    return d;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031F3C);
#endif

#if FW_VERSION == 100
extern "C" u8 *f_31FA4(u16 *s) __asm__("func_00031FA4");
extern "C" u8 *f_31FA4(u16 *s) {
    s32 n = func_00031DB0(s) + 1;
    u8 *buf = (u8 *) PSJS_Malloc(n);
    for (s32 i = 0; i < n; i++) buf[i] = (u8) s[i];
    return buf;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031FA4);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170850);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170854);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170858);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017085C);

#if FW_VERSION == 100
extern "C" char *func_00031FA4(s32);
extern "C" void func_0003200C(s32 arg0) {
    char *s = func_00031FA4(arg0);
    sce_paf_private_printf("%s", s);
    ::PSJS_Free(s);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003200C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003555C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002F9B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032048);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", _Z11PSJS_Mallocj);
#else
s32 _Z11PSJS_Mallocj(u32 arg0) {
    return func_00027D60((s32) arg0);
}
#endif

s32 _Z9PSJS_FreePv(void *arg0) {
    return _ZN8PSJSHeap12private_freeEPv(arg0);
}

void func_00032A0C(s32 arg0) {
    func_000331AC();
}

#if FW_VERSION < 200
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx) {
    PSJSValueImpl *r = 0;
    u8 *pool = *(u8 **) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC(pool + 8);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext13PSJSValueType);
#endif

#if FW_VERSION == 282
s32 PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, PSJSValueType cxxp2) {
    s32 *arg0 = (s32 *) &cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_000331AC(temp_v0 + 0x10);
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 200
s32 func_00030334(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_000331AC(temp_v0 + 8);
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        }
    }
    return var_v1;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, bool b) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC(pool + 8);
        if (r != 0) {
            r->type = 2;
            r->b = b;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti);
#else
s32 PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, int cxxp2) {
    s32 *arg0 = (s32 *) &cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_000331AC(temp_v0 + (8 + LAYOUT_282_P8));
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            M2C_FIELD(var_v1, s32 *, 4) = 3;
            M2C_FIELD(var_v1, s32 *, 8) = arg1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 200
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, float f) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC(pool + 8);
        if (r != 0) {
            r->type = 4;
            r->f = f;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf);
#endif

#if FW_VERSION < 200
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, psjsstring const &s) {
    PSJSValueImpl *v = 0;
    s32 c = *(s32 *) &ctx;

    if (c != 0) {
        v = (PSJSValueImpl *) func_000331AC(c + 8);
        if (v != 0) {
            v->str = new (func_00031D30(4)) psjsstring(s);
            v->type = 8;
        }
    }
    return v;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextRK10psjsstring);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextRK10psjsvector);
#endif

#if FW_VERSION == 282
s32 PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, psjsvector const& cxxp2) {
    s32 *arg0 = (s32 *) &cxxp1;
    M2C_UNK arg1 = (M2C_UNK) &cxxp2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_000331AC(temp_v0 + 0x10);
        var_s1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            temp_v0_3 = func_0003AEB0(*arg0 + 8, arg1);
            M2C_FIELD(var_s1, s32 *, 8) = temp_v0_3;
            if (temp_v0_3 != 0) {
                M2C_FIELD(var_s1, s32 *, 4) = 9;
            }
        }
    }
    return var_s1;
}
#endif

#if FW_VERSION < 200
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, PSJSObject *obj) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC(pool + 8);
        if (r != 0) {
            r->obj = obj;
            if (obj != 0) {
                s32 n = obj->unk4;
                r->type = 9;
                obj->unk4 = n + 1;
            }
        }
    } else if (obj != 0 && obj->unk4 <= 0) {
        delete obj;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 xA30598(s32) __asm__("func_000331AC");
extern "C" s32 x30598(s32 **ctx, s32 *src) __asm__("func_00030598");
extern "C" s32 x30598(s32 **ctx, s32 *src) {
    s32 *dst = 0;
    if (*ctx != 0) {
        dst = (s32 *)xA30598((s32)*ctx + 8);
        if (dst != 0) {
        dst[1] = src[1];
        switch (src[1]) {
        case 2:
            *(u8 *)(dst + 2) = *(u8 *)(src + 2);
            break;
        case 3:
            dst[2] = src[2];
            break;
        case 4:
            *(float *)(dst + 2) = *(float *)(src + 2);
            break;
        case 8: {
            s32 *t = ((s32 *(*)(s32))func_00031D30)(4);
            s32 *p = **(s32 ***)(src + 2);
            *(s32 **)t = p;
            if (p != 0) ++*p;
            dst[2] = (s32)t;
            break;
        }
        case 9: {
            s32 *p;
            dst[2] = src[2];
            p = (s32 *)src[2];
            if (p == 0) dst[1] = 0;
            else ++p[1];
            break;
        }
        default:
            break;
        }
        }
    }
    return (s32)dst;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030598);
#endif
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void func_0003068C(int *);
extern "C" void func_0003068C(int *v) {
    int t = v[1];
    if (t == 8) {
        int *s = (int *) v[2];
        if (s) {
            register int *im __asm__("$4") = (int *) s[0]; /* stand-in */
            if (im) ((psjsstring_impl *)(im))->DecRef();
            func_00031D4C((void *) s);
        }
    } else if (t == 9) {
        register int *o __asm__("$4") = (int *) v[2]; /* stand-in */
        if (o) {
            int c = o[1] - 1;
            o[1] = c;
            if (c <= 0) {
                register int *vt __asm__("$3") = (int *) o[0]; /* stand-in */
                ((void (*)(void *)) vt[1])(o);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003068C);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166140);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001705FC_v280);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170628);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170654_v280);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F73C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F768_v271);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F794);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016EFBC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016EFE8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F014);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016BB34);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016BB60);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016BB8C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A034);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A060);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A08C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001660AC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001660D8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166104);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016616C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166198);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001661C4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000363E0);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126ACC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00114DBC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00114DE4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00114E0C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001125BC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001125E4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0011260C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0011443C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00114464);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0011448C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126AF4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126B1C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126B44);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void x30728(int *) __asm__("func_00030728");
extern "C" void x30728(int *v) {
    int t = v[1];
    if (t == 8) {
        int *s = (int *) v[2];
        if (s) {
            register int *im __asm__("$4") = (int *) s[0]; /* stand-in */
            if (im) ((psjsstring_impl *)(im))->DecRef();
            func_00031D4C((void *) s);
        }
    } else if (t == 9) {
        register int *o __asm__("$4") = (int *) v[2]; /* stand-in */
        if (o) {
            int c = o[1] - 1;
            o[1] = c;
            if (c <= 0) {
                register int *vt __asm__("$3") = (int *) o[0]; /* stand-in */
                ((void (*)(void *)) vt[1])(o);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030728);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032D28);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032ECC);
#endif

#if FW_VERSION < 200
int PSJSValueImpl::DecRef() {
    if (--refCount <= 0) {
        if (unkC != 0) {
            func_00030A94(unkC, this);
        } else {
            func_00030728(this);
            operator delete(this);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN13PSJSValueImpl6DecRefEv);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030828);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000330B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000331AC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036744);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030A94);

#if FW_VERSION == 100
struct N_30474 { int a; int b; int c; int d; N_30474 *next; };
struct P_30474 { int tag; N_30474 n[100]; };
extern "C" void func_00030B58(P_30474 *p, int a5, int a6, N_30474 **a7);
void func_00030B58(P_30474 *p, int a5, int a6, N_30474 **a7) {
    N_30474 *n;
    int i;
    p->tag = a6;
    n = p->n;
    i = 99;
    do {
        i--;
        n->a = 0;
        n->b = 0;
        n->d = 0;
        n->next = 0;
        n++;
    } while (i != -1);
    __asm__("" : "+r"(p)); /* stand-in */
    N_30474 *head = *a7;
    n = &p->n[99];
    i = 99;
    do {
        i--;
        n->next = head;
        head = n;
        n->d = a5;
        n--;
    } while (i >= 0);
    *a7 = p->n;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00030B58);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033230);
#endif

#if FW_VERSION == 100
extern "C" void func_00033348(P_30474 *p, int a5, int a6, N_30474 **a7);
void func_00033348(P_30474 *p, int a5, int a6, N_30474 **a7) {
    N_30474 *n;
    int i;
    p->tag = a6;
    n = p->n;
    i = 99;
    do {
        i--;
        n->a = 0;
        n->b = 0;
        n->d = 0;
        n->next = 0;
        n++;
    } while (i != -1);
    __asm__("" : "+r"(p)); /* stand-in */
    N_30474 *head = *a7;
    n = &p->n[99];
    i = 99;
    do {
        i--;
        n->next = head;
        head = n;
        n->d = a5;
        n--;
    } while (i >= 0);
    *a7 = p->n;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033348);
#endif

void PSJSValue::operator=(PSJSValue const &o) {
    if (impl != o.impl) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = o.impl;
        if (impl != 0) {
            impl->refCount++;
        }
    }
}

void PSJSValue::operator=(PSJSValueImpl *v) {
    if (impl != v) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = v;
        if (v != 0) {
            v->refCount++;
        }
    }
}

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170890);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001708BC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001708E8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170914);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170940);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001661F4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170944);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B44);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B58);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B64);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B74);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B84);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B8C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170BA0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170BB4);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166474);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170BC4);
#endif

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170BD4);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170BE4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166494);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C00);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C10);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C1C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C28);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C54);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C80);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170CAC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170CD8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170D04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001664D8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166504);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166530);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A424);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016655C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166588);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001665B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C40);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C68);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C90);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126CB8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126CE0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D08);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033468);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033A88);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033CF8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue7ToInt32Ev);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031888);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue8ToUint32Ev);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034170);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue7ToFloatEv);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016666C);
#endif

#if FW_VERSION == 100
extern const char D_00170940[];
extern "C" int sce_paf_private_snprintf(char *, int, const char *, int);
int sl_34394(const char *) __asm__("sce_paf_private_strlen");
psjsstring *func_00034394_s(psjsstring *out, int v) __asm__("func_00034394");
psjsstring *func_00034394_s(psjsstring *out, int v) {
    unsigned char b[0x30];
    unsigned short w[0x28];
    sce_paf_private_snprintf((char *)b, 0x21, D_00170940, v);
    int n = sl_34394((char *)b) + 1;
    for (int i = 0; i < n; i++) w[i] = b[i];
    return new (out) psjsstring(w);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034394);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037924);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037960);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValue16TypeToPsjsstringE13PSJSValueType);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037BC8);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void func_0002F9B4(u8 *, s32);
extern "C" s32 u3_31C84(u8 *) __asm__("sce_paf_private_strlen");
extern "C" void u4_31C84(void *, u16 *) __asm__("_ZN10psjsstringC1EPKt");
extern "C" void *func_00031C84(void *t);
extern "C" void *func_00031C84(void *t) {
    u8 buf[64];
    u16 w[64];
    func_0002F9B4(buf, 0x3F);
    s32 n = u3_31C84(buf) + 1;
    for (s32 i = 0; i < n; i++) w[i] = buf[i];
    u4_31C84(t, w);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031C84);
#endif

#if FW_VERSION == 100
extern const unsigned short D_00170B44[];
extern const unsigned short D_00170B58[];
extern const unsigned short D_00170B64[];
extern const unsigned short D_00170B74[];
extern const unsigned short D_00170B84[];
extern const unsigned short D_00170B8C[];
extern const unsigned short D_00170BA0[];
extern const unsigned short D_00170BB4[];
extern const unsigned short D_00170BD4[];
extern "C" psjsstring *func_00031CF4(psjsstring *out, unsigned k);
extern "C" psjsstring *func_00031CF4(psjsstring *out, unsigned k) {
    const unsigned short *p = 0;
    switch (k) {
    case 0: p = D_00170B44; break;
    case 1: p = D_00170B58; break;
    case 2: p = D_00170B64; break;
    case 3: case 4: p = D_00170B74; break;
    case 5: p = D_00170B84; break;
    case 6: p = D_00170B8C; break;
    case 7: p = D_00170BA0; break;
    case 8: p = D_00170BB4; break;
    case 9: p = D_00170BD4; break;
    }
    new (out) psjsstring(p);
    return out;
}

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C10);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170C1C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C40);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C68);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126C90);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126CB8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126CE0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D08);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D30);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D34);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D38);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D3C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D40);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00126D44);
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031CF4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D60);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D6C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D78);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D84_h);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D90);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031D9C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031DA8_h);

#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034410);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003444C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValue16TypeToPsjsstringE13PSJSValueType);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000346B4);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue8ToStringEv);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue6ToBoolEv);

#if FW_VERSION < 200
s32 func_00031F38(void) {
    return 0;
}

#if FW_VERSION == 100
extern "C" int func_00031F40(void *a0, int ***a1);
extern "C" int func_00031F40(void *a0, int ***a1) {
    int *q = **(int ***) ((char *) a1 + 8);
    register int r __asm__("$4") = 0; /* stand-in */
    if (q == 0 || q[1] == 0) r = 1;
    return r ^ 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031F40);

#endif
s32 func_00031F68(void) {
    return 1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00031F70);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032134);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034960);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue8ToNumberERK11PSJSContext);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034D44);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000383D8);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00032428);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034EC4);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValue12SetPrototypeERKS_);
#else
int PSJSValue::IsClass(unsigned short const *cls) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->IsClass(cls);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue7IsClassEPKt);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue10IsSubClassEPKt);
#else
#if FW_VERSION == 100
struct VT_31DD0 { int pad[3]; int (*fn)(void *, const unsigned short *); };
struct O_31DD0 { VT_31DD0 *vt; };
struct I_31DD0 { int a; int type; O_31DD0 *obj; };
extern "C" int func_000324B4(I_31DD0 **p, const unsigned short *cls);
int func_000324B4(I_31DD0 **p, const unsigned short *cls) {
    I_31DD0 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, cls);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000324B4);
#endif

int PSJSValue::GetAttr(PSJSContext const &ctx, psjsname const &name, PSJSValue *out) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->GetAttr(name, out);
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(ctx);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZNK9PSJSValue7GetAttrERK11PSJSContextRK8psjsnamePS_);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValue7SetAttrERK8psjsnameRKS_);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000325C8);
#endif

#if FW_VERSION == 100
struct VT_351A0 { int pad[9]; int (*fn)(void *, int, void *); };
struct O_351A0 { VT_351A0 *vt; };
struct I_351A0 { int a; int type; O_351A0 *obj; };
extern "C" int func_000351A0(I_351A0 **p, const void *ctx, int idx, void *out);
int func_000351A0(I_351A0 **p, const void *ctx, int idx, void *out) {
    I_351A0 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, idx, out);
    }
    if (out != 0) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx)))));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000351A0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003268C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000326D0);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000352C0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035904);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035AB8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl);

void func_00035FFC(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00036018(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_00036034(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00036050(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void _ZN9PSJSValuenaEj(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void _ZN9PSJSValuedaEPv(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN9PSJSValuenwEjPv);
#else
s32 func_000334DC(s32 arg0, s32 arg1) {
    return arg1;
}
#endif

s32 func_000360AC(s32 arg0, s32 arg1) {
    return arg1;
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036088);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003609C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000360D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000360DC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036148);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036188);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000361C8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036270);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036694);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036790);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170AD0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170AE4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B04);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170B14);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FC10);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FC24);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FC44);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FC54);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F490);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F4A4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F4C4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F4D4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166740);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003688C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000368DC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000395C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039608);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN10psjsvectorC1EjPf);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000397F8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN10psjsvectorC1EjPfPNS_12ELEMENT_TYPEE);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039BB0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039BE4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039C58);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039CD8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039D4C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039EEC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A03C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A11C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A2BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A40C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A4EC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A68C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A7DC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A8BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A9BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AB20);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AC00);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AD00);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AED0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AFB0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B090);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B128);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B20C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B2B0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B394);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B438);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B4D8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B5EC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B688);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B79C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B838);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B998);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B824);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B8D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BA1C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BB7C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BCEC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BE10);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BF24);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C038);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C15C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C2F0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C440);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C58C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C680);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C7D8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C8B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C998);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CA98);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CB78);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CC58);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016660C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016661C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016662C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016663C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016666C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BA84);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BB34);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BBE4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BD5C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BE8C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D218);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D5A0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016660C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016661C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016662C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016663C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F62C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FDC8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F648_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F684);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016666C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BF44);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BFAC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C014);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C0CC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C0DC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C130);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C184);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C1A0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B02C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0002231C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C1BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C1D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C204);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B250);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B2E0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B378);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B3E8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B45C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B4FC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00022748);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000227F4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B6B4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B734);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B844);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B874);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B888);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B8BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003DAB4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B930);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003DB20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003DB60);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B9E4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BA34);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BAD4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BB30);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BDD8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BE20);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C210);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C2B8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C6F4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C7F0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C140);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C3F8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C8E8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CB28);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CDCC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D0B4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D404);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D78C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003DE9C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E600);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E92C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E990);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00025C54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EAB4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EB70);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EB84);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EBB8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EBC4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016C0E4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016C0F8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F704);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F714);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016C118);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F728);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FEB4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FEC4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016FED0);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F734_v270);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F744_v270);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F750_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F75C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F768);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F778);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016C128);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F860);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001261A0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F8A0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F8AC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EC70);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003ED6C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F34);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F48);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F58);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170074_v271);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170088);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170098);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F8F4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F908);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F918);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016F950);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A5E4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A5F8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A618);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0016A628);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001665F4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166608);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166628);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166638);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001666B4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001666C8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001666E8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001666F8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00166740);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C8EC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C93C);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" s32 func_000334EC(void *arg0, void **arg1) {
    s32 r = 0;
    void *t = M2C_FIELD(arg0, void **, 0xC);
    u8 *p = (u8 *) t + 0xA4;
    if (__builtin_expect(((p[1] << 8) | p[0]) == 0x101, 1)) {
        *arg1 = p;
    } else {
        *arg1 = NULL;
        r = -0x64;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000334EC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000360B4);

s32 func_000360C8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00170D48) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000360FC(void) {
    return &D_00170D48;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036108);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036174);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000361B4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000361F4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003629C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170D48);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000366C0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000367BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000368B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036908);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000369A0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN10psjsvectorC1EjPf);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036B90);

INCLUDE_ASM("nonmatchings/paf_02E9DC", _ZN10psjsvectorC1EjPfPNS_12ELEMENT_TYPEE);

void func_00036F48(struct Unk_func_00036F48_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        func_0003AF68(temp_v0, arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036F7C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036FF0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037070);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000370E4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037284);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000373D4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000374B4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037654);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000377A4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037884);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037A24);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037B74);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037C54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037D54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037EB8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00037F98);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038098);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038268);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038348);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038428);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000384C0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000385A4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038648);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003872C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170D90);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170DA4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170DC4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170DD4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170E20);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000387D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038870);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038984);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038A20);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038B34);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038BD0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038D30);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038E1C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00038EC8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039014);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039174);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000392E4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039408);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003951C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039630);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039754);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000398E8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039A38);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039B84);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039C78);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039DD0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039EB0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00039F90);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A090);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A170);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A250);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A350);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A400);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A4B0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A628);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A758);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003A810);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AB98);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003ADE0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AE48);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AEB0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AF68);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AF78);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003AFCC);

void func_0003B020(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0003B03C(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B058);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B140);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B228);

s32 func_0003B23C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00170F2C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0003B270(void) {
    return &D_001703B0;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B27C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B30C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B3A4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B414);

s32 func_0003B488(struct Unk_func_0003B488_0 *arg0, s32 arg1, s32 *arg2) {
    struct Unk_func_0003B488_temp_s1 *temp_s1;

    temp_s1 = (Unk_func_0003B488_temp_s1*) &arg0->unk20;
    if (arg1 >= temp_s1->unk4) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= temp_s1->unk4) {

        } else {
            ((PSJSValue *) (arg0->unk20 + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (arg0->unk18), (PSJSValueImpl*) (*arg2));
        }
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B528);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B584);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B630);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B6E0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B760);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B844);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B8A0);

s32 func_0003B8B4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00170F78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0003B8E8(void) {
    return &D_00170F78;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B8F4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B95C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003B9D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BA10);

s32 func_0003BA60(struct Unk_func_0003BA60_0 *arg0, s32 arg1, s32 *arg2) {
    struct Unk_func_0003BA60_temp_s1 *temp_s1;

    temp_s1 = (Unk_func_0003BA60_temp_s1*) &arg0->unk1C;
    if (arg1 >= temp_s1->unk4) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= temp_s1->unk4) {

        } else {
            ((PSJSValue *) (arg0->unk1C + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (arg0->unk18), (PSJSValueImpl*) (*arg2));
        }
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BB00);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BB5C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BDD8);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170ECC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170EDC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170EEC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170EFC);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F2C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F48);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170F84);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BE4C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003BF74);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C070);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C16C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C424);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003C914);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CB54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CDF8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D0E0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D430);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003D7B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003DEC8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E62C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E958);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003E9BC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EA84);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EAE0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EB9C);

s32 func_0003EBB0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00171190) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0003EBE4(void) {
    return &D_00171190;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EBF0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170FD0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00170FE4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171004);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171014);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171020);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171028);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171034);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171044);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171050);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_0017105C);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171068);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171078);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171088);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171160);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171190);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001711A0);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001711AC);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EC9C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003ED98);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EE94);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003EEE4);
#endif

#if FW_VERSION == 100
static inline u32 mk4(u8 b0, u8 b1, u8 b2, u8 b3) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

int PAF_Resource_DOMGetNodeTable(s32 res, s32 k, s32 *out) {
    u8 *b = *(u8 **)(res + 0xC);
    u8 *t = b + 0x10;
    u32 v;
    int r;
    switch (k) {
    case 0x201: v = mk4(t[4], t[5], t[6], t[7]); break;
    case 0x300: v = mk4(t[8], t[9], t[10], t[11]); break;
    case 0x400: v = mk4(t[20], t[21], t[22], t[23]); break;
    case 0x500: v = mk4(t[16], t[17], t[18], t[19]); break;
    case 0x600: v = mk4(t[12], t[13], t[14], t[15]); break;
    case 0x800: v = mk4(t[32], t[33], t[34], t[35]); break;
    case 0x900: v = mk4(t[36], t[37], t[38], t[39]); break;
    case 0x1000: v = mk4(t[24], t[25], t[26], t[27]); break;
    default:
        r = -0x65;
        goto fail;
    }
    if (v == 0xFFFFFFFF) {
        r = -0x66;
        goto fail;
    }
    *out = (s32)(b + v);
    return 0;
fail:
    *out = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeTable);
#endif

#if FW_VERSION == 100
s32 PAF_Resource_DOMGetNodeFirstChild(u8 *p, u8 **out) __asm__("PAF_Resource_DOMGetNodeFirstChild");
s32 PAF_Resource_DOMGetNodeFirstChild(u8 *p, u8 **out) {
    u32 x = p[0xD], y = p[0xC], z = p[0xE], w = p[0xF];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p + o; return 0; }
    *out = 0;
    return -0x67;
}
#else
#if FW_VERSION == 100
extern "C" s32 dFCp(u8 *p, s32 *out) __asm__("PAF_Resource_DOMGetNodeFirstChild");
extern "C" s32 dFCp(u8 *p, s32 *out) {
    u32 b1 = p[0xD];
    u32 b3 = p[0xF];
    u32 b0 = p[0xC];
    u32 b2 = p[0xE];
    u32 v = (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
    if (v != 0) {
        *out = (s32) (p + v);
        return 0;
    }
    *out = 0;
    return -0x67;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeFirstChild);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000336BC);
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F0BC);
#endif

#if FW_VERSION == 100
s32 PAF_Resource_DOMGetNodeNext(u8 *p, u8 **out) __asm__("PAF_Resource_DOMGetNodeNext");
s32 PAF_Resource_DOMGetNodeNext(u8 *p, u8 **out) {
    u32 x = p[0x15], y = p[0x14], z = p[0x16], w = p[0x17];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p + o; return 0; }
    *out = 0;
    return -0x68;
}
#else
#if FW_VERSION == 100
extern "C" s32 dNXp(u8 *p, s32 *out) __asm__("PAF_Resource_DOMGetNodeNext");
extern "C" s32 dNXp(u8 *p, s32 *out) {
    u32 b1 = p[0x15];
    u32 b3 = p[0x17];
    u32 b0 = p[0x14];
    u32 b2 = p[0x16];
    u32 v = (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
    if (v != 0) {
        *out = (s32) (p + v);
        return 0;
    }
    *out = 0;
    return -0x68;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeNext);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeChildByID);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeChildByPos);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033634);
#endif

#if FW_VERSION < 151
s32 func_000339F0(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x13) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0x12) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0x11) << 8) | M2C_FIELD(arg0, u8 *, 0x10)));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F2EC);
#endif

s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0) {
    return (arg0->unk1 << 8) | arg0->unk0;
}

#if FW_VERSION == 100
extern "C" char *PAF_Resource_DOMGetNodeID(int res, int n) {
    char *base = *(char **) (res + 0xC);
    const u8 *h = (const u8 *) base + 0x10;
    const u8 *q = (const u8 *) n;
    return base + mk4(h[0x30], h[0x31], h[0x32], h[0x33]) + mk4(q[4], q[5], q[6], q[7]);
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeID);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_DOMGetNodeData);

#if FW_VERSION == 100
void *func_0003F340(u8 *p) __asm__("func_0003F340");
void *func_0003F340(u8 *p) { return p + 0x20; }
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F340);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_00033ADC(u8 *p, u8 **out);
s32 func_00033ADC(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033ADC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033B24(u8 *p, u8 **out);
s32 func_00033B24(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033B24);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetWidgetNodeByID);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000345D0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003375C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033B9C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_SetLocale);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F334);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003CEC8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetScript);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F454);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033784);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000337B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000337EC);
#endif

#if FW_VERSION < 151
s32 func_00033B6C(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033B9C);

#if FW_VERSION == 100
extern "C" s32 func_00033BE4(char *p, u32 *out);
s32 func_00033BE4(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033BE4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033C38(char *p, u32 *out);
s32 func_00033C38(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033C38);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033C8C);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033D50);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F348);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F374);

s32 PAF_Resource_GetWidgetNodeByID(s32 arg0, s32 arg1, s32 *arg2) {
    void *sp0;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00040CB4(arg0, arg1, func_0003F424(arg0), &sp0, 0x800);
    var_v1 = 0;
    if (temp_v0 == 0) {
        *arg2 = sp0;
    } else {
        *arg2 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F414);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F424);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_SetLocale);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F4A4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetScript);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F55C);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetWString);

s32 func_0003F7CC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x400, arg2, 0);
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F7F0);

s32 func_0003F8BC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x500, arg2, 0);
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003F8E0);

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00033CA4);
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034250);
#endif

s32 func_0003FA44(s32 arg0, const char *name, s32 *out) {
    return func_0004051C(arg0, (s32) name, 0x600, (s32) out, 0);
}

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FA68);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034438);
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FB34);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000354FC(s32 res, u16 id);
extern "C" char *PAF_Resource_DOMGetNodeData(const u8 *);
extern "C" s32 func_0003FBFC(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = func_000354FC(res, 0xF004);
    const u8 *d = (const u8 *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = mk4(d[4], d[5], d[6], d[7]);
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + mk4(d[8], d[9], d[10], d[11]);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FBFC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003FC88(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = func_000354FC(res, 0xF006);
    const u8 *d = (const u8 *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = mk4(d[4], d[5], d[6], d[7]);
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + mk4(d[8], d[9], d[10], d[11]);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FC88);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FD14);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_GetPageNodeByID);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034800);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_ResolveRefNode);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034880);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034954);
#else
INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001711F4);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171208);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171218);

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_00171250);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_ResolveRefNode);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003FF04);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_ResolveRefString);

#if FW_VERSION >= 151 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000343B8);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000344AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035758);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000358CC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034C1C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034D90);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_ResolveRefWString);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034608);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035040);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034764);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034F6C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035040);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035188);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0004032C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000403C0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040488);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0004051C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040670);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000349F4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000407B4);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000354FC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040718);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000408BC);
#endif

#if FW_VERSION == 100
extern "C" u32 func_00040B2C(char *s, u32 m) {
    s32 n = sce_paf_private_strlen(s);
    u32 h = 0;
    if (m == 0) return 0;
    for (s32 i = 0; i < n; i++) h += s[i];
    return h % m;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040B2C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034C08);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035744);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000364B0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00034F20);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_Unload);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000411D0);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041278);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036710);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003594C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035B2C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035D24);

#if FW_VERSION == 100
extern "C" s32 func_00035DEC(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0xC);
    if (__builtin_expect(p != NULL, 0)) {
        s32 fd;
        sce_paf_private_free(p);
        fd = M2C_FIELD(arg0, s32 *, 4);
        if (fd != -1) {
            sceIoClose(fd);
        }
        sce_paf_private_free(arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035DEC);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035E4C);

#if FW_VERSION == 100
void sce_paf_private_free(void *) __asm__("sce_paf_private_free");
extern "C" s32 func_00035EB8(void *p);
s32 func_00035EB8(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035EB8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040B9C);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040CB4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00040EB4);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_Unload);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_LoadMem);

INCLUDE_ASM("nonmatchings/paf_02E9DC", PAF_Resource_UnloadMem);
#endif

s32 func_00041424(struct Unk_func_00041424_0 *arg0) {
    s32 temp_v0;
    s32 var_a0;

    var_a0 = -0x78;
    if (arg0->unk0 == 1) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != -1) {
            sceIoClose(temp_v0);
        }
        arg0->unk4 = -1;
        var_a0 = 0;
    }
    return var_a0;
}

INCLUDE_RODATA("nonmatchings/paf_02E9DC", D_001712D0);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041340);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035F3C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041484);
#endif

s32 func_00041960(s32 arg0) {
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00041A04(s32 *, s32, s32, s32, s32, s32);
extern "C" s32 func_00041968(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = func_0003F7CC((s32) self, p1, (s32) &loc);
        if (r == 0) {
            r = func_00041A04(self, loc, p2, p3, p4, p5);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041968);
#endif

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041A04);

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035884);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000371BC);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_0003651C(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00036460(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7);
extern "C" s32 func_00036460(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = ((s32(*)(s32 *,s32,s32 *))func_0003FA44)(self, p1, &loc);
        if (r == 0) {
            r = func_0003651C(self, loc, p2, p3, p4, p5, p6, p7);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036460);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003651C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035B10);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003754C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_00036828(s32 *, s32, s32, s32, s32, s32);
extern "C" s32 func_0003678C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5);
extern "C" s32 func_0003678C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = func_0003F8BC((s32) self, p1, (s32) &loc);
        if (r == 0) {
            r = func_00036828(self, loc, p2, p3, p4, p5);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_0003678C);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00035BAC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_000375E8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00036828);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041C54);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041E24);

INCLUDE_ASM("nonmatchings/paf_02E9DC", func_00041EC0);
#endif
