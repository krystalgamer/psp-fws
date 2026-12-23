/* lang: c++ */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "lftv_middleware_decls.h"

Class_00056628::Class_00056628() {
    this->unk04 = 0;
    this->unk08 = 0;
}

Class_00056628::~Class_00056628() {
}

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_039E3C", func_000570DC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_039E3C", func_00035C38);
#endif
