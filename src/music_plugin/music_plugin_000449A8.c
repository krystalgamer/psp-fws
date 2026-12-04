/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005FC48::~Class_0005FC48() {
    char *b = (char *) this;
    func_0002DC5C((volatile s32 *) (b + 0xC));
    M2C_FIELD(b, u8 *, 0x18) = 1;
    func_0002DA7C(b + 4, -1);
    func_0002DC98((s32) (b + 0xC));
    func_0002DDA8(M2C_FIELD(b, s32 *, 0x14), b + 0x24, b + 0x2C, b + 0x34);
    ((Class_0005E098 *) (b + 0x2C))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) (b + 0x24))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) (b + 0xC))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) (b + 4))->Class_0005E088::~Class_0005E088();
}
#endif
