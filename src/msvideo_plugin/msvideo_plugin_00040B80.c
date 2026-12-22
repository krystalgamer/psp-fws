/* lang: c++ */
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00049300::~Class_00049300() {
    if (this->unkAB8) {
        delete[] this->unkAB8;
    }
    ((Str_000069E4 *) ((s32) ((u8 *) this + 4)))->~Str_000069E4();
}
#endif
