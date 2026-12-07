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
extern "C" s32 func_00022C84(s32 arg0) {
    static const char fn[] = "ms_au_file_del_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1FB, fn, "A_FILE17");
        }
        if (--e->pad0[0x100] == 0) {
            if (f_2A6A8(e->page, D_0005D458, 0x204) != 0) {
                func_00024D58(D_0005D458, 0x205, fn, "A_FILE18");
            }
            r = ((s32 (*)(s32))func_00023BFC)(e->fd);
            if (r == 0) {
                r = ((s32 (*)(s32))func_00023F80)(arg0);
            }
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        } else {
            func_00024D58(D_0005D458, 0x214, fn, "A_FILE20");
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x218, fn, "A_FILE19");
        }
    }
    return func_000248FC(r);
}
#endif
