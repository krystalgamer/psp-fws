/* cflags: -O2 */
/* cflags[100,103,150,152]: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_0002D800(void);
extern "C" void func_0002D8C0(s32 *);
extern "C" void func_00033DBC(s32 *, s32);
extern "C" s32 func_0002BB0C(s32 *arg0);

extern "C" s32 func_0002BB0C(s32 *arg0) {
    if (arg0 == 0) return 4;
    if (arg0[0] == 0) return 0;
    func_0002D800();
    func_0002D8C0(arg0);
    if (arg0[0] != 0) func_00033DBC(arg0, 0x736D666D);
    return 0;
}
#endif
