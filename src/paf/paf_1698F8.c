/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
s32 func_001698F8(struct Unk_func_001698F8_0 *arg0, s32 *arg1) {
    *arg1 = (s32) ((struct PafPsmf *) arg0)->avc[1];
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1698F8", func_001698F8);
#endif

#if FW_VERSION == 282
s32 func_001698F8(struct Unk_func_001698F8_0 *arg0, s32 *arg1) {
    *arg1 = (s32) arg0->unk30->unk1;
    return 0;
}
#endif
