/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

void func_0016B0B0(void) {
    func_ptr *p;

    for (p = D_0016E474 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}
