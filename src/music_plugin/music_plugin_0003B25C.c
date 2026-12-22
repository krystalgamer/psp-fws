/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F600::~Class_0005F600() {
    if (this->buf5C) {
        delete[] this->buf5C;
        this->buf5C = 0;
    }
    if (this->buf68) {
        delete[] this->buf68;
        this->buf68 = 0;
    }
    if (this->buf74) {
        delete[] this->buf74;
        this->buf74 = 0;
    }
    if (this->buf80) {
        delete[] this->buf80;
        this->buf80 = 0;
    }
    if (this->buf8C) {
        delete[] this->buf8C;
        this->buf8C = 0;
    }
}
#endif
