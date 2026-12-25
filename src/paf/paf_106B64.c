/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_00106B64(s32 p_) { u8 *p = (u8 *) p_; s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = ((s32 (*)(s32))func_000CFC48)(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106B64);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000CFCB0(s32);
s32 func_00106B98(s32 p_) { u8 *p = (u8 *) p_; s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = func_000CFCB0(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106B98);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000CFD10(s32);
s32 func_00106BCC(s32 p_) { u8 *p = (u8 *) p_; s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = func_000CFD10(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106BCC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000CFD84(s32);
s32 func_00106C00(s32 p_) { u8 *p = (u8 *) p_; s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = func_000CFD84(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106C00);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000CFDFC(s32);
s32 func_00106C34(s32 p_) { u8 *p = (u8 *) p_; s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = func_000CFDFC(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106C34);
#endif
