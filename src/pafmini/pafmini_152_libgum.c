/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 152
void sceGumDrawArrayN(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    __checkUpdate();
    sceGuDrawArrayN(arg0, arg1, arg2, arg3, arg4, arg5);
}

void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    __checkUpdate();
    func_000F5188(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void sceGumDrawSpline(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    __checkUpdate();
    sceGuDrawSpline(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
#endif
