/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "netplay_server_utility_decls.h"

void func_00003A00(void) {
    func_ptr *p;

    for (p = D_00004068 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_server_utility_crtend", func_00003A58);
#endif

INCLUDE_RODATA("nonmatchings/netplay_server_utility_crtend", D_00004490);

__asm__(".globl _ZTV16Class_00004490_2\n_ZTV16Class_00004490_2 = D_00004490 - 8\n");

__asm__(".globl _ZTV14Class_00004490\n_ZTV14Class_00004490 = D_00004490 - 8\n");
