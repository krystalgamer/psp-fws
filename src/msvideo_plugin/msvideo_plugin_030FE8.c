/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Item30FE8 {
    s32 f0, f4, f8, fC;
};
extern "C" void func_00030F9C(s32 *, s32 *);

extern "C" void func_00030FE8(Item30FE8 *arr) {
    s32 n;
    for (n = 7; n >= 0; n--) {
        if (arr[n].fC != 0) {
            break;
        }
    }
    for (s32 i = 0; i < n; i++) {
        for (s32 j = n; j > i; j--) {
            if (func_00030F74((s32 *)&arr[j - 1], (s32 *)&arr[j]) > 0) {
                func_00030F9C((s32 *)&arr[j - 1], (s32 *)&arr[j]);
            }
        }
    }
}
#endif
