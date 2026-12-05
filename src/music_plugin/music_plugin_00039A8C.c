/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F588::~Class_0005F588() {
    if (unk60) {
        delete unk60;
        unk60 = 0;
    }
    if (unk64) {
        delete unk64;
        unk64 = 0;
    }
    if (unk68) {
        delete unk68;
        unk68 = 0;
    }
    if (unk6C) {
        delete unk6C;
        unk6C = 0;
    }
    if (unk70) {
        delete unk70;
        unk70 = 0;
    }
    if (unk74) {
        delete unk74;
        unk74 = 0;
    }
    if (unk78) {
        delete unk78;
        unk78 = 0;
    }
}
#endif
