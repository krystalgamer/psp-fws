/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F588::~Class_0005F588() {
    if (M2C_FIELD(this, Class_0005D078 **, 0x60)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x60);
        M2C_FIELD(this, Class_0005D078 **, 0x60) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x64)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x64);
        M2C_FIELD(this, Class_0005D078 **, 0x64) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x68)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x68);
        M2C_FIELD(this, Class_0005D078 **, 0x68) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x6C)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x6C);
        M2C_FIELD(this, Class_0005D078 **, 0x6C) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x70)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x70);
        M2C_FIELD(this, Class_0005D078 **, 0x70) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x74)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x74);
        M2C_FIELD(this, Class_0005D078 **, 0x74) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x78)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x78);
        M2C_FIELD(this, Class_0005D078 **, 0x78) = 0;
    }
}
#endif
