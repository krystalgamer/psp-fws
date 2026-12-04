/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060B08::~Class_00060B08() {
    char *b = (char *) this;
    func_0002DC5C((volatile s32 *) (b + 0x10));
    M2C_FIELD(this, s32 *, 0x1C) = 3;
    func_0002DA7C(b + 8, -1);
    func_0002DC98((s32) (b + 0x10));
    func_0002DDA8(M2C_FIELD(this, s32 *, 0x18), b + 0x20, b + 0x28, b + 0x30);
    ((Class_0005E098 *) (b + 0x28))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) (b + 0x20))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) (b + 0x10))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) (b + 8))->Class_0005E088::~Class_0005E088();
}
#endif
