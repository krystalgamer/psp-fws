/* cflags: -O2 -frename-registers */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" void func_00049AA4(void *);
extern void operator delete[](void *);
extern "C" int f49D58(void **p) __asm__("func_00049D58");
int f49D58(void **p) {
    func_00049AA4(p);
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
