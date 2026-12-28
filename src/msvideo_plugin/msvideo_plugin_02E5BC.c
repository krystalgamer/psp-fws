/* cflags: -Os */
/* cflags[100,103,150,152]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

extern "C" s32 func_0003522C(void *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002E5DC(u8 *a0, u32 a1) {
    register s32 r __asm__("$7") = 0x2003; /* stand-in */
    if (*(s32 *)(a0 + 0x180) != 0) {
        r = 6;
        if (a1 != 0) {
            r = 0x2002;
            if (*(u32 *)(a0 + 0x18C) >= a1) {
                s32 t = func_0003522C(a0 + 0x180); r = t ? 0x2002 : 0;
            }
        }
    }
    return r;
}
#endif
