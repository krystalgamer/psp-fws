/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* lang: c++ */
/* cflags[100,150,151,152]: -O2 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
void func_0002E200(struct Unk_func_0002E200_0 *arg0) {
    s32 p;
    ((void (*)(void *)) func_00013BF8)((u8 *) arg0 + 8);
    p = arg0->unk14;
    if (p != 0) {
        ((PSJSValueImpl *) ((void *) p))->PSJSValueImpl::DecRef();
    }
    arg0->unk14 = 0;
}
#else
void func_0002E200(struct Unk_func_0002E200_0 *arg0) {
    s32 temp_v0;

    func_00013BF8((u8 *)arg0 + 8);
    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {
        arg0->unk14 = 0;
    } else {
        ((PSJSValueImpl *) (temp_v0))->PSJSValueImpl::DecRef();
        arg0->unk14 = 0;
    }
}
#endif

void func_0002E248(s32 arg0) {
    func_00013BF8(arg0 + 8);
}

#if FW_VERSION < 200
extern "C" PSJSValue func_00031F70(const PSJSValue &, const PSJSContext &);

static inline bool psjs_is_type(const PSJSValue &v, s32 t) { return v.impl != NULL && v.impl->type == t; }

extern "C" s32 func_0002E264(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc > 0 && argv[0].impl != NULL) {
        if (psjs_is_type(argv[0], 9)) {
            *ret = argv[0];
            return 1;
        }
        if (psjs_is_type(argv[0], 8) || psjs_is_type(argv[0], 2) || psjs_is_type(argv[0], 3) || psjs_is_type(argv[0], 4) || psjs_is_type(argv[0], 5) || psjs_is_type(argv[0], 6) || psjs_is_type(argv[0], 7)) {
            *ret = func_00031F70(argv[0], ctx);
            return 1;
        }
    }
    *ret = PSJS_BuildValueImpl_Object(ctx);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E264);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E344);

INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E3E4);

INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E484);

INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E884);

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
