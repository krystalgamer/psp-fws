/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags: -O2 */
/* cflags[100,150,151,152]: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
extern "C" int func_0002E344(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    PSJSObject *o = (impl && impl[1] == 9) ? (PSJSObject *) impl[2] : 0;
    if (!o) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = o->PSJSObject::ToPrimitive((ToPrimitiveHint)1);
    ((PSJSValue *)(out))->operator=(*(PSJSValue *)(&r));
    return 1;
}

extern "C" int func_0002E3E4(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    PSJSObject *o = (impl && impl[1] == 9) ? (PSJSObject *) impl[2] : 0;
    if (!o) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = o->PSJSObject::ToPrimitive((ToPrimitiveHint)0);
    ((PSJSValue *)(out))->operator=(*(PSJSValue *)(&r));
    return 1;
}
#endif
