/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060CE8_2::~Class_00060CE8_2() {
    delete[] this->f0C;
    delete[] this->f10;
}
#endif
