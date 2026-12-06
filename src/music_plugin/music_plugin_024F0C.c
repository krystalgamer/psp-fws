/* cflags: -O2 -fno-reorder-blocks -fno-schedule-insns */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
char *func_00024F0C(char *buf) {
    sce_paf_private_sprintf(buf, "%s%s", func_00024EF4(), func_00024F00());
    return buf;
}

char *func_00024F5C(char *out, s32 id) {
    char dir[128];
    func_00024F0C(dir);
    sce_paf_private_sprintf(out, "%s/%08X.MSF", dir, id);
    return out;
}
#endif
