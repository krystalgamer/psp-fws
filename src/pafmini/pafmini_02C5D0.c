/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 151
void func_0002C5D0(PafRbNode **root, PafRbNode *node) {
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

void func_0002C610(PafRbNode **root, PafRbNode *node) {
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

void func_0002C650(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val14;
    arg0->vtable = &D_000FEF30;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#endif

#if FW_VERSION < 201
extern M2C_UNK D_000FEF30;
#endif

#if FW_VERSION < 151
extern "C" void func_0002C6A0(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FEFB0::Class_000FEFB0(PSJSContext const &c, int x, u8 b, u16 h) : PSJSObject(c) {
    unk20 = b;
    unk1C = x;
    unk22 = h;
    proto = *(PSJSValue *)(*(char **)&c + 0xD4);
}

s32 func_0002C7F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEF60;
}

s32 func_0002C804(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEF60) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_0002C838(void) {
    return &D_000FEF60;
}
#endif

#if FW_VERSION < 201
extern "C" int func_0002C844(char *p, int *n, void *out);
#endif

#if FW_VERSION < 151
extern "C" int func_0002C844(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(*(u8 *)(p + 0x20))))));
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0002C8AC(int *p, int *n, void *v);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002CD2C);

INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002D7BC);
#endif

#if FW_VERSION < 151
extern "C" void func_0002C8AC(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_0002C8E8(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_0003188C(const PSJSValue *, const PSJSContext &);
#endif

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn1(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int n = 0;
    PSJSValue *args = 0;
    int res = 1;
    PSJSValue thisVal;
    thisVal.impl = 0;
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
        thisVal = func_0003188C(&argv[0], ctx);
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

#if FW_VERSION < 201
struct PSJSValInit_2ca68 : PSJSValue {
    PSJSValInit_2ca68() { impl = 0; }
};

extern "C" int func_00031DD0(const PSJSValue *, const unsigned short *);
extern "C" int func_00031F28(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
#endif

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn2(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int n = 0;
    PSJSValInit_2ca68 *args = 0;
    int res = 1;
    PSJSValue thisVal;
    thisVal.impl = 0;
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
        thisVal = func_0003188C(&argv[0], ctx);
    } else {
        thisVal = PSJSValueImpl::NewFromPool(ctx);
    }
    if (argc >= 2) {
        if (func_00031DD0(&argv[1], (const unsigned short *)&D_000FE768) || argv[1].IsClass((const unsigned short *)&D_000FE71C)) {
            PSJSValue lenVal;
            lenVal.impl = 0;
            argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
            n = lenVal.ToInt32();
            args = new PSJSValInit_2ca68[n];
            if (args != 0) {
                for (int i = 0; i < n; i++) {
                    func_00031F28(&argv[1], ctx, i, &args[i]);
                }
            } else {
                res = 0;
            }
        } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
            res = 0;
#if FW_VERSION == 150
            extern const char D_000EC73C[];
            ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, D_000EC73C);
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
INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FEF90);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FEF9C);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FEFB0);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FEFE0);
#endif

#if FW_VERSION < 151
Class_000FEFB0::~Class_000FEFB0() {
}
#endif

#if FW_VERSION < 201
Class_000FF168::Class_000FF168(PSJSContext const &c, s32 **r) : PSJSObject(c) {
    s32 *p = *r;
    unk1C = p;
    if (p) ++*p;
    proto = *(PSJSValue *)(*(char **)&c + 0xE4);
}

s32 func_0002CEB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEFE0;
}

s32 func_0002CEC8(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEFE0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_0002CEFC(void) {
    return &D_000FEFE0;
}

struct S2CF08 { char p[0x18]; PSJSContext const *ctx; psjsstring s; };
extern "C" PSJSValue *func_0002CF08(PSJSValue *o, S2CF08 *x);

extern "C" PSJSValue *func_0002CF08(PSJSValue *o, S2CF08 *x) {
    PSJSContext const &c = *x->ctx;
    PSJSValueImpl *v = PSJSValueImpl::NewFromPool(c, x->s);
    o->impl = v;
    if (v != 0) (*(s32 *) v)++;
    return o;
}

extern "C" int func_0002CF54(int *p, int *n, void *out) {
    int *ctx = (int *)p[6];
    int key = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) {
        int *q = (int *)p[7];
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(q ? q[1] : 0)))));
    }
    return 1;
}

extern "C" void func_0002CFCC(int *p, int *n, void *v);

extern "C" void func_0002CFCC(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_0002D008(int *p, int *n);

extern "C" void func_0002D008(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

int PSJSBuiltins::Str_Fn3(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        if (argc > 0) {
            Class_000FF168 *obj = new Class_000FF168(ctx, (s32 **)&argv[0].ToString());
            ret = PSJSValueImpl::NewFromPool(ctx, obj);
        } else {
            Class_000FF168 *obj = new Class_000FF168(ctx, (s32 **)&psjsstring((const u16 *)0));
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

#if FW_VERSION == 150
extern const char D_000EC7B8[], D_000EC7D4[];
#define STR_02C5D0_TOSTR D_000EC7B8
#define STR_02C5D0_VALOF D_000EC7D4
#elif FW_VERSION == 151
extern const char D_000EAA38[], D_000EAA54[];
#define STR_02C5D0_TOSTR D_000EAA38
#define STR_02C5D0_VALOF D_000EAA54
#elif FW_VERSION == 152
extern const char D_000EC7F8[], D_000EC814[];
#define STR_02C5D0_TOSTR D_000EC7F8
#define STR_02C5D0_VALOF D_000EC814
#else
#define STR_02C5D0_TOSTR "String.prototype.toString()"
#define STR_02C5D0_VALOF "String.prototype.valueOf()"
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Str_Fn4(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FEFE0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_02C5D0_TOSTR);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FEFE0)) ? o : 0;
    out = ((PSJSValue (*)(PSJSObject *, int)) func_0002CF08)(p, 1);
    return 1;
}

int PSJSBuiltins::Str_Fn5(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FEFE0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_02C5D0_VALOF);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FEFE0)) ? o : 0;
    out = ((PSJSValue (*)(PSJSObject *, int)) func_0002CF08)(p, 0);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF028);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF03C);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF04C);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF05C);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF074);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF084);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF094);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF0AC);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF0C8);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF0D4);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF0E8);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF100);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF124);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF13C);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF168);

INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000FF198);
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00031BC4(const PSJSValue *, const PSJSContext &);
struct ValImpl_2D394 {
    s32 ref;
    s32 type;
    s32 ival;
};
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002DBDC);

INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002DCD8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002D394(const PSJSContext *ctx, const PSJSValue *thisVal, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    psjsstring s = thisVal->ToString();
    const u16 *str = s.c_str();
    PSJSValue idxVal((PSJSValueImpl *) 0);
    if (argc > 0) {
        idxVal = func_00031BC4(&argv[0], *ctx);
    } else {
        idxVal = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, 0);
    }
    ValImpl_2D394 *vi = (ValImpl_2D394 *) idxVal.impl;
    if (vi == 0 || vi->type != 3) {
        psjsstring empty((const u16 *) 0);
        *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, empty);
        return 1;
    }
    s32 idx = vi->ival;
    if (idx >= 0 && idx < func_0002F038((u16 *) str)) {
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

struct WStr2EED4;
extern "C" PSJSValue func_00031BC4(const PSJSValue *, const PSJSContext &);
extern "C" PSJSValue func_00031A50(const PSJSValue *, const PSJSContext &);
extern "C" psjsstring func_00031610(int);
extern "C" s32 func_0002EED4(WStr2EED4 **, WStr2EED4 **);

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
        pos = func_00031BC4(&argv[0], ctx);
    } else {
        pos = PSJSValueImpl::NewFromPool(ctx, 0);
    }
    if (pos.impl != 0 && pos.impl->type == 3) {
        int idx = pos.impl->i;
        if (idx >= 0 && idx < psjsstring_len(s)) {
            ret = PSJSValueImpl::NewFromPool(ctx, (int)buf[idx]);
            return 1;
        }
    }
    ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    return 1;
}

int PSJSBuiltins::Str_Fn7(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *src = s.c_str();
    int len = func_0002F038((u16 *)src);
    for (int i = 0; i < argc; i++) {
        len += psjsstring_len(argv[i].ToString());
    }
    len++;
    u16 *buf = (u16 *)PSJS_Malloc(len * 2);
    if (buf != 0) {
        func_0002F05C(buf, src);
        for (int i = 0; i < argc; i++) {
            psjsstring a = argv[i].ToString();
            func_0002F084(buf, a.c_str());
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

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn8(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    psjsstring search((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(search, tmp);
    } else {
        psjsstring tmp = func_00031610(0);
        psjsstring_assign(search, tmp);
    }
    const u16 *sstr = search.c_str();
    int len = func_0002F038((u16 *)str);
    int pos = 0;
    if (argc >= 2) {
        PSJSValue v = func_00031BC4(&argv[1], ctx);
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
    int slen = func_0002F038((u16 *)sstr);
    int maxPos = len - slen;
    for (; pos <= maxPos; pos++) {
        int j;
        for (j = 0; j < slen; j++) {
            if (str[pos + j] != sstr[j]) break;
        }
        if (j == slen) {
            ret = PSJSValueImpl::NewFromPool(ctx, pos);
            return 1;
        }
    }
    ret = PSJSValueImpl::NewFromPool(ctx, -1);
    return 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002D8B4);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Str_Fn9(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    psjsstring search((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(search, tmp);
    } else {
        psjsstring tmp = func_00031610(0);
        psjsstring_assign(search, tmp);
    }
    const u16 *sstr = search.c_str();
    int len = func_0002F038((u16 *)str);
    int pos = len;
    if (argc >= 2) {
        PSJSValue v = func_00031A50(&argv[1], ctx);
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
    int slen = func_0002F038((u16 *)sstr);
    int maxPos = len - slen;
    if (pos > maxPos) pos = maxPos;
    for (; pos >= 0; pos--) {
        int j;
        for (j = 0; j < slen; j++) {
            if (str[pos + j] != sstr[j]) break;
        }
        if (j == slen) {
            ret = PSJSValueImpl::NewFromPool(ctx, pos);
            return 1;
        }
    }
    ret = PSJSValueImpl::NewFromPool(ctx, -1);
    return 1;
}

int PSJSBuiltins::Str_Fn10(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s1 = self.ToString();
    psjsstring s2((const u16 *)0);
    if (argc > 0) {
        psjsstring tmp = argv[0].ToString();
        psjsstring_assign(s2, tmp);
    }
    int cmp = func_0002EED4((WStr2EED4 **)&s1, (WStr2EED4 **)&s2);
    if (cmp > 0) cmp = 1;
    else if (cmp < 0) cmp = -1;
    ret = PSJSValueImpl::NewFromPool(ctx, cmp);
    return 1;
}
#endif

#if FW_VERSION < 151
int PSJSBuiltins::Str_Fn11(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    psjsstring s = self.ToString();
    const u16 *str = s.c_str();
    int len = func_0002F038((u16 *)str);
    int start = 0;
    if (argc > 0) {
        PSJSValue v = func_00031BC4(&argv[0], ctx);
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
        PSJSValue v = func_00031BC4(&argv[1], ctx);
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
    int len = func_0002F038((u16 *)str);
    int start = 0;
    if (argc > 0) {
        PSJSValue v = func_00031BC4(&argv[0], ctx);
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
        PSJSValue v = func_00031BC4(&argv[1], ctx);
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

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002DEC0);

INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002E130);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Str_Fn13(PSJSContext *ctx, PSJSValue *self, int, int, int, PSJSValue *ret) {
    psjsstring s = self->ToString();
    const u16 *src = s.c_str();
    int len = func_0002F038((u16 *) src);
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
    int len = func_0002F038((u16 *) src);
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
    int len = func_0002F038((u16 *) src);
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
    int len = func_0002F038((u16 *) src);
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

extern "C" u16 func_00031300(PSJSValue *);
extern "C" void func_0002EE30(psjsstring *, const u16 *, s32);

extern "C" s32 func_0002E8A0(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    u16 *buf = (u16 *) PSJS_Malloc(argc * 2 + 2);
    if (buf != 0) {
        for (s32 i = 0; i < argc; i++) {
            buf[i] = func_00031300(&argv[i]);
        }
        buf[argc] = 0;
    }
    {
        psjsstring s;
        func_0002EE30(&s, buf, argc);
        *ret = PSJSValueImpl::NewFromPool(ctx, s);
    }
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return 1;
}

extern M2C_UNK D_000FF168;

extern "C" void func_0002E9AC(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = (s32) arg0->ref1C;
    arg0->vtable = &D_000FF168;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

extern M2C_UNK D_000FF168;

extern "C" void func_0002EA24(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = (s32) arg0->ref1C;
    arg0->vtable = &D_000FF168;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

extern "C" void func_0002EAA4(s32 *t, void *src, s32 n) {
    t[0] = 0;
    t[1] = n;
    char *buf = (char *) PSJS_Malloc(n * 2 + 2);
    t[2] = (s32) buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t[1] * 2);
        ((u16 *) t[2])[t[1]] = 0;
    }
}

extern "C" void func_0002EB18(psjsstring_impl *t, unsigned short const *src, s32 n) {
    t->refCount = 0;
    t->unk4 = n;
    u16 *buf = (u16 *) PSJS_Malloc(n * 2 + 2);
    t->str = buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t->unk4 * 2);
        ((u16 *) t->str)[t->unk4] = 0;
    }
}

void func_0002EB8C(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

extern "C" void func_0002EBBC(psjsstring_impl *p) {
    int x = (int)p->str;
    if (x) PSJS_Free((void *)x);
}

void psjsstring_impl::DecRef() {
    if (--refCount <= 0) {
        func_0002EBBC(this);
        func_0002EF64((s32) this);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002EC34);
#endif

#if FW_VERSION < 201
psjsstring::psjsstring(unsigned short const *s) {
    s32 len = 0;

    if (s != 0) {
        len = func_0002F038((s32) s);
    } else {
        s = D_000FF198;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, len);
    impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            impl = 0;
        }
    }
}

extern "C" void func_0002ED8C(psjsstring *t, unsigned short const *s, s32 n);

extern "C" void func_0002ED8C(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_000FF198;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}

extern "C" void func_0002EE30(psjsstring *t, unsigned short const *s, s32 n);

extern "C" void func_0002EE30(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_000FF198;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}

struct WStr2EED4 {
    s32 unk00;
    s32 len;
    const u16 *buf;
};

extern "C" s32 func_0002EED4(WStr2EED4 **pa, WStr2EED4 **pb) {
    WStr2EED4 *a = *pa;
    WStr2EED4 *b = *pb;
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

void *func_0002EF48(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF64(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EF80(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF9C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 *func_0002EFB8(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EFD4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EFF0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002F00C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002F028(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002F030(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002F038(u16 *arg0) {
    s32 var_v1 = 0;
    while (*arg0 != 0) {
        arg0 += 1;
        var_v1 += 1;
    }
    return var_v1;
}

u16 *func_0002F05C(u16 *arg0, u16 *arg1) {
    u16 *ret = arg0;
    while (*arg1 != 0) {
        *arg0 = *arg1;
        arg1 += 1;
        arg0 += 1;
    }
    *arg0 = 0;
    return ret;
}

u16 *func_0002F084(u16 *d, u16 *s) {
    u16 *r = d;
    while (*d) d++;
    while (*s) { *d++ = *s++; }
    *d = 0;
    return r;
}

extern "C" s32 func_0002F0CC(const u16 *a, const u16 *b) {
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

extern "C" s32 func_0002F130(const char *a, const u16 *b) {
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
extern "C" float func_0002F194(void) {
    return (float) sce_paf_private_rand() / 32767.0f;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" extern const float D_000FF19C;
extern "C" float func_0002F194(void) {
    return (float) sce_paf_private_rand() / D_000FF19C;
}
#endif

#if FW_VERSION < 201
extern "C" unsigned short *func_0002F1C4(const char *s) {
    int n = sce_paf_private_strlen(s) + 1;
    unsigned short *d = (unsigned short *) PSJS_Malloc(n * 2);
    for (int i = 0; i < n; i++) d[i] = (unsigned char) s[i];
    return d;
}

extern "C" char *func_0002F22C(u16 *s) {
    int n = func_0002F038(s) + 1;
    char *d = (char *) PSJS_Malloc(n);
    for (int i = 0; i < n; i++)
        d[i] = (char) s[i];
    return d;
}

extern const char s_fmt_2F294[];
#endif

#if FW_VERSION == 100
extern "C" void func_0002F294(s32 arg0) {
    char *s = func_0002F22C((u16 *) arg0);
    sce_paf_private_printf(s_fmt_2F294, s);
    ::PSJS_Free(s);
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" extern const char D_000FF1B0[];
extern "C" void func_0002F294(s32 arg0) {
    char *s = func_0002F22C((u16 *) arg0);
    sce_paf_private_printf(D_000FF1B0, s);
    ::PSJS_Free(s);
}
#endif

#if FW_VERSION < 201
extern "C" float D_0010E0D0[];
extern "C" u32 D_0010E204[];
#define PUTC_2F2D0(c) do { if (pos < bufSize) buf[pos++] = (c); } while (0)
#endif

#if FW_VERSION == 100
extern "C" void func_0002F2D0(u8 *buf, int bufSize, float val) {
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
        PUTC_2F2D0('0');
    } else if ((bits & 0x7F800000) == 0x7F800000) {
        if ((bits & 0x7FFFFF) == 0) {
            if ((s32)bits < 0) {
                PUTC_2F2D0('-');
            }
            PUTC_2F2D0('I');
            PUTC_2F2D0('n');
            PUTC_2F2D0('f');
            PUTC_2F2D0('i');
            PUTC_2F2D0('n');
            PUTC_2F2D0('i');
            PUTC_2F2D0('t');
            PUTC_2F2D0('y');
        } else {
            PUTC_2F2D0('N');
            PUTC_2F2D0('a');
            PUTC_2F2D0('N');
        }
    } else {
        if ((s32)bits < 0) {
            val = -val;
            PUTC_2F2D0('-');
        }

        int exp;
        if ((bits & 0x7F800000) != 0) {
            exp = 38;
            if (val < D_0010E0D0[76]) {
                int lo = 0;
                int hi = 76;
                do {
                    int mid = (hi + lo) >> 1;
                    if (val < D_0010E0D0[mid]) {
                        hi = mid;
                    } else {
                        lo = mid;
                    }
                } while (hi - lo >= 2);
                exp = lo - 38;
            }
            val /= D_0010E0D0[exp + 38];
            val *= 1000000.0f;
            exp -= 6;
        } else {
            u32 mant = bits & 0x7FFFFF;
            float v = (float)mant * 1.401298523f;
            int lo = 38;
            int hi = 45;
            do {
                int mid = (hi + lo) >> 1;
                if (v < D_0010E0D0[mid]) {
                    hi = mid;
                } else {
                    lo = mid;
                }
            } while (hi - lo >= 2);
            val = v * D_0010E0D0[82 - lo];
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
        u32 div = D_0010E204[k];
        if (d >= k && d <= 21) {
            for (int i = k; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F2D0('0' + q);
                orig -= q * div;
                div /= 10;
            }
            for (int i = d - k; i > 0; i--) {
                PUTC_2F2D0('0');
            }
        } else if (d >= 1 && d <= 21) {
            for (int i = d; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F2D0('0' + q);
                orig -= q * div;
                div /= 10;
            }
            PUTC_2F2D0('.');
            for (int i = k - d; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F2D0('0' + q);
                orig -= q * div;
                div /= 10;
            }
        } else if (d >= -5 && d <= 0) {
            PUTC_2F2D0('0');
            PUTC_2F2D0('.');
            for (int i = -d; i > 0; i--) {
                PUTC_2F2D0('0');
            }
            for (int i = k; i > 0; i--) {
                u32 q = orig / div;
                PUTC_2F2D0('0' + q);
                orig -= q * div;
                div /= 10;
            }
        } else if (k == 1) {
            PUTC_2F2D0('0' + orig);
            PUTC_2F2D0('e');
            d = exp;
            if (d >= 0) {
                PUTC_2F2D0('+');
            } else {
                PUTC_2F2D0('-');
                d = -d;
            }
            if (d < 10) {
                PUTC_2F2D0('0' + d);
            } else {
                int q = d / 10;
                PUTC_2F2D0('0' + q);
                d -= q * 10;
                PUTC_2F2D0('0' + d);
            }
        } else {
            int q = orig / div;
            PUTC_2F2D0('0' + q);
            orig -= q * div;
            div /= 10;
            PUTC_2F2D0('.');
            for (int i = k - 1; i > 0; i--) {
                q = orig / div;
                PUTC_2F2D0('0' + q);
                orig -= q * div;
                div /= 10;
            }
            PUTC_2F2D0('e');
            d = d - 1;
            if (d >= 0) {
                PUTC_2F2D0('+');
            } else {
                PUTC_2F2D0('-');
                d = -d;
            }
            if (d < 10) {
                PUTC_2F2D0('0' + d);
            } else {
                q = d / 10;
                PUTC_2F2D0('0' + q);
                d -= q * 10;
                PUTC_2F2D0('0' + d);
            }
        }
    }
    buf[pos] = '\0';
}

#undef PUTC_2F2D0

const char s_fmt_2F294[] = "%s";
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002F294);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000EABFC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_02C5D0", D_000EC9BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002F2D0);
#endif

#if FW_VERSION < 201
void *PSJS_Malloc(unsigned int size) {
    return func_0002767C(size);
}

void PSJS_Free(void *p) {
    PSJSHeap::private_free(p);
}

extern "C" void func_0000E824(void) { ((void(*)(void))func_0003032C)(); }

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx) {
    PSJSValueImpl *r = 0;
    u8 *pool = *(u8 **) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32 *)((s32) (pool + 8)));
    }
    return r;
}

s32 func_0002FC50(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0003032C((s32 *)(temp_v0 + 8));
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            ((struct PSJSVec *) temp_v0_2)->count = arg1;
        }
    }
    return var_v1;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, bool b) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32 *)(pool + 8));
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
        r = (PSJSValueImpl *) func_0003032C((s32 *)(pool + 8));
        if (r != 0) {
            r->type = 3;
            r->i = i;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, float f) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32 *)(pool + 8));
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
        v = (PSJSValueImpl *) func_0003032C((s32 *)(c + 8));
        if (v != 0) {
            v->str = new (func_0002EFB8(4)) psjsstring(s);
            v->type = 8;
        }
    }
    return v;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, PSJSObject *obj) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32 *)(pool + 8));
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

#if FW_VERSION < 151
extern "C" PSJSValueImpl *func_0002FEB4(PSJSContext const *ctx, PSJSValueImpl *src) {
    PSJSValueImpl *dst = 0;
    if (ctx->impl != 0) {
        dst = (PSJSValueImpl *)func_0003032C((s32 *)((s32)ctx->impl + 8));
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
            s32 *t = func_0002EFB8(4);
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

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_02C5D0", func_0002FEB4);
#endif

#if FW_VERSION < 201
extern "C" void func_0002FFA8(int *v) {
    int t = v[1];
    if (t == 8) {
        int *s = (int *) v[2];
        if (s) {
            register int *im __asm__("$4") = (int *) s[0];
            if (im) ((psjsstring_impl *)(im))->DecRef();
            func_0002EFD4((s32) s);
        }
    } else if (t == 9) {
        register int *o __asm__("$4") = (int *) v[2];
        if (o) {
            int c = o[1] - 1;
            o[1] = c;
            if (c <= 0) {
                register int *vt __asm__("$3") = (int *) o[0];
                ((void (*)(void *)) vt[1])(o);
            }
        }
    }
}

void func_00030044(PSJSValueImpl *v) {
    switch (v->type) {
    case 8: {
        psjsstring *s = v->str;
        if (s) {
            s->~psjsstring();
            func_0002EFD4((s32) s);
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
            func_000303B0(unkC, this);
        } else {
            func_00030044(this);
            operator delete(this);
        }
    }
}

extern "C" void func_0002B598(void *);
struct PSJSItem30144 : PSJSValueImpl {
    s32 unk10;
    ~PSJSItem30144() { func_00030044(this); }
};
struct PSJSBlock30144 {
    PSJSBlock30144 *next;
    PSJSItem30144 items[100];
    static void operator delete(void *p) { func_00032D6C((s32) p); }
};
struct PSJSPool30144 {
    PSJSBlock30144 *head;
    void *freeList;
    void Reset();
    void Clear();
};

void PSJSPool30144::Reset() {
    for (PSJSBlock30144 *b = head; b != 0; b = b->next) {
        PSJSItem30144 *v = b->items;
        for (s32 i = 0; i < 100; i++, v++) {
            if (v->type == 9 && v->obj != 0) {
                v->refCount++;
                func_0002B598(v->obj);
                ((PSJSValueImpl *) v)->DecRef();
            }
        }
    }
    while (head != 0) {
        PSJSBlock30144 *b = head;
        head = b->next;
        delete b;
    }
}

void PSJSPool30144::Clear() {
    for (PSJSBlock30144 *b = head; b != 0; b = b->next) {
        PSJSItem30144 *v = b->items;
        for (s32 i = 0; i < 100; i++, v++) {
            if (v->type == 9 && v->obj != 0) {
                v->refCount++;
                func_0002B598(v->obj);
                ((PSJSValueImpl *) v)->DecRef();
            }
        }
    }
    while (head != 0) {
        PSJSBlock30144 *b = head;
        head = b->next;
        delete b;
    }
}

struct N_30474;
struct P_30474;
extern "C" void func_000304D0(P_30474 *p, int a5, int a6, N_30474 **a7);

extern "C" s32 func_0003032C(s32 *p) {
    s32 r = 0;
    s32 head = p[1];
    if (head == 0) {
        s32 chunk = func_00032D50(0x7D4);
        func_000304D0((P_30474 *) chunk, (int) p, p[0], (N_30474 **) &p[1]);
        p[0] = chunk;
        head = p[1];
    }
    if (head != 0) {
        r = head;
        p[1] = *(s32 *) (head + 0x10);
    }
    return r;
}

struct PSJSObj303B0 {
    virtual ~PSJSObj303B0();
    s32 refCount;
    inline void DecRef() {
        if (--refCount <= 0) {
            delete this;
        }
    }
};
struct PSJSVal303B0 {
    s32 unk00;
    s32 type;
    void *ptr;
    s32 unk0C;
    PSJSVal303B0 *next;
};
struct PSJSPool303B0 {
    s32 unk00;
    PSJSVal303B0 *freeList;

    void Fn_000303B0(PSJSVal303B0 *val);
};

void PSJSPool303B0::Fn_000303B0(PSJSVal303B0 *val) {
    switch (val->type) {
    case 8: {
        psjsstring *s = (psjsstring *) val->ptr;
        if (s != 0) {
            s->~psjsstring();
            func_0002EFD4((s32) s);
        }
        break;
    }
    case 9: {
        PSJSObj303B0 *o = (PSJSObj303B0 *) val->ptr;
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
void func_00030474(P_30474 *p, int a5, int a6, N_30474 **a7);

void func_00030474(P_30474 *p, int a5, int a6, N_30474 **a7) {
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
    __asm__("" : "+r"(p));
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

extern "C" void func_000304D0(P_30474 *p, int a5, int a6, N_30474 **a7) {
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
    __asm__("" : "+r"(p));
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
