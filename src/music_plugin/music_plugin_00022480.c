/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern char D_0005D458[];
extern "C" void func_00024D58(void *, s32, const char *, const char *);
extern "C" s32 func_00022480(void) {
    u8 i;
    for (i = 0; i < 9; i++) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + i * 0x138);
        func_000208E8(e->sema, -1);
        if (e->page != 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x86) != 0) {
                func_00024D58(D_0005D458, 0x88, "ms_au_file_all_clear", "A_FILE01");
            }
        }
        if (e->pad0[0x100] != 0) func_00023BFC(e->fd);
        e->pad0[0] = 0;
        e->pad0[0x100] = 0;
        e->page = 0;
        e->fd = 0;
        func_0002088C(e->sema);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D458);
#endif
