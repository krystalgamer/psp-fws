/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00040DF8(s32 unused, void *fp);
extern "C" s32 func_00040DF8(s32 unused, void *fp) { return sce_paf_private_fclose((s32) fp) ? 0x80460006 : 0; }

INCLUDE_ASM("nonmatchings/pafmini_0346A8b", func_00040E24);

extern "C" s32 func_00040E84(s32 unused, void *fp, s32 off);
extern "C" s32 func_00040E84(s32 unused, void *fp, s32 off) { return sce_paf_private_fseek((s32) fp, off, 0) ? 0x80460008 : 0; }
#endif
