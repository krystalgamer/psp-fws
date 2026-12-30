/* compiler[100]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern void func_000E1EBC(s16);
extern void func_000E1F10(void);
#endif

#if FW_VERSION < 200
void func_000E1EBC(s16 a) {
    func_000E13F0();
    if (a == 0) {
        func_000E1F10();
    } else {
        func_000E20A0();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0E1EBC", func_000E1EBC);
#endif
