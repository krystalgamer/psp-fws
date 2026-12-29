/* compiler[152]: 1.6.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION < 201
Str_000059C0::~Str_000059C0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

// symbol: func_000059F0
Str_000059C0 &Str_000059C0::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

void func_00004DD4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_00005AD8
Str_000059C0 &Str_000059C0::operator=(const Str_000059C0 &o) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    } else {
        buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        len = o.len;
        sce_paf_private_memcpy(buf, o.buf, (len + 1) * sizeof(u16));
    }
    return *this;
}

// symbol: func_00005B94
Str_000059C0 &Str_000059C0::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n << 1);
        buf[n] = 0;
    } else {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 102
#define NET_CNT D_000089A4
#define ADHOC_CNT D_000089A8
#define ADHOC_PROD D_000089B0
#define NET_MOD_IFHANDLE D_000089C0
#define NET_MOD_UNK D_000089C4
#define NET_MOD_PSPNET D_000089C8
#define NET_MOD_INET D_000089CC
#define NET_MOD_ADHOCCTL D_000089D0
#define NET_MOD_MEMAB D_000089D4
#define NET_MOD_ADHOC D_000089D8
#define NET_MOD_ADHOC_AUTH (*(paf::Module **)&D_00009824)
#elif FW_VERSION == 103
extern s32 D_00009AB4;
extern DmAdhocctlProduct D_00009AC0;
extern paf::Module *D_00009AD0;
extern paf::Module *D_00009AD4;
extern paf::Module *D_00009AD8;
extern paf::Module *D_00009ADC;
#define NET_CNT D_00009AB4
#define ADHOC_CNT D_00009AB8
#define ADHOC_PROD D_00009AC0
#define NET_MOD_IFHANDLE D_00009AD0
#define NET_MOD_UNK D_00009AD4
#define NET_MOD_PSPNET D_00009AD8
#define NET_MOD_INET D_00009ADC
#define NET_MOD_ADHOCCTL (*(paf::Module **)&D_00009AE0)
#define NET_MOD_MEMAB (*(paf::Module **)&D_00009AE4)
#define NET_MOD_ADHOC (*(paf::Module **)&D_00009AE8)
#define NET_MOD_ADHOC_AUTH (*(paf::Module **)&D_00009AEC)
#elif FW_VERSION == 150
extern s32 D_00009C38;
extern DmAdhocctlProduct D_00009C44;
extern paf::Module *D_00009C54;
extern paf::Module *D_00009C58;
extern paf::Module *D_00009C5C;
extern paf::Module *D_00009C60;
#define NET_CNT D_00009C38
#define ADHOC_CNT D_00009C3C
#define ADHOC_PROD D_00009C44
#define NET_MOD_IFHANDLE D_00009C54
#define NET_MOD_UNK D_00009C58
#define NET_MOD_PSPNET D_00009C5C
#define NET_MOD_INET D_00009C60
#define NET_MOD_ADHOCCTL (*(paf::Module **)&D_00009C64)
#define NET_MOD_MEMAB (*(paf::Module **)&D_00009C68)
#define NET_MOD_ADHOC (*(paf::Module **)&D_00009C6C)
#define NET_MOD_ADHOC_AUTH (*(paf::Module **)&D_00009C70)
#elif FW_VERSION == 152
extern s32 D_00009BF8_v152;
extern DmAdhocctlProduct D_00009C04;
extern paf::Module *D_00009C14;
extern paf::Module *D_00009C18;
extern paf::Module *D_00009C1C;
extern paf::Module *D_00009C20;
#define NET_CNT D_00009BF8_v152
#define ADHOC_CNT D_00009BFC_v152
#define ADHOC_PROD D_00009C04
#define NET_MOD_IFHANDLE D_00009C14
#define NET_MOD_UNK D_00009C18
#define NET_MOD_PSPNET D_00009C1C
#define NET_MOD_INET D_00009C20
#define NET_MOD_ADHOCCTL (*(paf::Module **)&D_00009C24)
#define NET_MOD_MEMAB (*(paf::Module **)&D_00009C28)
#define NET_MOD_ADHOC (*(paf::Module **)&D_00009C2C_v152)
#define NET_MOD_ADHOC_AUTH (*(paf::Module **)&D_00009C30)
#else
#define NET_CNT D_000089A4
#define ADHOC_CNT D_000089A8
#define ADHOC_PROD D_000089B0
#define NET_MOD_IFHANDLE D_000089C0
#define NET_MOD_UNK D_000089C4
#define NET_MOD_PSPNET D_000089C8
#define NET_MOD_INET D_000089CC
#define NET_MOD_ADHOCCTL D_000089D0
#define NET_MOD_MEMAB D_000089D4
#define NET_MOD_ADHOC D_000089D8
#define NET_MOD_ADHOC_AUTH D_000089DC
#endif

s32 func_00005C48(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++NET_CNT);
    if (NET_CNT == 1) {
        NET_MOD_IFHANDLE = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        NET_MOD_PSPNET = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        NET_MOD_INET = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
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

s32 func_00005130(void) {
    s32 ret = 0;

    if (NET_CNT == 1) {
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
        delete NET_MOD_INET;
        NET_MOD_INET = 0;
        delete NET_MOD_PSPNET;
        NET_MOD_PSPNET = 0;
        delete NET_MOD_UNK;
        NET_MOD_UNK = 0;
        delete NET_MOD_IFHANDLE;
        NET_MOD_IFHANDLE = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --NET_CNT);
    return ret;
}

s32 func_00005EB0(const char *product) {
    s32 ret = 0;

    ADHOC_CNT++;
    if (ADHOC_CNT == 1) {
        NET_MOD_MEMAB = new paf::Module("flash0:/kd/memab.prx", 0, 0);
        NET_MOD_ADHOC = new paf::Module("flash0:/kd/pspnet_adhoc.prx", 0, 0);
        NET_MOD_ADHOC_AUTH = new paf::Module("flash0:/kd/pspnet_adhoc_auth.prx", 0, 0);
        NET_MOD_ADHOCCTL = new paf::Module("flash0:/kd/pspnet_adhocctl.prx", 0, 0);
        sce_paf_private_memset(&ADHOC_PROD, 0, sizeof(ADHOC_PROD));
        if (product != 0) {
            sce_paf_private_strncpy(ADHOC_PROD.name, product, 9);
        } else {
            sce_paf_private_strncpy(ADHOC_PROD.name, "testID", 9);
        }
        ret = sceNetAdhocctlInit(0x80000, 0x1E, &ADHOC_PROD);
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlInit() failed. ret = %d\n", ret);
        }
    }
    return ret;
}

#undef NET_CNT
#undef ADHOC_CNT
#undef ADHOC_PROD
#undef NET_MOD_IFHANDLE
#undef NET_MOD_UNK
#undef NET_MOD_PSPNET
#undef NET_MOD_INET
#undef NET_MOD_ADHOCCTL
#undef NET_MOD_MEMAB
#undef NET_MOD_ADHOC
#undef NET_MOD_ADHOC_AUTH
#endif

#if FW_VERSION == 152
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009BFC_v152 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C24;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009C30;
        D_00009C24 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009C2C_v152;
        D_00009C30 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009C28;
        D_00009C2C_v152 = 0;
        if (temp_s0_4 == 0) {
            D_00009C28 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009C28 = 0;
        }
    }
    D_00009BFC_v152 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 150
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009C3C == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C64;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009C70;
        D_00009C64 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009C6C;
        D_00009C70 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009C68;
        D_00009C6C = 0;
        if (temp_s0_4 == 0) {
            D_00009C68 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009C68 = 0;
        }
    }
    D_00009C3C -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 102
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_000089A8 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_000089D0;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009824;
        D_000089D0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_000089D8;
        D_00009824 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_000089D4;
        D_000089D8 = 0;
        if (temp_s0_4 == 0) {
            D_000089D4 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_000089D4 = 0;
        }
    }
    D_000089A8 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 103
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009AB8 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009AE0;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009AEC;
        D_00009AE0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009AE8;
        D_00009AEC = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009AE4;
        D_00009AE8 = 0;
        if (temp_s0_4 == 0) {
            D_00009AE4 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009AE4 = 0;
        }
    }
    D_00009AB8 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 100
s32 func_00005420(void) {
    s32 ret = 0;

    if (D_000089A8 == 1) {
        ret = sceNetAdhocctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", ret);
        }
        delete D_000089D0;
        D_000089D0 = 0;
        delete D_000089DC;
        D_000089DC = 0;
        delete D_000089D8;
        D_000089D8 = 0;
        delete D_000089D4;
        D_000089D4 = 0;
    }
    D_000089A8--;
    return ret;
}
#endif

#if FW_VERSION < 200
#if FW_VERSION < 103
#define DM_APCTL_CNT D_000089AC
#define DM_APCTL_M0 D_000089E0
#define DM_APCTL_M1 D_000089E4
#define DM_APCTL_M2 D_000089E8
#define DM_APCTL_M3 D_000089EC
#define DM_APCTL_M4 D_000089F0
#elif FW_VERSION == 103
extern "C" {
extern s32 D_00009ABC;
extern paf::Module *D_00009AF0;
extern paf::Module *D_00009AF4;
extern paf::Module *D_00009AF8;
extern paf::Module *D_00009AFC;
extern paf::Module *D_00009B00;
}
#define DM_APCTL_CNT D_00009ABC
#define DM_APCTL_M0 D_00009AF0
#define DM_APCTL_M1 D_00009AF4
#define DM_APCTL_M2 D_00009AF8
#define DM_APCTL_M3 D_00009AFC
#define DM_APCTL_M4 D_00009B00
#elif FW_VERSION == 150
extern "C" {
extern s32 D_00009C40;
extern paf::Module *D_00009C74;
extern paf::Module *D_00009C78;
extern paf::Module *D_00009C7C;
extern paf::Module *D_00009C80;
extern paf::Module *D_00009C84;
}
#define DM_APCTL_CNT D_00009C40
#define DM_APCTL_M0 D_00009C74
#define DM_APCTL_M1 D_00009C78
#define DM_APCTL_M2 D_00009C7C
#define DM_APCTL_M3 D_00009C80
#define DM_APCTL_M4 D_00009C84
#else
extern "C" {
extern s32 D_00009C00_v152;
extern paf::Module *D_00009C34;
extern paf::Module *D_00009C38;
extern paf::Module *D_00009C40;
extern paf::Module *D_00009C44;
}
#define DM_APCTL_CNT D_00009C00_v152
#define DM_APCTL_M0 D_00009C34
#define DM_APCTL_M1 D_00009C38
#define DM_APCTL_M2 (*(paf::Module **)&D_00009C3C)
#define DM_APCTL_M3 D_00009C40
#define DM_APCTL_M4 D_00009C44
#endif

s32 func_00006174(void) {
    s32 ret = 0;

    sce_paf_private_printf("_NetApctl_Attach %d\n", ++DM_APCTL_CNT);
    if (DM_APCTL_CNT == 1) {
        DM_APCTL_M0 = new paf::Module("flash0:/kd/pspnet_apctl.prx", 0, 0);
        DM_APCTL_M1 = new paf::Module("flash0:/kd/pspnet_resolver.prx", 0, 0);
        DM_APCTL_M4 = new paf::Module("flash0:/kd/libparse_http.prx", 0, 0);
        DM_APCTL_M3 = new paf::Module("flash0:/kd/libparse_uri.prx", 0, 0);
        DM_APCTL_M2 = new paf::Module("flash0:/kd/libhttp.prx", 0, 0);
        ret = sceNetApctlInit(0x8000, 0x21);
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlInit() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlInit() OK.\n");
    }
    return ret;
}

s32 func_000062D8(void) {
    s32 ret = 0;

    if (DM_APCTL_CNT == 1) {
        ret = sceNetApctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlTerm() OK.\n");
        delete DM_APCTL_M2;
        DM_APCTL_M2 = 0;
        delete DM_APCTL_M3;
        DM_APCTL_M3 = 0;
        delete DM_APCTL_M4;
        DM_APCTL_M4 = 0;
        delete DM_APCTL_M1;
        DM_APCTL_M1 = 0;
        delete DM_APCTL_M0;
        DM_APCTL_M0 = 0;
    }
    sce_paf_private_printf("_NetApctl_Detach %d\n", --DM_APCTL_CNT);
    return ret;
}
#undef DM_APCTL_CNT
#undef DM_APCTL_M0
#undef DM_APCTL_M1
#undef DM_APCTL_M2
#undef DM_APCTL_M3
#undef DM_APCTL_M4
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006174);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000062D8);
#endif

#if FW_VERSION < 201
s32 func_00005838(s32 n) {
    s32 r = (n * 3) % 4;

    if (r > 0) {
        return 4 - r;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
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

s32 func_00005874(s32 path, s32 width, s32 height, const u8 *src) {
    void *fp = sce_paf_private_fopen((const char *) path, "wb");
    if (fp == 0) {
        return -1;
    }
    s32 pad = func_00005838(width);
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
#endif

#if FW_VERSION < 201
void func_000069E0(s32 arg0, paf::Image *img) {
    paf::ImageExtent sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);
    func_00005874(arg0, sz.w, sz.h, (const u8 *)buf.pixels);
}

void func_00005B4C(s32 arg0) {
    func_00005874(arg0, 0x200, 0x110, (const u8 *)0x04000000);
}
#endif

#if FW_VERSION == 100
s32 func_00006A6C(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void)) {
    s32 ret;

    D_00008A14_v100 = a;
    D_00008A18 = b;
    D_00008A1C = c;
    D_00008A20 = 0;
    D_00008A00 = 0;
    D_00008A04 = 0;
    D_00008A08 = 0;
    D_00008A0C = 0;
    D_000089FC_v100 = flags;
    if (flags & 1) {
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (void *)func_00005F74, 0);
        D_000089F4 = ret;
        if (ret < 0) {
            return ret;
        }
        s32 cbid = ret;
        ret = sceIoDevctl(D_000095A0, 0x2415821, &cbid, 4, 0, 0);
        if (ret < 0) {
            return ret;
        }
    }
    if (D_000089FC_v100 & 2) {
        s32 cbid = sceKernelCreateCallback("SceVshMediaDetectUMD", (void *)func_00005FF8, 0);
        D_000089F8 = cbid;
        if (cbid < 0) {
            return cbid;
        }
        ret = sceUmdRegisterUMDCallBack(cbid);
        if (ret < 0) {
            return ret;
        }
        ret = sceUmdActivate(1, &D_00007D28);
        if (ret < 0) {
            return ret;
        }
        D_00008A10 = 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" {
extern void (*D_00009860)(void);
s32 func_00006A98(s32, s32);
}
s32 func_00006A6C(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void)) {
    s32 ret;

    D_00008A14_v100 = a;
    D_00009860 = b;
    D_00008A1C = c;
    D_00008A20 = 0;
    D_00008A00 = 0;
    D_00008A04 = 0;
    D_00008A08 = 0;
    D_00008A0C = 0;
    D_000089FC_v100 = flags;
    if (flags & 1) {
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (void *)func_00005F74, 0);
        D_000089F4 = ret;
        if (ret < 0) {
            return ret;
        }
        s32 cbid = ret;
        ret = sceIoDevctl(D_000095A0, 0x2415821, &cbid, 4, 0, 0);
        if (ret < 0) {
            return ret;
        }
    }
    if (D_000089FC_v100 & 2) {
        s32 cbid = sceKernelCreateCallback("SceVshMediaDetectUMD", (void *)func_00006A98, 0);
        D_000089F8 = cbid;
        if (cbid < 0) {
            return cbid;
        }
        ret = sceUmdRegisterUMDCallBack(cbid);
        if (ret < 0) {
            return ret;
        }
        ret = sceUmdActivate(1, &D_00007D28);
        if (ret < 0) {
            return ret;
        }
        D_00008A10 = 1;
    }
    return 0;
}
#elif FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
extern "C" {
extern s32 D_00009B04;
extern s32 D_00009B08;
extern u32 D_00009B0C;
extern void (*D_0000985C)(s32);
extern void (*D_00009B24)(void);
extern void (*D_00009B28)(void);
extern DmUmdCheckFunc D_00009B2C;
s32 func_00006C24(s32, s32);
}
#define DM_CB_MS D_00009B04
#define DM_CB_UMD D_00009B08
#define DM_FLAGS D_00009B0C
#define DM_FN_A D_0000985C
#define DM_FN_B D_00009B24
#define DM_FN_C D_00009B28
#define DM_FN_CHK D_00009B2C
#define DM_MS_CB func_00006B78
#define DM_UMD_CB func_00006C24
#define DM_DISC0 (&D_00007D28)
#elif FW_VERSION == 150
extern "C" {
extern s32 D_00009C88;
extern s32 D_00009C8C;
extern u32 D_00009C90;
extern void (*D_00009CA4)(s32);
extern void (*D_00009CA8)(void);
extern void (*D_00009CAC)(void);
extern DmUmdCheckFunc D_00009CB0;
s32 func_00006C94(s32, s32);
s32 func_00006D40(s32, s32);
}
#define DM_CB_MS D_00009C88
#define DM_CB_UMD D_00009C8C
#define DM_FLAGS D_00009C90
#define DM_FN_A D_00009CA4
#define DM_FN_B D_00009CA8
#define DM_FN_C D_00009CAC
#define DM_FN_CHK D_00009CB0
#define DM_MS_CB func_00006C94
#define DM_UMD_CB func_00006D40
#define DM_DISC0 "disc0:"
#elif FW_VERSION == 152
extern "C" {
extern s32 D_00009C48;
extern s32 D_00009C4C;
extern u32 D_00009C50;
extern void (*D_00009CA4)(s32);
extern void (*D_00009CA8)(void);
extern void (*D_00009CAC)(void);
s32 func_00006C94(s32, s32);
s32 func_00006D40(s32, s32);
}
#define DM_CB_MS D_00009C48
#define DM_CB_UMD D_00009C4C
#define DM_FLAGS D_00009C50
#define DM_FN_A D_00009CA4
#define DM_FN_B D_00009CA8
#define DM_FN_C D_00009CAC
#define DM_FN_CHK D_00009C70
#define DM_MS_CB func_00006C94
#define DM_UMD_CB func_00006D40
#define DM_DISC0 ((void *)"disc0:")
#endif
s32 func_00006A6C(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void)) {
    s32 ret;

    DM_FN_A = a;
    DM_FN_B = b;
    DM_FN_C = c;
    DM_FN_CHK = 0;
    D_00008A00 = 0;
    D_00008A04 = 0;
    D_00008A08 = 0;
    D_00008A0C = 0;
    DM_FLAGS = flags;
    if (flags & 1) {
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (void *)DM_MS_CB, 0);
        DM_CB_MS = ret;
        if (ret < 0) {
            return ret;
        }
        s32 cbid = ret;
        ret = sceIoDevctl(D_000095A0, 0x2415821, &cbid, 4, 0, 0);
        if (ret < 0) {
            return ret;
        }
    }
    if (DM_FLAGS & 2) {
        s32 cbid = sceKernelCreateCallback("SceVshMediaDetectUMD", (void *)DM_UMD_CB, 0);
        DM_CB_UMD = cbid;
        if (cbid < 0) {
            return cbid;
        }
        ret = sceUmdRegisterUMDCallBack(cbid);
        if (ret < 0) {
            return ret;
        }
        ret = sceUmdActivate(1, DM_DISC0);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00007D28);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_000095A0);
#endif

#if FW_VERSION < 103
s32 func_00006BC4(void) {
    s32 ret;

    if (D_000089FC_v100 & 1) {
        s32 cb = D_000089F4;
        ret = sceIoDevctl(D_000095A0, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F4);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (D_000089FC_v100 & 2) {
        ret = sceUmdUnRegisterUMDCallBack(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00006BC4(void) {
    s32 ret;

    if (DM_FLAGS & 1) {
        s32 cb = DM_CB_MS;
        ret = sceIoDevctl(D_000095A0, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(DM_CB_MS);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (DM_FLAGS & 2) {
        ret = sceUmdUnRegisterUMDCallBack(DM_CB_UMD);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(DM_CB_UMD);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00005DD8(void) {
    return D_00008A04;
}

s32 func_00005DE4(void) {
    return D_00008A00;
}

s32 func_00005DF0(void) {
    return D_00008A08;
}

s32 func_00005DFC(void) {
    return D_00008A0C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        sce_paf_private_printf("ms status changed - %d\n", arg0);
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00006AA4(s32 arg0) {
    if (arg0 != D_00008A04) {
        PhiPostSystemEvent(0x400, arg0, D_00008A04);
        D_00008A04 = arg0;
        D_00008A0C++;
    }
    if (D_00009CA4 != 0 && D_00008A04 != 1) {
        D_00009CA4(D_00008A04);
        D_00009CA4 = 0;
    }
    return 0;
}

s32 func_00006B38(void) {
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00006B40(s32 a0, s32 a1) {
    if (a1 >= 2) {
        func_00006AA4(0);
    }
    func_00006AA4(1);
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006B40);
#endif

s32 func_00006B78(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00005E78(s32 arg0) {
    if (arg0 != D_00008A04) {
        PhiPostSystemEvent(0x400, arg0, D_00008A04);
        D_00008A04 = arg0;
        D_00008A0C++;
    }
#if FW_VERSION == 102
    if (D_00008A14_v100 != NULL) {
        D_00008A14_v100(D_00008A04);
        D_00008A14_v100 = NULL;
    }
#else
    if (D_0000985C != NULL) {
        D_0000985C(D_00008A04);
        D_0000985C = NULL;
    }
#endif
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00005E78(s32 arg0) {
    if (arg0 != D_00008A04) {
        sce_paf_private_printf("umd status changed - %d\n", arg0);
        PhiPostSystemEvent(0x400, arg0, D_00008A04);
        D_00008A04 = arg0;
        D_00008A0C += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000068A4(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_000069EC(s32 a0, s32 count) {
    if (count >= 2) {
        func_00005E78(0);
    }
    func_00005E78(1);
    s32 ret = sceUmdActivate(1, &D_00007D28);
    if (ret < 0) {
        sce_paf_private_printf("sceUmdActivate failed - 0x%x\n", ret);
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_000068AC(void) {
    func_00005E78(1);
    if (D_00008A10 == 0 && sceUmdActivate(1, &D_00007D28) >= 0) {
        D_00008A10 = 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00006900(void) {
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" void func_00006908(void) {
    func_00005E78(0);
    if (D_00008A10 != 0) {
        s32 ret = sceUmdDeactivate(2, &D_00007D28);
        if (ret < 0) {
            sce_paf_private_printf("sceUmdDeactivate failed - 0x%x\n", ret);
        } else {
            D_00008A10 = 0;
        }
    }
}
#elif FW_VERSION == 103
extern "C" void func_00006908(void) {
    func_00005E78(0);
    s32 ret = sceUmdDeactivate(2, &D_00007D28);
    if (ret < 0) {
        sce_paf_private_printf("sceUmdDeactivate failed - 0x%x\n", ret);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008DB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006DF8(void) {
    func_00006AA4(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00006DF8(void) {
    func_00006BB0();
}
#endif

#if FW_VERSION == 100
void func_00006DF8(void) {
    func_00005E78(1);
    sceUmdActivate(1, &D_00007D28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F14(void) {
    func_00006E40();
}
#endif

#if FW_VERSION == 102
extern "C" void func_00005F14(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v = 2;
    if (a3 >= 0) {
        v = a3;
    }
    func_00005E78(v);
}
#elif FW_VERSION == 103
extern "C" {
extern char D_00008DB4[];
}
extern "C" void func_00005F14(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == (s32) 0x80020321) {
        sce_paf_private_printf(D_00008DB4, a3);
        func_00005E78(0);
    } else {
        s32 v = 2;
        if (a3 >= 0) {
            v = a3;
        }
        func_00005E78(v);
    }
}
#endif

#if FW_VERSION == 100
void func_00005F14(void) {
    func_00005E78(0);
    sceUmdDeactivate(2, &D_00007D28);
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_000069B8(void) {
    if (D_00008A10 != 0) {
        return func_00006BB0();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00006BB8(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a1 >= 3) {
        func_00006AA4(0);
    }
    if (a3 == (s32) 0x80020321) {
        sce_paf_private_printf(D_00008F28, a3);
        func_00006AA4(0);
    } else if (a3 < 0) {
        func_00006AA4(2);
    } else {
        func_00006AA4(a3);
    }
}
#endif

#if FW_VERSION == 100
s32 func_00005F40(void) {
    s32 r = func_000060FC();
    s32 a = 2;
    if (r >= 0) {
        a = r;
    }
    func_00005E78(a);
    return 0;
}
#endif

#if FW_VERSION == 102
void func_00005F40(s32 a, s32 b, s32 c, s32 d) {
    s32 x = 2;
    if (d >= 0) {
        x = d;
    }
    func_00005E78(x);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern void (*D_00009CA4)(s32);
extern void (*D_00009CA8)(void);
extern void (*D_00009CAC)(void);
s32 sceUmdCheckMedium(void);
}

void func_00005F40(void) {
    func_00006E40();
}

extern "C" void func_00006C48(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == (s32) 0x80020321) {
        sce_paf_private_printf(D_00008F28, a3);
        func_00006AA4(0);
    } else if (a3 < 0) {
        func_00006AA4(2);
    } else {
        func_00006AA4(a3);
    }
}

extern "C" s32 func_00006C94(s32 count, s32 event) {
    switch (event) {
    case 1:
        if (D_00009CA8 != 0) {
            D_00009CA8();
        }
        if (count >= 2) {
            func_00005E08(0);
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00009CAC != 0) {
            D_00009CAC();
        }
        func_00005E08(0);
        break;
    default:
        func_00005E08(3);
        break;
    }
    return 0;
}

extern "C" s32 func_00006D40(s32 count, s32 event) {
    if (event & 0x20) {
        Job_Start(1, (void *) func_00005F14, (void *) count, -1, -1, (void *) func_00006BB8);
    } else if (event & 2) {
        Job_Start(1, (void *) func_00006B38, (void *) count, -1, -1, (void *) func_00006B40);
    } else if (event & 1) {
        Job_Start(1, (void *) func_00006B78, 0, -1, -1, (void *) func_00006DF8);
    } else if ((event & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, (void *) func_00005F40, 0, -1, -1, (void *) func_00006C48);
    } else if (D_00009CA4 != 0) {
        D_00009CA4(D_00008A04);
        D_00009CA4 = 0;
    }
    return 0;
}

void func_00006E24(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008F28);

#if FW_VERSION == 150
extern "C" {
extern char D_00008FF0[];
extern char D_00009028_v150[];
extern char D_0000904C[];
}
#define DM_UMD_MISMATCH_FMT D_00008FF0
#define DM_UMD_OPEN_FMT D_00009028_v150
#define DM_UMD_UNKN_FMT D_0000904C
#define DM_UMD_CHK_FN ((void (*)(u32, u32 *)) D_00009CB0)
#elif FW_VERSION == 152
extern "C" {
extern char D_00008FF0[];
extern char D_00008FE8[];
extern char D_0000904C[];
}
#define DM_UMD_MISMATCH_FMT D_00008FF0
#define DM_UMD_OPEN_FMT D_00008FE8
#define DM_UMD_UNKN_FMT D_0000904C
#define DM_UMD_CHK_FN ((void (*)(u32, u32 *)) D_00009C70)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sceIoRead(s32, void *, s32);
extern "C" s32 func_00006E40(void) {
    u32 devctl[2];
    char buf[0x30];
    u32 mask;

    s32 ret = sceIoDevctl("umd0:", 0x1F20001, 0, 0, devctl, sizeof(devctl));
    if (ret < 0) {
        sce_paf_private_printf("sceIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    u32 discType = devctl[1];
    if ((discType & 0x7070) == 0) {
        sce_paf_private_printf(DM_UMD_UNKN_FMT, discType);
        return 2;
    }
    mask = 0;
    if (DM_UMD_CHK_FN != 0) {
        DM_UMD_CHK_FN(discType, &mask);
    }
    if (mask == 0) {
        return 8;
    }
    u32 expected = discType & 0x70;
    if (discType & 0x1000) expected |= 0x10;
    if (discType & 0x2000) expected |= 0x40;
    if (discType & 0x4000) expected |= 0x20;
    s32 fd = sceIoOpen("disc0:/UMD_DATA.BIN", 1, 0);
    if (fd < 0) {
        sce_paf_private_printf(DM_UMD_OPEN_FMT, fd);
        return fd;
    }
    {
        DmGuard g;
        g.fn = (void (*)(void *)) func_00006E24;
        g.arg = (void *) fd;
        ret = sceIoRead(fd, buf, sizeof(buf));
        if (ret < 0) {
            return ret;
        }
        if (ret < 0x30) {
            return 2;
        }
    }
    u32 type = 0;
    u32 found = 0;
    for (s32 i = 0x21; i < 0x2F; i++) {
        switch (buf[i]) {
        case 'G':
            if (type == 0 && (mask & 0x1010) != 0) type = 'G';
            found |= 0x10;
            break;
        case 'A':
            if (type == 0 && (mask & 0x2040) != 0) type = 'A';
            found |= 0x40;
            break;
        case 'V':
            if (type == 0 && (mask & 0x4020) != 0) type = 'V';
            found |= 0x20;
            break;
        }
    }
    if (expected != found) {
        sce_paf_private_printf(DM_UMD_MISMATCH_FMT, expected, found);
        return 2;
    }
    s32 res = 0;
    if (mask & 0x1010) res |= 0x10;
    if (mask & 0x2040) res |= 0x20;
    if (mask & 0x4020) res |= 0x40;
    switch (type) {
    case 'G': res |= 0x100; break;
    case 'A': res |= 0x200; break;
    case 'V': res |= 0x400; break;
    }
    s32 hasUpdate;
    DmIoStat st;
    ret = sceIoGetstat("disc0:/PSP_GAME/SYSDIR/UPDATE/PARAM.SFO", &st);
    if (ret == 0) {
        hasUpdate = 1;
        res |= 0x80;
    } else if (ret == (s32) 0x80010002) {
        hasUpdate = 0;
    } else {
        return ret;
    }
    if (res & 0x10) {
        ret = sceIoGetstat(D_00009674, &st);
        if (ret != 0) {
            if (ret != (s32) 0x80010002) {
                return ret;
            }
            res &= ~0x10;
            res &= ~0x100;
            if (!hasUpdate) {
                sce_paf_private_printf(D_00009690, expected, found);
                return 4;
            }
        }
    }
    return res;
}
#undef DM_UMD_MISMATCH_FMT
#undef DM_UMD_OPEN_FMT
#undef DM_UMD_UNKN_FMT
#undef DM_UMD_CHK_FN
#else
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006E40);
#endif
#endif

#if FW_VERSION == 100
s32 func_00005F74(s32 a, s32 event) {
    switch (event) {
    case 1:
        if (D_00008A18 != 0) {
            D_00008A18();
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00008A1C != 0) {
            D_00008A1C();
        }
        func_00005E08(0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00005F74(s32 a, s32 event) {
    switch (event) {
    case 1:
        if (D_00009860 != 0) {
            D_00009860();
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00008A1C != 0) {
            D_00008A1C();
        }
        func_00005E08(0);
        break;
    default:
        func_00005E08(3);
        break;
    }
    return 0;
}

extern "C" s32 sceUmdCheckMedium(void);

extern "C" s32 func_00006A98(s32 count, s32 event) {
    if (event & 0x20) {
        Job_Start(1, (void *) func_00006DF8, 0, -1, -1, (void *) func_00005F14);
    } else if (D_00008A04 == 0 && (event & 2)) {
        Job_Start(1, (void *) func_000068A4, 0, -1, -1, (void *) func_000068AC);
    } else if (D_00008A04 != 0 && (event & 1)) {
        Job_Start(1, (void *) func_00006900, 0, -1, -1, (void *) func_00006908);
    } else if ((event & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, (void *) func_000069B8, 0, -1, -1, (void *) func_00005F40);
    } else if (D_00008A14_v100 != 0) {
        D_00008A14_v100(D_00008A04);
        D_00008A14_v100 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" void func_00006B94(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION == 103
extern "C" {
extern void (*D_0000985C)(s32);
extern void (*D_00009B24)(void);
extern void (*D_00009B28)(void);
s32 sceUmdCheckMedium(void);
}

extern "C" void func_00006B94(void) {
    func_00006BB0();
}

extern "C" void func_00006B2C(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == (s32) 0x80020321) {
        sce_paf_private_printf(D_00008DB4, a3);
        func_00005E78(0);
    } else {
        s32 v = 2;
        if (a3 >= 0) {
            v = a3;
        }
        func_00005E78(v);
    }
}

extern "C" s32 func_00006B78(s32 count, s32 event) {
    switch (event) {
    case 1:
        if (D_00009B24 != 0) {
            D_00009B24();
        }
        if (count >= 2) {
            func_00005E08(0);
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00009B28 != 0) {
            D_00009B28();
        }
        func_00005E08(0);
        break;
    default:
        func_00005E08(3);
        break;
    }
    return 0;
}

extern "C" s32 func_00006C24(s32 count, s32 event) {
    if (event & 0x20) {
        Job_Start(1, (void *) func_00006DF8, 0, -1, -1, (void *) func_00005F14);
    } else if (event & 2) {
        Job_Start(1, (void *) func_000068A4, (void *) count, -1, -1, (void *) func_000069EC);
    } else if (event & 1) {
        Job_Start(1, (void *) func_00006900, 0, -1, -1, (void *) func_00006908);
    } else if ((event & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, (void *) func_00006B94, 0, -1, -1, (void *) func_00006B2C);
    } else if (D_0000985C != 0) {
        D_0000985C(D_00008A04);
        D_0000985C = 0;
    }
    return 0;
}

extern "C" void func_00006D04(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" {
#if FW_VERSION == 103
s32 func_000072D8_v103(s32, void *, s32);
#define DM_IO_READ func_000072D8_v103
#else
s32 sceIoRead(s32, void *, s32);
#define DM_IO_READ sceIoRead
#endif
extern char D_00008BFC[];
extern char D_00008C34[];
#if FW_VERSION == 103
extern char D_00008ED8_v103[];
#endif
}

extern "C" s32 func_00006BB0(void) {
    u32 devctl[2];
    char buf[0x30];
    u32 mask;

    s32 ret = sceIoDevctl("umd0:", 0x1F20001, 0, 0, devctl, sizeof(devctl));
    if (ret < 0) {
        sce_paf_private_printf("sceIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    u32 discType = devctl[1];
    if ((discType & 0x7070) == 0) {
#if FW_VERSION == 103
        sce_paf_private_printf(D_00008ED8_v103, discType);
#endif
        return 2;
    }
    mask = 0;
#if FW_VERSION == 103
    if (D_00009B2C != 0) {
        ((void (*)(u32, u32 *)) D_00009B2C)(discType, &mask);
    }
#else
    if (D_00008A20 != 0) {
        ((void (*)(u32, u32 *)) D_00008A20)(discType, &mask);
    }
#endif
    if (mask == 0) {
        return 8;
    }
    u32 expected = discType & 0x70;
    if (discType & 0x1000) expected |= 0x10;
    if (discType & 0x2000) expected |= 0x40;
    if (discType & 0x4000) expected |= 0x20;
    s32 fd = sceIoOpen("disc0:/UMD_DATA.BIN", 1, 0);
    if (fd < 0) {
        sce_paf_private_printf(D_00008C34, fd);
        return fd;
    }
    {
        DmGuard g;
#if FW_VERSION == 103
        g.fn = (void (*)(void *)) func_00006D04;
#else
        g.fn = (void (*)(void *)) func_00006B94;
#endif
        g.arg = (void *) fd;
        ret = DM_IO_READ(fd, buf, sizeof(buf));
        if (ret < 0) {
            return ret;
        }
        if (ret < 0x30) {
            return 2;
        }
    }
    u32 type = 0;
    u32 found = 0;
    for (s32 i = 0x21; i < 0x2F; i++) {
        switch (buf[i]) {
        case 'G':
            if (type == 0 && (mask & 0x1010) != 0) type = 'G';
            found |= 0x10;
            break;
        case 'A':
            if (type == 0 && (mask & 0x2040) != 0) type = 'A';
            found |= 0x40;
            break;
        case 'V':
            if (type == 0 && (mask & 0x4020) != 0) type = 'V';
            found |= 0x20;
            break;
        }
    }
    if (expected != found) {
        sce_paf_private_printf(D_00008BFC, expected, found);
        return 2;
    }
    s32 res = 0;
    if (mask & 0x1010) res |= 0x10;
    if (mask & 0x2040) res |= 0x20;
    if (mask & 0x4020) res |= 0x40;
    switch (type) {
    case 'G': res |= 0x100; break;
    case 'A': res |= 0x200; break;
    case 'V': res |= 0x400; break;
    }
    s32 hasUpdate;
    DmIoStat st;
    ret = sceIoGetstat("disc0:/PSP_GAME/SYSDIR/UPDATE/PARAM.SFO", &st);
    if (ret == 0) {
        hasUpdate = 1;
        res |= 0x80;
    } else if (ret == (s32) 0x80010002) {
        hasUpdate = 0;
    } else {
        return ret;
    }
    if (res & 0x10) {
        ret = sceIoGetstat(D_00009674, &st);
        if (ret != 0) {
            if (ret != (s32) 0x80010002) {
                return ret;
            }
            res &= ~0x10;
            res &= ~0x100;
            if (!hasUpdate) {
                sce_paf_private_printf(D_00009690, expected, found);
                return 4;
            }
        }
    }
    return res;
}
#endif

#if FW_VERSION == 100
s32 func_00005FF8(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("umd callback : 0x%x\n", status);
    if (status & 0x20) {
        sce_paf_private_printf("umd : readable\n");
        func_00005F40();
    } else if (D_00008A04 == 0 && (status & 2)) {
        sce_paf_private_printf("umd : media in\n");
        func_00006DF8();
    } else if (D_00008A04 != 0 && (status & 1)) {
        sce_paf_private_printf("umd : media out\n");
        func_00005F14();
    }
    if (D_00008A10 != 0) {
        D_00008A10 = 0;
        if (D_00008A14_v100 != 0) {
            D_00008A14_v100(D_00008A04);
        }
    }
    return 0;
}

void func_000060E0(s32 arg0) {
    sceIoClose(arg0);
}

s32 func_000060FC(void) {
    DmIoStat st;
    u32 flags;
    s32 arg;

    if (D_00008A20 == 0) {
        return 0;
    }
    s32 ret = D_00008A20(&flags, &arg);
    if (ret < 0) {
        return ret;
    }
    if (flags == 0) {
        return 2;
    }
    if (flags & 0x1000) {
        flags |= 0x10;
    }
    if (flags & 0x2000) {
        flags |= 0x40;
    }
    if (flags & 0x4000) {
        flags |= 0x20;
    }
    sce_paf_private_printf("!!!!!!!!!!!! Furui UMD Wo Misutenai !!!!!!!!!!!!!\n");
    u32 type = 0;
    u32 mask = flags & 0x70;
    if (flags & 0x10) {
        type = 'G';
    } else if (flags & 0x40) {
        type = 'A';
    } else if (flags & 0x20) {
        type = 'V';
    }
    s32 res = 0;
    if (mask & 0x10) {
        res = 0x10;
    }
    if (mask & 0x40) {
        res |= 0x20;
    }
    if (mask & 0x20) {
        res |= 0x40;
    }
    switch (type) {
    case 'G':
        res |= 0x100;
        break;
    case 'A':
        res |= 0x200;
        break;
    case 'V':
        res |= 0x400;
        break;
    }
    if (res & 0x10) {
        s32 hasGame;
        s32 hasUpdate;
        ret = sceIoGetstat(D_00009674, &st);
        if (ret == 0) {
            hasGame = 1;
        } else if (ret == (s32) 0x80010002) {
            hasGame = 0;
        } else {
            return ret;
        }
        ret = sceIoGetstat(D_00009690, &st);
        if (ret == 0) {
            hasUpdate = 1;
        } else if (ret == (s32) 0x80010002) {
            hasUpdate = 0;
        } else {
            return ret;
        }
        if (hasGame) {
            if (hasUpdate) {
                res |= 0x80;
            }
        } else {
            if (!hasUpdate) {
                return 4;
            }
            res &= ~0x10;
            res &= ~0x90;
            res |= 0x800;
        }
    }
    return res;
}
#endif

#if FW_VERSION < 201
void func_000062D8_h(DmUmdCheckFunc arg0) {
    D_00008A20 = arg0;
}

void func_000062E4(void) {
    sceSystemFileFree();
}

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009674);

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009690);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008BFC);

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008C34);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008ED8_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008FF0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008FE8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009028_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_0000904C);
#endif

#if FW_VERSION == 100
s32 func_00006300(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, b, c;
    s32 value;

    fd = sceIoOpen(D_00009674, 1, 0);
    if (fd < 0) {
        return fd;
    }
    DmGuard g1;
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    DmGuard g2;
    ret = sceSystemFileGetIndex(h, "AB_FLAG", &idx);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(h, idx, &a, &b, &c);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetIndexInfo failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetValue(h, idx, &value);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetValue failed : 0x%x\n", ret);
        return ret;
    }
    return value;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00006300(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, b, c;
    s32 value;

    fd = sceIoOpen(D_00009674, 1, 0);
    if (fd < 0) {
        return fd;
    }
    DmGuard g1;
#if FW_VERSION == 102
    g1.fn = (void (*)(void *)) func_00006B94;
#elif FW_VERSION == 103
    g1.fn = (void (*)(void *)) func_00006D04;
#else
    g1.fn = (void (*)(void *)) func_00006E24;
#endif
    g1.arg = (void *) fd;
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    DmGuard g2;
    g2.fn = (void (*)(void *)) func_000062E4;
    g2.arg = h;
    ret = sceSystemFileGetIndex(h, "AB_FLAG", &idx);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(h, idx, &a, &b, &c);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetIndexInfo failed : 0x%x\n", ret);
        return ret;
    }
#if FW_VERSION >= 103
    if (b != 4 || c != 4) {
        sce_paf_private_printf("value size check failed (value_size = %d, value_area_size=%d)\n", b, c);
        return -1;
    }
#endif
    ret = sceSystemFileGetValue(h, idx, &value);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetValue failed : 0x%x\n", ret);
        return ret;
    }
    return value;
}
#endif
