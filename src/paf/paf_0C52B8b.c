/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000C54F4(s32 unused, void *fp);
extern "C" s32 func_000C54F4(s32 unused, void *fp) { return sce_paf_private_fclose((s32) fp) ? 0x80460006 : 0; }

INCLUDE_ASM("nonmatchings/paf_0C52B8b", func_000C5520);

extern "C" s32 func_000C5580(s32 unused, void *fp, s32 off);
extern "C" s32 func_000C5580(s32 unused, void *fp, s32 off) { return sce_paf_private_fseek((s32) fp, off, 0) ? 0x80460008 : 0; }
#endif
