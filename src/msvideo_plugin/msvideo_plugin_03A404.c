/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Sub3A404 {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0xC];
    u16 unkDC;
    u16 padDE;
    s32 *unkE0;
};
struct Obj3A404 {
    Sub3A404 *unk0;
};
s32 func_0003A404(void *a0, s32 arg1, s32 *arg2) {
    Sub3A404 *s = ((Obj3A404 *)a0)->unk0;
    if (s->unkCC == 0) {
        return 0x2003;
    }
    *arg2 = 0;
    for (u32 i = 0; i < s->unkDC; i++) {
        if (s->unkE0[i] == arg1) {
            *arg2 = 1;
            break;
        }
    }
    return 0;
}
#endif
