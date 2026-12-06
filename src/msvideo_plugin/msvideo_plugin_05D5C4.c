/* cflags: -O2 -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0005DE98(void *);
extern "C" void func_0003F8E8(void *);
extern "C" s32 func_00041F88(void *, u32);
struct O5D5C4 { u8 pad[8]; s32 f8; u8 pad2[0x78]; s32 f84; u8 pad3[0xC]; s32 f94; };
extern "C" void func_0005D5C4(O5D5C4 *o) {
    if (o != 0) {
        while (o->f8 != 0) func_00041F88((void *)o, 0);
        if (o->f94 != 0) func_0005DE98((void *)o->f94);
        if (o->f84 != 0) func_0003F8E8((void *)o->f84);
    }
}

extern "C" void func_00043680(s32 a0);
#endif
