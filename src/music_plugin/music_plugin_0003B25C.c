/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F600::~Class_0005F600() {
    if (M2C_FIELD(this, char **, 0x5C)) {
        delete[] M2C_FIELD(this, char **, 0x5C);
        M2C_FIELD(this, char **, 0x5C) = 0;
    }
    if (M2C_FIELD(this, char **, 0x68)) {
        delete[] M2C_FIELD(this, char **, 0x68);
        M2C_FIELD(this, char **, 0x68) = 0;
    }
    if (M2C_FIELD(this, char **, 0x74)) {
        delete[] M2C_FIELD(this, char **, 0x74);
        M2C_FIELD(this, char **, 0x74) = 0;
    }
    if (M2C_FIELD(this, char **, 0x80)) {
        delete[] M2C_FIELD(this, char **, 0x80);
        M2C_FIELD(this, char **, 0x80) = 0;
    }
    if (M2C_FIELD(this, char **, 0x8C)) {
        delete[] M2C_FIELD(this, char **, 0x8C);
        M2C_FIELD(this, char **, 0x8C) = 0;
    }
}
#endif
