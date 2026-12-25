/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 paf::Image::Rotation90(int n) {
    int r = n % 4;
    Class_00126EC8 *op;
    if (r == 0) {
        op = new Class_00171684;
    } else {
        op = new Class_001717B4(r);
    }
    return func_00042C70(this, op);
}
#endif
