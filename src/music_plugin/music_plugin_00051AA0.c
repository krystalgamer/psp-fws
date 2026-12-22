/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060CE8_2::~Class_00060CE8_2() {
    delete[] ((MusicMainObj *)this)->unk0C.cp;
    delete[] M2C_FIELD(this, char **, 0x10);
}
#endif
