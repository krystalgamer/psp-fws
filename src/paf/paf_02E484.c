/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02E484", func_0002E484);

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
