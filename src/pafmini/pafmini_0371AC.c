/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" int func_00018F1C(void *);
int paf::Image::UnLoad() {
    int a = func_00018F1C((char *)this + 4);
    int b = func_00018F1C((char *)this + 0x18);
    int r = 0;
    if (a) {
        if (b) r = 1;
    }
    return r;
}
#endif
