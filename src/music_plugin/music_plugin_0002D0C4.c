/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005E058::~Class_0005E058() {
    if (this->unk24) {
        delete[] this->unk24;
        this->unk24 = 0;
    }
}
#endif
