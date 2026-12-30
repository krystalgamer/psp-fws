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

#if FW_VERSION == 151
extern "C" {
extern s32 D_00020E70;
extern paf::Module *D_00020E8C_v151;
extern paf::Module *D_00020E90_v151;
extern paf::Module *D_00020E94_v151;
extern paf::Module *D_00020E98;
}
#define VM_NET_CNT D_00020E70
#define VM_NET_M0 D_00020E8C_v151
#define VM_NET_M1 D_00020E90_v151
#define VM_NET_M2 D_00020E94_v151
#define VM_NET_M3 D_00020E98
#else
#define VM_NET_CNT D_0001AA44
#define VM_NET_M0 D_0001AA60
#define VM_NET_M1 D_0001AA64
#define VM_NET_M2 D_0001AA68
#define VM_NET_M3 D_0001AA6C
#endif

#if FW_VERSION < 201
s32 func_00022BC4(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++VM_NET_CNT);
    if (VM_NET_CNT == 1) {
        VM_NET_M0 = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        VM_NET_M2 = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        VM_NET_M3 = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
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

    if (VM_NET_CNT == 1) {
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
        delete VM_NET_M3;
        VM_NET_M3 = 0;
        delete VM_NET_M2;
        VM_NET_M2 = 0;
        delete VM_NET_M1;
        VM_NET_M1 = 0;
        delete VM_NET_M0;
        VM_NET_M0 = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --VM_NET_CNT);
    return ret;
}
#endif

#if FW_VERSION < 201
struct VmAdhocctlProduct {
    s32 type;
    char name[9];
    u8 pad[3];
};
extern "C" VmAdhocctlProduct D_0001AA50;
extern "C" s32 sceNetAdhocctlInit(s32, s32, void *);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00022E48(const char *product) {
    s32 ret = 0;

    D_0001AA48++;
    if (D_0001AA48 == 1) {
        D_0001AA74 = (s32) new paf::Module("flash0:/kd/memab.prx", 0, 0);
        D_0001AA78 = (s32) new paf::Module("flash0:/kd/pspnet_adhoc.prx", 0, 0);
        D_0001AA7C = (s32) new paf::Module("flash0:/kd/pspnet_adhoc_auth.prx", 0, 0);
        D_0001AA70 = (s32) new paf::Module("flash0:/kd/pspnet_adhocctl.prx", 0, 0);
        sce_paf_private_memset(&D_0001AA50, 0, sizeof(D_0001AA50));
        if (product != 0) {
            sce_paf_private_strncpy(D_0001AA50.name, product, 9);
        } else {
            sce_paf_private_strncpy(D_0001AA50.name, "testID", 9);
        }
        ret = sceNetAdhocctlInit(0x80000, 0x1E, &D_0001AA50);
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlInit() failed. ret = %d\n", ret);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_e", func_00022E48);
#endif

#if FW_VERSION == 100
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
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_0001AA7C;
        D_0001AA70 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_0001AA78;
        D_0001AA7C = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_0001AA74;
        D_0001AA78 = 0;
        if (temp_s0_4 == 0) {
            D_0001AA74 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_0001AA74 = 0;
        }
    }
    D_0001AA48 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 152
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00021224 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0002124C;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00021258;
        D_0002124C = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00021254;
        D_00021258 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00021250;
        D_00021254 = 0;
        if (temp_s0_4 == 0) {
            D_00021250 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00021250 = 0;
        }
    }
    D_00021224 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 151
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00020E74 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00020E9C;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00020EA8;
        D_00020E9C = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00020EA4;
        D_00020EA8 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00020EA0;
        D_00020EA4 = 0;
        if (temp_s0_4 == 0) {
            D_00020EA0 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00020EA0 = 0;
        }
    }
    D_00020E74 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 150
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00020F64 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00020F8C;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00020F98;
        D_00020F8C = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00020F94;
        D_00020F98 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00020F90;
        D_00020F94 = 0;
        if (temp_s0_4 == 0) {
            D_00020F90 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00020F90 = 0;
        }
    }
    D_00020F64 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 103
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001E278 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001E2A0;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_0001E2AC;
        D_0001E2A0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_0001E2A8;
        D_0001E2AC = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_0001E2A4;
        D_0001E2A8 = 0;
        if (temp_s0_4 == 0) {
            D_0001E2A4 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_0001E2A4 = 0;
        }
    }
    D_0001E278 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 102
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001DFC4 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001DFEC;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_0001DFF8;
        D_0001DFEC = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_0001DFF4;
        D_0001DFF8 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_0001DFF0;
        D_0001DFF4 = 0;
        if (temp_s0_4 == 0) {
            D_0001DFF0 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_0001DFF0 = 0;
        }
    }
    D_0001DFC4 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION < 201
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

struct BmpHeader {
    u16 bfType;
    u32 bfSize;
    u16 bfReserved1;
    u16 bfReserved2;
    u32 bfOffBits;
    u32 biSize;
    s32 biWidth;
    s32 biHeight;
    u16 biPlanes;
    u16 biBitCount;
    u32 biCompression;
    u32 biSizeImage;
    s32 biXPelsPerMeter;
    s32 biYPelsPerMeter;
    u32 biClrUsed;
    u32 biClrImportant;
} __attribute__((packed));

extern "C" void *sce_paf_private_fopen(const char *, const char *);
extern "C" u32 sce_paf_private_fwrite(const void *, u32, u32, void *);
extern "C" s32 sce_paf_private_fclose(void *);

s32 func_000233F4(s32 path, s32 width, s32 height, const u8 *src) {
    void *fp = sce_paf_private_fopen((const char *) path, "wb");
    if (fp == 0) {
        return -1;
    }
    s32 pad = func_000233B8(width);
    s32 img_size = (width * 3 + pad) * height;

    BmpHeader hdr;
    hdr.bfType = 0x4D42;
    hdr.bfSize = img_size + 0x36;
    hdr.bfReserved1 = 0;
    hdr.bfReserved2 = 0;
    hdr.bfOffBits = 0x36;
    hdr.biSize = 0x28;
    hdr.biWidth = width;
    hdr.biHeight = height;
    hdr.biPlanes = 1;
    hdr.biBitCount = 24;
    hdr.biCompression = 0;
    hdr.biSizeImage = img_size;
    hdr.biXPelsPerMeter = 0;
    hdr.biYPelsPerMeter = 0;
    hdr.biClrUsed = 0;
    hdr.biClrImportant = 0;

    sce_paf_private_fwrite(&hdr, 0x36, 1, fp);

    u8 *buf = new u8[img_size];
    u8 *dst = buf;
    for (s32 y = height - 1; y >= 0; y--) {
        for (s32 x = 0; x < width; x++) {
            const u8 *p = &src[(y * width + x) * 4];
            dst[x * 3 + 0] = p[2];
            dst[x * 3 + 1] = p[1];
            dst[x * 3 + 2] = p[0];
        }
        for (s32 p = 0; p < pad; p++) {
            dst[width * 3 + p] = 0;
        }
        dst += width * 3 + pad;
    }

    sce_paf_private_fwrite(buf, (width * 3 + pad) * height, 1, fp);
    delete[] buf;
    sce_paf_private_fclose(fp);
    return 0;
}

void func_00023688(const char *path, paf::Image *img) {
    paf::ImageExtent sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);

    func_000233F4((s32) path, sz.w, sz.h, (s32) buf.pixels);
}

void func_000140FC(s32 arg0) {
    func_000233F4(arg0, 0x200, 0x110, 0x04000000);
}
#endif
