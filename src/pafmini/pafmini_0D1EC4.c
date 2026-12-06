/* cflags[100]: -O0 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern u8 D_00138082;
extern s16 D_00138080;
extern s16 func_000D1EC4_v100() __asm__("func_000D1EC4");

s16 func_000D1EC4_v100() {
    D_00138080 = ((s32(*)(s32))func_000D1F5C)(D_00138082), func_000B6348();
    if (D_00138082 == 1) {
        ((void(*)(void))func_000DFA40)();
    }
    return D_00138080;
}
#endif
