/* cflags: -O2 */
#include "common.h"

typedef void (*func_ptr)(void);

extern func_ptr __CTOR_END__[];

void __do_global_ctors_aux(void) {
    func_ptr *p;

    for (p = __CTOR_END__ - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}
