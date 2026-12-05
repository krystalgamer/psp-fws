/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

s32 func_0016B064(struct Unk_func_0016B064_0 *arg0) {
    return (arg0->unk0 << 0x10) + (arg0->unk1 << 8) + arg0->unk2;
}

#if FW_VERSION == 100
extern "C" s32 func_0016B084(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 0) << 0x18) + (M2C_FIELD(arg0, u8 *, 1) << 0x10) + (M2C_FIELD(arg0, u8 *, 2) << 8) + M2C_FIELD(arg0, u8 *, 3);
}
#else
INCLUDE_ASM("nonmatchings/paf_16B064", func_0016B084);
#endif
