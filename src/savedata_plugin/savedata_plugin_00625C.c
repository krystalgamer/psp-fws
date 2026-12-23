/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_0000625C(s32 arg0, s32 arg1, void *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70((Sd_FA70 *)((SuPageCtx *)arg2)->keyTable, 5, str1);
    func_0000FA70((Sd_FA70 *)((SuPageCtx *)arg2)->keyTable, 6, str2);
    func_0000FA70((Sd_FA70 *)((SuPageCtx *)arg2)->keyTable, 7, str3);
}
#endif
