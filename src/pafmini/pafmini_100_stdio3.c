/* cflags: -O2 -fno-if-conversion -fno-if-conversion2 -fno-reorder-blocks */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" int sce_paf_private_fputc(int ch, void *fp);
extern "C" int sce_paf_private_fputc(int ch, void *fp) { char c[2]; c[0] = ch; int r = -1; if (sce_paf_private_fwrite(c, 1, 1, fp) == 1) { r = c[1]; } return r; }

INCLUDE_ASM("nonmatchings/pafmini_100_stdio3", sce_paf_private_ftell);
#endif
