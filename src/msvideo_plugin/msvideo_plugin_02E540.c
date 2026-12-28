/* cflags: -O2 */
/* cflags[100,103,150,152]: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_0004D2A4(void *, s32, s32 *);

s32 func_0002E540(s32 a0, s32 a1, s32 a2) {
    s32 tmp = 0;
    u8 *p = (u8 *)a0 + 0x178;
    if (a1 == 0) return 6;
    if (*(s32 *)(p + 0x90) == 0) return 0x2003;
    s32 c = func_0004D2A4(p, a1 - 1, &tmp);
    if (c == 7 || tmp == -1) return 0x2003;
    if (c == 0) *(s32 *)a2 = tmp;
    return c;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02E540", func_0002E540);
#endif
