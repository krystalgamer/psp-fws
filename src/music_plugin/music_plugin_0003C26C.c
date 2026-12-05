/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C26C);

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C314);

Class_0005F628::Class_0005F628() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
}

Class_0005F628::~Class_0005F628() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", _ZN14Class_0005F638C2Eiiiiii);

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", _ZN14Class_0005F638C1Eiiiiii);

Class_0005F638::Class_0005F638(Class_0005F638 &o) {
    unk4 = 4;
    unkC = o.unkC;
    unk10 = o.unk10;
    unk14 = o.unk14;
    unk18 = o.unk18;
    unk1C = o.unk1C;
    unk20 = o.unk20;
}

Class_0005F638::~Class_0005F638() {
}

Class_0005F658::Class_0005F658() {
    this->unk84 = 0;
    this->unk80 = 1;
}
#endif
