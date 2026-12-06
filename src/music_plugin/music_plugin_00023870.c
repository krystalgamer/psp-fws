/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00023870(s32 arg0) {
    switch (arg0) {
    case 0: arg0 = 0; break;
    case 0x80000025: arg0 = 0x9217; break;
    case 0x80000202: arg0 = 0x9217; break;
    case 0x80000209: arg0 = 0x9278; break;
    case 0x8000020D: arg0 = 0x9300; break;
    case 0x80000211: arg0 = 0x9218; break;
    case 0x80000218: arg0 = 0x9272; break;
    case 0x8000021C: arg0 = 0x9270; break;
    case 0x8001000D: arg0 = 0x9300; break;
    case 0x80010001: arg0 = 0x9300; break;
    case 0x80010002: arg0 = 0x9217; break;
    case 0x80010009: arg0 = 0x9278; break;
    case 0x80010011: arg0 = 0x9218; break;
    case 0x80010013: arg0 = 0x927A; break;
    case 0x80010018: arg0 = 0x9272; break;
    case 0x8001001C: arg0 = 0x9270; break;
    case 0x800200D1: arg0 = 0x9300; break;
    case 0x8002012F: arg0 = 0x9217; break;
    case 0x80020320: arg0 = 0x9272; break;
    case 0x80020321: arg0 = 0x927A; break;
    case 0x80020323: arg0 = 0x9278; break;
    default: arg0 = 0x9302; break;
    }
    return arg0;
}
#endif
