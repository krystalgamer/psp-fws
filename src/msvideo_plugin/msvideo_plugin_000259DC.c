/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_000259DC", func_000259DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000259DC", func_00025AE4);
#endif
