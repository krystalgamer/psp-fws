/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

extern "C" s32 func_0002D578(PSJSObject *self, psjsname const *n, PSJSValue *out) {
    PSJSContext const *ctx = *(PSJSContext const **)((char *)self + 0x18);
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        return self->PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, *((u8 *)self + 0x20));
    return 1;
}

extern "C" void func_0002D5E0(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::SetAttr(*n, *v);
    }
}

extern "C" void func_0002D620(PSJSObject *self, psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        self->PSJSObject::DelAttr(*n);
    }
}
