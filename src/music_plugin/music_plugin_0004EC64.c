/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_0004EE10 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_000609C0_2::~Class_000609C0_2() {
    delete[] M2C_FIELD(this, char **, 0x14);
    delete[] M2C_FIELD(this, char **, 0x18);
}

#endif
