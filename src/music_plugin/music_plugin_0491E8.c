/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct StrBuf491E8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char *unkC;
};
struct Src491E8 {
    s32 unk0;
    void *unk4;
    s32 unk8;
};
extern "C" s32 func_0004D020(void *, s32, s32, s32, s32 *);
extern "C" s32 func_000491E8(Src491E8 *arg0, StrBuf491E8 *arg1, s32 *arg2) {
    s32 len;
    s32 n;
    u8 *q;
    char *s;
    if (arg0->unk4 == 0 && arg0->unk8 != 0) {
        *arg2 = -1;
        return 0;
    }
    n = func_0004D008((MusicIoBuf4000 *)arg0->unk4) - 1;
    if (n < 0) {
        *arg2 = 0x1006;
        return 0;
    }
    q = (u8 *)func_0004D020(arg0->unk4, func_0004D008((MusicIoBuf4000 *)arg0->unk4) - 1, 1, 0, arg2);
    if (q == 0)
        return 0;
    s = (char *)func_000492F0(*q);
    len = sce_paf_private_strlen((s32)s);
    arg1->unk4 = 0;
    if (arg1->unk8 < len + 2)
        len = arg1->unk8 - 2;
    arg1->unkC[len] = 0;
    arg1->unkC[len + 1] = 0;
    sce_paf_private_memcpy(arg1->unkC, s, len);
    *arg2 = 0x1000;
    return 1;
}

#endif
