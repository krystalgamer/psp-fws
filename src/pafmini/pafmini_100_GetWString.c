/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-schedule-insns -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003366C(s32, s32, s32, u16 *, s32 *);

extern "C" s32 PAF_Resource_GetWString(s32 a0, s32 a1, s32 a2, u16 *str, s32 *out, s32 *len) {
    s32 sp0;
    s32 r = func_0003366C(a0, a1, a2, str, &sp0);
    s32 ret = 0;
    if (r == 0) {
        *out = sp0;
    } else {
        *out = 0;
        ret = r;
        *len = 0;
        *str = 0;
    }
    return ret;
}
#endif
