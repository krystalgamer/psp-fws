/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" u16 D_00170848[];
extern "C" int func_00033468(const PSJSValue *, int *, float *);
extern "C" int func_0002F5B8(psjsstring *, psjsstring *);
extern "C" void func_00034394(psjsstring *, int);
extern "C" void func_0002CB34(int, s32 *, int);
extern "C" PSJSValueImpl *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(const PSJSContext &, int);

static inline const u16 *str_cstr_2e484(const psjsstring &s) {
    const u16 *p = D_00170848;
    if (s.impl != 0) p = *(const u16 **)((char *)s.impl + 8);
    return p;
}

extern "C" int func_0002E484(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int found = 0;
    if (argc > 0) {
        PSJSObject *obj = self.GetObject();
        PSJSValue *protoPtr = &obj->proto;
        PSJSValue savedProto(*protoPtr);
        *protoPtr = (PSJSValueImpl *)0;
        PSJSValue key(argv[0]);
        if (key.impl != 0 && key.impl->type == 3 && key.impl->i >= 0) {
            found = obj->GetAttr(key.impl->i, 0);
        } else if (key.impl != 0 && key.impl->type == 4 && (float)key.ToInt32() == key.impl->f) {
            int idx = (int)key.impl->f;
            if (idx >= 0) {
                found = obj->GetAttr(idx, 0);
            } else {
                psjsstring s;
                func_00034394(&s, idx);
                psjsname nm;
                func_0002CB34((int)&nm, (s32 *)&ctx, (int)str_cstr_2e484(s));
                found = obj->GetAttr(nm, 0);
            }
        } else if (key.impl != 0 && key.impl->type == 8) {
            int iv;
            float fv;
            if (func_00033468(&key, &iv, &fv) == 3 && iv >= 0) {
                psjsstring s;
                func_00034394(&s, iv);
                if (func_0002F5B8(key.impl->str, &s) == 0) {
                    found = obj->GetAttr(iv, 0);
                } else {
                    psjsname nm;
                    func_0002CB34((int)&nm, (s32 *)&ctx, (int)str_cstr_2e484(*key.impl->str));
                    found = obj->GetAttr(nm, 0);
                }
            } else {
                psjsname nm;
                func_0002CB34((int)&nm, (s32 *)&ctx, (int)str_cstr_2e484(*key.impl->str));
                found = obj->GetAttr(nm, 0);
            }
        } else {
            psjsstring s = key.ToString();
            psjsname nm;
            func_0002CB34((int)&nm, (s32 *)&ctx, (int)str_cstr_2e484(s));
            found = obj->GetAttr(nm, 0);
        }
        *protoPtr = savedProto;
    }
    ret = ((PSJSValueImpl *(*)(const PSJSContext &, int))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb)(ctx, found);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E484", func_0002E484);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002E884(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool res = false;
    if (argc > 0 && argv[0].impl != NULL && argv[0].impl->type == 9) {
        PSJSObject *cur = (*(PSJSObject **) ((char *) argv[0].impl + 8))->proto.GetObject();
        PSJSObject *target = self.GetObject();
        while (cur != NULL) {
            if (cur == target) {
                res = true;
                break;
            }
            cur = cur->proto.GetObject();
        }
    }
    *ret = PSJSValueImpl::NewFromPool(ctx, res);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E484", func_0002E884);
#endif

void *PSJSObject::operator new(unsigned int size) {
    return (void *) ::PSJS_Malloc(size);
}

void PSJSObject::operator delete(void *p) {
    ::PSJS_Free(p);
}

void func_0002E988(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002E9A4(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002E9C0(void *a, void *b) {
    func_0002EB0C(a, b);
}
#endif
