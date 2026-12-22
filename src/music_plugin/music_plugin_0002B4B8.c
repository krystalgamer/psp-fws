/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005DFA0::~Class_0005DFA0() {
    if (this->unk94) {
        delete this->unk94;
        this->unk94 = 0;
    }
    if (this->unk98) {
        delete this->unk98;
        this->unk98 = 0;
    }
    if (this->unk9C) {
        delete this->unk9C;
        this->unk9C = 0;
    }
    if (this->unkA0) {
        delete this->unkA0;
        this->unkA0 = 0;
    }
    if (this->unkA4) {
        delete this->unkA4;
        this->unkA4 = 0;
    }
    if (this->unk8C) {
        delete[] this->unk8C;
        this->unk8C = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DE90);


INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DEF0);
#endif
