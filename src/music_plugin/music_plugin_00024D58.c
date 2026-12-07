/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" void func_00024D58(void *arg0, s32 arg1, const char *arg2, const char *arg3) {
    s32 t = 0;
    func_00020400(&t);
    const char *p = arg3 ? arg3 : "(null)";
    sce_paf_private_printf("THREAD:%08Xh %s:%d in %s() FAIL %s\r\n", t, arg0, arg1, arg2, p);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00024D58", func_00024D58);
#endif
