/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);
extern "C" s32 func_00023DE4(s32, void *);
extern "C" s32 func_00022DF8(s32 arg0, u8 arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = 0;
            e->c0 = arg1;
            e->buf = (s32)e->page;
            r = func_00023DE4(e->fd, &e->c0);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}
#endif
