/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00049300::~Class_00049300() {
    if (M2C_FIELD(this, char **, 0xAB8)) {
        delete[] M2C_FIELD(this, char **, 0xAB8);
    }
    ((Str_000069E4 *) ((s32) ((u8 *) this + 4)))->~Str_000069E4();
}
#endif
