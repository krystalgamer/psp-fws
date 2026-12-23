/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

static inline u32 mk4(u8 b0, u8 b1, u8 b2, u8 b3) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

#if FW_VERSION == 100
static inline const u16 *str_c_str_305F0(const PSJSValueImpl *impl) {
    void **sp = (void **)impl->obj;
    void *s = *sp;
    if (s == NULL) {
        return D_000FF198;
    }
    return *(const u16 **)((const u8 *)s + 8);
}

extern "C" int func_000305F0(const PSJSValue *self, int *outInt, float *outFloat) {
    const PSJSValueImpl *impl = self->impl;
    if (impl == NULL) {
        return 0;
    }
    if (impl->type != 8) {
        return impl->type;
    }
    int val = 0;
    int sign = 0;
    const u16 *p = str_c_str_305F0(impl);
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    if (*p == 0) {
        *outInt = 0;
        return 3;
    }
    if (*p == '-') {
        sign = -1;
        p++;
    } else if (*p == '+') {
        sign = 1;
        p++;
    }
    switch (*p) {
        case '0':
            p++;
            if (sign == 0 && (*p == 'x' || *p == 'X')) {
                p++;
                if (((u16)(*p - '0') < 10 || (u16)(*p - 'a') < 6) || (u16)(*p - 'A') < 6) {
                    while (1) {
                        if ((u16)(*p - '0') < 10) {
                            val = val * 16 + (*p - '0');
                        } else if ((u16)(*p - 'a') < 6) {
                            val = val * 16 + (*p - 'a' + 10);
                        } else if ((u16)(*p - 'A') < 6) {
                            val = val * 16 + (*p - 'A' + 10);
                        } else {
                            break;
                        }
                        p++;
                    }
                    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
                        p++;
                    }
                    if (*p == 0) {
                        *outInt = val;
                        return 3;
                    }
                }
                return 8;
            }
            break;
        case 'I':
            if (p[1] == 'n' && p[2] == 'f' && p[3] == 'i' && p[4] == 'n' && p[5] == 'i' && p[6] == 't' && p[7] == 'y' && p[8] == 0) {
                if (sign >= 0) {
                    return 6;
                }
                return 7;
            }
            return 8;
        case 0:
            return 8;
        case '.':
            break;
        default:
            if ((u16)(*p - '0') >= 10) {
                return 8;
            }
            break;
    }
    if (sign == 0) {
        sign = 1;
    }
    while ((u16)(*p - '0') < 10) {
        val = val * 10 + (*p - '0');
        p++;
    }
    if (*p != '.' && *p != 'e' && *p != 'E') {
        while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
            p++;
        }
        if (*p != 0) {
            return 8;
        }
        if (val == 0 && sign == -1) {
            *outFloat = -0.0f;
            return 4;
        }
        *outInt = val * sign;
        return 3;
    }
    if (*p == '.') {
        p++;
    }
    float fval = (float)val;
    int frac = 0;
    while ((u16)(*p - '0') < 10) {
        fval = fval * 10.0f + (float)(*p - '0');
        p++;
        frac++;
    }
    fval *= (float)sign;
    if (*p == 'E' || *p == 'e') {
        p++;
        sign = (*p == '-') ? -1 : 1;
        if (*p == '+' || *p == '-') {
            p++;
        }
        if ((u16)(*p - '0') >= 10) {
            return 8;
        }
        int expVal = 0;
        while ((u16)(*p - '0') < 10) {
            expVal = expVal * 10 + (*p - '0');
            p++;
        }
        if (sign == 1) {
            while (expVal-- > 0) {
                frac--;
            }
        } else {
            while (expVal-- > 0) {
                frac++;
            }
        }
    }
    if (frac > 0) {
        float scale = 1.0f;
        while (frac > 0) {
            scale *= 10.0f;
            frac--;
        }
        fval /= scale;
    } else if (frac < 0) {
        float scale = 1.0f;
        while (frac < 0) {
            scale *= 10.0f;
            frac++;
        }
        fval *= scale;
    }
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    if (*p != 0) {
        return 8;
    }
    *outFloat = fval;
    return 4;
}

#if FW_VERSION == 100
struct PSJSObjV_30C18 {
    void **vtable;
    u8 pad04[0x14];
    const PSJSContext *ctx;
};

extern "C" PSJSValue func_00030C18(const PSJSValue *self) {
    const PSJSContext *ctx = ((PSJSObjV_30C18 *)self->impl->obj)->ctx;
    PSJSValue fn;
    fn.impl = 0;
    if (self->GetAttr(*ctx, *(const psjsname *)(*(const char **)ctx + 0xC8), &fn)) {
        PSJSValue res;
        res.impl = 0;
        PSJSValue thisVal(*self);
        if (PSJS_InternalExecFunc(*ctx, fn, thisVal, 0, 0, &res) == 0) {
            if (res.impl->type != 9 || res.impl->obj != self->impl->obj) {
                return res;
            }
        }
    }
    if (self->GetAttr(*ctx, *(const psjsname *)(*(const char **)ctx + 0xCC), &fn)) {
        PSJSValue res;
        res.impl = 0;
        PSJSValue thisVal(*self);
        if (PSJS_InternalExecFunc(*ctx, fn, thisVal, 0, 0, &res) == 0) {
            if (res.impl->type != 9 || res.impl->obj != self->impl->obj) {
                return res;
            }
        }
    }
    return ((PSJSValue (*)(PSJSObject *, int))((PSJSObjV_30C18 *)self->impl->obj)->vtable[5])(self->impl->obj, 1);
}

extern "C" PSJSValue func_00030E88(const PSJSValue *self) {
    const PSJSContext *ctx = ((PSJSObjV_30C18 *)self->impl->obj)->ctx;
    PSJSValue ret;
    ret.impl = 0;
    PSJSValue fn;
    fn.impl = 0;
    if (self->GetAttr(*ctx, *(const psjsname *)(*(const char **)ctx + 0xCC), &fn)) {
        PSJSValue thisVal(*self);
        if (PSJS_InternalExecFunc(*ctx, fn, thisVal, 0, 0, &ret) == 0) {
            if (ret.impl->type != 9 || ret.impl->obj != self->impl->obj) {
                return ret;
            }
        }
    }
    if (self->GetAttr(*ctx, *(const psjsname *)(*(const char **)ctx + 0xC8), &fn)) {
        PSJSValue thisVal(*self);
        if (PSJS_InternalExecFunc(*ctx, fn, thisVal, 0, 0, &ret) == 0) {
            if (ret.impl->type != 9 || ret.impl->obj != self->impl->obj) {
                return ret;
            }
        }
    }
    ret = ((PSJSValue (*)(PSJSObject *, int))((PSJSObjV_30C18 *)self->impl->obj)->vtable[5])(self->impl->obj, 0);
    if (ret.impl->type == 9 && ret.impl->obj == self->impl->obj) {
        ret = ((PSJSValue (*)(PSJSObject *, int))((PSJSObjV_30C18 *)ret.impl->obj)->vtable[5])(ret.impl->obj, 1);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00030C18);

INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00030E88);
#endif

extern "C" int func_000305F0(const PSJSValue *, int *, float *);

int PSJSValue::ToInt32() const {
    PSJSValueImpl *v = impl;
    if (v == 0) return 0;
    switch (v->type) {
    case 2: return v->b != 0;
    case 3: return v->i;
    case 4: return (int)v->f;
    case 8: {
        int i;
        float f;
        int k = func_000305F0(this, &i, &f);
        if (k == 3) return i;
        if (k == 4) return (int)f;
        return 0;
    }
    case 9: {
        PSJSValue t = func_00030E88(this);
        int r = t.ToInt32();
        return r;
    }
    default: return 0;
    }
}

unsigned int PSJSValue::ToUint32() const {
    PSJSValueImpl *v = impl;
    if (v == 0) return 0;
    switch (v->type) {
    case 2: return v->b != 0;
    case 3: return v->i;
    case 4: return (unsigned)v->f;
    case 8: {
        int i;
        float f;
        int k = func_000305F0(this, &i, &f);
        if (k == 3) return i;
        if (k == 4) return (unsigned)f;
        return 0;
    }
    case 9: {
        PSJSValue t = func_00030E88(this);
        unsigned r = t.ToUint32();
        return r;
    }
    default: return 0;
    }
}

extern "C" unsigned short func_00031300(const PSJSValue *self) {
    PSJSValueImpl *v = self->impl;
    if (v == 0) return 0;
    switch (v->type) {
    case 2: return v->b != 0;
    case 3: return (unsigned short)v->i;
    case 4: return (unsigned short)(unsigned)v->f;
    case 8: {
        int i;
        float f;
        int k = func_000305F0(self, &i, &f);
        if (k == 3) return (unsigned short)i;
        if (k == 4) return (unsigned short)(unsigned)f;
        return 0;
    }
    case 9: {
        PSJSValue t = func_00030E88(self);
        unsigned short r = func_00031300(&t);
        return r;
    }
    default: return 0;
    }
}

float PSJSValue::ToFloat() const {
    PSJSValueImpl *v = impl;
    if (v == 0) return 0.0f;
    switch (v->type) {
    case 2: return v->b ? 1.0f : 0.0f;
    case 3: return (float)v->i;
    case 4: return v->f;
    case 8: {
        int i;
        float f;
        int k = func_000305F0(this, &i, &f);
        if (k == 3) return (float)i;
        if (k == 4) return f;
        return 0.0f;
    }
    case 9: {
        PSJSValue t = func_00030E88(this);
        float r = t.ToFloat();
        return r;
    }
    default: return 0.0f;
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF27C);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF280);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF294);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2A0);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2B0);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2C0);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2C8);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2DC);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF2F0);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF300);

extern const char D_000FF27C[];

extern "C" psjsstring *func_00031524(psjsstring *out, int v) {
    unsigned char b[0x30];
    unsigned short w[0x28];
    ((int(*)(char *,int,const char *,int))sce_paf_private_snprintf)((char *)b, 0x21, D_000FF27C, v);
    int n = sce_paf_private_strlen((char *)b) + 1;
    for (int i = 0; i < n; i++) w[i] = b[i];
    return new (out) psjsstring(w);
}

extern "C" psjsstring func_000315A0(float f) {
    u8 buf[64];
    u16 w[64];
    func_0002F2D0(buf, 0x3F, f);
    s32 n = sce_paf_private_strlen(buf) + 1;
    for (s32 i = 0; i < n; i++) w[i] = buf[i];
    return psjsstring(w);
}

extern "C" psjsstring func_00031610(unsigned k) {
    const unsigned short *p = 0;
    switch (k) {
    case 0: p = D_000FF280; break;
    case 1: p = D_000FF294; break;
    case 2: p = D_000FF2A0; break;
    case 3: case 4: p = D_000FF2B0; break;
    case 5: p = D_000FF2C0; break;
    case 6: p = D_000FF2C8; break;
    case 7: p = D_000FF2DC; break;
    case 8: p = D_000FF2F0; break;
    case 9: p = D_000FF300; break;
    }
    return psjsstring(p);
}

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF338);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF344);

extern const unsigned short D_000FF338[];
extern const unsigned short D_000FF344[];

psjsstring PSJSValue::ToString() const {
    PSJSValueImpl *v = impl;
    unsigned t = 0;
    if (v != 0) {
        switch (v->type) {
        case 2: if (v->b) return psjsstring(D_000FF338); return psjsstring(D_000FF344);
        case 3: return psjsstring(v->i);
        case 4: return func_000315A0(v->f);
        case 8: return psjsstring(*v->str);
        case 9: {
            PSJSValue p = func_00030C18(this);
            return p.ToString();
        }
        default: t = *(PSJSValueType *)&v->type; break;
        }
    }
    return func_00031610(t);
}

static inline bool PsjsStrEmpty(const psjsstring *s) {
    psjsstring_impl *q = s->impl;
    bool r = 0;
    if (q == 0 || q->unk4 == 0) r = 1;
    return r;
}

bool PSJSValue::ToBool() const {
    PSJSValueImpl *v = impl;
    if (v == 0) return 0;
    switch (v->type) {
    case 2: return v->b;
    case 3: return v->i != 0;
    case 4: return v->f != 0.0f;
    case 6: case 7: case 9: return 1;
    case 8: return !PsjsStrEmpty(v->str);
    default: return 0;
    }
}

extern "C" PSJSValue func_00031A50(const PSJSValue *self, const PSJSContext &ctx);
extern "C" PSJSValue func_00031BC4(const PSJSValue *self, const PSJSContext &ctx);

extern "C" PSJSValue func_0003188C(const PSJSValue *self, const PSJSContext &ctx) {
    PSJSValueImpl *v = self->impl;
    PSJSObject *o;
    PSJSValueImpl *r;

    if (v == 0) {
        r = PSJSValueImpl::NewFromPool(ctx);
    } else {
        switch (v->type) {
        case 2:
            o = new Class_000FE940(ctx, self->impl->b);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 3:
            o = new Class_000FEBF0(ctx, self->impl->i);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 4:
            o = new Class_000FEAC0(ctx, 0, self->impl->f);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 5:
            o = new Class_000FEAC0(ctx, 1, 0.0f);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 6:
            o = new Class_000FEAC0(ctx, 2, 0.0f);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 7:
            o = new Class_000FEAC0(ctx, 3, 0.0f);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 8:
            o = new Class_000FF168(ctx, (s32 **) self->impl->i);
            r = PSJSValueImpl::NewFromPool(ctx, o);
            break;
        case 9:
            return PSJSValue(v);
        default:
            r = PSJSValueImpl::NewFromPool(ctx);
            break;
        }
    }
    return PSJSValue(r);
}

extern "C" PSJSValue func_00031A50(const PSJSValue *self, const PSJSContext &ctx) {
    PSJSValueImpl *v = self->impl;
    PSJSValueImpl *r;

    if (v == 0) {
        r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    } else {
        switch (v->type) {
        case 1:
            r = PSJSValueImpl::NewFromPool(ctx, 0);
            break;
        case 2:
            r = PSJSValueImpl::NewFromPool(ctx, v->b ? 1 : 0);
            break;
        case 3: case 4: case 5: case 6: case 7:
            return PSJSValue(v);
        case 8: {
            int iv;
            float fv;
            int t = func_000305F0(self, &iv, &fv);
            switch (t) {
            case 4:
                r = PSJSValueImpl::NewFromPool(ctx, fv);
                break;
            case 3:
                r = PSJSValueImpl::NewFromPool(ctx, iv);
                break;
            case 6:
                r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
                break;
            case 7:
                r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
                break;
            default:
                r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
                break;
            }
            break;
        }
        case 9: {
            PSJSValue tmp = func_00030E88(self);
            return func_00031A50(&tmp, ctx);
        }
        default:
            r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
            break;
        }
    }
    return PSJSValue(r);
}


extern "C" PSJSValue func_00031BC4(const PSJSValue *self, const PSJSContext &ctx) {
    PSJSValueImpl *v = self->impl;
    PSJSValueImpl *r;

    if (v == 0 || (unsigned) v->type > 9) {
        r = PSJSValueImpl::NewFromPool(ctx, 0);
    } else {
        switch (v->type) {
        case 2:
            r = PSJSValueImpl::NewFromPool(ctx, v->b ? 1 : 0);
            break;
        case 3: case 6: case 7:
            return PSJSValue(v);
        case 4:
            r = PSJSValueImpl::NewFromPool(ctx, (int) v->f);
            break;
        case 8: {
            int iv;
            float fv;
            int t = func_000305F0(self, &iv, &fv);
            switch (t) {
            case 4:
                r = PSJSValueImpl::NewFromPool(ctx, (int) fv);
                break;
            case 3:
                r = PSJSValueImpl::NewFromPool(ctx, iv);
                break;
            case 6:
                r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
                break;
            case 7:
                r = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
                break;
            default:
                r = PSJSValueImpl::NewFromPool(ctx, 0);
                break;
            }
            break;
        }
        case 9: {
            PSJSValue tmp = func_00030E88(self);
            return func_00031BC4(&tmp, ctx);
        }
        default:
            r = PSJSValueImpl::NewFromPool(ctx, 0);
            break;
        }
    }
    return PSJSValue(r);
}

#if FW_VERSION == 100
extern "C" void func_00031D44(PSJSValue *self, const PSJSValue &proto) {
    if (self->impl != 0 && self->impl->type == 9) {
        self->impl->obj->proto = proto;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00031D44);
#endif

int PSJSValue::IsClass(unsigned short const *cls) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->IsClass(cls);
    }
    return 0;
}

struct VT_31DD0 { int pad[3]; int (*fn)(void *, const unsigned short *); };
struct O_31DD0 { VT_31DD0 *vt; };
struct I_31DD0 { int a; int type; O_31DD0 *obj; };

extern "C" int func_00031DD0(I_31DD0 **p, const unsigned short *cls) {
    I_31DD0 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, cls);
    }
    return 0;
}

#if FW_VERSION == 100
bool PSJSValue::GetAttr(PSJSContext const &ctx, psjsname const &name, PSJSValue *out) const {
#else
int PSJSValue::GetAttr(PSJSContext const &ctx, psjsname const &name, PSJSValue *out) const {
#endif
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->GetAttr(name, out);
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(ctx);
    }
    return 0;
}

int PSJSValue::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        v->obj->SetAttr(name, val);
    }
}

#if FW_VERSION == 100
struct O_31EE4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void f8(int); virtual void v9(); virtual void f10(int, int); virtual void f11(int);
};
struct I_31EE4 { int a; int type; O_31EE4 *obj; };

extern "C" int func_00031EE4(I_31EE4 **p, int a) {
    I_31EE4 *v = *p;
    if (v != 0 && v->type == 9) v->obj->f8(a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00031EE4);
#endif

struct VT_31F28 { int pad[9]; int (*fn)(void *, int, void *); };
struct O_31F28 { VT_31F28 *vt; };
struct I_31F28 { int a; int type; O_31F28 *obj; };

extern "C" int func_00031F28(I_31F28 **p, const void *ctx, int idx, void *out) {
    I_31F28 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, idx, out);
    }
    if (out != 0) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx)))));
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" int func_00031FA8(I_31EE4 **p, int a, int b) {
    I_31EE4 *v = *p;
    if (v != 0 && v->type == 9) v->obj->f10(a, b);
}

extern "C" int func_00031FEC(I_31EE4 **p, int a) {
    I_31EE4 *v = *p;
    if (v != 0 && v->type == 9) v->obj->f11(a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00031FA8);

INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00031FEC);
#endif

#if FW_VERSION == 100
static inline bool isUndef(const PSJSValue &v) { return v.impl == 0 || v.impl->type == 0; }
static inline bool isNull(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 1; }
extern "C" s32 func_0002EED4(void *, void *);
static inline __attribute__((always_inline)) bool IsNumOrStr_32030(const PSJSValue &v) {
    if (v.impl != 0) {
        s32 t = v.impl->type;
        if (t == 3) return true;
        if (t == 4) return true;
        if (t == 6) return true;
        if (t == 7) return true;
        if (t == 8) return true;
    }
    return false;
}

struct StrWrap_32030 {
    struct Impl {
        s32 refCount;
        s32 len;
    } *impl;
    s32 Len() const { return impl ? impl->len : 0; }
};

extern "C" bool func_00032030(const PSJSContext &ctx, const PSJSValue &a, const PSJSValue &b) {
    s32 ta = a.impl ? a.impl->type : 0;
    s32 tb = b.impl ? b.impl->type : 0;
    if (ta == tb) {
        if (a.impl != 0 && a.impl->type == 5) {
            return false;
        }
        if (a.impl != 0 && a.impl->type == 3) {
            return a.impl->i == b.impl->i;
        }
        if (a.impl != 0 && a.impl->type == 4) {
            return a.impl->f == b.impl->f;
        }
        if (a.impl != 0 && a.impl->type == 8) {
            if (((StrWrap_32030 *)a.impl->obj)->Len() != ((StrWrap_32030 *)b.impl->obj)->Len()) {
                return false;
            }
            return func_0002EED4(a.impl->obj, b.impl->obj) == 0;
        }
        if (a.impl != 0 && a.impl->type == 2) {
            if (*(u8 *)&a.impl->i && *(u8 *)&b.impl->i) {
                return true;
            }
            if (!*(u8 *)&a.impl->i && !*(u8 *)&b.impl->i) {
                return true;
            }
            return false;
        }
        if (a.impl != 0 && a.impl->type == 9) {
            return a.impl->obj == b.impl->obj;
        }
        return true;
    }

    if ((isNull(a) && isUndef(b)) || (isUndef(a) && isNull(b))) return true;

    if (a.impl != 0 && a.impl->type == 3 && b.impl != 0 && b.impl->type == 4) {
        return (float)a.impl->i == b.impl->f;
    }
    if (a.impl != 0 && a.impl->type == 4 && b.impl != 0 && b.impl->type == 3) {
        return a.impl->f == (float)b.impl->i;
    }

    if (a.impl != 0 && a.impl->type == 3 && b.impl != 0 && b.impl->type == 8) {
        int iv;
        float fv;
        int k = func_000305F0(&b, &iv, &fv);
        if (k == 3) {
            return a.impl->i == iv;
        }
        if (k == 4) {
            if ((float)a.impl->i == fv) return true;
            return false;
        }
        return false;
    }
    if (a.impl != 0 && a.impl->type == 4 && b.impl != 0 && b.impl->type == 8) {
        int iv;
        float fv;
        int k = func_000305F0(&b, &iv, &fv);
        if (k == 3) {
            if ((float)iv == a.impl->f) return true;
            return false;
        }
        if (k == 4) {
            if (fv == a.impl->f) return true;
            return false;
        }
        return false;
    }
    if (a.impl != 0 && a.impl->type == 8 && b.impl != 0 && b.impl->type == 3) {
        int iv;
        float fv;
        int k = func_000305F0(&a, &iv, &fv);
        if (k == 3) {
            return iv == b.impl->i;
        }
        if (k == 4) {
            if ((float)b.impl->i == fv) return true;
            return false;
        }
        return false;
    }
    if (a.impl != 0 && a.impl->type == 8 && b.impl != 0 && b.impl->type == 4) {
        int iv;
        float fv;
        int k = func_000305F0(&a, &iv, &fv);
        if (k == 3) {
            if ((float)iv == b.impl->f) return true;
            return false;
        }
        if (k == 4) {
            if (fv == b.impl->f) return true;
            return false;
        }
        return false;
    }

    if (a.impl != 0 && a.impl->type == 6 && b.impl != 0 && b.impl->type == 8) {
        int iv;
        float fv;
        return func_000305F0(&b, &iv, &fv) == 6;
    }
    if (a.impl != 0 && a.impl->type == 7 && b.impl != 0 && b.impl->type == 8) {
        int iv;
        float fv;
        return func_000305F0(&b, &iv, &fv) == 7;
    }
    if (a.impl != 0 && a.impl->type == 8 && b.impl != 0 && b.impl->type == 6) {
        int iv;
        float fv;
        return func_000305F0(&a, &iv, &fv) == 6;
    }
    if (a.impl != 0 && a.impl->type == 8 && b.impl != 0 && b.impl->type == 7) {
        int iv;
        float fv;
        return func_000305F0(&a, &iv, &fv) == 7;
    }

    if (a.impl != 0 && a.impl->type == 2) {
        PSJSValue t = func_00031A50(&a, ctx);
        return func_00032030(ctx, t, b);
    }
    if (b.impl != 0 && b.impl->type == 2) {
        PSJSValue t = func_00031A50(&b, ctx);
        return func_00032030(ctx, a, t);
    }

    if (IsNumOrStr_32030(a) && b.impl != 0 && b.impl->type == 9) {
        PSJSValue t = func_00030E88(&b);
        return func_00032030(ctx, a, t);
    }
    if (a.impl != 0 && a.impl->type == 9 && IsNumOrStr_32030(b)) {
        PSJSValue t = func_00030E88(&a);
        return func_00032030(ctx, t, b);
    }

    return false;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00032030);
#endif

#if FW_VERSION == 100
struct StrImpl_32668 {
    s32 refCount;
    s32 len;
};

struct Str_32668 {
    StrImpl_32668 *p;
    s32 length() const { return p != 0 ? p->len : 0; }
};

extern "C" s32 func_0002EED4(void *, void *);

static inline s32 getType_32668(const PSJSValue &v) {
    if (v.impl == 0) return 0;
    else return v.impl->type;
}

static inline bool isInt_32668(const PSJSValue &v) {
    return v.impl != 0 && v.impl->type == 3;
}

static inline bool isFloat_32668(const PSJSValue &v) {
    return v.impl != 0 && v.impl->type == 4;
}

extern "C" s32 func_00032668(const PSJSValue &a, const PSJSValue &b) {
    if (isInt_32668(a) && isFloat_32668(b)) {
        return (float)a.impl->i == b.impl->f;
    }
    if (isFloat_32668(a) && isInt_32668(b)) {
        return a.impl->f == (float)b.impl->i;
    }
    if (getType_32668(a) != getType_32668(b)) {
        return 0;
    }
    if (a.impl != 0) {
        s32 t = a.impl->type;
        if (t == 5) {
            return 0;
        } else if (t == 3) {
            return a.impl->i == b.impl->i;
        } else if (t == 4) {
            return a.impl->f == b.impl->f;
        } else if (t == 8) {
            if (((Str_32668 *)a.impl->str)->length() != ((Str_32668 *)b.impl->str)->length()) {
                return 0;
            }
            return func_0002EED4(a.impl->str, b.impl->str) == 0;
        } else if (t == 2) {
            if (a.impl->b && b.impl->b) return 1;
            if (!a.impl->b && !b.impl->b) return 1;
            return 0;
        } else if (t == 9) {
            return a.impl->obj == b.impl->obj;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00032668);
#endif

#if FW_VERSION == 100
static inline bool isObj_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 9; }
static inline bool isStr_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 8; }
static inline bool isNaN_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 5; }
static inline bool isPosInf_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 6; }
static inline bool isNegInf_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 7; }
static inline bool isFloat_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 4; }
static inline bool isInt_3281C(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 3; }

extern "C" s32 func_0003281C(const PSJSContext &ctx, const PSJSValue &a, const PSJSValue &b) {
    if (isObj_3281C(a)) {
        PSJSValue pa = func_00030E88(&a);
        return func_0003281C(ctx, pa, b);
    }
    if (isObj_3281C(b)) {
        PSJSValue pb = func_00030E88(&b);
        return func_0003281C(ctx, a, pb);
    }
    if (isStr_3281C(a) && isStr_3281C(b)) {
        return func_0002EED4(a.impl->str, b.impl->str) < 0 ? 1 : 2;
    }
    PSJSValue na = func_00031A50(&a, ctx);
    PSJSValue nb = func_00031A50(&b, ctx);
    if (isNaN_3281C(na)) {
        return 0;
    }
    if (isNaN_3281C(nb)) {
        return 0;
    }
    if (isPosInf_3281C(na) && isPosInf_3281C(nb)) {
        return 2;
    }
    if (isNegInf_3281C(na) && isNegInf_3281C(nb)) {
        return 2;
    }
    if (isPosInf_3281C(na)) {
        return 2;
    }
    if (isPosInf_3281C(nb)) {
        return 1;
    }
    if (isNegInf_3281C(nb)) {
        return 2;
    }
    if (isNegInf_3281C(na)) {
        return 1;
    }
    if (isFloat_3281C(na)) {
        if (isFloat_3281C(nb)) {
            if (na.impl->f - nb.impl->f < 0.0f) return 1;
            return 2;
        }
        if (isInt_3281C(nb)) {
            if (na.impl->f - (float)nb.impl->i < 0.0f) return 1;
            return 2;
        }
    }
    if (isInt_3281C(na)) {
        if (isFloat_3281C(nb)) {
            if ((float)na.impl->i - nb.impl->f < 0.0f) return 1;
            return 2;
        }
        if (isInt_3281C(nb)) {
            if (na.impl->i - nb.impl->i < 0) return 1;
            return 2;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_0003281C);
#endif

void PSJSValue::Assign(PSJSContext const &ctx, PSJSValueImpl *src) {
    PSJSValueImpl *d = impl;

    if (d == 0) {
        PSJSValueImpl *n = PSJSValueImpl::NewFromPool(ctx);
        impl = n;
        if (n == 0) {
            return;
        }
        n->refCount++;
        d = impl;
    } else {
        if (d == src) {
            return;
        }
        if (d->type == 8) {
            if (d->str != 0) {
                delete d->str;
                d = impl;
            }
        } else if (d->type == 9) {
            PSJSObject *o = d->obj;
            if (o != 0) {
                if (--*(s32 *) ((u8 *) o + 4) <= 0) {
                    delete o;
                    d = impl;
                }
            }
        }
    }
    if (src == 0) {
        d->type = 0;
        return;
    }
    d->type = src->type;
    switch (src->type) {
    case 2:
        d->b = src->b;
        break;
    case 3:
        d->i = src->i;
        break;
    case 4:
        d->f = src->f;
        break;
    case 8:
        d->str = new (func_0002EFB8(4)) psjsstring(*src->str);
        if (impl->str == 0) {
            impl->type = 0;
        }
        break;
    case 9:
        d->obj = src->obj;
        if (impl->obj == 0) {
            impl->type = 0;
        } else {
            (*(s32 *) ((u8 *) impl->obj + 4))++;
        }
        break;
    }
    src->refCount++;
    src->DecRef();
}

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF440);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF444);

INCLUDE_RODATA("nonmatchings/pafmini_000305F0", D_000FF448);
#endif

s32 func_00032D50(s32 arg0) {
    return (s32) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032D6C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_00032D88(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032DA4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *PSJSValue::operator new[](unsigned int size) {
    return ::PSJS_Malloc(size);
}

void PSJSValue::operator delete[](void *p) {
    ::PSJS_Free(p);
}

s32 func_00032DF8(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00032E00(s32 arg0, s32 arg1) {
    return arg1;
}

extern "C" s32 func_0000E950(void *arg0, void **arg1) {
    s32 r = 0;
    void *t = ((struct PafFile *) arg0)->buf;
    u8 *p = (u8 *) t + 0xA4;
    if (__builtin_expect(((p[1] << 8) | p[0]) == 0x101, 1)) {
        *arg1 = p;
    } else {
        *arg1 = NULL;
        r = -0x64;
    }
    return r;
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


extern "C" M2C_UNK PAF_Resource_DOMGetNodeFirstChild(s32 p_, s32 out_) {
    u8 *p = (u8 *)p_;
    s32 *out = (s32 *)out_;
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

#if FW_VERSION == 100
struct __attribute__((packed)) DomNode_32FD8 {
    u8 pad0[0xC];
    u32 firstChild;
    u32 pad10;
    u32 next;
};

extern "C" s32 func_00032FD8(s32 p_i, s32 *out) {
    u8 *p = (u8 *)p_i;
    DomNode_32FD8 *n = (DomNode_32FD8 *)p;
    if (n->firstChild != 0) {
        u8 *cur = p + n->firstChild;
        n = (DomNode_32FD8 *)cur;
        while (n->next != 0) {
            cur += n->next;
            n = (DomNode_32FD8 *)cur;
        }
        *out = (s32)cur;
        return 0;
    }
    *out = 0;
    return -0x67;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", func_00032FD8);
#endif


extern "C" int PAF_Resource_DOMGetNodeNext(s32 p_, s32 *out) {
    u8 *p = (u8 *)p_;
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

#if FW_VERSION == 100
extern "C" s32 func_00033488(struct PafResBytes *arg0);
extern "C" s32 func_00035268(s32 res, const char *id, u8 *strtab, u8 **out, s32 nodeType);

extern "C" int PAF_Resource_DOMGetNodeChildByID(s32 res, s32 node_i, char const *id, s32 *out) {
    u8 *node = (u8 *)node_i;
    u8 *cur;
    s32 ret;
    if (func_00033488((struct PafResBytes *) node) == 0) {
        ret = -0x67;
        goto err;
    }
    {
        u8 *strtab = func_000334B8(res);
        s32 ntype = PAF_Resource_DOMGetNodeType((struct Unk_scePaf_D6CD39AF_0 *)node);
        if (func_00035268(res, id, strtab, &cur, ntype) == 0) {
            goto found;
        }
        u32 b01 = (node[0xD] << 8) | node[0xC];
        u32 b2 = (node[0xE] << 16) | b01;
        u32 off = (node[0xF] << 24) | b2;
        cur = node + off;
        for (;;) {
            u32 n01 = (cur[5] << 8) | cur[4];
            u32 n2 = (cur[6] << 16) | n01;
            u32 noff = (cur[7] << 24) | n2;
            if (sce_paf_private_strcmp(id, (const char *)(strtab + noff)) == 0) {
                goto found;
            }
            u32 s01 = (cur[0x15] << 8) | cur[0x14];
            u32 s2 = (cur[0x16] << 16) | s01;
            u32 step = (cur[0x17] << 24) | s2;
            if (step == 0) {
                ret = -0x69;
                goto err;
            }
            cur += step;
        }
    }
err:
    *out = 0;
    return ret;
found:
    *out = (s32)cur;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", PAF_Resource_DOMGetNodeChildByID);
#endif

#if FW_VERSION == 100
extern "C" int PAF_Resource_DOMGetNodeChildByPos(int unused, int node_i, int pos_i, s32 *out) {
    u8 *node = (u8 *)node_i;
    u32 pos = (u32)pos_i;
    s32 ret;
    if (func_00033488((struct PafResBytes *) node) == 0) {
        ret = -0x67;
        goto err;
    }
    if ((u32)func_0003330C((struct PafResBytes *) node) < pos) {
        ret = -0x6A;
        goto err;
    }
    {
        u32 b01 = (node[0xD] << 8) | node[0xC];
        u32 b2 = (node[0xE] << 16) | b01;
        u32 off = (node[0xF] << 24) | b2;
        u8 *cur = node + off;
        for (u32 i = 0; i < pos; i++) {
            u32 s01 = (cur[0x15] << 8) | cur[0x14];
            u32 s2 = (cur[0x16] << 16) | s01;
            u32 step = (cur[0x17] << 24) | s2;
            cur += step;
        }
        *out = (s32)cur;
        return 0;
    }
err:
    *out = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000305F0", PAF_Resource_DOMGetNodeChildByPos);
#endif

s32 func_0003330C(struct PafResBytes *arg0) {
    return (arg0->b13 << 0x18) | ((arg0->b12 << 0x10) | ((arg0->b11 << 8) | arg0->b10));
}

s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0) {
    return (arg0->unk1 << 8) | arg0->unk0;
}

extern "C" char *PAF_Resource_DOMGetNodeID(int res, int n) {
    char *base = *(char **) (res + 0xC);
    const u8 *h = (const u8 *) base + 0x10;
    const u8 *q = (const u8 *) n;
    return base + mk4(h[0x30], h[0x31], h[0x32], h[0x33]) + mk4(q[4], q[5], q[6], q[7]);
}
#endif
