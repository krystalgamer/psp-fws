/* compiler[100]: 1.5.1 */
/* cflags: -Os -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" int func_00049AA4(void *);
int paf::Image::UnLoad() {
    int a = func_00049AA4((char *)this + 4);
    int b = func_00049AA4((char *)this + 0x18);
    int r = 0;
    if (a) {
        if (b) r = 1;
    }
    return r;
}
#endif
