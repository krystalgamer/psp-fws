/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}

extern "C" s32 sce_paf_private_printf(const char *, ...);

extern "C" s32 func_00024DFC(void *arg0, s32 len) {
    u8 *buf = (u8 *)arg0;
    sce_paf_private_printf("---- dump(%08X) ----\n", len);
    for (s32 i = 0; i < len; i++) {
        if ((i & 0xF) == 0) {
            sce_paf_private_printf("%08X: ", buf);
        }
        sce_paf_private_printf("%02X ", *buf++);
        if ((i % 16) == 15) {
            sce_paf_private_printf("\n");
        }
    }
    sce_paf_private_printf("\n");
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00024DDC", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024DDC", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}
#endif
