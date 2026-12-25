/* compiler[100]: 1.5.1 */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
u8 *func_000F5190(u8 *arg0, u8 arg1, u8 arg2) {
    while (*arg0 != arg1) {
        if (*arg0++ == arg2) {
            return NULL;
        }
    }
    return arg0;
}
#endif
