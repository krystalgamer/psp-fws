/* cflags[100,150,151,152]: -O2 */
/* compiler[100,150,151,152]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
void func_0010B3C4(struct ScePafFile *arg0) {
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        arg0->err = 0;
    }
}

s32 func_0010B3EC(struct ScePafFile *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        var_v1 = (arg0->err >> 1) & 1;
    }
    return var_v1;
}

s32 func_0010B420(struct ScePafFile *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        var_v1 = arg0->err & 1;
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
