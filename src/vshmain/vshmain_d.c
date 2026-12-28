/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION == 100
s32 func_0001E5E4(VshDims *info) {
    VshDims *arg;
    s32 ret;

    sce_paf_private_memset(info, 0, 0x14);
    arg = info;
    ret = sceIoDevctl("ms0:", 0x2425818, &arg, 4, 0, 0);
    if (ret < 0) {
        sce_paf_private_printf("io dev ctrl : %x\n", ret);
        return -0x424;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_d", func_0001E5E4);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00014958);

INCLUDE_ASM("nonmatchings/vshmain_d", func_000149B0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_d", func_0001E5E4);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00014958);

INCLUDE_ASM("nonmatchings/vshmain_d", func_000149B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_d", func_0001E5E4);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00014958);

INCLUDE_ASM("nonmatchings/vshmain_d", func_000149B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_d", func_0001E5E4);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00011EC0);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00011F18);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_d", func_0001E5E4);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00011EC0);

INCLUDE_ASM("nonmatchings/vshmain_d", func_00011F18);
#endif
