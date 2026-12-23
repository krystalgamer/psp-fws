/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060B08::~Class_00060B08() {
    func_0002DC5C((volatile s32 *) &this->m10);
    this->unk1C = 3;
    func_0002DA7C(&this->m08, -1);
    func_0002DC98((s32) &this->m10);
    func_0002DDA8(this->unk18, &this->m20, &this->m28, &this->unk30);
}
#endif
