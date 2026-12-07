/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00026B20(s32, s32 *, s32 *);
s32 f220F8_free(s32, char *, s32) __asm__("func_0002A6A8");
extern "C" void func_00024D58(char *, s32, const char *, const char *);
extern char D_0005D33C[];
extern "C" s32 func_000220F8(s32 arg0) {
    static const char fn[] = "ms_au_wait_buffer";
    s32 x;
    s32 y;
    if (func_00026B20(arg0, &x, &y) == 0) {
        if (f220F8_free(y, D_0005D33C, 0x169) != 0) {
            func_00024D58(D_0005D33C, 0x16A, fn, "A_BUF04");
        }
    } else {
        func_00024D58(D_0005D33C, 0x16F, fn, "A_BUF05");
    }
    return 0;
}
#endif
