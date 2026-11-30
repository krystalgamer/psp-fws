/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 150 || FW_VERSION == 152
void func_0004F60C(s32 arg0) {
    func_0004EF08(arg0 - 4);
}
#endif

#if FW_VERSION < 201
void func_0004F628(s32 arg0) {
    func_0004EF10(arg0 - 4);
}
#endif
