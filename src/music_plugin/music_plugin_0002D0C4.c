/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
class Elem24 {
public:
    char pad[0x20];
    virtual ~Elem24();
};

Class_0005E058::~Class_0005E058() {
    if (M2C_FIELD(this, Elem24 **, 0x24)) {
        delete[] M2C_FIELD(this, Elem24 **, 0x24);
        M2C_FIELD(this, Elem24 **, 0x24) = 0;
    }
}
#endif
