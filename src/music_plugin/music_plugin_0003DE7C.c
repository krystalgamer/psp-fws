/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct PathBuf3DE7C {
    u8 buf[0x410];
};

extern "C" s32 func_0003DE7C(s32 *arg0) {
    PathBuf3DE7C b;
    static const char kGP[16] = "GP";
    s32 r = 0;
    s32 src = arg0[4];
    if (__builtin_expect(src == 0, 0)) {
        src = (s32)(arg0 + 5);
    }
    func_0001B518((MusicMainObj *)(&b), src);
    char *p = (char *)func_0001B920((s32)&b);
    if (p != 0 && sce_paf_private_strncmp(p, kGP, 2) == 0) {
        r = sce_paf_private_strtol(p + 2, 0, 16);
    }
    (((Class_0005CFA0 *) (&b)))->Class_0005CFA0::~Class_0005CFA0();
    return r;
}

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}
#endif
