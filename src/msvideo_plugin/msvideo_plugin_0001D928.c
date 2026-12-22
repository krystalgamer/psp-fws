/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_000644C0::~Class_000644C0() {
    if (M2C_FIELD(this, s32 *, 4)) {
        func_00024B68((s32) this);
    }
    (((Class_000644E8 *) ((s32) this + 0xC)))->Class_000644E8::~Class_000644E8();
}
#endif
