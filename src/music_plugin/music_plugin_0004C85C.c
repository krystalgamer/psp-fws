/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060938::~Class_00060938() {
    if (this->unk24) {
        delete[] this->unk24;
    }
    this->unk24 = 0;
}
#endif
