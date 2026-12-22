/* lang: c++ */
/* cflags: -O1 */
#include "common.h"
#include "music_main_plugin_decls.h"

#if FW_VERSION >= 282
Class_000A20E0::Class_000A20E0(s32 arg1) {
    this->unk4 = (s8) arg1;
    this->unk14 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

void _ZN14Class_000A20E0D2Ev(M2C_UNK **arg0) {
    *arg0 = &D_000A20E0;
}

void _ZN14Class_000A20E0D1Ev(M2C_UNK **arg0) {
    *arg0 = &D_000A20E0;
}
#endif
