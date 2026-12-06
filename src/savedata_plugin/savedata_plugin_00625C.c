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
    func_0000FA70(M2C_FIELD(arg2, s32 *, 0x30), 5, (s32) str1);
    func_0000FA70(M2C_FIELD(arg2, s32 *, 0x30), 6, (s32) str2);
    func_0000FA70(M2C_FIELD(arg2, s32 *, 0x30), 7, (s32) str3);
}
#endif
