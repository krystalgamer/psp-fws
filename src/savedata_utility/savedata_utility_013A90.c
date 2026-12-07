/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
s32 func_00013A90(long *a, long *b, SuDevCount *c, s32 *d) {
    SuDevInfo st;
    s32 arg[1];
    s32 r;
    sce_paf_private_memset((s32) &st, 0, 0x14);
    arg[0] = (s32) &st;
    r = sceIoDevctl("ms0:", 0x2425818, arg, 4, 0, 0);
    if (r >= 0) {
        *a = st.f4;
        *c = st.f1;
        *b = st.f3;
        *d = st.f0;
        r = 0;
    }
    return r;
}

s32 func_00013B3C(s32 arg0) {
    return __builtin_allegrex_max(func_000179AC(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013B70);

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013F5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013A90", D_000254E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_013A90", D_000254EC);

s32 func_00019DE0(s32 a0) {
    void *arg0 = (void *)a0;
    char path[0x100];
    s32 ret;
    s32 fd;
    if (arg0 == NULL) {
        return (s32)0x80082007;
    }
    sce_paf_private_sprintf(path, D_000254E4, (char *)arg0 + 0xC, "PARAM.SFO");
    ret = func_000189DC(path);
    if (ret == 1) {
        func_000145FC(arg0);
        return 0;
    }
    if (__builtin_expect(func_00014468(arg0) < 0, 0)) {
        ret = (s32)0x8008200D;
        goto fail;
    }
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        ret = fd;
        goto fail;
    }
    ret = sceIoWrite(fd, M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg0, s32 *, 4));
    if (ret < 0) {
        sceIoClose(fd);
        goto fail;
    }
    ret = sceIoClose(fd);
    if (ret < 0) {
        goto fail;
    }
    func_000145FC(arg0);
    return 0;
fail:
    func_000145FC(arg0);
    return ret;
}
#endif
