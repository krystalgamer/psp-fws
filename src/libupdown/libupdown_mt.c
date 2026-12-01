/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "libupdown_decls.h"
#include "libupdown_hand.h"

#if FW_VERSION < 201
/* libmt19937 ident (not NUL-terminated) */
const char D_00003798[24] = "Lib-PSP libmt19937  ....";
#endif

#if FW_VERSION < 201
s32 func_00002660(s32 _p0, s32 _p1)
{
	UpdMt * mt = (UpdMt *)_p0;
	u32 seed = (u32)_p1;
    s32 i;
    u32 *p;

    mt->state[0] = seed;
    p = &mt->state[1];
    for (i = 1; i < 624; i++) {
        *p = 1812433253 * (p[-1] ^ (p[-1] >> 30)) + i;
        p++;
    }
    mt->idx = 0;
    for (i = 0; i < 624; i++)
        func_000026F0(mt);
    return 0;
}
#endif

/* padding before func_000026F0 (16-byte aligned in the original object) */
#if FW_VERSION == 102 || FW_VERSION == 151 || FW_VERSION == 152
__asm__(".word 0, 0, 0");
#elif FW_VERSION == 103
__asm__(".word 0, 0");
#elif FW_VERSION == 150
__asm__(".word 0");
#endif


#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libupdown_mt", func_000026F0);
#endif
