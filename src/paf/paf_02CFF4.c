/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[150,151,152]: -O2 -fno-merge-constants */
/* cflags: -Os */
#include "common.h"
#define PAF_OWN_func_0002AA78
#include "paf_decls.h"

void func_0002CFF4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0002CF30(arg0, arg1);
#if FW_VERSION >= 150 && FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_0002D1D8(arg0, temp_v0);
    }
#else
    if (temp_v0 != 0) {
        func_0002D1D8(arg0, temp_v0);
    }
#endif
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_00030400);
#endif

#if FW_VERSION < 200
struct It_0002AA78 { void *n; It_0002AA78(void *p) : n(p) {} It_0002AA78(const It_0002AA78 &o) : n(o.n) {} };
struct Pr_0002AA78 { It_0002AA78 first; bool second; Pr_0002AA78(const It_0002AA78 &a, const bool &b) : first(a), second(b) {} Pr_0002AA78(const Pr_0002AA78 &o) : first(o.first), second(o.second) {} };
struct HashTable_2AB6C;
extern "C" void *func_0002AB6C(HashTable_2AB6C *, void *, bool *);
extern "C" Pr_0002AA78 func_0002AA78(void *t, void *k);

extern "C" Pr_0002AA78 func_0002AA78(void *t, void *k) {
    bool b;
    It_0002AA78 it(func_0002AB6C((HashTable_2AB6C *)t, k, &b));
    return Pr_0002AA78(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002AA78);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D02C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0002D288(void *, s32);
extern "C" s32 func_00031E44(const u16 *, const u16 *);

struct HashPair_2AB6C {
    const u16 *key;
    s32 val;
};

struct HashNode_2AB6C {
    HashNode_2AB6C *prev;
    HashNode_2AB6C *next;
    HashPair_2AB6C kv;
    u32 hash;
};

struct HashTable_2AB6C {
    HashNode_2AB6C **buckets;
    u32 bucket_count;
    s32 count;

    void Fn_0002D288(s32 new_count);
    s32 Fn_0002D1D8(HashNode_2AB6C *node);
};

struct HashFn_2AB6C {
    ~HashFn_2AB6C() {}
    inline u32 operator()(const u16 *s) const {
        u32 h = 0;
        while (*s != 0) {
            h = (h << 1) ^ *s++;
        }
        return h;
    }
};

struct HashEq_2AB6C {
    ~HashEq_2AB6C() {}
    inline s32 operator()(const u16 *a, const u16 *b) const {
        if (*a == *b) {
            return func_00031E44(a, b) == 0;
        }
        return 0;
    }
};

s32 HashTable_2AB6C::Fn_0002D1D8(HashNode_2AB6C *node) {
    if (node->prev != 0) {
        node->prev->next = node->next;
    } else {
        this->buckets[node->hash % this->bucket_count] = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    PSJSHeap::private_free(node);
    this->count--;
    if (this->count < (s32)this->bucket_count - 20) {
        func_0002D288(this, (s32)this->bucket_count - 10);
    }
}

extern "C" void *func_0002AB6C(HashTable_2AB6C *table, void *kv_, bool *inserted) {
    const HashPair_2AB6C &kv = *(const HashPair_2AB6C *) kv_;
    HashFn_2AB6C hashFn;
    HashEq_2AB6C eq;
    u32 h = hashFn(kv.key);

    HashNode_2AB6C *n;
    if (table->buckets != 0) {
        n = table->buckets[h % table->bucket_count];
        while (n != 0 && !eq(n->kv.key, kv.key)) {
            n = n->next;
        }
        if (n != 0) {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    if ((s32)table->bucket_count < table->count + 1) {
        func_0002D288(table, (s32)table->bucket_count + 10);
    }
    u32 idx = h % table->bucket_count;
    n = (HashNode_2AB6C *) PSJSHeap::private_malloc(sizeof(HashNode_2AB6C));
    if (n != 0) {
        n->next = table->buckets[idx];
        n->kv.key = kv.key;
        n->kv.val = kv.val;
        n->hash = h;
        n->prev = 0;
    }
    if (table->buckets[idx] != 0) {
        table->buckets[idx]->prev = n;
    }
    table->buckets[idx] = n;
    table->count++;
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void HashTable_2AB6C::Fn_0002D288(s32 new_count) {
    if (this->buckets == 0) {
        this->bucket_count = new_count;
        this->buckets = (HashNode_2AB6C **) PSJSHeap::private_malloc(new_count * sizeof(HashNode_2AB6C *));
        sce_paf_private_memset(this->buckets, 0, this->bucket_count * sizeof(HashNode_2AB6C *));
        return;
    }
    HashNode_2AB6C **nb = (HashNode_2AB6C **) PSJSHeap::private_malloc(new_count * sizeof(HashNode_2AB6C *));
    sce_paf_private_memset(nb, 0, new_count * sizeof(HashNode_2AB6C *));
    for (s32 i = 0; i < (s32) this->bucket_count; i++) {
        HashNode_2AB6C *n = this->buckets[i];
        while (n != 0) {
            HashNode_2AB6C *next = n->next;
            u32 idx = n->hash % (u32) new_count;
            n->prev = 0;
            n->next = nb[idx];
            if (nb[idx] != 0) {
                nb[idx]->prev = n;
            }
            nb[idx] = n;
            n = next;
        }
    }
    {
        HashNode_2AB6C **old = this->buckets;
        PSJSHeap::private_free(old);
    }
    this->buckets = nb;
    this->bucket_count = new_count;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D1D8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002AB6C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PSJSNativeObj {
    u8 pad0[0x1C];
    s32 (*fn)(const PSJSContext &, s32, s32, s32, s32, PSJSValue &);
    s32 Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);
};

Class_00170380::Class_00170380(PSJSContext const &c, s32 v, u8 f) : PSJSObject(c), unk1C(v), unk20(f) {
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D40C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001702B4);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001702B8);

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 PSJSNativeObj::Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret) {
    if (this->fn != NULL) {
        u8 *impl = *(u8 *const *)&ctx;
        s32 depth = *(s32 *)(impl + 0xA4) + 1;
        *(s32 *)(impl + 0xA4) = depth;
        if (depth <= 0x80) {
            s32 r = this->fn(ctx, a2, a3, a4, a5, ret);
            --(*(s32 *)(*(u8 *const *)&ctx + 0xA4));
            return r;
        }
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function call nesting reached to limit.");
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D478);
#endif

s32 func_0002D524(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001702B8;
}

s32 func_0002D538(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001702B8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002D56C(void) {
    return &D_001702B8;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PSJSBoolObj_2D578 : public PSJSObject {
    s32 pad1C;
    u8 val20;
    s32 GetAttr(psjsname const *n, PSJSValue *out);
    void SetAttr(psjsname const *n, PSJSValue const *v);
    void DelAttr(psjsname const *n);
};

s32 PSJSBoolObj_2D578::GetAttr(psjsname const *n, PSJSValue *out) {
    PSJSContext const *c = context;
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(s32 **)c + 0xB4 / 4), 0)) {
        return PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*c, val20);
    return 1;
}

void PSJSBoolObj_2D578::SetAttr(psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(s32 **)context + 0xB4 / 4), 0)) {
        PSJSObject::SetAttr(*n, *v);
    }
}

void PSJSBoolObj_2D578::DelAttr(psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(s32 **)context + 0xB4 / 4), 0)) {
        PSJSObject::DelAttr(*n);
    }
}

extern "C" PSJSValue func_00031F70(const PSJSValue *, const PSJSContext &);
extern "C" s32 func_0002D478(PSJSObject *, const PSJSContext &, int, int, int, int, PSJSValue &);

extern "C" int func_0002D660(const PSJSContext &ctx, const PSJSValue &fnVal, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *o = fnVal.GetObject();
    PSJSObject *nf = (o && o->IsSubClass((const unsigned short *)&D_001702B8)) ? o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValue *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_00031F70(&argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            n = argc - 1;
            args = &argv[1];
        }
        return func_0002D478(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.call()");
    return 0;
}

struct PSJSValInit_2d810 : PSJSValue {
    PSJSValInit_2d810() { impl = 0; }
};

extern "C" int func_000324B4(const PSJSValue *, const unsigned short *);
extern "C" int func_000351A0(const PSJSValue *, const PSJSContext &, int, PSJSValue *);

extern "C" int func_0002D810(const PSJSContext &ctx, const PSJSValue &fnVal, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int res = 1;
    PSJSObject *o = fnVal.GetObject();
    PSJSObject *nf = (o && o->IsSubClass((const unsigned short *)&D_001702B8)) ? o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValInit_2d810 *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_00031F70(&argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            if (func_000324B4(&argv[1], (const unsigned short *)&D_00170F78) || argv[1].IsClass((const unsigned short *)&D_0012600C)) {
                PSJSValue lenVal;
                lenVal.impl = 0;
                argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
                n = lenVal.ToInt32();
                args = new PSJSValInit_2d810[n];
                if (args != 0) {
                    for (int i = 0; i < n; i++) {
                        func_000351A0(&argv[1], ctx, i, &args[i]);
                    }
                } else {
                    res = 0;
                }
            } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
                res = 0;
                ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
            }
        }
        if (res) {
            res = func_0002D478(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
            if (args != 0) {
                delete[] args;
            }
        }
    } else {
        res = 0;
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
    }
    return res;
}

extern "C" void func_0002DB58(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    ((PSJSAttrMap *)(p + 8))->~PSJSAttrMap();
}

extern "C" void func_0002DBA8(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    ((PSJSAttrMap *)(p + 8))->~PSJSAttrMap();
    PSJSObject::operator delete(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D578);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D5E0);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D620);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D660);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D810);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DB58);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DBA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSObject::PSJSObject(PSJSContext const &c) : unk4(0), proto((PSJSValueImpl *)0), context(&c) {
    int x = *(int *)&c;
    if (x != 0) proto = *(PSJSValue *)(x + 0xD0);
}
#else
INCLUDE_ASM("nonmatchings/paf_02CFF4", _ZN10PSJSObjectC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DC70);
#endif

s32 func_0002DCE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001703B0;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_001703B0;
}

M2C_UNK *func_0002DD08(void) {
    return &D_001703B0;
}

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_0017032C);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170338);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00165BF4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170344);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170380);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001703B0);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001703C0);
#endif
