/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

s32 func_00022BC4(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++D_0001AA44);
    if (D_0001AA44 == 1) {
        D_0001AA60 = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        D_0001AA68 = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        D_0001AA6C = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
        ret = sceNetInit(0x20000, 0x1E, 0x1000, 0x1E, 0x1000);
        if (ret != 0) {
            sce_paf_private_printf("sceNetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInit() OK.\n");
        ret = sceNetInetInit();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
    }
    return ret;
}

s32 func_00022CF8(void) {
    s32 ret = 0;

    if (D_0001AA44 == 1) {
        ret = sceNetInetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetTerm() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
        ret = sceNetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetTerm() OK.\n");
        delete D_0001AA6C;
        D_0001AA6C = 0;
        delete D_0001AA68;
        D_0001AA68 = 0;
        delete D_0001AA64;
        D_0001AA64 = 0;
        delete D_0001AA60;
        D_0001AA60 = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --D_0001AA44);
    return ret;
}

INCLUDE_ASM("nonmatchings/vshmain_e", func_00022E48);

s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001AA48 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001AA70;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0001AA7C;
        D_0001AA70 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0001AA78;
        D_0001AA7C = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0001AA74;
        D_0001AA78 = 0;
        if (temp_s0_4 == 0) {
            D_0001AA74 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0001AA74 = 0;
        }
    }
    D_0001AA48 -= 1;
    return var_s2;
}

s32 func_000230FC(void) {
    s32 ret = 0;

    sce_paf_private_printf("_NetApctl_Attach %d\n", ++D_0001AA4C);
    if (D_0001AA4C == 1) {
        D_0001AA80 = new paf::Module("flash0:/kd/pspnet_apctl.prx", 0, 0);
        D_0001AA84 = new paf::Module("flash0:/kd/pspnet_resolver.prx", 0, 0);
        D_0001AA90 = new paf::Module("flash0:/kd/libparse_http.prx", 0, 0);
        D_0001AA8C = new paf::Module("flash0:/kd/libparse_uri.prx", 0, 0);
        D_0001AA88 = new paf::Module("flash0:/kd/libhttp.prx", 0, 0);
        ret = sceNetApctlInit(0x8000, 0x21);
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlInit() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlInit() OK.\n");
    }
    return ret;
}

s32 func_00023260(void) {
    s32 ret = 0;

    if (D_0001AA4C == 1) {
        ret = sceNetApctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlTerm() OK.\n");
        delete D_0001AA88;
        D_0001AA88 = 0;
        delete D_0001AA8C;
        D_0001AA8C = 0;
        delete D_0001AA90;
        D_0001AA90 = 0;
        delete D_0001AA84;
        D_0001AA84 = 0;
        delete D_0001AA80;
        D_0001AA80 = 0;
    }
    sce_paf_private_printf("_NetApctl_Detach %d\n", --D_0001AA4C);
    return ret;
}

s32 func_000233B8(s32 n) {
    s32 r = (n * 3) % 4;

    return r > 0 ? 4 - r : 0;
}

INCLUDE_ASM("nonmatchings/vshmain_e", func_000233F4);

void func_00023688(const char *path, paf::Image *img) {
    paf::ImageSize sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);

    func_000233F4((s32) path, sz.width, sz.height, (s32) buf.pixels);
}

void func_000140FC(s32 arg0) {
    func_000233F4(arg0, 0x200, 0x110, 0x04000000);
}
#endif
