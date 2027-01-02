/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
s32 Class_00060968::Open() {
    return func_0004CF60(&m14);
}
#endif

#if FW_VERSION < 201
s32 Class_00060968::Close() {
    return func_0004CFC8(&m14);
}
#endif
