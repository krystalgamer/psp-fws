/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060938::~Class_00060938() {
    if (M2C_FIELD(this, char **, 0x24)) {
        delete[] M2C_FIELD(this, char **, 0x24);
    }
    M2C_FIELD(this, char **, 0x24) = 0;
}
#endif
