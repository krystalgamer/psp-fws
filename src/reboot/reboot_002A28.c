/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION >= 150
void func_00002A28(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}
#endif
