/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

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
