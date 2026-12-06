/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060928::~Class_00060928() {
    if (__builtin_expect(unk2C != 0, 0)) {
        operator delete[](unk2C);
    }
    unk2C = 0;
}
#endif
