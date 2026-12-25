/* compiler[100]: 1.5.1 */
/* cflags: -O2 -frename-registers */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void func_00018F1C(void *);
extern void operator delete[](void *);
int func_000191D0(void **p) {
    func_00018F1C(p);
    void *d = *p;
    if (__builtin_expect(d == 0, 1)) {
        *p = 0;
        return 1;
    }
    operator delete[](d);
    *p = 0;
    return 1;
}
#endif
