/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_000643C8::~Class_000643C8() {
    if (M2C_FIELD(this, char **, 0x10)) {
        delete[] M2C_FIELD(this, char **, 0x10);
    }
    (((Class_000644E8 *) ((s32) this + 0x1C)))->Class_000644E8::~Class_000644E8();
    s32 a = M2C_FIELD(this, s32 *, 0xC);
    M2C_FIELD(this, void **, 8) = (void *) &D_000643D8;
    func_000252D4(a);
}
#endif
