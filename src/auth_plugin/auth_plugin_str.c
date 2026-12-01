/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "auth_plugin_decls.h"

INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002460);

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002638);
#endif

INCLUDE_ASM("nonmatchings/auth_plugin_str", func_000024D8);

INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002584);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/auth_plugin_str", func_00002638);
#endif

#if FW_VERSION < 201
Str_00001858::~Str_00001858() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif
