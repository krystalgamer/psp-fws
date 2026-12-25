/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000192D8(s32 arg0) {
    s32 r = 0;
    switch (arg0) {
    case -1: r = 0; break;
    case 0: case 1: case 2: r = 0x10; break;
    case 3: r = 0x20; break;
    case 4: r = 4; break;
    case 5: r = 8; break;
    case 6: r = 0x10; break;
    case 7: r = 0x20; break;
    }
    return r;
}
#endif
