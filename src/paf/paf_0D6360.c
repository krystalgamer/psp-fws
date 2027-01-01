/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
/* vtable header (offset, typeinfo) preceding D_00199AF8 */
extern const u32 k_vthdr_D6360[2] = { 0, 0 };
#endif

void func_000D6360(M2C_UNK **arg0) {
    *arg0 = &D_00199AF8;
}
