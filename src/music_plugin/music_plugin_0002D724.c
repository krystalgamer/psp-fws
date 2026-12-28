/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" Class_0005E078 *func_0002D724(void *a) {
 s32 sp;
 Class_0005E078 *o = new Class_0005E078;
if (!o) return 0; if (func_0002CE34((Class_0005E038_2 *)a, (u8 *)o + 4, 0x80, &sp) < 0) { delete o; return 0; } return o;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E078);
#endif
