/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
/* the out values are loosely typed: the struct field types steer the store/load scheduling */
enum SuDevCount { SU_DEV_COUNT_0 };
struct SuDevInfo {
    s32 f0;
    SuDevCount f1;
    s32 f2;
    long f3;
    long f4;
};

extern "C" s32 func_00014714(long *a, long *b, SuDevCount *c, s32 *d) {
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

s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);

extern "C" {
extern const char D_00020610[];
s32 func_000150EC(void *arg0);
}

s32 func_0000A734(s32 a0) {
    void *arg0 = (void *)a0;
    char path[0x100];
    s32 ret;
    s32 fd;
    if (arg0 == NULL) {
        return (s32)0x80082007;
    }
    sce_paf_private_sprintf(path, D_00020610, (char *)arg0 + 0xC, "PARAM.SFO");
    ret = func_00009330(path);
    if (ret == 1) {
        func_00015280(arg0);
        return 0;
    }
    if (__builtin_expect(func_000150EC(arg0) < 0, 0)) {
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
    func_00015280(arg0);
    return 0;
fail:
    func_00015280(arg0);
    return ret;
}
#endif
