/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct E2488C { u16 key; u16 pad; s32 (*fn)(void); };
extern "C" s32 func_0002488C(u8 *arg0, E2488C *arg1) {
    s32 sp[4];
    s32 r;
    while (1) {
        if (*(u16 *)(arg0 + 0xC) == arg1->key) {
            r = arg1->fn();
            goto done;
        }
        if (arg1->key == 0) break;
        arg1++;
    }
    r = 0;
    if (arg0[0x18] == 1) {
        func_00026A6C((struct Obj26A6C *)((s32)arg0), 0x960E);
    }
    func_00020400(sp);
done:
    return r;
}
#endif
