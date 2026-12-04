/* cflags: -O0 -gstabs */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void func_000B6274_v100(void) __asm__("func_000B6274");
void func_000B6274_v100(void) {
    func_000CE960();
}
#endif
