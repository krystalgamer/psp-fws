/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "pafmini_decls.h"

void func_000CE028(void) {
    func_ptr *p;

    for (p = D_000D11C0 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}
