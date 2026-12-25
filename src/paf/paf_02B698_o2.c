/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
PSJSObject::PSJSObject(PSJSContext const &c) : unk4(0), proto((PSJSValueImpl *)0), context(&c) {
    int x = *(int *)&c;
    if (x != 0) proto = *(PSJSValue *)(x + 0xD0);
}
#endif
