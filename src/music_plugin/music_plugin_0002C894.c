/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002C894(void *arg0) {
    MusicMainObj *obj = (MusicMainObj *)arg0;
    s32 p = obj->unk08;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(s32))M2C_FIELD(M2C_FIELD(p, s32 *, 0), s32 *, 4))(p);
        obj->unk08 = 0;
    }
    return 0;
}
#endif
