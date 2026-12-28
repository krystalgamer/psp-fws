/* cflags[100,150,151,152]: -O2 */
/* compiler[100,150,151,152]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
void func_000F0914(struct ScePafFile *arg0) {
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        arg0->err = 0;
    }
}

s32 func_000F093C(struct ScePafFile *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        var_v1 = (arg0->err >> 1) & 1;
    }
    return var_v1;
}

s32 func_000F0970(struct ScePafFile *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (arg0->flags != 0) && (arg0->fd >= 0)) {
        var_v1 = arg0->err & 1;
    }
    return var_v1;
}

extern "C" int func_000C04C4(int *p);

int func_000C04C4(int *p)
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
