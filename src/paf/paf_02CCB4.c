/* cflags: -O2 -ffunction-sections */
/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 151
void func_0002CCB4(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0002CCF4(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION < 151
extern "C" void func_0002F3E4(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val14;
    arg0->vtable = &D_001704C0;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}

extern M2C_UNK D_001704C0;

extern "C" void func_0002F434(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION < 151
Class_00170570::Class_00170570(PSJSContext const &c, s32 v, u8 f, u16 h) : PSJSObject(c), unk1C(v), unk20(f), unk22(h) {
    PSJSValue *s = (PSJSValue *)(*(char **)&c + 0xD4);
    proto = *s;
}

s32 func_0002F584(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001704F0;
}

s32 func_0002F598(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001704F0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002F5CC(void) {
    return &D_001704F0;
}

s32 PSJSObject::GetAttrProp3(psjsname const *n, PSJSValue *out) {
    PSJSContext const *ctx = *(PSJSContext const **)((char *)this + 0x18);
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        return PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, *((u8 *)this + 0x20));
    return 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern M2C_UNK D_001704C0;

extern "C" void func_0002FAB8(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val14;
    arg0->vtable = &D_001704C0;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}

extern "C" void func_0002FB08(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_00170818::Class_00170818(PSJSContext const &c, s32 **v) : PSJSObject(c), unk1C(*v) {
    if (unk1C) {
        *unk1C = *unk1C + 1;
    }
    PSJSValue *s = (PSJSValue *)(*(char **)&c + 0xE4);
    proto = *s;
}

s32 func_0002FC40(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001705A0;
}

s32 func_0002FC54(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001705A0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002FC88(void) {
    return &D_001705A0;
}

extern "C" void *func_0002FC94(void **t, char *s) {
    void *q = *(void **)(s + 0x18);
    s32 *x = (s32 *)PSJSValueImpl::NewFromPool(*(PSJSContext const *)q, *(psjsstring const *)(s + 0x1C));
    *t = x;
    if (x) *x = *x + 1;
    return t;
}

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
#endif

#if FW_VERSION < 200
void PSJSObject::SetAttrProp3(psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        PSJSObject::SetAttr(*n, *v);
    }
}

void PSJSObject::DelAttrProp3(psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        PSJSObject::DelAttr(*n);
    }
}

extern "C" PSJSValue func_00031F70(const PSJSValue *, const PSJSContext &);
#endif

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn1(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int n = 0;
    PSJSValue *args = 0;
    int res = 1;
    PSJSValue thisVal;
    thisVal.impl = 0;
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
        thisVal = func_00031F70(&argv[0], ctx);
    } else {
        thisVal = PSJSValueImpl::NewFromPool(ctx);
    }
    if (argc >= 2) {
        n = argc - 1;
        args = &argv[1];
    }
    if (PSJS_InternalExecFunc(ctx, self, thisVal, n, args, &ret) != 0) {
        res = 0;
    }
    return res;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001703D8);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001703EC);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017040C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017041C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017043C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001704B8);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001704C0);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001704F0);
#endif

#if FW_VERSION < 200
struct PSJSValInit_2f7fc : PSJSValue {
    PSJSValInit_2f7fc() { impl = 0; }
};

extern "C" int func_000324B4(const PSJSValue *, const unsigned short *);
extern "C" int func_000351A0(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
#endif

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn2(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int n = 0;
    PSJSValInit_2f7fc *args = 0;
    int res = 1;
    PSJSValue thisVal;
    thisVal.impl = 0;
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
        thisVal = func_00031F70(&argv[0], ctx);
    } else {
        thisVal = PSJSValueImpl::NewFromPool(ctx);
    }
    if (argc >= 2) {
        if (func_000324B4(&argv[1], (const unsigned short *)&D_00170F78) || argv[1].IsClass((const unsigned short *)&D_0012600C)) {
            PSJSValue lenVal;
            lenVal.impl = 0;
            argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
            n = lenVal.ToInt32();
            args = new PSJSValInit_2f7fc[n];
            if (args != 0) {
                for (int i = 0; i < n; i++) {
                    func_000351A0(&argv[1], ctx, i, &args[i]);
                }
            } else {
                res = 0;
            }
        } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
            res = 0;
#if FW_VERSION == 150
            {
                extern const char D_001141AC[];
                ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, D_001141AC);
            }
#else
            ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
#endif
        }
    }
    if (res) {
        if (PSJS_InternalExecFunc(ctx, self, thisVal, n, args, &ret) != 0) {
            res = 0;
        }
        if (args != 0) {
            delete[] args;
        }
    }
    return res;
}
#endif

#if FW_VERSION == 100
Class_00170570::~Class_00170570() {
}
#endif

#if FW_VERSION == 150
extern "C" void func_0002FAB8(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val14;
    arg0->vtable = &D_001704C0;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}

extern "C" void func_0002FB08(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION < 151
Class_00170818::Class_00170818(PSJSContext const &c, s32 **v) : PSJSObject(c), unk1C(*v) {
    if (unk1C) {
        *unk1C = *unk1C + 1;
    }
    PSJSValue *s = (PSJSValue *)(*(char **)&c + 0xE4);
    proto = *s;
}

s32 func_0002FC40(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001705A0;
}

s32 func_0002FC54(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001705A0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002FC88(void) {
    return &D_001705A0;
}
#endif

#if FW_VERSION < 200
extern "C" void *func_0002FC94(void **t, char *s);
#endif

#if FW_VERSION < 151
void *func_0002FC94(void **t, char *s) {
    void *q = *(void **)(s + 0x18);
    s32 *x = (s32 *)PSJSValueImpl::NewFromPool(*(PSJSContext const *)q, *(psjsstring const *)(s + 0x1C));
    *t = x;
    if (x) *x = *x + 1;
    return t;
}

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

void PSJSObject::SetAttrProp4(psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        PSJSObject::SetAttr(*n, *v);
    }
}

void PSJSObject::DelAttrProp4(psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        PSJSObject::DelAttr(*n);
    }
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn3(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        if (argc > 0) {
            Class_00170818 *obj = new Class_00170818(ctx, (s32 **)&argv[0].ToString());
            ret = PSJSValueImpl::NewFromPool(ctx, obj);
        } else {
            Class_00170818 *obj = new Class_00170818(ctx, (s32 **)&psjsstring((const u16 *)0));
            ret = PSJSValueImpl::NewFromPool(ctx, obj);
        }
    } else {
        if (argc > 0) {
            psjsstring s = argv[0].ToString();
            ret = PSJSValueImpl::NewFromPool(ctx, s);
        } else {
            psjsstring s((const u16 *)0);
            ret = PSJSValueImpl::NewFromPool(ctx, s);
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170520);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017052C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170570);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001705A0);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn4(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001705A0)) {
#if FW_VERSION == 150
        extern const char D_00114228[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_00114228);
#elif FW_VERSION == 151
        extern const char D_001123A8[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_001123A8);
#elif FW_VERSION == 152
        extern const char D_00114BA8[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_00114BA8);
#else
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "String.prototype.toString()");
#endif
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001705A0)) ? o : 0;
    out = ((PSJSValue (*)(PSJSObject *, int)) func_0002FC94)(p, 1);
    return 1;
}

int PSJSBuiltins::Str_Fn5(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001705A0)) {
#if FW_VERSION == 150
        extern const char D_00114244[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_00114244);
#elif FW_VERSION == 151
        extern const char D_001123C4[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_001123C4);
#elif FW_VERSION == 152
        extern const char D_00114BC4[];
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, D_00114BC4);
#else
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "String.prototype.valueOf()");
#endif
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001705A0)) ? o : 0;
    out = ((PSJSValue (*)(PSJSObject *, int)) func_0002FC94)(p, 0);
    return 1;
}

extern "C" PSJSValue func_00034D44(const PSJSValue *, const PSJSContext &);
struct ValImpl_30128 {
    s32 ref;
    s32 type;
    s32 ival;
};
#endif

#if FW_VERSION < 200
extern "C" s32 func_00030128(const PSJSContext *ctx, const PSJSValue *thisVal, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    psjsstring s = thisVal->ToString();
    const u16 *str = s.c_str();
    PSJSValue idxVal((PSJSValueImpl *) 0);
    if (argc > 0) {
        idxVal = func_00034D44(&argv[0], *ctx);
    } else {
        idxVal = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, 0);
    }
    ValImpl_30128 *vi = (ValImpl_30128 *) idxVal.impl;
    if (vi == 0 || vi->type != 3) {
        psjsstring empty((const u16 *) 0);
        *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, empty);
        return 1;
    }
    s32 idx = vi->ival;
    if (idx >= 0 && idx < func_00031DB0((u16 *) str)) {
        u16 buf[2];
        buf[0] = str[idx];
        buf[1] = 0;
        psjsstring ch(buf);
        *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, ch);
        return 1;
    } else {
        psjsstring empty((const u16 *) 0);
        *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, empty);
        return 1;
    }
}

struct WStr2F5B8;
extern "C" PSJSValue func_00034D44(const PSJSValue *, const PSJSContext &);
extern "C" PSJSValue func_00032134(const PSJSValue *, const PSJSContext &);
extern "C" psjsstring func_00031CF4(int);
extern "C" s32 func_0002F5B8(WStr2F5B8 **, WStr2F5B8 **);
extern "C" u16 *func_00031DFC(u16 *, u16 *);

static inline int psjsstring_len(const psjsstring &s) {
    return s.impl ? s.impl->unk4 : 0;
}

static inline void psjsstring_assign(psjsstring &dst, const psjsstring &src) {
    if (dst.impl != src.impl) {
        if (dst.impl) dst.impl->DecRef();
        dst.impl = src.impl;
        if (dst.impl) dst.impl->refCount++;
    }
}

int PSJSBuiltins::Str_Fn6(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *buf = s.c_str();
    PSJSValue pos((PSJSValueImpl *)0);
    if (argc > 0) {
        pos = func_00034D44(&argv[0], ctx);
    } else {
        pos = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, 0);
    }
    if (pos.impl != 0 && pos.impl->type == 3) {
        int idx = pos.impl->i;
        if (idx >= 0 && idx < psjsstring_len(s)) {
            ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)buf[idx]);
            return 1;
        }
    }
    ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    return 1;
}

int PSJSBuiltins::Str_Fn7(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *src = s.c_str();
    int len = func_00031DB0((u16 *)src);
    for (int i = 0; i < argc; i++) {
        len += psjsstring_len(argv[i].ToString());
    }
    len++;
    u16 *buf = (u16 *)PSJS_Malloc(len * 2);
    if (buf != 0) {
        func_00031DD4(buf, src);
        for (int i = 0; i < argc; i++) {
            psjsstring a = argv[i].ToString();
            func_00031DFC(buf, (u16 *)a.c_str());
        }
    }
    {
        psjsstring out(buf);
        ret = PSJSValueImpl::NewFromPool(ctx, out);
    }
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return 1;
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn8(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    psjsstring search((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(search, tmp);
    } else {
        psjsstring tmp = func_00031CF4(0);
        psjsstring_assign(search, tmp);
    }
    const u16 *sstr = search.c_str();
    int len = func_00031DB0((u16 *)str);
    int pos = 0;
    if (argc >= 2) {
        PSJSValue v = func_00034D44(&argv[1], ctx);
        if (v.impl != 0) {
            if (v.impl->type == 3) {
                pos = v.impl->i;
                if (pos < 0) pos = 0;
                else if (pos > len) pos = len;
            } else if (v.impl->type == 6) {
                pos = len;
            }
        }
    }
    int slen = func_00031DB0((u16 *)sstr);
    int maxPos = len - slen;
    for (; pos <= maxPos; pos++) {
        int j;
        for (j = 0; j < slen; j++) {
            if (str[pos + j] != sstr[j]) break;
        }
        if (j == slen) {
            ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, pos);
            return 1;
        }
    }
    ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, -1);
    return 1;
}
#endif



#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn9(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    psjsstring search((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(search, tmp);
    } else {
        psjsstring tmp = func_00031CF4(0);
        psjsstring_assign(search, tmp);
    }
    const u16 *sstr = search.c_str();
    int len = func_00031DB0((u16 *)str);
    int pos = len;
    if (argc >= 2) {
        PSJSValue v = func_00032134(&argv[1], ctx);
        if (v.impl != 0 && v.impl->type == 3) goto do_num;
        if (v.impl != 0 && v.impl->type == 4) {
        do_num:
            pos = v.ToInt32();
            if (pos < 0) pos = 0;
            else if (pos > len) pos = len;
        } else if (v.impl != 0 && v.impl->type == 7) {
            pos = 0;
        }
    }
    int slen = func_00031DB0((u16 *)sstr);
    int maxPos = len - slen;
    if (pos > maxPos) pos = maxPos;
    for (; pos >= 0; pos--) {
        int j;
        for (j = 0; j < slen; j++) {
            if (str[pos + j] != sstr[j]) break;
        }
        if (j == slen) {
            ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, pos);
            return 1;
        }
    }
    ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, -1);
    return 1;
}

int PSJSBuiltins::Str_Fn10(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s1 = self.ToString();
    psjsstring s2((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(s2, tmp);
    }
    int cmp = func_0002F5B8((WStr2F5B8 **)&s1, (WStr2F5B8 **)&s2);
    if (cmp > 0) cmp = 1;
    else if (cmp < 0) cmp = -1;
    ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, cmp);
    return 1;
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn11(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    int len = func_00031DB0((u16 *)str);
    int start = 0;
    if (argc > 0) {
        PSJSValue v = func_00034D44(&argv[0], ctx);
        if (v.impl != 0) {
            if (v.impl->type == 3) {
                start = v.impl->i;
                if (start < 0) {
                    start += len;
                    if (start < 0) start = 0;
                } else if (start > len) {
                    start = len;
                }
            } else if (v.impl->type == 6) {
                start = len;
            }
        }
    }
    int end = len;
    if (argc >= 2 && argv[1].impl != 0 && argv[1].impl->type != 0) {
        PSJSValue v = func_00034D44(&argv[1], ctx);
        if (v.impl != 0) {
            if (v.impl->type == 3) {
                end = v.impl->i;
                if (end < 0) {
                    end += len;
                    if (end < 0) end = 0;
                } else if (end > len) {
                    end = len;
                }
            } else {
                end = (v.impl->type == 7) ? 0 : len;
            }
        }
    }
    int span = end - start;
    if (span < 0) span = 0;
    u16 *buf = (u16 *)PSJS_Malloc(span * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < span; i++) {
            buf[i] = str[start + i];
        }
        buf[span] = 0;
    }
    {
        psjsstring out(buf);
        ret = PSJSValueImpl::NewFromPool(ctx, out);
    }
    if (buf != 0) PSJS_Free(buf);
    return 1;
}

int PSJSBuiltins::Str_Fn12(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    int len = func_00031DB0((u16 *)str);
    int start = 0;
    if (argc > 0) {
        PSJSValue v = func_00034D44(&argv[0], ctx);
        if (v.impl != 0) {
            if (v.impl->type == 3) {
                start = v.impl->i;
                if (start < 0) start = 0;
                if (start > len) start = len;
            } else if (v.impl->type == 6) {
                start = len;
            }
        }
    }
    int end = len;
    if (argc >= 2 && argv[1].impl != 0 && argv[1].impl->type != 0) {
        PSJSValue v = func_00034D44(&argv[1], ctx);
        if (v.impl != 0) {
            if (v.impl->type == 3) {
                end = v.impl->i;
                if (end < 0) end = 0;
                if (end > len) end = len;
            } else {
                end = (v.impl->type == 7) ? 0 : len;
            }
        }
    }
    if (end < start) {
        int t = end;
        end = start;
        start = t;
    }
    int span = end - start;
    u16 *buf = (u16 *)PSJS_Malloc(span * 2 + 2);
    if (buf != 0) {
        for (int i = 0; i < span; i++) {
            buf[i] = str[start + i];
        }
        buf[span] = 0;
    }
    {
        psjsstring out(buf);
        ret = PSJSValueImpl::NewFromPool(ctx, out);
    }
    if (buf != 0) PSJS_Free(buf);
    return 1;
}
#endif



#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn13(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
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

int PSJSBuiltins::Str_Fn14(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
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

int PSJSBuiltins::Str_Fn15(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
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

int PSJSBuiltins::Str_Fn16(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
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

extern "C" u16 func_00034170(PSJSValue *);
extern "C" void func_00031C1C(psjsstring *, const u16 *, s32);

extern "C" s32 func_00031600(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    u16 *buf = (u16 *) PSJS_Malloc(argc * 2 + 2);
    if (buf != 0) {
        for (s32 i = 0; i < argc; i++) {
            buf[i] = func_00034170(&argv[i]);
        }
        buf[argc] = 0;
    }
    {
        psjsstring s;
        func_00031C1C(&s, buf, argc);
        *ret = PSJSValueImpl::NewFromPool(ctx, s);
    }
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return 1;
}

extern M2C_UNK D_00170818;

extern "C" void func_0003170C(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = (s32) arg0->ref1C;
    arg0->vtable = &D_00170818;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}

extern M2C_UNK D_001704C0;
extern M2C_UNK D_00170818;

extern "C" void func_00031784(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = (s32) arg0->ref1C;
    arg0->vtable = &D_00170818;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *)temp_v1)->DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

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

extern "C" void func_00031878(psjsstring_impl *t, unsigned short const *src, s32 n) {
    t->refCount = 0;
    t->unk4 = n;
    u16 *buf = (u16 *) PSJS_Malloc(n * 2 + 2);
    t->str = buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t->unk4 * 2);
        ((u16 *) t->str)[t->unk4] = 0;
    }
}

void func_0002F270(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

void func_0003191C(psjsstring_impl *arg0) {
    unsigned short const *temp_v0;

    temp_v0 = arg0->str;
    if (__builtin_expect(temp_v0 != 0, 0)) {
        ::PSJS_Free((void*) (temp_v0));
    }
}

void psjsstring_impl::DecRef() {
    if (--refCount <= 0) {
        func_0003191C(this);
        func_00031CDC(this);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02CCB4", func_0002F318);
#endif

#if FW_VERSION < 200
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

struct WStr2F5B8 {
    s32 unk00;
    s32 len;
    const u16 *buf;
};

extern "C" s32 func_0002F5B8(WStr2F5B8 **pa, WStr2F5B8 **pb) {
    WStr2F5B8 *a = *pa;
    WStr2F5B8 *b = *pb;
    const u16 *p1 = a->buf;
    const u16 *p2 = b->buf;
    const u16 *e1 = p1 + a->len;
    const u16 *e2 = p2 + b->len;
    s32 diff = *p1 - *p2;
    while (diff == 0) {
        if ((p1 != e1) & (p2 != e2)) {
            p1++;
            p2++;
            diff = *p1 - *p2;
        } else {
            break;
        }
    }
    return diff;
}

void *func_00031CC0(u32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

s32 func_00031CDC(void *arg0) {
    return ((M2C_UNK) ::PSJS_Free((void*) (arg0)));
}

void func_00031CF8(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00031D14(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 *func_00031D30(s32 arg0) {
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

extern "C" u16 *func_00031DFC(u16 *d, u16 *s);

u16 *func_00031DFC(u16 *d, u16 *s) {
    u16 *r = d;
    while (*d) d++;
    while (*s) { *d++ = *s++; }
    *d = 0;
    return r;
}

extern "C" s32 func_00031E44(const u16 *a, const u16 *b) {
    s32 diff = *a - *b;
    while (diff == 0) {
        if (*a == 0 || *b == 0) {
            break;
        }
        a++;
        b++;
        diff = *a - *b;
    }
    return diff;
}

extern "C" s32 func_00031EA8(const char *a, const u16 *b) {
    s32 diff = (u8) *a - *b;
    while (diff == 0) {
        if (*a == 0 || *b == 0) {
            break;
        }
        a++;
        b++;
        diff = (u8) *a - *b;
    }
    return diff;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001705E8);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001705FC);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017060C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017061C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170634);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170644);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170654);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0017066C);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170688);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170694);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001706A8);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001706C0);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001706E4);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001706FC);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170818);

INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00170848);

extern const u32 D_0017084C[1] = {0x46FFFE00};
#endif

#if FW_VERSION < 200
extern "C" float func_00031F0C();
#endif

#if FW_VERSION == 100
extern "C" float func_00031F0C() {
    return (float)sce_paf_private_rand() / (*(const float*)D_0017084C);
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern const float D_0017084C;
extern "C" float func_00031F0C() {
    return (float)sce_paf_private_rand() / D_0017084C;
}
#endif

#if FW_VERSION < 200
extern "C" unsigned short *func_00031F3C(const char *s) {
    int n = sce_paf_private_strlen(s) + 1;
    unsigned short *d = (unsigned short *) PSJS_Malloc(n * 2);
    for (int i = 0; i < n; i++) d[i] = (unsigned char) s[i];
    return d;
}

extern "C" char *func_00031FA4(u16 *s) {
    s32 n = func_00031DB0(s) + 1;
    u8 *buf = (u8 *) PSJS_Malloc(n);
    for (s32 i = 0; i < n; i++) buf[i] = (u8) s[i];
    return (char *)buf;
}

extern "C" char *func_00031FA4(u16 *);

extern const char s_fmt_3200C[];
#endif

#if FW_VERSION == 100
extern "C" void func_0003200C(u16 *arg0) {
    char *s = func_00031FA4(arg0);
    sce_paf_private_printf(s_fmt_3200C, s);
    ::PSJS_Free(s);
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern const char D_00170860[];
extern "C" void func_0003200C(u16 *arg0) {
    char *s = func_00031FA4(arg0);
    sce_paf_private_printf(D_00170860, s);
    ::PSJS_Free(s);
}
#endif

#if FW_VERSION < 200
extern "C" float D_00137C00[];
extern "C" u32 D_00137D34[];
#define PUTC_2F9B4(c) do { if (pos < bufSize) buf[pos++] = (c); } while (0)
#endif

#if FW_VERSION == 100
extern "C" void func_0002F9B4(u8 *buf, int bufSize, float val) {
    union {
        float f;
        u32 u;
    } fb;
    fb.f = val;
    u32 bits = fb.u;

    u32 pos = 0;
    if (bufSize == 0) {
        return;
    }
    bufSize--;
    if ((bits & 0x7FFFFFFF) == 0) {
        PUTC_2F9B4('0');
    } else if ((bits & 0x7F800000) == 0x7F800000) {
        if ((bits & 0x7FFFFF) == 0) {
            if ((s32)bits < 0) {
                PUTC_2F9B4('-');
            }
            PUTC_2F9B4('I');
            PUTC_2F9B4('n');
            PUTC_2F9B4('f');
            PUTC_2F9B4('i');
            PUTC_2F9B4('n');
            PUTC_2F9B4('i');
            PUTC_2F9B4('t');
            PUTC_2F9B4('y');
        } else {
            PUTC_2F9B4('N');
            PUTC_2F9B4('a');
            PUTC_2F9B4('N');
        }
    } else {
        if ((s32)bits < 0) {
            val = -val;
            PUTC_2F9B4('-');
        }

        int exp;
        if ((bits & 0x7F800000) != 0) {
            exp = 38;
            if (val < D_00137C00[76]) {
                int lo = 0;
                int hi = 76;
                do {
                    int mid = (hi + lo) >> 1;
                    if (val < D_00137C00[mid]) {
                        hi = mid;
                    } else {
                        lo = mid;
                    }
                } while (hi - lo >= 2);
                exp = lo - 38;
            }
            val /= D_00137C00[exp + 38];
            val *= 1000000.0f;
            exp -= 6;
        } else {
            u32 mant = bits & 0x7FFFFF;
            float v = (float)mant * 1.401298523f;
            int lo = 38;
            int hi = 45;
            do {
                int mid = (hi + lo) >> 1;
                if (v < D_00137C00[mid]) {
                    hi = mid;
                } else {
                    lo = mid;
                }
            } while (hi - lo >= 2);
            val = v * D_00137C00[82 - lo];
            exp = lo - 89;
        }

        u32 n = (u32)(val + 0.5f);
        while (n > 9999999) {
            n = (n + 5) / 10;
            exp++;
        }
        while (n <= 999999) {
            n *= 10;
            exp--;
        }
        while (n % 10 == 0) {
            n /= 10;
            exp++;
        }

        u32 orig = n;
        int k = 0;
        while (n != 0) {
            n /= 10;
            k++;
        }

        int d = exp + k;
        u32 div = D_00137D34[k];
        if (d >= k && d <= 21) {
            for (int i = k; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F9B4('0' + q);
                orig -= q * div;
                div /= 10;
            }
            for (int i = d - k; i > 0; i--) {
                PUTC_2F9B4('0');
            }
        } else if (d >= 1 && d <= 21) {
            for (int i = d; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F9B4('0' + q);
                orig -= q * div;
                div /= 10;
            }
            PUTC_2F9B4('.');
            for (int i = k - d; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F9B4('0' + q);
                orig -= q * div;
                div /= 10;
            }
        } else if (d >= -5 && d <= 0) {
            PUTC_2F9B4('0');
            PUTC_2F9B4('.');
            for (int i = -d; i > 0; i--) {
                PUTC_2F9B4('0');
            }
            for (int i = k; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F9B4('0' + q);
                orig -= q * div;
                div /= 10;
            }
        } else if (k == 1) {
            PUTC_2F9B4('0' + orig);
            PUTC_2F9B4('e');
            d = exp;
            if (d >= 0) {
                PUTC_2F9B4('+');
            } else {
                PUTC_2F9B4('-');
                d = -d;
            }
            if (d < 10) {
                PUTC_2F9B4('0' + d);
            } else {
                int q = d / 10;
                PUTC_2F9B4('0' + q);
                d -= q * 10;
                PUTC_2F9B4('0' + d);
            }
        } else {
            int q = orig / div;
            PUTC_2F9B4('0' + q);
            orig -= q * div;
            div /= 10;
            PUTC_2F9B4('.');
            for (int i = k - 1; i > 0; i--) {
                q = orig / div;
                PUTC_2F9B4('0' + q);
                orig -= q * div;
                div /= 10;
            }
            PUTC_2F9B4('e');
            d = d - 1;
            if (d >= 0) {
                PUTC_2F9B4('+');
            } else {
                PUTC_2F9B4('-');
                d = -d;
            }
            if (d < 10) {
                PUTC_2F9B4('0' + d);
            } else {
                q = d / 10;
                PUTC_2F9B4('0' + q);
                d -= q * 10;
                PUTC_2F9B4('0' + d);
            }
        }
    }
    buf[pos] = '\0';
}
#endif

#if FW_VERSION < 200
#undef PUTC_2F9B4
#endif

#if FW_VERSION == 100
const char s_fmt_3200C[] = "%s";
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02CCB4", func_0003200C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_001143EC);
#elif FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_0011256C);
#elif FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_02CCB4", D_00114D6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02CCB4", func_0002F9B4);
#endif

#if FW_VERSION < 200
int PSJS_Malloc(unsigned int arg0) {
    return func_00027D60((s32) arg0);
}

int PSJS_Free(void *arg0) {
    PSJSHeap::private_free(arg0);
}

void func_00032A0C(s32 arg0) {
    func_000331AC((s32 *)(arg0));
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx) {
    PSJSValueImpl *r = 0;
    u8 *pool = *(u8 **) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC((s32 *)(pool + 8));
    }
    return r;
}

s32 func_00030334(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    struct PSJSVec *temp_v0_2;
    struct PSJSVec *var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = (struct PSJSVec *)func_000331AC((s32 *)(temp_v0 + 8));
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            temp_v0_2->count = arg1;
        }
    }
    return (s32)var_v1;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, bool b) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC((s32 *)(pool + 8));
        if (r != 0) {
            r->type = 2;
            r->b = b;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, int i) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC((s32 *) (pool + 8));
        if (r != 0) {
            r->type = PSJS_TYPE_INT;
            r->i = i;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, float f) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC((s32 *)(pool + 8));
        if (r != 0) {
            r->type = 4;
            r->f = f;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, psjsstring const &s) {
    PSJSValueImpl *v = 0;
    s32 c = *(s32 *) &ctx;

    if (c != 0) {
        v = (PSJSValueImpl *) func_000331AC((s32 *)(c + 8));
        if (v != 0) {
            v->str = new (func_00031D30(4)) psjsstring(s);
            v->type = 8;
        }
    }
    return v;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, PSJSObject *obj) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_000331AC((s32 *)(pool + 8));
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
#endif

#if FW_VERSION == 100
extern "C" PSJSValueImpl *func_00030598(PSJSContext const *ctx, PSJSValueImpl *src) {
    PSJSValueImpl *dst = 0;
    if (ctx->impl != 0) {
        dst = (PSJSValueImpl *)func_000331AC((s32 *)((s32)ctx->impl + 8));
        if (dst != 0) {
        dst->type = src->type;
        switch (src->type) {
        case 2:
            dst->b = src->b;
            break;
        case 3:
            dst->i = src->i;
            break;
        case 4:
            dst->f = src->f;
            break;
        case 8: {
            s32 *t = func_00031D30(4);
            s32 *p = *(s32 **)src->str;
            *(s32 **)t = p;
            if (p != 0) ++*p;
            dst->str = (psjsstring *)t;
            break;
        }
        case 9: {
            s32 *p;
            dst->obj = src->obj;
            p = (s32 *)src->obj;
            if (p == 0) dst->type = 0;
            else ++p[1];
            break;
        }
        default:
            break;
        }
        }
    }
    return dst;
}
#endif

#if FW_VERSION < 200
extern "C" void func_0003068C(int *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_02CCB4", func_00030598);
#endif

#if FW_VERSION < 200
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

void func_00030728(PSJSValueImpl *v) {
    switch (v->type) {
    case 8: {
        psjsstring *s = v->str;
        if (s) {
            s->~psjsstring();
            func_00031D4C((void *) s);
        }
        break;
    }
    case 9:
        if (v->obj) {
            v->obj->DecRef();
        }
        break;
    }
}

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

struct PSJSItem30828 : PSJSValueImpl {
    s32 unk10;
    ~PSJSItem30828() { func_00030728(this); }
};
struct PSJSBlock30828 {
    PSJSBlock30828 *next;
    PSJSItem30828 items[100];
    static void operator delete(void *p) { func_00036018((s32) p); }
};
struct PSJSPool30828 {
    PSJSBlock30828 *head;
    void *freeList;
    void Reset();
    void Clear();
};

void PSJSPool30828::Reset() {
    for (PSJSBlock30828 *b = head; b != 0; b = b->next) {
        PSJSItem30828 *v = b->items;
        for (s32 i = 0; i < 100; i++, v++) {
            if (v->type == 9 && v->obj != 0) {
                v->refCount++;
                func_0002E200((struct Unk_func_0002E200_0 *) v->obj);
                ((PSJSValueImpl *) v)->DecRef();
            }
        }
    }
    while (head != 0) {
        PSJSBlock30828 *b = head;
        head = b->next;
        delete b;
    }
}

void PSJSPool30828::Clear() {
    for (PSJSBlock30828 *b = head; b != 0; b = b->next) {
        PSJSItem30828 *v = b->items;
        for (s32 i = 0; i < 100; i++, v++) {
            if (v->type == 9 && v->obj != 0) {
                v->refCount++;
                func_0002E200((struct Unk_func_0002E200_0 *) v->obj);
                ((PSJSValueImpl *) v)->DecRef();
            }
        }
    }
    while (head != 0) {
        PSJSBlock30828 *b = head;
        head = b->next;
        delete b;
    }
}

struct N_30474;
struct P_30474;
extern "C" void func_00033348(P_30474 *p, int a5, int a6, N_30474 **a7);

extern "C" s32 func_000331AC(s32 *p) {
    s32 r = 0;
    s32 head = p[1];
    if (head == 0) {
        s32 chunk = func_00035FFC(0x7D4);
        func_00033348((P_30474 *) chunk, (int) p, p[0], (N_30474 **) &p[1]);
        p[0] = chunk;
        head = p[1];
    }
    if (head != 0) {
        r = head;
        p[1] = *(s32 *) (head + 0x10);
    }
    return r;
}

struct PSJSObj30A94 {
    virtual ~PSJSObj30A94();
    s32 refCount;
    inline void DecRef() {
        if (--refCount <= 0) {
            delete this;
        }
    }
};
struct PSJSVal30A94 {
    s32 unk00;
    s32 type;
    void *ptr;
    s32 unk0C;
    PSJSVal30A94 *next;
};
struct PSJSPool30A94 {
    s32 unk00;
    PSJSVal30A94 *freeList;

    void Fn_00030A94(PSJSVal30A94 *val);
};

void PSJSPool30A94::Fn_00030A94(PSJSVal30A94 *val) {
    switch (val->type) {
    case 8: {
        psjsstring *s = (psjsstring *) val->ptr;
        if (s != 0) {
            s->~psjsstring();
            func_00031D4C((void *) s);
        }
        break;
    }
    case 9: {
        PSJSObj30A94 *o = (PSJSObj30A94 *) val->ptr;
        if (o != 0) {
            o->DecRef();
        }
        break;
    }
    }
    val->type = 0;
    val->next = this->freeList;
    this->freeList = val;
}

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
#endif
