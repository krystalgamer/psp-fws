/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "auth_plugin_decls.h"

#if FW_VERSION < 282
void func_00001494(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    ((VStr *) arg0)->Assign((const char *) arg1, var_v0);
}
#endif

#if FW_VERSION < 250
Str_000021CC::~Str_000021CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 282
void func_00001514(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    ((VWStr *) arg0)->Assign((const u16 *) arg1, var_v0);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_1494", func_00001550);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/auth_plugin_1494", func_00001564);
#endif

#if FW_VERSION < 282
void func_000021FC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002638();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_1494", func_00002A64);
#endif
