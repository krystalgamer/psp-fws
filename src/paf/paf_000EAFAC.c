/* compiler[100]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_000EAFAC(u8 a, u8 b, u8 c, u8 *out) {
    s32 r;
    if (func_000F5380(b, c)) {
        if ((a == 0xDE && c == 0xDE) || (a == 0xDF && c == 0xDF)) {
            r = 0;
            goto end;
        }
        out[0] = b;
        out[1] = a;
        r = 2;
        goto end;
    } else {
        if ((a == 0xDE && func_000F5420(b)) || (a == 0xDF && func_000F548C(b))) {
            out[0] = b;
            out[1] = a;
            r = 2;
            goto end;
        }
        if (a == 0xDE && b == 0xAF) {
            out[0] = 0xC2;
            out[1] = 0xDE;
            r = 2;
            goto end;
        }
        r = 0;
    }
end:
    return r;
}
#endif
