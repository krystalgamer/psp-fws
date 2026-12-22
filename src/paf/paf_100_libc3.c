/* cflags[100]: -O2 */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
void func_0010B3C4(void *arg0) {
    if ((arg0 != NULL) && (((struct PafFile *) arg0)->mode != 0) && (((struct PafFile *) arg0)->fd >= 0)) {
        ((struct PafFile *) arg0)->flags = 0;
    }
}

s32 func_0010B3EC(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (((struct PafFile *) arg0)->mode != 0) && (((struct PafFile *) arg0)->fd >= 0)) {
        var_v1 = (((struct PafFile *) arg0)->flags >> 1) & 1;
    }
    return var_v1;
}

s32 func_0010B420(void *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (((struct PafFile *) arg0)->mode != 0) && (((struct PafFile *) arg0)->fd >= 0)) {
        var_v1 = ((struct PafFile *) arg0)->flags & 1;
    }
    return var_v1;
}

extern "C" int func_0014EC94(int *p);

int func_0014EC94(int *p)
{
    int r = -1;

    if (p != NULL && p[0] != 0) {
        r = p[1];
        if (r < -1)
            r = -1;
    }
    return r;
}
#endif
