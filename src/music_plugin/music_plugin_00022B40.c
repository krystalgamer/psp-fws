/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);
extern char D_0005D458[];
extern "C" void func_00024D58(void *, s32, const char *, const char *);
s32 f_2A6A8(u8 *, const char *, s32) __asm__("func_0002A6A8");
extern "C" s32 func_00022B40(s32 arg0) {
    static const char fn[] = "ms_au_file_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1B3, fn, "A_FILE14");
        }
        if (--e->pad0[0x100] == 0) {
            if (f_2A6A8(e->page, D_0005D458, 0x1BC) != 0) {
                func_00024D58(D_0005D458, 0x1BD, fn, "A_FILE15");
            }
            func_00023BFC(e->fd);
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x1CA, fn, "A_FILE16");
        }
    }
    return func_000248FC(r);
}
#endif
