/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_00052EF0 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060EB8::~Class_00060EB8() {
    char *b = (char *) this;
    func_0002DC5C((volatile s32 *) (b + 0x28));
    M2C_FIELD(this, s32 *, 0x3C) = 0xFFF1FFFF;
    M2C_FIELD(this, s32 *, 0x20) = -1;
    func_0002DA7C(b + 0x30, -1);
    func_0002DC98((s32) (b + 0x28));
    func_0002DDA8(M2C_FIELD(this, s32 *, 0x24), b + 0x140, b + 0x148, b + 0x150);
    ((Class_0005E098 *) (b + 0x148))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) (b + 0x140))->Class_0005E088::~Class_0005E088();
    func_00052428((s32) (b + 0x12C));
    ((MuBuf_00001290 *) (b + 0x5C))->MuBuf_00001290::~MuBuf_00001290();
    ((MuBuf_00001290 *) (b + 0x40))->MuBuf_00001290::~MuBuf_00001290();
    ((Class_0005E088 *) (b + 0x30))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) (b + 0x28))->Class_0005E098::~Class_0005E098();
}

__asm__(".globl func_00054B18\nfunc_00054B18 = _ZThn4_N14Class_00060EB8D1Ev\n");
__asm__(".globl func_00054B34\nfunc_00054B34 = _ZThn4_N14Class_00060EB8D0Ev\n");
#endif
