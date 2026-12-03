/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");

#if FW_VERSION == 100
Class_00043F98::~Class_00043F98() {
    if (M2C_FIELD(this, char **, 0x10)) {
        delete[] M2C_FIELD(this, char **, 0x10);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0x1C)))->Class_00044158::~Class_00044158();
    M2C_FIELD(this, void **, 8) = (void *) &D_00043FA8;
    func_0002C9E4(M2C_FIELD(this, s32 *, 0xC));
}
#endif
