/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"
#include "likely.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for paf::MusicResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef();
template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p);
#endif

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p);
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

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0001E5E4(VshDims *info) {
    VshDims *arg;

    sce_paf_private_memset(info, 0, 0x14);
    arg = info;
    return sceIoDevctl("ms0:", 0x2425818, &arg, 4, 0, 0) < 0 ? -0x424 : 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001E5E4(VshDims *info) {
    VshDims *arg;

    sce_paf_private_memset(info, 0, 0x14);
    arg = info;
    return sceIoDevctl("ms0:", 0x2425818, &arg, 4, 0, 0) < 0 ? -0x424 : 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* capacity of the memory stick in KB; the first two clusters are reserved (names inferred) */
extern "C" s32 func_00011EC0(VshDims *info, s32 *out) {
    if (info == 0) {
        return -0x425;
    }
    u32 clusters = info->maxClusters;
    if (clusters >= 2) {
        clusters -= 2;
    } else {
        clusters = 0;
    }
    *out = clusters * (info->sectorCount * info->sectorSize / 128) / 8;
    return 0;
}

/* free space of the memory stick in KB */
extern "C" s32 func_00011F18(VshDims *info, s32 *out) {
    if (info == 0) {
        return -0x425;
    }
    u32 clusters = info->freeClusters;
    if (clusters >= 2) {
        clusters -= 2;
    } else {
        clusters = 0;
    }
    *out = clusters * (info->sectorCount * info->sectorSize / 128) / 8;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* capacity of the memory stick in KB; the first two clusters are reserved (names inferred) */
extern "C" s32 func_00014958(VshDims *info, s32 *out) {
    if (info == 0) {
        return -0x425;
    }
    u32 clusters = info->maxClusters;
    if (clusters >= 2) {
        clusters -= 2;
    } else {
        clusters = 0;
    }
    *out = clusters * (info->sectorCount * info->sectorSize / 128) / 8;
    return 0;
}

/* free space of the memory stick in KB */
extern "C" s32 func_000149B0(VshDims *info, s32 *out) {
    if (info == 0) {
        return -0x425;
    }
    u32 clusters = info->freeClusters;
    if (clusters >= 2) {
        clusters -= 2;
    } else {
        clusters = 0;
    }
    *out = clusters * (info->sectorCount * info->sectorSize / 128) / 8;
    return 0;
}
#endif
