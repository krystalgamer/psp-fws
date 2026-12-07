/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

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

void func_0002E248(s32 arg0) {
    func_00013BF8(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/paf_02E200", func_0002E264);

#if FW_VERSION >= 150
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
