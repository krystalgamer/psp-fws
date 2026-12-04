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

__asm__(".globl func_0004F59C\nfunc_0004F59C = _ZThn4_N16Class_000609C0_2D1Ev\n");
__asm__(".globl func_0004F5B8\nfunc_0004F5B8 = _ZThn4_N16Class_000609C0_2D0Ev\n");
#endif
