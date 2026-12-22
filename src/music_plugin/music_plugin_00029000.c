/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00029000(void) {
    if (((MusicMainObj *)&D_00062D54)->unk00 == 1) {
        s32 r = func_00024BE0(((MusicMainObj *)&D_00062D54)->unk08, ((MusicMainObj *)&D_00062D54)->unk0C);
        M2C_FIELD(&D_00062D54, s32 (**)(s32, s32), 0x14)(((MusicMainObj *)&D_00062D54)->unk04, r);
    }
}
#endif
