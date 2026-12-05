/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
extern char D_0005D2E4[];
extern char D_0005D2FC[];
void func_00024D58(void *, s32, const char *, const char *);
s32 func_00021D3C(void);
}
extern "C" s32 func_00021B00(void) {
    if (func_00021D3C() != 0) {
        func_00024D58(D_0005D2E4, 0x7F, "ba_table_disable", D_0005D2FC);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D2FC);
#endif
