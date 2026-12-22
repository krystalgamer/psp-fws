/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
Class_0005E500_2::~Class_0005E500_2() {
    if (this->unk6C) {
        delete this->unk6C;
        this->unk6C = 0;
    }
    if (this->unk70) {
        delete this->unk70;
        this->unk70 = 0;
    }
    if (this->unk74) {
        delete this->unk74;
        this->unk74 = 0;
    }
    if (this->unk78) {
        delete this->unk78;
        this->unk78 = 0;
    }
}

#endif
