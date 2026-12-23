/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001A128(void *, void *);
extern "C" s32 func_0002CA1C(s32 *arg0) {
    s32 *obj;
    register s32 r __asm__("$3") = func_0002C894((MusicMainObj *)(arg0));
    if (r < 0) return r;
    func_0002CA9C((s32)arg0);
    obj = (s32 *)operator new(0x88);
    func_0003266C((char *)obj);
    r = 0x8007000E;
    if (obj != 0) goto ok;
    return r;
ok:
    arg0[2] = (s32)obj;
    func_0001A128(obj, arg0 + 3);
    obj[2] = (s32)arg0;
    return 0;
}

#endif
