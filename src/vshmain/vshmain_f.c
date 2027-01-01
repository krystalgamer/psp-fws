/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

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

/* (the callers' prototype differs: its callbacks are other types) */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001A404(s32 a, s32 kind);
#endif

#if FW_VERSION < 201
s32 func_00023EF0(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void)) {
    s32 ret;

    D_0001AAB4 = a;
    D_0001AAB8 = b;
    D_0001AABC = c;
    D_0001AAC0 = 0;
    D_0001AAA0 = 0;
    D_0001AAA4 = 0;
    D_0001AAA8 = 0;
    D_0001AAAC = 0;
    D_0001AA9C = flags;
    if (flags & 1) {
#if FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (VmKernelCallback) func_0001A404, 0);
#else
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (VmKernelCallback) func_00014EF0, 0);
#endif
        D_0001AA94 = ret;
        if (ret < 0) {
            return ret;
        }
        s32 cbid = ret;
        ret = sceIoDevctl(D_0002B9AC, 0x2415821, &cbid, 4, 0, 0);
        if (ret < 0) {
            return ret;
        }
    }
    if (D_0001AA9C & 2) {
        s32 cbid = sceKernelCreateCallback("SceVshMediaDetectUMD", (VmKernelCallback) func_00014F74, 0);
        D_0001AA98 = cbid;
        if (cbid < 0) {
            return cbid;
        }
        ret = sceUmdRegisterUMDCallBack(cbid);
        if (ret < 0) {
            return ret;
        }
        ret = sceUmdActivate(1, &D_000193BC);
        if (ret < 0) {
            return ret;
        }
#if FW_VERSION < 103
        D_0001AAB0 = 1;
#endif
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F5EC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F23C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F32C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_f", D_000193BC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0002B9AC);

s32 func_00024048(void) {
    s32 ret;

    if (D_0001AA9C & 1) {
        s32 cb = D_0001AA94;
        ret = sceIoDevctl(D_0002B9AC, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_0001AA94);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (D_0001AA9C & 2) {
        ret = sceUmdUnRegisterUMDCallBack(D_0001AA98);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_0001AA98);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}

s32 func_00014D54(void) {
    return D_0001AAA4;
}

s32 func_00014D60(void) {
    return D_0001AAA0;
}

s32 func_00014D6C(void) {
    return D_0001AAA8;
}

s32 func_00014D78(void) {
    return D_0001AAAC;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 func_00014D84(s32 arg0) {
    if (arg0 != D_0001AAA0) {
#if FW_VERSION == 100
        sce_paf_private_printf("ms status changed - %d\n", arg0);
#endif
        PhiPostSystemEvent(0x401, arg0, D_0001AAA0);
        D_0001AAA0 = arg0;
        D_0001AAA8 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00014D84(s32 arg0) {
    if (arg0 != D_0001AAA0) {
        PhiPostSystemEvent(0x401, arg0, D_0001AAA0);
        D_0001AAA0 = arg0;
        D_0001AAA8 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* a new UMD state: tell the framework and call the one-shot handler */
extern "C" s32 func_0001A214(s32 state) {
    if (state != D_0001AAA4) {
        PhiPostSystemEvent(0x400, state, D_0001AAA4);
        D_0001AAAC++;
        D_0001AAA4 = state;
    }
    if (D_0001AAB4 != 0) {
        if (D_0001AAA4 != 1) {
            D_0001AAB4(D_0001AAA4);
            D_0001AAB4 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

s32 func_0001A2A8(void) {
    return 0;
}

extern "C" void func_0001A2B0(s32 arg0, s32 arg1) {
    if (arg1 >= 2) {
        func_0001A214(0);
    }
    func_0001A214(1);
}

s32 func_0001A2E8(void) {
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00014DF4(s32 arg0) {
    if (arg0 != D_0001AAA4) {
#if FW_VERSION == 100
        sce_paf_private_printf("umd status changed - %d\n", arg0);
#endif
        PhiPostSystemEvent(0x400, arg0, D_0001AAA4);
        D_0001AAA4 = arg0;
        D_0001AAAC += 1;
    }
#if FW_VERSION >= 102
    if (D_0001AAB4 != 0) {
        D_0001AAB4(D_0001AAA4);
        D_0001AAB4 = 0;
    }
#endif
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0001766C(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00017924(s32 a, s32 state) {
    if (state >= 2) {
        func_00014DF4(0);
    }
    func_00014DF4(1);
    s32 ret = sceUmdActivate(1, &D_000193BC);
    if (ret < 0) {
        sce_paf_private_printf("sceUmdActivate failed - 0x%x\n", ret);
    }
}

s32 func_000176C8(void) {
    return 0;
}

extern "C" void func_000176D0(void) {
    func_00014DF4(0);
    s32 ret = sceUmdDeactivate(2, &D_000193BC);
    if (ret < 0) {
        sce_paf_private_printf("sceUmdDeactivate failed - 0x%x\n", ret);
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001C6A4);
#endif

#if FW_VERSION == 102
extern "C" bool D_0001E02C;
extern "C" void func_00017674(void) {
    func_00014DF4(1);
    if (!D_0001E02C) {
        if (sceUmdActivate(1, &D_000193BC) >= 0) {
            D_0001E02C = true;
        }
    }
}

s32 func_000176C8(void) {
    return 0;
}

extern "C" bool D_0001E02C;
extern "C" void func_000176D0(void) {
    func_00014DF4(0);
    if (D_0001E02C) {
        s32 ret = sceUmdDeactivate(2, &D_000193BC);
        if (ret < 0) {
            sce_paf_private_printf("sceUmdDeactivate failed - 0x%x\n", ret);
        } else {
            D_0001E02C = false;
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0002427C(void) {
    func_00014DF4(1);
    sceUmdActivate(1, &D_000193BC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002427C(void) {
    func_0001A214(0);
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
extern "C" void func_0002427C(s32 state) {
    func_00017978(state);
}
#endif

#if FW_VERSION == 100
void func_00014E90(void) {
    func_00014DF4(0);
    sceUmdDeactivate(2, &D_000193BC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014E90(void) {
    func_0001A5B0();
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001F37C[];
extern "C" s32 func_0001A214(s32 state);
/* a UMD wait job ended: -EBUSY style 0x80020321 is no result yet */
extern "C" void func_0001A328(s32 a, s32 b, s32 c, s32 result) {
    if (b >= 3) {
        func_0001A214(0);
    }
    if (result == (s32) 0x80020321) {
        sce_paf_private_printf(D_0001F37C, result);
        func_0001A214(0);
    } else if (result < 0) {
        func_0001A214(2);
    } else {
        func_0001A214(result);
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_00014E90(s32 a, s32 b, s32 c, s32 result) {
    s32 state = 2;
    if (result >= 0) {
        state = result;
    }
    func_00014DF4(state);
}
#endif

#if FW_VERSION == 103
extern "C" const char D_0001C6A4[];
extern "C" s32 func_00014DF4(s32 state);
extern "C" void func_00014E90(s32 a, s32 b, s32 c, s32 result) {
    if (result == (s32) 0x80020321) {
        sce_paf_private_printf(D_0001C6A4, result);
        func_00014DF4(0);
    } else if (result < 0) {
        func_00014DF4(2);
    } else {
        func_00014DF4(result);
    }
}
#endif

#if FW_VERSION == 103
void func_0001795C(s32 arg0) {
    func_00017978(arg0);
}

#endif

#if FW_VERSION == 103
extern "C" const char D_0001C6A4[];
extern "C" s32 func_00014DF4(s32 state);
extern "C" void func_00017A64(s32 a, s32 b, s32 c, s32 result) {
    if (result == (s32) 0x80020321) {
        sce_paf_private_printf(D_0001C6A4, result);
        func_00014DF4(0);
    } else if (result < 0) {
        func_00014DF4(2);
    } else {
        func_00014DF4(result);
    }
}
#endif

#if FW_VERSION == 103

s32 func_00014EF0(s32 a, s32 kind) {
    switch (kind) {
    case 1:
        if (D_0001AAB8 != 0) {
            D_0001AAB8();
        }
        if (a >= 2) {
            func_00014D84(0);
        }
        func_00014D84(2);
        break;
    case 2:
        if (D_0001AABC != 0) {
            D_0001AABC();
        }
        func_00014D84(0);
        break;
    default:
        func_00014D84(3);
        break;
    }
    return 0;
}

extern "C" void func_00017924(s32 arg0, s32 arg1);
extern "C" void func_000176D0(void);
/* UMD drive status callback: start the matching wait job */
extern "C" s32 func_00017B5C(s32 a, u32 status) {
    if (status & 0x20) {
        Job_Start(1, func_0002427C, 0, -1, -1, (VmJobDoneFunc) func_00014E90);
    } else if (status & 2) {
        Job_Start(1, func_0001766C, a, -1, -1, (VmJobDoneFunc) func_00017924);
    } else if (status & 1) {
        Job_Start(1, func_000176C8, 0, -1, -1, (VmJobDoneFunc) func_000176D0);
    } else if ((status & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, func_0001795C, 0, -1, -1, (VmJobDoneFunc) func_00017A64);
    } else if (D_0001AAB4 != 0) {
        D_0001AAB4(D_0001AAA4);
        D_0001AAB4 = 0;
    }
    return 0;
}

void func_00017C3C(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION == 102
extern "C" bool D_0001E02C;
extern "C" s32 func_00017780(s32 state) {
    if (!D_0001E02C) {
        return 0;
    }
    return func_00017978(state);
}
#endif

#if FW_VERSION == 100
s32 func_00014EBC(void) {
    s32 v = func_00015078();
    s32 mode = 2;

    if (v >= 0) {
        mode = v;
    }
    func_00014DF4(mode);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014EBC(s32 arg0) {
    func_0001A5B0();
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001F37C[];
extern "C" s32 func_0001A214(s32 state);
extern "C" void func_0001A3B8(s32 a, s32 b, s32 c, s32 result) {
    if (result == (s32) 0x80020321) {
        sce_paf_private_printf(D_0001F37C, result);
        func_0001A214(0);
    } else if (result < 0) {
        func_0001A214(2);
    } else {
        func_0001A214(result);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" s32 func_0001A404(s32 a, s32 kind) {
    switch (kind) {
    case 1:
        if (D_0001AAB8 != 0) {
            D_0001AAB8();
        }
        if (a >= 2) {
            func_00014D84(0);
        }
        func_00014D84(2);
        break;
    case 2:
        if (D_0001AABC != 0) {
            D_0001AABC();
        }
        func_00014D84(0);
        break;
    default:
        func_00014D84(3);
        break;
    }
    return 0;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* UMD drive status callback: start the matching wait job */
extern "C" s32 func_0001A4B0(s32 a, u32 status) {
    if (status & 0x20) {
        Job_Start(1, func_00014E90, a, -1, -1, (VmJobDoneFunc) func_0001A328);
    } else if (status & 2) {
        Job_Start(1, func_0001A2A8, a, -1, -1, (VmJobDoneFunc) func_0001A2B0);
    } else if (status & 1) {
        Job_Start(1, func_0001A2E8, 0, -1, -1, (VmJobDoneFunc) func_0002427C);
    } else if ((status & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, func_00014EBC, 0, -1, -1, (VmJobDoneFunc) func_0001A3B8);
    } else if (D_0001AAB4 != 0) {
        D_0001AAB4(D_0001AAA4);
        D_0001AAB4 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

void func_0001A594(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F37C);

extern "C" s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inSize, void *out, s32 outSize);
extern "C" const char D_0002BA80[]; /* "disc0:/PSP_GAME/PARAM.SFO" */
extern "C" const char D_0002BA9C[]; /* "param.sfo files don't exist.\n" */
extern "C" const char D_0001F444[]; /* "mediatype mismatch : media(0x%x) != UMD_DATA.BIN(0x%x)\n" */
extern "C" const char D_0001F47C[]; /* "open UMD_DATA.BIN failed - 0x%x\n" */
extern "C" const char D_0001F4A0[]; /* "no known media type : 0x%x\n" */
struct UmdFile {
    void (*fn)(s32);
    s32 fd;
    UmdFile(void (*f)(s32), s32 d) : fn(f), fd(d) {}
    ~UmdFile() {
        if (fn != 0) {
            fn(fd);
        }
    }
};
struct UmdMediaInfo {
    s32 size;
    s32 type;
};
/* what can be used of the inserted disc. 0x10/0x20/0x40: game, audio, video; 0x80: has an update;
   0x100/0x200/0x400: the preferred one. small values are errors */
s32 func_0001A5B0(void) {
    UmdMediaInfo info;
    s32 ret = sceIoDevctl("umd0:", 0x1F20001, 0, 0, &info, sizeof(info));
    if (ret < 0) {
        sce_paf_private_printf("sceIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    s32 media = info.type;
    if ((media & 0x7070) == 0) {
        sce_paf_private_printf(D_0001F4A0, media);
        return 2;
    }
    s32 usable = 0;
    if (D_0001AAC0 != 0) {
        D_0001AAC0(media, &usable);
    }
    if (usable == 0) {
        return 8;
    }
    s32 kinds = media & 0x70;
    if (media & 0x1000) {
        kinds |= 0x10;
    }
    if (media & 0x2000) {
        kinds |= 0x40;
    }
    if (media & 0x4000) {
        kinds |= 0x20;
    }
    char data[0x30];
    {
        s32 fd = sceIoOpen("disc0:/UMD_DATA.BIN", 1, 0);
        if (fd < 0) {
            sce_paf_private_printf(D_0001F47C, fd);
            return fd;
        }
        UmdFile file(func_0001A594, fd);
        ret = sceIoRead(fd, data, sizeof(data));
        if (ret < 0) {
            return ret;
        }
        if (ret < (s32) sizeof(data)) {
            return 2;
        }
    }
    u32 first = 0;
    s32 found = 0;
    for (s32 i = 0x21; i < 0x2F; i++) {
        switch (data[i]) {
        case 'G':
            if (first == 0 && (usable & 0x1010)) {
                first = 'G';
            }
            found |= 0x10;
            break;
        case 'A':
            if (first == 0 && (usable & 0x2040)) {
                first = 'A';
            }
            found |= 0x40;
            break;
        case 'V':
            if (first == 0 && (usable & 0x4020)) {
                first = 'V';
            }
            found |= 0x20;
            break;
        }
    }
    if (kinds != found) {
        sce_paf_private_printf(D_0001F444, kinds, found);
        return 2;
    }
    s32 res = 0;
    if (usable & 0x1010) {
        res = 0x10;
    }
    if (usable & 0x2040) {
        res |= 0x20;
    }
    if (usable & 0x4020) {
        res |= 0x40;
    }
    switch (first) {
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
    SceIoStat st;
    bool update;
    ret = sceIoGetstat("disc0:/PSP_GAME/SYSDIR/UPDATE/PARAM.SFO", &st);
    if (ret == 0) {
        update = true;
        res |= 0x80;
    } else if (ret == (s32) 0x80010002) {
        update = false;
    } else {
        return ret;
    }
    if (res & 0x10) {
        ret = sceIoGetstat(D_0002BA80, &st);
        if (ret != 0) {
            if (ret != (s32) 0x80010002) {
                return ret;
            }
            res &= ~0x10;
            res &= ~0x100;
            if (!update) {
                sce_paf_private_printf(D_0002BA9C, kinds, found);
                return 4;
            }
        }
    }
    return res;
}
#endif

#if FW_VERSION == 102
extern "C" void func_00014EBC(s32 a, s32 b, s32 c, s32 result) {
    s32 state = 2;
    if (result >= 0) {
        state = result;
    }
    func_00014DF4(state);
}
#endif

#if FW_VERSION < 103
s32 func_00014EF0(s32 a, s32 kind) {
    switch (kind) {
    case 1:
        if (D_0001AAB8 != 0) {
            D_0001AAB8();
        }
        func_00014D84(2);
        break;
    case 2:
        if (D_0001AABC != 0) {
            D_0001AABC();
        }
        func_00014D84(0);
        break;
#if FW_VERSION >= 102
    default:
        func_00014D84(3);
        break;
#endif
    }
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00017780(s32 state);
extern "C" void func_00017674(void);
extern "C" void func_000176D0(void);
extern "C" void (*D_0001E030)(s32);
extern "C" s32 D_0001AAA4;
/* UMD drive status callback: start the matching wait job */
extern "C" s32 func_00017860(s32 a, u32 status) {
    if (status & 0x20) {
        Job_Start(1, func_0002427C, 0, -1, -1, (VmJobDoneFunc) func_00014E90);
    } else if (D_0001AAA4 == 0 && (status & 2)) {
        Job_Start(1, func_0001766C, 0, -1, -1, (VmJobDoneFunc) func_00017674);
    } else if (D_0001AAA4 != 0 && (status & 1)) {
        Job_Start(1, func_000176C8, 0, -1, -1, (VmJobDoneFunc) func_000176D0);
    } else if ((status & 8) && sceUmdCheckMedium() > 0) {
        Job_Start(1, func_00017780, 0, -1, -1, (VmJobDoneFunc) func_00014EBC);
    } else if (D_0001E030 != 0) {
        D_0001E030(D_0001AAA4);
        D_0001E030 = 0;
    }
    return 0;
}

void func_0001795C(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern "C" s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inSize, void *out, s32 outSize);
extern "C" const char D_0002BA80[]; /* "disc0:/PSP_GAME/PARAM.SFO" */
extern "C" const char D_0002BA9C[]; /* "param.sfo files don't exist.\n" */
extern "C" const char D_0001C520[]; /* "mediatype mismatch : media(0x%x) != UMD_DATA.BIN(0x%x)\n" */
extern "C" const char D_0001C558[]; /* "open UMD_DATA.BIN failed - 0x%x\n" */
extern "C" const char D_0001C7C8[]; /* "no known media type : 0x%x\n" */
struct UmdFile {
    void (*fn)(s32);
    s32 fd;
    UmdFile(void (*f)(s32), s32 d) : fn(f), fd(d) {}
    ~UmdFile() {
        if (fn != 0) {
            fn(fd);
        }
    }
};
struct UmdMediaInfo {
    s32 size;
    s32 type;
};
/* what can be used of the inserted disc. 0x10/0x20/0x40: game, audio, video; 0x80: has an update;
   0x100/0x200/0x400: the preferred one. small values are errors */
extern "C" s32 func_00017978(s32) {
    UmdMediaInfo info;
    s32 ret = sceIoDevctl("umd0:", 0x1F20001, 0, 0, &info, sizeof(info));
    if (ret < 0) {
        sce_paf_private_printf("sceIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    s32 media = info.type;
    if ((media & 0x7070) == 0) {
        return 2;
    }
    s32 usable = 0;
    if (D_0001AAC0 != 0) {
        D_0001AAC0(media, &usable);
    }
    if (usable == 0) {
        return 8;
    }
    s32 kinds = media & 0x70;
    if (media & 0x1000) {
        kinds |= 0x10;
    }
    if (media & 0x2000) {
        kinds |= 0x40;
    }
    if (media & 0x4000) {
        kinds |= 0x20;
    }
    char data[0x30];
    {
        s32 fd = sceIoOpen("disc0:/UMD_DATA.BIN", 1, 0);
        if (fd < 0) {
            sce_paf_private_printf(D_0001C558, fd);
            return fd;
        }
        UmdFile file(func_0001795C, fd);
        ret = sceIoRead(fd, data, sizeof(data));
        if (ret < 0) {
            return ret;
        }
        if (ret < (s32) sizeof(data)) {
            return 2;
        }
    }
    u32 first = 0;
    s32 found = 0;
    for (s32 i = 0x21; i < 0x2F; i++) {
        switch (data[i]) {
        case 'G':
            if (first == 0 && (usable & 0x1010)) {
                first = 'G';
            }
            found |= 0x10;
            break;
        case 'A':
            if (first == 0 && (usable & 0x2040)) {
                first = 'A';
            }
            found |= 0x40;
            break;
        case 'V':
            if (first == 0 && (usable & 0x4020)) {
                first = 'V';
            }
            found |= 0x20;
            break;
        }
    }
    if (kinds != found) {
        sce_paf_private_printf(D_0001C520, kinds, found);
        return 2;
    }
    s32 res = 0;
    if (usable & 0x1010) {
        res = 0x10;
    }
    if (usable & 0x2040) {
        res |= 0x20;
    }
    if (usable & 0x4020) {
        res |= 0x40;
    }
    switch (first) {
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
    SceIoStat st;
    bool update;
    ret = sceIoGetstat("disc0:/PSP_GAME/SYSDIR/UPDATE/PARAM.SFO", &st);
    if (ret == 0) {
        update = true;
        res |= 0x80;
    } else if (ret == (s32) 0x80010002) {
        update = false;
    } else {
        return ret;
    }
    if (res & 0x10) {
        ret = sceIoGetstat(D_0002BA80, &st);
        if (ret != 0) {
            if (ret != (s32) 0x80010002) {
                return ret;
            }
            res &= ~0x10;
            res &= ~0x100;
            if (!update) {
                sce_paf_private_printf(D_0002BA9C, kinds, found);
                return 4;
            }
        }
    }
    return res;
}
#else
extern "C" s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inSize, void *out, s32 outSize);
extern "C" const char D_0002BA80[]; /* "disc0:/PSP_GAME/PARAM.SFO" */
extern "C" const char D_0002BA9C[]; /* "param.sfo files don't exist.\n" */
extern "C" const char D_0001C520[]; /* "mediatype mismatch : media(0x%x) != UMD_DATA.BIN(0x%x)\n" */
extern "C" const char D_0001C558[]; /* "open UMD_DATA.BIN failed - 0x%x\n" */
extern "C" const char D_0001C7C8[]; /* "no known media type : 0x%x\n" */
struct UmdFile {
    void (*fn)(s32);
    s32 fd;
    UmdFile(void (*f)(s32), s32 d) : fn(f), fd(d) {}
    ~UmdFile() {
        if (fn != 0) {
            fn(fd);
        }
    }
};
struct UmdMediaInfo {
    s32 size;
    s32 type;
};
/* what can be used of the inserted disc. 0x10/0x20/0x40: game, audio, video; 0x80: has an update;
   0x100/0x200/0x400: the preferred one. small values are errors */
extern "C" s32 func_00017978(s32) {
    UmdMediaInfo info;
    s32 ret = sceIoDevctl("umd0:", 0x1F20001, 0, 0, &info, sizeof(info));
    if (ret < 0) {
        sce_paf_private_printf("sceIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    s32 media = info.type;
    if ((media & 0x7070) == 0) {
        sce_paf_private_printf(D_0001C7C8, media);
        return 2;
    }
    s32 usable = 0;
    if (D_0001AAC0 != 0) {
        D_0001AAC0(media, &usable);
    }
    if (usable == 0) {
        return 8;
    }
    s32 kinds = media & 0x70;
    if (media & 0x1000) {
        kinds |= 0x10;
    }
    if (media & 0x2000) {
        kinds |= 0x40;
    }
    if (media & 0x4000) {
        kinds |= 0x20;
    }
    char data[0x30];
    {
        s32 fd = sceIoOpen("disc0:/UMD_DATA.BIN", 1, 0);
        if (fd < 0) {
            sce_paf_private_printf(D_0001C558, fd);
            return fd;
        }
        UmdFile file(func_00017C3C, fd);
        ret = sceIoRead(fd, data, sizeof(data));
        if (ret < 0) {
            return ret;
        }
        if (ret < (s32) sizeof(data)) {
            return 2;
        }
    }
    u32 first = 0;
    s32 found = 0;
    for (s32 i = 0x21; i < 0x2F; i++) {
        switch (data[i]) {
        case 'G':
            if (first == 0 && (usable & 0x1010)) {
                first = 'G';
            }
            found |= 0x10;
            break;
        case 'A':
            if (first == 0 && (usable & 0x2040)) {
                first = 'A';
            }
            found |= 0x40;
            break;
        case 'V':
            if (first == 0 && (usable & 0x4020)) {
                first = 'V';
            }
            found |= 0x20;
            break;
        }
    }
    if (kinds != found) {
        sce_paf_private_printf(D_0001C520, kinds, found);
        return 2;
    }
    s32 res = 0;
    if (usable & 0x1010) {
        res = 0x10;
    }
    if (usable & 0x2040) {
        res |= 0x20;
    }
    if (usable & 0x4020) {
        res |= 0x40;
    }
    switch (first) {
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
    SceIoStat st;
    bool update;
    ret = sceIoGetstat("disc0:/PSP_GAME/SYSDIR/UPDATE/PARAM.SFO", &st);
    if (ret == 0) {
        update = true;
        res |= 0x80;
    } else if (ret == (s32) 0x80010002) {
        update = false;
    } else {
        return ret;
    }
    if (res & 0x10) {
        ret = sceIoGetstat(D_0002BA80, &st);
        if (ret != 0) {
            if (ret != (s32) 0x80010002) {
                return ret;
            }
            res &= ~0x10;
            res &= ~0x100;
            if (!update) {
                sce_paf_private_printf(D_0002BA9C, kinds, found);
                return 4;
            }
        }
    }
    return res;
}
#endif
#endif

#if FW_VERSION == 100
s32 func_00014F74(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("umd callback : 0x%x\n", status);
    if (status & 0x20) {
        sce_paf_private_printf("umd : readable\n");
        func_00014EBC();
    } else if (D_0001AAA4 == 0 && (status & 2)) {
        sce_paf_private_printf("umd : media in\n");
        func_0002427C();
    } else if (D_0001AAA4 != 0 && (status & 1)) {
        sce_paf_private_printf("umd : media out\n");
        func_00014E90();
    }
    if (D_0001AAB0 != 0) {
        D_0001AAB0 = 0;
        if (D_0001AAB4 != 0) {
            D_0001AAB4(D_0001AAA4);
        }
    }
    return 0;
}

void func_0001505C(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION < 201
extern "C" const char D_0002BA80[];
extern "C" const char D_0002BA9C[];
#endif

#if FW_VERSION == 100
s32 func_00015078(void) {
    SceIoStat st;
    u32 flags;
    s32 arg;

    if (D_0001AAC0 == 0) {
        return 0;
    }
    s32 ret = D_0001AAC0(&flags, &arg);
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
        ret = sceIoGetstat(D_0002BA80, &st);
        if (ret == 0) {
            hasGame = 1;
        } else if (ret == (s32) 0x80010002) {
            hasGame = 0;
        } else {
            return ret;
        }
        ret = sceIoGetstat(D_0002BA9C, &st);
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
void func_00015254(VmUmdInfoFunc arg0) {
    D_0001AAC0 = arg0;
}

void func_00015260(s32 arg0) {
    sceSystemFileFree(arg0);
}

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0002BA80);

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0002BA9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F444);

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F47C);

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001F4A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001C520);

INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001C558);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain_f", D_0001C7C8);
#endif

#if FW_VERSION < 201
extern const char D_0002BA80[];

/* a scope guard: calls fn(arg) when destroyed */
class VGuard {
public:
    VGuard() : fn(0), arg(0) {}
    VGuard(void (*f)(s32), s32 a) : fn(f), arg(a) {}
    ~VGuard() {
        if (fn != 0) {
            fn(arg);
        }
    }

    void (*fn)(s32 arg);
    s32 arg;
};
#endif

#if FW_VERSION == 100
s32 func_00024910(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, c;
    u32 b;
    s32 value;

    fd = sceIoOpen(D_0002BA80, 1, 0);
    if (fd < 0) {
        return fd;
    }
    VGuard g1;
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    VGuard g2;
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
s32 func_00024910(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, c;
    u32 b;
    s32 value;

    fd = sceIoOpen(D_0002BA80, 1, 0);
    if (fd < 0) {
        return fd;
    }
#if FW_VERSION == 102
    VGuard g1(func_0001795C, fd);
#elif FW_VERSION == 103
    VGuard g1(func_00017C3C, fd);
#else
    VGuard g1(func_0001A594, fd);
#endif
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    VGuard g2(func_00015260, (s32) h);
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

/* Memory stick audio key set-up, the allocators and the version reader. */
#if FW_VERSION < 201
s32 vsh_3E00F3B4(void) {
    struct {
        void *data;
        s32 size;
    } icv;
    SceIoStat st;
    char path[0x80];
    u32 id;
    s32 ret;
    void *buf;
    s32 mode;
    s32 res;

    if (D_0001AAC4 == 0) {
        return 0;
    }
    if (vshMSAudioInit() != 0) {
        return -1;
    }
    res = -1;
    ret = vshMSAudioAuth(&id);
    if (ret >= 0) {
        mode = ((ret >> 2) & 1) ? 2 : 1;
        icv.data = NULL;
        icv.size = 0;
        buf = NULL;
        if (id != 0 && id != 0xFFFFFFFF) {
            buf = (void *)sce_paf_private_memalign(8, 0x4000);
            if (buf != NULL) {
                sce_paf_private_memset(buf, 0, 0x4000);
                sce_paf_private_sprintf(path, "%s/HIFI/%08X.MSF", "ms0:", id);
                if (sceIoGetstat(path, &st) == 0 && (s32)st.st_size <= 0x4000) {
                    s32 fd = sceIoOpen(path, 1, 0);
                    if (fd >= 0) {
                        s32 n = sceIoRead(fd, buf, 0x4000);
                        if (n >= 0) {
                            if (n > 0x20) {
                                icv.data = (u8 *)buf + 0x20;
                                icv.size = n - 0x20;
                            }
                        }
                        sceIoClose(fd);
                    }
                }
            }
        }
        if (mode == 1) {
            if (vshMSAudioCheckICV(icv.size != 0 ? &icv : NULL) == 0) {
                res = 0;
            }
        }
        if (buf != NULL) {
            sce_paf_private_free(buf);
        }
    }
    return res;
}

s32 vsh_4A619A1D(void) {
    if (D_0001AAC4 == 0) {

    } else {
        vshMSAudioEnd();
    }
    return 0;
}

u8 vsh_2695A5B8(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_0001AAC4;
    D_0001AAC4 = arg0;
    return temp_v0;
}

void func_00015598(VecHeader *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->data = temp_v0;
    if (temp_v0 != 0) {
        arg0->count = arg1;
    }
}

void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->unk0 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk4 = arg1;
    }
}

void func_00015640(void **arg0) {
    sce_paf_private_free2(*arg0);
}

void func_00025264(void **arg0) {
    sce_paf_private_free2(*arg0);
}

void *vsh::FixedAlloc::Lock(const char *who) {
    if (this->owner != NULL) {
        sce_paf_private_printf("FixedAlloc::Lock : %s already using.\n", (s32) this->owner);
        return NULL;
    }
    this->owner = who;
    return this->buffer;
}

void vsh::FixedAlloc::Unlock(const char *who) {
    this->owner = NULL;
}

void * vsh::FixedAlloc::Instance() {
    return D_0001AAC8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* read the version string file `path` into buf; the length of the decoded text, < 0 on an error */
extern "C" s32 func_00018170(const char *path, void *buf, u32 size, s32 *out) {
    SceIoStat st;
    if (path == 0 || buf == 0) {
        return -0x191;
    }
    s32 err = sceIoGetstat(path, &st);
    if (err != 0) {
        return err;
    }
    if (st.st_size != size) {
        return -0x190;
    }
    s32 fd = sceIoOpen(path, 1, 0777);
    if (fd < 0) {
        return fd;
    }
    s32 n = sceIoRead(fd, buf, size);
    if (n < 0) {
        return n;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((char *) buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    n = sceResmgr_9DC14891(buf, size, out);
    return __builtin_allegrex_min(n, cmp);
}
#endif

#if FW_VERSION == 100
extern "C" s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *outSize) {
    SceIoStat st;
    s32 ret;

    if (path == NULL || buf == NULL) {
        return -401;
    }
    ret = sceIoGetstat(path, &st);
    if (ret != 0) {
        return ret;
    }
    if (st.st_size != (s64)size) {
        return -400;
    }
    s32 fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    ret = sceIoRead(fd, buf, size);
    if (ret < 0) {
        return ret;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((const char *)buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    ret = sceResmgr_9DC14891(buf, size, outSize);
    if (ret < 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* read the version string file `path` into buf; the length of the decoded text, < 0 on an error */
extern "C" s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *out) {
    SceIoStat st;
    if (path == 0 || buf == 0) {
        return -0x191;
    }
    s32 err = sceIoGetstat(path, &st);
    if (err != 0) {
        return err;
    }
    if (st.st_size != size) {
        return -0x190;
    }
    s32 fd = sceIoOpen(path, 1, 0777);
    if (fd < 0) {
        return fd;
    }
    s32 n = sceIoRead(fd, buf, size);
    if (n < 0) {
        return n;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((char *) buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    n = sceResmgr_9DC14891(buf, size, out);
    return __builtin_allegrex_min(n, cmp);
}
#endif

