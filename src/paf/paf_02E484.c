/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_02E484", func_0002E484);

INCLUDE_ASM("nonmatchings/paf_02E484", func_0002E884);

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
